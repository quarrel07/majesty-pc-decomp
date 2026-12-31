#!/usr/bin/env python3
"""The data of the original's objects, and how much of it the compiled objects of src/ already bring.

    python3 tools/objdata.py [--out DIR] [-v] SRC ...    one source file's object: which data bytes match, differ, are
                                                         missing, are extra or stand out of order (exit 1 if any)
    python3 tools/objdata.py [--out DIR] --table         the whole program, per output section
    python3 tools/objdata.py [--out DIR] --whole         every object: ready to be linked whole, or the first reasons not
    python3 tools/objdata.py [--out DIR] --left          every stretch of data the last build still copied, and why
    python3 tools/objdata.py [--out DIR] --propose SRC   a definition proposal in source form for each global of the
                                                         object that src/ only declares; the values come from an
                                                         include file (tools/gen_data.py). --values: with the values, to
                                                         look at; they do not go into src/ (tools/valuecheck.py)
    python3 tools/objdata.py [--out DIR] --bss SRC           its variables without bytes: places, sizes and the compiler's order
    python3 tools/objdata.py [--out DIR] --cuts [--write]   where each object's data starts and ends in every output
                                                         section (config/V/data_objects.tsv)
    python3 tools/objdata.py [--out DIR] --files [PATH]     one row per object: what stands between it and being linked whole
    ... --version V                                      the same for a later version (config/V, build/link-V)

Reads the last build (DIR, default build/firstlink: compiled/, compiled.json); compiles nothing. Addresses it prints are the
version's own; names in src/ keep 1.0.0.4's (tools/versrc.py), and --propose writes them so.

Places (places()). A compiled data section's place in the original is never searched for: it is where a relocation of
an already placed section points, read from the original's bytes there, the rule tools/standins.py uses for a function's
tables. The start is the functions tools/build.py found to match; vtables lead on to type information, tables to strings.
A section counts as "right" only if every byte of it outside its relocation fields is the original's there and all
references to it agree on one place. .CRT$XCU (the initializer table's part) is placed by the table itself, when its
entries are the original's in the same order.
Owner: LINK keeps the first copy of a pick-any section (a COMDAT: strings, vtables, type information, the library's
template statics), so a place that several objects have belongs to the first of them in link order; the others' copies
are "dropped". MEASURED on 1.0.0.4: read in address order, the owners found this way are in link order in .data, .rdata
and .bss but for a handful of sections (listed by --cuts): the original's data is laid out object by object like its code.
Cuts (cuts()): the owned sections, cleaned of those few, pin each object's range; an item between two objects' sections
goes to the one whose functions refer to it (fewest references broken, least cuts moved), and is a guess when nothing
or both do. While stand-ins hold the data, a wrong cut between two stand-ins changes no byte; for an object linked whole
it does, and the build says so.
"""
import bisect, collections, glob, json, os, re, struct, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import srcfiles, tables
from match import Obj, own_object

VER = '1.0.0.4'
DIR32, REL32 = 6, 20
SECTIONS = ('.rdata', '.rdata$r', '.xdata$x', '.data', '.bss', '.text$x')
DATA = ('.rdata', '.rdata$r', '.data', '.bss', '.CRT$XCU')
CUTS = os.path.join(ROOT, 'config', VER, 'data_objects.tsv')
OUT = os.path.join(ROOT, 'build', 'firstlink')


def without_values(s):
    """a definition of --propose with the include line in the place of its values"""
    m = re.search(r'(?s)^((?:.*\n)?[^\n=]*?\bg\w*?_((?:v\d+_)?[0-9a-f]{8}))(\[[^]]*\])?\s*= (.*);([ \t]*//[^\n]*)?$', s)
    if not m or s.startswith('//') and '\n' not in s: return s
    head, addr, dims, val, note = m.groups()
    n = re.search(r'(\d+) bytes', s)
    if dims == '[]': dims = '[%s]' % (n.group(1) if n else '')
    note = (note or '').strip()
    return '%s%s%s =%s\n#include "%s.h"\n%s' % (note + '\n' if note else '', head, dims or '', ' {' if val[0] == '{' or dims else '', addr, '};' if val[0] == '{' or dims else ';')


def set_version(ver):
    """use another version's config folder, places (standins.py, its link.json) and build output"""
    global VER, CUTS, OUT
    import standins
    standins.set_version(ver)
    if ver != VER:
        VER, CUTS, OUT = ver, os.path.join(ROOT, 'config', ver, 'data_objects.tsv'), os.path.join(ROOT, 'build', 'link-' + ver)


def link_order():
    """[(object, source file, code start, code end)] in link order (config/V/sources.tsv)"""
    out = []
    for l in open(os.path.join(ROOT, 'config', VER, 'sources.tsv')):
        f = l.rstrip('\n').split('\t')
        if l.startswith('obj'):
            out.append((f[0], f[1], int(f[2], 16), int(f[3], 16)))
    return out


def obj_path(out, src):
    return os.path.join(out, 'compiled', srcfiles.obj(src))


def align_of(ch):
    return 1 << (((ch >> 20) & 0xf) - 1) if (ch >> 20) & 0xf else 16


def fields(rels):
    out = set()
    for off, _, _ in rels:
        out.update(range(off, off + 4))
    return out


def rising(v):
    """the positions of a longest rising subsequence of V"""
    tops, idx, prev = [], [], [-1] * len(v)
    for i, x in enumerate(v):
        j = bisect.bisect_left(tops, x)
        prev[i] = idx[j - 1] if j else -1
        tops[j:j + 1], idx[j:j + 1] = [x], [i]
    out, i = [], idx[-1] if idx else -1
    while i >= 0:
        out.append(i)
        i = prev[i]
    return out[::-1]


# the COMDAT selections of which LINK keeps one copy: pick any, and pick the largest (what the compiler gives a vtable with the
# RTTI locator in front of it, /GR; without the locator it is pick any)
PICKED = (2, 6)


class Compiled:
    """one compiled object: its sections, their COMDAT selections, and the places found for them"""
    def __init__(self, src, path):
        import build
        self.src, self.path, self.obj, self.sel = src, path, Obj(path), build.selections(path)
        self.place, self.clash, self.bad = {}, {}, {}
        self.names = collections.defaultdict(list)          # section number: [(name, value, class)]
        for n, v, sec, ty, cl in self.obj.syms.values():
            if sec > 0 and not (cl == 3 and n == self.obj.secs[sec - 1][0]):
                self.names[sec].append((n, v, cl))

    def label(self, k):
        """a name for section k: its public name if it has one"""
        ns = sorted(self.names[k], key=lambda x: (x[2] != 2, x[1]))
        return ns[0][0] if ns else self.obj.secs[k - 1][0]


def places(comp, code, img, refs=None, crt=None):
    """fills comp.place {section: address}, comp.clash {section: {address: names}}, comp.bad {section: (address, differing
    bytes)} from the placed functions CODE {section: address}. REFS, if given, collects every reference to a name the
    object does not define: refs[name][address] = {source files}. CRT: (address, words) of the initializer table."""
    o, pl = comp.obj, comp.place
    pl.update(code)
    seen = collections.defaultdict(lambda: collections.defaultdict(set))
    work = list(code)
    while work:
        k = work.pop()
        _, data, rels, _ = o.secs[k - 1]
        for off, si, typ in rels:
            nm, val, sec, _, cl = o.syms[si]
            if typ not in (DIR32, REL32):
                continue
            add = struct.unpack_from('<I', data, off)[0]
            got = struct.unpack('<I', img.at(pl[k] + off, 4))[0]
            S = (got - add if typ == DIR32 else pl[k] + off + 4 + got - add) & 0xffffffff
            if sec <= 0:
                if cl == 2 and refs is not None:
                    refs[nm][S].add(comp.src)
                continue
            sn, sd, sr, _ = o.secs[sec - 1]
            if sn == '.text' or sec in code:
                continue
            p = (S - val) & 0xffffffff
            seen[sec][p].add(nm)
            if sec in pl or sec in comp.bad:
                continue
            fl = fields(sr)
            try:
                orig = img.at(p, len(sd))
            except KeyError:
                orig = None
            diff = [i for i in range(len(sd)) if i not in fl and orig[i] != sd[i]] if orig is not None else [0]
            if diff:
                comp.bad[sec] = (p, len(diff))
            else:
                pl[sec] = p
                work.append(sec)
    for sec, ps in seen.items():
        if len(ps) > 1:
            comp.clash[sec] = dict(ps)
            pl.pop(sec, None)
    if crt:
        for k, (n, d, rels, _) in enumerate(o.secs, 1):
            if n == '.CRT$XCU' and rels:
                want = [pl.get(o.syms[si][2]) for _, si, _ in sorted(rels)]
                base, words = crt
                if None not in want and want[0] in words:
                    i = words.index(want[0])
                    if words[i:i + len(want)] == want and 4 * len(want) == len(d):
                        pl[k] = base + 4 * i
    return comp


class Program:
    """every compiled object of the last build, placed"""
    def __init__(self, out, compiled=None):
        import standins
        import versrc
        self.out, self.st, self.to = out, standins, versrc.Places(VER)
        self.img = standins.Image(open(os.path.join(ROOT, 'game', VER, 'restored.exe'), 'rb').read())
        # PLAIN: the places of data that no function shows (config/V/values.tsv)
        told = os.path.join(ROOT, 'config', VER, 'values.tsv')
        self.told = {c[0]: int(c[1], 16) for c in (l.split('\t') for l in open(told)) if re.match('[0-9a-f]{8}$', c[0])} if standins.PLAIN and os.path.exists(told) else {}
        self.order = link_order()
        self.index = {s: i for i, (_, s, _, _) in reversed(list(enumerate(self.order)))}
        code, where = collections.defaultdict(dict), {}
        for r in json.load(open(compiled or os.path.join(out, 'compiled.json'))):
            code[r['src']][r['sec']], where[r['src']] = r['addr'], r['obj']
        a, b = standins.CRT_TABLE
        crt = a, list(struct.unpack('<%dI' % ((b - a) // 4), self.img.at(a, b - a)))
        self.refs = collections.defaultdict(lambda: collections.defaultdict(set))
        self.comp = {}
        for src in self.index:
            p = where.get(src) or obj_path(out, src)
            if os.path.exists(p):
                self.comp[src] = places(Compiled(src, p), code.get(src, {}), self.img, self.refs, crt)
        # the first object in link order that has something at a place owns it
        self.owner = {}
        for src in sorted(self.comp, key=self.index.get):
            c = self.comp[src]
            for k, p in c.place.items():
                n, d, _, _ = c.obj.secs[k - 1]
                if d:
                    self.owner.setdefault((n, p), (src, k, len(d)))
        # a vtable without the locator in front of it (its file is compiled without /GR) is the same vtable: not a section of its own
        rows = sorted((p, p + v[2]) for (n, p), v in self.owner.items() if n == '.rdata')
        for (a, b), (x, y) in zip(rows, rows[1:]):
            if x == a + 4 and y <= b and all(self.comp[s].label(k).startswith('??_7') for s, k, _ in (self.owner['.rdata', a], self.owner['.rdata', x])):
                del self.owner['.rdata', x]
        self.finish()

    def finish(self):
        self._spans = self.spans()
        # an initialized section nothing placed refers to, whose variables src/ names by their address (g_<address>): there,
        # if they agree on one place and the original has its bytes there
        for src in sorted(self.comp, key=self.index.get):
            c = self.comp[src]
            for k, (n, d, rels, ch) in enumerate(c.obj.secs, 1):
                if n != '.data' or not d or k in c.place or k in c.clash or k in c.bad or c.sel.get(k) in PICKED:
                    continue
                at = {a - v for x, v, _ in c.names[k] for m in [NAMED.match(x)] if m for a in [self.to(int(m.group(2), 16), m.group(1)) or self.told.get(m.group(2)) or v]}
                p = at.pop() if len(at) == 1 else 0
                fl = fields(rels)
                if any(a <= p and p + len(d) <= b for a, b in self.spans()['.data']) and p % align_of(ch) == 0 and all(
                        i in fl or x == d[i] for i, x in enumerate(self.img.at(p, len(d)))):
                    c.place[k] = p
                    self.owner.setdefault((n, p), (src, k, len(d)))
                    # (and the literals it points at)
                    for off, si, typ in rels:
                        _, v, t, _, _ = c.obj.syms[si]
                        if typ != DIR32 or t <= 0 or t in c.place or t in c.clash or t in c.bad:
                            continue
                        n2, d2, rels2, _ = c.obj.secs[t - 1]
                        q = struct.unpack('<I', self.img.at(p + off, 4))[0] - struct.unpack_from('<I', d, off)[0] - v
                        if n2 == '.data' and not rels2 and any(a <= q and q + len(d2) <= b for a, b in self.spans()['.data']) and self.img.at(q, len(d2)) == bytes(d2):
                            c.place[t] = q
                            if (n2, q) not in self.owner or self.index[src] < self.index[self.owner[n2, q][0]]:   # (link order)
                                self.owner[n2, q] = (src, t, len(d2))
        self.place_by_order('.rdata')
        self.place_literals()

    def records(self):
        """the data sections that are right, one record per place (the owner's copy), for tools/standins.py --compiled-data. Only
        in the object's own range (cuts), or, for a pick-any section with a public name (a literal, a vtable), in an earlier
        object's: a function not matched yet brings the copy LINK keeps, and until then this one stands in that object's stand-in. A
        section that runs over the start of another placed one is left out (a vtable with more entries than the original's:
        its class declares one virtual function too many)"""
        out, home, starts = [], self.home(), collections.defaultdict(list)
        name = lambda src, k: next((nm for nm, v, cl in self.comp[src].names[k] if cl == 2), None)
        for (n, p), (src, k, size) in sorted(self.owner.items()):
            # (a vtable from an object without /GR starts at its first entry, the owner's 4 bytes before it, at its type
            # information: a copy of the same one, not the next)
            o = self.owner.get((n, p - 4))
            if o and self.comp[src].sel.get(k) == 2 and name(src, k) and name(src, k) == name(o[0], o[1]):
                continue
            starts[n].append(p)
        for (n, p), (src, k, size) in sorted(self.owner.items(), key=lambda x: x[0][1]):
            h = home(n, p) if n in SECTIONS else None
            if n not in DATA or n in SECTIONS and (h is None or h != home(n, p + size - 1) or h != self.index[src] and not (
                    h < self.index[src] and self.comp[src].sel.get(k) in PICKED and name(src, k))):
                continue
            i = bisect.bisect_right(starts[n], p)
            if i < len(starts[n]) and starts[n][i] < p + size:
                continue
            c = self.comp[src]
            pub = [(nm, v) for nm, v, cl in c.names[k] if cl == 2]
            nm, v = pub[0] if len(pub) == 1 else (c.label(k), 0)
            out.append(dict(addr=p, obj=c.path, sec=k, sym=nm, val=v, static=len(pub) != 1, name=nm, src=src, kind='data', comdat=c.sel.get(k) in PICKED and len(pub) == 1))
        return out

    def home(self):
        """function (output section, address) -> index of the object whose range holds it"""
        cuts = self.cuts()[0]
        at = {n: [a for a, _ in row] for n, row in cuts.items()}

        def f(n, p):
            i = bisect.bisect_right(at[n], p) - 1
            return cuts[n][i][1] if i >= 0 else None
        return f

    def spans(self):
        """{output section: [(start, end)]}: the game's own parts of each (the library's and LINK's left out)"""
        if hasattr(self, '_spans'):
            return self._spans
        s, im = self.st, self.img
        da, tx = im.secs['.data'], im.secs['.text']
        first = min((p for (n, p) in self.owner if n == '.rdata'), default=None)
        if first is None:       # (few files compiled, and none of them has anything there: the start measured by a whole build)
            first = min((int(l.split('\t')[1], 16) for l in open(CUTS) if l.startswith('.rdata\t')), default=s.SUBSECTIONS[0][0] - 4)
        if VER == 'soundedit':  # its first objects have nothing there but such constants, and some have no source yet: from the end of the import slots on
            first = s.RDATA_FIRST
        # (the first object's own constants stand before its pick-any sections, and nothing may refer to them)
        if ('.rdata', first) in self.owner:
            c = self.comp[self.owner[('.rdata', first)][0]]
            own = [bytes(d) for k, (n, d, rels, _) in enumerate(c.obj.secs, 1)
                   if n == '.rdata' and d and not rels and c.sel.get(k) != 2 and k not in c.place]
            if len(own) == 1 and im.at(first - len(own[0]), len(own[0])) == own[0]:
                first -= len(own[0])
            # (the objects before it, if all they bring there are such constants of their own)
            for src in [self.order[i][1] for i in range(self.index[self.owner[('.rdata', min(p for (n, p) in self.owner if n == '.rdata'))][0]] - 1, -1, -1)]:
                o = self.comp.get(src)
                own = [bytes(d) for k, (n, d, rels, _) in enumerate(o.obj.secs, 1) if n == '.rdata' and d and not rels and o.sel.get(k) != 2] if o else []
                if len(own) != 1 or im.at(first - len(own[0]), len(own[0])) != own[0]:
                    break
                first -= len(own[0])
        out = {'.rdata': (first, s.SUBSECTIONS[0][0]), '.rdata$r': s.SUBSECTIONS[0][:2], '.xdata$x': s.SUBSECTIONS[1][:2],
               '.data': (s.CRT_END, s.BSS_START), '.bss': (s.BSS_START, s.LATE_BSS[1]), '.text$x': (s.XDATA_START, self.text_end(tx[0] + tx[1]))}
        res = {}
        for n, (a, b) in out.items():
            holes = [(x, y) for x, y, m in s.LIB_BLOCKS if m == n]
            if n == '.rdata' and s.CONST_IDS:        # a library's constants, with LINK's fill before their 16-byte boundary
                x, y = s.CONST_IDS[1:]
                while im.at(x - 4, 4) == bytes(4): x -= 4
                holes.append((x, y))
            if n == '.rdata':                        # the libraries of ids (1.5.1.2): no object's, also behind the last object's constants
                holes += [(x, y) for _, x, y in self.const_libs()]
            holes += {'.bss': [(s.BSS_GAME_END, s.LATE_BSS[0])], '.text$x': [s.LIB_FUNCLETS]}.get(n, [])
            if n == '.rdata':
                holes += [g[:2] for g in [self.guids()] if g]
            res[n], at = [], a
            for x, y in sorted(holes) + [(b, b)]:
                if x > at:
                    res[n].append((at, x))
                at = max(at, y)
        return res

    def thunks(self):
        """[(start, end)] of the runs of import thunks in .text (6 bytes each, a library's name in the code map), with the fill behind them"""
        if not hasattr(self, '_thunks'):
            self._thunks, run = [], None
            for l in open(os.path.join(ROOT, 'config', VER, 'code_map.txt')):
                if l[0] == '#' or not l.strip():
                    continue
                a, b, kind, name = (l.rstrip('\n').split('\t') + [''])[:4]
                a, b = int(a, 16), int(b, 16)
                if kind == 'library' and '.LIB:' in name.upper() and b - a == 6:
                    run = [run[0] if run else a, b]
                elif run:
                    self._thunks.append((run[0], b if kind == 'padding' else run[1]))
                    run = None
            if run:
                self._thunks.append(tuple(run))
        return self._thunks

    def const_libs(self):
        """link.json CONST_LIBS: [(library, start, end)] of .rdata"""
        return [(l, *(int(x, 16) if isinstance(x, str) else x for x in (a, b))) for l, a, b in self.st.CONST_LIBS]

    def text_end(self, end):
        """where .text ends without the bytes the disc protection put behind it (the code map's last row says so)"""
        rows = [l.rstrip('\n').split('\t') for l in open(os.path.join(ROOT, 'config', VER, 'code_map.txt')) if l[0] != '#' and l.strip()]
        return int(rows[-1][0], 16) if rows[-1][3] == 'disc protection' else end

    def guids(self):
        """the range of the constants library (dxguid.lib) in .rdata, which LINK took between two of the objects"""
        import build
        lib = os.path.join(build.DXLIB, build.GUID_LIB.lower() + '.lib')
        return self.st.guid_block(self.img, lib, self.img.secs['.rdata'][0], self.st.SUBSECTIONS[0][0]) if os.path.exists(lib) else None

    # --- cuts ---
    def anchors(self, sec):
        """([(address, end, object index)] of the owned sections in SEC, in link order, and those that are not: the longest
        run in link order is kept; the few outside it are mostly a name two objects share)"""
        own = sorted((p, p + n, self.index[src]) for (s, p), (src, k, n) in self.owner.items()
                     if s == sec and any(a <= p < b for a, b in self.spans()[sec]))
        tails, tidx, prev = [], [], [None] * len(own)
        for i, (_, _, x) in enumerate(own):
            j = bisect.bisect_right(tails, x)
            tails[j:j + 1], tidx[j:j + 1] = [x], [i]
            prev[i] = tidx[j - 1] if j else None
        keep, i = [], tidx[-1] if tidx else None
        while i is not None:
            keep.append(own[i]); i = prev[i]
        keep.reverse()
        return keep, sorted(set(own) - set(keep))

    def place_by_order(self, sec):
        """an object's own constants that nothing placed refers to (src/common/angle.h's three, in nearly every object): between two
        placed sections the objects' unplaced ones stand in link order, so when their bytes occur there exactly as often as
        objects bring them, each has its place. An object without a source file yet, or whose own section holds these bytes and
        more that are not there, may have one the count shows: it is passed over when all such fit. Any other count leaves them
        unplaced."""
        keep, _ = self.anchors(sec)
        todo = collections.defaultdict(list)
        for src, c in self.comp.items():
            for k, (n, d, rels, ch) in enumerate(c.obj.secs, 1):
                if n == sec and d and not rels and k not in c.place and k not in c.clash and c.sel.get(k) not in PICKED:
                    todo[self.index[src]].append((src, k, bytes(d), align_of(ch)))
        a0, b0 = self.spans()[sec][0][0], self.spans()[sec][-1][1]
        ends = [(a0, a0, -1)] + keep + [(b0, b0, len(self.order))]
        holes = self.spans()[sec]
        for (_, a, x), (b, _, y) in zip(ends, ends[1:]):
            if a > b:
                continue
            # (an object's own section stands before its pick-any ones: y's belongs here, x's does not)
            want = [w for i in range(x + 1, min(y, len(self.order) - 1) + 1) for w in todo.get(i, [])]
            blob, used = self.img.at(a, b - a), []
            for body, al in sorted({(w[2], w[3]) for w in want}, key=lambda z: -len(z[0])):
                mine = [w for w in want if w[2] == body]
                at, i = [], blob.find(body)
                while i >= 0:
                    if (a + i) % al == 0 and any(s <= a + i < e for s, e in holes) and not any(p < i + len(body) and i < q for p, q in used):
                        at.append(i)
                    i = blob.find(body, i + 1)
                if len(at) > len(mine) and mine:
                    others = [w for w in want if w[2] != body and body in w[2] and blob.find(w[2]) < 0]
                    others += [(self.order[i][1], 0) for i in range(x + 1, min(y, len(self.order) - 1) + 1) if self.order[i][1] not in self.comp]
                    mine = sorted(mine + others, key=lambda w: self.index[w[0]])
                if len(at) == len(mine):
                    for i, (src, k, *w) in zip(at, mine):
                        if not w or w[0] != body:
                            continue
                        self.comp[src].place[k] = a + i
                        self.owner[(sec, a + i)] = (src, k, len(body))
                        used.append((i, i + len(body)))

    def place_literals(self):
        """literals (pick-any sections of .data and .rdata without address fields) that only functions not matched yet refer to:
        in the bytes of the object's own part that nothing else gives, where they stand exactly once, on a word boundary with
        zeros up to the next one, and the name has no other place. In 1.0.0.4 every literal is placed by its function."""
        named, found = self.named(), []
        covered = collections.defaultdict(list)
        for (n, p), (_, _, size) in self.owner.items():
            covered[n].append((p, p + size))
        for n in covered:
            covered[n].sort()
        for src, c in self.comp.items():
            todo = [(k, n, bytes(d)) for k, (n, d, rels, _) in enumerate(c.obj.secs, 1) if n in ('.data', '.rdata') and d and not rels
                    and c.sel.get(k) in PICKED and k not in c.place and k not in c.clash and k not in c.bad and c.label(k).startswith(('??_C@', '__real@'))]
            if not todo:
                continue
            free = {}
            for n in ('.data', '.rdata'):
                free[n] = []
                for a, b in self.ranges(src).get(n, []):
                    at, row = a, covered[n]
                    for x, y in row[max(0, bisect.bisect_left(row, (a, 0)) - 1):bisect.bisect_left(row, (b, 0))] + [(b, b)]:
                        if x > at:
                            free[n].append((at, x))
                        at = max(at, y)
            for k, n, d in todo:
                at = []
                for a, b in free[n]:
                    blob = self.img.at(a, b - a)
                    i = blob.find(d)
                    while i >= 0:
                        e = i + len(d)
                        if (a + i) % 4 == 0 and not any(blob[e:e + -(a + e) % 4]):
                            at.append(a + i)
                        i = blob.find(d, i + 1)
                own = named.get(c.label(k), set())
                if len(at) == 1 and own <= set(at):
                    found.append((n, at[0], src, k, len(d)))
        for n, p, src, k, size in found:
            if (n, p) not in self.owner:
                self.comp[src].place[k] = p
                self.owner[(n, p)] = (src, k, size)
        for x in ('_refs', '_named', '_ranges', '_bound'):      # (worked out before these places were known)
            if hasattr(self, x):
                delattr(self, x)

    def referrers(self):
        """{address: {object index}}: which objects' placed sections refer to each data address"""
        if not hasattr(self, '_refs'):
            r = collections.defaultdict(set)
            for ps in self.refs.values():
                for a, srcs in ps.items():
                    r[a] |= {self.index[s] for s in srcs}
            for src, c in self.comp.items():
                for k, p in list(c.place.items()) + [(k, a) for k, m in c.clash.items() for a in m]:
                    if c.obj.secs[k - 1][0] in SECTIONS:
                        r[p].add(self.index[src])
                for k, m in c.clash.items():
                    for p, nms in m.items():
                        for n, v, _ in c.names[k]:
                            if n in nms:
                                r[p + v].add(self.index[src])
            self._refs = r
        return self._refs

    def type_info(self, row):
        """[(address, object index)]: the type records (locator, class hierarchy, its array and base class descriptors, the type
        descriptors) for the vtables with type information (/GR) whose object's source has no flag for it
        yet: the word before the vtable, in the object's part of .rdata (ROW, its cuts), names the locator, that the
        others. Nothing placed refers to those, so without this they would go to whatever object stands before them."""
        (r0, r1), (d0, d1) = ((self.spans()[s][0][0], self.spans()[s][-1][1]) for s in ('.rdata', '.data'))
        blob, at, found = self.img.at(r0, r1 - r0), [a for a, _ in row], []
        r2 = self.st.SUBSECTIONS[0][1]
        for i, (col,) in enumerate(struct.iter_unpack('<I', blob[:len(blob) & ~3])):
            if r1 <= col <= r2 - 20 and ('.rdata', r0 + 4 * i) not in self.owner:
                sig, _, _, td, _ = struct.unpack('<5I', self.img.at(col, 20))
                if not sig and d0 <= td < d1 - 12 and self.img.at(td + 8, 3) == b'.?A' and ('.data', td) not in self.owner:
                    k = bisect.bisect_right(at, r0 + 4 * i) - 1
                    if k >= 0:
                        hier = struct.unpack('<5I', self.img.at(col, 20))[4]
                        n, array = struct.unpack('<2I', self.img.at(hier + 8, 8)) if r1 <= hier <= r2 - 16 else (0, 0)
                        parts = struct.unpack('<%dI' % n, self.img.at(array, 4 * n)) if 0 < n < 64 and r1 <= array <= r2 - 4 * n else ()
                        found += [(p, row[k][1]) for p in (td, col, hier, array, *parts) if p]
                        found += [(struct.unpack('<I', self.img.at(p, 4))[0], row[k][1]) for p in parts if r1 <= p <= r2 - 24]
        return found

    def closed(self, x):
        """whether the code of object X of the link order is all given by compiled functions (or its padding), and their
        exception funclets and tables have their places"""
        if not hasattr(self, '_closed'):
            self._closed = {}
            self._code = sorted((p, p + v[2]) for (n, p), v in self.owner.items() if n == '.text')
        if x not in self._closed:
            _, src, a, b = self.order[x]
            ok, at = src in self.comp, a
            i = max(0, bisect.bisect_left(self._code, (a, 0)) - 1)
            for p, e in self._code[i:bisect.bisect_left(self._code, (b, 0))] + [(b, b)]:
                if p > at and self.img.at(at, p - at).strip(b'\x90\xcc'):
                    ok = False
                at = max(at, e)
            self._closed[x] = ok and not any(self.comp[src].obj.secs[k - 1][0] in ('.text$x', '.xdata$x')
                                             for k in [*self.comp[src].bad, *self.comp[src].clash])
        return self._closed[x]

    def cuts(self):
        """({output section: [(address, object index)]} the object that holds everything from each address on, notes)"""
        out, notes = {}, []
        refs = self.referrers()
        ref_at = sorted(refs)
        for sec, spans in self.spans().items():
            keep, odd = self.anchors(sec)
            for x in odd:
                notes.append('%s %08x: %s has it, out of link order' % (sec, x[0], self.order[x[2]][0]))
            row = []
            for a, b in spans:
                here = [x for x in keep if a <= x[0] < b]
                if not here:
                    continue
                row.append((a, here[0][2]))
                for (p0, e0, x0), (p1, e1, x1) in zip(here, here[1:]):
                    if x0 == x1:
                        continue
                    items = [t for t in ref_at[bisect.bisect_left(ref_at, e0):bisect.bisect_left(ref_at, p1)]]
                    # the objects from x0 to x1 divide the items between them; the cut (or cuts) breaking the fewest references
                    best = {x0: (0, [])}
                    for t in items:
                        nxt = {}
                        for x in range(x0, x1 + 1):
                            c = min(((v[0], -y, v[1], y) for y, v in best.items() if y <= x), default=None)
                            if c is None:
                                continue
                            miss = 0 if x in refs[t] else 1
                            nxt[x] = (c[0] + miss, c[2] + ([(t, x)] if x != c[3] else []))
                        best = nxt
                    c = min((v[0], -y, v[1], y) for y, v in best.items())
                    # what stands right after the last section of an object whose code is all there, and nothing in that
                    # object refers to, is not its own: the next one's that has code left
                    al = 16 if sec == '.text$x' else 8 if sec == '.xdata$x' else 4
                    e, first = -(-e0 // al) * al, c[2][0] if c[2] else None
                    if self.closed(x0) and e < (first[0] if first else p1) and not any(x0 in refs[t] for t in items):
                        y = first[1] if first else x1
                        y = next((x for x in range(x0 + 1, y + 1) if not self.closed(x)), y if first else None)
                        if y is not None:
                            row.append((e, y))
                            c = (c[0], c[1], c[2][1:] if first and y == first[1] else c[2], c[3] if first else y)
                    # the same before the first section of such an object: the last one's before it that has code left
                    if self.closed(x1) and c[3] == x1 and c[2] and not any(x1 in refs[t] for t in items if t >= c[2][-1][0]):
                        s, prev = c[2][-1][0], c[2][-2][1] if c[2][1:] else x0
                        y = next((x for x in range(x1 - 1, prev, -1) if not self.closed(x)), None)
                        if y is not None or not self.closed(prev):
                            c = (c[0], c[1], c[2][:-1] + ([(s, y)] if y is not None else []), y if y is not None else prev)
                    row += c[2]
                    if c[3] != x1:
                        # nothing refers to the bytes right before the next object's first section but its alignment
                        row.append((p1, x1))
            # (an object left without a byte: the next one's row at the same address)
            # (link.json CUTS_TOLD: where an object's part starts, for a text only a dropped function of the object in front refers to)
            for at, o in ((int(t[1], 16), t[2]) for t in getattr(self.st, 'CUTS_TOLD', ()) if t[0] == sec):
                x = next(i for i, r in enumerate(self.order) if r[0] == o)
                row = [r for r in row if r[1] != x and not (r[0] <= at and r[1] > x) and not (r[0] >= at and r[1] < x)] + [(at, x)]
            row.sort()
            out[sec] = [r for r, n in zip(row, row[1:] + [(None, None)]) if r[0] != n[0]]
            if sec == '.rdata':
                for t, x in self.type_info(out[sec]):
                    refs[t].add(x)
                ref_at = sorted(refs)
        return out, notes

    # --- one object, whole ---
    def named(self):
        """{public name: {address}}: every place a pick-any section's name has among the placed sections"""
        if not hasattr(self, '_named'):
            r = collections.defaultdict(set)
            for c in self.comp.values():
                for k, p in c.place.items():
                    for n, v, cl in c.names[k]:
                        if cl == 2:
                            r[n].add(p + v)
            for n, ps in self.refs.items():
                r[n] |= set(ps)
            self._named = r
        return self._named

    def boundary(self, sec, a, end=False):
        """the boundary the placed section at A stands on by its own alignment; with none known there, a word"""
        if not hasattr(self, '_bound'):
            self._bound = {}
            for (n, p), (src, k, _) in self.owner.items():
                self._bound[(n, p)] = align_of(self.comp[src].obj.secs[k - 1][3])
        if not sec.startswith('.text') and (sec, a) not in self._bound and end and a % 8 == 0:
            return 8        # (the next object's first section, not written yet: one with a double or a stream in it stands so)
        return 16 if sec == '.text' else self._bound.get((sec, a), 16 if sec == '.text$x' else 4)

    def called(self, a):
        """what src/ calls the variable at A, without its g_: 1.0.0.4's address, or this version's with its tag"""
        if VER == '1.0.0.4':
            return '%08x' % a
        if not hasattr(self, '_called'):
            import versrc
            self._called = {b: '%08x' % x for x, b in sorted(self.to.t.items(), reverse=True)}
            self._called.update((b, x) for x, b in self.to.tagged.items())
            self._tag = next(t for t, v in versrc.TAGS.items() if v == VER)
        return self._called.get(a, '%s_%08x' % (self._tag, a))

    def names_at(self, a):
        """the names src/ uses for the address A"""
        if not hasattr(self, '_at'):
            self._at = collections.defaultdict(list)
            for n, ps in self.refs.items():
                for q in ps:
                    self._at[q].append(n)
        return sorted(self._at.get(a, []))

    def ranges(self, src):
        """{output section: [(start, end)]} of the object SRC: its code range and its parts by the cuts"""
        if not hasattr(self, '_ranges'):
            self._ranges = collections.defaultdict(lambda: collections.defaultdict(list))
            cuts, _ = self.cuts()
            spans = self.spans()
            for sec, row in cuts.items():
                for (a, x), (b, _) in zip(row, row[1:] + [((spans[sec] or [(0, 0)])[-1][1], None)]):
                    for s, e in spans[sec]:
                        if max(a, s) < min(b, e):
                            self._ranges[x][sec].append((max(a, s), min(b, e)))
            for x, (_, _, a, b) in enumerate(self.order):
                for s, e in self.thunks():          # (LINK's own, between two objects: no object's)
                    if a < e and s < b:
                        if a < s:
                            self._ranges[x]['.text'].append((a, s))
                        a = min(e, b)
                if a < b:
                    self._ranges[x]['.text'].append((a, b))
        return self._ranges[self.index[src]]

    def parent(self, c, k):
        """the section of C that its section K goes with (associative: LINK leaves out both or neither), or None"""
        return self.st.associated(c.path).get(k)

    def diagnose(self, src):
        """{output section: {'right': [(address, end, section)], 'order': [...], 'differ': [...], 'extra': [...], 'dropped': n,
        'missing': [(start, end)], 'padding': bytes}}: SRC's compiled object against its own part of the original, as LINK
        would lay it out whole: its sections in the object's order, each on its own boundary, the copies of pick-any
        sections that an earlier object has left out. An object is ready when nothing but 'right' and 'padding' is left."""
        c, i = self.comp[src], self.index[src]
        rng, named, out, gone = self.ranges(src), self.named(), {}, set()
        for sec in ('.text',) + SECTIONS + ('.CRT$XCU',):
            r = dict(right=[], order=[], differ=[], extra=[], dropped=0, missing=[], padding=0)
            mine = rng.get(sec, [])
            inside = lambda p: any(a <= p < b for a, b in mine)
            al_at = {}
            for k, (n, d, rels, ch) in enumerate(c.obj.secs, 1):
                if n != sec or not d:
                    continue
                nm, size = c.label(k), len(d)
                p = c.place.get(k)
                if k in c.clash:
                    r['differ'].append((nm, size, 'its names stand at %d places relative to each other: %s' % (
                        len(c.clash[k]), ', '.join('%s from %08x' % (sorted(x)[0], a) for a, x in sorted(c.clash[k].items())[:4]))))
                    continue
                if k in c.bad:
                    r['differ'].append((nm, size, '%d of its bytes outside address fields differ from %08x' % (c.bad[k][1], c.bad[k][0])))
                    continue
                if sec == '.CRT$XCU':
                    r['right' if p else 'differ'].append((p, p + size, k) if p else (nm, size, 'the initializer table has no such run'))
                    continue
                if p is None and c.sel.get(k) in PICKED:
                    # (a pick-any section nothing placed refers to: known by its name elsewhere?)
                    at = [a - v for n2, v, cl in c.names[k] if cl == 2 for a in named.get(n2, ())]
                    p = next((a for a in at if inside(a)), None)
                    if p is None and any(a < min((x for x, _ in mine), default=1 << 32) for a in at):
                        r['dropped'] += 1
                        gone.add(k)
                        continue
                if self.st.PLAIN and sec == '.text' and c.sel.get(k) and (p is None or not inside(p) or any(x < p + size and p < y for x, y, _ in r['right'])):
                    # /OPT:REF,ICF (AutoMenu): a function nothing refers to is left out, one of several with the same code
                    # is kept. What should be here and isn't still shows as a stretch missing
                    same = lambda j: c.obj.secs[j - 1][1] == d and [(o, c.obj.syms[y][0], t) for o, y, t in c.obj.secs[j - 1][2]] == [
                        (o, c.obj.syms[y][0], t) for o, y, t in rels]
                    twin = next((q for q in r['right'] if (same(q[2]) if p is None else q[:2] == (p, p + size))), None)
                    if twin and any(x < twin[0] for x, _, _ in r['right'][r['right'].index(twin) + 1:]):
                        # (of two with the same code in one object LINK can keep the later one: by the place it is this one)
                        r['right'].remove(twin)
                        gone.add(twin[2])
                        r['right'].append(twin[:2] + (k,))
                        r['dropped'] += 1
                        continue
                    r['dropped'] += 1
                    gone.add(k)
                    continue
                if self.st.PLAIN and p is None and self.parent(c, k) not in gone and c.sel.get(k) in PICKED:
                    r['dropped'] += 1       # (data only a function left out refers to)
                    gone.add(k)
                    continue
                if (p is None or self.st.PLAIN) and self.parent(c, k) in gone:
                    r['dropped'] += 1       # (goes with the function it belongs to: a handler's data, a frame's record)
                    continue
                if p is None:
                    r['extra'].append((nm, size, 'no placed section refers to it'))
                elif not inside(p):
                    if c.sel.get(k) in PICKED and (not mine or p < mine[0][0]):
                        r['dropped'] += 1
                        gone.add(k)
                    else:
                        r['extra'].append((nm, size, 'the original has it at %08x, outside this object' % p))
                elif any(x < p + size and p < y for x, y, _ in r['right']):
                    r['extra'].append((nm, size, 'the original has only one of it and the section already placed at %08x' % p))
                    p = None
                else:
                    r['right'].append((p, p + size, k))
                if p is not None:
                    al_at[p] = align_of(ch)
            # out of order: those outside the longest run with rising addresses
            stay = {r['right'][i][2] for i in rising([x[0] for x in r['right']])}
            r['order'] = [(c.label(k), y - x, 'at %08x, not in its place among the others' % x) for x, y, k in r['right'] if k not in stay and sec != '.CRT$XCU']
            for a, b in mine:
                at = a
                for x, y, k in sorted(r['right']) + [(b, b, 0)]:
                    if not a <= x <= b:
                        continue
                    if x > at:
                        pad = self.img.at(at, x - at)
                        fill = {b'\x90'} if sec.startswith('.text') else {b'\0'}
                        al = al_at.get(x) or self.boundary(sec, x, k == 0)
                        if x - at < al and {pad[j:j + 1] for j in range(len(pad))} <= fill | {b'\xcc'} and (
                                k == 0 or x % al == 0) and not any(q in self.referrers() for q in range(at, x)):
                            r['padding'] += x - at
                        else:
                            r['missing'].append((at, x))
                    at = max(at, y)
            out[sec] = r
        return out

    def ready(self, src, diag=None):
        """reasons why SRC's compiled object cannot be linked whole yet ([]: it can)"""
        why = []
        for sec, r in (diag or self.diagnose(src)).items():
            for kind in ('differ', 'missing', 'extra', 'order'):
                if r[kind]:
                    n = sum(b - a for a, b in r[kind]) if kind == 'missing' else sum(x[1] for x in r[kind])
                    why.append('%s: %d %s (%d bytes)' % (sec, len(r[kind]), {'differ': 'sections differ', 'missing': 'stretches missing',
                                                              'extra': 'extra sections', 'order': 'sections out of order'}[kind], n))
        return why

    def whole(self):
        """the objects that are ready, for tools/standins.py --whole: {object: {src, obj, place: {section: address}}}"""
        own = {l.split('\t')[0] for l in open(os.path.join(ROOT, 'config', VER, 'objects.tsv')) if l.startswith('obj')}
        row = lambda o: o if o in own else o.rstrip('abcdefghijklmnopqrstuvwxyz')
        out, rows = {}, collections.Counter(row(o) for o, _, _, _ in self.order)
        for o, src, _, _ in self.order:
            if src not in self.comp or rows[row(o)] > 1:
                continue        # (several source files for one row of objects.tsv: one stand-in)
            d = self.diagnose(src)
            opened = self.opened(src, d) if self.st.PLAIN else []
            if not self.ready(src, d) or o in self.st.WHOLE_TOLD:
                out[o] = dict(src=src, obj=self.comp[src].path, place={k: a for r in d.values() for a, _, k in r['right']})
                if opened: out[o]['open'] = opened
                if src.endswith('.asm'):
                    w = self.assembled(src, d)
                    if w: out[o] = w
                    else: del out[o]
        return out

    def opened(self, src, d):
        """PLAIN: SRC's open functions as [[section, start, end]], taken out of what D (diagnose) says is missing: the original's
        bytes take their sections' place in the compiled object (tools/standins.py with_original), with those of their handlers.
        A STAND-IN, counted as copied bytes. All or none: the object has to be ready with them. And a function only an open one
        calls is found by its code."""
        if not hasattr(self, '_differ'):
            self._differ = {(r['src'], r['addr']): r['sym'] for r in json.load(open(os.path.join(self.out, 'match_results.json'))) if r['status'] == 'DIFFERENT'}
        c, secs, got, more = self.comp[src], self.comp[src].obj.secs, [], []
        right = {k for r in d.values() for _, _, k in r['right']}
        for a, b in d['.text']['missing']:
            sym = self._differ.get((src, a))
            k = next((x[2] for x in c.obj.syms.values() if sym and x[0] == sym and x[2] > 0), None)
            if k:
                got.append([k, a, b]); continue
            raw, same = self.img.at(a, b - a), []
            for k, (n, data, rels, _) in enumerate(secs, 1):
                if n == '.text' and k not in right and len(data) == b - a:
                    skip = {x for off, _, _ in rels for x in range(off, off + 4)}
                    if all(x in skip or data[x] == raw[x] for x in range(b - a)): same.append(k)
            if len(same) != 1: return []
            more.append((a, b, same[0]))
        for sec in ('.text$x', '.xdata$x'):
            ks = [k for f, _, _ in got for k, x in enumerate(secs, 1) if x[0] == sec and self.parent(c, k) == f]
            if len(ks) != len(d[sec]['missing']): return []
            for k, (a, b) in zip(ks, d[sec]['missing']):
                n = -a % 16 if sec == '.text$x' else 0         # (the bytes in front of its start are the linker's)
                got.append([k, a + n if set(self.img.at(a, n)) <= {0xcc, 0x90} else a, b])
        for sec in ('.text', '.text$x', '.xdata$x'): d[sec]['missing'] = []
        d['.text']['right'] += more
        return got

    def assembled(self, src, d):
        """the entry of whole() for an assembler's file: the assembler's own object (match.py own_object: one code section, where the
        compared one has a section for each function), if its bytes are those functions' one after the other. None: they are not"""
        path = own_object(self.comp[src].path)
        if not os.path.exists(path):
            return None
        o, place = Obj(path), {}
        for k, s in enumerate(o.secs, 1):
            if not s[1] or s[0] in ('.debug$S', '.drectve'):
                continue
            q = sorted((a, b) for a, b, _ in d[s[0]]['right'])
            if not q or any(x[1] != y[0] for x, y in zip(q, q[1:])) or q[-1][1] - q[0][0] != len(s[1]):
                return None
            place[k] = q[0][0]
        return dict(src=src, obj=path, parts=self.comp[src].path, place=place)

    def write_cuts(self, path):
        cuts, _ = self.cuts()
        with tables.writing(path) as f:
            f.write('# section\taddress\tobject  (tools/objdata.py --cuts --write: the object that holds the section\'s bytes from this '
                    'address on, up to the next row; measured from the places of the compiled objects\' sections, link order)\n')
            for sec in SECTIONS:
                for a, x in cuts[sec]:
                    f.write('%s\t%08x\t%s\n' % (sec, a, self.order[x][0]))

    def left(self):
        """the stretches the last build still copied (standins.py copied.tsv), one line each: section, start, end, bytes, object,
        source, what is there. Its cause as far as it is known here: a compiled section placed there but not linked
        (compiled.tsv says why), one that differs, nothing in src/, or only alignment bytes"""
        why = {}
        for l in open(os.path.join(self.out, 'obj', 'compiled.tsv')):
            f = l.rstrip('\n').split('\t')
            if len(f) > 2 and f[2].startswith('left'):
                why[int(f[0], 16)] = f[2].split(': ', 1)[1]
        src = {o: s for o, s, _, _ in reversed(self.order)}
        rows, bad = [], collections.defaultdict(list)
        for s, c in self.comp.items():
            for k, (p, n) in c.bad.items():
                bad[p].append('%s in %s: %d bytes differ' % (c.label(k), s, n))
            for k, m in c.clash.items():
                for p in m:
                    bad[p].append('%s in %s: at %d places' % (c.label(k), s, len(m)))
        for l in open(os.path.join(self.out, 'obj', 'copied.tsv')):
            if l.startswith('#'):
                continue
            sec, a, b, o = l.rstrip('\n').split('\t')
            a, b = int(a, 16), int(b, 16)
            said = [w for p, w in sorted(why.items()) if a <= p < b] + [w for p in sorted(bad) if a <= p < b for w in bad[p]]
            pts = [q for q in sorted(self.referrers()) if a <= q < b]
            own = [(p, x) for (n, p), x in self.owner.items() if n == sec and a <= p < b]
            if not said and own:
                said = ['placed by %s, not linked (outside its part?)' % ', '.join(sorted({'%s %s' % (x[0], self.comp[x[0]].label(x[1])) for _, x in own}))]
            if not said:
                raw = self.img.at(a, b - a) if sec != '.bss' else b'x'
                said = ['fill, %d bytes' % (b - a) if not pts and not any(raw) else 'nothing in src/ gives it; referred to: %s' % (
                    ', '.join('%08x %s' % (q, '|'.join(self.names_at(q)[:2])) for q in pts[:6]) or 'nothing')]
            rows.append((b - a, '%s\t%08x\t%08x\t%d\t%s\t%s\t%s' % (sec, a, b, b - a, o, src.get(o, ''), '; '.join(said))))
        return [r for _, r in sorted(rows, key=lambda x: (x[1].split('\t')[0], -x[0]))]

    def bss(self, src):
        """[a line per variable] of SRC's own .bss section: where the original has it by the references of the placed code, the
        room it has there and in our object, and its place in the compiler's order (bss_key). A variable whose room differs has
        another type in this version, or a neighbor nothing in src/ names; one out of order has the wrong name."""
        c, out = self.comp[src], []
        for k, (n, d, _, _) in enumerate(c.obj.secs, 1):
            if n != '.bss' or not d or c.sel.get(k) in PICKED:
                continue
            row = sorted((v, nm) for nm, v, _ in c.names[k])
            at = {nm: p + v for p, nms in (c.clash.get(k) or {c.place[k]: [x for _, x in row]} if k in c.clash or k in c.place else {}).items()
                  for v, nm in row if nm in nms}
            room = {nm: (row[i + 1][0] if i + 1 < len(row) else len(d)) - v for i, (v, nm) in enumerate(row)}
            by_place = sorted((at[nm], v, nm) for v, nm in row if nm in at)
            stay = set(rising([v for _, v, _ in by_place]))
            for i, (a, v, nm) in enumerate(by_place):
                there = by_place[i + 1][0] - a if i + 1 < len(by_place) else None
                said = [] if i in stay else ['OUT OF ORDER']
                if there is not None and i in stay and i + 1 in stay and by_place[i + 1][1] - v != there:
                    said.append('room %d, ours %d' % (there, by_place[i + 1][1] - v))
                out.append('%08x  ours +%-5x bucket %-4d size %-6d %s%s' % (a, v, bss_key(nm), room[nm], nm, '   <-- ' + ', '.join(said) if said else ''))
            out += ['nowhere   ours +%-5x bucket %-4d size %-6d %s' % (v, bss_key(nm), room[nm], nm) for v, nm in row if nm not in at]
        for s in ('.bss',):
            out += ['its part %08x..%08x' % x for x in self.ranges(src).get(s, [])]
        return out

    def files(self):
        """[a row per object]: what stands between it and being linked whole. Functions: marked ones that do not match. Code
        without a function: bytes of its code range no compiled section gives, the open functions' own left out (a function src/
        does not have, or one of the compiler's that is not placed). Order, extra: of sections in every output section; the
        tables and funclets of an open function are not counted (they come with it). Data: bytes of its .rdata, .data
        and .bss that src/ does not give. Last: what the link said, when nothing else is left."""
        opened, said, own = collections.defaultdict(list), {}, collections.Counter()
        p = os.path.join(self.out, 'match_results.json')
        for r in json.load(open(p)) if os.path.exists(p) else ():
            if r['status'] not in ('MATCH', 'GONE'):
                opened[r['src']].append(r['addr'])
        p = os.path.join(self.out, 'obj', 'whole.tsv')
        for l in open(p) if os.path.exists(p) else ():
            f = l.rstrip('\n').split('\t')
            if not l.startswith('#'):
                said[f[1]] = f[2]
        end = {int(f[0], 16): int(f[1], 16) for f in (l.split('\t') for l in open(os.path.join(ROOT, 'config', VER, 'code_map.txt'))
                                                     if not l.startswith('#')) if len(f) > 2}
        out = []
        for o, src, a, b in self.order:
            if src not in self.comp:
                out.append((o, src, 'no', 0, 0, b - a, 0, 0, 0, 'no source file')); continue
            if said.get(src) == 'whole':
                out.append((o, src, 'whole', 0, 0, 0, 0, 0, 0, '')); continue
            d = self.diagnose(src)
            spans = [(x, (end.get(x, x) + 15) & ~15) for x in opened[src]]
            miss = sum(y - x for x, y in d['.text']['missing'])
            inside = sum(max(0, min(y, q) - max(x, p)) for x, y in d['.text']['missing'] for p, q in spans)
            extra = [nm for s, r in d.items() if s not in ('.text$x', '.xdata$x') for nm, _, w in r['extra']
                     if not (s == '.text' and nm in self.open_names(src, opened))]
            order = [nm for r in d.values() for nm, _, _ in r['order']]
            data = sum(y - x for s in ('.rdata', '.data', '.bss', '.rdata$r') for x, y in d[s]['missing'])
            notes = ['extra ' + ' '.join(extra[:4])] * bool(extra) + ['order ' + ' '.join(order[:3])] * bool(order)
            if not self.ready(src, d):
                notes.append('link: ' + said.get(src, 'one of several source files for its row of objects.tsv'))
            out.append((o, src, 'no', len(spans), sum(q - p for p, q in spans), miss - inside, len(order), len(extra), data, '; '.join(notes)))
        return out

    def open_names(self, src, opened):
        """the names of SRC's marked functions that do not match (compiled, but at no place)"""
        if not hasattr(self, '_open'):
            self._open = collections.defaultdict(set)
            for r in json.load(open(os.path.join(self.out, 'match_results.json'))):
                if r['status'] not in ('MATCH', 'GONE') and r.get('sym'):
                    self._open[r['src']].add(r['sym'])
        return self._open[src]

    # ---- definition proposals (--propose)

    def items(self, src, sec):
        """[(start, end)] of the stretches of SRC's part of SEC that src/ gives nothing for, cut at every address that some
        placed section refers to"""
        out, miss = [], self.diagnose(src)[sec]['missing']
        # (the strings a table there points to come with its initializer)
        text = {}
        for a, b in miss:
            for q in range((a + 3) & ~3, b - 3, 4):
                v, = struct.unpack('<I', self.img.at(q, 4))
                if any(x <= v < y for x, y in miss) and v % 4 == 0 and v not in self.referrers():
                    s, n = self.literal(v)
                    if s and n > 1:
                        text[v] = (v + n + 3) & ~3
        for a, b in miss:
            at = a
            for x, y in sorted((x, y) for x, y in text.items() if a <= x < b) + [(b, b)]:
                if at < x:
                    pts = sorted({q for q in self.referrers() if at <= q < x} | {at})
                    out += list(zip(pts, pts[1:] + [x]))
                at = max(at, y)
        return out

    def code_names(self):
        """{address: the name src/ defines the function there by}"""
        if not hasattr(self, '_code'):
            self._code = {}
            for c in self.comp.values():
                for k, p in c.place.items():
                    if c.obj.secs[k - 1][0] == '.text':
                        for n, v, cl in c.names[k]:
                            if v == 0 and cl == 2:
                                self._code.setdefault(p, n)
        return self._code

    def text(self, src):
        """the source file as this version sees it"""
        import versrc
        return versrc.read(os.path.join(ROOT, src), VER, self.to)

    def declared(self, src):
        """{name: (type, number or None for an array of no stated size, 0 for a single one)}: SRC's extern lines of one name"""
        out = {}
        for m in re.finditer(r'^[ \t]*extern (?:"C" )?([^;\n(=,]*?)\b(g\w*_[0-9a-f]{8})((?:\[\w*\])?);', self.text(src), re.M):
            out.setdefault(m.group(2), (m.group(1).replace('const ', '').replace('struct ', '').replace('class ', '').strip(),
                                        0 if not m.group(3) else int(m.group(3)[1:-1], 0) if m.group(3)[1:-1].isdigit() else None))
        return out

    def literal(self, a, most=400, odd=False):
        """the zero-terminated printable text at A as a C literal, and its size with the zero; (None, 0) if it is none"""
        raw = self.img.at(a, most)
        n = raw.find(b'\0')
        if n < 0 or not odd and any(not (32 <= c < 127 or c in (9, 10, 13)) for c in raw[:n]):
            return None, 0
        s = raw[:n].decode('latin-1').replace('\\', '\\\\').replace('"', '\\"').replace('\n', '\\n').replace('\r', '\\r').replace('\t', '\\t')
        s = ''.join(c if ' ' <= c < '\x7f' else '\\%03o' % ord(c) for c in s)
        return '"%s"' % s, n + 1

    def is_text(self, a, b):
        """whether A..B is one text and zeros to a word boundary at most"""
        s, n = self.literal(a, b - a)
        return s is not None and n > 1 and b - a - n < 4 and not any(self.img.at(a + n, b - a - n))

    def word(self, a, uses):
        """(kind, source text) of the 4 bytes at A. USES collects the functions and objects the text names."""
        v, = struct.unpack('<I', self.img.at(a, 4))
        if v in self.code_names():
            uses.add(v)
            return 'function', self.code_names()[v]
        if any(s <= v < e for sec in ('.data', '.bss', '.rdata') for s, e in self.spans()[sec]):
            own = [x for sec in ('.data', '.rdata') for x in self.spans()[sec] if x[0] <= v < x[1]]
            s, n = self.literal(v) if own else (None, 0)
            if s and n > 1 and not any(re.match(r'^[_?]*g[A-Za-z]*_[0-9a-f]{8}', x) for x in self.names_at(v)):
                return 'text', s
            uses.add(v)
            return 'object', '&g_%s' % self.called(v)
        f, = struct.unpack('<f', self.img.at(a, 4))
        exp = v >> 23 & 0xff
        if v and 0x6e <= exp <= 0x96 and v > 0xffff and '%.7g' % f == repr(round(f, 6)).rstrip('0').rstrip('.'):
            return 'float', '%sf' % (repr(round(f, 6)))
        s = v - (1 << 32) if v >> 31 else v
        return 'int', str(s) if -65536 < s < 1 << 24 else '0x%08x' % v

    def structs(self, src):
        """{name: [(type, count)]} of the plain structures SRC defines (fields of the basic types and pointers only)"""
        text = re.sub(r'//[^\n]*', '', self.text(src))
        out = {}
        for m in re.finditer(r'\bstruct\s+(\w+)\s*\{([^{}]*)\}', text):
            f = []
            for d in m.group(2).split(';'):
                d = d.strip()
                if not d:
                    continue
                x = re.match(r'^(?:const\s+)?(unsigned\s+\w+|\w+)\s*(\*?)\s*(?:const\s+)?(\w+)((?:\s*,\s*\w+)*)\s*(?:\[(\w+)\])?$', d)
                if not x or not x.group(2) and x.group(1).split()[-1] not in SIZES:
                    break
                n = int(x.group(5), 0) if x.group(5) and x.group(5)[0].isdigit() else 1
                f += [('*' if x.group(2) else x.group(1), n)] * (1 + x.group(4).count(','))
            else:
                out[m.group(1)] = f
        return out

    def value(self, typ, n, a, uses):
        if typ.split()[-1] == 'char' and n > 1:
            return self.literal(a, n)[0] or '{' + ', '.join(str(x) for x in self.img.at(a, n)) + '}'
        size, one = (4, None) if typ == '*' else sized(typ)
        vals = []
        for i in range(n):
            if one is None or one in 'iI':
                k, s = self.word(a + i * size, uses)
                if k == 'float':
                    v, = struct.unpack('<i', self.img.at(a + 4 * i, 4)); s = '0x%08x' % (v & 0xffffffff)
                vals.append('0' if typ == '*' and s == '0' else s)
            else:
                v, = struct.unpack('<' + one, self.img.at(a + i * size, size))
                vals.append(('%rf' % float('%.8g' % v)) if one == 'f' else '%r' % v if one == 'd' else str(v))
        return vals[0] if n == 1 else '{' + ', '.join(vals) + '}'

    def propose(self, src):
        """the definitions SRC's object lacks, as source text: every line with its address, in the original's order. The types
        are those src/ uses for the names where it says one; the rest is read off the bytes and is a proposal: 'by hand' marks
        what needs a decision."""
        from match import demangle
        out, uses, structs, decl = [], set(), self.structs(src), self.declared(src)
        for sec in ('.rdata', '.data'):
            rows = self.items(src, sec)
            names = demangle(sorted({n for a, _ in rows for n in self.names_at(a)}))
            for a, b in rows:
                known = [names[n] for n in self.names_at(a)]
                raw, size = self.img.at(a, b - a), b - a
                note = '// %08x %s %d bytes' % (a, sec, size)
                if not known and (not any(raw) or size < 4):
                    out.append('%s: no name; zeros or alignment' % note); continue
                if b'.?A' in raw and self.img.at(a, 4) != b'\0\0\0\0' or b'.?A' in raw[:64]:
                    out.append('%s: type information of a class (/GR): comes with the class, not with a definition' % note); continue
                own = self.called(a)
                c = [x for x in known if re.search(r'\bg_%s' % own, x)]
                x = max(c, key=lambda s: (not s.startswith('_g_'), len(s)), default='')
                m = re.match(r'^(?:(?:struct|class|enum) )?(.*?)\s*(\*?)\s*(?:const )?g_%s$' % own, x)
                typ, ptr = (m.group(1).replace(' const', '').strip(), m.group(2)) if m else ('', '')
                name = 'g_%s' % own
                if name in decl:            # (the file's own words for it)
                    typ, ptr = decl[name][0], '' if decl[name][1] == 0 else '*'
                    if typ.split()[-1:] == ['unsigned']:
                        typ += ' int'
                if typ == 'char' and ptr == '*':
                    s, n = self.literal(a, size, odd=True)
                    if s and not any(raw[n:]):
                        out.append('char %s[%s] = %s;        %s' % (name, size if size - n >= 4 else '', s, note)); continue
                if typ in ('char *', 'char*') and size >= 4:
                    out.append('const char *%s = %s;        %s' % (name, self.word(a, uses)[1], note)); continue
                pre = 'extern "C" ' if '_g_%s' % own in self.names_at(a) and not any(n.startswith('?') for n in self.names_at(a)) else ''
                if self.is_text(a, b) and (typ == 'char' or not typ and self.literal(a)[1] > 4):
                    out.append('%schar %s[] = %s;        %s' % (pre, name, self.literal(a)[0], note)); continue
                if typ in structs:
                    f = structs[typ]
                    # (natural alignment; the last record's end likewise)
                    at, off, al = [], 0, 1
                    for ty, n in f:
                        s = 4 if ty == '*' else sized(ty)[0]
                        off = (off + s - 1) // s * s; at.append(off); off += s * n; al = max(al, s)
                    rec = (off + al - 1) // al * al
                    if rec and size // rec and not any(raw[size // rec * rec:]):
                        n = size // rec
                        lines = ['    {%s},' % ', '.join(self.value(ty, k, a + i * rec + o, uses) for (ty, k), o in zip(f, at)) for i in range(n)]
                        out.append('%s\n%s%s %s%s = {\n%s\n};' % (note, pre, typ, name, '[%d]' % n if n > 1 else '', '\n'.join(lines))
                                   if n > 1 else '%s\n%s %s = %s;' % (note, typ, name, lines[0].strip().rstrip(','))); continue
                if ptr != '*' and typ.split() and typ.split()[-1] in SIZES and size >= sized(typ)[0]:
                    s = sized(typ)[0]
                    if size == s or not any(raw[s:]) and size < 8:
                        out.append('%s%s %s = %s;        %s' % (pre, typ, name, self.value(typ, 1, a, uses), note)); continue
                if ptr == '*' and typ.split() and typ.split()[-1] in SIZES and typ != 'char':
                    s = sized(typ)[0]
                    v = [self.value(typ, 1, a + i, uses) for i in range(0, size // s * s, s)]
                    out.append('%s\n%s%s %s[%d] = {\n%s\n};' % (note, pre, typ, name, len(v), '\n'.join(
                        '    ' + ', '.join(v[i:i + 12]) + ',' for i in range(0, len(v), 12)))); continue
                if sec == '.rdata' and size % 4 == 0 and all(self.word(a + i, set())[0] == 'function' for i in range(0, size, 4)):
                    out.append('%s: a vtable or its rest: comes with the class\'s declaration: %s' % (note, ', '.join(
                        self.word(a + i, uses)[1] for i in range(0, size, 4)))); continue
                if size % 4 == 0 and a % 4 == 0:
                    w = [self.word(a + i, uses) for i in range(0, size, 4)]
                    kinds = [k for k, _ in w]
                    if size == 4:
                        out.append('%s%s %s = %s;        %s' % (pre, KINDS[kinds[0]], name, w[0][1], note)); continue
                    # the shortest record whose columns are of one kind (0 fits every kind)
                    for rec in (r for r in (1, 2, 3, 4, 5, 6, 8, 10, 12) if len(w) % r == 0 and len(w) > r):
                        cols = [{k for (k, s) in w[i::rec] if s != '0'} for i in range(rec)]
                        cols = [{'int'} if x == {'int', 'float'} else {'object'} if len(x) > 1 and not x & {'int', 'float'} else x for x in cols]
                        w = [(k, s) if not (k == 'float' and cols[i % rec] == {'int'}) else ('int', '0x%08x' % struct.unpack(
                            '<I', self.img.at(a + 4 * i, 4))[0]) for i, (k, s) in enumerate(w)]
                        if all(len(x) <= 1 for x in cols):
                            ty = [KINDS[next(iter(x), 'int')] for x in cols]
                            lines = ['    {%s},' % ', '.join(s for _, s in w[i:i + rec]) for i in range(0, len(w), rec)]
                            if rec == 1:
                                out.append('%s\n%s%s %s[%d] = {\n%s\n};' % (note, pre, ty[0], name, len(w), '\n'.join(
                                    '    ' + ', '.join(s for _, s in w[i:i + 8]) + ',' for i in range(0, len(w), 8))))
                            else:
                                out.append('%s  (the fields: from the bytes)\n%sstruct { %s; } %s[%d] = {\n%s\n};' % (
                                    note, pre, '; '.join('%s m_%02x' % (y, 4 * i) for i, y in enumerate(ty)), name, len(lines), '\n'.join(lines)))
                            break
                    else:
                        out.append('%s  by hand: one record of %d words\n%sstruct { %s; } %s = {%s};' % (
                            note, len(w), pre, '; '.join('%s m_%02x' % (KINDS[k], 4 * i) for i, k in enumerate(kinds)), name,
                            ', '.join(s for _, s in w)))
                    continue
                out.append('%s: by hand: %s' % (note, '; '.join(known) or 'no name'))
        rows = self.items(src, '.bss')
        names = demangle(sorted({n for a, _ in rows for n in self.names_at(a)}))
        last = -1
        for a, b in rows:
            known = [n for n in self.names_at(a)]
            nm = next((n for n in known if n.startswith('?')), known[0] if known else '')
            key = bss_key(nm)
            out.append('// %08x .bss %d bytes: %s%s' % (a, b - a, ' | '.join(names[n] for n in known) or 'no name: a definition of its own is missing',
                                                        '' if not nm else '  bucket %d%s' % (key, ' (out of order: the name is not the original\'s; %s fits)' % bss_name(self.called(a), last) if key < last else '')))
            last = max(last, key) if nm else last
        code = self.code_names()
        dem = demangle(sorted({code[v] for v in uses if v in code}))
        for v in sorted(uses):
            if v in code:
                out.append('// uses %08x: %s' % (v, dem[code[v]]))
        for i, s in enumerate(out):
            for v in uses:
                if v in code:
                    s = re.sub(r'(?<![\w?@$])%s(?![\w@$])' % re.escape(code[v]), ('&' if '::' in dem[code[v]] else '(void *)') + plain(dem[code[v]]), s) if not s.startswith('// uses') else s
            out[i] = s
        return out


# a variable src/ names by its address, 1.0.0.4's or (v26_...) that of the first version that has it
NAMED = re.compile(r'^[?_]g\w*?(?:_(v\d+))?_([0-9a-f]{8})(?:@@3|$)')
SIZES = {'char': (1, 'b'), 'bool': (1, 'b'), 'short': (2, 'h'), 'int': (4, 'i'), 'long': (4, 'i'), 'unsigned': (4, 'I'),
         'float': (4, 'f'), 'double': (8, 'd')}
KINDS = {'int': 'int', 'float': 'float', 'text': 'const char *', 'function': 'void *', 'object': 'void *'}


def sized(typ):
    n, c = SIZES[typ.split()[-1]]
    return n, c.upper() if typ.startswith('unsigned') or typ == 'bool' else c


def plain(d):
    """the qualified name of a demangled function"""
    m = re.search(r'([\w:~$]+)\(', d)
    return m.group(1) if m else d.lstrip('_')


def bss_key(name):
    """the compiler lays an object's uninitialized variables out in this order (c2: a hash of the symbol's name, 1024 lists;
    MEASURED: it is the order of all 561 objects here that have two or more). A file's variable: its plain name; a class's static
    member: the whole decorated name; a function's own static: the decorated name without its leading underscore. The two
    file variables of <iostream> do not follow it; every object that has them puts them between 419 and 423 (MEASURED)."""
    if name in ('__Ios_init', '__Wios_init'):
        return 421
    n = name
    m = re.match(r'^\?(\w+)@@3', n)
    if m:
        n = m.group(1)
    elif n.startswith('_') and not n.startswith('__$'):
        n = n[1:]
    h = 0
    for c in n.encode('latin-1'):
        h = (4 * h + (h >> 4) + c) & 0xffffffff
    return (h ^ h >> 16) & 0x3ff


def bss_name(a, low, high=0x400):
    """a name g<letters>_<address> whose place in that order is after LOW and before HIGH (its letters mean nothing)"""
    import itertools
    for n in range(1, 4):
        for x in itertools.product('ABCDEFGHIJKLMNOPQRSTUVWXYZ', repeat=n):
            s = 'g%s_%s' % (''.join(x), a if isinstance(a, str) else '%08x' % a)
            if low < bss_key(s) < high:
                return s
    return None


def main(argv):
    if '--version' in argv:
        set_version(argv[argv.index('--version') + 1])
    out = os.path.abspath(argv[argv.index('--out') + 1]) if '--out' in argv else OUT
    pr = Program(out)
    if '--cuts' in argv:
        cuts, notes = pr.cuts()
        for sec in SECTIONS:
            print('%-9s %4d objects have a part' % (sec, len({x for _, x in cuts[sec]})))
        print('\n'.join(notes))
        if '--write' in argv:
            pr.write_cuts(CUTS)
        return 0
    if '--table' in argv:
        kinds = ('right', 'padding', 'missing', 'differ', 'extra')
        sums = {s: collections.Counter() for s in SECTIONS}
        for src in pr.comp:
            for sec, r in pr.diagnose(src).items():
                if sec in sums:
                    c = sums[sec]
                    c['all'] += sum(b - a for a, b in pr.ranges(src).get(sec, []))
                    c['right'] += sum(b - a for a, b, _ in r['right'] if any(x <= a < y for x, y in pr.ranges(src).get(sec, [])))
                    c['padding'] += r['padding']
                    c['missing'] += sum(b - a for a, b in r['missing'])
                    c['differ'] += sum(x[1] for x in r['differ'])
                    c['extra'] += sum(x[1] for x in r['extra'])
                    c['objects'] += bool(r['missing'] or r['differ'] or r['extra'] or r['order'])
        print('%-10s %9s' % ('section', 'original') + ''.join('%10s' % k for k in kinds) + '   objects with something open')
        for sec, c in sums.items():
            print('%-10s %9d' % (sec, c['all']) + ''.join('%10d' % c[k] for k in kinds) + '%10d' % c['objects'])
        print('(differ and extra: bytes of the compiled objects; missing: bytes of the original no compiled object gives)')
        return 0
    if '--files' in argv:
        rows = pr.files()
        k = argv.index('--files') + 1
        path = argv[k] if k < len(argv) and not argv[k].startswith('--') else None
        with (open(path, 'w') if path else os.fdopen(os.dup(1), 'w')) as f:
            f.write('# object\tsource\twhole\topen functions\ttheir bytes\tcode without a function\tout of order\textra\tdata bytes\tnotes\n')
            f.writelines('\t'.join(map(str, r)) + '\n' for r in rows)
        kind = lambda r: ('whole' if r[2] == 'whole' else 'no source file' if r[9] == 'no source file' else ', '.join(
            n for n, x in zip(('functions', 'code without a function', 'order', 'extra', 'data'), (r[3], r[5], r[6], r[7], r[8])) if x) or 'the link\'s names or tables only')
        for w, n in collections.Counter(map(kind, rows)).most_common():
            print('%4d  %s' % (n, w))
        return 0
    if '--left' in argv:
        for l in pr.left():
            print(l)
        return 0
    if '--whole' in argv:
        n, kinds = 0, collections.Counter()
        for src in sorted(pr.comp, key=pr.index.get):
            why = pr.ready(src)
            n += not why
            kinds.update({(w.split(':')[0], re.sub(r'^.*?: \d+ (.*) \(.*', r'\1', w)) for w in why})
            print('%-26s %s' % (src, '; '.join(why) or 'READY'))
        print('%d of %d objects ready to be linked whole' % (n, len(pr.comp)))
        for (sec, w), k in sorted(kinds.items()):
            print('  %-10s %-24s %4d objects' % (sec, w, k))
        return 0
    if '--bss' in argv:
        for src in [srcfiles.below(os.path.abspath(a), ROOT) for a in argv if a.endswith('.cpp')]:
            print('\n'.join([src] + pr.bss(src)))
        return 0
    if '--propose' in argv:
        for src in [srcfiles.below(os.path.abspath(a), ROOT) for a in argv if a.endswith('.cpp')]:
            print('\n'.join(x if '--values' in argv else without_values(x) for x in pr.propose(src)))
        return 0
    bad = 0
    for src in [srcfiles.below(os.path.abspath(a), ROOT) for a in argv if not a.startswith('--') and a.endswith(('.cpp', '.asm', '.c'))]:
        print(src)
        for sec, r in pr.diagnose(src).items():
            own = sum(b - a for a, b in pr.ranges(src).get(sec, []))
            if not own and not any(r[k] for k in ('right', 'differ', 'extra')):
                continue
            print('  %-9s %6d bytes in the original; right %d (%d sections), padding %d, missing %d, differ %d, extra %d, out of order %d, left out as copies %d' % (
                sec, own, sum(b - a for a, b, _ in r['right']), len(r['right']), r['padding'], sum(b - a for a, b in r['missing']),
                sum(x[1] for x in r['differ']), sum(x[1] for x in r['extra']), len(r['order']), r['dropped']))
            for kind in ('differ', 'extra', 'order'):
                for nm, size, why in r[kind]:
                    print('      %-6s %5d  %s: %s' % (kind, size, nm[:90], why))
            for a, b in r['missing']:
                print('      missing %08x..%08x %d bytes; names there: %s' % (a, b, b - a, ', '.join(
                    '%s' % n for q in sorted(pr.referrers()) if a <= q < b for n in pr.names_at(q)[:3]) or 'none'))
        bad += bool(pr.ready(src))
    return 1 if bad else 0


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))
