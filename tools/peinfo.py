#!/usr/bin/env python3
"""What any one program or DLL looks like, for sizing it before a decomp. Reads FILE only; prints facts, no file bytes.

    python3 tools/peinfo.py FILE [LIB...]

Prints: size, SHA-256, link date, linker, Rich header (tool id, build, objects), sections with their entropy (above
about 7.2 in a code section suggests packing), imports, export count, notice strings (copyright, version),
how many decoded instructions use MMX registers (a straight sweep, so data between functions adds a little noise), and
for each .LIB the code bytes of FILE its sections cover (tools/libmatch.py's masking, 16+ bytes, overlaps counted once).
It does not count functions: tools/verfuncs.py does, but it only opens the versions in config/versions.tsv so far."""
import collections, hashlib, math, os, re, struct, sys, time
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))


class PE:
    def __init__(self, d):
        self.d = d; u = self.u32; pe = self.pe = u(0x3c)
        assert d[:2] == b'MZ' and d[pe:pe + 4] == b'PE\0\0', 'not a PE file'
        _, n, self.ts, _, _, osz, self.ch = struct.unpack_from('<HHIIIHH', d, pe + 4)
        self.oh = pe + 24; self.base = u(self.oh + 28); self.sec = []
        for i in range(n):
            o = self.oh + osz + 40 * i; vs, va, rs, rp = struct.unpack_from('<IIII', d, o + 8)
            self.sec.append((d[o:o + 8].rstrip(b'\0').decode('latin-1'), va, vs, rp, rs, u(o + 36)))

    def u32(self, o):
        return struct.unpack_from('<I', self.d, o)[0]

    def off(self, rva):
        for _, va, vs, rp, rs, _ in self.sec:
            if va <= rva < va + rs: return rp + rva - va
        raise ValueError('address %x is not in the file' % rva)

    def text(self, rva):
        o = self.off(rva); return self.d[o:self.d.index(b'\0', o)].decode('latin-1')

    def dir(self, i):
        return struct.unpack_from('<II', self.d, self.oh + 96 + 8 * i)

    def rich(self):
        ri = self.d.find(b'Rich', 0x40, self.pe)
        if ri < 0: return None
        key = self.u32(ri + 4); s = ri - 4
        while s >= 0x40 and self.u32(s) ^ key != 0x536e6144: s -= 4
        return [((self.u32(o) ^ key) >> 16, (self.u32(o) ^ key) & 0xffff, self.u32(o + 4) ^ key) for o in range(s + 16, ri, 8)]

    def imports(self):
        out = {}; r = self.dir(1)[0]
        if not r: return out
        q = self.off(r)
        while True:
            ilt, _, _, nm, iat = struct.unpack_from('<IIIII', self.d, q); q += 20
            if not nm: return out
            names = out.setdefault(self.text(nm), []); t = self.off(ilt or iat)
            while self.u32(t):
                e = self.u32(t); t += 4
                names.append('#%d' % (e & 0xffff) if e >> 31 else self.text(e + 2))

    def exports(self):
        r = self.dir(0)[0]
        if not r: return None, 0, []
        o = self.off(r); name, _, nf, nn, _, names = struct.unpack_from('<IIIIII', self.d, o + 12)
        return self.text(name), nf, [self.text(self.u32(self.off(names) + 4 * i)) for i in range(nn)]


def entropy(b):
    return -sum(c / len(b) * math.log2(c / len(b)) for c in collections.Counter(b).values()) if b else 0


def covered(text, lib):
    from libmatch import members, code_sections
    got = bytearray(len(text)); n = 0
    for _, obj in members(lib):
        for _, data, mask, _ in code_sections(obj):
            if len(data) < 16 or sum(mask) < 12: continue
            pat = b''.join(re.escape(bytes([c])) if m else b'.' for c, m in zip(data, mask)); hit = False
            for m in re.finditer(pat, text, re.S):
                got[m.start():m.end()] = b'\1' * (m.end() - m.start()); hit = True
            n += hit
    return n, sum(got)


def main(path, libs):
    d = open(path, 'rb').read(); p = PE(d)
    print('file      %s, %d bytes' % (os.path.basename(path), len(d)))
    print('sha256    ' + hashlib.sha256(d).hexdigest())
    print('linked    %s UTC, linker %d.%02d, %s, base %08x' % (time.strftime('%Y-%m-%d %H:%M:%S', time.gmtime(p.ts)),
          d[p.oh + 2], d[p.oh + 3], 'DLL' if p.ch & 0x2000 else 'EXE', p.base))
    r = p.rich(); print('rich      ' + ('none' if r is None else ' '.join('%d/%d:%d' % x for x in r)))
    code = []
    for nm, va, vs, rp, rs, ch in p.sec:
        b = d[rp:rp + min(rs, vs or rs)]; print('section   %-8s size %x, in file %x, %08x, entropy %.2f' % (nm, vs, rs, ch, entropy(b)))
        if ch & 0x20: code.append((va, b))
    for k, v in p.imports().items(): print('imports   %s %d' % (k, len(v)))
    dll, nf, names = p.exports(); print('exports   %s: %d, %d named' % (dll, nf, len(names)))
    for x in sorted({m.group().decode() for m in re.finditer(rb'[ -~]{6,200}', d)
                     if re.search(rb'(?i)copyright|\(c\) ?(19|20)\d\d|all rights|licen[sc]e|patent', m.group())}): print('notice    ' + x)
    try:
        import capstone; md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32); md.skipdata = True; n = mmx = 0
        for va, b in code:
            for _, _, _, ops in md.disasm_lite(b, p.base + va):
                n += 1; mmx += bool(re.search(r'\bmm[0-7]\b', ops))
        print('mmx       %d of %d decoded instructions' % (mmx, n))
    except ImportError: print('mmx       not counted: capstone is not installed')
    for lib in libs:
        n = sum_ = 0
        for _, b in code:
            a, c = covered(b, lib); n += a; sum_ += c
        print('library   %s: %d sections found, %d code bytes' % (os.path.basename(lib), n, sum_))


if __name__ == '__main__':
    if len(sys.argv) < 2: sys.exit(__doc__)
    main(sys.argv[1], sys.argv[2:])
