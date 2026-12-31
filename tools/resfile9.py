#!/usr/bin/env python3
"""The resources of a program whose section .rsrc holds more than the game's (rgseditor: dialogs, menus, icons, names of texts and of numbers).

    python3 tools/resfile9.py --version rgseditor      lists them, and tests with_manifest() on the program itself

tree(d)                 all its resources, as they stand in the program (tools/rescomp9.py compiles them from src/rgseditor/RGSeditor.rc and holds them against these)
with_manifest(d, text)  the program as mt.exe leaves it: the manifest as a resource more, the whole section written anew as Windows' UpdateResource does (tools/build9.py's, for any tree): the
                        table, all names behind the entries, then the data at multiples of 4, and PADDINGXX up to the end of the file's block"""
import collections, os, struct, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
MANIFEST = 24


def section(d):
    """(offset of the last section's header, its address in memory, its place and bytes in the file)"""
    pe = struct.unpack_from('<I', d, 60)[0]; n, h = struct.unpack_from('<H', d, pe + 6)[0], struct.unpack_from('<H', d, pe + 20)[0]; s = pe + 24 + h + 40 * (n - 1)
    if d[s:s + 5] != b'.rsrc': raise SystemExit('resfile9: .rsrc is not the last section')
    vs, va, rs, rp = struct.unpack_from('<4I', d, s + 8); return s, va, rp, rs


def tree(d):
    """[(type, name, language, bytes, code page)] in the order of the table; a type or name is a number or a text"""
    _, va, rp, _ = section(d); out = []
    def text(x): o = rp + (x & 0x7fffffff); n = struct.unpack_from('<H', d, o)[0]; return bytes(d[o + 2:o + 2 + 2 * n]).decode('utf-16-le')
    def walk(off, key):
        a, b = struct.unpack_from('<HH', d, rp + off + 12)
        for k in range(a + b):
            i, t = struct.unpack_from('<II', d, rp + off + 16 + 8 * k); i = text(i) if i >> 31 else i
            if t >> 31: walk(t & 0x7fffffff, key + (i,))
            else: q, z, cp = struct.unpack_from('<III', d, rp + t); out.append((*key, i, bytes(d[rp + q - va:rp + q - va + z]), cp))
    walk(0, ()); return out


def manifest(d):
    """the text of the manifest in program D"""
    return next(r[3] for r in tree(d) if r[0] == MANIFEST)


def with_manifest(d, text):
    d = bytearray(d); s, va, rp, _ = section(d); pe = struct.unpack_from('<I', d, 60)[0]; opt = pe + 24
    have = [r[:4] for r in tree(d) if r[0] != MANIFEST] + [(MANIFEST, 1, 1033, bytes(text))]; key = lambda x: (isinstance(x, int), x)
    have.sort(key=lambda r: (key(r[0]), key(r[1]), r[2])); T = collections.OrderedDict()
    for t, n, l, data in have: T.setdefault(t, collections.OrderedDict()).setdefault(n, []).append((l, data))
    l1 = 16 + 8 * len(T); l2 = l1 + sum(16 + 8 * len(N) for N in T.values()); l3 = l2 + sum(16 + 8 * len(L) for N in T.values() for L in N.values()); names, at = b'', {}
    base = l3 + 16 * len(have)
    def ident(x):
        nonlocal names
        if isinstance(x, int): return x
        if x not in at: at[x] = base + len(names); names += struct.pack('<H', len(x)) + x.encode('utf-16-le')
        return 0x80000000 | at[x]
    node = lambda E: struct.pack('<IIHHHH', 0, 0, 4, 0, sum(e[0] >> 31 for e in E), sum(not e[0] >> 31 for e in E)) + b''.join(struct.pack('<II', *e) for e in E)
    A, B, C, data = [], [], [], []; p1, p2, p3 = l1, l2, l3
    for t, N in T.items():
        A.append((ident(t), 0x80000000 | p1)); p1 += 16 + 8 * len(N); E = []
        for n, L in N.items():
            E.append((ident(n), 0x80000000 | p2)); p2 += 16 + 8 * len(L); F = []
            for l, x in L: F.append((l, p3)); p3 += 16; data.append(x)
            C.append(node(F))
        B.append(node(E))
    names += b'\0' * (-len(names) % 4); fill = b'PADDINGXXPADDING'; entries = body = b''; first = base + len(names)
    for x in data: entries += struct.pack('<4I', va + first + len(body), len(x), 1252, 0); body += x + fill[:-len(x) % 4]
    new = node(A) + b''.join(B) + b''.join(C) + entries + names + body; used = len(new); size = used + 511 & ~511; new += (fill * (size // 16 + 1))[:size - used]
    n = struct.unpack_from('<H', d, pe + 6)[0]; st = opt + struct.unpack_from('<H', d, pe + 20)[0]; struct.pack_into('<4I', d, s + 8, used, va, size, rp); struct.pack_into('<I', d, opt + 116, used)
    struct.pack_into('<I', d, opt + 8, sum(struct.unpack_from('<I', d, st + 40 * k + 16)[0] for k in range(n) if d[st + 40 * k + 36] & 0x40)); struct.pack_into('<I', d, opt + 56, va + used + 4095 & ~4095)
    return d[:rp] + new


if __name__ == '__main__':
    import v9
    from versions import path
    d = open(path(v9.V, v9.exe()), 'rb').read(); T = tree(d); s, va, rp, rs = section(d); c = collections.Counter(); z = collections.Counter()
    for t, n, l, x, cp in T: c[t] += 1; z[t] += len(x)
    print('%d resources: %s; code pages %s, languages %s' % (len(T), ', '.join('%s: %d, %d bytes' % (t, c[t], z[t]) for t in c), sorted({r[4] for r in T}), sorted({r[2] for r in T})))
    new = with_manifest(d, next(r[3] for r in T if r[0] == MANIFEST)); bad = [i for i in range(max(len(new), len(d))) if i >= len(new) or i >= len(d) or new[i] != d[i]]
    print('with_manifest() on the program itself: %s' % ('the same file' if not bad else '%d bytes differ, first at %x: %s, original %s' % (len(bad), bad[0], bytes(new[bad[0]:bad[0] + 16]).hex(), d[bad[0]:bad[0] + 16].hex())))
