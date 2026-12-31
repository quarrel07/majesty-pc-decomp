#!/usr/bin/env python3
"""Runs Visual C++'s programs (CL, LINK, LIB, CVTRES, DUMPBIN) for the other tools, by one of three routes.

  windows    directly, on Windows
  crossover  through CrossOver, on a Mac
  native     on an Apple Silicon Mac, native builds of your own programs that tools/native/ makes. Optional, and the fastest

    python3 tools/vctools.py                          which route this computer takes
    python3 tools/vctools.py run SP PROGRAM [args]    runs one program in the current folder; SP: rtm, sp3, sp4, sp5 or sp6 (Visual C++ 6.0), vs9sp1 (2008)

Without MAJESTY_TOOLS (one of the three names; build.py --tools sets it) it is windows on Windows, and on a Mac native where the native
programs are made, otherwise crossover. On all three the same source gives the same object and the same objects give the same program: the
first two run the copies that tools/vcruntime.py makes. Every program has a time limit, and outside Windows limits on CPU time and file size
(tools/procguard.py)."""
import atexit, contextlib, os, subprocess, sys, tempfile, threading, time
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import procguard, vcruntime

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__))); ROUTES = ('windows', 'crossover', 'native')
CLEARED = ('CL', '_CL_', 'LINK', '_LINK_')          # options from the environment would change what the programs do
BOTTLE = os.path.join(os.path.expanduser('~/Library/Application Support/CrossOver/Bottles'), os.environ.get('MAJESTY_BOTTLE') or 'Majesty VC6')
APPS = [os.environ.get('MAJESTY_CROSSOVER'), '/Applications/CrossOver.app', '/Applications/CrossOver/CrossOver.app', os.path.expanduser('~/Applications/CrossOver.app')]
CROSSOVER = os.path.join(next((a for a in APPS if a and os.path.isdir(a)), APPS[1]), 'Contents', 'SharedSupport', 'CrossOver', 'bin')
QUIET = 'winemac.drv=;mscoree=;mshtml='             # no window and nothing on the screen
_kept, _lock, _made = [], threading.Lock(), {}
_here, _all = threading.local(), []            # what instead() holds: for one thread, for all


def native_bin(sp): return os.path.join(ROOT, 'build', 'native', sp, 'bin')


def kit(sp):
    """Microsoft's folder of that compiler, in build/vc"""
    return os.path.join(ROOT, 'build', 'vc', 'msvc90sp1' if sp == 'vs9sp1' else 'msvc60' + sp)


def headers_and_libraries(sp):
    """Visual C++'s own folders; for 2008 also the Windows SDK v6.0A's, which stands beside it"""
    if sp != 'vs9sp1': return win(kit(sp)) + '\\VC98\\INCLUDE', win(kit(sp)) + '\\VC98\\LIB'
    vc, sdk = win(kit(sp)) + '\\VC', win(os.path.join(os.path.dirname(os.path.realpath(kit(sp))), 'winsdk60a')); return vc + '\\include;' + sdk + '\\Include', vc + '\\lib;' + sdk + '\\Lib'


def chosen(sp): return os.environ.get('MAJESTY_TOOLS') or ('windows' if os.name == 'nt' else 'native' if os.path.isdir(native_bin(sp)) else 'crossover')


def route(sp):
    name = chosen(sp); why = trouble(name, sp)
    if why: raise SystemExit(why)
    return name


def trouble(name, sp):
    """what is missing for that route, or None"""
    if name not in ROUTES: return 'the tools are %r, but it must be one of: %s' % (name, ', '.join(ROUTES))
    if (name == 'windows') != (os.name == 'nt'): return 'tools %s: on Windows it is windows, on a Mac crossover or native' % name
    if name == 'native' and not os.path.isdir(native_bin(sp)): return 'the native programs of %s are not made: python3 tools/native/%s' % (sp, 'setup9.py' if sp == 'vs9sp1' else 'setup.py ' + sp)
    if name == 'crossover':
        if not os.path.exists(os.path.join(CROSSOVER, 'wineloader')): return 'CrossOver is not in /Applications or ~/Applications: install it, or name its place in MAJESTY_CROSSOVER'
        if not os.path.isdir(BOTTLE): return 'there is no CrossOver bottle "%s": make it with\n  "%s" --bottle "%s" --create --template win10_64' % (os.path.basename(BOTTLE), os.path.join(CROSSOVER, 'cxbottle'), os.path.basename(BOTTLE))
        # a drive for the home folder would give the working folder a second, shorter name, and the names' lengths move the type records
        y = os.path.join(BOTTLE, 'dosdevices', 'y:')
        if os.path.islink(y): return 'the bottle "%s" has a drive Y: for your home folder. Remove it (only this link is removed):\n  rm "%s"' % (os.path.basename(BOTTLE), y)


def identity(sp):
    """([folders], [texts]) that say which programs run and how, for tools/objcache.py"""
    r, here = route(sp), os.path.dirname(os.path.abspath(__file__)); sources = [os.path.join(here, 'vctools.py')]
    if r == 'native': folders = [native_bin(sp)]
    else: folders = [os.path.join(kit(sp), *d.split('/')) for d in (('VC/bin', 'Common7/IDE') if sp == 'vs9sp1' else ('VC98/BIN', 'COMMON/MSDEV98/BIN'))]; sources += [os.path.join(here, 'vcruntime.py'), os.path.join(here, 'vcruntime.c')]
    return folders, [r] + [open(p, encoding='utf-8').read() for p in sources]


def win(path):
    """a path as the programs read it"""
    path = os.path.abspath(path); return path if os.name == 'nt' else 'Z:' + path.replace('/', '\\')


@contextlib.contextmanager
def instead(own, threads=False):
    """for the research tools: while it holds, run() asks OWN(sp, program, args, env) which native program to start: a path (a compiler that writes a trace, say), after changing ENV as it
    needs, or None for the usual one. For this thread alone, or for all of them (THREADS). tools/objcache.py gives and keeps no object meanwhile"""
    held = _all if threads else _here.__dict__.setdefault('held', []); held.append(own)
    try: yield
    finally: held.remove(own)


def replaced(): return _here.__dict__.get('held', []) + _all


def traced(path):
    """PATH, the trace that a research tool's own compiler has written; an error if there is nothing in it"""
    if os.path.exists(path) and os.path.getsize(path): return path
    raise RuntimeError('the traced compiler wrote nothing to %s: another compiler ran, or there was no function to write about' % path)


@contextlib.contextmanager
def locked(path, wait=True):
    """holds the file PATH for this thread alone; yields False if another has it and WAIT is not set"""
    os.makedirs(os.path.dirname(path), exist_ok=True); f = open(path, 'a+'); got = False
    try:
        while not got:
            try:
                if os.name == 'nt':
                    import msvcrt
                    f.seek(0); msvcrt.locking(f.fileno(), msvcrt.LK_NBLCK, 1)
                else:
                    import fcntl
                    fcntl.flock(f, fcntl.LOCK_EX | fcntl.LOCK_NB)
                got = True
            except OSError:
                if not wait: break
                time.sleep(0.05)
        yield got
    finally: f.close()                  # (this gives the lock back)


@contextlib.contextmanager
def slot(name):
    """one of the places for running programs, shared by every checkout below this one's main folder: at most N at a time (build/slots/count, count.NAME for one checkout, or 10), 3 through CrossOver"""
    d = os.path.join(ROOT.split(os.sep + os.path.join('build', 'ws') + os.sep)[0], 'build', 'slots'); n = 10
    for f in ('count', 'count.' + os.path.basename(ROOT)):
        with contextlib.suppress(OSError, ValueError, IndexError): n = int(open(os.path.join(d, f)).read().split()[0]) or n
    if name == 'crossover': n, d = min(n, 3), os.path.join(d, 'crossover')
    while True:
        for i in range(1, n + 1):
            with locked(os.path.join(d, str(i)), False) as got:
                if got:
                    yield
                    return
        time.sleep(0.05)


def wine_env():
    return dict({k: os.environ[k] for k in ('HOME', 'PATH', 'USER', 'TMPDIR') if k in os.environ}, WINEPREFIX=BOTTLE, WINEDEBUG='-all', WINEDLLOVERRIDES=QUIET)


def keep_wine():
    """Wine takes seconds to start, so one small program of it stays until this Python ends"""
    with _lock:
        if _kept and _kept[0].poll() is None: return
        p = subprocess.Popen(procguard.limited([os.path.join(CROSSOVER, 'wineloader'), 'cmd.exe'], 600, 16), env=wine_env(), stdin=subprocess.PIPE, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, start_new_session=True)
        _kept[:] = [p, procguard.watcher(p.pid)]; atexit.register(end_wine); time.sleep(2)


def end_wine():
    if _kept: procguard.kill_group(_kept[0]); _kept[1].kill(); _kept.clear()


def wine_gone():
    """waits until Wine's server for the bottle has ended by itself, a few seconds after its last program (tools/alone.py: a server keeps the fence it was started in)"""
    server = os.path.join(CROSSOVER, 'wineserver')
    if os.path.exists(server): procguard.run([server, '-w'], 60, env=wine_env())


def programs(sp):
    """the folder with the copies of SP's programs (tools/vcruntime.py), made at the first use"""
    with _lock:
        if sp not in _made:
            with locked(os.path.join(ROOT, 'build', 'run', sp + '.lock')):
                start = lambda p, args, cwd, env: _start(p, args, cwd, env, 120, 100, 64)
                _made[sp] = vcruntime.make9(start, win) if sp == 'vs9sp1' else vcruntime.make(sp, start, win)
        return _made[sp]


def _start(exe, args, cwd, env, timeout, cpu, file_mb):
    if os.name == 'nt': cmd, env = [exe, *args], dict({k: os.environ[k] for k in ('SystemRoot', 'PATH') if k in os.environ}, **env)
    else: cmd, env = [os.path.join(CROSSOVER, 'wineloader'), win(exe), *args], dict(wine_env(), **env)
    # the output goes to a file: LINK 2008 starts a program that stays (mspdbsrv), which would hold a pipe open
    with tempfile.TemporaryFile() as f:
        r = procguard.run(cmd, timeout, cwd=cwd, env=env, cpu=cpu, file_mb=file_mb, stdout=f); f.seek(0); return r.returncode, f.read().decode('latin-1')


def places(folders, cwd):
    """{'S': folder}, a folder that stands for a drive -> the text of MAJESTY_PLACES (tools/vcruntime.c), as far down as there is one folder in each"""
    out = []
    for letter, d in folders.items():
        d, name = os.path.join(cwd, d), letter + ':'
        while len(L := os.listdir(d)) == 1 and os.path.isdir(os.path.join(d, L[0])) and not is_link(os.path.join(d, L[0])): d, name = os.path.join(d, L[0]), name + '\\' + L[0]
        out += [name + '=' + win(d)] if name[2:] else ['%s\\%s=%s\\%s' % (name, f, win(d), f) for f in L]
    return ';'.join(out)


def is_link(p): return os.path.islink(p) or os.name == 'nt' and bool(os.path.lexists(p) and os.lstat(p).st_file_attributes & 0x400)


def replace(new, path):
    """os.replace(). Windows refuses it as long as somebody reads PATH, a compiler for example: then again, for ten seconds at most"""
    end = time.time() + 10
    while True:
        try: return os.replace(new, path)
        except PermissionError:
            if os.name != 'nt' or time.time() > end: raise
        time.sleep(0.05)


def link(to, name):
    """the name NAME leads to the folder TO. On Windows it is a junction, which every user may make. Several at once may ask for the same"""
    to = os.path.abspath(to)
    if is_link(name):
        if os.path.realpath(name) == os.path.realpath(to): return
        if os.name == 'nt': os.rmdir(name)          # (only the link goes)
    if os.name != 'nt': new = '%s.%d.%d' % (name, os.getpid(), threading.get_ident()); os.symlink(to, new); os.replace(new, name); return
    import _winapi
    try: _winapi.CreateJunction(to, name)
    except FileExistsError: pass


def run(sp, program, args, cwd, include='', lib=None, short=False, clock=None, later_qsort=False, folders={}, timeout=600, cpu=300, file_mb=512):
    """One program; a CompletedProcess with its output as bytes. include: folders in front of Visual C++'s own headers, as the programs read them, with ; between them; lib: the same
    for libraries. short: CWD has the short names of tools/match.py (vc, bin), and nothing else may stand in the environment. clock: what time() gives. later_qsort: see
    tools/vcruntime.c. folders: {'S': folder} for a drive S: that the names in ARGS have"""
    held = replaced(); r, nine = 'native' if held else route(sp), sp == 'vs9sp1'; own = ('vc\\VC98\\INCLUDE', 'vc\\VC98\\LIB') if short else headers_and_libraries(sp)
    env = dict(INCLUDE=';'.join(x for x in (include, own[0]) if x), LIB=';'.join(x for x in (lib, own[1]) if x))
    if nine: env['TMP'] = tempfile.gettempdir()
    else: env['TMP'] = 't' if os.path.isdir(os.path.join(cwd, 't')) else '.'
    with slot(r):
        if r == 'native':
            exe = os.path.join('bin' if short else native_bin(sp), program.lower())
            env.update({'NATIVECC_DRIVE_' + k: d for k, d in folders.items()}, NATIVECC_BIN=os.path.dirname(exe), PONG_NATIVE_VC='vc' if short else kit(sp))
            if nine: env['HOME'] = ''
            else: env['NATIVECC_TEMPNAM_PLAIN'] = '1'
            if clock is not None: env['PONG_CLOCK'] = '0x%08x' % clock
            if later_qsort: env['NATIVECC_LATER_QSORT'] = '1'
            for h in held: exe = h(sp, program.lower(), args, env) or exe
            return procguard.run(['/usr/bin/nice', '-n', '10', exe, *args], timeout, cwd=cwd, env=env, cpu=cpu, file_mb=file_mb)
        if r == 'crossover': keep_wine()
        d = programs(sp); server = {'_MSPDBSRV_ENDPOINT_': 'majesty%d' % os.getpid()} if nine else {}; env.update(server)
        if not nine: env['MAJESTY_TMP'] = env['TMP']
        if folders: env['MAJESTY_PLACES'] = places(folders, cwd)
        if clock is not None: env['MAJESTY_CLOCK'] = '0x%08x' % clock
        if later_qsort: env['MAJESTY_QSORT'] = 'later'
        code, text = _start(os.path.join(d, program.upper() + '.EXE'), args, cwd, env, timeout, cpu, file_mb)
        if nine and program.lower() == 'link': _start(os.path.join(d, 'mspdbsrv.exe'), ['-stop'], cwd, server, 60, 60, 64)       # (LINK started it for the program database, and it would stay)
        return subprocess.CompletedProcess([program, *args], code, text.encode('latin-1'), b'')


def assemble(kind, program, args, cwd):
    """the assembler of tools/match.py; uasm: a program of this computer, masm: Microsoft's ML.EXE"""
    if kind == 'uasm' or os.name == 'nt':
        env = {k: x for k, x in os.environ.items() if k.upper() not in ('ML', 'INCLUDE', 'LIB', 'UASM')}
        return procguard.run([program, *args], 120, cwd=cwd, env=env, cpu=60, file_mb=64)
    if why := trouble('crossover', None): raise SystemExit(why)
    with slot('crossover'): keep_wine(); code, text = _start(program, args, cwd, {}, 120, 60, 64)
    return subprocess.CompletedProcess([program, *args], code, text.encode('latin-1'), b'')


def main(a):
    if not a:
        for sp in ('rtm', 'sp3', 'sp4', 'sp5', 'sp6', 'vs9sp1'):
            if os.path.isdir(kit(sp)): print('%-6s %s' % (sp, route(sp)))
    elif a[0] == 'run' and len(a) > 2:
        r = run(a[1], a[2], a[3:], os.getcwd()); sys.stdout.buffer.write(r.stdout + r.stderr); return r.returncode
    else: raise SystemExit(__doc__)


if __name__ == '__main__': sys.exit(main(sys.argv[1:]))
