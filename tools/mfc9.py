#!/usr/bin/env python3
"""What MFC's headers put into every object that includes them, at its places in rgseditor (Visual C++ 2008 SP1, MFC as a DLL).

    MAJESTY_V9=rgseditor python3 tools/mfc9.py

mfcs90.lib's objects bring copies of the same COMDATs. LINK takes the first copy it meets, the program's own; so the build's stand-ins have to carry their names
(tools/build9.py). The first of the program's objects that has them (obj017_own, stdafx) holds them one behind the other in the order of the headers, which is the
order of the library's nolib.obj: copies() goes along that. The variables without a value (.bss) are placed the same way from the start of a stretch that nothing in
the program refers to: FITTED."""
import os, re, struct, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import match

LIB = os.path.join(ROOT, 'build', 'vc', 'atlmfc90sp1', 'lib', 'mfcs90.lib')
START = b'TypeLib\0'                     # the first of them in .rdata
BSS = 0x61cd60, 0x61cdc8                 # (nothing refers there; before and behind it stand the variables of the objects before and behind)
MODELESS = 0x61c828                      # ?WM_DESTROYMODELESS@CDHtmlDialog: stdafx.cpp's object has no room for it, so an earlier object reads <afxdhtml.h>. RGSCommandLine's two variables end at 0061c828 and theApp, aligned to 8, stands at 0061c830: something of 1 to 8 bytes is between them (RGSCommandLine.cpp or RGSeditor.cpp, LIKELY the second)
CLASH = 0x61cdcc                         # ?clash@Inconsistent_definition_of_symbol__ATL_MIXED, the last of stdafx.cpp's


def nolib():
    """the object of mfcs90.lib that __afxForceEXCLUDE asks for"""
    import data9, tempfile
    b, o = open(LIB, 'rb').read(), 8
    while o + 60 <= len(b):
        n = int(b[o + 48:o + 58]); m = b[o + 60:o + 60 + n]; o += 60 + n + (n & 1)
        if m[:2] == b'\x4c\x01' and b'/disallowlib:nafxcw.lib' in m:
            with tempfile.TemporaryDirectory() as d:         # (Windows does not open a file a second time that NamedTemporaryFile holds)
                p = os.path.join(d, 'nolib.obj')
                with open(p, 'wb') as f: f.write(m)
                return match.Obj(p), data9.comdats(p)
    raise SystemExit('mfc9: no nolib.obj in ' + LIB)


def copies(img):
    """{address: (bytes, name, the COMDAT's kind, where in it the name stands)}"""
    o, com = nolib(); u = img.u32; name = {}; out = {}; at = {}
    for n, v, s, ty, cl in o.syms.values():
        if s > 0 and cl == 2: name.setdefault(s, (n, v))
    up = lambda a, ch: (a + (1 << (ch >> 20 & 15) - 1) - 1) & -(1 << (ch >> 20 & 15) - 1) if ch >> 20 & 15 else a
    def put(i, a): at[name[i][0]] = a + name[i][1]; out[a] = (len(o.secs[i - 1][1]), name[i][0], com[i][0], name[i][1])
    r, n = img.secs[1][1] + 0x400000, img.secs[1][0]; blob = img.read(r, n); cur = first = r + blob.index(START); bss = BSS[0]
    for i, s in enumerate(o.secs, 1):
        sec, d, rel, ch = s[:4]
        if not ch & 0x1000 or i not in name or name[i][0][:4] == '??_7': continue
        if sec == '.rdata':
            skip = {k for q, _, _ in rel for k in range(q, q + 4)}; fits = lambda a: a not in out and all(img.read(a + k, 1)[0] == c for k, c in enumerate(d) if k not in skip) and all(u(a + q) == at.get(o.syms[y][0]) for q, y, _ in rel)
            a = next((x for x in range(cur, cur + 16) if up(x, ch) == x and fits(x)), None)
            if a is None:               # (two of them stand elsewhere in this object)
                L = [x for x in range(first, first + 0x400) if up(x, ch) == x and fits(x)]
                if not L or len(d) > 7 and len(L) != 1: raise SystemExit('mfc9: %s: %d places' % (name[i][0], len(L)))
                a = L[0]
            put(i, a); cur = a + len(d)
        elif sec == '.bss': bss = up(bss, ch); put(i, bss); bss += len(d)
    if bss > BSS[1]: raise SystemExit('mfc9: .bss: more than there is room')
    # what stdafx.cpp's own object has and nolib.obj has not: CImage's constants, right behind the last of nolib.obj's (their thirteen values stand there in the header's order), and the place of ?clash,
    # behind the 56 bytes of GDI+'s and MFC's variables, whose last one the initializer 005c11a0 names (0061cdc8). Counting back from there over the object's sections gives BSS's start
    # (in front of the thirteen, in the same order as in the object, the two constants of one byte of ATL's own strings)
    e = max(a + x[0] for a, x in out.items() if x[1][:5] == '?cbNe') + 4; V = [1, 1, 2, 4, 8, 16, 32, 64, 128, 1 << 31, 0, 0x8c, 0x800000ff]
    if img.read(e - 4, 56) != struct.pack('<14I', 0, *V): raise SystemExit('mfc9: CImage: other values at %08x' % e)
    for k, n in enumerate(('createAlphaChannel', 'excludeGIF', 'excludeBMP', 'excludeEMF', 'excludeWMF', 'excludeJPEG', 'excludePNG', 'excludeTIFF', 'excludeIcon', 'excludeOther', 'excludeDefaultLoad', 'excludeDefaultSave', 'excludeValid')):
        out[e + 4 * k] = (4, '?%s@CImage@ATL@@2KB' % n, 2, 0)
    for k, n in enumerate(('?c_bIsMFCDLLTraits@?$_MFCDLLTraitsCheck@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@_CSTRING_IMPL_@ATL@@2_NB', '?c_bIsMFCDLLTraits@?$_MFCDLLTraitsCheck@_WV?$StrTraitATL@_WV?$ChTraitsCRT@_W@ATL@@@ATL@@@_CSTRING_IMPL_@ATL@@2_NB')): out[e - 4 + k] = (1, n, 2, 0)
    for a in [a for a, x in out.items() if x[1][:19] == '?WM_DESTROYMODELESS' or x[1][:20] == '?clash@Inconsistent_']:
        x = out.pop(a)
        out[CLASH if x[1][:6] == '?clash' else MODELESS] = x
    # the type record, what refers to it, the pointer in front of it to a function without anything in it
    by = {n: i for i, (n, _) in name.items()}; T = next(n for n in by if n[:4] == '??_R'and n[4] == '0'); t = img.secs[2][1] + 0x400000 + img.read(img.secs[2][1] + 0x400000, img.secs[2][2]).index(b'.?AUThank_you@') - 8
    r, n = img.secs[1][1] + 0x400000, img.secs[1][0] & -4; W = struct.unpack('<%dI' % (n // 4), img.read(r, n)); V = next(n for n in by if n[:4] == '??_7')
    loc = next(r + 4 * k - 12 for k, x in enumerate(W) if x == t and not W[k - 3]); put(by[V], r + 4 * W.index(loc)); chd = u(loc + 16); arr = u(chd + 12); base = u(arr)
    for n in by:
        if n == T: put(by[n], t)
        elif n[:4] == '??_R': put(by[n], {'4': loc, '3': chd, '2': arr, '1': base}[n[4]])
        elif n == '__pIncludeInitManaged': put(by[n], t - 4); out[u(t - 4)] = (3, '?_AfxInitManaged@@YAHXZ', 2, 0)
        elif n[:6] == '?clash' and o.secs[by[n] - 1][0] == '.data': put(by[n], next(a for a in range(t, t + 128, 4) if u(a) == at[V]))
        elif n[:14] == '?one@Thank_you': put(by[n], u(at[V]))
        elif n[:12] == '??0Thank_you': r = img.secs[0][1] + 0x400000; put(by[n], r + img.read(r, img.secs[0][0]).index(b'\x8b\xc1\xc7\0' + struct.pack('<I', at[V]) + b'\xc3'))
    return out


if __name__ == '__main__':
    import v9
    im = match.Image(os.path.join(ROOT, 'game', v9.V, 'restored.exe')); C = copies(im)
    for a, x in sorted(C.items()): print('%08x %3d %s' % (a, x[0], x[1]))
