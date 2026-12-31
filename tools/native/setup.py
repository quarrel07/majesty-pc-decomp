#!/usr/bin/env python3
"""Make native arm64 builds of Visual C++ 6.0's CL (with C1, C1XX and C2), LINK (with MSPDB60), CVTRES, LIB and DUMPBIN,
without a service pack (rtm: Rogue Wave's two DLLs, and the import library that programs up to 1.1.0.11-gold are linked with), with Service Pack 3 (Majesty 1.0.0.4, 1.0.0.26, 1.1.0.7 and 1.1.0.11), Service Pack 4 (1.0.0.28), Service Pack 5
(1.0.0.28-gold and 1.1.0.11-gold) or Service Pack 6 (1.5.1.2).

Usage: setup.py rtm|sp3|sp4|sp5|sp6 [new folder]      (default: build/native/<sp>)
       setup.py --resume rtm|sp3|sp4|sp5|sp6 [folder]      go on with a build that stopped: modules already made are kept
Needs: an arm64 Mac with Apple's command line tools (clang++), Python 3.9 or later with capstone, CMake 3.20 or later,
Ninja, and Ghidra 12.1 with the Java it needs (21). It finds cmake, ninja and clang++ in PATH, Java in JAVA_HOME or PATH,
and Ghidra in GHIDRA_INSTALL_DIR (the folder that has support/analyzeHeadless), or analyzeHeadless in PATH.
Each program must have the SHA-1 in NEEDED below.

Ghidra (its memory limit is GHIDRA_HEADLESS_MAXMEM, 3G if it isn't set) reads each program's machine code. The scripts here
turn it into C++ (recomp.py), which is built with the stand-ins for Windows in src/. Each Ghidra pass can show code that
only a table, a pointer or a call's return reaches; that goes into the next pass, until there is nothing new.
config/<sp>/ holds the per-module lists of the modules that differ from build 8168 (map_config.py carried them over).
A module that is the same file in another service pack's finished build (build/native/<sp>) is copied from it instead of
being translated again.
The result is Microsoft's code in another form: keep it under build/, and never commit or share it.

bin/ is made last, so a build that stopped halfway is never used. Every program it starts has limits on CPU time and file
size, runs in a process group of its own, and is stopped with its whole group when setup.py stops in any way.
Run a native program with NATIVECC_BIN=<folder>/bin and PONG_NATIVE_VC=<the Visual C++ folder> (the names the stand-ins
read), INCLUDE and LIB as Windows paths (Z: and the Mac path), and the Windows paths of its files; PONG_CLOCK (numbers,
comma-separated) fixes what time() gives, call by call.
"""
import os
import resource
import shutil
import signal
import subprocess
import sys
import threading
import time

HERE = os.path.dirname(os.path.abspath(__file__))
TOOLS = os.path.dirname(HERE)
ROOT = os.path.dirname(TOOLS)
# Visual C++ 6.0 with Service Pack 3, 4, 5 or 6 is build/vc/msvc60<sp>: a folder, or a link to one. MAJESTY_MSVC60SP3 (...SP4, ...SP5, ...SP6)
# names a folder somewhere else, and setup.py makes the link: the old programs can't take a path with spaces.
# module -> its file in the Visual C++ folder
MODULES = {'cl': 'VC98/BIN/CL.EXE', 'c1': 'VC98/BIN/C1.DLL', 'c1xx': 'VC98/BIN/C1XX.DLL', 'c2': 'VC98/BIN/C2.DLL',
           'link': 'VC98/BIN/LINK.EXE', 'mspdb60': 'COMMON/MSDEV98/BIN/MSPDB60.DLL', 'cvtres': 'VC98/BIN/CVTRES.EXE',
           'lib': 'VC98/BIN/LIB.EXE', 'dumpbin': 'VC98/BIN/DUMPBIN.EXE'}
# program -> its modules (the first is the .EXE; the others are DLLs it loads, each at its own base in the same memory)
PROGRAMS = {'cl': ['cl', 'c1', 'c1xx', 'c2'], 'link': ['link', 'mspdb60'], 'cvtres': ['cvtres'], 'lib': ['lib'],
            'dumpbin': ['dumpbin']}
ORDER = ['c1xx', 'link', 'c2', 'c1', 'mspdb60', 'cl', 'dumpbin', 'lib', 'cvtres']   # longest translation first
# Microsoft's own __unDName (the C++ name undecorator of MSVCRT.DLL, a prebuilt object of VC98/CRT/SRC): C2 writes the
# names it gives into /Z7 debug records, LINK into its messages and /VERBOSE text. The LINK made here links it into
# UNDNAME.DLL, which is translated like the programs, and CL and LINK are built again with it (undname below).
UNDNAME_OBJ = 'VC98/CRT/SRC/PLATFORM/DLL_LIB/UNDNAME.OBJ'
# SP3: C2 12.00.8447, C1 and C1XX 12.00.8472, CL, MSPDB60, LIB and DUMPBIN as in build 8168. SP4: CL 12.00.8799,
# C2 12.00.8799, C1 and C1XX 12.00.8867. SP5: C2 12.00.8966, C1XX 12.00.8964, CL and C1 as in SP4. SP6: C2 12.00.9782, C1
# and C1XX 12.00.9782, CL as in SP4. All: LINK 6.00.8447 and the same CVTRES.
SHARED = {'COMMON/MSDEV98/BIN/MSPDB60.DLL': '9b4b7d00250effada4ec6b276b5105cacf776b46',
          'VC98/BIN/LINK.EXE': '1a3a1b2b18dcd8509305f67f8430f441d627250f',
          'VC98/BIN/CVTRES.EXE': 'fa3c0f07035d814b11f1d461f695d31f8f1568a3', 'VC98/BIN/LIB.EXE': '4cef858dfe37275d15a5057b5606cae73450004a',
          'VC98/BIN/DUMPBIN.EXE': '7c42651a6c1f7d13df001c4a352d2749eb76c41d', UNDNAME_OBJ: 'afbfbd7370b0428cd830d9ac61996759f134912a'}
NEEDED = {
    'sp3': dict(SHARED, **{'VC98/BIN/CL.EXE': '1ce7fc463e0b85372bf729c420da8f8b0aaec023',
                           'VC98/BIN/C1.DLL': 'a9b1adc0e8cbaf8db22c08d824ed4e31ae7e2c5c',
                           'VC98/BIN/C1XX.DLL': 'a01ae99387f9faba063f37a790255cf4dbf7ba1f',
                           'VC98/BIN/C2.DLL': '8cb2e3fa34c2b5b9bfb52a46ba2218ff86136b61'}),
    'sp4': dict(SHARED, **{'VC98/BIN/CL.EXE': 'c8a2dacc7d732e3cd98372d6f23731e9c29a893a',
                           'VC98/BIN/C1.DLL': '9dd611a924b51452a8d5e02f9978fba81a0e08ca',
                           'VC98/BIN/C1XX.DLL': '3ea2b30216ca28ad63836a0bc5ad61455d364495',
                           'VC98/BIN/C2.DLL': '285def38a91292497921fbfb032a889e0e1756fc'})}
NEEDED['sp5'] = dict(NEEDED['sp4'], **{'VC98/BIN/C1XX.DLL': '488f5000a975e98137388b32f0d3cc2a6f468355',
                                       'VC98/BIN/C2.DLL': '6b572dd5d6c50cb08921479af9991665fe16d2b4'})
NEEDED['sp6'] = dict(NEEDED['sp4'], **{'VC98/BIN/C1.DLL': 'a321b7f1987c661d528488213a5644a5876837b2',
                                       'VC98/BIN/C1XX.DLL': '944c407b6f747bf05cfc414bfc64023346f6820b',
                                       'VC98/BIN/C2.DLL': '4d9d57e524368e3f6f746d3c4a13ad51d30adcaf'})
# without a service pack: build 8168 of the compiler, the linker and CVTRES
NEEDED['rtm'] = dict(NEEDED['sp3'], **{'VC98/BIN/C1.DLL': '0a46985be32c49f6027a780b7356a34d27ff8eee', 'VC98/BIN/C1XX.DLL': '0511b90ddf9fd7fa0446fd071fd413c36bc27d5b',
                                       'VC98/BIN/C2.DLL': 'ca6fc8ec9a81dd90252ddf513bab048f2e5c21e2', 'VC98/BIN/LINK.EXE': 'fba5647145a7261756d897af95ced192784cac50',
                                       'VC98/BIN/CVTRES.EXE': '6fe6b73c8f6069e2fb43f1f140e8201f6344adc3'})
SP = None        # 'sp3', 'sp4', 'sp5', 'sp6' or 'rtm' (main)
VC = None        # build/vc/msvc60<sp> (main)


def vc_link(sp):
    """build/vc/msvc60<sp>: a link without spaces to the Visual C++ folder"""
    link = os.path.join(ROOT, 'build', 'vc', 'msvc60' + sp)
    target = os.environ.get('MAJESTY_MSVC60' + sp.upper())
    if os.path.isdir(link) and not (target and os.path.islink(link)):
        return link
    if not target or not os.path.isdir(target):
        fail(f'{target or link} is not there: put the folder of Visual C++ 6.0 {sp.upper()} (with VC98 and COMMON) at {link}, or name it in MAJESTY_MSVC60{sp.upper()}')
    if os.path.islink(link) and os.readlink(link) != target:
        os.remove(link)
    if not os.path.lexists(link):
        os.makedirs(os.path.dirname(link), exist_ok=True)
        os.symlink(target, link)
    return link


def config(name):
    """config/<sp>/<name> when there is one (a module that differs from build 8168), else config/<name>"""
    own = os.path.join(HERE, 'config', SP, name)
    return own if os.path.exists(own) else os.path.join(HERE, 'config', name)


MAX_PASSES = 8
JOBS = 4                    # compilers at a time
MAX_ROUNDS = 3              # rounds of code pointers found after the passes settle (each round settles the passes again)
CPU_SECONDS = 4 * 3600      # per step, in the child (Ghidra uses several threads: this is their sum)
FILE_BYTES = 4 << 30        # the largest file one step may write (Ghidra's P-code of C1XX is about 55 MB)
TOGETHER = 3                # translations at a time (each Ghidra run uses about two cores)


def fail(text):
    sys.exit('setup.py: ' + text)


def limits():
    for r, n in ((resource.RLIMIT_CPU, CPU_SECONDS), (resource.RLIMIT_FSIZE, FILE_BYTES), (resource.RLIMIT_CORE, 0)):
        hard = resource.getrlimit(r)[1]                      # a lower limit set outside (ulimit) stays: it can't be raised
        n = n if hard == resource.RLIM_INFINITY else min(n, hard)
        resource.setrlimit(r, (n, n))


def supervise(command):
    """Run one command, and stop it and everything it started when setup.py is gone (its end of stdin closes)"""
    def watch():
        os.read(0, 1)
        os.killpg(os.getpgrp(), signal.SIGKILL)
    p = subprocess.Popen(command, stdin=subprocess.DEVNULL)
    threading.Thread(target=watch, daemon=True).start()
    code = p.wait()
    sys.stdout.flush()
    os._exit(code if 0 <= code < 256 else 1)


_groups, _lock = set(), threading.Lock()


def supervised(command, out, errors=subprocess.STDOUT, env=None):
    """Run a command in a process group of its own, with the limits set in the child, and give its exit status"""
    p = subprocess.Popen([sys.executable, '-E', '-B', os.path.abspath(__file__), '--supervise', *command], stdin=subprocess.PIPE,
                         stdout=out, stderr=errors, start_new_session=True, preexec_fn=limits,
                         env=dict(os.environ, **(env or {})))
    with _lock:
        _groups.add(p.pid)
    try:
        code = p.wait()
    except BaseException:
        os.killpg(p.pid, signal.SIGKILL)
        raise
    finally:
        with _lock:
            _groups.discard(p.pid)
    p.stdin.close()
    return code


def stop_all():
    """Every group still running (another translation's, when one fails) is ended with setup.py"""
    with _lock:
        for g in list(_groups):
            try:
                os.killpg(g, signal.SIGKILL)
            except ProcessLookupError:
                pass


def run(what, command, log, env=None):
    """Run one step, and stop when it fails"""
    print(f'{time.strftime("%I:%M:%S %p")}  {what}', flush=True)
    start = time.time()
    with open(log, 'w') as out:
        code = supervised(command, out, env=env)
    print(f'{time.strftime("%I:%M:%S %p")}  {what}: {time.time() - start:.1f} s', flush=True)
    if code:
        fail(f'that step failed (status {code}). See {log}')


def lines(path):
    with open(path) as f:
        return f.read().splitlines()


def write(path, text):
    with open(path, 'w') as f:
        f.write(text)


def java_home():
    home = os.environ.get('JAVA_HOME')
    if home and os.access(os.path.join(home, 'bin/java'), os.X_OK):
        return home
    for h in ('/opt/homebrew/opt/openjdk@21', '/usr/local/opt/openjdk@21'):
        if os.access(os.path.join(h, 'bin/java'), os.X_OK):
            return h
    return None


def find_tools():
    missing = []
    for name in ('cmake', 'ninja', 'clang++'):
        if not shutil.which(name):
            missing.append(f'{name} is not in PATH')
    if not java_home() and not shutil.which('java'):
        missing.append('Java 21 was not found: set JAVA_HOME')
    ghidra = os.environ.get('GHIDRA_INSTALL_DIR')
    headless = os.path.join(ghidra, 'support/analyzeHeadless') if ghidra else shutil.which('analyzeHeadless')
    if not headless or not os.access(headless, os.X_OK):
        missing.append('Ghidra was not found: set GHIDRA_INSTALL_DIR to the folder that has support/analyzeHeadless')
    try:
        import capstone  # noqa: F401
    except ImportError:
        missing.append('capstone is not installed for this Python (python3 -m pip install --user capstone)')
    if sys.platform != 'darwin' or os.uname().machine != 'arm64':
        missing.append('this only works on an arm64 Mac')
    if missing:
        fail('these are missing:\n  ' + '\n  '.join(missing))
    return headless


def sha1(path):
    import hashlib
    with open(path, 'rb') as f:
        return hashlib.sha1(f.read()).hexdigest()


def check_programs():
    bad = []
    for name, want in NEEDED[SP].items():
        path = os.path.join(VC, name)
        if not os.path.exists(path):
            bad.append(f'{name}: not there')
        elif sha1(path) != want:
            bad.append(f'{name}: SHA-1 {sha1(path)}, it must be {want}')
    if bad:
        fail(f'these are not the right Visual C++ 6.0 {SP.upper()} files (in {os.path.realpath(VC)}):\n  ' + '\n  '.join(bad))


def script(folder, name, *args):
    """Run one of the scripts here, and give its output lines (kept in the folder)"""
    path = os.path.join(folder, name[:-3] + '.txt')
    with open(path, 'x') as out, open(path[:-4] + '.log', 'x') as errors:
        if supervised([sys.executable, '-E', '-B', os.path.join(HERE, name), *args], out, errors):
            fail(f'{name} failed. See {errors.name}')
    return [x.split('#')[0].strip() for x in lines(path) if x.split('#')[0].strip()]


def data_ranges(m):
    """config/data_<m>.txt: parts of .text that hold data (programs linked with their read-only data in .text)"""
    path = config(f'data_{m}.txt')
    if not os.path.exists(path):
        return path, []
    return path, [tuple(int(v, 16) for v in x.split('#')[0].split()) for x in lines(path) if x.split('#')[0].strip()]


def ghidra_pass(m, exe, headless, dest, d, extra_list, case_list):
    for sub in ('project', 'pcode'):
        os.makedirs(os.path.join(d, sub))
    extra, switches = os.path.join(d, 'extra_funcs.txt'), os.path.join(d, 'switch_targets.txt')
    write(extra, ''.join(x + '\n' for x in extra_list))
    write(switches, ''.join(x + '\n' for x in case_list))
    log = os.path.join(d, 'ghidra.log')
    own = os.path.join(dest, 'ghidra', m)                    # each translation's own Ghidra folders: they run together
    for k in ('settings', 'cache', 'temp'):
        os.makedirs(os.path.join(own, k), exist_ok=True)
    java = ' '.join(f'-Dapplication.{k}dir={own}/{k}' for k in ('settings', 'cache', 'temp'))
    env = {'GHIDRA_HEADLESS_MAXMEM': os.environ.get('GHIDRA_HEADLESS_MAXMEM', '3G'),
           'GHIDRA_HEADLESS_JAVA_OPTIONS': (os.environ.get('GHIDRA_HEADLESS_JAVA_OPTIONS', '') + ' ' + java + ' -Djava.awt.headless=true').strip()}
    home = java_home()
    if home:
        env.update(JAVA_HOME=home, PATH=os.path.join(home, 'bin') + os.pathsep + os.environ.get('PATH', ''))
    run(f'{m.upper()}: Ghidra, pass {os.path.basename(d)[4:]}', [
        headless, os.path.join(d, 'project'), m, '-import', exe, '-max-cpu', '2',
        '-scriptPath', os.path.join(HERE, 'ghidra_scripts'), '-preScript', 'QuickAnalysis.java',
        '-postScript', 'DataRefFuncs.java', data_ranges(m)[0], '-postScript', 'ExtraFuncs.java', extra, '-postScript', 'FixNoReturn.java',
        '-postScript', 'FixFallIntoData.java', '-postScript', 'FixFlowGaps.java', switches,
        '-postScript', 'ExportPcode.java', os.path.join(d, 'pcode')], log, env)
    done = [x for x in lines(log) if 'PCODE DONE' in x]      # Ghidra's exit status is 0 when a script fails
    if len(done) != 1:
        fail(f'Ghidra did not finish its scripts. See {log}')
    print(f'             {m.upper()}: ' + done[0].split('PCODE DONE ')[1].split(' (')[0], flush=True)
    pcode = [x.split()[:2] for x in lines(os.path.join(d, 'pcode/pcode.txt')) if x[:2] in ('I ', 'F ')]
    starts, insns = os.path.join(d, 'func_starts.txt'), os.path.join(d, 'insn_addrs.txt')
    write(starts, ''.join(a + '\n' for kind, a in pcode if kind == 'F'))
    write(insns, ''.join(a + '\n' for kind, a in pcode if kind == 'I'))
    return starts, insns


def module_file(m):
    return MODULES[m] if m != 'undname' else None


def copied(m, dest):
    """The module made in another service pack's finished build, when its file is the same: copied, not translated"""
    name = module_file(m)
    for sp in NEEDED:
        other = os.path.join(ROOT, 'build', 'native', sp)
        if sp == SP or not name or name not in NEEDED[SP] or NEEDED[sp][name] != NEEDED[SP][name]:
            continue
        src = os.path.join(other, 'gen/recomp', f'gen_{m}')
        if os.path.realpath(other) == os.path.realpath(dest) or not os.path.isdir(os.path.join(other, 'bin')) or not os.path.isdir(src):
            continue
        shutil.copytree(src, os.path.join(dest, 'gen/recomp', f'gen_{m}'))
        print(f'{time.strftime("%I:%M:%S %p")}  {m.upper()}: the same file as in {other}: copied from there', flush=True)
        return True
    return False


def seed(m, dest):
    """What a stopped build's passes had shown (function starts, switch cases, code after calls): nothing here (setup9.py)"""
    return set(), [], set()


def outside_tables(exe, insns, addresses):
    """The addresses without those that only the bytes of a table lead to: all of them here (setup9.py)"""
    return addresses


def translate(m, headless, dest):
    """Ghidra passes until nothing new shows, then the C++ of one module (gen/recomp/gen_<m>)"""
    gen = os.path.join(dest, 'gen/recomp', f'gen_{m}')
    if os.path.exists(os.path.join(gen, 'problems.txt')) and not lines(os.path.join(gen, 'problems.txt')):
        print(f'{time.strftime("%I:%M:%S %p")}  {m.upper()}: already made', flush=True)
        return
    start = seed(m, dest)
    for old in (gen, os.path.join(dest, 'analysis', m)):    # what a stopped run left
        if os.path.lexists(old):
            shutil.rmtree(old)
    if copied(m, dest):
        return
    exe = os.path.join(VC, MODULES[m])
    path = config(f'extra_funcs_{m}.txt')
    fixed = [x.split('#')[0].strip() for x in lines(path)] if os.path.exists(path) else []
    fixed = [x for x in fixed if x]                          # starts that only pointers in the code or startup tables reach
    data = data_ranges(m)[1]

    def code(xs):                                            # without the addresses in data_<m>.txt
        return {x for x in xs if not any(lo <= int(x, 16) < hi for lo, hi in data)}
    found, cases, after_calls = start                        # what the passes showed: starts, switch cases, code after calls
    n = 0
    for rnd in range(MAX_ROUNDS + 1):
        for _ in range(MAX_PASSES):
            n += 1
            d = os.path.join(dest, 'analysis', m, f'pass{n}')
            starts, insns = ghidra_pass(m, exe, headless, dest, d, sorted(set(fixed) | found, key=lambda x: int(x, 16)),
                                        cases + sorted(after_calls))
            new_cases = script(d, 'switch_tables.py', exe, insns)
            new_after = after_calls | set(script(d, 'call_fallthroughs.py', exe, insns))
            new_found = found | code(script(d, 'vtable_funcs.py', exe, starts, insns, data_ranges(m)[0])) | code(script(d, 'pushed_funcs.py', exe, starts, insns))
            if new_cases == cases and new_found == found and new_after == after_calls:
                break
            cases, found, after_calls = new_cases, new_found, new_after
        else:
            fail(f'{m.upper()} still shows new code after {MAX_PASSES} passes')
        # code pointers in relocations (DLLs) and flow into code no function holds: more function starts
        known = found | set(fixed)
        pointers = {x for x in code(script(d, 'reloc_funcs.py', exe, insns)) if x not in known}
        if pointers:                                         # a table that an instruction indexes is not code
            keep = os.path.join(d, 'reloc_kept.txt')
            write(keep, ''.join(x + '\n' for x in sorted(pointers, key=lambda x: int(x, 16))))
            script(d, 'filter_extra.py', exe, insns, keep)
            pointers = {x for x in lines(keep) if x}
        more = outside_tables(exe, insns, pointers | {x for x in code(script(d, 'flow_gaps.py', exe, insns)) if x not in known})
        if not more:
            break
        if rnd == MAX_ROUNDS:
            fail(f'{m.upper()} still shows new code pointers after {MAX_ROUNDS} rounds')
        found |= more
    print(f'             {m.upper()}: {n} passes, {len(found)} function starts and {len(cases)} switch cases found, '
          f'{len(after_calls)} calls continued', flush=True)
    from pe import PE
    slot = [va for _, name, va in PE(exe).imports if name == '_setjmp3']
    run(f'{m.upper()}: make the C++', [sys.executable, '-E', '-B', os.path.join(HERE, 'recomp.py'), os.path.join(d, 'pcode'), exe, gen],
        os.path.join(dest, 'analysis', m, 'recomp.log'),
        {'RECOMP_MODULE': m, 'RECOMP_CXX_HANDLER': '0', 'RECOMP_SETJMP_IAT': f'{slot[0]:08x}' if slot and (m == 'link' or os.environ.get('RECOMP_FRAMES')) else ''})
    problems = lines(os.path.join(gen, 'problems.txt'))
    if problems:
        fail(f'{m.upper()} has {len(problems)} instructions that recomp.py does not know. See {gen}/problems.txt')


def translate_all(parts, headless, dest):
    """TOGETHER translations at a time, the longest ones first"""
    import concurrent.futures
    order = sorted(parts, key=lambda m: ORDER.index(m))
    with concurrent.futures.ThreadPoolExecutor(TOGETHER) as pool:
        for f in concurrent.futures.as_completed([pool.submit(translate, m, headless, dest) for m in order]):
            try:
                f.result()
            except SystemExit as e:                     # fail(): stop now, with the other translations' programs
                print(e.code, file=sys.stderr, flush=True)
                stop_all()
                os._exit(1)


def compile_all(dest, n):
    cmake = os.path.join(dest, 'cmake')
    if not os.path.exists(os.path.join(cmake, 'build.ninja')):
        run('CMake', ['cmake', '-G', 'Ninja', '-S', HERE, '-B', cmake, '-DCMAKE_BUILD_TYPE=Release', '-DCMAKE_CXX_COMPILER=clang++',
                      f'-DGEN={dest}/gen', f'-DVC={VC}'], os.path.join(dest, f'cmake{n}.log'))
    else:
        run('CMake', ['cmake', cmake], os.path.join(dest, f'cmake{n}.log'))
    run('Compile the programs', ['nice', '-n', '10', 'ninja', '-C', cmake, f'-j{JOBS}'], os.path.join(dest, f'ninja{n}.log'))
    return os.path.join(cmake, 'bin')


def undname(dest, headless, built):
    """UNDNAME.DLL: Microsoft's UNDNAME.OBJ linked by the LINK in BUILT (it needs no __unDName for that), translated, and
    CL and LINK compiled again with it"""
    d = os.path.join(dest, 'undname')
    os.makedirs(d, exist_ok=True)
    obj, dll = os.path.join(d, 'UNDNAME.OBJ'), os.path.join(d, 'UNDNAME.DLL')
    gen = os.path.join(dest, 'gen/recomp', 'gen_undname')
    MODULES['undname'] = dll
    if not (os.path.exists(os.path.join(gen, 'problems.txt')) and os.path.exists(dll)):
        for old in (obj, dll):
            if os.path.exists(old):
                os.remove(old)
        shutil.copyfile(os.path.join(VC, UNDNAME_OBJ), obj)
        w = lambda path: 'Z:' + path.replace('/', '\\')
        env = {'LIB': w(os.path.join(VC, 'VC98/LIB')), 'NATIVECC_BIN': built, 'PONG_NATIVE_VC': VC, 'PONG_CLOCK': '0x36000000',
               'CL': '', '_CL_': '', 'LINK': '', '_LINK_': ''}
        run('LINK: UNDNAME.DLL', [os.path.join(built, 'link'), '/NOLOGO', '/DLL', '/NOENTRY', '/BASE:0x10200000', '/OUT:' + w(dll),
                                  w(obj), 'MSVCRT.LIB'], os.path.join(d, 'link.log'), env)
    translate('undname', headless, dest)
    compile_all(dest, '_undname')
    shutil.copyfile(dll, os.path.join(built, 'UNDNAME.DLL'))


def main():
    global SP, VC
    args = sys.argv[1:]
    resume = args[:1] == ['--resume']
    if resume:
        args = args[1:]
    if not args or args[0] not in NEEDED or len(args) > 2:
        sys.exit(__doc__)
    SP = args[0]
    dest = os.path.abspath(args[1] if len(args) == 2 else os.path.join(ROOT, 'build', 'native', SP))
    if ' ' in dest + ROOT:
        fail('the path has a space in it. Visual C++ 6.0 and Ghidra\'s settings need a path without one')
    if os.path.lexists(dest) and not resume:
        fail(f'{dest} is already there, and nothing in it was changed. Give a new folder, move this one away, or --resume')
    if resume and os.path.lexists(os.path.join(dest, 'bin')):
        fail(f'{dest} is already finished (it has bin/)')
    VC = vc_link(SP)
    headless = find_tools()
    check_programs()
    sys.path.insert(0, HERE)
    start = time.time()
    os.makedirs(os.path.join(dest, 'ghidra'), exist_ok=True)
    try:
        translate_all([m for p in PROGRAMS for m in PROGRAMS[p]], headless, dest)
        built = compile_all(dest, '')
        undname(dest, headless, built)
    except BaseException:
        stop_all()
        raise
    os.rename(built, os.path.join(dest, 'bin'))
    print(f'{time.strftime("%I:%M:%S %p")}  Done in {time.time() - start:.0f} s: {dest}/bin')


if __name__ == '__main__':
    if sys.argv[1:2] == ['--supervise']:
        supervise(sys.argv[2:])
    main()
