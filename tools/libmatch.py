#!/usr/bin/env python3
"""Finds library code in one version's program: every code section of every object in the given .LIB files is
searched in .text with its relocated fields masked. Prints what matched where. (From the LEGO Loco decompilation's tools/libmatch.py.)

Usage: python3 -I tools/libmatch.py VERSION [--data] [--tsv OUT] LIB...
  --data: search the objects' initialized data sections in .rdata and .data instead of their code in .text
A section matches only if its bytes, outside relocated fields, are found exactly; sections of fewer than 16 bytes are
skipped (too many chance matches). Writes nothing from the game; names come from the .LIB.
"""
import os, re, struct, sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
from versions import path  # noqa: E402

RELOC_SIZE = {6: 4, 7: 4, 20: 4, 10: 2, 11: 4}  # i386: DIR32, DIR32NB, REL32, SECTION, SECREL


def members(path):
    d = open(path, 'rb').read()
    assert d[:8] == b'!<arch>\n', path
    o = 8
    longnames = b''
    while o + 60 <= len(d):
        h = d[o:o + 60]
        name = h[:16].decode('latin-1').strip()
        size = int(h[48:58].decode().strip())
        body = d[o + 60:o + 60 + size]
        if name == '//':
            longnames = body
        elif name != '/':
            if name.startswith('/') and name[1:].isdigit():
                i = int(name[1:])
                name = longnames[i:longnames.index(b'\0', i) if b'\0' in longnames[i:] else len(longnames)].decode('latin-1')
            yield name.rstrip('/'), body
        o += 60 + size + (size & 1)


def code_sections(obj, want_data=False):
    if len(obj) < 20:
        return
    mach, ns, _, psym, nsym, ohs, _ = struct.unpack_from('<HHIIIHH', obj, 0)
    if mach != 0x14c:
        return
    strtab = psym + 18 * nsym
    syms = {}
    i = 0
    while i < nsym:
        o = psym + 18 * i
        raw = obj[o:o + 8]
        if raw[:4] == b'\0\0\0\0':
            so = strtab + struct.unpack_from('<I', raw, 4)[0]
            nm = obj[so:obj.index(b'\0', so)].decode('latin-1')
        else:
            nm = raw.rstrip(b'\0').decode('latin-1')
        val, sec, typ, cls, naux = struct.unpack_from('<IhHBB', obj, o + 8)
        if cls in (2, 3) and sec > 0 and (typ & 0x20 or cls == 2):
            syms.setdefault(sec, []).append((val, nm, cls))
        i += 1 + naux
    for k in range(ns):
        o = 20 + ohs + 40 * k
        name = obj[o:o + 8].rstrip(b'\0').decode('latin-1')
        vs, va, rs, praw, prel, pln, nrel, nln, ch = struct.unpack_from('<IIIIIIHHI', obj, o + 8)
        want = (ch & 0x40) and not (ch & 0x20) if want_data else (ch & 0x20)
        if not want or rs == 0 or praw == 0 or name.startswith(('.debug', '.drectve')):
            continue
        data = bytearray(obj[praw:praw + rs])
        mask = bytearray(b'\1' * rs)
        for r in range(nrel):
            rva, si, typ = struct.unpack_from('<IIH', obj, prel + 10 * r)
            for b in range(RELOC_SIZE.get(typ, 4)):
                if rva + b < rs:
                    mask[rva + b] = 0
        yield name, bytes(data), bytes(mask), sorted(syms.get(k + 1, []))


def lib_sections(paths, data=False):
    """every code section (data=True: every initialized data section) of every member of the .LIB files: dict(lib, member, index, name, data, mask, names
    {offset: [names]}, relocs [(offset, symbol, type)], align, comdat selection)"""
    out = []
    for path in paths:
        lib = os.path.basename(path).rsplit('.', 1)[0].upper()
        for mname, obj in members(path):
            if len(obj) < 20:
                continue
            mach, ns, _, psym, nsym, ohs, _ = struct.unpack_from('<HHIIIHH', obj, 0)
            if mach != 0x14c:
                continue
            strtab = psym + 18 * nsym
            syms, byidx, comdat, i = [], {}, {}, 0
            while i < nsym:
                o = psym + 18 * i
                raw = obj[o:o + 8]
                if raw[:4] == b'\0\0\0\0':
                    so = strtab + struct.unpack_from('<I', raw, 4)[0]
                    nm = obj[so:obj.index(b'\0', so)].decode('latin-1')
                else:
                    nm = raw.rstrip(b'\0').decode('latin-1')
                val, sec, typ, cls, naux = struct.unpack_from('<IhHBB', obj, o + 8)
                byidx[i] = nm
                if cls == 3 and naux and sec > 0 and val == 0:
                    comdat[sec] = obj[o + 18 + 14]
                if cls == 2 and sec > 0:
                    syms.append((sec, val, nm))
                i += 1 + naux
            for k in range(ns):
                o = 20 + ohs + 40 * k
                sname = obj[o:o + 8].rstrip(b'\0').decode('latin-1')
                rs, praw, prel, _, nrel, _, ch = struct.unpack_from('<IIIIHHI', obj, o + 16)
                want = (ch & 0x40 and not ch & 0x20 and not sname.startswith(('.debug', '.drectve'))) if data else ch & 0x20
                if not want or rs == 0 or praw == 0:
                    continue
                body = obj[praw:praw + rs]
                mask = bytearray(b'\1' * rs)
                relocs = []
                for r in range(nrel):
                    rva, si, typ = struct.unpack_from('<IIH', obj, prel + 10 * r)
                    relocs.append((rva, byidx.get(si, '?'), typ))
                    for b in range(RELOC_SIZE.get(typ, 4)):
                        if rva + b < rs:
                            mask[rva + b] = 0
                names = {}
                for sec, val, nm in syms:
                    if sec == k + 1:
                        names.setdefault(val, []).append(nm)
                al = (ch >> 20) & 0xf
                out.append(dict(lib=lib, member=mname.split('\\')[-1], index=k + 1, section=sname, data=body,
                                mask=bytes(mask), names=names, relocs=relocs, align=(1 << (al - 1)) if al else 16,
                                comdat=comdat.get(k + 1, 0)))
    return out


def walk(at, start, end, paths, data=False, target_ok=None):
    """the library block [start, end) of a program read section by section: at(va, n) reads the program. Each place
    gets the library sections whose bytes (outside relocated fields) are there; the longest wins, and where several
    are equally long, the ones whose relocations reach the names found elsewhere are kept (repeated until nothing
    changes). Returns [(va, size, [sections])]; an empty list is a byte no section explains (padding or unknown)."""
    secs = lib_sections(paths, data)
    first = {}
    for s in secs:
        first.setdefault(s['data'][0] if s['mask'][0] else None, []).append(s)
    blob = at(start, end - start)
    out, p = [], start
    while p < end:
        cands = first.get(blob[p - start], []) + first.get(None, [])
        hits = []
        for s in cands:
            n = len(s['data'])
            if p + n > end:
                continue
            seg = blob[p - start:p - start + n]
            if all(m == 0 or a == b for a, b, m in zip(seg, s['data'], s['mask'])):
                if target_ok is not None and not all(
                        target_ok((struct.unpack_from('<I', seg, off)[0] - struct.unpack_from('<I', s['data'], off)[0])
                                  & 0xffffffff, sym) for off, sym, typ in s['relocs'] if typ == 6 and off + 4 <= n):
                    continue
                hits.append(s)
        if hits:
            n = max(len(s['data']) for s in hits)
            out.append((p, n, [s for s in hits if len(s['data']) == n]))
            p += n
        else:
            out.append((p, 1, []))
            p += 1

    def where():
        loc = {}
        for va, n, ss in out:
            if not ss:
                continue
            for off in set(o for s in ss for o in s['names']):
                common = set.intersection(*[set(s['names'].get(off, [])) for s in ss])
                for nm in common:
                    loc.setdefault(nm, set()).add(va + off)
        return {k: v.pop() for k, v in loc.items() if len(v) == 1}

    for _ in range(6):
        loc, changed = where(), False
        for i, (va, n, ss) in enumerate(out):
            if len(ss) < 2:
                continue
            scores = []
            for s in ss:
                sc = 0
                for off, sym, typ in s['relocs']:
                    if sym not in loc or typ not in (6, 20):
                        continue
                    v = struct.unpack_from('<I', blob, va - start + off)[0]
                    add = struct.unpack_from('<I', s['data'], off)[0]
                    t = (v - add) & 0xffffffff if typ == 6 else (va + off + 4 + v - add) & 0xffffffff
                    sc += 1 if t == loc[sym] else -1
                for off, nms in s['names'].items():
                    for nm in nms:
                        if nm in loc and loc[nm] != va + off:
                            sc -= 1
                scores.append(sc)
            best = max(scores)
            keep = [s for s, sc in zip(ss, scores) if sc == best]
            if len(keep) < len(ss):
                out[i] = (va, n, keep)
                changed = True
        if not changed:
            break
    return out


def main():
    a = sys.argv[1:]
    version = a.pop(0)
    tsv = None
    if '--tsv' in a:
        i = a.index('--tsv')
        tsv = a[i + 1]
        del a[i:i + 2]
    d = open(path(version, 'restored.exe'), 'rb').read()
    pe = struct.unpack_from('<I', d, 0x3c)[0]
    so = pe + 24 + struct.unpack_from('<H', d, pe + 20)[0]
    vs, va, rs, rp = struct.unpack_from('<IIII', d, so + 8)
    data = '--data' in a
    if data:
        a.remove('--data')
    secs = [struct.unpack_from('<IIII', d, so + 40 * i + 8) for i in range(struct.unpack_from('<H', d, pe + 6)[0])]
    if data:   # .rdata and .data as one stretch of memory (their raw bytes, in address order)
        vs, va, rs, rp = secs[1]
        vs2, va2, rs2, rp2 = secs[2]
        text = d[rp:rp + rs] + bytes(va2 - va - rs) + d[rp2:rp2 + rs2]
    else:
        text = d[rp:rp + vs]
    base = struct.unpack_from('<I', d, pe + 52)[0] + va
    found = []
    for lib in a:
        nobj = nsec = nmatch = 0
        for mname, obj in members(lib):
            nobj += 1
            for sname, sdata, mask, syms in code_sections(obj, data):
                if len(sdata) < 16:
                    continue
                nsec += 1
                pat = b''.join(re.escape(bytes([c])) if m else b'.' for c, m in zip(sdata, mask))
                hits = [m.start() for m in re.finditer(pat, text, re.S)]
                if not hits:
                    continue
                nmatch += 1
                for h in hits:
                    names = [n for v, n, c in syms if c == 2] or [n for v, n, c in syms]
                    found.append((base + h, len(sdata), os.path.basename(lib), mname, names[0] if names else sname, len(hits)))
        print('%s: %d objects, %d code sections of 16+ bytes, %d found' % (os.path.basename(lib), nobj, nsec, nmatch))
    found.sort()
    out = open(tsv, 'w') if tsv else None
    if out:
        out.write('# va\tsize\tlibrary\tobject\tsymbol\thits\n')
    for f in found:
        line = '%08x\t%d\t%s\t%s\t%s\t%d' % f
        if out:
            out.write(line + '\n')
    if out:
        out.close()
    return found


if __name__ == '__main__':
    f = main()
    print('%d matches' % len(f))
