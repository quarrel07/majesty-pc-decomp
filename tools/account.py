#!/usr/bin/env python3
"""Where every byte of the program comes from: each byte of game/V/restored.exe gets one origin, with a proof.

    python3 tools/account.py [--version V] [--tree DIR] [--places] [--at ADDRESS ...] [--test]

Run after tools/build.py; only a build that is IDENTICAL is accounted for. Nothing is worked out from the look of the bytes:
- what LINK put where is LINK's own record: the section contributions in the program database it wrote (which object, which
  library member, which address, how many bytes);
- a piece of a game object is "compiled" or "assembled" if obj/compiled.tsv has it and build.check_compiled finds the
  compiler's bytes of it at that address; the rest of a game object's piece is a stand-in: copied, unless it is fill;
- a piece of a library is that library's if the member's section has those bytes (outside the places LINK fills in);
- values are the places tools/gen_data.py filled from the program (gen_data.linked_places);
- the disc protection's are the bytes the build's declared step added after LINK (build.protection_ranges);
- a program that names no database (the AutoMenus, the Sound Editor) is linked once more beside the build (build/acct-V), with the build's own objects
  and options and a database: LINK's map says by how much each piece stands elsewhere there (only .rdata, behind the debug directory), and the bytes
  are still the program's own that are held against each piece;
- an import library that the build made from the program's import table (tools/mkimplib.py) is copied, unless it has all names, symbols and ordinals of the library of the same DLL at hand
  (Visual C++ 6's): then only the hints are the program's, where that library has others;
- resources are the script's if tools/rescomp.py makes them from it, equal to the program's; else the build copied them, and they count as copied.
  Below the table: how many bytes of each kind are read from the program (texts, pictures, version values);
- settings are what the build reads from the program and gives to LINK or writes into its fields: the time stamp, and the
  database's creation time, count of links and path;
- the space between pieces is LINK's fill if it is 00, 90 or CC.
Whatever has no such proof is UNKNOWN and listed. Exit 0 only if there is none, and nothing copied as a stand-in.
Written too: build/<link folder>/account.tsv (file offset, address, bytes, origin, piece); with --tree, the tree whose build is read, build/account-V.tsv here.
--places lists the ranges of the small origins; --at says what one address is; --test plants three faults."""
import bisect, collections, json, os, re, struct, sys
HERE = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TREE = os.path.abspath(sys.argv[sys.argv.index('--tree') + 1]) if '--tree' in sys.argv else HERE
sys.dont_write_bytecode = True
sys.path.insert(0, os.path.join(TREE, 'tools'))
import build, coffw, srcfiles, versions

ROOT = build.ROOT
CPP, ASM, VALUES, STANDIN = 'compiled from src/ (C++)', 'assembled from src/ (.asm)', 'read from the program: values of variables and tables', 'copied stand-in'
RUNTIME, GUIDS = "Microsoft's runtime library", "DirectX SDK's libraries of ids"
HINT = 'read from the program: hints of import libraries of a kit not at hand'
MADE = 'copied: import libraries made from the program\'s import table'
IMPORTS, HINTS = 'LINK: import tables and jumps, from import libraries', 'LINK: import hints of KERNEL32 and USER32 (INFERRED: not on the disc)'
HEADERS, OWN, FILL = 'LINK: headers', 'LINK: its own symbols and debug record', 'LINK: fill between pieces and at the ends'
SETTINGS = 'read from the program: time stamps, the database\'s path'
RESC = 'copied: resources, taken out of the program whole'
RES, DISC, UNKNOWN = 'resources: the .rc script, what they hold read from the program', 'added by the disc protection', 'UNKNOWN'
ORDER = [CPP, ASM, VALUES, HINT, STANDIN, MADE, RESC, RUNTIME, GUIDS, IMPORTS, HINTS, HEADERS, OWN, FILL, SETTINGS, RES, DISC, UNKNOWN]


def streams(path):
    """the streams of a program database of the 2.00 format"""
    d = open(path, 'rb').read()
    if not d.startswith(b'Microsoft C/C++ program database 2.00\r\n\x1aJG\0\0'):
        raise SystemExit('account: %s: not a program database of the 2.00 format' % path)
    page, _, _, size = struct.unpack_from('<IHHI', d, 44)
    take = lambda pages, n: b''.join(d[p * page:p * page + page] for p in pages)[:n]
    many = lambda n: (n + page - 1) // page
    root = take(struct.unpack_from('<%dH' % many(size), d, 60), size)
    count = struct.unpack_from('<H', root, 0)[0]
    at, out = 4 + 8 * count, []
    for i in range(count):
        n = struct.unpack_from('<I', root, 4 + 8 * i)[0]
        n = 0 if n == 0xffffffff else n
        out.append(take(struct.unpack_from('<%dH' % many(n), root, at), n))
        at += 2 * many(n)
    return out


def contributions(path):
    """[(section number, offset, bytes, flags, module's name, its file or library)]: LINK's record of what it put where"""
    d = streams(path)[3]
    head = struct.unpack_from('<iI', d, 0)
    cmods, csc = struct.unpack_from('<ii', d, 24)
    if head != (-1, 19970606):
        raise SystemExit('account: the database\'s module list has another form: %r' % (head,))
    mods, o = [], 64
    while o < 64 + cmods:
        a = d.index(b'\0', o + 64)
        b = d.index(b'\0', a + 1)
        mods.append((d[o + 64:a].decode('latin-1'), d[a + 1:b].decode('latin-1')))
        o = (b + 1 + 3) & ~3
    p = 64 + cmods
    if struct.unpack_from('<I', d, p)[0] != 0xeffe0000 + 19970605 or (csc - 4) % 28:
        raise SystemExit('account: the database\'s contributions have another form')
    out = []
    for i in range((csc - 4) // 28):
        sec, off, size, flags, mod = struct.unpack_from('<HxxiiIH', d, p + 4 + 28 * i)
        out.append((sec, off, size, flags) + mods[mod])
    return out


def map_places(path):
    """{symbol: (section, offset)} of LINK's map, for the symbols that stand at one place only"""
    out = collections.defaultdict(set)
    for l in open(path, encoding='latin-1'):
        m = re.match(r'\s([0-9a-f]{4}):([0-9a-f]{8})\s+(\S+)\s+[0-9a-f]{8}', l)
        if m: out[m[3]].add((int(m[1], 16), int(m[2], 16)))
    return {k: next(iter(x)) for k, x in out.items() if len(x) == 1}


def beside(v, orig):
    """contributions() for a program without a database: linked once more, with one, in build/acct-V; places are the program's"""
    import vctools
    old, new = os.path.join(build.OUT, 'obj'), os.path.join(HERE, 'build', 'acct-' + v, 'obj')
    os.makedirs(new, exist_ok=True)
    for f in os.listdir(new): os.remove(os.path.join(new, f))
    # (the frame records, .debug$F, are left out of the copies, LINK's flag "remove": MEASURED: SP5's LINK stops with an error of its own at a record of a function that /OPT:REF
    # drops, when there is a database. They are no bytes of a program)
    for f in os.listdir(old):
        if f.startswith('Majesty.') and f != 'Majesty.res': continue
        b = bytearray(open(os.path.join(old, f), 'rb').read()) if f.endswith(('.obj', '.lib')) else b''
        n = b.find(b'.debug$F' + bytes(8))
        if n < 0: os.link(os.path.join(os.path.realpath(old), f), os.path.join(new, f)); continue
        while n >= 0:
            struct.pack_into('<I', b, n + 36, struct.unpack_from('<I', b, n + 36)[0] | 0x800)
            n = b.find(b'.debug$F' + bytes(8), n + 40)
        open(os.path.join(new, f), 'wb').write(b)
    vctools.link(os.path.realpath(os.path.join(build.OUT, 'implib')), os.path.join(os.path.dirname(new), 'implib'))
    # (a library named from the build's folder is named from this one: the build's may stand elsewhere, behind a link)
    here = lambda l: l if not l.strip('"').startswith('../') or l.startswith('../implib') else (lambda p: '"%s"' % p if ' ' in p else p)(os.path.relpath(os.path.realpath(os.path.join(os.path.realpath(old), l.strip('"'))), os.path.realpath(new)))
    args = [here(l) for l in open(os.path.join(old, 'link.rsp')).read().splitlines() if l != '/VERBOSE']
    open(os.path.join(new, 'account.rsp'), 'w').write('\n'.join(['/DEBUG', '/PDB:account.pdb'] + args) + '\n')
    link = lambda: vctools.run(build.SP, 'link', ['@account.rsp'], new, clock=build.PLACEHOLDER, later_qsort=build.LATER_QSORT, timeout=200, cpu=120, file_mb=256)
    r = link()
    if r.returncode: raise SystemExit('account: the link beside the build failed: %s' % (r.stdout + r.stderr)[:300].decode('latin-1'))
    a, b = map_places(os.path.join(old, 'Majesty.map')), map_places(os.path.join(new, 'Majesty.map'))
    exe = open(os.path.join(new, 'Majesty.exe'), 'rb').read()
    f, g = File(orig), File(exe)
    moved = collections.defaultdict(list)
    for n in a.keys() & b.keys():
        if a[n][0] != b[n][0]: raise SystemExit('account: %s stands in another section in the link beside the build' % n)
        moved[a[n][0]].append((b[n][1], b[n][1] - a[n][1]))
    if a.keys() != b.keys(): raise SystemExit('account: the link beside the build has other symbols: %d and %d' % (len(a.keys() - b.keys()), len(b.keys() - a.keys())))
    for x in moved.values(): x.sort()
    dbg, n = struct.unpack_from('<II', exe, g.pe + 24 + 96 + 8 * 6)
    out = []
    for sec, off, size, flags, mod, lib in contributions(os.path.join(new, 'account.pdb')):
        if mod == '* Linker *' and sec <= len(g.secs) and g.secs[sec - 1][1] - 0x400000 + off < dbg + n and g.secs[sec - 1][1] - 0x400000 + off + size > dbg: continue     # (the debug directory: the program has none)
        x = moved.get(sec, [])
        if not x: out.append((sec, off, size, flags, mod, lib)); continue
        i = bisect.bisect_left(x, (off, -1 << 31))
        by = {d for _, d in x[i:bisect.bisect_left(x, (off + size, -1 << 31))]} or {d for _, d in x[max(0, i - 1):i + 1]}
        if len(by) > 1:             # no symbol in it, and its neighbors moved differently: the move with which the program has its bytes
            o = g.secs[sec - 1][4] + off
            by = {max(sorted(by), key=lambda d: sum(p == q for p, q in zip(exe[o:o + size], orig[f.secs[sec - 1][4] + off - d:][:size])))}
        out.append((sec, off - by.pop(), size, flags, mod, lib))
    return out


def members(path):
    """{member's name: [its bytes]} of a library"""
    b = open(path, 'rb').read()
    out, pos, long_names = collections.defaultdict(list), 8, b''
    while pos + 60 <= len(b):
        name, size = b[pos:pos + 16].decode('latin-1').rstrip(), int(b[pos + 48:pos + 58])
        body = b[pos + 60:pos + 60 + size]
        pos += 60 + size + (size & 1)
        if name == '//':
            long_names = body
        elif name != '/':
            if name[0] == '/':
                k = int(name[1:])
                name = re.split(b'[\0\n]', long_names[k:], maxsplit=1)[0].decode('latin-1')
            out[name.rstrip('/')].append(body)
    return out


class File:
    """the program's file, a mark for each byte"""
    def __init__(self, exe):
        self.b = exe
        pe = struct.unpack_from('<I', exe, 0x3c)[0]
        self.pe, st = pe, pe + 24 + struct.unpack_from('<H', exe, pe + 20)[0]
        self.secs = []
        for i in range(struct.unpack_from('<H', exe, pe + 6)[0]):
            n, vs, va, rs, rp = struct.unpack_from('<8sIIII', exe, st + 40 * i)
            self.secs.append((n.rstrip(b'\0').decode(), 0x400000 + va, vs, rs, rp))
        self.head = struct.unpack_from('<I', exe, pe + 24 + 60)[0]
        self.kind, self.what = [None] * len(exe), [''] * len(exe)

    def off(self, a):
        """file offset of an address; None if it has no byte in the file"""
        for _, va, vs, rs, rp in self.secs:
            if va <= a < va + max(vs, rs):
                return rp + a - va if a - va < rs else None

    def mark(self, o, n, kind, what, over=False):
        """N bytes at file offset O are KIND; a byte that has an origin already keeps it unless OVER; how many clashed"""
        clash = 0
        for i in range(o, min(o + n, len(self.b))):
            if self.kind[i] is not None and not over:
                clash += 1
                continue
            self.kind[i], self.what[i] = kind, what
        return clash

    def rest(self, a, b, kind, what):
        for i in range(a, b):
            if self.kind[i] is None: self.kind[i], self.what[i] = kind, what

    def mark_at(self, a, n, kind, what, over=False):
        o = self.off(a)
        if o is None:
            return 0
        _, va, _, rs, rp = next(s for s in self.secs if s[1] <= a < s[1] + max(s[2], s[3]))
        return self.mark(o, min(n, rp + rs - o), kind, what, over)

    def address(self, o):
        for _, va, vs, rs, rp in self.secs:
            if rp <= o < rp + rs:
                return va + o - rp
        return None


def same(piece, linked):
    """a library member's section (name, data, flags, relocations) has the linked bytes, outside the fields LINK fills in"""
    data = piece[1]
    if len(data) != len(linked):
        return False
    fields = {i for r in piece[3] for i in range(r[0], r[0] + 4)}
    return all(i in fields or data[i] == linked[i] for i in range(len(data)))


def filler(b, code):
    """LINK's fill: zeros, or in code int3 and nop"""
    return set(b) <= ({0, 0xcc, 0x90} if code else {0})


def account(v, plant=None):
    """(File with every byte marked, notes); PLANT: a fault for --test"""
    if v != build.VER:
        build.set_version(v)
    out = build.OUT
    obj = os.path.join(out, 'obj')
    orig = open(build.ORIG, 'rb').read()
    exe = open(os.path.join(out, 'Majesty.exe'), 'rb').read()
    linked = open(os.path.join(out, 'Majesty.linked.exe'), 'rb').read()
    if exe != orig:
        raise SystemExit('account: the last build of %s is not IDENTICAL: nothing is accounted for' % v)
    f, notes = File(orig), []
    pdb = build.pdb_path(orig)
    drive = pdb and os.path.join(out, 'drive_' + pdb[0].lower(), *pdb[3:].split('\\'))
    used = {}                   # {library's name: how many names the program imports from it}
    import mkimplib
    for name, ents in mkimplib.read_imports(orig): used[name.rsplit('.', 1)[0].upper()] = len(ents)
    hints = {}          # {(dll, name): the hint that the build took from the program}
    def made(lib):
        """was this import library made from the program's import table: it has nothing that the program does not import, or not all that the library at hand has"""
        p = os.path.join(obj, lib)
        stem = re.split(r'[\\/]', lib)[-1][:-4].upper()
        if 'implib' not in re.split(r'[\\/]', lib) or not os.path.isfile(p): return False
        if stem in ('BINKW32', 'TLS7012D'): return sum(len(x) for x in members(p).values()) <= used.get(stem, 0) + 3     # (LIB makes them from the DLLs)
        have = mkimplib.vc_names(p); real = next((os.path.join(build.VCLIB, n) for n in os.listdir(build.VCLIB) if n.upper() == stem + '.LIB'), None)
        base = dict(x for k, x in mkimplib.vc_names(real).items() if k[0].rsplit('.', 1)[0].upper() == stem)            # {symbol: hint}
        if base and base.keys() == {x[0] for x in have.values()}:
            hints.update({k: h for k, (n, h) in have.items() if h != base[n]}); return False
        return True
    is_made = {}
    import rescomp, standins, tempfile         # (does the script make the resources, or did the build copy them?)
    with tempfile.TemporaryDirectory() as t: f.scripted = '.rsrc' not in standins.Image(orig).secs or rescomp.make(v, orig, standins.Image(orig).at, os.path.join(t, 'x.res'))[1]

    # 1. the pieces, by LINK's record
    _, _, bad = build.check_compiled(linked, os.path.join(out, 'Majesty.map'), obj)
    wrong = {x[:8] for x in bad}
    src = {}
    for l in open(os.path.join(obj, 'compiled.tsv')):
        c = l.rstrip('\n').split('\t')
        if l[0] != '#' and c[2] == 'linked' and c[0] not in wrong:
            src[int(c[0], 16)] = (int(c[1]), c[4])
    if plant == 'function':         # one compiled function that the build does not list
        src.pop(next(a for a in sorted(src) if src[a][0] > 64))
    libs, read, clash = {}, {}, 0
    game = []
    for sec, off, size, flags, mod, lib in contributions(drive) if drive else beside(v, orig):
        a = f.secs[sec - 1][1] + off
        o = f.off(a)
        if o is None or not size:
            continue
        stem = re.split(r'[\\/]', lib)[-1].upper()
        if mod.endswith('.res'):
            clash += f.mark_at(a, size, RES if f.scripted else RESC, mod)
        elif mod == '* Linker *':
            clash += f.mark_at(a, size, OWN, mod)
        elif re.match(r'(obj\w+|data\w*|xdata)\.obj$', mod):
            game.append((a, size, mod))
        elif mod.lower().endswith(('.dll', '.drv')) or stem in ('DDRAW.LIB', 'DPLAYX.LIB') or stem[:-4] in build.LIB_ORDER:
            if lib not in is_made: is_made[lib] = made(lib)
            clash += f.mark_at(a, size, MADE if is_made[lib] else IMPORTS, '%s %s' % (stem, mod))
        else:
            if lib not in libs:
                p = lib[2:].replace('\\', '/') if lib[1:2] == ':' else os.path.join(obj if drive else os.path.join(HERE, 'build', 'acct-' + v, 'obj'), lib)          # (named from the folder of the link that is read)
                libs[lib] = members(p) if os.path.isfile(p) else {}
            if plant == 'library' and size > 64:        # one byte of a library's piece is another
                linked, plant = linked[:o + 60] + bytes([linked[o + 60] ^ 1]) + linked[o + 61:], None
            hit = False
            for body in libs[lib].get(mod, ()):
                if id(body) not in read:
                    read[id(body)] = coffw.read_obj(body)[0] if body[:2] == b'\x4c\x01' else []
                hit = hit or any(same(s, linked[o:o + size]) for s in read[id(body)])
            kind = (GUIDS if stem in ('DXGUID.LIB', 'STRMIIDS.LIB') else CPP if stem == 'AMSTRMID.LIB' else RUNTIME) if hit else UNKNOWN
            clash += f.mark_at(a, size, kind, '%s %s%s' % (stem, mod, '' if hit else ': the member has no such section'))
    # the game's objects: the compiled pieces, then what is left of the piece
    inside = bytearray(len(orig))
    for a, size, mod in game:
        o = f.off(a)
        for i in range(o, o + size):
            if i < len(orig):
                inside[i] = 1
    for a, (size, s) in src.items():
        o = f.off(a)
        if o is None:
            continue
        if not all(inside[o:o + size]):
            notes.append('%08x (%s): not all of it is in a piece of a game object by LINK\'s record' % (a, s))
            continue
        clash += f.mark_at(a, size, ASM if s.endswith('.asm') else CPP, s)
    whole = {}                  # {object: the sections the compiler made}, of the objects the build calls whole
    for l in open(os.path.join(obj, 'whole.tsv')) if os.path.exists(os.path.join(obj, 'whole.tsv')) else ():
        c = l.rstrip('\n').split('\t')
        if c[-1] == 'whole': whole[c[0]] = c[1]
    if plant == 'function': whole = {}
    theirs = {}
    for a, size, mod in game:   # a section that compiled.tsv does not name: held against the object as the compiler left it
        o = f.off(a)
        n = mod[:-4]
        if n not in whole or o + size > len(orig) or all(f.kind[o:o + size]): continue
        p = os.path.join(out, 'compiled', srcfiles.obj(whole[n]))
        if n not in theirs: theirs[n] = coffw.read_obj(open(p, 'rb').read())[0] if os.path.exists(p) else []
        if any(same(x, linked[o:o + size]) for x in theirs[n]):
            f.rest(o, o + size, ASM if whole[n].endswith('.asm') else CPP, whole[n])
    for a, size, mod in game:
        o = f.off(a)
        i = o
        end = min(o + size, len(orig))
        while i < end:
            if f.kind[i] is None:
                j = i
                while j < end and f.kind[j] is None:
                    j += 1
                fill = filler(linked[i:j], f.address(i) < f.secs[0][1] + f.secs[0][2])
                f.mark(i, j - i, FILL if fill else STANDIN, 'in ' + mod)
                i = j
            else:
                i += 1
    if clash:
        notes.append('%d bytes have two owners by LINK\'s record' % clash)

    if plant == 'fill':             # one byte of the space between two pieces
        o = next(i for i in range(f.secs[0][4], len(orig)) if f.kind[i] is None)
        linked = linked[:o] + b'\x55' + linked[o + 1:]

    # 2. headers, the debug record behind the sections, LINK's fill
    f.mark(0, f.head, HEADERS, '')
    end = max(rp + rs for _, _, _, rs, rp in f.secs)
    f.mark(end, len(linked) - end, OWN, 'debug record')
    for name, va, vs, rs, rp in f.secs:
        i = rp
        while i < rp + rs:
            if f.kind[i] is None:
                j = i
                while j < rp + rs and f.kind[j] is None:
                    j += 1
                ok = filler(linked[i:j], name == '.text')
                f.mark(i, j - i, FILL if ok else UNKNOWN, name)
                i = j
            else:
                i += 1

    # 3. what goes over them: values, hints, settings, the disc protection's
    import gen_data
    for a, n in gen_data.linked_places(out, v).items():
        o = f.off(a)
        if o is not None:
            if any(k != CPP for k in f.kind[o:o + n]):
                notes.append('%08x: a value outside of the compiled pieces' % a)
            f.mark(o, n, VALUES, f.what[o], True)
    if hints:
        for dll, n, h, a in mkimplib.hint_places(orig):
            if hints.get((dll.lower(), n)) == h: f.mark(f.off(a), 2, HINT, '%s %s' % (dll, n), True)
    lost = {'kernel32.dll', 'user32.dll'} if build.wrapped() else set()          # (their hints were lost with the protection: INFERRED.md)
    at = lambda rva: f.off(0x400000 + rva)
    d = at(struct.unpack_from('<I', orig, f.pe + 24 + 96 + 8)[0])
    while any(orig[d:d + 20]):
        ilt, _, _, nm, iat = struct.unpack_from('<5I', orig, d)
        name = orig[at(nm):orig.index(0, at(nm))].decode('latin-1').lower()
        p = at(ilt or iat)
        while name in lost and any(orig[p:p + 4]):
            e = struct.unpack_from('<I', orig, p)[0]
            if not e >> 31:
                f.mark(at(e), 2, HINTS, name, True)
            p += 4
        d += 20
    stamps = [f.pe + 8]
    dbg, size = struct.unpack_from('<II', orig, f.pe + 24 + 96 + 8 * 6)
    for k in range(size // 28):
        p = at(dbg) + 28 * k
        stamps.append(p + 4)
        rec = struct.unpack_from('<I', orig, p + 24)[0]
        if orig[rec:rec + 4] == b'NB10':
            stamps += [rec + 8, rec + 12]
            f.mark(rec + 16, orig.index(0, rec + 16) - rec - 16, SETTINGS, 'the database\'s path', True)
    for p in stamps:
        f.mark(p, 4, SETTINGS, 'time stamp or count of links', True)
    for o, n, what in build.protection_ranges(orig, linked) or ():
        f.mark(o, n, DISC, what, True)
    if any(k is None for k in f.kind):
        for i, k in enumerate(f.kind):
            if k is None:
                f.kind[i], f.what[i] = UNKNOWN, 'no owner'
    return f, notes


def ranges(f):
    i, n = 0, len(f.b)
    while i < n:
        j = i
        while j < n and f.kind[j] == f.kind[i] and f.what[j] == f.what[i] and f.address(j) is not None or j == i or (
                j < n and f.kind[j] == f.kind[i] and f.what[j] == f.what[i] and f.address(i) is None):
            j += 1
        yield i, j, f.kind[i], f.what[i]
        i = j


def main(argv):
    if '--help' in argv or '-h' in argv:
        print(__doc__); return 0
    v = argv[argv.index('--version') + 1] if '--version' in argv else '1.0.0.4'
    if '--test' in argv:
        good = True
        for plant, kind in ((None, None), ('function', STANDIN), ('library', UNKNOWN), ('fill', UNKNOWN)):
            n = collections.Counter(account(v, plant)[0].kind)
            ok = (n[STANDIN] + n[UNKNOWN] == 0) if plant is None else n[kind] > 0
            good = good and ok
            print('%s  %s: %d bytes unknown, %d copied' % ('PASS' if ok else 'FAIL', 'planted fault: ' + plant if plant else 'no fault', n[UNKNOWN], n[STANDIN]))
        return 0 if good else 1
    f, notes = account(v)
    rows = list(ranges(f))
    with open(os.path.join(build.OUT, 'account.tsv') if TREE == HERE else os.path.join(HERE, 'build', 'account-%s.tsv' % v), 'w') as t:
        t.write('# file offset\taddress\tbytes\torigin\tpiece\n')
        for i, j, k, w in rows:
            a = f.address(i)
            t.write('%x\t%s\t%d\t%s\t%s\n' % (i, '%08x' % a if a else '-', j - i, k, w))
    names = ['file'] + [s[0] for s in f.secs]
    count = collections.Counter()
    for i, k in enumerate(f.kind):
        s = next((s[0] for s in f.secs if s[4] <= i < s[4] + s[3]), 'file')
        count[k, s] += 1
    print('account: %s: %s bytes, each with one origin' % (v, format(len(f.b), ',')))
    print('  %-72s %10s  %s' % ('origin', 'bytes', '  '.join('%9s' % n for n in ['headers+'] + names[1:])))
    total = 0
    for k in ORDER:
        n = sum(count[k, s] for s in names)
        total += n
        if n or k in (UNKNOWN, STANDIN, MADE):
            print('  %-72s %10s  %s' % (k, format(n, ','), '  '.join('%9s' % (format(count[k, s], ',') if count[k, s] else '.') for s in names)))
    print('  %-72s %10s' % ('together', format(total, ',')))
    if any(k == RES for k in f.kind):
        import resfile9, rescomp9
        for l in rescomp9.kinds(resfile9.tree(f.b)):
            print('  resources: ' + l)
    for l in notes:
        print('  note: ' + l)
    for i, j, k, w in rows:
        if k in (UNKNOWN, STANDIN) or '--places' in argv and k in (HEADERS, OWN, SETTINGS, RES, DISC, GUIDS):
            a = f.address(i)
            print('  %s: file %x%s, %d bytes: %s' % (k, i, ' (%08x)' % a if a else '', j - i, w))
    if '--at' in argv:
        for x in argv[argv.index('--at') + 1:]:
            o = f.off(int(x, 16))
            print('  %s: %s' % (x, '%s: %s' % (f.kind[o], f.what[o]) if o is not None else 'no byte in the file'))
    return 1 if notes or total != len(f.b) or any(k in (UNKNOWN, STANDIN, MADE, RESC) for k in f.kind) else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
