#!/usr/bin/env python3
"""Copies your own Majesty programs to game/<version>/restored.exe (ignored by git), where the builds read them, each checked by its SHA-256.

    python3 tools/getgame.py VERSION FILE       e.g. 1.5.2.28-gog "<...>/MajestyHD.exe"; config/versions.tsv has the versions and says what each file is;
                                                gplbcc and rgseditor are the script compiler and the quest editor of Majesty Gold HD
    python3 tools/getgame.py DLL FILE           binkw32.dll, tls7012d.dll or tls7015d.dll; if they stand beside a program, they are copied with it
    python3 tools/getgame.py --check            every version: is its program there, and is it the right one

A program with another SHA-256 is refused: it isn't the one this source gives. Nothing from the game is ever committed."""
import hashlib, os, shutil, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from versions import versions, path, ROOT


# the DLLs, and where the builds read them: Bink's, from an installed Majesty Gold HD, and Rogue Wave's
DLLS = {'binkw32.dll': ('game/binkw32', '3cd2c70b7245d5d358a5d7d36c8ec68195818a3197cf02d72debeb6f7cd4f273'), 'tls7012d.dll': ('game/tls', '502a2ac3483de525ead379ce4fa6c10aa3b8ff9665381e42bd426786cc62dbe7'),
        'tls7015d.dll': ('game/tls', '732bcf3d865566a18fd472dcec81998bfb76f689761acba3f1fa7229ecd25770')}


def sha256(p):
    return hashlib.sha256(open(p, 'rb').read()).hexdigest()


def programs():
    """{version: SHA-256}: the games and menus of config/versions.tsv, and the two tools that only config/proof.tsv lists"""
    out = {v: next(iter(r['files'].values()))[0] for v, r in versions().items()}
    for l in open(os.path.join(ROOT, 'config', 'proof.tsv')):
        if l[0] != '#' and l.strip(): out.setdefault(l.split('\t')[0], l.split('\t')[2])
    return out


def check():
    bad = 0
    for v, sha in programs().items():
        p = path(v, 'restored.exe'); ok = os.path.exists(p) and sha256(p) == sha
        bad += not ok
        print('%-18s %-15s %s' % (v, 'restored.exe', 'ok' if ok else ('WRONG FILE' if os.path.exists(p) else 'missing')))
    return bad


def dll(name, file, asked=True):
    """copies a DLL to its folder. Not ASKED (it stands beside a program): another edition is left where it is, and that is said"""
    folder, sha = DLLS[name]; to = os.path.join(ROOT, folder, name)
    if not os.path.isfile(file): sys.exit('%s: %s is not a file' % (name, file))
    if sha256(file) != sha:
        if asked: sys.exit('%s: %s is another edition (SHA-256 %s); the one that is read here is %s' % (name, file, sha256(file), sha))
        if not os.path.exists(to): print('%s beside it is another edition: not copied' % name)
        return
    if os.path.exists(to) and sha256(to) == sha: return
    os.makedirs(os.path.dirname(to), exist_ok=True); shutil.copyfile(file, to); print('%s <- %s' % (os.path.relpath(to, ROOT), file))


def get(version, file):
    sha = programs().get(version) or sys.exit('unknown version %s: there are %s' % (version, ', '.join(programs())))
    if not os.path.isfile(file): sys.exit('%s: %s is not a file' % (version, file))
    if sha256(file) != sha: sys.exit('%s: %s is not the program this source gives (SHA-256 %s); its own is %s' % (version, file, sha, sha256(file)))
    to = path(version, 'restored.exe'); os.makedirs(os.path.dirname(to), exist_ok=True)
    if not (os.path.exists(to) and os.path.samefile(file, to)): shutil.copyfile(file, to)
    print('%s <- %s' % (os.path.relpath(to, ROOT), file))
    beside = {f.lower(): f for f in os.listdir(os.path.dirname(os.path.abspath(file)))}
    for n in DLLS:
        if n in beside: dll(n, os.path.join(os.path.dirname(os.path.abspath(file)), beside[n]), False)


if __name__ == '__main__':
    a = sys.argv[1:]
    if a == ['--check']: sys.exit(1 if check() else 0)
    if len(a) != 2: sys.exit(__doc__)
    dll(a[0].lower(), a[1]) if a[0].lower() in DLLS else get(*a)
