#!/usr/bin/env python3
"""Which of the three programs of Visual C++ 2008 the tools with a 9 in their names work on: 1.5.2.28-gog, or what `--version` says.

    python3 tools/build9.py --version 1.5.2.24 ...        the option goes with every tool whose name ends in 9.py; a tool that one starts gets it too (MAJESTY_V9)

All three have VERSION 9. What tells them apart in src/ is BUILD_OF_9: 1 for 1.5.2.24, 2 for 1.5.2.28-steam, 3 for 1.5.2.28-gog (their order in time), always inside a part behind
VERSION > 8 or in a file that only these three read, and only in lines of the form `#if BUILD_OF_9 == 1`, `#elif BUILD_OF_9 > 1`, `#else`, `#endif`. No file sets it: tools/versrc.py's
family() gives the compiler each program's own text, WITHOUT the others' lines. So a part for 1.5.2.24 leaves what gog's compiler reads as it is, byte for byte, and gog's objects with it.
The marks in src/ (`v1522 0x...`) are gog's addresses; `v1524 0x...` and `v1528 0x...` name what only 1.5.2.24 or 1.5.2.28-steam has. The two's places are in config/VERSION, which
were made out of gog's tables.
Two more programs of the same compiler are not the game: TOOLS. They read 1.5.2.24's text (BUILD_OF_9 is 1 for them too, NEAREST), and PROGRAM_OF_9 tells them from it: 1 gplbcc, 2 rgseditor, 0 the
game's three; it is written as BUILD_OF_9 is (`#if PROGRAM_OF_9 == 1`), and the game's three read nothing of it. `v901 0x...` and `v902 0x...` name what only gplbcc or only rgseditor has."""
import os, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
GOG = '1.5.2.28-gog'
TOOLS = {'gplbcc': 'Gplbcc.exe', 'rgseditor': 'RGSeditor.exe'}
PROGRAM_OF_9 = {'gplbcc': 1, 'rgseditor': 2}
NEAREST = {v: '1.5.2.24' for v in TOOLS}
GAMES = (GOG, '1.5.2.24', '1.5.2.28-steam')
FAMILY = (*GAMES, *TOOLS)
BUILD_OF_9 = {'1.5.2.24': 1, '1.5.2.28-steam': 2, GOG: 3, **dict.fromkeys(TOOLS, 1)}
# where the compiler reads and writes (build/gen/, build/include/, build/match-): names of one length. How long a path is stands in the key of the kept objects (tools/vc9.py), so that a
# file that all three read alike is compiled once
FOLDER = {GOG: GOG, '1.5.2.24': '1.5.2.24-own', '1.5.2.28-steam': '1.5.2.28-stm', 'gplbcc': 'gplbcc-by-v9', 'rgseditor': 'rgsedi-by-v9'}
assert len({len(x) for x in FOLDER.values()}) == 1
_layout = {}


def _asked(argv, env):
    """the version of the command line (taken out of it for the 9 tools; tools/match.py reads its own) or of the tool that started this one"""
    name = os.path.basename(argv[0]) if argv else ''
    if '--version' in argv[1:] and (name.endswith('9.py') or name == 'match.py'):
        i = argv.index('--version', 1); v = argv[i + 1] if i + 1 < len(argv) else None
        if name != 'match.py':
            if v not in FAMILY: raise SystemExit('%s: --version is one of %s' % (name, ', '.join(FAMILY)))
            del argv[i:i + 2]; env['MAJESTY_V9'] = v
        if v in FAMILY: return v
    return env.get('MAJESTY_V9') or GOG


V = _asked(sys.argv, os.environ)


def exe(v=None):
    """the name of the program's file in game/VERSION"""
    return TOOLS.get(v or V, 'MajestyHD.exe')


def at(a, v=None):
    """the place in the program of the one that gog has at A: a border or a single thing that a tool names by its address (config/VERSION/layout.txt)"""
    v = v or V
    if v == GOG: return a
    if v not in _layout: _layout[v] = {int(l.split('\t')[0], 16): int(l.split('\t')[1], 16) for l in open(os.path.join(ROOT, 'config', v, 'layout.txt')) if l[0] != '#'}
    if a not in _layout[v]: raise SystemExit('v9: no place for %08x in config/%s/layout.txt: that table needs a row for it' % (a, v))
    return _layout[v][a]


if __name__ == '__main__':
    e = {}; a = ['tools/build9.py', '--version', '1.5.2.24', 'q']; assert _asked(a, e) == '1.5.2.24' and a == ['tools/build9.py', 'q'] and e == {'MAJESTY_V9': '1.5.2.24'} and _asked(a, e) == '1.5.2.24'
    a = ['match.py', '--version', '1.5.1.2']; assert _asked(a, {}) == GOG and len(a) == 3; assert _asked(['match.py', '--version', '1.5.2.24'], {}) == '1.5.2.24' and at(5, GOG) == 5
    print('v9: as it should be')
