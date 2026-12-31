#!/usr/bin/env python3
"""binkw32.dll (RAD's Bink 1.0f): the original read once for the other bink tools, and a listing for work.

    python3 tools/bink.py list START END      the code between two addresses, with names, strings and labels
    python3 tools/bink.py data START END      data as dwords, with the names of what they point at

The original is game/binkw32/binkw32.dll or BINKW32 in the environment; it is read only. Its
.reloc section gives every place that holds an address, so nothing here has to be guessed about references.
Names come from config/binkw32/symbols.tsv (address, name, what), the exports and the import table."""
import bisect, os, struct, sys

HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.dirname(HERE)
sys.path.insert(0, HERE)
import capstone
from peinfo import PE

BASE = 0x10000000
TEXT, TEXT_END = 0x10001000, 0x1002298e
SHA = '3cd2c70b7245d5d358a5d7d36c8ec68195818a3197cf02d72debeb6f7cd4f273'
CONFIG = os.path.join(ROOT, 'config', 'binkw32')


def original():
    for p in (os.environ.get('BINKW32'), os.path.join(ROOT, 'game/binkw32/binkw32.dll')):
        if p and os.path.isfile(p): return p
    raise SystemExit('bink: the original binkw32.dll is not at hand (BINKW32=path)')


def table(name):
    p = os.path.join(CONFIG, name)
    if not os.path.isfile(p): return []
    return [l.rstrip('\n').split('\t') for l in open(p) if l.strip() and l[0] != '#']


class Image:
    def __init__(self):
        self.d = d = open(original(), 'rb').read(); self.pe = pe = PE(d)
        self.sec = {n: (BASE + va, vs, rp, rs) for n, va, vs, rp, rs, _ in pe.sec}
        self.relocs = set()
        a, vs, rp, rs = self.sec['.reloc']; o = rp
        while o < rp + vs:
            page, size = struct.unpack_from('<II', d, o)
            if not size: break
            for i in range(8, size, 2):
                w = struct.unpack_from('<H', d, o + i)[0]
                if w >> 12 == 3: self.relocs.add(BASE + page + (w & 0xfff))
            o += size
        self.sorted_relocs = sorted(self.relocs)
        self.names, self.imports = {}, {}
        r = pe.dir(0)[0]; o = pe.off(r)
        nn, f, names, ords = struct.unpack_from('<IIII', d, o + 24)
        self.exports = {}
        for i in range(nn):
            k = struct.unpack_from('<H', d, pe.off(ords) + 2 * i)[0]
            self.exports[BASE + pe.u32(pe.off(f) + 4 * k)] = pe.text(pe.u32(pe.off(names) + 4 * i))
        o = pe.off(pe.dir(1)[0])
        while pe.u32(o + 12):
            look, first, dll = pe.u32(o), pe.u32(o + 16), pe.text(pe.u32(o + 12)); k = 0
            while pe.u32(pe.off(look) + 4 * k):
                self.imports[BASE + first + 4 * k] = (dll, pe.text(pe.u32(pe.off(look) + 4 * k) + 2)); k += 1
            o += 20
        self.names.update(self.exports); self.names.update({a: n for a, (_, n) in self.imports.items()})
        for r in table('symbols.tsv'): self.names[int(r[0], 16)] = r[1]
        self.md = capstone.Cs(3, 4)

    def read(self, a, n):
        for s, vs, rp, rs in self.sec.values():
            if s <= a < s + max(vs, rs):
                return (self.d[rp + a - s:rp + min(rs, a - s + n)] if a - s < rs else b'').ljust(n, b'\0')
        raise KeyError(hex(a))

    def u32(self, a): return struct.unpack('<I', self.read(a, 4))[0]

    def relocs_in(self, a, b):
        r = self.sorted_relocs
        return r[bisect.bisect_left(r, a):bisect.bisect_left(r, b)]

    def string(self, a):
        if not 0x10023000 <= a < 0x1002f000: return None
        s = self.read(a, 120).split(b'\0')[0]
        return s.decode() if len(s) > 3 and all(32 <= c < 127 or c in (10, 13) for c in s) else None

    def name(self, a):
        return self.names.get(a) or ('sub_%x' % (a - BASE) if a < TEXT_END else 'd_%x' % (a - BASE))


def listing(im, s, e, out=sys.stdout):
    ins = []; a = s; code = im.read(s, e - s)
    starts = {int(r[0], 16) for r in table('functions.tsv')}
    while a < e:
        got = list(im.md.disasm(code[a - s:a - s + 16], a, 1))
        if not got: ins.append((a, 1, 'db', '0x%02x' % code[a - s])); a += 1; continue
        x = got[0]; ins.append((a, x.size, x.mnemonic, x.op_str)); a += x.size
    targets = set()
    for a, n, m, o in ins:
        if m[0] == 'j' and o.startswith('0x'): targets.add(int(o, 16))
    for a, n, m, o in ins:
        if a in starts or a in im.exports: print('\n== %s (%x)' % (im.name(a), a - BASE), file=out)
        elif a in targets: print('L%x:' % (a - BASE), file=out)
        note = ''
        if m == 'call' and o.startswith('0x'): o = im.name(int(o, 16))
        elif m[0] == 'j' and o.startswith('0x'): t = int(o, 16); o = ('L%x' % (t - BASE)) if s <= t < e else im.name(t)
        for r in im.relocs_in(a, a + n):
            t = im.u32(r); o = o.replace('0x%x' % t, im.name(t)); w = im.string(t)
            if w: note = ' ; %r' % w
        if m in ('nop', 'int3'): continue
        o = o.replace('dword ptr ', '').replace('byte ptr', 'B').replace('word ptr', 'W').replace('0x', '')
        print(' %s %s%s' % (m, o, note), file=out)


def main(argv):
    im = Image(); k, s, e = argv[0], int(argv[1], 16), int(argv[2], 16)
    if s < BASE: s += BASE
    if e < BASE: e += BASE
    if k == 'list': return listing(im, s, e)
    if k == 'data':
        for a in range(s, e, 4):
            v = im.u32(a)
            print('%x %08x %s %r' % (a - BASE, v, im.name(v) if a in im.relocs else '', im.string(v) if a in im.relocs else ''))


if __name__ == '__main__': main(sys.argv[1:])
