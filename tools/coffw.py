#!/usr/bin/env python3
"""COFF objects and libraries as LINK reads them. Taken from pong-pc-decomp (Obj, read_obj, public,
make_lib, note, descriptors, short_import), unchanged but for this note and LINK600.
Obj: sections [name, data, flags, [(offset, symbol index, type)]]; symbols (name, value, section, type, class, aux).
write_res (from the LEGO Loco decompilation): the resources as a .res file, for CVTRES.
make_lib: an archive with both linker members and the long-names member, as LIB writes it."""
import struct

IMAGE_BASE = 0x400000

LINK600 = (4 << 16 | 8168, 6, 0)


class Obj:
    """sections: [name, data, flags, [(offset, symbol index, type)]]; symbols: (name, value, section, type, class, aux records)"""
    def __init__(self, sections, symbols, comp=None, optional=b'', flags=0x100, same_rel=False, imported=None):
        self.sections, self.optional, self.flags, self.same_rel, self.imported = sections, optional, flags, same_rel, imported
        self.symbols = ([('@comp.id', comp, -1, 0, 3, b'')] if comp is not None else []) + symbols

    def bytes(self, date=0):
        # in a long import, the name is the end of its __imp_ name, and each section's data starts at an even offset
        table, strings = b'', b'__imp_' + self.imported.encode() + b'\0' if self.imported else b''
        count = 0
        for name, value, sec, typ, cls, aux in self.symbols:
            raw = name.encode('latin1')
            if len(raw) <= 8: field = raw.ljust(8, b'\0')
            elif self.imported and name in (self.imported, '__imp_' + self.imported): field = struct.pack('<II', 0, 4 + strings.index(raw))
            else: field = struct.pack('<II', 0, 4 + len(strings)); strings += raw + b'\0'
            table += field + struct.pack('<IhHBB', value, sec, typ, cls, len(aux) // 18) + aux
            count += 1 + len(aux) // 18
        pos = 20 + len(self.optional) + 40 * len(self.sections)
        head, body, last = b'', b'', 0
        for name, data, flags, rel in self.sections:
            if self.imported: body += b'\0' * (pos + len(body) & 1)
            raw = pos + len(body) if data else 0
            body += data
            at = pos + len(body) if rel else 0
            # LINK's import descriptor member repeats the last relocation pointer in the section after it
            if self.same_rel and not rel: at = last
            for r in rel: body += struct.pack('<IIH', *r)
            last = at
            head += struct.pack('<8sIIIIIIHHI', name.encode(), 0, 0, len(data), raw, at, 0, len(rel), 0, flags)
        return (struct.pack('<HHIIIHH', 0x14c, len(self.sections), date, pos + len(body), count, len(self.optional), self.flags)
                + self.optional + head + body + table + struct.pack('<I', 4 + len(strings)) + strings)


def read_obj(b):
    """an object's sections and symbols, in Obj's form"""
    nsec, _, symp, nsym, opt = struct.unpack_from('<HIIIH', b, 2)
    strings, symbols, secs, i = symp + 18 * nsym, [], [], 0
    while i < nsym:
        p = symp + 18 * i
        if b[p:p + 4] == b'\0\0\0\0':
            s = strings + struct.unpack_from('<I', b, p + 4)[0]; name = b[s:b.index(b'\0', s)]
        else: name = b[p:p + 8].rstrip(b'\0')
        value, sec, typ, cls, aux = struct.unpack_from('<IhHBB', b, p + 8)
        symbols.append((name.decode('latin1'), value, sec, typ, cls, b[p + 18:p + 18 + 18 * aux]))
        i += 1 + aux
    for k in range(nsec):
        o = 20 + opt + 40 * k
        size, raw, rel, _, nrel, _, flags = struct.unpack_from('<IIIIHHI', b, o + 16)
        secs.append([b[o:o + 8].rstrip(b'\0').decode(), b[raw:raw + size] if raw else bytes(size), flags,
                     [struct.unpack_from('<IIH', b, rel + 10 * j) for j in range(nrel)]])
    return secs, symbols


def public(body):
    """the names a member defines, in the order LIB lists them for an import"""
    if body[:4] == b'\0\0\xff\xff':
        name, kind = body[20:].split(b'\0')[0].decode('latin1'), struct.unpack_from('<H', body, 18)[0] & 3
        return ['__imp_' + name] + ([name] if kind == 0 else [])
    return [s[0] for s in read_obj(body)[1] if s[4] == 2 and (s[2] > 0 or s[2] == -1 or (s[2] == 0 and s[1]))]


def make_lib(members, date=0, unlisted=None):
    """members: [(name, bytes)]; names that begin with UNLISTED are not in the library's directory: LINK loads no member for them"""
    def header(name, size): return (name.ljust(16) + str(date).ljust(12) + ' ' * 12 + '0'.ljust(8) + str(size).ljust(10) + '`\n').encode('latin1')
    pad = lambda x: x + b'\n' * (len(x) & 1)
    longs, names = b'', []
    for name, _ in members:
        if len(name) < 16: names.append(name + '/')
        else: names.append('/%d' % len(longs)); longs += name.encode('latin1') + b'\0'
    index = [(s, k) for k, (_, body) in enumerate(members) for s in public(body) if not unlisted or not s.startswith(unlisted)]
    text = b''.join(s.encode('latin1') + b'\0' for s, _ in index)
    size1, size2 = 4 + 4 * len(index) + len(text), 8 + 4 * len(members) + 2 * len(index) + len(text)
    pos = 8 + 60 + size1 + (size1 & 1) + 60 + size2 + (size2 & 1) + (60 + len(longs) + (len(longs) & 1) if longs else 0)
    offsets, body = [], b''
    for name, (_, data) in zip(names, members):
        offsets.append(pos + len(body)); body += header(name, len(data)) + pad(data)
    first = struct.pack('>I', len(index)) + b''.join(struct.pack('>I', offsets[k]) for _, k in index) + text
    by_name = sorted(index, key=lambda x: x[0].encode('latin1'))
    second = (struct.pack('<I', len(members)) + b''.join(struct.pack('<I', o) for o in offsets) + struct.pack('<I', len(index))
              + b''.join(struct.pack('<H', k + 1) for _, k in by_name) + b''.join(s.encode('latin1') + b'\0' for s, _ in by_name))
    return (b'!<arch>\n' + header('/', len(first)) + pad(first) + header('/', len(second)) + pad(second)
            + (header('//', len(longs)) + pad(longs) if longs else b'') + body)


def note(dll, version=None):
    """the .debug$S section with the DLL's name and the linker's name: LINK 6.0's form, or the older form with a version text"""
    record = struct.pack('<HHIB', 6 + 1 + len(dll), 9, 0, len(dll)) + dll.encode()
    if version is None:
        tool = struct.pack('<HIH6xHHH', 0x1013, 7, 3, 6, 0, 8168) + b'\x12Microsoft (R) LINK\0'
        return struct.pack('<I', 2) + record + struct.pack('<H', len(tool)) + tool
    tool = struct.pack('<HI', 1, 0x08000703) + bytes([len(version)]) + version.encode() + b'\0'
    return struct.pack('<I', 1) + record + struct.pack('<H', len(tool)) + tool


def descriptors(dll, tool, text=None, date=0):
    """the three members that make the DLL's import descriptor and the ends of its tables"""
    comp, major, minor = tool
    stem = dll.rsplit('.', 1)[0]
    dbg = [['.debug$S', text, 0x42100040, []]] if text else []
    k, first = len(dbg), comp is not None               # @comp.id, if there is one, is symbol 0
    optional = bytearray(224)                               # LINK 5.10 and 6.0 write one; the 5.12 of VC6's Windows libraries does not
    struct.pack_into('<HBB', optional, 0, 0x10b, major or 0, minor or 0)
    struct.pack_into('<IIH', optional, 32, 0x1000, 0x200, 4)                       # alignments, OS version
    struct.pack_into('<IIIII', optional, 72, 0x100000, 0x1000, 0x100000, 0x1000, 0)  # stack, heap
    struct.pack_into('<I', optional, 92, 16)                                        # directories
    name = dll.encode() + b'\0'
    main = Obj(dbg + [['.idata$2', bytes(20), 0xc0300040, [(12, 2 + first, 7), (0, 3 + first, 7), (16, 4 + first, 7)]],
                      ['.idata$6', name + b'\0' * (len(name) & 1), 0xc0200040, []]],
               [('__IMPORT_DESCRIPTOR_' + stem, 0, k + 1, 0, 2, b''), ('.idata$2', 0xc0000040, k + 1, 0, 104, b''),
                ('.idata$6', 0, k + 2, 0, 3, b''), ('.idata$4', 0xc0000040, 0, 0, 104, b''), ('.idata$5', 0xc0000040, 0, 0, 104, b''),
                ('__NULL_IMPORT_DESCRIPTOR', 0, 0, 0, 2, b''), ('\x7f%s_NULL_THUNK_DATA' % stem, 0, 0, 0, 2, b'')],
               comp, bytes(optional) if major else b'', same_rel=True)
    end = Obj(dbg + [['.idata$3', bytes(20), 0xc0300040, []]], [('__NULL_IMPORT_DESCRIPTOR', 0, k + 1, 0, 2, b'')], comp)
    thunk = Obj(dbg + [['.idata$5', bytes(4), 0xc0300040, []], ['.idata$4', bytes(4), 0xc0300040, []]],
                [('\x7f%s_NULL_THUNK_DATA' % stem, 0, k + 1, 0, 2, b'')], comp)
    return [(dll, x.bytes(date)) for x in (main, end, thunk)]


def short_import(dll, symbol, hint, kind, date=0):
    """kind: 8 a function, 9 data (the name in the DLL is the symbol without its first character), as LIB /DEF writes them"""
    text = symbol.encode() + b'\0' + dll.encode() + b'\0'
    return dll, struct.pack('<HHHHIIHH', 0, 0xffff, 0, 0x14c, date, len(text), hint, kind) + text


def long_import(dll, symbol, name, hint, tool, date=0):
    """an import as an object (the form older LINKs wrote for every import): the jump stub, the two table entries and
    the hint and name. From pong-pc-decomp long_import (functions only); name None: by ordinal hint"""
    aux = lambda size, nrel, number, sel: struct.pack('<IHHIHB3x', size, nrel, 0, 0, number, sel)
    stem = dll.rsplit('.', 1)[0]
    secs, syms = [], []
    index = lambda: (tool[0] is not None) + sum(1 + len(s[5]) // 18 for s in syms)     # @comp.id, if there is one, stands first
    secs.append(['.text', b'\xff\x25\0\0\0\0', 0x60201020, None]); stub = secs[-1]
    syms += [('.text', 0, len(secs), 0, 3, aux(6, 1, 0, 1)), (symbol, 0, len(secs), 0x20, 2, b'')]
    slot = len(secs) + 1
    syms.append(('.idata$5', 0, slot, 0, 3, aux(4, 1 if name is not None else 0, 0, 1)))
    stub[3] = [(2, index(), 6)]
    syms.append(('__imp_' + symbol, 0, slot, 0, 2, b''))
    syms.append(('.idata$4', 0, slot + 1, 0, 3, aux(4, 1 if name is not None else 0, slot, 5)))
    if name is None:
        entry = struct.pack('<I', 0x80000000 | hint)
        syms += [('__IMPORT_DESCRIPTOR_' + stem, 0, 0, 0, 2, b'')]
        secs += [['.idata$5', entry, 0xc0301040, []], ['.idata$4', entry, 0xc0301040, []]]
    else:
        raw = struct.pack('<H', hint) + name.encode() + b'\0'
        raw += b'\0' * (len(raw) & 1)
        at = index()
        syms += [('.idata$6', 0, slot + 2, 0, 3, aux(len(raw), 0, slot, 5)), ('__IMPORT_DESCRIPTOR_' + stem, 0, 0, 0, 2, b'')]
        secs += [['.idata$5', bytes(4), 0xc0301040, [(0, at, 7)]], ['.idata$4', bytes(4), 0xc0301040, [(0, at, 7)]],
                 ['.idata$6', raw, 0xc0201040, []]]
    return dll, Obj(secs, syms, tool[0], imported=symbol).bytes(date)


def write_res(exe, at, path):
    """orig's resource tree as a 32-bit .res, in the order of the resources' data (from the LEGO Loco decompilation;
    at(va, n) reads the exe by address)"""
    pe = struct.unpack_from('<I', exe, 0x3c)[0]
    rva, size = struct.unpack_from('<II', exe, pe + 24 + 96 + 8 * 2)
    base = IMAGE_BASE + rva
    tree = at(base, size)

    def entries(off):
        nn, ni = struct.unpack_from('<HH', tree, off + 12)
        for k in range(nn + ni):
            name, ptr = struct.unpack_from('<II', tree, off + 16 + 8 * k)
            if name & 0x80000000:
                o = name & 0x7fffffff
                ln = struct.unpack_from('<H', tree, o)[0]
                key = tree[o + 2:o + 2 + 2 * ln].decode('utf-16-le')
            else:
                key = name
            yield key, ptr

    items = []
    for t, p1 in entries(0):
        for n, p2 in entries(p1 & 0x7fffffff):
            for lang, p3 in entries(p2 & 0x7fffffff):
                drva, dsize, cp, _ = struct.unpack_from('<IIII', tree, p3)
                items.append((drva, t, n, lang, at(IMAGE_BASE + drva, dsize)))
    items.sort()

    def idname(k):
        return struct.pack('<HH', 0xffff, k) if isinstance(k, int) else (k.upper() if False else k).encode('utf-16-le') + b'\0\0'
    out = bytearray(struct.pack('<IIHHHHIHHII', 0, 32, 0xffff, 0, 0xffff, 0, 0, 0, 0, 0, 0))
    for drva, t, n, lang, data in items:
        h = idname(t) + idname(n)
        if len(h) % 4:
            h += b'\0\0'
        # DataVersion, MemoryFlags (moveable, pure, discardable as RC writes for most), LanguageId, Version, Characteristics
        flags = 0x1030 if t not in (5,) else 0x1030
        h += struct.pack('<IHHII', 0, flags, lang, 0, 0)
        out += struct.pack('<II', len(data), 8 + len(h)) + h + data
        while len(out) % 4:
            out += b'\0'
    open(path, 'wb').write(out)
    return len(items)
