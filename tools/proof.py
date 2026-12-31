#!/usr/bin/env python3
"""The proof of all 18 programs, run in a folder that holds nothing but the committed files and the inputs (a fresh clone, or what build/proof-new.sh makes).

    python3 tools/proof.py [--jobs N] [--only WORD,...] [--list]     the proof (or the steps whose name has one of the words); needs the empty folder
    python3 tools/proof.py --test                                    every check is given a planted fault and has to fail

What must come out stands in config/proof.tsv: a program's SHA-256, its objects, how many of them are whole, the bytes that may be copied and the ones that may be unknown.
The steps, each a process group of its own with limits the system enforces (seconds of processor time, size of a file), a deadline, and a log of 20 MB at most in build/proof/:
- inputs        the player's copies against config/versions.tsv (tools/getgame.py --check), and every program's game/V/restored.exe against the list
- build:V       `python3 build.py V` in a tree of its own with no other program's files, where the system refuses to read them (tools/alone.py), every object compiled anew (MAJESTY_FRESH). The proof reads the result itself and does not take the build's word: the SHA-256 of the
                file it wrote, its bytes against game/V/restored.exe, and the objects of whole.tsv against the list. More whole objects than the list says fail too: then the list is old
- account:V     tools/account.py or tools/account9.py: every byte has one origin; the ones copied and the ones unknown against the list
- functions:V, pairs:A-B   the functions of the older versions and which are the same in two of them, made from the programs: tests read them, no build does
- valuecheck    tools/valuecheck.py: no value of a program's variables stands in src/
- binkw32       tools/binkbuild.py: its DLL against the player's, and every object whole; account:binkw32: tools/bink_account.py finds an origin for every byte
- test:T        --test of every tool that has one, and every tools/*_test.py, after the builds, since some read them
- clean         nothing the builds did changed a committed file
Steps that do not need each other run side by side, N at a time (default 3); the compilers themselves wait for the slots of build/slots.
The last line is ALL PROVED, or NOT PROVED with the steps that failed. --only never says ALL PROVED."""
import struct, collections, glob, hashlib, os, re, resource, shutil, signal, subprocess, sys, tempfile, threading, time
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
# the pairs of versions whose equal functions tools/genplaces.py --test and a few other tests read; no build does
PAIRS = ['1.0.0.26-1.0.0.28', '1.0.0.26-1.1.0.7', '1.1.0.7-1.1.0.11', '1.0.0.28-1.0.0.28-gold', '1.1.0.11-1.1.0.11-gold', '1.1.0.11-gold-1.5.1.2', 'automenu-expansion-automenu-gold']
TABLES = ('1.0.0.4', '1.0.0.26', '1.0.0.28', '1.0.0.28-gold', '1.1.0.7', '1.1.0.11', '1.1.0.11-gold', '1.5.1.2', 'automenu-expansion', 'automenu-gold')
NINE = ('1.5.2.24', '1.5.2.28-gog', '1.5.2.28-steam', 'gplbcc', 'rgseditor')
LOG, CPU, FILE = 20 << 20, 3600, 2 << 30
Row = collections.namedtuple('Row', 'program file sha size objects whole lacking copied unknown')
Step = collections.namedtuple('Step', 'name command check needs seconds exit', defaults=(0,))
# the test of these four needs to be told which programs; the last three print how often they are right and fail only when they break off
ASK = {'linkcfg': ['1.0.0.4'], 'verfuncs': ['1.0.0.4'], 'verpair': ['1.0.0.4', '1.0.0.26'], 'hdpair': ['hd', 'old']}
FIRST = {'verfuncs': ['functions:1.0.0.4'], 'verpair': ['functions:1.0.0.4', 'functions:1.0.0.26', 'test:verfuncs'], 'hdpair': ['functions:old', 'functions:hd'], 'verreport': ['functions:1.0.0.4', 'test:verfuncs']}          # what these read is made by those steps
FLAGS = '''"--test"|'--test\''''


def expected(path):
    out = []
    for l in open(path):
        if l[0] == '#' or not l.strip(): continue
        f = l.rstrip('\n').split('\t'); out.append(Row(*f[:3], *(int(x) for x in f[3:9])))
    return out


def sha(path):
    return hashlib.sha256(open(path, 'rb').read()).hexdigest()


def folder(v):
    return os.path.join('build', 'firstlink' if v == '1.0.0.4' else 'link-' + v)


# ---- the checks: each gives the list of what is wrong, and what to say if nothing is

def check_original(root, r):
    p = os.path.join(root, 'game', r.program, 'restored.exe')
    if not os.path.isfile(p): return ['no game/%s/restored.exe' % r.program], ''
    return ([] if sha(p) == r.sha and os.path.getsize(p) == r.size else ['game/%s/restored.exe is not the program of the list' % r.program]), ''


def check_inputs(root, rows, log):
    bad = [x for r in rows for x in check_original(root, r)[0]]; ok = len(re.findall(r'\bok$', log, re.M)); no = [l for l in log.splitlines() if re.match(r'\S+ +\S.*\.(exe|json) ', l) and not l.endswith(' ok')]
    if not ok: bad.append('getgame.py --check named no file')
    return bad + no, '%d of the player\'s files and %d programs are the ones listed' % (ok, len(rows))


def mark(b):
    """an object's compiler, as the Rich header counts it; None: it has no mark"""
    k = b.rfind(b'@comp.id'); return None if k < 0 else struct.unpack_from('<I', b, k + 8)[0]


def members(b):
    """the objects in a library"""
    k, out = 8, []
    while k + 60 <= len(b):
        n = int(b[k + 48:k + 58])
        if b[k:k + 2] not in (b'/ ', b'//'): out.append((b[k:k + 16].decode('latin-1').strip().rstrip('/'), b[k + 60:k + 60 + n]))
        k += 60 + n + n % 2
    return out


def made_up(out, known):
    """(names of the objects the build made because the original's Rich header counts more than objects.tsv has rows; the other objects without a row).
    The first have the compiler of one of our files or no mark; the others are a library's (its bytes are in the account)"""
    d = os.path.join(out, 'obj'); read = lambda n: open(os.path.join(d, n), 'rb').read(); names = [n for n in sorted(os.listdir(d)) if n.endswith('.obj')] if os.path.isdir(d) else []
    ours = {mark(read(n)) for n in names if n[:-4] in known} | {None}; rest = [(n, read(n)) for n in names if n[:-4] not in known]
    if os.path.isfile(os.path.join(d, 'richnoid.lib')): rest += members(read('richnoid.lib'))
    return [n for n, b in rest if mark(b) in ours], [n for n, b in rest if mark(b) not in ours]


def check_build(root, r, start=0):
    out = os.path.join(root, folder(r.program)); new = os.path.join(out, r.file); bad = check_original(root, r)[0]
    if not os.path.isfile(new): return bad + ['no program was built'], ''
    if os.path.getmtime(new) < start: bad.append('the program is older than this proof')
    b = open(new, 'rb').read(); s = hashlib.sha256(b).hexdigest()
    if s != r.sha: bad.append('SHA-256 %s, not %s' % (s[:16], r.sha[:16]))
    if not bad:
        if b != open(os.path.join(root, 'game', r.program, 'restored.exe'), 'rb').read(): bad.append('differs from the original')
    w = [p for p in (os.path.join(out, 'whole.tsv'), os.path.join(out, 'obj', 'whole.tsv')) if os.path.isfile(p)]
    if not w: return bad + ['no whole.tsv'], ''
    if os.path.getmtime(w[0]) < start: bad.append('whole.tsv is older than this proof')
    t = [l.rstrip('\n').split('\t') for l in open(w[0]) if l[0] != '#' and l.strip()]; whole = sum(x[2] == 'whole' for x in t)
    if (whole, len(t)) != (r.whole, r.objects):
        bad.append('%d of %d objects whole, the list says %d of %d%s' % (whole, len(t), r.whole, r.objects, ''.join('; ' + x[1] for x in [x for x in t if x[2] != 'whole'][:12])))
    lack, other = made_up(out, {x[0] for x in t})
    if len(lack) != r.lacking: bad.append('%d objects are lacking by the header (made up: %s), the list says %d' % (len(lack), ' '.join(lack[:20]), r.lacking))
    return bad, 'IDENTICAL %s, %d of %d objects whole, %d lacking%s' % (s[:16], whole, len(t), len(lack), ', made for a library: ' + ' '.join(other) if other else '')


def read_account(log, size):
    """(copied, unknown, values, hints) of an account's table; None if it is not a whole table"""
    rows = re.findall(r'^  (\S.*?) {2,}([\d,]+)(?: |$)', log, re.M); n = [(k, int(x.replace(',', ''))) for k, x in rows]; names = [k for k, _ in n]
    if 'UNKNOWN' not in names or 'copied stand-in' not in names or dict(n).get('together') != size or sum(x for k, x in n if k != 'together') != size: return None
    return tuple(sum(x for k, x in n if k.startswith(p)) for p in ('copied', 'UNKNOWN', 'read from the program: values', 'read from the program: hints'))


def check_account(r, log, table):
    got = read_account(log, r.size)
    if not got: return ['the account is not a whole table of %d bytes' % r.size], ''
    table[r.program] = got; bad = []
    for what, a, b in (('copied', got[0], r.copied), ('unknown', got[1], r.unknown)):
        if a != b: bad.append('%d bytes %s, the list says %d' % (a, what, b))
    return bad, '%d bytes copied, %d unknown' % got[:2]


def check_same(root, a, b):
    a, b = os.path.join(root, a), os.path.join(root, b)
    if not (os.path.isfile(a) and os.path.isfile(b)): return ['no %s' % (a if not os.path.isfile(a) else b)], ''
    return ([] if open(a, 'rb').read() == open(b, 'rb').read() else ['%s differs from the original' % os.path.basename(a)]), 'the same as the original'


def check_bink(root, log):
    """binkbuild.py puts the original's bytes where a file of src/bink no longer gives them, and the DLL stays IDENTICAL: so its counts have to be full too"""
    bad, said = check_same(root, 'build/binkw32/binkw32.dll', 'game/binkw32/binkw32.dll'); n = re.findall(r'^(C|C\+\+|assembly|whole objects): (\d+) of (\d+)', log, re.M)
    if sorted(x[0] for x in n) != ['C', 'C++', 'assembly', 'whole objects']: bad.append('binkbuild.py gave no counts')
    return bad + ['%s: %s of %s' % x for x in n if x[1] != x[2] or x[1] == '0'], '%s, %s whole objects' % (said, n[-1][2] if n else 0)


# ---- running

LIVE, GUARD = set(), []


def limits(cpu, size):
    def f():
        os.setsid(); resource.setrlimit(resource.RLIMIT_CPU, (cpu, cpu)); resource.setrlimit(resource.RLIMIT_FSIZE, (size, size)); resource.setrlimit(resource.RLIMIT_CORE, (0, 0))
    return f


def guard():
    """a process of its own that ends the groups still running when this one is gone, however it went: it reads their numbers from a pipe, and the pipe's end says so"""
    r, w = os.pipe(); os.set_inheritable(w, False)
    if os.fork(): os.close(r); return w
    os.setsid(); os.close(w); live = set()
    for n in (signal.SIGTERM, signal.SIGINT, signal.SIGHUP): signal.signal(n, signal.SIG_DFL)
    for l in os.fdopen(r):
        n = int(l); live.add(n) if n > 0 else live.discard(-n)
    for n in live: end(n)
    os._exit(0)


def tell(n):
    if GUARD: os.write(GUARD[0], b'%d\n' % n)


def end(pid):
    try: os.killpg(pid, signal.SIGKILL); return True
    except (ProcessLookupError, PermissionError): return False


def run(command, log, seconds, cwd=ROOT, env=None, cpu=CPU, size=FILE, cap=LOG, want=0):
    """(what is wrong, the log): the command in a group of its own; the whole group is ended when it is done, late, or its log is full"""
    bad = []; p = subprocess.Popen(command, cwd=cwd, env=env, stdin=subprocess.DEVNULL, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, preexec_fn=limits(cpu, size)); LIVE.add(p.pid); tell(p.pid)
    late = threading.Timer(seconds, lambda: (bad.append('not done after %d s' % seconds), end(p.pid))); late.start(); n = 0
    def copy():
        nonlocal n
        with open(log, 'wb') as f:
            while True:
                b = os.read(p.stdout.fileno(), 65536)
                if not b: return
                if n + len(b) > cap: bad.append('its log is over %d MB' % (cap >> 20)); end(p.pid); return
                f.write(b); n += len(b)
    t = threading.Thread(target=copy, daemon=True); t.start(); code = p.wait(); late.cancel()
    t.join(2)
    if end(p.pid) and t.is_alive(): bad.append('it left processes behind (ended)')          # (one that still holds the pipe; the group is gone now)
    t.join(10); LIVE.discard(p.pid); tell(-p.pid)
    if code != want and not bad: bad.append('ended by signal %d' % -code if code < 0 else 'exit %d' % code)
    return bad, open(log, 'rb').read().decode('latin-1')


HD = {'old': '1.5.1.2', 'hd': '1.5.2.28-gog'}


def halves(pair):
    return next((a, b) for a in TABLES for b in TABLES if a + '-' + b == pair)


def functions(v):
    """the functions of version V, from the program alone: Microsoft's libraries of its compiler are looked for in it first (tools/libmatch.py), then tools/verfuncs.py. Measured on December 30: the
    tables of 1.0.0.26 and 1.0.0.28 made like this are the ones every build has used since December 21"""
    if v in HD:          # (tools/hdpair.py's own names for the programs of 2011 and 2018, in a folder of its own)
        d = os.environ['MAJESTY_HD']; [os.makedirs(os.path.join(d, x), exist_ok=True) for x in ('files', 'cache')]; f = os.path.join(d, 'files', v + '.exe')
        if not os.path.lexists(f): os.symlink(os.path.join(ROOT, 'game', HD[v], 'restored.exe'), f)
        if v == 'old': lib = os.path.join(ROOT, 'build', 'vc', 'msvc60sp6', 'VC98', 'LIB'); e = subprocess.call([sys.executable, os.path.join(ROOT, 'tools', 'libmatch.py'), HD[v], '--tsv', os.path.join(d, 'cache', 'lib-old.tsv')] + [os.path.join(lib, x + '.LIB') for x in ('LIBCMT', 'LIBCPMT', 'LIBCIMT')])
        else: e = 0
        return e or subprocess.call([sys.executable, os.path.join(ROOT, 'tools', 'hdfuncs.py'), v])
    kit = next(l.split('\t')[4] for l in open(os.path.join(ROOT, 'config', 'versions.tsv')) if l.split('\t')[0] == v); lib = os.path.join(ROOT, 'build', 'vc', 'ms' + kit, 'VC98', 'LIB'); old = v == '1.0.0.4'
    to = os.path.join(ROOT, 'build', 'map') if old else os.environ['MAJESTY_CACHE']; os.makedirs(to, exist_ok=True)
    for c in ([os.path.join(ROOT, 'tools', 'libmatch.py'), v, '--tsv', os.path.join(to, 'lib-%s.tsv' % v)] + [os.path.join(lib, x + '.LIB') for x in ['LIBCMT', 'LIBCPMT', 'LIBCIMT'] + ['LIBC', 'LIBCP'] * old],
              [os.path.join(ROOT, 'tools', 'verfuncs.py'), v]):
        e = subprocess.call([sys.executable] + c)
        if e: return e
    return 0


def steps(root, rows, table, start):
    py = [sys.executable]; out = []; builds = ['build:' + r.program for r in rows]
    out.append(Step('inputs', py + ['tools/getgame.py', '--check'], lambda log: check_inputs(root, rows, log), [], 300))
    out.append(Step('valuecheck', py + ['tools/valuecheck.py'], None, ['inputs'], 1200))
    for v in (*TABLES, *(HD if os.path.exists(os.path.join(root, 'tools', 'hdpair.py')) else ())): out.append(Step('functions:' + v, py + ['tools/proof.py', '--functions', v], None, ['inputs'], 900))
    for p in PAIRS: a, b = halves(p); out.append(Step('pairs:' + p, py + ['tools/verpair.py', a, b], None, ['functions:' + a, 'functions:' + b], 900))
    # the longest first, so that no long one is left for the end
    for r in sorted(rows, key=lambda r: (r.program not in NINE, -r.size)):
        v, nine = r.program, r.program in NINE
        out.append(Step('build:' + v, py + ['tools/alone.py', v, '--keep'],
                        lambda log, r=r: check_build(root, r, start), ['inputs'], 5400))
        out.append(Step('account:' + v, py + ['tools/account9.py' if nine else 'tools/account.py', '--version', v], lambda log, r=r: check_account(r, log, table), ['build:' + v], 1200, int(nine and r.copied > 0)))          # (account9.py ends with 1 while anything is copied)
    out.append(Step('binkw32', py + ['tools/binkbuild.py'], lambda log: check_bink(root, log), ['inputs'], 900))
    out.append(Step('account:binkw32', py + ['tools/bink_account.py'], None, ['binkw32'], 600))
    for t in tests(root):
        name = os.path.basename(t)[:-3]
        out.append(Step('test:' + name, py + [t] + ASK.get(name, []) + ([] if name.endswith('_test') else ['--test']) + (['--parallel'] if name == 'firstlink_test' else []), None, builds + ['binkw32'] + ['pairs:' + x for x in PAIRS] + FIRST.get(name, []), 1800))
    out.append(Step('clean', ['git', 'status', '--porcelain', '--untracked-files=no'], lambda log: (['changed: ' + l for l in log.splitlines()], 'no committed file changed'), [s.name for s in out], 120))
    return out


def tests(root):
    """the tools that take --test, by their text, and the test files"""
    own = [p for p in sorted(glob.glob(os.path.join(root, 'tools', '*.py'))) if re.search(FLAGS, open(p, errors='replace').read())]
    return [os.path.relpath(p, root) for p in own if not p.endswith('_test.py')] + [os.path.relpath(p, root) for p in sorted(glob.glob(os.path.join(root, 'tools', '*_test.py')))]


def proof(root, todo, jobs, logs, env):
    """{step: what is wrong}; a step whose needs failed is not run and counts as failed"""
    done, wait, lock, more = {}, list(todo), threading.Lock(), threading.Condition(); names = {s.name for s in todo}
    account = lambda s: s.name.split(':')[0] in ('test', 'clean')
    def one(s):
        t = time.time(); e = dict(env)
        if s.name.startswith('test:'): e.pop('MAJESTY_FRESH', None)
        try:
            bad, log = run(s.command, os.path.join(logs, s.name.replace(':', '-') + '.txt'), s.seconds, root, e, want=s.exit); said = ''
            if bad: bad += [l[:200] for l in log.strip().splitlines()[-1:]]
            if s.check: more_, said = s.check(log); bad += more_
        except Exception as x: bad, said = ['%s: %s' % (type(x).__name__, x)], ''
        with more: done[s.name] = bad; print('%-26s %5d s  %s' % (s.name, time.time() - t, 'FAILED: ' + '; '.join(bad) if bad else said or 'ok'), flush=True); more.notify()
    running = []
    with more:
        while wait or running:
            running = [t for t in running if t.is_alive()]
            for s in list(wait):
                need = [n for n in s.needs if n in names]
                if not account(s) and any(done.get(n) for n in need): wait.remove(s); done[s.name] = ['not run: %s failed' % ', '.join(n for n in need if done.get(n))]; print('%-26s          FAILED: %s' % (s.name, done[s.name][0]), flush=True); break
                if len(running) < jobs and all(n in done for n in need): wait.remove(s); t = threading.Thread(target=one, args=(s,)); t.start(); running.append(t); break
            else: more.wait(1)
    return done


def verdict(done, everything):
    bad = sorted(n for n, b in done.items() if b)
    if bad: return 'NOT PROVED: %d of %d steps failed: %s' % (len(bad), len(done), ', '.join(bad))
    return 'ALL PROVED' if everything and done else 'NOT THE WHOLE PROOF: the %d steps asked for passed' % len(done)


def show(rows, table):
    print('\n%-20s %-17s %15s %7s %9s %9s %9s %7s' % ('program', 'SHA-256', 'whole objects', 'lacking', 'copied', 'unknown', 'values', 'hints'))
    for r in rows:
        g = table.get(r.program); print('%-20s %-17s %15s %7d %9s %9s %9s %7s' % (r.program, r.sha[:16], '%d of %d' % (r.whole, r.objects), r.lacking, *((format(x, ',') for x in g) if g else ['-'] * 4)))
    print('(whole objects and those lacking by the header: as the list has them; values and hints: read from the program, INFERRED.md)')


# ---- the planted faults

def test():
    good = []; d = tempfile.mkdtemp(prefix='proof-test-'); say = lambda what, ok: (good.append(bool(ok)), print('%s  %s' % ('PASS' if ok else 'FAIL', what)))
    j = lambda *p: os.path.join(d, *p); b = bytes(range(256)) * 8
    def write(p, x): os.makedirs(os.path.dirname(j(p)), exist_ok=True); open(j(p), 'wb').write(x)
    r = Row('gplbcc', 'G.exe', hashlib.sha256(b).hexdigest(), len(b), 3, 2, 2, 5, 0); W = b'# x\na\ta.obj\twhole\nb\tb.obj\twhole\nc\tc.obj\t.text: x\n'
    def fresh(): write('game/gplbcc/restored.exe', b); write('build/link-gplbcc/G.exe', b); write('build/link-gplbcc/whole.tsv', W); [write('build/link-gplbcc/obj/' + n, O(c)) for n, c in (('a.obj', 7), ('b.obj', 9), ('c.obj', None), ('extra.obj', 7), ('ids.obj', 8))]; write('build/link-gplbcc/obj/richnoid.lib', L)
    O = lambda c: b'x' * 21 + (b'' if c is None else b'@comp.id' + struct.pack('<I', c)); m = lambda n, x: b'%-48s%-10d`\n' % (n, len(x)) + x + b'\n' * (len(x) % 2); L = b'!<arch>\n' + m(b'/', b'123') + m(b'n0.obj/', O(None))
    fresh(); say('a good build passes', not check_build(d, r)[0])
    x = bytearray(b); x[700] ^= 1
    write('build/link-gplbcc/G.exe', x); say('one bit of the program built', any('SHA-256' in y for y in check_build(d, r)[0])); fresh()
    write('game/gplbcc/restored.exe', x); say('one bit of the original', check_build(d, r)[0] and check_inputs(d, [r], 'x a.exe ok')[0]); fresh()
    say('the wrong SHA-256 in the list', check_build(d, r._replace(sha='0' * 64))[0])
    os.remove(j('build/link-gplbcc/G.exe')); say('no program built', check_build(d, r)[0]); fresh()
    say('a program from before the proof', check_build(d, r, time.time() + 60)[0])
    write('build/link-gplbcc/whole.tsv', W.replace(b'b.obj\twhole', b'b.obj\t.data: y')); say('one whole object fewer', any('1 of 3' in y for y in check_build(d, r)[0]))
    write('build/link-gplbcc/whole.tsv', W.replace(b'.text: x', b'whole')); say('one whole object more than the list', check_build(d, r)[0])
    write('build/link-gplbcc/whole.tsv', W.replace(b'c\tc.obj\t.text: x\n', b'')); say('one object missing', any('2 of 2' in y for y in check_build(d, r)[0]))
    fresh(); write('build/link-gplbcc/obj/extra2.obj', O(9)); say('one object more made up', any('3 objects are lacking' in y for y in check_build(d, r)[0])); os.remove(j('build/link-gplbcc/obj/extra2.obj'))
    os.remove(j('build/link-gplbcc/obj/extra.obj')); say('one object fewer made up than the list', any('1 objects are lacking' in y for y in check_build(d, r)[0])); fresh()
    write('build/link-gplbcc/obj/richnoid.lib', L + m(b'n1.obj/', O(9))); say('one more made up in the library', any('3 objects are lacking' in y for y in check_build(d, r)[0])); fresh()
    os.remove(j('build/link-gplbcc/whole.tsv')); say('no whole.tsv', check_build(d, r)[0]); fresh()
    say('a good list of the player\'s files passes', not check_inputs(d, [r], '1.0  a.exe   ok\n1.0  b c.exe ok\n')[0])
    say('one of the player\'s files wrong', check_inputs(d, [r], '1.0  a.exe   ok\n1.0  b.exe   SHA-256 differs\n')[0])
    say('one of the player\'s files missing', check_inputs(d, [r], '1.0  a.exe   ok\n1.0  b.exe   missing\n')[0]); say('no file named', check_inputs(d, [r], '')[0])
    A = 'account9: x\n  origin        bytes   .text\n  compiled from src/ (C++)     2,040    1\n  read from the program: values of variables     3   .\n  copied stand-in        0    .\n  copied: ids that no library has      5   .\n  UNKNOWN     0   .\n  together        2,048\n'
    say('a good account passes', not check_account(r, A, {})[0] and read_account(A, 2048) == (5, 0, 3, 0))
    say('one byte more copied', check_account(r, A.replace('has      5', 'has      6').replace('2,040', '2,039'), {})[0]); say('one byte unknown', check_account(r, A.replace('UNKNOWN     0', 'UNKNOWN     1').replace('2,040', '2,039'), {})[0])
    say('an account that is not the whole file', check_account(r, A.replace('2,040', '2,030'), {})[0]); say('an account cut off', check_account(r, A[:150], {})[0])
    write('a.dll', b); write('b.dll', b); say('the same DLL passes', not check_same(d, 'a.dll', 'b.dll')[0]); write('b.dll', x); say('one bit of the DLL', check_same(d, 'a.dll', 'b.dll')[0]); say('no DLL', check_same(d, 'a.dll', 'c.dll')[0])
    G = 'C: 7 of 7 bytes\nC++: 5 of 5 bytes\nassembly: 3 of 3 bytes\nwhole objects: 2 of 2: a b\n'; write('build/binkw32/binkw32.dll', b); write('game/binkw32/binkw32.dll', b); say('a good DLL passes', not check_bink(d, G)[0])
    say('a function of the DLL copied', check_bink(d, G.replace('C: 7', 'C: 6'))[0]); say('an object of the DLL not whole', check_bink(d, G.replace('objects: 2', 'objects: 1'))[0]); say('no counts of the DLL', check_bink(d, '')[0])
    write('build/binkw32/binkw32.dll', x); say('one bit of binkw32.dll', check_bink(d, G)[0])
    py = lambda t, sec=20, **k: run([sys.executable, '-c', t], j('log.txt'), sec, d, **k)[0]
    say('a good step passes', not py('print(1)')); say('exit 1', py('raise SystemExit(1)') == ['exit 1'] and py('', want=1) == ['exit 0'] and not py('raise SystemExit(1)', want=1)); t = time.time()
    say('a step that hangs', py('import time; time.sleep(60)', 1) and time.time() - t < 20)
    say('a step that eats the processor', py('while 1: pass', 30, cpu=1)); say('a file over the limit', py('open("big","wb").write(b"0" * 3000000)', size=1 << 20)); say('a log over the limit', py('while 1: print("x" * 1000)', cap=1 << 20) and os.path.getsize(j('log.txt')) <= 1 << 20)
    say('a worker left behind is ended and told', py('import subprocess, sys; p = subprocess.Popen([sys.executable, "-c", "import time; time.sleep(60)"]); open("pid", "w").write(str(p.pid))'))
    code = 'import sys; sys.path.insert(0, %r); import proof as p; p.GUARD.append(p.guard()); p.run([sys.executable, "-c", "import os, time; open(%r, %r).write(str(os.getpid())); time.sleep(60)"], %r, 50, %r)' % (os.path.dirname(os.path.abspath(__file__)), j('pid2'), 'w', j('log2.txt'), d)
    q = subprocess.Popen([sys.executable, '-B', '-c', code]); t = time.time()
    while time.time() - t < 15 and not (os.path.exists(j('pid2')) and open(j('pid2')).read()): time.sleep(.1)
    q.kill(); q.wait(); time.sleep(1)
    try: os.kill(int(open(j('pid2')).read()), 0); say('the proof itself killed: its steps end too', False)
    except ProcessLookupError: say('the proof itself killed: its steps end too', True)
    time.sleep(.3)
    try: os.kill(int(open(j('pid')).read()), 0); gone = False
    except ProcessLookupError: gone = True
    say('  and it is gone', gone); S = lambda n, t, needs=(), c=None: Step(n, [sys.executable, '-c', t], c, list(needs), 20); out, sys.stdout = sys.stdout, open(os.devnull, 'w')
    try: one = proof(d, [S('a', ''), S('b', '', ['a'])], 2, d, os.environ); two = proof(d, [S('a', 'raise SystemExit(2)'), S('b', '', ['a']), S('c', ''), S('test:d', '', ['a'])], 2, d, os.environ); three = proof(d, [S('a', '', c=lambda log: 1 / 0)], 1, d, os.environ)
    finally: sys.stdout = out
    say('the last line: all passed', verdict(one, True) == 'ALL PROVED'); say('the last line: one failed, and what needs it', verdict(two, True).startswith('NOT PROVED: 2 of 4 steps failed: a, b')); say('a check that breaks off is a failure', three['a'])
    say('a part of the proof is not the proof', verdict(one, False).startswith('NOT THE WHOLE')); say('no steps are no proof', verdict({}, True) != 'ALL PROVED')
    [write('tools/' + n, b) for n, b in (('a.py', b"if '--test' in x: pass"), ('b.py', b'x'), ('c_test.py', b''))]; say('tools with a test are found', tests(d) == ['tools/' + n for n in ('a.py', 'c_test.py')])
    shutil.rmtree(d); print('%d of %d' % (sum(good), len(good))); return 0 if all(good) else 1


def main(argv):
    if '--test' in argv: return test()
    if '--functions' in argv: return functions(argv[argv.index('--functions') + 1])
    arg = lambda n, x: argv[argv.index(n) + 1] if n in argv else x
    rows = expected(os.path.join(ROOT, 'config', 'proof.tsv')); table = {}; start = time.time() - 1; todo = steps(ROOT, rows, table, start); only = arg('--only', '')
    if len(rows) != 18: print('NOT PROVED: config/proof.tsv has %d programs, not 18' % len(rows)); return 1
    if only: todo = [s for s in todo if any(w in s.name for w in only.split(','))]
    if '--list' in argv: print('\n'.join('%-26s after %s' % (s.name, ', '.join(s.needs) if len(s.needs) < 6 else '%d others' % len(s.needs)) for s in todo)); return 0
    if not only and [d for d in glob.glob(os.path.join(ROOT, 'build', 'link-*')) + glob.glob(os.path.join(ROOT, 'build', 'firstlink')) + glob.glob(os.path.join(ROOT, 'build', 'gen')) + glob.glob(os.path.join(ROOT, 'build', 'alone'))]:
        print('NOT PROVED: this folder has been built in; the proof needs a fresh one'); return 1
    logs = os.path.join(ROOT, 'build', 'proof'); os.makedirs(logs, exist_ok=True); env = dict(os.environ, MAJESTY_FRESH='1', MAJESTY_CACHE=os.path.join(ROOT, 'build', 'functions'), MAJESTY_HD=os.path.join(ROOT, 'build', 'hd'), PYTHONUNBUFFERED='1'); os.makedirs(env['MAJESTY_CACHE'], exist_ok=True)
    GUARD.append(guard())
    def stop(n, _):
        for p in list(LIVE): end(p)
        print('NOT PROVED: stopped by signal %d' % n, flush=True); os._exit(1)
    for n in (signal.SIGTERM, signal.SIGINT, signal.SIGHUP, signal.SIGALRM): signal.signal(n, stop)
    done = proof(ROOT, todo, int(arg('--jobs', '3')), logs, env); show(rows, table); print('%d s in all; the logs: %s' % (time.time() - start, logs)); print(verdict(done, not only)); return 1 if any(done.values()) else 0


if __name__ == '__main__': sys.exit(main(sys.argv[1:]))
