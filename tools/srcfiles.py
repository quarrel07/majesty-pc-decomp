#!/usr/bin/env python3
"""The one list of the files of src/: every tool that wants them asks here, so none needs to know in which folder a file stands or how it is called.

names(kinds)    the base names of the game's shared files (all of src/ but the folders that belong to one program or one library, APART), in the order of their names. The order does not depend on
                the folders; a tool whose result depends on it at all has to sort by something of its own (an address)
files(kinds)    the same files with their whole paths
path(name)      the whole path of a file by its base name ('MenuMain.cpp'), by its path in src/ ('game/ui/MenuMain.cpp') or in the tree ('src/game/ui/MenuMain.cpp'); src/NAME if there is none. No base name stands
                twice among the shared files (--check); a program's own file is found by its folder, or by its base name if no shared file has it
beside(d, h)    the place of a trial's own copy of a header in the trial's folder D
rel(name)       'src/game/ui/MenuMain.cpp': how the tables name it
name(path)      'game/ui/Foo.h': how an #include line names it
order(x)        the key to go through them by where the first one counts: the address, not the name
source(name)    the source file of such an object
obj(path)       'src_Foo.obj': the name of its compiled object in build/match-VERSION; 'src_soundedit_Foo.obj' of a program's own file

    python3 tools/srcfiles.py --check       no base name stands twice; every #include "..." of our own is found by its path from src/ (or beside the file)"""
import os, re, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, 'src')
APART = ('tls', 'amstrmid', 'automenu', 'soundedit', 'gplbcc', 'rgseditor', 'bink', 'implib', 'vc9')        # (not the folders inside them: src/tls/in_game holds files of the game)
_all = {}


def _read(src):
    """({folder: its files}, {base name: path} of the shared files, the same of the others)"""
    dirs, shared, other = {}, {}, {}
    for dp, dn, fs in os.walk(src):
        dn.sort(); r = os.path.relpath(dp, src).replace(os.sep, '/')
        for f in sorted(fs):
            if f[0] == '.': continue
            (other if r in APART or r.startswith(('vc9/', 'bink/', 'implib/')) else shared).setdefault(f, os.path.join(dp, f))
    return shared, other


def _now(again=False):
    if again or SRC not in _all: _all[SRC] = _read(SRC)
    return _all[SRC]


def names(kinds=('.cpp', '.c', '.asm', '.h', '.inl')):
    return sorted(f for f in _now(True)[0] if f.endswith(kinds))


def files(kinds=('.cpp', '.c', '.asm', '.h', '.inl')):
    s = _now(True)[0]; return [s[f] for f in sorted(s) if f.endswith(kinds)]


def path(name):
    if os.path.isabs(name): return name
    name = name[4:] if name.startswith('src/') else name; p = os.path.join(SRC, name)
    if '/' in name or os.path.exists(p): return p
    for again in (False, True):
        for d in _now(again):
            if name in d and os.path.exists(d[name]): return d[name]
    return p


def below(path, start=None):
    """a path from START, or from the repository's folder, with / on Windows too: as config/ names the files"""
    return os.path.relpath(path, start or ROOT).replace(os.sep, '/')


def name(path):
    return os.path.relpath(path, SRC).replace(os.sep, '/')


def rel(f):
    """'src/game/ui/MenuMain.cpp' of a base name (or a path), as the tables have it"""
    return 'src/' + name(path(f))


def beside(folder, h):
    """the place of a trial's own copy of a header in the trial's FOLDER: its path from src/, as the #include lines say it (the folders are made)"""
    p = os.path.join(folder, name(path(h))); os.makedirs(os.path.dirname(p), exist_ok=True); return p


def obj(path):
    p = path if os.path.isabs(path) else os.path.join(ROOT, path) if path.startswith('src/') else globals()['path'](path)
    return stem(p) + '.obj'


def stem(p):
    """'src_Foo' of a shared file wherever it stands, 'src_soundedit_Foo' of a program's own, 'build_try9_x_Foo' of a trial elsewhere: the name of what is made from it"""
    r = os.path.relpath(p, SRC).replace(os.sep, '/'); d = os.path.dirname(r); n = os.path.splitext(os.path.basename(r))[0]
    if r[:3] == '../': return os.path.splitext(os.path.relpath(p, ROOT))[0].replace(os.sep, '_')
    return 'src_' + (d.replace('/', '_') + '_' if d in APART or d.startswith(('vc9/', 'bink/', 'implib/')) else '') + n


def source(objname):
    """the source file of a compiled object (obj()'s other direction), or None"""
    if ('obj', SRC) not in _all: _all['obj', SRC] = {obj(os.path.join(dp, f)): os.path.join(dp, f) for dp, _, fs in os.walk(SRC) for f in sorted(fs, reverse=True) if f.endswith(('.cpp', '.c', '.asm'))}
    return _all['obj', SRC].get(objname)


def _addresses():
    p = os.path.join(ROOT, 'config', 'file_addresses.tsv')
    if ('at', SRC) not in _all:
        d = dict(l.rstrip('\n').split('\t')[:2] for l in open(p) if l[0] != '#') if os.path.exists(p) else {}
        for dp, _, fs in os.walk(SRC):          # (a file not named yet says it itself)
            for f in fs:
                if re.fullmatch(r'obj_(v\d+_)?[0-9a-f]{8}\.\w+', f): d.setdefault('src/' + name(os.path.join(dp, f)), f.rsplit('.', 1)[0])
        _all['at', SRC] = d, {}
        for f, a in d.items():
            if f.endswith(('.cpp', '.asm', '.c')) or a not in _all['at', SRC][1]: _all['at', SRC][1][a] = f
    return _all['at', SRC]


def address(path):
    """'obj_v26_004c9970', the address in the program that stands for this source file's object (config/file_addresses.tsv), or None. A file is found by it in a program and in the tables of
    addresses, whatever it is called"""
    return _addresses()[0].get('src/' + name(path if os.path.isabs(path) else globals()['path'](path)))


def at(address, folder=''):
    """'src/game/ui/MenuMain.cpp', the file of such an address; one that nobody has written yet: ADDRESS.cpp in the folder it belongs to"""
    return _addresses()[1].get(address) or 'src/%s%s.cpp' % (folder and folder + '/', address)


def order(x):
    """the key by which source files (or their compiled objects) are gone through wherever two of them can give the same thing and the first one counts: a file's address in the program
    (config/file_addresses.tsv), its own name if it has none. So no result depends on what a file is called or in which folder it stands"""
    b = os.path.basename(x)
    if b.endswith('.obj'): s = source(re.sub(r'\.own(?=\.obj$)', '', b)); return (order(s).replace('/', '_').rsplit('.', 1)[0] + '.obj', b) if s else (b, b)
    p = x if os.path.isabs(x) else globals()['path'](x); r = os.path.relpath(p, SRC).replace(os.sep, '/'); d = os.path.dirname(r); n, e = os.path.splitext(os.path.basename(r))
    own = d in APART or d.startswith(('vc9/', 'bink/', 'implib/'))
    return 'src/' + (d + '/' if own else '') + (_addresses()[0].get('src/' + r) or n) + e


def check():
    bad, at = 0, {}
    for dp, _, fs in os.walk(SRC):
        r = os.path.relpath(dp, SRC).replace(os.sep, '/')
        if r in APART or r.split('/')[0] in ('vc9', 'bink', 'implib'): continue
        for f in fs:
            if f[0] != '.': at.setdefault(f, []).append(name(os.path.join(dp, f)))
    for f, L in sorted(at.items()):
        if len(L) > 1: print('%s stands more than once: %s' % (f, ', '.join(sorted(L)))); bad += 1
    for f in files() + sorted(_now()[1].values()):
        r = name(f)
        if r.split('/')[0] in ('vc9', 'bink', 'implib') or os.path.dirname(r) == 'tls' or not f.endswith(('.cpp', '.c', '.h', '.inl')): continue
        for h in re.findall(r'^[ \t]*#[ \t]*include[ \t]*"([\w./]+)"', open(f, encoding='latin-1').read(), re.M):
            if h.startswith('rw/') or re.fullmatch(r'(v\d+_)?[0-9a-f]{8}\.h', h) or os.path.exists(os.path.join(SRC, h)) or os.path.exists(os.path.join(os.path.dirname(f), h)): continue
            if os.path.basename(h) in _now()[0]: print('%s: #include "%s": that file is %s' % (r, h, name(path(os.path.basename(h))))); bad += 1
    for f in _addresses()[0]:
        if not os.path.exists(os.path.join(ROOT, f)): print('config/file_addresses.tsv: no file %s' % f); bad += 1
    print('srcfiles: %d shared files, %s' % (len(names()), 'all found' if not bad else '%d faults' % bad))
    return bad > 0


if __name__ == '__main__':
    if sys.argv[1:] != ['--check']: print(__doc__); sys.exit(2)
    sys.exit(check())
