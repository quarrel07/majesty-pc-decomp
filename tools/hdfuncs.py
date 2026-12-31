#!/usr/bin/env python3
"""Functions of Majesty Gold HD's two programs ("old" = MajestyHD - Old.exe, "hd" = MajestyHD.exe) in the form verfuncs.py gives the 2000 versions.

    python3 tools/hdfuncs.py NAME        writes build/hd/cache/funcs-NAME.pkl

Reads build/hd/files/NAME.exe: any other program put there works the same way (give a VC6 one's library matches in
cache/lib-NAME.tsv, from tools/libmatch.py). The other tools find it by importing this module first: it points verfuncs at the
build/hd/cache and at those two files (MAJESTY_HD: another folder in its place, with files/ and cache/), and teaches it Visual C++ 9's exception tables. The cache holds no game bytes."""
import os, re, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import verfuncs as V
W = V.ROOT if os.path.basename(os.path.dirname(V.ROOT)) != 'ws' else os.path.realpath(os.path.join(V.ROOT, '..', '..', '..'))
HD = os.environ.get('MAJESTY_HD') or os.path.join(W, 'build', 'hd')
OUT = V.OUT = os.path.join(HD, 'cache')
D = os.path.join(HD, 'files')
FILES = {k[:-4]: os.path.join(D, k) for k in (os.listdir(D) if os.path.isdir(D) else ()) if k.endswith('.exe')}
V.path = lambda v, kind: FILES.get(v) or os.path.join(W, 'game', v, kind)
_fi = V.funcinfo


def funcinfo(im, h):
    """as verfuncs', and VC9's thunk: optional cookie checks, then mov eax, info; jmp __CxxFrameHandler3"""
    b = im.bytes(h, 64); i = 0
    if b[:1] != b'\xb8':
        if b[:4] != b'\x8b\x54\x24\x08': return None
        i = b.find(b'\xb8', 4)
        while i > 0 and b[i + 5:i + 6] != b'\xe9': i = b.find(b'\xb8', i + 1)
        if i < 0: return None
    if len(b) < i + 10 or b[i + 5] != 0xe9: return None
    fi = struct.unpack_from('<I', b, i + 1)[0]
    if im.u32(fi) not in (0x19930520, 0x19930521, 0x19930522): return None
    n, um, nt, tm = (im.u32(fi + 4 * k) for k in (1, 2, 3, 4)); un, ca = [], []
    for k in range(n or 0):
        a = im.u32(um + 8 * k + 4)
        if a: un.append(a)
    for k in range(nt or 0):
        nc, hp = im.u32(tm + 20 * k + 12), im.u32(tm + 20 * k + 16)
        for j in range(nc):
            a = im.u32(hp + 16 * j + 12)
            if a: ca.append(a)
    return un, ca


V.funcinfo = funcinfo


def main(v):
    if v == 'hd':  # thunks start at the mov edx, so scan for those too
        fa = re.finditer
        class R:
            def __getattr__(s, n): return getattr(re, n)
            @staticmethod
            def finditer(p, t, *f):
                if p == rb'\xb8....\xe9': p = rb'(?:\x8b\x54\x24\x08|(?<=[\xcc\xc3\x90])\xb8....\xe9)'
                return fa(p, t, *f)
        V.re = R()
    lp = os.path.join(OUT, 'lib-%s.tsv' % v)
    if not os.path.exists(lp): open(lp, 'w').close()
    return V.main(v)


if __name__ == '__main__': main(sys.argv[1])
