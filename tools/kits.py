#!/usr/bin/env python3
"""What the build of one program needs besides this repository, and whether it is there.

    python3 tools/kits.py PROGRAM ...        the folders each program's build reads, and those that are missing

compilers(V): the compilers; tools/vctools.py says how each can run here. folders(V): Microsoft's folders in build/vc. Every program of Visual C++ 6.0
reads one header of Service Pack 3 (config/V/headers.tsv), and a few have files that Service Pack 3 compiled. optional(V): without these the build takes the names of what
the program uses from a DLL out of the program itself, and says so."""
import os, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import match, v9, vctools

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__))); VC = os.path.join(ROOT, 'build', 'vc')
SP = {'rtm': 'Visual C++ 6.0 without a service pack', 'sp3': 'Visual C++ 6.0 with Service Pack 3', 'sp4': 'Visual C++ 6.0 with Service Pack 4', 'sp5': 'Visual C++ 6.0 with Service Pack 5',
      'sp6': 'Visual C++ 6.0 with Service Pack 6', 'vs9sp1': 'Visual C++ 2008 with Service Pack 1'}


def program(v): return open(os.path.join(ROOT, 'game', v, 'restored.exe'), 'rb').read().lower()


def compilers(v):
    if v in v9.FAMILY: return ['vs9sp1']
    return sorted({match.service_pack(v)} | {match.service_pack(v, s) for s in match.sources(v)})


def rogue_wave(v): return b'tls7012d.dll\0' in program(v)


def dlls(v):
    """the DLLs a build makes an import library from: [(name, where it stands)]"""
    return [(n, os.path.join('game', d, n)) for n, d in (('binkw32.dll', 'binkw32'), ('tls7012d.dll', 'tls')) if n.encode() + b'\0' in program(v)] if v not in v9.FAMILY else []


def optional(v):
    """the compiler (and its folder msvc60rtm) whose LIB makes the import library of tls7012d.dll"""
    return ['rtm'] if v not in v9.FAMILY and rogue_wave(v) else []


def folders(v):
    if v in v9.FAMILY: return ['msvc90sp1', 'winsdk60a', 'dxsdk81', 'dxsdk-feb2006'] + ['atlmfc90sp1'] * (v == 'rgseditor')
    import build
    build.set_version(v); return sorted({'msvc60' + s for s in compilers(v)} | {'msvc60sp3'}) + [build.DX_SDK.split('/')[0]] + ['psdk-1998-08'] * (v == '1.0.0.4')


def place(name):
    """the folder of a kit: in build/vc, else beside the Visual C++ folder that a link in build/vc leads to; None: nowhere"""
    links = [os.path.realpath(os.path.join(VC, x)) for x in ('msvc60sp3', 'msvc90sp1')]
    for p in [os.path.join(VC, name)] + [os.path.join(os.path.dirname(x), name) for x in links] + [os.path.join(ROOT, 'build', 'restore', name)]:
        if os.path.isdir(p): return p
    return None


def missing(v):
    """[what to do] before V can be built"""
    out = ['build/vc/%s is missing' % n + (' (%s)' % SP[k] if (k := {'msvc90sp1': 'vs9sp1'}.get(n, n[6:])) in SP else '') for n in folders(v) if not place(n)]
    here = os.environ.get('MAJESTY_TOOLS'); said = {}
    for n in compilers(v):
        why = vctools.trouble(vctools.chosen(n), n)
        if why: said.setdefault(why, []).append(SP[n])
    out += ['%s: %s' % (' and '.join(L), why) for why, L in said.items()]
    if said and not here and sys.platform == 'darwin': out.append('or without CrossOver, on Apple Silicon: ' + ' and '.join('python3 tools/native/' + ('setup9.py' if n == 'vs9sp1' else 'setup.py ' + n) for n in compilers(v) if vctools.trouble(vctools.chosen(n), n)))
    if asm(v):
        try: match.assembler()
        except SystemExit as e: out.append(str(e))
    return out


def asm(v):
    """whether the program has files for an assembler"""
    return any(s.endswith('.asm') for s in match.sources(v))


if __name__ == '__main__':
    if len(sys.argv) < 2 or sys.argv[1][0] == '-': sys.exit(__doc__)
    bad = 0
    for v in sys.argv[1:]:
        m = missing(v); bad += len(m); print('%-18s compilers %s%s; build/vc: %s%s' % (v, ' '.join('%s (%s)' % (n, vctools.chosen(n)) for n in compilers(v)), ' (and rtm)' if optional(v) else '', ' '.join(folders(v)), ''.join('\n  ' + x for x in m)))
    sys.exit(int(bad > 0))
