#!/usr/bin/env python3
"""What the tools for the two Rogue Wave DLLs (tls7012d.dll, tls7015d.dll) share: reading a DLL (sections, exports,
relocated fields, functions, link thunks), compiling one source of src/tls both ways, and the names worked out so far.

The DLLs and the library's headers are the user's own (inputs()); prepare() links them into build/tls. Neither is ever committed. config/<dll>/functions.tsv: address, end, kind, name."""
import bisect, functools, os, re, shutil, struct, sys
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.dirname(HERE)
sys.path.insert(0, HERE)
from peinfo import PE
import match, vctools

DLLS = {'rel': 'tls7012d', 'dbg': 'tls7015d'}
OPTS = {'rel': ['/Od', '/MD'], 'dbg': ['/Od', '/MDd', '/D_DEBUG', '/DRWDEBUG']}
COMMON = ['/nologo', '/c', '/GX', '/DWIN32', '/D_WINDOWS', '/D_RWTOOLSDLL', '/D_RWBUILDTOOLSDLL', '/D_RWBUILDDLL']
OUT = os.path.join(ROOT, 'build', 'tls')
# The length of the name of the folder with src/tls's headers, as CL_FOLDER is for the game's files (tools/match.py). FITTED: the lengths of names
# decide what the compiler has where in memory, and with it the order of the thunks it makes itself (bstream, pstream, estream, dllfact).
NAME = {'rel': 9, 'dbg': 12}
# the compiler library's headers that RTM's disc has under short names only
LONG = {'algorithm': 'ALGRITHM', 'exception': 'XCEPTION', 'functional': 'FCTIONAL', 'stdexcept': 'STDXCEPT', 'streambuf': 'STREAMBF', 'strstream': 'STRSTREM'}


@functools.lru_cache(None)
def srcdir():
    """the library's own folder as its assert messages have it, read from the user's debug DLL; its drive is build/tls/c"""
    d = open(os.path.join(inputs()[0], DLLS['dbg'] + '.dll'), 'rb').read()
    L = {m.group(1).decode('latin-1') for m in re.finditer(rb'\0([A-Za-z]:[\x20-\x7e]+)\\\w+\.cpp\0', d)}
    if len(L) != 1: raise SystemExit('tls: the folder of the library\'s sources is not in %s.dll as expected: %s' % (DLLS['dbg'], sorted(L)))
    return L.pop()


def src():
    """the same folder here: tools/tlsdata.py writes src/tls into it"""
    return os.path.join(OUT, 'c', *re.split(r'[\\/]', srcdir()[3:]))


def __getattr__(name):          # (T.SRC, T.SRCDIR: read when first asked for, so that this file can be used without the DLLs)
    if name == 'SRC': return src()
    if name == 'SRCDIR': return srcdir()
    raise AttributeError(name)


class Dll:
    def __init__(self, kind):
        self.kind, self.name = kind, DLLS[kind]
        self.d = d = open(os.path.join(OUT, self.name + '.dll'), 'rb').read(); self.pe = p = PE(d); self.base = p.base
        self.secs = [(n, p.base + va, vs, rp, rs) for n, va, vs, rp, rs, _ in p.sec]
        self.t0 = self.secs[0][1]; self.t1 = self.t0 + self.secs[0][2]
        r = p.dir(0)[0]; o = p.off(r); _, _, _, nn, f, names, ords = struct.unpack_from('<IIIIIII', d, o + 12)
        self.exp = {}; self.at_name = {}
        for i in range(nn):
            k = struct.unpack_from('<H', d, p.off(ords) + 2 * i)[0]
            n = p.text(p.u32(p.off(names) + 4 * i)); a = self.real(p.base + p.u32(p.off(f) + 4 * k))
            if n == 'RWbsearch': n = '_RWbsearch'  # exported without the C underscore
            self.exp[n] = a; self.at_name.setdefault(a, n)
        self.rel = set(); r, n = p.dir(5); q = p.off(r); e = q + n
        while q < e:
            page, size = struct.unpack_from('<II', d, q)
            if not size: break
            for i in range(8, size, 2):
                w = struct.unpack_from('<H', d, q + i)[0]
                if w >> 12 == 3: self.rel.add(p.base + page + (w & 4095))
            q += size
        self.rels = sorted(self.rel)
        self.imp = {}; q = p.off(p.dir(1)[0])
        while True:
            ilt, _, _, nm, iat = struct.unpack_from('<IIIII', d, q); q += 20
            if not nm: break
            t = p.off(ilt); k = 0
            while p.u32(t):
                self.imp[p.base + iat + 4 * k] = p.text(p.u32(t) + 2); t += 4; k += 1
        self.funcs = []; fn = os.path.join(ROOT, 'config', self.name, 'functions.tsv')
        if os.path.exists(fn):
            for l in open(fn):
                if l[0] != '#':
                    a, b, k, n = l.rstrip('\n').split('\t'); a, b = int(a, 16), int(b, 16)
                    self.funcs.append((a, b, k)); 
                    if n: self.at_name.setdefault(a, n); self.exp.setdefault(n, a)
        self.starts = [f[0] for f in self.funcs]

    def off(self, a):
        for n, va, vs, rp, rs in self.secs:
            if va <= a < va + rs: return rp + a - va
        return None

    def at(self, a, n):
        o = self.off(a); return self.d[o:o + n] if o is not None else b'\0' * n

    def u32(self, a):
        return struct.unpack('<I', self.at(a, 4))[0]

    def cstr(self, a):
        o = self.off(a); return self.d[o:self.d.index(b'\0', o)]

    def in_text(self, a): return self.t0 <= a < self.t1

    def real(self, a):
        """the function itself, behind the link's jumps"""
        while self.in_text(a) and self.at(a, 1) == b'\xe9': a = a + 5 + struct.unpack('<i', self.at(a + 1, 4))[0]
        return a

    def imported(self, a):
        """the import behind a jump through the address table, or None"""
        return self.imp.get(self.u32(a + 2)) if self.in_text(a) and self.at(a, 2) == b'\xff\x25' else None

    def func(self, a):
        i = bisect.bisect_right(self.starts, a) - 1
        return self.funcs[i] if i >= 0 and a < self.funcs[i][1] else None


def inputs():
    """(the folder with the user's own tls7012d.dll and tls7015d.dll, the one with rw/: the library's headers, in the edition for these DLLs). Both are $MAJESTY_TLS or
    the line in build/tls.path; else the DLLs stand in game/tls or build/tls-inputs and rw/ in build/tls-inputs, of this checkout or of the main one it stands in"""
    f = os.path.join(ROOT, 'build', 'tls.path'); at = os.environ.get('MAJESTY_TLS') or (os.path.exists(f) and open(f).read().strip())
    tops = (ROOT, ROOT.split('/build/')[0]); c = [at] if at else [os.path.join(r, 'build', 'tls-inputs') for r in tops]; out = []
    for L, need, how in ((c if at else [os.path.join(r, 'game', 'tls') for r in tops] + c, ('tls7012d.dll', 'tls7015d.dll'), 'tools/getgame.py copies them'), (c, ('rw/compiler.h',), 'tools/rw7/adjust.py --dll makes it')):
        got = [d for d in L if all(os.path.exists(os.path.join(d, x)) for x in need)]
        if not got: raise SystemExit('tls: no folder with %s (%s; looked in %s)' % (' and '.join(need), how, ', '.join(L)))
        out.append(os.path.abspath(got[0]))
    return out


def prepare():
    """build/tls from the user's own files: copies of the DLLs and of the six headers of RTM's own that need their long names, links to the library's headers"""
    dlls, d = inputs(); rtm = os.path.join(ROOT, 'build', 'vc', 'msvc60rtm', 'VC98', 'INCLUDE')
    os.makedirs(os.path.join(OUT, 'long'), exist_ok=True); os.makedirs(src(), exist_ok=True); os.makedirs(os.path.join(OUT, 'rwinc'), exist_ok=True)
    links = [(os.path.join(OUT, n + '.dll'), os.path.join(dlls, n + '.dll')) for n in DLLS.values()]
    links += [(os.path.join(OUT, 'rwinc', 'rw'), os.path.join(d, 'rw')), (os.path.join(src(), 'rw'), os.path.join(d, 'rw'))]
    links += [(os.path.join(OUT, 'long', a), os.path.join(rtm, b)) for a, b in LONG.items()]
    for p, to in links:
        if os.path.isfile(to): shutil.copyfile(to, p)
        elif os.path.lexists(p) and not vctools.is_link(p): raise SystemExit('tls: %s is in the way (a link to %s belongs there)' % (p, to))
        else: vctools.link(to, p)


def compile_(source, kind, extra=(), out=None, keep=False):
    """-> (object's bytes or None, the compiler's text). Compiled in a folder of links (match.py, short_names), so that no name the compiler
    gets depends on where the checkout is: what it has in memory decides the order of some functions it makes itself"""
    b = os.path.join(OUT, 'obj', kind); os.makedirs(b, exist_ok=True)
    stem = os.path.splitext(os.path.basename(source))[0]; obj = os.path.join('obj', kind, (out or stem) + '.obj')
    if os.path.exists(os.path.join(OUT, obj)): os.unlink(os.path.join(OUT, obj))
    cwd, w = match.short_names(NAME[kind], b, os.path.join(ROOT, 'src', 'tls'), 'rtm', vctools.win(os.path.join(OUT, 'long')), out or stem,
                               [os.path.join(OUT, 'c'), os.path.dirname(os.path.abspath(source))], os.path.join(OUT, 'rwinc'))
    r = vctools.run('rtm', 'cl', [*COMMON, *OPTS[kind], *extra, '/I.', '/FIcfg\\rw_config.h', '/I' + 's' * NAME[kind], '/I' + srcdir(),
                       '/Fo' + w(os.path.join(OUT, obj)), (srcdir() + '\\' + stem + '.cpp') if keep else w(source)], cwd, 'pre', short=True, folders={'C': 'm0'}, timeout=120)
    p = os.path.join(OUT, obj)
    return (open(p, 'rb').read() if os.path.exists(p) else None), (r.stdout + r.stderr).decode('latin-1')
