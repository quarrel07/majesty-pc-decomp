#!/usr/bin/env python3
"""Builds one program in a tree of its own, which has nothing of any other program: what somebody gets who clones this repository and owns one version.

    python3 tools/alone.py PROGRAM [--keep] [--tools windows|crossover|native]   makes a tree in build/alone/ and runs `python3 build.py PROGRAM` in it; the exit status is the build's
    python3 tools/alone.py --test             plants reads of another program's files into both build tools: each has to stop the build

The tree has the committed files as they are now, the program's own restored.exe with the DLLs it uses, and links to the compilers and Microsoft's folders that tools/kits.py
names for it, and to no others. Everything else under this repository's folder and the main one (the other programs in game/, finished builds, kept objects, lists) cannot be
read while it builds: on a system that has sandbox-exec, the system itself refuses it, for every program the build starts. Without it only the tree itself is the guard,
and that is said. The tree's name is the program's number in config/proof.tsv, because the compiler's names leave little room for a long path (tools/match.py says so). The result stays in the
tree; --keep links it into build/, for the tools that read a finished build (tools/proof.py)."""
import os, re, shutil, subprocess, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import kits, vctools

ROOT = os.path.realpath(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))); MAIN = ROOT.split('/build/ws/')[0]
SANDBOX = '/usr/bin/sandbox-exec'


def copy(a, b):
    """a copy; where the file system can, one that takes no space"""
    os.makedirs(os.path.dirname(b), exist_ok=True)
    if sys.platform != 'darwin' or subprocess.call(['/bin/cp', '-c', a, b], stderr=subprocess.DEVNULL): shutil.copyfile(a, b)


def files():
    out = subprocess.run(['git', 'ls-files', '-z'], cwd=ROOT, stdout=subprocess.PIPE, check=True).stdout.decode().split('\0')
    return [f for f in out if f and not f.startswith('build/') and os.path.isfile(os.path.join(ROOT, f))]


def number(v):
    rows = [l.split('\t')[0] for l in open(os.path.join(ROOT, 'config', 'proof.tsv')) if l[0] != '#' and l.strip()]; return '%02d' % (rows.index(v) + 1)


def tree(v, name=None):
    """(the new tree, [the folders outside it that it may read])"""
    top = os.path.join(ROOT, 'build', 'alone', name or number(v)); own = lambda *p: os.path.join(top, *p); may = []
    if os.path.lexists(top): shutil.rmtree(top)
    folders = {}
    for f in files(): folders.setdefault(os.path.dirname(f), []).append(os.path.join(ROOT, f))
    for d, L in folders.items():
        os.makedirs(own(d), exist_ok=True)
        if sys.platform != 'darwin' or subprocess.call(['/bin/cp', '-c', *L, own(d)], stderr=subprocess.DEVNULL): [shutil.copyfile(f, own(d, os.path.basename(f))) for f in L]
    copy(os.path.join(ROOT, 'game', v, 'restored.exe'), own('game', v, 'restored.exe'))
    for _, p in kits.dlls(v):
        if os.path.isfile(os.path.join(ROOT, p)): copy(os.path.join(ROOT, p), own(p))
    def link(to, *p):
        to = os.path.realpath(to); os.makedirs(os.path.dirname(own(*p)), exist_ok=True); os.symlink(to, own(*p)); may.append(to)
    more = [n for n in kits.optional(v) if not vctools.trouble(vctools.chosen(n), n) and kits.place('msvc60' + n)]
    for n in sorted(set(kits.compilers(v) + more)):
        if vctools.chosen(n) == 'native': link(os.path.join(ROOT, 'build', 'native', n), 'build', 'native', n)
    for n in sorted(set(kits.folders(v) + ['msvc60' + n for n in more])): link(kits.place(n) or sys.exit('alone: build/vc/%s is missing' % n), 'build', 'vc', n)
    slots = os.path.join(MAIN, 'build', 'slots'); os.makedirs(slots, exist_ok=True); link(slots, 'build', 'slots')
    for n in ('rw7.path', 'uasm.path', 'masm.path'):
        p = os.path.join(ROOT, 'build', n)
        if os.path.isfile(p):
            to = open(p).read().strip(); open(own('build', n), 'w').write(to + '\n'); may.append(os.path.realpath(to))
    p = os.path.join(ROOT, 'build', 'rw7')          # (where tools/rw7/adjust.py puts it)
    if os.path.isdir(p) and not os.path.isfile(os.path.join(ROOT, 'build', 'rw7.path')): link(p, 'build', 'rw7')
    return top, may


def confined(command, top, may):
    """the command, so that it and all it starts can read nothing in this repository's folders but the tree and MAY"""
    if not os.path.exists(SANDBOX): return command
    q = lambda p: '"%s"' % p.replace('\\', '\\\\').replace('"', '\\"'); under = lambda L: ' '.join('(subpath %s)' % q(p) for p in L)
    return [SANDBOX, '-p', '(version 1)(allow default)(deny file-read-data file-write* %s)(allow file-read-data file-write* %s)' % (under(sorted({ROOT, MAIN})), under([top] + may))] + command


def run(v, top, may, args=(), **k):
    env = {a: x for a, x in os.environ.items() if not a.startswith('MAJESTY_') or a in ('MAJESTY_FRESH', 'MAJESTY_TOOLS', 'MAJESTY_CROSSOVER', 'MAJESTY_BOTTLE')}; env['MAJESTY_OBJCACHE'] = os.path.join(top, 'build', 'objcache')
    return subprocess.run(confined([sys.executable, os.path.join(top, 'build.py'), v, *args], top, may), cwd=top, env=env, stdin=subprocess.DEVNULL, **k)


def results(v, top):
    """links from build/ to what the build made in its tree and other tools read: link-V (firstlink), match-V, and its folder in build/gen"""
    gen = os.path.join(top, 'build', 'gen'); made = [n for n in os.listdir(os.path.join(top, 'build')) if re.match(r'(firstlink|(link|match)-.*)$', n) and not n.endswith('.lock')]
    for n in sorted(made) + [os.path.join('gen', x) for x in (os.listdir(gen) if os.path.isdir(gen) else ())]:
        a, b = os.path.join(top, 'build', n), os.path.join(ROOT, 'build', n); os.makedirs(os.path.dirname(b), exist_ok=True)
        if os.path.islink(b): os.unlink(b)
        if os.path.exists(b): print('alone: build/%s is there already and stays' % n); continue
        os.symlink(a, b)


def test():
    """for both build tools: the other program's file asked for in the tree itself, and by its full path in this folder"""
    bad = 0; other = '1.0.0.4'
    for v, tool, before in (('soundedit', 'build.py', 'def check_inputs(write=False):'), ('gplbcc', 'build9.py', 'def main(argv):')):
        for what, path in (('in the tree', None), ('by its full path', os.path.join(ROOT, 'game', other, 'restored.exe'))):
            top, may = tree(v, 't' + number(v)); p = os.path.join(top, 'tools', tool); t = open(p).read(); assert t.count('\n' + before) == 1
            read = path or os.path.join(top, 'game', other, 'restored.exe'); line = 'def planted():\n    open(%r, "rb").read(1)\n\n\n' % read
            i = t.index('\n' + before) + 1; j = t.index('\n', i) + 1; open(p, 'w').write(t[:i] + line + t[i:j] + '    planted()\n' + t[j:])
            r = run(v, top, may, stdout=subprocess.PIPE, stderr=subprocess.STDOUT); said = r.stdout.decode('latin-1'); want = 'PermissionError' if path else 'FileNotFoundError'
            ok = r.returncode != 0 and want in said and 'planted' in said and read in said
            if path and not os.path.exists(SANDBOX): print('NOT CHECKED  %s: this system has no sandbox-exec' % what); continue
            bad += not ok; print('%-6s tools/%s: a read of game/%s %s stops the build' % ('ok' if ok else 'FAILED', tool, other, what) + ('' if ok else '\n' + said[-800:]))
            shutil.rmtree(top)
    print('alone: %s' % ('%d FAILED' % bad if bad else 'ok')); return int(bad > 0)


def main(argv):
    if argv == ['--test']: return test()
    if '--tools' in argv: i = argv.index('--tools'); os.environ['MAJESTY_TOOLS'] = argv[i + 1]; argv = argv[:i] + argv[i + 2:]
    v = next((a for a in argv if a[0] != '-'), None) or sys.exit(__doc__)
    top, may = tree(v)
    if not os.path.exists(SANDBOX): print('alone: this system has no sandbox-exec: only the tree itself keeps the other programs away')
    print('alone: %s in %s' % (v, os.path.relpath(top, ROOT))); sys.stdout.flush(); code = run(v, top, may).returncode
    if any(vctools.chosen(sp) == 'crossover' for sp in kits.compilers(v)): vctools.wine_gone()
    if '--keep' in argv: results(v, top)
    return code


if __name__ == '__main__': sys.exit(main(sys.argv[1:]))
