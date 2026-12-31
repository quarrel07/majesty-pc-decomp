#!/usr/bin/env python3
"""Where every byte of a program of Visual C++ 2008 comes from (1.5.2.24, 1.5.2.28-gog, 1.5.2.28-steam, gplbcc): one origin for each byte, with a proof.

    python3 tools/account9.py [--version V] [--tree DIR] [--places] [--names] [--at ADDRESS ...] [--test]

tools/account.py's sister: the same table for what tools/build9.py links. Run after build9.py; only an IDENTICAL build is accounted for. DIR: the tree whose build, tools, src/ and
config/ are read (this one unless given); nothing is written there: the list (file offset, address, bytes, origin, piece) goes to build/account9-V.tsv of this tree.
The proofs. Nothing is worked out from the look of the bytes:
- what LINK put where is LINK's own record, the section contributions in the program database it wrote beside the program (object or library member, address, bytes);
- a piece of a game object is compiled (or assembled) if the object as the COMPILER left it in build/match-V, not the one that was given to LINK, has a section with those bytes outside of
  the fields LINK fills in. If only the object given to LINK has them, build9.py put them there: copied. If neither has them: UNKNOWN;
- an import library that build9.py makes from the program's import table (no .lib at hand) is copied too: names, numbers and hints are read from the program;
- a piece of a real library is that library's if the member has a section with those bytes;
- values are the variables that take theirs from an include file (tools/gen_data.py), in the sections LINK took, and the texts that only such tables point to;
- settings: the time stamps, the database's path, number and age, and in the Rich header the entries whose count build9.py reaches with objects without contents or whose number it gave to
  a library it made itself;
- what build9.py writes after LINK in mt.exe's place (the section of the resources anew, the manifest in it, the check sum, the sizes) is told from LINK's file by comparing the two;
- the space between pieces is LINK's fill if it is 00, or CC in code.
Whatever has no such proof is UNKNOWN and listed. NOT shown here: that a value does not stand as a number in src/ (tools/valuecheck.py asks that); that the order in which the libraries' names
are asked for is the authors' (it is read from the program; it decides where the import tables' entries stand, not what they are). Said below the table: the references of compiled objects
that build9.py joins by address, and for how many of them src/'s own name does not lead there (--names lists those).
Exit 0 only if nothing is copied and nothing UNKNOWN. --test plants faults."""
import collections, os, re, struct, sys
HERE = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ARG = lambda name, other: sys.argv[sys.argv.index(name) + 1] if name in sys.argv else other
ROOT = os.path.abspath(ARG('--tree', HERE)); V = ARG('--version', '1.5.2.28-gog')
os.environ['MAJESTY_V9'] = V
sys.dont_write_bytecode = True
sys.path[:0] = [os.path.join(ROOT, 'tools')]
import coffw, match, gen_data, srcfiles, valuecheck

CPP, ASM, VALUES = 'compiled from src/ (C++, C)', 'assembled from src/ (.asm)', 'read from the program: values of variables and tables'
STANDIN, MADE = 'copied stand-in', 'copied: import libraries made from the program'
RUNTIME, GUIDS = "Microsoft's runtime library", "Microsoft's libraries of ids (dxguid.lib, strmiids.lib)"
IMPORTS, HEADERS, OWN = 'LINK: import tables and jumps, from import libraries', 'LINK: headers', 'LINK: its own symbols and debug record'
FILL, SETTINGS = 'LINK: fill between pieces and at the ends', "read from the program: stamps, the database's path, counts of objects"
RES, MT, UNKNOWN = 'resources: the .rc script, what they hold read from the program', "tools/build9.py in mt.exe's place: manifest, directory, padding, sums", 'UNKNOWN'
HINT = 'read from the program: hints of import libraries of a kit not at hand'
ORDER = [CPP, ASM, VALUES, HINT, STANDIN, MADE, RUNTIME, GUIDS, IMPORTS, HEADERS, OWN, FILL, SETTINGS, RES, MT, UNKNOWN]
RESC = 'copied: resources and manifest, taken out of the program whole'
ORDER.insert(ORDER.index(MADE) + 1, RESC)
COPIED = (RESC, STANDIN, MADE)


def contributions(path):
    """[(section number, offset, bytes, flags, module's name, its file or library)]: LINK's record of what it put where (a database of the 7.00 format)"""
    d = open(path, 'rb').read()
    if d[:32] != b'Microsoft C/C++ MSF 7.00\r\n\x1aDS\0\0\0': raise SystemExit('account9: %s: not a database of the 7.00 format' % path)
    page, _, _, size, _, at = struct.unpack_from('<6I', d, 32); many = lambda n: (n + page - 1) // page
    take = lambda pages, n: b''.join(d[p * page:p * page + page] for p in pages)[:n]
    root = take(struct.unpack_from('<%dI' % many(size), d, at * page), size); count = struct.unpack_from('<I', root)[0]
    sizes = [0 if n == 0xffffffff else n for n in struct.unpack_from('<%dI' % count, root, 4)]; o = 4 + 4 * count + 4 * sum(map(many, sizes[:3]))
    d = take(struct.unpack_from('<%dI' % many(sizes[3]), root, o), sizes[3])
    if struct.unpack_from('<iI', d) != (-1, 19990903): raise SystemExit('account9: the database\'s module list has another form')
    cmods, csc = struct.unpack_from('<ii', d, 24); mods, o = [], 64
    while o < 64 + cmods:
        a = d.index(b'\0', o + 64); b = d.index(b'\0', a + 1); mods.append((d[o + 64:a].decode('latin-1'), d[a + 1:b].decode('latin-1'))); o = b + 4 & ~3
    p = 64 + cmods
    if struct.unpack_from('<I', d, p)[0] != 0xeffe0000 + 19970605 or (csc - 4) % 28: raise SystemExit('account9: the database\'s contributions have another form')
    return [(s, o, n, f) + mods[m] for s, o, n, f, m in (struct.unpack_from('<HxxiiIH', d, p + 4 + 28 * i) for i in range((csc - 4) // 28))]


def members(path):
    """{member's name: [its bytes]} of a library"""
    b = open(path, 'rb').read(); out, pos, names = collections.defaultdict(list), 8, b''
    while pos + 60 <= len(b):
        name, size = b[pos:pos + 16].decode('latin-1').rstrip(), int(b[pos + 48:pos + 58]); body = b[pos + 60:pos + 60 + size]; pos += 60 + size + (size & 1)
        if name == '//': names = body
        elif name != '/':
            if name[0] == '/': name = re.split(b'[\0\n]', names[int(name[1:]):], maxsplit=1)[0].decode('latin-1')
            out[name.rstrip('/')].append(body)
    return out


class File:
    """the program's file, a mark for each byte"""
    def __init__(self, exe):
        self.b = exe; self.pe = pe = struct.unpack_from('<I', exe, 60)[0]; self.st = st = pe + 24 + struct.unpack_from('<H', exe, pe + 20)[0]; self.secs = []
        for i in range(struct.unpack_from('<H', exe, pe + 6)[0]):
            n, vs, va, rs, rp = struct.unpack_from('<8s4I', exe, st + 40 * i); self.secs.append((n.rstrip(b'\0').decode(), 0x400000 + va, vs, rs, rp))
        self.head = struct.unpack_from('<I', exe, pe + 24 + 60)[0]; self.kind, self.what = [None] * len(exe), [''] * len(exe)

    def off(self, a):
        for _, va, vs, rs, rp in self.secs:
            if va <= a < va + max(vs, rs): return rp + a - va if a - va < rs else None

    def address(self, o):
        for _, va, vs, rs, rp in self.secs:
            if rp <= o < rp + rs: return va + o - rp

    def mark(self, o, n, kind, what, over=False):
        """N bytes at O are KIND; a byte that has an origin already keeps it unless OVER; how many clashed"""
        clash = 0
        for i in range(o, min(o + n, len(self.b))):
            if self.kind[i] is not None and not over: clash += 1; continue
            self.kind[i], self.what[i] = kind, what
        return clash

    def rest(self, a, b, kind):
        """KIND (first byte, end) -> (origin, piece) for each run without an origin in A..B"""
        while a < b:
            if self.kind[a] is None:
                j = a
                while j < b and self.kind[j] is None: j += 1
                self.mark(a, j - a, *kind(a, j)); a = j
            else: a += 1


FIELD = {6: 4, 7: 4, 20: 4, 10: 2, 11: 4}          # bytes LINK fills in, by the relocation's type


class Sections:
    """an object's sections, to be asked for one with given bytes"""
    def __init__(self, body):
        self.of = collections.defaultdict(list); self.secs, self.syms = coffw.read_obj(body) if body[:2] == b'\x4c\x01' else ([], []); self.name, i = {}, 0
        for x in self.syms: self.name[i] = x[0]; i += 1 + len(x[5]) // 18              # (a relocation counts the symbols' second records)
        for k, s in enumerate(self.secs, 1):
            if s[1]: self.of[len(s[1])].append((k, s[1], [i for r in s[3] for i in range(r[0], r[0] + FIELD.get(r[2], 4))]))

    def find(self, b, part=None):
        """the numbers of the sections that hold B outside of LINK's fields; PART: the program's section they went to"""
        out = []
        for k, d, fields in self.of.get(len(b), ()):
            if part and {'.text': '.text', '.data': '.data'}.get('.' + self.secs[k - 1][0].split('$')[0].strip('.'), '.rdata') != part: continue
            if d == b: out.append(k); continue
            x, y = bytearray(d), bytearray(b)
            for i in fields:
                if i < len(x): x[i] = y[i] = 0
            if x == y: out.append(k)
        return out


def source_of(obj):
    """src/'s file of build/match-V/OBJ"""
    return srcfiles.source(obj)


def account(plant=None):
    """(File with every byte marked, notes); PLANT: a fault for --test"""
    out = os.path.join(ROOT, 'build', 'link-' + V); objdir = os.path.join(out, 'obj'); folder = os.path.join(ROOT, 'build', 'match-' + V)
    orig = open(os.path.join(ROOT, 'game', V, 'restored.exe'), 'rb').read(); name = next(n for n in os.listdir(out) if n.endswith('.exe') and os.path.exists(os.path.join(objdir, n)))
    if open(os.path.join(out, name), 'rb').read() != orig: raise SystemExit('account9: the last build of %s is not IDENTICAL: nothing is accounted for' % V)
    linked = open(os.path.join(objdir, name), 'rb').read(); f, notes = File(orig), []; g = File(linked)
    if g.secs[:3] != f.secs[:3]: raise SystemExit('account9: LINK\'s file has other sections than the program')
    pdbs = [os.path.join(d, n) for d, _, L in os.walk(os.path.join(out, 'drive_c')) for n in L if n.lower().endswith('.pdb')]
    if len(pdbs) != 1: raise SystemExit('account9: %d program databases beside the build' % len(pdbs))
    whole = {l.split('\t')[0]: l.split('\t')[1] for l in open(os.path.join(out, 'whole.tsv')) if l[0] != '#' and l.rstrip('\n').endswith('\twhole')}
    made, given, clash, planted = {}, {}, 0, False; used = collections.defaultdict(list); libs = {}
    if plant == 'stand-in': whole.pop(sorted(whole)[5])

    own_libs, hints = {}, set()
    def listed(p, dll):
        """has the import library that build9.py made only the names of src/implib's list, which our objects ask for? Then no more than its hints is the program's"""
        import build9, mkimplib
        have = mkimplib.vc_names(p); d = next((d for d in build9.STAND_IN if have and d.lower() == next(iter(have))[0]), None)
        names = {x[0] for x in build9.def_names(d).values()} if d and hasattr(build9, 'def_names') else set()
        if not have or not {x[0] for x in have.values()} <= names: return False
        asked = {x[0] for n in whole for x in coffw.read_obj(open(os.path.join(folder, whole[n]), 'rb').read())[1] if x[2] == 0}
        if [x for x, _ in have.values() if x not in asked and '__imp_' + x not in asked]: return False
        hints.update((d, k) for d, k in have if k[0] != '#'); return True

    # 1. the pieces, by LINK's record
    for sec, off, size, flags, mod, lib in contributions(pdbs[0]):
        if sec > len(f.secs) or not size or g.secs[sec - 1][0] == '.rsrc': continue
        a = f.secs[sec - 1][1] + off; o = f.off(a)
        if o is None or flags & 0x80: continue                   # (no bytes in the object; where LINK's file has some for it they are zeros: fill)
        size = min(size, f.secs[sec - 1][4] + f.secs[sec - 1][3] - o); b = orig[o:o + size]; m = re.split(r'[\\/]', mod)[-1]; stem = re.split(r'[\\/]', lib)[-1].lower()
        unix = lib[2:].replace('\\', '/') if lib[1:2] == ':' else os.path.join(objdir, lib)
        if mod == '* Linker *': clash += f.mark(o, size, OWN, mod); continue
        if re.match(r'obj\d', m) and (stem == m.lower() or stem in ('game.lib', 'late.lib')):
            n = m[:-4]; part = f.secs[sec - 1][0]
            if n not in given: given[n] = Sections(open(os.path.join(objdir, m), 'rb').read()); made[n] = Sections(open(os.path.join(folder, whole[n]), 'rb').read()) if n in whole else None
            if plant == 'game' and size > 64 and not planted and flags & 0x20: b = b[:40] + bytes([b[40] ^ 1]) + b[41:]; planted = True
            hit = made[n].find(b, part) if made[n] else []
            if hit:
                src = source_of(whole[n]); used[n].append((hit, a, size)); clash += f.mark(o, size, ASM if src and src.endswith('.asm') else CPP if src else UNKNOWN, '%s %s' % (m, srcfiles.below(src, ROOT) if src else 'no source file'))
            else: clash += f.mark(o, size, STANDIN if given[n].find(b, part) else UNKNOWN, m + (': not what the compiler made' if made[n] else ': a stand-in'))
            continue
        if mod.startswith('Import:') or mod.lower().endswith(('.dll', '.drv')):
            if unix not in own_libs: own_libs[unix] = (os.path.dirname(unix) == out or os.path.realpath(unix).startswith(os.path.realpath(out) + os.sep)) and (2 if listed(unix, mod) else 1)
            clash += f.mark(o, size, MADE if own_libs[unix] == 1 else IMPORTS, '%s %s' % (stem, mod)); continue
        if unix not in libs: libs[unix] = {k: [Sections(x) for x in L] for k, L in members(unix).items()} if os.path.isfile(unix) else {}
        if plant == 'library' and size > 64 and not planted: b = b[:60] + bytes([b[60] ^ 1]) + b[61:]; planted = True
        if plant in ('id', 'copied id') and stem == 'dxguid.lib' and not planted: planted = plant; b = b[:8] + bytes([b[8] ^ 1]) + b[9:] if plant == 'id' else b
        hit = any(s.find(b) for s in libs[unix].get(mod, ())); own = unix.startswith(out)
        if planted == 'copied id': own, planted = True, True           # (as if the library lay in the build's own folder)
        clash += f.mark(o, size, UNKNOWN if not hit else STANDIN if own else GUIDS if stem in ('dxguid.lib', 'strmiids.lib') else RUNTIME, '%s %s%s' % (stem, m, '' if hit else ': the member has no such section'))
    if clash: notes.append('%d bytes have two owners by LINK\'s record' % clash)

    # 2. values: the variables with an include file, in the sections LINK took
    lost = 0
    for n, L in sorted(used.items()):
        src = source_of(whole[n])
        if not src or src.endswith('.asm'): continue
        named = gen_data.named_texts(src, V)
        for hit, a, size in L if named else ():
            if a in named: f.mark(f.off(a), named[a], VALUES, f.what[f.off(a)], True)
        if not gen_data.has_values(src): continue
        w = gen_data.Writer(src, V); w.read(); have = {x.name.split('::')[-1] for x in w.vars}; p = os.path.join(folder, whole[n]); secs = made[n].secs
        for hit, a, size in L:
            k = hit[0]
            if secs[k - 1][0] not in ('.data', '.rdata'): continue
            if a in w.texts: f.mark(f.off(a), w.texts[a], VALUES, f.what[f.off(a)], True); continue
            for sec, sym, at, z in valuecheck.object_variables(p, k):
                if valuecheck.plain_name(sym) in have:
                    if len(hit) > 1: lost += 1
                    f.mark(f.off(a + at), z, VALUES, f.what[f.off(a)] + ' ' + valuecheck.plain_name(sym), True)
    if lost: notes.append('%d variables with values stand in one of two or more sections with the same bytes: the first one\'s names were taken' % lost)

    if hints:
        import mkimplib
        for dll, n, h, a in mkimplib.hint_places(orig):
            if (dll.lower(), n) in hints: f.mark(f.off(a), 2, HINT, '%s %s' % (dll, n), True)

    # 3. the references that build9.py joins by address: does the source's own name lead there too? (LINK's map has every name that an object gives)
    has = collections.defaultdict(set); told = collections.Counter(); names = collections.defaultdict(set); there = collections.defaultdict(list); refs = []
    for l in open(os.path.join(objdir, name[:-4] + '.map'), encoding='latin-1'):
        m = re.match(r'\s[0-9a-f]{4}:[0-9a-f]{8}\s+(\S+)\s+([0-9a-f]{8}) ', l)
        if m: has[m.group(1)].add(int(m.group(2), 16)); there[int(m.group(2), 16)].append(m.group(1))
    import build9, vc9, versrc; ids = {n: a for a, _, n in build9.SHARED[1:]}; joined = lambda y: ids[y] if y in ids else int(y[4:], 16) if y[:4] == '_at_' else None      # (build9.py gives an address's name, or the library's for an id)
    places, known = versrc.Places(V), vc9.names()
    def config(own, x):
        """the place that the source's name has by the address in it, by an AT line of its file or by config/V/names.txt"""
        m = match.ADDR_NAME.search(x) or match.MEMBER_NAME.search(x); return own.get(x) or known.get(x) or m and places(int(m.group(1), 16), m.group(2))
    for n in used:
        own = match.own_lines(source_of(whole[n]), V, places) if (source_of(whole[n]) or '.asm')[-4:] != '.asm' else {}
        took = {}
        for hit, a, _ in used[n]:           # (tables without a reference filled in are alike: the one whose references are what the program holds there)
            def wrong(k):
                if k in took: return 9999
                q, bad = given[n].secs[k - 1], 0
                for r in q[3]:
                    y = given[n].name[r[1]]; o = f.off(a + r[0])
                    if joined(y) is None or o is None or r[2] not in (6, 20): continue
                    plus, have = (struct.unpack('<I', x)[0] for x in (q[1][r[0]:r[0] + 4], orig[o:o + 4])); bad += (joined(y) + plus - (a + r[0] + 4 if r[2] == 20 else 0) - have) & 0xffffffff != 0
                return bad
            took[min(hit, key=wrong) if len(hit) > 1 else hit[0]] = a
        for k, s in enumerate(given[n].secs, 1):
            for r in s[3] if k in took else ():
                new, old = given[n].name[r[1]], made[n].name.get(r[1])
                if new == old or joined(new) is None: continue
                t = joined(new); w = 'same' if t in has.get(old, ()) else 'told' if config(own, old) == t else 'other' if old in has else 'none'; told[w] += 1; names[w].add(old)
                if w in ('other', 'none'): refs.append((took[k] + r[0], n, srcfiles.below(source_of(whole[n]) or '?', ROOT), next((x[0] for x in given[n].syms if x[2] == k and x[4] == 2), s[0]), old, t, 'elsewhere' if w == 'other' else 'unexplained', ' '.join(x for x in there[t] if x[:4] != '_at_') or '-'))
    if told: notes.append('%d references of compiled objects reach LINK by the address the program has there, not by the name src/ gives. For %d (%d names) the name stands there in LINK\'s map too; %d (%d names) have a name that no object defines '
                          'and that leads there by the address in it or by config\'s tables; %d (%d names) have a name that an object defines at ANOTHER place; %d (%d names) have a name that nothing explains'
                          % (sum(told.values()), *(x for w in ('same', 'told', 'other', 'none') for x in (told[w], len(names[w])))))
    def holds(r):
        o = f.off(r[0]); w = struct.unpack('<I', orig[o:o + 4])[0] if o is not None else -1; return w == r[5] or (w + r[0] + 4) & 0xffffffff == r[5]
    astray = [r for r in refs if not holds(r)]
    if astray: print('FAIL: %d of the %d references listed stand where the program holds something else, the first at %08x (%s)' % (len(astray), len(refs), astray[0][0], astray[0][3])); sys.exit(1)
    with open(os.path.join(HERE, 'build', 'refs9-%s.tsv' % V), 'w') as x:
        x.write('# reference\tobject\tfile\tin\tname in the source\tthe address the program has\tclass\tnames of LINK\'s map there\n')
        for r in sorted(refs): x.write('%08x\t%s\t%s\t%s\t%s\t%08x\t%s\t%s\n' % r)
    if '--names' in sys.argv:
        for w, t in (('told', 'by config'), ('other', 'elsewhere'), ('none', 'not explained')):
            for x in sorted(names[w]): print('  name %s: %s' % (t, x))

    import build9; whole_res = getattr(build9, 'PROGRAM', {}).get('copied res')           # (tools/resfile9.py: no script)
    # 4. the headers, by comparing LINK's file with the program; the debug record; the resources
    f.mark(0, f.head, HEADERS, '')
    diff = [i for i in range(f.head) if linked[i] != orig[i]]; fields = {struct.unpack_from('<H', orig, f.pe + 6)[0]: 0}
    for i in diff: f.mark(i & ~3, 4, MT, 'a header field written after LINK', True)
    for i in range(f.head):
        if f.kind[i] == MT and linked[i & ~3:(i & ~3) + 4] == orig[i & ~3:(i & ~3) + 4]: f.kind[i] = HEADERS
    k = orig.index(b'Rich'); key = struct.unpack_from('<I', orig, k + 4)[0]; k -= 8
    spare = collections.Counter(); objs = [n for n in os.listdir(objdir) if re.match(r'(cpp|c|masm)\d\d\d\.obj$|round\d\.obj$', n)]; comp = lambda b: next((x[1] & 0xffffffff for x in Sections(b).syms if x[0] == '@comp.id'), None)
    for n in objs: spare[comp(open(os.path.join(objdir, n), 'rb').read())] += 1
    for n in os.listdir(out):
        if n.endswith('.lib'):
            for L in members(os.path.join(out, n)).values():
                for body in L:
                    if body[:2] == b'\x4c\x01': spare[comp(body)] += 1
                    elif body[:4] == b'\0\0\xff\xff': pass
    rich = []
    while True:
        a, n = (x ^ key for x in struct.unpack_from('<II', orig, k))
        if a == 0x536e6144 or k <= 0x80 or not a and not n: break
        if spare.get(a): f.mark(k, 8, SETTINGS, 'Rich header: %d/%d: %d objects, %d of them made by the build' % (a >> 16, a & 0xffff, n, spare[a]), True); rich.append((a, n, spare[a]))
        k -= 8
    at = lambda rva: f.off(0x400000 + rva); stamps = [f.pe + 8]; dbg, size = struct.unpack_from('<II', orig, f.pe + 24 + 96 + 48)
    for j in range(size // 28):
        p = at(dbg) + 28 * j; stamps.append(p + 4); r = struct.unpack_from('<I', orig, p + 24)[0]
        if orig[r:r + 4] == b'RSDS': f.mark(r + 4, orig.index(0, r + 24) - r - 4, SETTINGS, "the database's number, age and path", True)
    for p in stamps: f.mark(p, 4, SETTINGS, 'time stamp', True)
    if f.secs[-1][0] == '.rsrc':
        _, va, vs, rs, rp = f.secs[-1]
        def walk(o, path):
            a, b = struct.unpack_from('<HH', orig, rp + o + 12)
            for j in range(a + b):
                i, t = struct.unpack_from('<II', orig, rp + o + 16 + 8 * j)
                if t >> 31: walk(t & 0x7fffffff, path + (i,)); continue
                q, z = struct.unpack_from('<II', orig, rp + t); f.mark(at(q), z, RESC if whole_res else MT if path[0] == 24 else RES, 'manifest: LINK\'s text' if path[0] == 24 else 'type %d, %d' % path[:2])
        walk(0, ()); f.rest(rp, rp + rs, lambda a, b: (MT, 'the resources\' directory and padding'))
    if plant == 'fill':
        o = next(i for i in range(f.secs[0][4], len(orig)) if f.kind[i] is None); orig = orig[:o] + b'\x55' + orig[o + 1:]
    for n, va, vs, rs, rp in f.secs: f.rest(rp, rp + rs, lambda a, b: (FILL if set(orig[a:b]) <= ({0, 0xcc} if n == '.text' else {0}) else UNKNOWN, n))
    end = max(s[4] + s[3] for s in f.secs)
    if end < len(orig): f.rest(end, len(orig), lambda a, b: (OWN if orig[a:b] == linked[a:b] else UNKNOWN, 'behind the sections'))
    f.rest(0, len(orig), lambda a, b: (UNKNOWN, 'no owner'))
    return f, notes


def ranges(f):
    i = 0
    while i < len(f.b):
        j = i + 1
        while j < len(f.b) and f.kind[j] == f.kind[i] and f.what[j] == f.what[i]: j += 1
        yield i, j, f.kind[i], f.what[i]; i = j


def main(argv):
    if '--help' in argv or '-h' in argv: print(__doc__); return 0
    if '--test' in argv:
        good, base = True, None
        for plant in (None, 'game', 'stand-in', 'library', 'id', 'copied id', 'fill'):
            n = collections.Counter(account(plant)[0].kind); bad = n[STANDIN] + n[UNKNOWN]; base = n[STANDIN] if plant is None else base; ok = bad == base if plant is None else bad > base;          # (a program in work has stand-ins already)
            good = good and ok
            print('%s  %s: %d bytes unknown, %d a copied stand-in' % ('PASS' if ok else 'FAIL', 'planted fault: ' + plant if plant else 'no fault', n[UNKNOWN], n[STANDIN]))
        return 0 if good else 1
    f, notes = account(); rows = list(ranges(f)); names = ['file'] + [s[0] for s in f.secs]; count = collections.Counter()
    os.makedirs(os.path.join(HERE, 'build'), exist_ok=True)
    with open(os.path.join(HERE, 'build', 'account9-%s.tsv' % V), 'w') as t:
        t.write('# file offset\taddress\tbytes\torigin\tpiece\n')
        for i, j, k, w in rows: a = f.address(i); t.write('%x\t%s\t%d\t%s\t%s\n' % (i, '%08x' % a if a else '-', j - i, k, w))
    for i, k in enumerate(f.kind): count[k, next((s[0] for s in f.secs if s[4] <= i < s[4] + s[3]), 'file')] += 1
    print('account9: %s: %s bytes, each with one origin' % (V, format(len(f.b), ',')))
    print('  %-72s %10s  %s' % ('origin', 'bytes', '  '.join('%9s' % n for n in ['headers+'] + names[1:]))); total = 0
    for k in ORDER:
        n = sum(count[k, s] for s in names); total += n
        if n or k in (UNKNOWN, STANDIN): print('  %-72s %10s  %s' % (k, format(n, ','), '  '.join('%9s' % (format(count[k, s], ',') if count[k, s] else '.') for s in names)))
    print('  %-72s %10s' % ('together', format(total, ',')))
    if f.secs[-1][0] == '.rsrc' and not count[RESC, '.rsrc']:
        import resfile9, rescomp9
        for l in rescomp9.kinds(resfile9.tree(f.b)): print('  resources: ' + l)
    for l in notes: print('  note: ' + l)
    for i, j, k, w in rows:
        if k in (UNKNOWN, STANDIN) or '--places' in argv and k in (MADE, HEADERS, OWN, SETTINGS, RES, MT): a = f.address(i); print('  %s: file %x%s, %d bytes: %s' % (k, i, ' (%08x)' % a if a else '', j - i, w))
    if '--at' in argv:
        for x in argv[argv.index('--at') + 1:]:
            if x[0] == '-': break
            o = f.off(int(x, 16)); print('  %s: %s' % (x, '%s: %s' % (f.kind[o], f.what[o]) if o is not None else 'no byte in the file'))
    return 1 if total != len(f.b) or any(k in (UNKNOWN, *COPIED) for k in f.kind) else 0


if __name__ == '__main__': sys.exit(main(sys.argv[1:]))
