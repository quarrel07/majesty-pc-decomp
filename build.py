#!/usr/bin/env python3
"""Builds one program from src/ and compares it with your own copy, byte for byte.

    python3 build.py PROGRAM        for example 1.0.0.4, 1.5.2.28-gog or soundedit
    python3 build.py                lists the programs and says which can be built now

Your copy of that one program has to be in game/ (tools/getgame.py puts it there). No other program is needed.

    --tools windows|crossover|native        how the compilers run (tools/vctools.py). Without it: on Windows as they are, elsewhere
                                            the native programs where they are made, otherwise CrossOver

    --changed                               builds what is in src/ now, with your changes, and compares nothing (tools/changed.py). The result is in
                                            build/changed-PROGRAM. The ordinary build is not for that: it gives a function that is no longer the
                                            original's the original's bytes

Other options after the name go to the build itself: tools/build.py for Visual C++ 6.0, tools/build9.py for Visual C++ 2008. The exit status is 0 only
if the program is identical, or with --changed if there is one."""
import os, subprocess, sys

ROOT = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import getgame, kits, v9


def problems(v):
    """what is missing before V can be built: your program, Microsoft's folders, the compiler"""
    p = getgame.path(v, 'restored.exe')
    if not os.path.isfile(p): return ['your copy of the program is missing: python3 tools/getgame.py %s FILE' % v]
    if getgame.sha256(p) != getgame.programs()[v]: return ['game/%s/restored.exe is not the program this source gives' % v]
    return kits.missing(v)


def main(argv):
    if '--tools' in argv:
        i = argv.index('--tools'); os.environ['MAJESTY_TOOLS'] = (argv + [''])[i + 1] or '?'; argv = argv[:i] + argv[i + 2:]
    names = list(getgame.programs())
    if argv and argv[0] in ('-h', '--help'): print(__doc__); return 0
    if not argv:
        print(__doc__ + '\n')
        for v in names: p = problems(v); print('%-20s %s' % (v, p[0] if p else 'ready'))
        return 0
    v = argv[0]
    if v not in names: print('build: there is no program %s. The names are: %s' % (v, ', '.join(names))); return 2
    p = problems(v)
    if p: print('\n'.join('build: ' + x for x in p)); return 2
    tool = 'build9.py' if v in v9.FAMILY else 'build.py'
    if '--changed' in argv: return subprocess.call([sys.executable, os.path.join(ROOT, 'tools', 'changed.py'), v] + [a for a in argv[1:] if a != '--changed'])
    try: return subprocess.call([sys.executable, os.path.join(ROOT, 'tools', tool), '--version', v] + argv[1:])
    except KeyboardInterrupt: return 130


if __name__ == '__main__': sys.exit(main(sys.argv[1:]))
