#!/usr/bin/env python3
"""Cuts the one .text section of an object compiled without /Gy (every function in it, one behind the other) into one
plain section a function, 1-byte aligned (the first keeps its own alignment): LINK lays the same bytes at the same places,
and the tools can look at each function by itself. Functions with a section of their own stay as they are.

    split(data) -> the object's bytes, cut; the same bytes when nothing is to cut
    python3 tools/objsplit.py --test"""
import struct, sys

ALIGN1, ALIGNS = 0x00100000, 0x00f00000
COMDAT, CODE = 0x1000, 0x20


def split(d):
    mach, ns, ts, psym, nsym, opt, fl = struct.unpack_from('<HHIIIHH', d, 0)
    secs = [list(struct.unpack_from('<8sIIIIIIHHI', d, 20 + opt + 40 * i)) for i in range(ns)]
    syms = []; i = 0
    while i < nsym:
        n, val, sec, typ, cls, aux = struct.unpack_from('<8sIhHBB', d, psym + 18 * i)
        syms.append([i, val, sec, typ, cls, aux]); i += 1 + aux
    cuts = {}
    for si, s in enumerate(secs):
        if not s[9] & CODE or s[9] & COMDAT or not s[3]: continue
        at = sorted({y[1] for y in syms if y[2] == si + 1 and y[3] == 0x20})
        if len(at) < 2: continue
        if at[0] != 0: at = [0] + at
        cuts[si] = at + [s[3]]
    if not cuts: return d
    out, new, place = [], [], {}         # new sections; place: (old section, start) -> new number
    for si, s in enumerate(secs):
        body = d[s[4]:s[4] + s[3]] if s[4] else b''
        rel = [struct.unpack_from('<IIH', d, s[5] + 10 * k) for k in range(s[7])]
        if si not in cuts:
            place[si] = [(0, len(new) + 1)]; new.append((s, body, rel, s[3])); continue
        place[si] = []
        for k, (a, b) in enumerate(zip(cuts[si], cuts[si][1:])):
            h = list(s); h[9] = s[9] if k == 0 else s[9] & ~ALIGNS | ALIGN1
            place[si].append((a, len(new) + 1))
            new.append((h, body[a:b], [(r[0] - a, r[1], r[2]) for r in rel if a <= r[0] < b], b - a))
    if any(len(r) > 0xffff for _, _, r, _ in new): raise SystemExit('objsplit: too many relocations')
    pos = 20 + opt + 40 * len(new); heads = b''; tail = b''
    for h, body, rel, size in new:
        raw = pos + len(tail) if body else 0; tail += body
        rp = pos + len(tail) if rel else 0; tail += b''.join(struct.pack('<IIH', *r) for r in rel)
        heads += struct.pack('<8sIIIIIIHHI', h[0], h[1], h[2], size, raw, rp, 0, len(rel), 0, h[9])
    tab = bytearray(d[psym:psym + 18 * nsym])
    for i, val, sec, typ, cls, aux in syms:
        if sec <= 0: continue
        a, n = [x for x in place[sec - 1] if x[0] <= val][-1]
        if cls == 3 and typ == 0 and aux and sec - 1 in cuts:     # the section's own symbol: its size is the first piece's
            struct.pack_into('<IHH', tab, 18 * (i + 1), new[n - 1][3], len(new[n - 1][2]), 0)
        elif cls == 3 and aux and typ == 0:                       # an associated section's number
            num = struct.unpack_from('<H', tab, 18 * (i + 1) + 12)[0]
            if num: struct.pack_into('<H', tab, 18 * (i + 1) + 12, place[num - 1][0][1])
        struct.pack_into('<Ih', tab, 18 * i + 8, val - a, n)
    return (struct.pack('<HHIIIHH', mach, len(new), ts, pos + len(tail), nsym, opt, fl) + d[20:20 + opt] + heads + tail
            + bytes(tab) + d[psym + 18 * nsym:])


def test():
    # two functions in one section (3 and 5 bytes), the second calls the first; a third section stays
    text = b'\x90\x90\xc3\xe8\0\0\0\0'
    sec = lambda n, size, raw, rel, nrel, ch: struct.pack('<8sIIIIIIHHI', n, 0, 0, size, raw, rel, 0, nrel, 0, ch)
    sym = lambda n, v, s, t, c: struct.pack('<8sIhHBB', n, v, s, t, c, 0)
    p = 20 + 80
    d = (struct.pack('<HHIIIHH', 0x14c, 2, 0, p + 8 + 10 + 4, 3, 0, 0) + sec(b'.text', 8, p, p + 8, 1, 0x60500020)
         + sec(b'.data', 4, p + 18, 0, 0, 0xc0300040) + text + struct.pack('<IIH', 4, 0, 20) + b'abcd'
         + sym(b'_f', 0, 1, 0x20, 2) + sym(b'_g', 3, 1, 0x20, 2) + sym(b'_x', 1, 2, 0, 2) + struct.pack('<I', 4))
    r = split(d)
    ns, ps = struct.unpack_from('<H', r, 2)[0], struct.unpack_from('<I', r, 8)[0]
    s = [struct.unpack_from('<8sIIIIIIHHI', r, 20 + 40 * i) for i in range(ns)]
    y = [struct.unpack_from('<8sIhHBB', r, ps + 18 * i) for i in range(3)]
    ok = (ns == 3 and [x[3] for x in s] == [3, 5, 4] and [x[9] >> 20 & 15 for x in s] == [5, 1, 3]
          and r[s[1][4]:s[1][4] + 5] == text[3:] and struct.unpack_from('<IIH', r, s[1][5]) == (1, 0, 20)
          and [(x[1], x[2]) for x in y] == [(0, 1), (0, 2), (1, 3)] and split(r) == r)
    print('objsplit: %s' % ('ok' if ok else 'FAILED')); return 0 if ok else 1


if __name__ == '__main__':
    if sys.argv[1:] != ['--test']: raise SystemExit(__doc__)
    sys.exit(test())
