#!/usr/bin/env python3
"""Compares a built exe with the original and says where they first differ, by name. It only reads.

    firstdiff.py ORIGINAL BUILT [--map BUILT.MAP [--linked LINKED]] [--all]

ORIGINAL is one of the versions' targets (config/versions.tsv); its names come from
config/<version>/layout.txt.

Exit status: 0 only if the two files are identical, 1 if they differ, 2 if they can't be compared (a missing file, ...).

The original's names come from config/<version>/layout.txt and config/<version>/symbols.tsv (when there is one), the built exe's from the linker's /MAP file. Texts and
values are read from the two files when the tool runs: none are stored.
With a map, every item (function, jump stub, variable, string, ...) is first paired by name or by content, and its order
and address are compared. A pair that stands elsewhere is said once, where it starts, and the pairs are then compared
one by one, with every address turned back into the original's. Without --all each list stops after a few lines.
--linked: BUILT is a copy of LINKED, the linker's own output, in which only the timestamp was changed. The map is then checked
against LINKED, and it is said if anything else differs between the two.
Without a map, the two are only compared place by place. Without capstone, code is shown as bytes, and a reference
whose bytes are the same on both sides is not followed."""
import bisect, datetime, difflib, hashlib, math, os, re, struct, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
try:
    import capstone
    CS = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
except ImportError:
    CS = None

DIRS = ['export', 'import', 'resource', 'exception', 'certificate', 'relocation', 'debug', 'architecture', 'global pointer',
        'TLS', 'load config', 'bound import', 'import address table', 'delay import', 'COM', 'reserved']
FILE_FIELDS = [('Machine', 'H'), ('NumberOfSections', 'H'), ('TimeDateStamp', 'I'), ('PointerToSymbolTable', 'I'),
               ('NumberOfSymbols', 'I'), ('SizeOfOptionalHeader', 'H'), ('Characteristics', 'H')]
OPT_FIELDS = [('Magic', 'H'), ('MajorLinkerVersion', 'B'), ('MinorLinkerVersion', 'B'), ('SizeOfCode', 'I'),
              ('SizeOfInitializedData', 'I'), ('SizeOfUninitializedData', 'I'), ('AddressOfEntryPoint', 'I'), ('BaseOfCode', 'I'),
              ('BaseOfData', 'I'), ('ImageBase', 'I'), ('SectionAlignment', 'I'), ('FileAlignment', 'I'),
              ('MajorOperatingSystemVersion', 'H'), ('MinorOperatingSystemVersion', 'H'), ('MajorImageVersion', 'H'),
              ('MinorImageVersion', 'H'), ('MajorSubsystemVersion', 'H'), ('MinorSubsystemVersion', 'H'),
              ('Win32VersionValue', 'I'), ('SizeOfImage', 'I'), ('SizeOfHeaders', 'I'), ('CheckSum', 'I'), ('Subsystem', 'H'),
              ('DllCharacteristics', 'H'), ('SizeOfStackReserve', 'I'), ('SizeOfStackCommit', 'I'), ('SizeOfHeapReserve', 'I'),
              ('SizeOfHeapCommit', 'I'), ('LoaderFlags', 'I'), ('NumberOfRvaAndSizes', 'I')]
SEC_FIELDS = [('VirtualSize', 'I'), ('VirtualAddress', 'I'), ('SizeOfRawData', 'I'), ('PointerToRawData', 'I'),
              ('PointerToRelocations', 'I'), ('PointerToLinenumbers', 'I'), ('NumberOfRelocations', 'H'),
              ('NumberOfLinenumbers', 'H'), ('Characteristics', 'I')]
# what the Rich header's products are (seen in VC6's own objects and libraries)
PRODUCTS = {0: 'objects without an id', 1: 'short import objects', 2: 'import library, linker 5.10', 4: 'import library, linker 6',
            6: 'resource object (CVTRES)', 10: 'C objects', 11: 'C++ objects', 12: 'alias objects', 14: 'assembler objects',
            19: 'Windows import libraries'}
RES_TYPES = {1: 'cursor', 2: 'bitmap', 3: 'icon image', 4: 'menu', 5: 'dialog', 6: 'string table', 9: 'accelerators', 10: 'data',
             11: 'message table', 12: 'cursor group', 14: 'icon group', 16: 'version', 240: 'dialog init'}


class Broken(Exception):
    pass


class Exe:
    """a PE file: headers, sections, imports, resources and the Rich header, each as {file offset: ...} or lists"""
    def __init__(self, path):
        self.path = path
        with open(path, 'rb') as f: self.d = f.read()
        self.sha1 = hashlib.sha1(self.d).hexdigest()
        self.fields, self.secs, self.problem = [], [], ''      # fields: (file offset, size, name, value)
        self.base = self.pe = self.hdr_end = 0
        try: self.headers()
        except (Broken, struct.error) as e: self.problem = 'the headers cannot be read (%s)' % e

    def un(self, fmt, o):
        n = struct.calcsize('<' + fmt)
        if o < 0 or o + n > len(self.d): raise Broken('file offset %#x is past the end' % o)
        return struct.unpack_from('<' + fmt, self.d, o)

    def group(self, o, table, prefix=''):
        r = {}
        for name, t in table:
            r[name] = self.un(t, o)[0]; self.fields.append((o, struct.calcsize(t), prefix + name, r[name]))
            o += struct.calcsize(t)
        return r

    def headers(self):
        if self.d[:2] != b'MZ': raise Broken('no MZ signature')
        self.pe = self.un('I', 0x3c)[0]; self.fields.append((0x3c, 4, 'e_lfanew (where the PE header is)', self.pe))
        if self.d[self.pe:self.pe + 4] != b'PE\0\0': raise Broken('no PE signature at %#x' % self.pe)
        self.fields.append((self.pe, 4, 'Signature', self.un('I', self.pe)[0]))
        self.file = self.group(self.pe + 4, FILE_FIELDS)
        o = self.pe + 24
        self.opt = self.group(o, OPT_FIELDS); self.base = self.opt['ImageBase']
        if self.opt['Magic'] != 0x10b: raise Broken('not a 32-bit PE file')
        self.dirs = []
        for i in range(min(self.opt['NumberOfRvaAndSizes'], 16)):
            g = self.group(o + 96 + 8 * i, [('address', 'I'), ('size', 'I')], DIRS[i] + ' directory ')
            self.dirs.append((g['address'], g['size']))
        self.dirs += [(0, 0)] * (16 - len(self.dirs))
        self.sec_at = o = o + self.file['SizeOfOptionalHeader']
        for i in range(self.file['NumberOfSections']):
            name = self.un('8s', o)[0]
            s = self.group(o + 8, SEC_FIELDS, name.rstrip(b'\0').decode('latin1') + ' ')
            self.fields.append((o, 8, 'name of section %d' % (i + 1), name))
            s['name'] = name.rstrip(b'\0').decode('latin1')
            s['a'] = self.base + s['VirtualAddress']; s['size'] = max(s['VirtualSize'], s['SizeOfRawData']); s['o'] = s['PointerToRawData']
            self.secs.append(s); o += 40
        self.hdr_end = o

    def sec(self, a):
        for s in self.secs:
            if s['a'] <= a < s['a'] + s['size']: return s

    def off(self, a):
        """address -> file offset (None in a zero-filled part, or outside)"""
        s = self.sec(a)
        return s['o'] + a - s['a'] if s and a - s['a'] < s['SizeOfRawData'] else None

    def addr(self, o):
        for s in self.secs:
            if s['o'] <= o < s['o'] + s['SizeOfRawData']: return s['a'] + o - s['o']

    def read(self, a, n):
        o = self.off(a)
        if o is None: return b''
        s = self.sec(a)
        return self.d[o:min(o + n, s['o'] + s['SizeOfRawData'])]

    def u32(self, a):
        b = self.read(a, 4)
        if len(b) < 4: raise Broken('address %08x is not in the file' % a)
        return struct.unpack('<I', b)[0]

    def text(self, a):
        o = self.off(a); e = self.d.find(b'\0', o) if o is not None else -1
        if e < 0: raise Broken('no text at %08x' % a)
        return self.d[o:e].decode('latin1')

    def rich(self):
        """(where it starts, where it ends, key, the key its content needs, [(id << 16 | build, count)]) or None"""
        if not hasattr(self, '_rich'): self._rich = self.read_rich()
        return self._rich

    def read_rich(self):
        i = self.d.find(b'Rich', 0x40, self.pe)
        if i < 0 or i + 8 > len(self.d): return None
        key = self.un('I', i + 4)[0]; s = i - 4
        while s >= 0x40 and self.un('I', s)[0] ^ key != 0x536e6144: s -= 4
        if s < 0x40: return None
        ent = [tuple(x ^ key for x in self.un('II', o)) for o in range(s + 16, i - 7, 8)]
        rol = lambda v, r: ((v << (r & 31)) | (v >> (32 - (r & 31)))) & 0xffffffff
        c = s + sum(rol(b, k) for k, b in enumerate(self.d[:s]) if not 0x3c <= k < 0x40) + sum(rol(a, n) for a, n in ent)
        return s, i + 8, key, c & 0xffffffff, ent

    def imports(self):
        """[{dll, name_at, desc, ilt, iat, slots: [(slot address, name, hint, address of the hint)]}]"""
        out, a = [], self.dirs[1][0] and self.base + self.dirs[1][0]
        while a:
            ilt, ts, fwd, nm, iat = (self.u32(a + 4 * k) for k in range(5))
            if not nm: break
            D = dict(dll=self.text(self.base + nm), name_at=self.base + nm, desc=a, ilt=self.base + ilt, iat=self.base + iat,
                     ts=ts, fwd=fwd, slots=[])
            k = 0
            while len(D['slots']) < 5000:
                v = self.u32((D['ilt'] if ilt else D['iat']) + 4 * k)
                if not v: break
                if v >> 31: D['slots'].append((D['iat'] + 4 * k, '#%d' % (v & 0xffff), None, None))
                else:
                    h = self.read(self.base + v, 2)
                    if len(h) < 2: raise Broken('a name of %s is outside the file' % D['dll'])
                    D['slots'].append((D['iat'] + 4 * k, self.text(self.base + v + 2), h[0] | h[1] << 8, self.base + v))
                k += 1
            out.append(D); a += 20
        return out

    def resources(self):
        """[(type, name, language, data address, size, code page, address of its data entry)], in directory order"""
        root, n = self.dirs[2]
        if not root: return []
        root += self.base; out = []

        def walk(a, path):
            b = self.read(a, 16)
            if len(b) < 16: raise Broken('the resource directory is not all there')
            for k in range(sum(struct.unpack('<HH', b[12:]))):
                i, v = self.u32(a + 16 + 8 * k), self.u32(a + 20 + 8 * k)
                if i >> 31:
                    t = root + (i & 0x7fffffff); h = self.read(t, 2)
                    i = self.read(t + 2, 2 * (h[0] | h[1] << 8)).decode('utf-16-le', 'replace') if len(h) == 2 else '?'
                if v >> 31 and len(path) < 3: walk(root + (v & 0x7fffffff), path + [i])
                else:
                    e = root + v; p = (path + [i] + [0, 0])[:3]
                    out.append((p[0], p[1], p[2], self.base + self.u32(e), self.u32(e + 4), self.u32(e + 8), e))
        walk(root, [])
        return out


def res_name(r):
    return '%s %s (language %s)' % (RES_TYPES.get(r[0], 'type %s' % r[0]), r[1], r[2])


class Map:
    """VC6's /MAP file: sections, publics, statics, the entry point (any of them may be missing)"""
    SYM = re.compile(r'\s*([0-9a-fA-F]{4}):([0-9a-fA-F]{8})\s+(\S+)\s+([0-9a-fA-F]{8})(?:\s+(.*?))?\s*$')
    GROUP = re.compile(r'\s*([0-9a-fA-F]{4}):([0-9a-fA-F]{8})\s+([0-9a-fA-F]+)H\s+(\S+)\s+(\S+)\s*$')

    def __init__(self, path):
        self.name, self.timestamp, self.base, self.entry, self.saved = '', None, None, None, 0
        self.groups, self.syms, self.absolute, self.skipped, part = [], [], [], [], ''
        with open(path, encoding='latin1', newline=None) as f: lines = f.read().replace('\x1a', '').split('\n')
        for n, l in enumerate(lines, 1):
            s = l.strip()
            if not s: continue
            if not self.name and not part: self.name = s; part = 'head'; continue
            m = re.match(r'Timestamp is ([0-9a-fA-F]+)', s)
            if m: self.timestamp = int(m.group(1), 16); continue
            m = re.match(r'Preferred load address is ([0-9a-fA-F]+)', s)
            if m: self.base = int(m.group(1), 16); continue
            m = re.match(r'entry point at\s+([0-9a-fA-F]{4}):([0-9a-fA-F]{8})', s)
            if m: self.entry = int(m.group(1), 16), int(m.group(2), 16); continue
            m = re.match(r'(\d+) bytes saved through ICF', s)
            if m: self.saved = int(m.group(1)); continue
            if re.match(r'Start\s+Length\s+Name', s): part = 'groups'; continue
            if re.match(r'Address\s+Publics by Value', s): part = 'publics'; continue
            if s == 'Static symbols': part = 'statics'; continue
            if re.match(r'(FIXUPS:|Line numbers for|Exports$|ordinal\s+name)', s): part = 'other'; continue
            if part == 'other': continue
            m = self.GROUP.match(l)
            if m and part == 'groups':
                self.groups.append((int(m.group(1), 16), int(m.group(2), 16), int(m.group(3), 16), m.group(4), m.group(5))); continue
            m = self.SYM.match(l)
            if m and part in ('publics', 'statics'):
                rest = re.match(r'((?:[fi](?:\s+|$))*)(.*)', m.group(5) or '')
                sym = dict(sec=int(m.group(1), 16), off=int(m.group(2), 16), name=m.group(3), addr=int(m.group(4), 16),
                           func='f' in rest.group(1).split(), obj=rest.group(2), static=part == 'statics')
                # section 0 is for absolute symbols: their value is not an address
                (self.syms if sym['sec'] else self.absolute).append(sym); continue
            self.skipped.append((n, s))

    def check(self, exe):
        """what doesn't fit the exe that this map is for"""
        out = []
        if self.timestamp is not None and self.timestamp != exe.file['TimeDateStamp']:
            out.append("its timestamp is %08x, the exe's is %08x" % (self.timestamp, exe.file['TimeDateStamp']))
        if self.base is not None and self.base != exe.base: out.append("its load address is %08x" % self.base)
        bad = [s for s in self.syms if not 1 <= s['sec'] <= len(exe.secs) or exe.secs[s['sec'] - 1]['a'] + s['off'] != s['addr']]
        if bad: out.append("%d symbols are not where its section numbers say, the first is %s" % (len(bad), bad[0]['name']))
        if self.entry and 1 <= self.entry[0] <= len(exe.secs) and \
                exe.secs[self.entry[0] - 1]['VirtualAddress'] + self.entry[1] != exe.opt['AddressOfEntryPoint']:
            out.append("its entry point is not the exe's")
        self.usable = len(bad) == 0 < len(self.syms)
        if self.skipped: out.append('%d lines were not understood, the first is line %d: %s' % ((len(self.skipped),) + self.skipped[0]))
        return out


class Item:
    __slots__ = 'a size kind names owner func pair how'.split()

    def __init__(self, a, size, kind, names, owner, func=False):
        self.a, self.size, self.kind, self.names, self.owner, self.func = a, size, kind, names, owner, func
        self.pair = None    # the other exe's item
        self.how = ''       # how the pair was found: name, content, place

    @property
    def end(self): return self.a + self.size


LITERALS = ('string literal', 'library literal')


def show_text(b):
    t = ''.join(chr(c) if 32 <= c < 127 and c not in (34, 92) else {10: '\\n', 9: '\\t', 34: '\\"', 92: '\\\\'}.get(c, '\\x%02x' % c)
                for c in b.split(b'\0')[0])
    return '"' + (t if len(t) <= 40 else t[:37] + '...') + '"'


def guid(b):
    return '{%08X-%04X-%04X-%s-%s}' % (struct.unpack('<IHH', b[:8]) + (b[8:10].hex().upper(), b[10:].hex().upper())) if len(b) == 16 else '?'


def real_bytes(name):
    """the bytes of VC6's floating-point constant __real@SIZE@VALUE (VALUE is an 80-bit number, which can have more digits than the bytes)"""
    m = re.fullmatch(r'__real@([48])@([0-9a-f]{4})([0-9a-f]{16})', name)
    if not m: return None
    e, v = int(m.group(2), 16), int(m.group(3), 16)
    try: return struct.pack('<f' if m.group(1) == '4' else '<d', (-1 if e >> 15 else 1) * math.ldexp(v, (e & 0x7fff) - 16383 - 63))
    except OverflowError: return None


def plain(n):
    """an object symbol (_f, _f@8, @f@8, ?f@@...) as its C name"""
    if n.startswith('?') and not n.startswith('??'): return n[1:].split('@')[0]
    n = re.sub(r'(?<=.)@\d+$', '', n)
    return n[1:] if n[:1] in ('_', '@') else n


class Side:
    """one exe with its items in address order"""
    def __init__(self, exe, label):
        self.exe, self.label, self.items, self.starts, self.slots = exe, label, [], [], {}
        self.import_error = ''
        try: self.imp = exe.imports() if exe.secs else []
        except Broken as e: self.imp = []; self.import_error = str(e)
        for D in self.imp:
            for a, name, hint, at in D['slots']: self.slots[a] = (D['dll'], name)

    def add_slots(self):
        for a, (dll, name) in self.slots.items(): self.items.append(Item(a, 4, 'import slot', ['%s (%s)' % (name, dll)], ''))

    def sort(self):
        self.items.sort(key=lambda i: (i.a, i.size)); self.starts = [i.a for i in self.items]

    def find(self, a):
        """the item at or before an address, in the same section"""
        k = bisect.bisect_right(self.starts, a) - 1
        if k < 0 or not self.exe.sec(a) or self.exe.sec(self.items[k].a) is not self.exe.sec(a): return None
        return self.items[k]

    def text(self, i):
        """an item's name, with its content if it has no better one"""
        if i.kind in LITERALS: n = 'the string ' + show_text(self.exe.read(i.a, i.size))
        elif i.kind == 'float constant':
            b = self.exe.read(i.a, i.size)
            n = 'the constant %.9g' % struct.unpack('<d' if len(b) == 8 else '<f', b) if len(b) in (4, 8) else 'a constant'
        elif i.kind == 'GUID': n = 'the GUID ' + guid(self.exe.read(i.a, 16))
        elif i.kind == 'import slot': n = 'import slot ' + i.names[0]
        elif i.kind == 'jump stub': n = 'the jump stub for ' + i.names[0]
        else: n = i.names[0] if i.names else '%s at %08x' % (i.kind, i.a)
        return n + (' (%s)' % i.owner if i.owner else '')

    def name(self, a):
        """name + offset for any address"""
        i = self.find(a)
        if not i: return '%08x' % a
        if a >= i.end and self.label != 'original': return 'no symbol there (after %s)' % self.text(i)
        if a >= i.end:
            return 'the padding after ' + self.text(i) if self.exe.sec(a) and a - self.exe.sec(a)['a'] < self.exe.sec(a)['VirtualSize'] \
                else "the fill after the end of %s" % self.exe.sec(a)['name']
        return self.text(i) + ('+%#x' % (a - i.a) if a > i.a else '')


def stub_target(side, a):
    b = side.exe.read(a, 6)
    return side.slots.get(struct.unpack('<I', b[2:])[0]) if len(b) == 6 and b[:2] == b'\xff\x25' else None


def target_version(exe):
    """the version of config/versions.tsv this exe is, or None"""
    sha = hashlib.sha256(exe.d).hexdigest()
    for l in open(os.path.join(ROOT, 'config/versions.tsv'), encoding='utf-8'):
        f = l.rstrip('\n').split('\t')
        if l[0] != '#' and len(f) > 6 and f[6] == sha: return f[0]
    return None


def original_side(exe, layout, symbols):
    """the original's items: config/<version>/layout.txt, with the functions' names and files from the names table beside it"""
    side, names = Side(exe, 'original'), {}
    side.known = os.path.exists(layout)
    if os.path.exists(symbols):
        for l in open(symbols, encoding='utf-8'):
            f = l.rstrip('\n').split('\t')
            if l[0] != '#' and not f[3].startswith('import:'): names[int(f[0], 16)] = f[1], f[2]
    if side.known:
        for l in open(layout, encoding='utf-8'):
            if l[0] == '#' or not l.strip(): continue
            a, size, kind, name, owner = l.rstrip('\n').split('\t')
            a = int(a, 16); n = [x for x in name.split(',') if x]
            if kind == 'function' and a in names: n, owner = [names[a][0]] + n, names[a][1]
            i = Item(a, int(size), kind, n, owner, kind in ('function', 'library code'))
            if kind == 'jump stub':
                t = stub_target(side, a); i.names = ['%s (%s)' % (t[1], t[0]) if t else 'unknown import']; i.owner = ''
            if a == exe.base + exe.dirs[12][0] and kind == 'import tables':   # the slots are items of their own
                continue
            side.items.append(i)
    side.add_slots(); side.sort()
    return side


def built_side(exe, mp):
    """the built exe's items from its map: each goes up to the next one, or to the end of its part of the section"""
    side, at = Side(exe, 'built'), {}
    ends = []
    for sec, off, size, name, cls in mp.groups:
        if 1 <= sec <= len(exe.secs): ends.append((exe.secs[sec - 1]['a'] + off, exe.secs[sec - 1]['a'] + off + size, name))
    imports = [(a, e) for a, e, n in ends if n.startswith('.idata')]
    for s in mp.syms:
        if any(a <= s['addr'] < e for a, e in imports) or not exe.sec(s['addr']) or s['addr'] in side.slots: continue
        if re.match(r'__IMPORT_DESCRIPTOR_|__NULL_IMPORT_DESCRIPTOR|\x7f.*_NULL_THUNK_DATA', s['name']): continue
        at.setdefault(s['addr'], []).append(s)
    order = sorted(list(at) + list(side.slots))
    for k, a in enumerate(order):
        if a in side.slots: continue
        end = min([e for b, e, n in ends if b <= a < e] + [order[k + 1]] if k + 1 < len(order) else [e for b, e, n in ends if b <= a < e] or [a])
        S = at[a]; names = []
        for s in S:
            if s['name'] not in names: names.append(s['name'])
        obj = S[0]['obj']; kind = 'function' if any(s['func'] for s in S) else 'symbol'
        t = stub_target(side, a)
        if t and re.search(r'\.(dll|exe|drv)$', obj, re.I): kind = 'jump stub'; names = ['%s (%s)' % (t[1], t[0])]; obj = ''
        elif any(n.startswith('??_C@') for n in names): kind = 'string literal'
        elif any(n.startswith('__real@') for n in names): kind = 'float constant'
        i = Item(a, end - a, kind, names, obj, kind in ('function', 'jump stub'))
        if kind == 'float constant': i.size = min(i.size, 8 if '@8@' in ''.join(names) else 4)
        side.items.append(i)
    side.add_slots(); side.sort()
    return side


class Pairs:
    """pairs the two sides' items, and turns the built exe's addresses into the original's"""
    def __init__(self, orig, built):
        self.o, self.b, self.anchor = orig, built, {}   # built item start -> the original's address for it
        self.merged, self.by_use, self.by_use_back = [], {}, {}
        names, literals, guids, reals, inner = {}, {}, {}, {}, {}
        for i in orig.items:
            if i.kind in LITERALS: literals.setdefault(orig.exe.read(i.a, i.size).split(b'\0')[0], []).append(i)
            elif i.kind == 'GUID': guids.setdefault(orig.exe.read(i.a, 16), []).append(i)
            elif i.kind == 'float constant': reals.setdefault(orig.exe.read(i.a, i.size), []).append(i)
            else:
                lib = 'lib ' if i.owner.upper().startswith(('LIBCMT:', 'LIBCPMT:', 'LIBCIMT:')) else i.kind + ' ' if i.kind in ('jump stub', 'import slot') else ''
                for n in i.names:
                    m, plus, at = n.partition('+')
                    if at.isdigit(): inner[m] = i, int(at)
                    else: names.setdefault(lib + n, []).append(i)   # a '+' inside a name (e.g. a Ghidra label) is no offset
        byaddr = {i.a: i for i in orig.items}

        def take(b, L, how):
            """pair b with the first free one (from the same object, if there is a choice)"""
            obj = b.owner.rsplit(':', 1)[-1].lower()
            free = [i for i in L if not i.pair]
            best = [i for i in free if i.owner and i.owner.rsplit(':', 1)[-1].lower() in (obj, obj.replace('.obj', '.c'))]
            if not free:
                return False
            i = (best or free)[0]
            if b.pair: self.merged.append((i, b)); i.pair, i.how = b, 'merged'; return True
            b.pair, i.pair, b.how, i.how = i, b, how, how; self.anchor[b.a] = i.a
            return True

        for b in built.items:
            if b.kind in ('import slot', 'jump stub'): take(b, names.get(b.kind + ' ' + b.names[0], []), 'name'); continue
            for n in b.names:
                if n.startswith('??_C@'):
                    if not b.pair: take(b, literals.get(built.exe.read(b.a, b.size).split(b'\0')[0], []), 'content')
                elif n.startswith('__real@'):
                    if not b.pair: take(b, reals.get(real_bytes(n), []), 'content')
                elif ':' in b.owner and take(b, names.get('lib ' + n, []), 'name'): pass
                elif take(b, names.get(plain(n), []), 'name'): pass
                elif ':' not in b.owner and take(b, names.get('lib ' + n, []), 'name'): pass     # the library's <common> variables, for example
                else:
                    # names that end in the original's address
                    m = re.search(r'_([0-9a-f]{6})$', plain(n)); a = int(m.group(1), 16) if m else 0
                    if not m or b.pair or b.a in self.anchor or not orig.exe.sec(a): continue
                    i = byaddr.get(a)
                    if i and not i.pair and i.kind not in ('import slot', 'jump stub'): take(b, [i], 'name')
                    elif not i and orig.find(a): self.anchor[b.a] = a      # inside a bigger item
            if not b.pair and b.a not in self.anchor and b.kind == 'symbol' and b.size >= 16:
                take(b, guids.get(built.exe.read(b.a, 16), []), 'content')
        # library pieces whose first name is not at their start
        for b in list(built.items):
            i, at = next((inner[n] for n in b.names if n in inner and ':' in b.owner), (None, 0))
            if not i or b.pair: continue
            self.anchor[b.a] = i.a + at
            if i.pair: continue
            k = bisect.bisect_right(built.starts, b.a - at) - 1; new = Item(b.a - at, b.end - b.a + at, 'part', [b.names[0] + '-%d' % at], b.owner, i.func)
            if k >= 0 and built.items[k].end > new.a and not built.items[k].a == new.a:
                built.items[k].size = new.a - built.items[k].a; built.items.append(new); built.sort()
                i.pair, new.pair, i.how, new.how = new, i, 'name', 'name'; self.anchor[new.a] = i.a
        # other symbols inside a library piece that has one row in the layout
        prev = None
        for b in built.items:
            if b.pair: prev = b
            elif prev and prev.owner == b.owner and ':' in b.owner and b.a < prev.a + prev.pair.size:
                self.anchor.setdefault(b.a, prev.pair.a + b.a - prev.a); prev.size = max(prev.size, b.end - prev.a)
            else: prev = None
        built.sort(); self.by_place()
        self.vars = [i for i in orig.items if i.pair and i.how != 'merged' and 'variable' in i.kind]; self.var_at = [i.a for i in self.vars]
        self.good = sorted(((i, i.pair) for i in orig.items if i.pair and i.how != 'merged'), key=lambda p: p[0].a)
        keep = longest([b.a for i, b in self.good])
        self.inorder = [self.good[k] for k in keep]
        s = set(keep); self.moved = [p for k, p in enumerate(self.good) if k not in s]
        self.merged_away = {i.a for i, b in self.merged}
        self.same_place = not self.moved and not self.merged and all(i.a == b.a for i, b in self.good) and \
            all(a == b for a, b in self.anchor.items()) and not self.missing() and not self.extra()

    def by_place(self):
        """items without a name of their own: pair them when the same number stands between the same two neighbors"""
        def kind(i):
            if i.kind in LITERALS: return 'text'
            return 'code' if i.func else i.kind if i.kind == 'float constant' else 'library data' if i.kind.startswith('library') or ':' in i.owner else 'data'
        in_map = {i.kind for i in self.b.items}
        P = sorted(((i, i.pair) for i in self.o.items if i.pair and i.how != 'merged'), key=lambda p: p[0].a)
        index = {id(b): k for k, b in enumerate(self.b.items)}; first = {id(i): k for k, i in enumerate(self.o.items)}
        parts, split = [], []
        for (i, b), (i2, b2) in zip([(None, None)] + P, P + [(None, None)]):
            if i and i2 and index[id(b2)] < index[id(b)]: continue
            z = [q for q in self.o.items[first[id(i)] + 1 if i else 0:first[id(i2)] if i2 else None] if not q.pair]
            x = [q for q in z if q.kind != 'unknown']
            y = [q for q in self.b.items[index[id(b)] + 1 if b else 0:index[id(b2)] if b2 else None] if not q.pair and q.a not in self.anchor]
            if x and len(x) == len(y) and [kind(q) for q in x] == [kind(q) for q in y] and 'library data' not in map(kind, x):
                for q, r in zip(x, y): q.pair, r.pair, q.how, r.how = r, q, 'place', 'place'; self.anchor[r.a] = q.a
                continue
            # for those that the map doesn't name (static functions, parts of a table): the same distance from the last pair
            for q in z if i else ():
                if q.kind == 'unknown' and self.o.exe.off(q.a) is None or self.o.exe.sec(q.a) is not self.o.exe.sec(i.a): continue
                if q.names and not q.kind.startswith('library') or q.kind == 'import slot' or kind(q) == 'text' and 'string literal' in in_map or q.kind == 'float constant' and q.kind in in_map: continue
                at = b.a + q.a - i.a; new = next((r for r in y if r.a == at and not r.pair), None)
                x1 = self.o.exe.read(q.a, q.size)
                if not new and not q.func and any(x1):     # the alignment can move it a little: take the place that fits best
                    at += max(range(-12, 13, 4), key=lambda n: (sum(c == d for c, d in zip(x1, self.b.exe.read(at + n, q.size))), -abs(n)))
                if not new:
                    if at >= b.end and (not b2 or at + q.size <= b2.a) and not any(r.a < at + q.size and at < r.end for r in y): end = at + q.size
                    elif b.a < at < b.end and at + q.size <= b.end: end = b.end; b.size = at - b.a
                    else: continue
                    new = Item(at, end - at, 'part', [], b.owner, q.func); parts.append(new); split.append((b, new))
                q.pair, new.pair, q.how, new.how = new, q, 'place', 'place'; self.anchor[at] = q.a; i, b = q, new
        for b, new in split: new.names = ['%s+%#x' % ((b.names or ['?'])[0], new.a - b.a)]
        self.b.items += parts; self.b.sort()

    def missing(self):
        """the original's items that should have a symbol in the map, but have none -> (really missing, inside another variable)"""
        if hasattr(self, '_missing'): return self._missing
        texts = any(b.kind == 'string literal' for b in self.b.items); reals = any(b.kind == 'float constant' for b in self.b.items)
        out, self.inside, prev = [], [], None
        for i in self.o.items:
            if i.pair: prev = i if i.how != 'merged' else prev; continue
            if i.kind in ('unknown', 'import tables', 'resources', 'GUID') or not (i.names or i.kind in LITERALS + ('float constant',)): continue
            if i.kind in LITERALS and not texts or i.kind == 'float constant' and not reals: continue
            if prev and 'variable' in i.kind and prev.a + prev.pair.size > i.a or 'library' in i.kind and i.kind != 'library code':
                self.inside.append(i); continue
            out.append(i)
        self._missing = out
        return out

    def extra(self):
        return [b for b in self.b.items if not b.pair and b.a not in self.anchor and (b.func or b.size)]

    def tr(self, a):
        """a built address as the original's address, or None"""
        b = self.b.find(a)
        o = self.anchor.get(b.a) if b and a <= b.end else None
        return None if o is None else o + a - b.a

    def unnamed(self, a, want):
        """a reference to something that has no symbol in the map (a static variable), and that the original has a name for:
        the first reference says where it is, and all the others must agree"""
        b, i = self.b.find(a), self.o.find(want)
        if b and a < b.end or not i or i.pair or want >= i.end or i.func or i.kind in ('import slot', 'import tables', 'resources'): return False
        start = a - (want - i.a)
        if self.by_use.setdefault(i.a, start) != start or self.by_use_back.setdefault(start, i.a) != i.a: return False
        return True

    def near(self, a, want, reach=0x1800):
        """the variable that a reference could start from if it goes outside it, or None: one near the original's address
        that moved by exactly as much. (The source reads past some variables, or counts back from them: table[i - 0x4000]
        can even end in the code.)"""
        b, i = self.b.find(a), self.o.find(want)
        if not b or not i or b.kind == 'import slot': return None
        k, n = bisect.bisect_right(self.var_at, want), 200
        if i.func and i.a < want < i.end: reach, n = 0x40000, len(self.vars)
        elif b.func: return None
        for j in sorted(range(max(0, k - n), min(len(self.vars), k + max(8, n - 192))), key=lambda j: abs(self.var_at[j] - want)):
            i = self.vars[j]
            if -reach <= want - i.a <= reach and i.pair.a - i.a == a - want: return i
        return None


def longest(v):
    """the positions of a longest rising run of values"""
    tails, at, back = [], [], []
    for k, x in enumerate(v):
        j = bisect.bisect_left(tails, x)
        if j == len(tails): tails.append(x); at.append(k)
        else: tails[j] = x; at[j] = k
        back.append(at[j - 1] if j else -1)
    out, k = [], at[-1] if at else -1
    while k >= 0: out.append(k); k = back[k]
    return out[::-1]


class Report:
    def __init__(self, everything): self.all, self.n = everything, 0

    def head(self, t): print('\n' + t)

    def list(self, lines, limit=5, what='more'):
        for l in lines[:None if self.all else limit]: print('  ' + l)
        if not self.all and len(lines) > limit: print('  ... %d %s (--all shows them)' % (len(lines) - limit, what))


def stamp(v):
    return '%08x (%s UTC)' % (v, datetime.datetime.fromtimestamp(v, datetime.timezone.utc).strftime('%Y-%m-%d %H:%M:%S'))


def diff_at(a, b):
    """the positions where two byte strings differ (as far as both go)"""
    out, step = [], 4096
    for k in range(0, min(len(a), len(b)), step):
        x, y = a[k:k + step], b[k:k + step]
        if x != y: out += [k + j for j in range(min(len(x), len(y))) if x[j] != y[j]]
    return out


PART = {'function': 'game code', 'jump stub': 'jump stubs', 'library code': 'library code', 'float constant': 'constants', 'GUID': 'GUIDs',
        'import tables': 'imports', 'import slot': 'imports', 'string literal': 'literals', 'library literal': 'library data',
        'variable': 'variables', 'bss variable': 'start of the zero-filled part', 'library data': 'library data', 'unknown': 'not identified'}


def part_of(orig, o):
    """which part of the original a file offset belongs to -> (part, name)"""
    e = orig.exe; r = e.rich()
    if o >= e.hdr_end or not e.secs:
        a = e.addr(o)
        if a is None: return ('zeros after the section table' if o < e.opt['SizeOfHeaders'] else 'data after the sections'), ''
        s = e.sec(a)['name']
        if s == '.rsrc':
            for x in orig.res:
                if x[3] <= a < x[3] + x[4]: return s + ' resources', '%s+%#x' % (res_name(x), a - x[3])
                if x[6] <= a < x[6] + 16: return s + ' directory', 'the data entry of %s' % res_name(x)
            if orig.res and a < min(x[3] for x in orig.res): return s + ' directory', 'resource directory+%#x' % (a - e.base - e.dirs[2][0])
            return s + ' padding', 'padding'
        i = orig.find(a)
        if not orig.known or not i: return s + ' all of it', ''
        if a >= i.end:
            if e.base + e.dirs[12][0] <= a < e.base + sum(e.dirs[12]): return s + ' imports', "the end marker of a DLL's slots"
            return s + ' padding', orig.name(a)
        if i.kind == 'import tables': return s + ' imports', orig.import_name(a)
        return s + ' ' + PART.get(i.kind, i.kind), orig.name(a)
    for at, n, name, v in e.fields:
        if at <= o < at + n: return ('section table' if at >= e.sec_at else 'timestamp' if name == 'TimeDateStamp' else 'PE headers'), name
    if r and r[0] <= o < r[1]: return 'Rich header', 'entry %d' % ((o - r[0] - 16) // 8 + 1) if r[0] + 16 <= o < r[1] - 8 else 'its markers or key'
    return ('DOS header and stub', 'offset %#x' % o) if o < (r[0] if r else e.pe) else ('zeros before the PE header', '')


def import_name(side):
    """names for the addresses in the import tables"""
    spans = []
    for D in side.imp:
        spans.append((D['desc'], 20, 'the import descriptor of ' + D['dll']))
        spans.append((D['name_at'], len(D['dll']) + 1, 'the name ' + D['dll']))
        for k, (a, name, hint, at) in enumerate(D['slots']):
            spans.append((D['ilt'] + 4 * k, 4, 'the name table slot of %s (%s)' % (name, D['dll'])))
            if at: spans += [(at, 2, 'the hint of %s (%s)' % (name, D['dll'])), (at + 2, len(name) + 1, 'the name %s (%s)' % (name, D['dll']))]
    spans.sort(); starts = [s[0] for s in spans]

    def f(a):
        k = bisect.bisect_right(starts, a) - 1
        return spans[k][2] if k >= 0 and a < spans[k][0] + spans[k][1] else 'import tables'
    return f


def summary(orig, new, places):
    """the table: for each part, its size, how many of its bytes differ, and the first of them"""
    parts, e, end = {}, orig.exe, 0
    for o in places:
        if o >= end:
            p, n = part_of(orig, o); x = parts.setdefault(p, [0, o, n]); end = 0
            a = e.addr(o) if orig.known else None; i = orig.find(a) if a else None
            if i and a < i.end and i.kind not in ('resources', 'import tables'): end = o + i.end - a      # the rest of the item is the same part
        x[0] += 1
    sizes = {}
    order = ['DOS header and stub', 'Rich header', 'zeros before the PE header', 'PE headers', 'timestamp', 'section table', 'zeros after the section table']
    for s in e.secs:
        ends = [(i.a, min(i.end, s['a'] + s['SizeOfRawData']), i) for i in orig.items if s['a'] <= i.a < s['a'] + s['SizeOfRawData']]
        sizes_s = {}
        for a, b, i in ends:
            if i.kind != 'resources': sizes_s[PART.get(i.kind, i.kind)] = sizes_s.get(PART.get(i.kind, i.kind), 0) + max(0, b - a)
        if 'imports' in sizes_s: sizes_s['imports'] += 4 * len(orig.imp)     # each DLL's slots have an end marker
        if s['name'] == '.rsrc' and orig.res:
            sizes_s = {'directory': min(x[3] for x in orig.res) - s['a'], 'resources': sum(x[4] for x in orig.res)}
        elif not orig.known: sizes_s = {'all of it': s['SizeOfRawData']}
        if s['SizeOfRawData'] > sum(sizes_s.values()): sizes_s['padding'] = s['SizeOfRawData'] - sum(sizes_s.values())
        for k in sizes_s: sizes[s['name'] + ' ' + k] = sizes_s[k]; order.append(s['name'] + ' ' + k)
    r = e.rich()
    if e.secs:
        sizes.update({'DOS header and stub': r[0] if r else e.pe, 'Rich header': r[1] - r[0] if r else 0, 'timestamp': 4,
                      'zeros before the PE header': e.pe - r[1] if r else 0, 'PE headers': e.sec_at - e.pe - 4,
                      'section table': e.hdr_end - e.sec_at, 'zeros after the section table': e.secs[0]['o'] - e.hdr_end})
    print('\nBytes that differ, place by place (this counts everything after a shift; the sections below do not)')
    print('  %-28s %8s %8s  %s' % ('part', 'bytes', 'differ', 'first difference in the part'))
    same = []
    for p in order + sorted(set(parts) - set(order)):
        if p in parts:
            n, o, name = parts[p]; a = e.addr(o)
            first = '%s: %02x, built %02x' % (' '.join(x for x in ('%08x' % a if a else 'file offset %#x' % o, name) if x), e.d[o], new.d[o])
            print('  %-28s %8s %8d  %s' % (p, sizes.get(p, ''), n, first))
        elif sizes.get(p): same.append('%s (%d)' % (p, sizes[p]))
    if len(new.d) >= len(e.d): print('  The same, with their bytes: ' + ', '.join(same))
    else: print('  No difference, as far as the built file goes: ' + ', '.join(same))


def headers(rep, a, b):
    """header fields, section table, Rich header"""
    ts = a.file['TimeDateStamp'], b.file['TimeDateStamp'] if hasattr(b, 'file') else None
    if ts[1] is not None:
        print('\nTimestamp: ' + ('the same, ' + stamp(ts[0]) if ts[0] == ts[1] else 'original %s, built %s' % (stamp(ts[0]), stamp(ts[1]))))
    fb = {n: v for o, s, n, v in b.fields}; L = []
    show = lambda v: 'nothing' if v is None else '%#x' % v if isinstance(v, int) else repr(v.rstrip(b'\0').decode('latin1'))
    for o, s, n, v in a.fields:
        if n != 'TimeDateStamp' and fb.get(n) != v: L.append('%s: original %s, built %s' % (n, show(v), show(fb.get(n))))
    fa = {n for o, s, n, v in a.fields}
    L += ['%s: only in the built exe, %s' % (n, show(v)) for o, s, n, v in b.fields if n not in fa]
    if L: rep.head('Header fields that differ: %d' % len(L)); rep.list(L, 30)
    x, y = a.rich(), b.rich()
    if not x or not y:
        if x or y: rep.head('Rich header: only the %s has one' % ('original' if x else 'built exe'))
        return
    if a.d[x[0]:x[1]] == b.d[y[0]:y[1]] and x[0] == y[0]: return
    rep.head('Rich header (product/build: count)')
    f, dx, dy = lambda c: '%d/%d' % (c >> 16, c & 0xffff), dict(x[4]), dict(y[4])
    for c in [c for c, n in x[4]] + [c for c, n in y[4] if c not in dx]:
        print('  %s %-8s original %-5s built %-5s %s' % ('  ' if dx.get(c) == dy.get(c) else '!=', f(c), dx.get(c, '-'), dy.get(c, '-'),
                                                          PRODUCTS.get(c >> 16, 'unknown product')))
    p, q = [c for c, n in x[4]], [c for c, n in y[4]]
    if [c for c in p if c in dy] != [c for c in q if c in dx]: print('  !! the order differs: original %s\n                       built    %s' % (' '.join(map(f, p)), ' '.join(map(f, q))))
    for n, r in (('original', x), ('built', y)):
        print("  %s key %08x, %s" % (n, r[2], "which fits the content" if r[2] == r[3] else 'but the content needs %08x' % r[3]))


def imports(rep, o, b):
    L, A, B = [], o.imp, b.imp
    for s in (o, b):
        if s.import_error: L.append("the %s exe's import tables cannot be read: %s" % (s.label, s.import_error))
    x, y = [D['dll'] for D in A], [D['dll'] for D in B]
    if [s.lower() for s in x] != [s.lower() for s in y] and B: L.append('DLL order: original %s; built %s' % (' '.join(x), ' '.join(y)))
    elif x != y and B: L.append('DLL names differ only in upper and lower case: original %s; built %s' % (' '.join(x), ' '.join(y)))
    byname = {D['dll'].lower(): D for D in B}
    shift = {E[f] - D[f] for D in A for E in [byname.get(D['dll'].lower(), D)] for f in ('desc', 'ilt', 'name_at')}
    if len(shift) == 1 and shift != {0}:
        L.append('the import descriptors, name tables and names all start %d bytes %s' % (abs(min(shift)), 'later' if min(shift) > 0 else 'earlier'))
    for D in A:
        E = byname.get(D['dll'].lower())
        if not E: continue
        s, t = [k[1] for k in D['slots']], [k[1] for k in E['slots']]
        gone, new = [n for n in s if n not in t], [n for n in t if n not in s]
        if gone: L.append('%s: not imported by the built exe: %s' % (D['dll'], ' '.join(gone)))
        if new: L.append('%s: imported only by the built exe: %s' % (D['dll'], ' '.join(new)))
        bad = [k for k in range(min(len(s), len(t))) if s[k] != t[k]]
        if bad:
            k = bad[0]
            L.append('%s: %d of %d slots hold another import. The first is slot %d: original %08x %s, built %08x %s'
                     % (D['dll'], len(bad), len(s), k + 1, D['slots'][k][0], s[k], E['slots'][k][0], t[k]))
            for k in bad[1:] if rep.all else []: L.append('    slot %d: original %s, built %s' % (k + 1, s[k], t[k]))
        u, v = ([k[1] for k in sorted((k for k in F['slots'] if k[3]), key=lambda k: k[3])] for F in (D, E))
        bad = [k for k in range(min(len(u), len(v))) if u[k] != v[k]]
        if bad and not gone and not new:
            L.append('%s: the names are in another order from name %d of %d on: original %s, built %s (%d places differ)'
                     % (D['dll'], bad[0] + 1, len(u), u[bad[0]], v[bad[0]], len(bad)))
        hb = {k[1]: k[2] for k in E['slots']}
        for k in D['slots']:
            if k[1] in hb and hb[k[1]] != k[2]: L.append('%s: the hint of %s is %s, built %s' % (D['dll'], k[1], k[2], hb[k[1]]))
        for f in ('ts', 'fwd'):
            if D[f] != E[f]: L.append("%s: the descriptor's %s is %#x, built %#x" % (D['dll'], {'ts': 'timestamp', 'fwd': 'forwarder'}[f], D[f], E[f]))
        for f, what in (('iat', 'slots start'), ('ilt', 'name table starts'), ('name_at', 'DLL name is')):
            if D[f] != E[f] and (f == 'iat' or len(shift) > 1):
                L.append("%s: its %s at %08x, built %08x" % (D['dll'], what, D[f], E[f]))
                if not rep.all: break
    if L: rep.head('Imports'); rep.list(L, 12)


def resources(rep, a, b, o):
    try: new = b.resources()
    except Broken as e: rep.head("Resources: the built exe's cannot be read (%s)" % e); return
    L, old = [], o.res
    kx, ky = [r[:3] for r in old], [r[:3] for r in new]
    for r in old:
        if r[:3] not in ky: L.append('missing: ' + res_name(r))
    for r in new:
        if r[:3] not in kx: L.append('extra: ' + res_name(r))
    if sorted(map(str, kx)) == sorted(map(str, ky)) and kx != ky: L.append('the directory lists them in another order')
    place = [(r, s) for r in old for s in new if r[:3] == s[:3]]
    if [r[:3] for r, s in sorted(place, key=lambda p: p[0][3])] != [r[:3] for r, s in sorted(place, key=lambda p: p[1][3])]:
        L.append("the resources' data is in another order")
    for r, s in place:
        if r[4] != s[4]: L.append('%s: %d bytes, built %d' % (res_name(r), r[4], s[4]))
        if r[5] != s[5]: L.append('%s: code page %d, built %d' % (res_name(r), r[5], s[5]))
        x, y = a.read(r[3], r[4]), b.read(s[3], s[4]); bad = diff_at(x, y)
        if bad: L.append('%s: %d bytes differ, the first at +%#x: %02x, built %02x' % (res_name(r), len(bad), bad[0], x[bad[0]], y[bad[0]]))
        if len(y) < min(len(x), s[4]): L.append('%s: the built file ends %d bytes before its end' % (res_name(r), s[4] - len(y)))
    d = [(r[3] - a.base - a.dirs[2][0], s[3] - b.base - b.dirs[2][0], r) for r, s in place]
    d = [x for x in d if x[0] != x[1]]
    if d: L.append("%d resources are elsewhere in the section, the first is %s: +%#x, built +%#x" % (len(d), res_name(d[0][2]), d[0][0], d[0][1]))
    if L: rep.head('Resources'); rep.list(L, 10)


def where(side, i):
    return '%s at %08x' % (side.text(i), i.a) if ' at %08x' % i.a not in side.text(i) else side.text(i)


def net(side, i):
    """an item's size without the filler after it"""
    b = side.exe.read(i.a, i.size); n = len(b)
    if n < i.size or side.label == 'original': return i.size
    while n and (b[n - 1] in (0x90, 0xcc) if i.func else b[n - 1] == 0): n -= 1
    return n


def counts(L):
    """how many, and of what kinds"""
    n = {}
    for i, l in L: n[i.kind] = n.get(i.kind, 0) + 1
    return '%d' % len(L) if list(n) in (['symbol'], []) else '%d (%s)' % (len(L), ', '.join('%s %d' % k for k in sorted(n.items())))


def area(side, i):
    return side.exe.sec(i.a)['name'] + (', zero-filled (.bss)' if 'bss' in i.kind else ', zero-filled (COMMON)' if 'common' in i.kind else '')


def layout(rep, P):
    """missing, extra and moved items, and where the addresses start to differ; -> is every item at its own address?"""
    o, b = P.o, P.b
    missing, extra = P.missing(), P.extra()
    known = [i for i in o.items if i.kind not in ('unknown', 'import tables', 'resources')]
    print('\nLayout: %d of %d items are paired (%d by name, %d by content, %d by their place between two pairs)'
          % (sum(bool(i.pair) for i in known), len(known), *[sum(i.how == h for i in known) for h in ('name', 'content', 'place')]))
    if P.inside: print('  %d named items have no symbol of their own in the map (they can be inside another one)' % len(P.inside))
    unlike = [(i, x) for i, x in P.good if i.how == 'place' and i.kind == 'function']
    for what, L in (('in the original but not in the built exe', [(i, where(o, i)) for i in missing]),
                    ('in the built exe but not in the original', [(i, where(b, i)) for i in extra]),
                    ('merged with another function by the linker', [(i, '%s is the same place as %s' % (where(o, i), where(b, x))) for i, x in P.merged]),
                    ('in the same place, with another name (compared with each other)', [(i, '%s, built %s' % (where(o, i), where(b, x))) for i, x in unlike]),
                    ('out of order', [(i, '%s: built at %08x, after %s' % (where(o, i), x.a, before(b, x))) for i, x in P.moved])):
        if L: print('  %s: %s' % (what[0].upper() + what[1:], counts(L))); rep.list(['  ' + l for k, l in L], 5)
    if P.same_place: print('  Everything is in the same order and at the same address.'); return True
    print('  Where addresses change (only items in the same order on both sides):')
    L, prev, delta, sec = {}, None, 0, None
    for i, x in P.inorder:
        s, t = o.exe.sec(i.a), b.exe.sec(x.a)
        if s is not sec:
            sec, prev = s, None; delta = t['a'] - s['a']
            if delta: L.setdefault(area(o, i), []).append('the section %s starts at %08x, the original at %08x' % (s['name'], t['a'], s['a']))
        d = x.a - i.a
        if d != delta:
            n = abs(d - delta); way = 'later' if d > delta else 'earlier'
            total = '' if d == d - delta else '; now %+d bytes in all' % d if d else '; now back in place'
            why = ''
            if prev:
                p, q = prev; k1, k2 = o.items.index(p), o.items.index(i); m1, m2 = b.items.index(q), b.items.index(x)
                gone = [g for g in o.items[k1 + 1:k2] if g.pair not in [z for z in b.items[m1 + 1:m2]] and g.kind != 'unknown' and (g.pair or g in missing)]
                new = [g for g in b.items[m1 + 1:m2] if g.pair not in [z for z in o.items[k1 + 1:k2]] and (g.pair or g in extra)]
                so, sb = net(o, p), net(b, q)
                if gone: why = ': missing here: ' + o.text(gone[0]) + (' and %d more' % (len(gone) - 1) if len(gone) > 1 else '')
                if new: why += (';' if why else ':') + ' new here: ' + b.text(new[0]) + (' and %d more' % (len(new) - 1) if len(new) > 1 else '')
                if not why and so != sb and (p.func or b.exe.off(q.a) is not None and sb > so):
                    why = ": %s is %#x bytes, the original's is %#x" % (b.text(q), sb, so)
                elif not why: why = ': the bytes from the start of %s up to it are %#x, the original has %#x' % (b.text(q), x.a - q.a, i.a - p.a)
            L.setdefault(area(o, i), []).append('everything from %s on is %d bytes %s%s%s' % (where(o, i), n, way, total, why))
            delta = d
        prev = i, x
    if not L: print('  no paired item is at another address')
    for k in L:
        print('  %s: %d change%s' % (k, len(L[k]), 's' * (len(L[k]) > 1))); rep.list(['  ' + l for l in L[k]], 3, 'more changes')
    return False


def before(side, x):
    k = side.items.index(x)
    return side.text(side.items[k - 1]) if k else 'nothing'


HEX = re.compile(r'0x[0-9a-f]+|(?<![\w])\d+(?![\w])')


class Code:
    """compares pairs of functions, with the built one's addresses turned into the original's"""
    def __init__(self, P):
        self.P = P; self.o, self.b = P.o, P.b
        self.plain_numbers, self.edge = [], []
        self.lo = [min(s['a'] for s in x.exe.secs) for x in (P.o, P.b)]
        self.hi = [max(s['a'] + s['size'] for s in x.exe.secs) for x in (P.o, P.b)]

    def ref(self, a, b, at, code=False):
        """is b (built) the same thing as a (original)?"""
        t = self.P.tr(b)
        if t == a: return True
        if code: return False
        inb, ina = self.lo[1] <= b < self.hi[1], self.lo[0] <= a < self.hi[0]
        if not ina and not inb: return a == b
        if t is None and inb and ina and self.P.unnamed(b, a): return True
        n = self.P.near(b, a) if inb and ina else None
        if n: self.edge.append((at, a, b, n)); return True
        if a == b and a not in self.o.slots and a not in self.b.slots: self.plain_numbers.append((at, a)); return True
        return False

    def split(self, data, start):
        """instructions up to the first jump table -> ([(address, size, mnemonic, operands, bytes)], length of the code)"""
        out, stop, pos = [], len(data), 0
        while pos < stop:
            for a, n, m, ops in CS.disasm_lite(data[pos:], start + pos):
                if a - start >= stop: break
                out.append((a, n, m, ops, data[a - start:a - start + n])); pos = a - start + n
                if m == 'jmp' and '[' in ops:
                    # a table that isn't used from index 0 on can seem to start inside the jump itself
                    for t in HEX.findall(ops):
                        if t[:2] == '0x' and a < int(t, 0) < start + stop: stop = int(t, 0) - start
            else:
                if pos < stop: out.append((start + pos, 1, '.byte', '0x%02x' % data[pos], data[pos:pos + 1])); pos += 1
        return out, max(pos, stop)

    def key(self, ins, base, size, built):
        """an instruction as text, with the original's addresses"""
        a, n, m, ops, raw = ins
        branch = m[0] == 'j' or m in ('call', 'loop')

        def sub(x):
            v = int(x.group(), 0)
            if base <= v < base + size and (branch or x.group()[:2] == '0x'): return 'J' if branch else 'T'
            if built and x.group()[:2] == '0x' and self.lo[1] <= v < self.hi[1]:
                t = self.P.tr(v); return hex(t) if t is not None else 'new:' + self.b.name(v)
            return x.group()
        return m + ' ' + HEX.sub(sub, ops)

    def show(self, side, ins):
        a, n, m, ops, raw = ins
        j = 0 if side is self.o else 1; notes = []
        for x in HEX.findall(ops):
            v = int(x, 0)
            if x[:2] == '0x' and self.lo[j] <= v < self.hi[j]: notes.append(side.name(v))
        return '%08x  %-20s %s %s%s' % (a, raw.hex(), m, ops, '   ; ' + ', '.join(notes) if notes else '')

    def same(self, p, q, i, j):
        """are two instructions the same?"""
        if p[1] != q[1] or p[2] != q[2]: return False
        x, y = HEX.findall(p[3]), HEX.findall(q[3])
        if len(x) != len(y) or HEX.sub('#', p[3]) != HEX.sub('#', q[3]): return p[4] == q[4]
        branch = p[2][0] == 'j' or p[2] in ('call', 'loop')
        for s, t in zip(x, y):
            v, w = int(s, 0), int(t, 0)
            # a jump or a table inside the function: the same distance from its start
            if i.a <= v < i.a + i.size and j.a <= w < j.end and v - i.a == w - j.a: continue
            if branch and '[' not in p[3]:
                if not self.ref(v, w, p[0], True): return False
            elif not self.ref(v, w, p[0]): return False
        # the same text can have two encodings: apart from the addresses, the bytes must be the same too
        if p[4] == q[4]: return True
        if branch and '[' not in p[3]: return p[1] >= 5 and p[4][:-4] == q[4][:-4]
        b, c = p[4], q[4]
        for s, t in zip(x, y):
            b, c = (z.replace(struct.pack('<I', int(n, 0) & 0xffffffff), b'????', 1) for z, n in ((b, s), (c, t)))
        return b == c

    def data(self, i, j, x, y, off=0):
        """positions where two pieces of data differ, other than addresses of the same thing"""
        bad, k, known = diff_at(x, y), 0, set()
        for p in bad:
            if p in known: continue
            for s in range(p, max(-1, p - 4), -1):
                if s < 0 or s + 4 > min(len(x), len(y)): continue
                v, w = struct.unpack_from('<I', x, s)[0], struct.unpack_from('<I', y, s)[0]
                rel = (lambda n, base: (n + base + off + s + 4) & 0xffffffff)
                if i.func and off == 0 and s and x[s - 1] in (0xe8, 0xe9) and self.P.tr(rel(w, j.a)) == rel(v, i.a): pass
                elif self.lo[1] <= w < self.hi[1] and (self.P.tr(w) == v or self.P.near(w, v)): pass
                elif i.func and off and 0 <= v - i.a < i.size and v - i.a == w - j.a: pass
                else: continue
                known.update(range(s, s + 4)); break
        return [p for p in bad if p not in known]

    def compare(self, i, j):
        """-> lines that describe the differences between two functions ([] if none)"""
        x = self.o.exe.read(i.a, i.size); y = self.b.exe.read(j.a, max(net(self.b, j), min(i.size, j.size)))
        if not CS:
            bad = self.data(i, j, x, y)
            if len(x) != len(y): return ['%d bytes, built %d' % (len(x), len(y))]
            return ['+%#x: %s, built %s' % (p, x[p:p + 8].hex(), y[p:p + 8].hex()) for p in bad[:1]]
        p, n = self.split(x, i.a); q, m = self.split(y, j.a)
        if len(p) == len(q) and n == m and all(self.same(s, t, i, j) for s, t in zip(p, q)):
            if len(x) != len(y): return ['its tables are %d bytes, built %d' % (len(x) - n, len(y) - m)]
            return ['table at %08x: %s, built %s' % (i.a + n + k, x[n + k:n + k + 4].hex(), y[m + k:m + k + 4].hex())
                    for k in self.data(i, j, x[n:], y[m:], n)[:1]]
        out = []
        if len(p) == len(q) and sum(not self.same(s, t, i, j) for s, t in zip(p, q)) < max(4, len(p) // 4):
            return [l for s, t in zip(p, q) if not self.same(s, t, i, j)
                    for l in ('original ' + self.show(self.o, s), 'built    ' + self.show(self.b, t))]
        s, t = [self.key(z, i.a, i.size, False) for z in p], [self.key(z, j.a, j.size, True) for z in q]
        # only the part between the first and the last difference is aligned
        a = 0
        while a < min(len(s), len(t)) and s[a] == t[a]: a += 1
        e = 0
        while e < min(len(s), len(t)) - a and s[-1 - e] == t[-1 - e]: e += 1
        out.append('%d instructions, built %d; they differ from instruction %d on' % (len(p), len(q), a + 1))
        for tag, i1, i2, j1, j2 in difflib.SequenceMatcher(None, s[a:len(s) - e], t[a:len(t) - e], False).get_opcodes():
            if tag != 'equal':
                out += ['original ' + self.show(self.o, z) for z in p[a + i1:a + i2]] + ['built    ' + self.show(self.b, z) for z in q[a + j1:a + j2]]
        return out


def contents(rep, P, same_place, dirty):
    """compares the pairs: code by instruction, data by byte, with the addresses in them turned into the original's"""
    C = Code(P); o, b = P.o, P.b
    code, data, compared = [], [], 0
    # in the same place, a pair with the same bytes is the same: only the others need a look
    spots = sorted(a for a in (o.exe.addr(k) for k in dirty) if a)
    for i, j in P.good:
        if i.kind in ('import slot', 'resources', 'import tables') or o.exe.off(i.a) is None or 'bss' in i.kind or 'common' in i.kind: continue
        if same_place:
            k = bisect.bisect_left(spots, i.a)
            if k == len(spots) or spots[k] >= i.end: continue
        if i.kind == 'jump stub': continue     # paired by its import
        if i.func:
            compared += 1
            L = C.compare(i, j)
            if L: code.append((i, j, L))
        else:
            x = o.exe.read(i.a, i.size); y = b.exe.read(j.a, i.size)
            for p in C.data(i, j, x, y)[:1]:
                n = len(C.data(i, j, x, y))
                if i.kind in LITERALS: t = '%s, built %s' % (o.text(i), show_text(b.exe.read(j.a, 200)))
                elif i.kind == 'float constant': t = '%s, built %s' % (o.text(i), b.text(Item(j.a, i.size, i.kind, [], '')))
                elif i.kind == 'GUID': t = '%s, built %s' % (o.text(i), guid(b.exe.read(j.a, 16)))
                else: t = '%s: %d of %d bytes differ, the first at +%#x: %s, built %s' % (o.text(i), n, i.size, p, x[p:p + 8].hex(), y[p:p + 8].hex())
                data.append('%08x %s' % (i.a, t))
    what = 'have differing bytes' if same_place else 'pairs were compared one by one, wherever they are'
    print('\nCode: %d functions really differ (%d %s)' % (len(code), compared, what))
    for i, j, L in code[:None if rep.all else 4]:
        print('  %s, built %s at %08x' % (where(o, i), b.text(j), j.a))
        rep.list(['  ' + l for l in L], 6, 'more lines')
    if not rep.all and len(code) > 4:
        print('  ... and %d more: %s%s' % (len(code) - 4, ', '.join(o.text(i) for i, j, L in code[4:12]), ', ...' if len(code) > 12 else ''))
    print('Data: %d items really differ' % len(data))
    rep.list(data)
    if not same_place:
        left = [i for i in o.items if not i.pair and i.kind not in ('resources', 'import tables', 'import slot') and o.exe.off(i.a) is not None]
        left = [i for i in left if i.kind != 'bss variable']
        print("Not compared (no pair): %d items of the original's code and initialized data, %d bytes: %s"
              % (len(left), sum(i.size for i in left), counts([(i, '') for i in left]).partition('(')[2].rstrip(')') or '-'))
    if P.by_use:
        print('Placed by their use: %d items have no symbol in the map (static variables don\'t), but the code always uses the same place for each' % len(P.by_use))
        L = sorted((a, b, o.find(a)) for a, b in P.by_use.items())
        rep.list(['%s: built at %08x' % (where(o, i), b) for a, b, i in L if a != b], 5, 'more that are elsewhere')
    same = {}
    for at, v in C.plain_numbers: same.setdefault(v, []).append(at)
    strong = [v for v in sorted(same) if o.find(v).a == v]
    for t, N in (('where something starts in the original. Probably addresses: written as numbers in the source, or symbols with a fixed address', strong),
                 ('that could be addresses. Probably colors, masks and the like', [v for v in sorted(same) if v not in strong])):
        if N:
            print('Not decided: %d numbers that the code has on both sides (in %d places), %s:' % (len(N), sum(len(same[v]) for v in N), t))
            rep.list(['%#x, original: %s; built: %s; %d place%s, the first at %08x in %s' % (
                v, o.name(v), b.name(v), len(same[v]), 's' * (len(same[v]) > 1), same[v][0], o.name(same[v][0])) for v in N], 3)
    if C.edge:
        print('Not decided: %d references could start from a variable and go outside it (the variable moved by exactly as much as they did)' % len(C.edge))
        rep.list(['%08x in %s: %s+%#x: %08x, built %08x' % (at, o.name(at), o.text(n), v - n.a, v, w) if v >= n.a else
                  '%08x in %s: %s-%#x: %08x, built %08x' % (at, o.name(at), o.text(n), n.a - v, v, w) for at, v, w, n in C.edge], 3)
    if not CS: print('(capstone is not installed: code is compared as bytes only)')


def in_place(rep, orig, side, places, mp):
    """without a map (or the original's layout): the first differences, under the names that there are"""
    new = side.exe
    seen, L = set(), []
    for k in places:
        p, n = part_of(orig, k); a = orig.exe.addr(k)
        i = orig.find(a) if a else None
        key = (p, i.a if i and not p.startswith('.rsrc') else n.split('+')[0])
        if key in seen: continue
        seen.add(key); L.append((k, a, p, n, i))
    rep.head("Places that differ%s: %d" % (", under the original's names (there is no map)" if not mp else '', len(L)))
    for k, a, p, n, i in L[:None if rep.all else 8]:
        print('  %s %s%s%s' % ('%08x' % a if a else 'file offset %#x' % k, p, ': ' + n if n else '', '; built: ' + side.name(a) if a and mp else ''))
        if i and i.func and CS and a < i.end:
            x, y = orig.exe.read(i.a, i.size), new.read(i.a, i.size)
            for w, d in (('original', x), ('built   ', y)):
                for at, size, m, ops in CS.disasm_lite(d, i.a):
                    if at + size > a: print('    %s %08x  %-20s %s %s' % (w, at, d[at - i.a:at - i.a + size].hex(), m, ops)); break
        else: print('    original %s, built %s' % (orig.exe.d[k:k + 8].hex(), new.d[k:k + 8].hex()))
    if not rep.all and len(L) > 8: print('  ... %d more (--all shows them)' % (len(L) - 8))


def run(argv, layout_file=None, symbols_file=None):
    args, mapfile, linkedfile, rep = [], None, None, Report('--all' in argv)
    it = iter([x for x in argv if x != '--all'])
    for x in it:
        if x == '--map':
            mapfile = next(it, None)
            if mapfile is None: print('--map needs a file'); return 2
        elif x == '--linked':
            linkedfile = next(it, None)
            if linkedfile is None: print('--linked needs a file'); return 2
        elif x.startswith('--'): print(__doc__); return 2
        else: args.append(x)
    if len(args) != 2 or linkedfile and not mapfile: print(__doc__); return 2
    try: a, b = Exe(args[0]), Exe(args[1]); mp = Map(mapfile) if mapfile else None; linked = Exe(linkedfile) if linkedfile else None
    except OSError as e: print("can't read %s: %s" % (e.filename, e.strerror)); return 2
    for n, x in (('original', a), ('built', b)): print('%-9s %s  %d bytes  SHA-1 %s' % (n, x.path, len(x.d), x.sha1))
    if a.d == b.d: print('identical: all %d bytes are the same' % len(a.d)); return 0
    places = diff_at(a.d, b.d)
    print('DIFFERENT: %d of the %d bytes that both have' % (len(places), min(len(a.d), len(b.d))), end='')
    print(', and the built file is %d bytes %s' % (abs(len(a.d) - len(b.d)), 'shorter' if len(a.d) > len(b.d) else 'longer') if len(a.d) != len(b.d) else '')
    if a.problem:
        print("the original can't be read: %s" % a.problem); return 2
    v = target_version(a)
    if v: print('the original is the target of version %s' % v)
    cfg = os.path.join(ROOT, 'config', v or 'none')
    orig = original_side(a, layout_file or os.path.join(cfg, 'layout.txt'), symbols_file or os.path.join(cfg, 'symbols.tsv'))
    try: orig.res = a.resources()
    except Broken: orig.res = []
    orig.import_name = import_name(orig)
    if not orig.known: print('The original is not one of the targets in config/versions.tsv: no names are used, and the two are compared place by place.')
    if places:
        p, n = part_of(orig, places[0]); at = a.addr(places[0])
        print('The first difference in the file is at offset %#x%s: %s' % (places[0], ' (%08x)' % at if at else '', ', '.join(x for x in (p, n) if x)))
    if len(b.d) < len(a.d): print('The built file ends at offset %#x: %s, %s' % ((len(b.d),) + part_of(orig, len(b.d))))
    if b.problem: print('The built exe: ' + b.problem)
    summary(orig, b, places)
    headers(rep, a, b)
    if not b.secs: return 1
    new = built_side(b, mp) if mp else Side(b, 'built')
    imports(rep, orig, new)
    resources(rep, a, b, orig)
    if mp:
        rep.head('Map: %s, %d symbols, %d parts%s' % (mp.name, len(mp.syms), len(mp.groups), ', %d bytes saved by merging' % mp.saved if mp.saved else ''))
        if linked:
            other = [x for x in diff_at(linked.d, b.d) if not linked.pe + 8 <= x < linked.pe + 12] if len(linked.d) == len(b.d) and not linked.problem else None
            if other is None: rep.list(['WARNING: the linked exe is not one that the built exe can be a copy of'])
            elif other: rep.list(['WARNING: %d bytes besides the timestamp were changed after the link, the first at offset %#x' % (len(other), other[0])])
        rep.list(['WARNING, it does not fit the exe: ' + w for w in mp.check(linked if linked and not linked.problem else b)])
        fixed = [s for s in mp.absolute if b.sec(s['off'])]
        if fixed:
            print("  %d absolute symbols: fixed at an address in the exe's range, so the link did not place them:" % len(fixed))
            rep.list(['  %s = %08x' % (s['name'], s['off']) for s in fixed], 3)
        if not mp.usable: print("  The map can't be used: it is for another exe, or it has no symbols.")
    if mp and mp.usable and orig.known:
        P = Pairs(orig, new)
        contents(rep, P, layout(rep, P), places)
    else: in_place(rep, orig, new, places, mp and mp.usable)
    return 1


if __name__ == '__main__': sys.exit(run(sys.argv[1:]))
