#!/usr/bin/env python3
"""Where every byte of the built binkw32.dll comes from, and what the build reads from the original.

    python3 tools/bink_account.py [--places] [--test]

Run after tools/binkbuild.py; only a build that is IDENTICAL and has all its objects as the compiler wrote them is accounted for.
- A section of an object, ours or the runtime library's, is where LINK's map has one of its names, or where an address in a
  section already placed points. What nothing names stands behind the section before it in our objects; in the library's, at the
  only place still free where its bytes and its addresses fit. A section counts only if its bytes are the image's there, outside
  the places LINK fills in.
- Values are the places tools/bink_data.py reads (the marks DATA in src/bink/); resources are what tools/coffw.py write_res reads.
- LINK's own: headers, import and export tables, jumps to imports, .reloc, and 00, 90 or CC between two pieces.
Whatever has no such proof is UNKNOWN and listed; exit 0 only if there is none.
Then the other way round: the inputs of the link that are read from the original (values, resources, time stamp) are made once
more from a copy in which every other byte is turned over. They have to come out the same.
--places lists the pieces; --test plants faults."""
import collections, os, re, shutil, struct, sys, tempfile

HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.dirname(HERE)
sys.path.insert(0, HERE)
import bink, bink_data, binkbuild, coffw

C, CPP, ASM = 'compiled from src/bink (C)', 'compiled from src/bink (C++)', 'assembled from src/bink'
VALUES, RES, STAMP = 'read from the DLL: values of variables and tables', 'read from the DLL: what the resources hold', 'read from the DLL: the time stamp'
LIB, LINK, FILL, UNKNOWN = "Microsoft's runtime library", "LINK's own: headers, tables, jumps, .reloc", 'fill between pieces and at the ends', 'UNKNOWN'
ORDER = [C, CPP, ASM, VALUES, RES, STAMP, LIB, LINK, FILL, UNKNOWN]
WHO = {'c': C, 'c++': CPP, 'asm': ASM}


def members(path):
    """{name: object} of an archive"""
    d = open(path, 'rb').read(); at, longs, out = 8, b'', {}
    while at + 60 <= len(d):
        name, size = d[at:at + 16].decode('latin1').rstrip(), int(d[at + 48:at + 58]); body = d[at + 60:at + 60 + size]
        if name == '//': longs = body
        elif name != '/':
            if name[0] == '/': i = int(name[1:]); name = longs[i:].split(b'\0')[0].split(b'/\n')[0].decode('latin1')
            out.setdefault(re.split(r'[\\/]', name.rstrip('/'))[-1].lower(), body)
        at += 60 + size + (size & 1)
    return out


def read_map(path):
    """{(object or None, name): address}"""
    out = {}
    for m in re.finditer(r'^ [0-9a-f]{4}:[0-9a-f]{8}\s+(\S+)\s+([0-9a-f]{8}) (?:f|  )(?: i| )?\s+(\S+)\s*$', open(path, errors='replace').read(), re.M):
        out[m.group(3).split(':')[-1].lower() if m.group(3) != '<common>' else None, m.group(1)] = int(m.group(2), 16)
    return out


class Piece:
    def __init__(self, owner, origin, body):
        self.owner, self.origin = owner, origin; self.secs, syms = coffw.read_obj(body); self.index, k = {}, 0
        for s in syms: self.index[k] = s; k += 1 + len(s[5]) // 18
        self.syms = syms; self.at = {}


class Account:
    def __init__(self, im, folder=binkbuild.OUT):
        self.im = im; self.folder = folder; self.map = read_map(os.path.join(folder, 'binkw32.map')); self.notes = []
        lib = members(os.path.join(binkbuild.VC, 'VC98', 'LIB', 'LIBC.LIB')); self.pieces = []
        for o in binkbuild.objects(): self.pieces.append(Piece(o['name'] + '.obj', WHO[o['kind']], open(os.path.join(folder, o['name'] + '.obj'), 'rb').read()))
        mine = {p.owner for p in self.pieces}
        asked = {s[0] for p in self.pieces for s in p.syms if s[2] == 0 and s[4] == 2}      # a function LINK left out can ask for a member too (floor)
        names = [n for n in lib if n not in mine and lib[n][:2] == b'\x4c\x01' and (any(o == n for o, _ in self.map) or asked & set(coffw.public(lib[n])))]
        for n in sorted(names, key=lambda n: min([a for (o, _), a in self.map.items() if o == n] or [0])): self.pieces.append(Piece(n, LIB, lib[n]))
        self.place()

    def fits(self, p, k, a):
        """is section k of p, outside its addresses, what the image has at a?"""
        name, data, flags, rel = p.secs[k]
        if flags & 0x80: return True
        holes = {r[0] + i for r in rel for i in range(4)}
        try: got = self.im.read(a, len(data))
        except KeyError: return False
        return all(x == y or i in holes for i, (x, y) in enumerate(zip(data, got)))

    def usable(self, p, k): return len(p.secs[k][1]) and not p.secs[k][2] & 0x02000a00 and not p.secs[k][0].startswith('.debug')

    def put(self, p, k, a, why):
        if k in p.at or not self.usable(p, k): return False
        if not self.fits(p, k, a): self.notes.append('%s, section %d (%s): other bytes at %x (%s)' % (p.owner, k + 1, p.secs[k][0], a, why)); return False
        p.at[k] = a; return True

    def place(self):
        todo = []; name = {n for _, n in self.map}
        for p in self.pieces:
            for s in p.syms:
                if s[2] > 0 and (p.owner, s[0]) in self.map and self.put(p, s[2] - 1, self.map[p.owner, s[0]] - s[1], 'the map'): todo.append((p, s[2] - 1))
        while todo:
            p, k = todo.pop()
            for off, i, typ in p.secs[k][3]:
                s = p.index[i]
                if s[2] <= 0 or s[2] - 1 in p.at or typ not in (6, 20): continue
                a = p.at[k] + off; v = struct.unpack('<i', self.im.read(a, 4))[0]; add = struct.unpack_from('<i', p.secs[k][1], off)[0]
                t = ((v if typ == 6 else a + 4 + v) - add - s[1]) & 0xffffffff
                if any(x[4] == 2 and x[0] in name and (p.owner, x[0]) not in self.map for x in p.syms if x[2] == s[2]): continue      # LINK took another object's
                if self.put(p, s[2] - 1, t, 'an address in section %d' % (k + 1)): todo.append((p, s[2] - 1))
        for part in ('.text', '.rdata', '.data'):       # what nothing names: behind the section before it; a COMDAT nobody uses is not in the image
            end = None
            for p in self.pieces:
                if p.origin == LIB: break
                for k, (n, data, flags, rel) in enumerate(p.secs):
                    if n != part or not self.usable(p, k): continue
                    if k not in p.at and not flags & 0x1000 and end is not None:
                        step = 1 << max(0, (flags >> 20 & 15) - 1); self.put(p, k, (end + step - 1) & -step, 'behind the one before')
                    if k in p.at: end = p.at[k] + len(data)

        for p in self.pieces:
            for k, (n, data, flags, rel) in enumerate(p.secs):
                if p.origin != LIB or k in p.at or not self.usable(p, k) or flags & 0x1080 or n not in ('.text', '.rdata', '.data') and n[:4] != '.CRT': continue
                at = self.free(p, k, n)
                if len(at) == 1: self.put(p, k, at[0], 'the only free place')

    def free(self, p, k, name):
        """the places where section k of p could stand: nothing else there, its bytes and the addresses in it right"""
        s, vs, rp, rs = self.im.sec['.data' if name[:4] == '.CRT' else name]; n = len(p.secs[k][1]); step = 1 << max(0, (p.secs[k][2] >> 20 & 15) - 1); out = []
        used = [(a, a + len(q.secs[j][1])) for q in self.pieces for j, a in q.at.items()]
        if name[:4] == '.CRT':          # LINK sorts these by name
            same = sorted((q.secs[j][0], a) for q in self.pieces for j, a in q.at.items() if q.secs[j][0][:4] == '.CRT'); low = [a for m, a in same if m <= name]; high = [a for m, a in same if m > name]
            lo, hi = (max(low) if low else s), (min(high) if high else s + 0x40)
        else: lo, hi = s, s + min(vs, rs) - n + 1
        for a in range(lo, hi, step):
            if any(x < a + n and a < y for x, y in used) or not self.fits(p, k, a): continue
            ok = True
            for off, i, typ in p.secs[k][3]:
                t = p.index[i]
                if typ == 6 and a + off not in self.im.relocs: ok = False
                elif typ == 6 and t[2] > 0 and t[2] - 1 in p.at and self.im.u32(a + off) != p.at[t[2] - 1] + t[1] + struct.unpack_from('<i', p.secs[k][1], off)[0]: ok = False
            if ok: out.append(a)
        return out

    def origins(self):
        """[origin of each byte of the file]"""
        im, d = self.im, self.im.d; out = [None] * len(d); pe = struct.unpack_from('<I', d, 0x3c)[0]

        def mark(a, n, origin, over=False):
            for s, vs, rp, rs in im.sec.values():
                if s <= a < s + max(vs, rs):
                    for i in range(rp + a - s, min(rp + a - s + n, rp + rs)):
                        if out[i] is not None and not over and out[i] != origin: raise SystemExit('bink_account: two origins at file offset %x' % i)
                        out[i] = origin
                    return
        for p in self.pieces:
            for k, a in p.at.items():
                if not p.secs[k][2] & 0x80: mark(a, len(p.secs[k][1]), p.origin)
        for path in self.sources():
            for a, kind, n, _ in bink_data.declared(path):
                size = struct.calcsize(bink_data.KINDS[kind]); near = set(im.relocs_in(a, a + n * size)) if kind == 'macros' else ()
                for i in range(n):
                    if a + size * i not in near: mark(a + size * i, size, VALUES, True)
        for i in range(struct.unpack_from('<I', d, pe + 24 + 60)[0]): out[i] = LINK        # the headers
        for a, vs, rp, rs in (im.sec['.reloc'], im.sec['.rsrc']): out[rp:rp + vs] = [LINK] * vs
        for a, n in resources(d, im.read): mark(a, n, RES, True)
        for i in (0, 1, 12):                            # exports, imports, the addresses of the imports
            r, n = struct.unpack_from('<II', d, pe + 24 + 96 + 8 * i)
            if i == 1: n = struct.unpack_from('<I', d, pe + 24 + 96)[0] - r      # all that LINK gathers from the import libraries, up to the exports
            mark(bink.BASE + r, n, LINK)
        for a in self.map.values():                     # jmp [an import]
            if im.read(a, 2) == b'\xff\x25' and im.u32(a + 2) in im.imports and out[im.sec['.text'][2] + a - bink.TEXT] is None: mark(a, 6, LINK)
        t = struct.pack('<I', binkbuild.stamp(im)); out[pe + 8:pe + 12] = [STAMP] * 4
        e = im.sec['.rdata']; r = struct.unpack_from('<I', d, pe + 24 + 96)[0]; e = e[2] + bink.BASE + r - e[0] + 4
        if d[e:e + 4] == t: out[e:e + 4] = [STAMP] * 4
        i = 0
        while i < len(out):
            if out[i] is not None: i += 1; continue
            j = i
            while j < len(out) and out[j] is None: j += 1
            kinds = set(d[i:j]); out[i:j] = [FILL if len(kinds) == 1 and kinds <= {0, 0x90, 0xcc} else UNKNOWN] * (j - i); i = j
        return out

    def sources(self): return [os.path.join(bink_data.SRC, f) for f in sorted(os.listdir(bink_data.SRC)) if f.endswith(('.c', '.cpp', '.h', '.asm'))]


def resources(d, read):
    """[(address, size)] of what each resource holds"""
    pe = struct.unpack_from('<I', d, 0x3c)[0]; rva, size = struct.unpack_from('<II', d, pe + 24 + 96 + 16); tree = read(bink.BASE + rva, size); out = []

    def walk(o):
        for k in range(sum(struct.unpack_from('<HH', tree, o + 12))):
            p = struct.unpack_from('<I', tree, o + 16 + 8 * k + 4)[0]
            if p >> 31: walk(p & 0x7fffffff)
            else: a, n = struct.unpack_from('<II', tree, p); out.append((bink.BASE + a, n))
    walk(0); return out


class Turned:
    """the original with every byte turned over that the build does not say it reads"""
    def __init__(self, im, spans):
        keep = bytearray(len(im.d)); pe = struct.unpack_from('<I', im.d, 0x3c)[0]
        for a, n in spans:
            for s, vs, rp, rs in im.sec.values():
                if s <= a < s + max(vs, rs): keep[rp + a - s:rp + a - s + n] = b'\1' * n
        keep[0x3c:0x40] = keep[pe + 8:pe + 12] = b'\1' * 4; keep[pe + 24 + 96 + 16:pe + 24 + 96 + 24] = b'\1' * 8     # where the header is, the stamp, where the resources are
        self.d = bytes(x if k else x ^ 0xff for x, k in zip(im.d, keep)); self.sec = im.sec; self.relocs_in = im.relocs_in; self.left = keep.count(0)

    read, u32 = bink.Image.read, bink.Image.u32


def reads(im, spans, folder=binkbuild.OUT):
    """the inputs of the link made from the turned copy: [(what, the same?)], and how many bytes were turned"""
    pe = struct.unpack_from('<I', im.d, 0x3c)[0]; rva, size = struct.unpack_from('<II', im.d, pe + 24 + 96 + 16)
    t = Turned(im, spans + [(bink.BASE + rva, size)]); out = []; inc = bink_data.INC
    with tempfile.TemporaryDirectory(dir=os.path.join(ROOT, 'build')) as tmp:
        bink_data.INC = tmp
        try: bink_data.make(t)
        finally: bink_data.INC = inc
        names = [n for p in sorted(os.listdir(bink_data.SRC)) if p.endswith(('.c', '.cpp', '.h', '.asm')) for _, _, _, n in bink_data.declared(os.path.join(bink_data.SRC, p))]
        same = [open(os.path.join(tmp, 'data', n + '.inc')).read() == open(os.path.join(inc, 'data', n + '.inc')).read() for n in names]
        out.append(('%d files of values' % len(names), all(same)))
        coffw.IMAGE_BASE = bink.BASE; res = os.path.join(tmp, 'x.res'); coffw.write_res(t.d, t.read, res)
        out.append(('the resources', open(res, 'rb').read() == open(os.path.join(folder, 'binkw32.res'), 'rb').read()))
    out.append(('the time stamp', binkbuild.stamp(t) == binkbuild.stamp(im)))
    return out, t.left


def spans(im):
    """[(address, size)] of the places marked DATA, the addresses among them left out"""
    out = []
    for p in sorted(os.listdir(bink_data.SRC)):
        if not p.endswith(('.c', '.cpp', '.h', '.asm')): continue
        for a, kind, n, _ in bink_data.declared(os.path.join(bink_data.SRC, p)):
            size = struct.calcsize(bink_data.KINDS[kind]); near = set(im.relocs_in(a, a + n * size)) if kind == 'macros' else ()
            out += [(a + size * i, size) for i in range(n) if a + size * i not in near]
    return out


def copied(folder=binkbuild.OUT):
    """the objects of the link that are not, byte for byte, what the compiler or the assembler wrote"""
    import binkmatch
    out = []
    for o in binkbuild.objects():
        p, q = os.path.join(binkmatch.OBJ, o['name'] + '.obj'), os.path.join(folder, o['name'] + '.obj')
        if os.path.isfile(p):
            b = open(p, 'rb').read()
            if (binkbuild.as_masm(b) if o['kind'] == 'asm' else b) == open(q, 'rb').read(): continue
        out.append(o['name'])
    return out


def main(argv):
    im = bink.Image(); exe = os.path.join(binkbuild.OUT, 'binkw32.dll')
    if not os.path.isfile(exe) or open(exe, 'rb').read() != im.d: raise SystemExit('bink_account: run tools/binkbuild.py first; the build has to be IDENTICAL')
    stand = copied()
    if stand: raise SystemExit('bink_account: not the compiler\'s or assembler\'s object, but one put together from the original: ' + ' '.join(stand))
    if '--test' in argv: return test(im)
    acc = Account(im); org = acc.origins(); n = collections.Counter(org)
    if '--places' in argv:
        for p in acc.pieces:
            for k, a in sorted(p.at.items(), key=lambda x: x[1]): print('%x-%x\t%s\t%s' % (a, a + len(p.secs[k][1]), p.owner, p.secs[k][0]))
    for x in acc.notes: print('note: ' + x)
    for o in ORDER:
        if n[o] or o == UNKNOWN: print('%-60s %8s' % (o, format(n[o], ',')))
    print('%-60s %8s' % ('together', format(len(org), ',')))
    i = 0
    while i < len(org):
        j = i
        while j < len(org) and org[j] == org[i]: j += 1
        if org[i] == UNKNOWN: print('UNKNOWN: file %x-%x' % (i, j))
        i = j
    by = collections.Counter()
    for p in acc.sources():
        for a, kind, c, _ in bink_data.declared(p):
            size = struct.calcsize(bink_data.KINDS[kind]); near = len(im.relocs_in(a, a + size * c)) if kind == 'macros' else 0
            by['numbers beside addresses' if kind == 'macros' else kind] += size * (c - near)
    print('the values by type: ' + ', '.join('%s %s' % (k, format(v, ',')) for k, v in sorted(by.items())))
    got, left = reads(im, spans(im))
    for what, ok in got: print('made from a copy with %s other bytes turned over, %s: %s' % (format(left, ','), what, 'the same' if ok else 'DIFFERENT'))
    return 0 if not n[UNKNOWN] and all(ok for _, ok in got) else 1


def test(im):
    """planted faults: each has to be seen"""
    bad = 0

    def check(what, ok):
        nonlocal bad
        print('%-70s %s' % (what, 'ok' if ok else 'WRONG')); bad += not ok
    n = collections.Counter(Account(im).origins()); check('the build itself has no unknown byte', not n[UNKNOWN])
    with tempfile.TemporaryDirectory(dir=os.path.join(ROOT, 'build')) as t:
        for f in os.listdir(binkbuild.OUT):
            if f.endswith(('.obj', '.map', '.res')): shutil.copyfile(os.path.join(binkbuild.OUT, f), os.path.join(t, f))
        p = os.path.join(t, 'radthread.obj'); b = bytearray(open(p, 'rb').read()); i = b.index(bink.Image.read(im, 0x1000aa80, 4)); b[i] ^= 1; open(p, 'wb').write(b)
        a = Account(im, t); check('one byte changed in an object: noted, its place unknown', bool(a.notes) and Account.origins(a).count(UNKNOWN) > 0)
        shutil.copyfile(os.path.join(t, 'yuvcpu.obj'), os.path.join(t, 'radmem.obj')); check('an object that is not the compiler\'s: named', copied(t) == ['radmem', 'radthread'])
    s = spans(im); got, _ = reads(im, s[1:]); check('one value fewer declared: the files differ', not got[0][1])
    got, _ = reads(im, s); check('all declared: everything the same', all(ok for _, ok in got))
    return 1 if bad else 0


if __name__ == '__main__': sys.exit(main(sys.argv[1:]))
