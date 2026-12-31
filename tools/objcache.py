#!/usr/bin/env python3
"""Compiled objects kept by everything that goes into them, so that a build compiles only the files that changed.

tools/match.py's compile_one asks here before it starts a compiler. The key is a SHA-256 of: the source as the compiler gets it
(tools/gen_data.py's copy, with the values), every header it can reach through #include "..." or <...> (also those inside an #if),
the compiler's own headers and Rogue Wave's as they are on disk, the compiler's programs, the flags, the version, the short
names it is given (match.py, short_names), and the text of the code that calls it. No path of this checkout is in it: all share the objects. Anything that cannot be followed (an #include of a macro) is
compiled each time. A change in any of them is another key, so an object is never out of date; an old one is only never asked for.

    MAJESTY_FRESH=1     compiles everything, reads and writes nothing here: the build before a merge
    MAJESTY_OBJCACHE    the folder (default: build/objcache of the main folder, one for all work folders)
    python3 tools/objcache.py --test     planted faults
The objects are what Microsoft's compiler made of the source with the game's values: they stay under build/, never in git."""
import hashlib, os, re, shutil, sys, tempfile, threading
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import vctools

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LIMIT = 4 << 30         # bytes; trim() takes the ones unused for longest away above it
INCLUDE = re.compile(rb'^[ \t]*#[ \t]*include\b[ \t]*(.*?)[ \t]*\r?$', re.M)
NAMED = re.compile(rb'^(?:"([^"]+)"|<([^>]+)>)')
_lock, _trees, _files = threading.Lock(), {}, {}
used = {'taken': 0, 'compiled': 0}


def folder():
    return os.environ.get('MAJESTY_OBJCACHE') or os.path.join(ROOT.split('/build/ws/')[0], 'build', 'objcache')


def off():
    return bool(os.environ.get('MAJESTY_FRESH') or vctools.replaced())          # (a research tool's own compiler)


def content(path):
    """(SHA-256, [names in its #include lines] or None if one cannot be followed); read again when size or time differ"""
    st = os.stat(path)
    k = (path, st.st_size, st.st_mtime_ns, st.st_ino)
    if k not in _files:
        b = open(path, 'rb').read()
        names = []
        for l in INCLUDE.findall(b):
            m = NAMED.match(l)
            if not m:
                names = None
                break
            names.append((m.group(1) or m.group(2)).decode('latin-1').replace('\\', '/'))
        _files[k] = hashlib.sha256(b).hexdigest(), names
    return _files[k]


def tree(path):
    """one hash for all files of a folder: names and contents; once per run"""
    path = os.path.realpath(path)
    with _lock:
        if path not in _trees:
            h = hashlib.sha256()
            for dp, dn, fs in os.walk(path):
                dn.sort()
                for f in sorted(fs):
                    p = os.path.join(dp, f)
                    h.update(('%s\0' % os.path.relpath(p, path).replace(os.sep, '/')).encode())
                    h.update(hashlib.sha256(open(p, 'rb').read()).digest())
            _trees[path] = h.hexdigest()
        return _trees[path]


def key(src, dirs, trees, rest, name=None):
    """the key of a compile, or None. SRC: the file the compiler gets; DIRS: folders of headers of our own, in the order of the
    search; TREES: folders whose every file counts; REST: strings (flags, versions, names)"""
    h = hashlib.sha256()
    here = [repr(p)[1:-1] for p in ('Z:' + ROOT.replace('/', '\\'), ROOT)]        # (an option can name a file of this checkout, as /FI does: what the file holds is in TREES)
    for r in rest:
        r = repr(r)
        for p in here: r = r.replace(p, '<here>')
        h.update(r.encode() + b'\0')
    for t in trees: h.update(tree(t).encode())
    seen, todo = set(), [(os.path.abspath(src), name or os.path.basename(src))]
    while todo:
        p, name = todo.pop()
        if p in seen: continue
        seen.add(p)
        c, names = content(p)
        if names is None: return None
        h.update(('%s\0%s\0' % (name, c)).encode())
        for n in names:
            # every place it could come from counts, found or not: a header added in front of another is another key
            for i, d in enumerate([os.path.dirname(p)] + list(dirs)):
                q = os.path.normpath(os.path.join(d, n))
                if os.path.isfile(q):
                    h.update(('%s>%d>%s\0' % (name, i, n)).encode())
                    todo.append((q, n))
    return h.hexdigest()


def take(k, out):
    """puts the kept object of key K at OUT; False if there is none"""
    p = os.path.join(folder(), k[:2], k)
    try:
        shutil.copyfile(p, out)
        os.utime(p)
    except FileNotFoundError:
        return False
    with _lock: used['taken'] += 1
    return True


def keep(k, out):
    d = os.path.join(folder(), k[:2])
    os.makedirs(d, exist_ok=True)
    fd, t = tempfile.mkstemp(dir=d, prefix='new-')
    os.close(fd)
    shutil.copyfile(out, t)
    import vctools; vctools.replace(t, os.path.join(d, k))       # (whole or not at all, with several work folders at once)


def trim(limit=LIMIT):
    """takes the objects unused for longest away until the folder is under LIMIT; bytes left"""
    rows = []
    for dp, _, fs in os.walk(folder()):
        for f in fs:
            if re.fullmatch(r'[0-9a-f]{64}', f):
                p = os.path.join(dp, f)
                try: st = os.stat(p)
                except FileNotFoundError: continue
                rows.append((st.st_mtime, st.st_size, p))
    left = sum(r[1] for r in rows)
    for _, n, p in sorted(rows):
        if left <= limit: break
        try: os.remove(p)
        except FileNotFoundError: pass
        except PermissionError: continue        # (Windows: somebody reads it)
        left -= n
    return left


def test():
    """a change anywhere in what a compile reads must give another key, and the same input the same"""
    with tempfile.TemporaryDirectory() as d:
        w = lambda n, t: (os.makedirs(os.path.dirname(os.path.join(d, n)), exist_ok=True), open(os.path.join(d, n), 'w').write(t))
        w('a/x.cpp', '#include "h.h"\n#if 0\n#include <sub/i.h>\n#endif\n'); w('b/h.h', '#include "j.h"\n'); w('b/j.h', '1\n'); w('b/sub/i.h', '2\n')
        w('sys/s.h', '3\n')
        k = lambda rest=('f',): (_trees.clear(), key(d + '/a/x.cpp', [d + '/b'], [d + '/sys'], rest))[1]
        base, n = k(), 0
        def case(what, good):
            nonlocal n
            print('%-60s %s' % (what, 'ok' if good else 'FAILED')); n += not good
        case('the same input, the same key', k() == base)
        case('other flags', k(('g',)) != base)
        for f, old, new in (('a/x.cpp', None, '#include "h.h"\n#if 0\n#include <sub/i.h>\n#endif\n \n'), ('b/h.h', None, '#include "j.h"\n\n'), ('b/j.h', None, '4\n'),
                            ('b/sub/i.h', None, '5\n'), ('sys/s.h', None, '6\n')):
            old = open(os.path.join(d, f)).read(); w(f, new); case('changed: ' + f, k() != base); w(f, old); case('changed back: ' + f, k() == base)
        w('a/h.h', '7\n'); case('a header in front of the one it had', k() != base); os.remove(d + '/a/h.h')
        w('sys/t.h', ''); case('a new file among the compiler\'s headers', k() != base); os.remove(d + '/sys/t.h')
        case('all as it was', k() == base)
        w('b/j.h', '#include MACRO\n'); case('an #include of a macro: no key', k() is None); w('b/j.h', '1\n')
        os.environ['MAJESTY_OBJCACHE'] = d + '/c'
        w('o', 'object'); keep(base, d + '/o'); case('kept and taken', take(base, d + '/p') and open(d + '/p').read() == 'object')
        case('none for another key', not take('0' * 64, d + '/q'))
        case('trim to nothing', trim(0) == 0 and not take(base, d + '/p'))
    print('all passed' if not n else '%d FAILED' % n)
    return n


if __name__ == '__main__':
    sys.exit(test() if '--test' in sys.argv else print('%.2f GB' % (trim() / 1e9)))
