#!/usr/bin/env python3
"""Which object of 1.5.2.28-gog the program's data belong to, and which compiled objects can be linked as they are.

    python3 tools/data9.py [--write]     the cuts; --write puts them into config/1.5.2.28-gog/data_objects.tsv
    python3 tools/data9.py OBJ...        what stands between these objects and being linked whole

LINK lays out every section in the order of the objects, so the parts of .rdata, .rdata$r, .xdata$x, .data, .bss and .text$yd stand in the order of the objects' code. A thing
belongs to the first object that refers to it (MEASURED on the exception tables: 6,240 of 6,323 are in that order) or, for a pick-any thing whose first user's reference is not in
its code, to an earlier one. cuts() takes the longest chain of referred places whose first users rise with the address, and gives each object the bytes from its first place
in the chain on: INFERRED, and what stands between two objects' places is counted to the first of them. A compiled object that is linked whole shows its own part exactly.
wholes() places the sections of every compiled object, by its functions' places and from there by what they refer to, and says whether the object itself can go to LINK."""
import bisect, collections, os, re, struct, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import match, objmap9, srcfiles, tables, vc9, versrc
from versions import path
from v9 import V, at
H = objmap9


def rows(*p):
    return [l.rstrip('\n').split('\t') for l in open(os.path.join(ROOT, *p)) if l[0] != '#' and l.strip()]


class Layout:
    """the objects of config/1.5.2.28-gog/objects.tsv and the sections' borders"""
    def __init__(self, img=None):
        import build9
        self.img = img or match.Image(path(V, 'restored.exe')); self.O = rows('config', V, 'objects.tsv'); self.map = rows('config', V, 'code_map.txt')
        self.first = [int(r[1], 16) for r in self.O]; self.end = [int(r[2], 16) for r in self.O]; self.index = {r[0]: i for i, r in enumerate(self.O)}
        yd = next(int(l[0], 16) for l in self.map if l[2] == 'game' and int(l[0], 16) > build9.YC_END_AFTER)
        # (mfcs90.lib's WinMain has an initializer too, which stands between the program's and the exit functions: there YC_END_AFTER is that one)
        self.x, self.yc = self.part(4, None, H.FUNCLETS[1]), self.part(5, H.INITS, build9.YC_END_AFTER if build9.PROGRAM.get('mfcs90') else yd); self.late = self.index[H.LATE] if H.LATE else -1
        self.near = max(i for i, r in enumerate(self.O) if int(re.match(r'obj(\d+)', r[0])[1]) < 200)      # the last object of the command line; dxguid.lib's ids stand behind its .rdata
        if build9.PROGRAM.get('ids last'): self.near, self.last = len(self.O) - 1, at(0x76a4fc)        # (dxguid.lib was searched after the game's library: every object's .rdata stands in front of the runtime library's, and that in front of the ids)
        self.ids = build9.DXGUID; self.sec = collections.OrderedDict([('.text$yd', (yd, H.INITS_END))])
        for n, a, b, _ in build9.GAME_DATA: self.sec[n] = (min(a, self.sec.get(n, (a, b))[0]), max(b, self.sec.get(n, (a, b))[1]))

    def part(self, k, first, end):
        got = [[i, int(r[k], 16)] for i, r in enumerate(self.O) if len(r) > k and r[k]]
        if first: got[0][1] = first
        return {i: (a, got[j + 1][1] if j + 1 < len(got) else end) for j, (i, a) in enumerate(got)}

    def row(self, a):
        """the object that an address of the code belongs to"""
        if self.first[0] <= a < self.end[-1]:
            i = bisect.bisect_right(self.first, a) - 1; return i if a < self.end[i] else None
        for d in (self.x, self.yc):
            for i, (s, e) in d.items():
                if s <= a < e: return i

    def where(self, a):
        return next((n for n, (s, e) in self.sec.items() if s <= a < e), None)


def amid(L, t):
    """whether T is in the middle of something in .rdata: not on a word, and the byte in front is not zero"""
    a, b = L.sec['.rdata']; return bool(t & 3) and a < t < b and L.img.read(t - 1, 1) != b'\0'


def operands(d):
    """{where in the code D a number of four bytes stands that is an operand of a decoded instruction}"""
    import capstone
    cs = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32); cs.detail = True; out, p = set(), 0
    while p < len(d):
        i = next(cs.disasm(d[p:p + 16], p, 1), None)
        if i: out |= {p + at for at, n in ((i.disp_offset, i.disp_size), (i.imm_offset, i.imm_size)) if at and n == 4}
        p += i.size if i else 1
    return out


def chance(L, t, k, d, ops):
    """whether the number T at K of the code D is a chance one: amid(), and no operand (OPS: a list that keeps operands(D)). `call ebx; mov esi, [ebp]; test` at 004e8efd reads as 00758bd3, in 179's text
    "DifficultyLimitExpertLow", and gave 178 everything in front of it; but `mov al, [765d2e]` at 0065ff60 does read the end of a text.
    `call` with the offset 00005f84 at 004730d6 of rgseditor reads as 005f84e8, where the exception records of the object behind begin"""
    xd = L.sec.get('.xdata$x', (0, 0))
    if not amid(L, t) and not xd[0] <= t < xd[1]: return False
    if not ops: ops.append(operands(d))
    return k not in ops[0]


def users(L):
    """{address in the data: the objects whose code has it as a number}"""
    ref = collections.defaultdict(set); lo, hi = min(a for a, _ in L.sec.values()), max(b for _, b in L.sec.values())
    # (address, object: it reads another object's variable there, or names the end of its own table there, which the order alone does not show; why. The second file is that of a program in work: carry9.py takes the first one for the sign of finished tables)
    P = [os.path.join(ROOT, 'config', V, f) for f in ('others_data.tsv', 'others_data_own.tsv')]
    other = {(int(x[0], 16), x[1]) for p in P if os.path.exists(p) for x in (l.split('\t') for l in open(p) if l[0] != '#')}
    for c in L.map:
        if c[2] not in ('game', 'funclet'): continue
        a, b = int(c[0], 16), int(c[1], 16); r = L.row(a)
        if r is None: continue
        d = L.img.read(a, b - a); ops = []
        for k in range(len(d) - 3):
            t = struct.unpack_from('<I', d, k)[0]
            if lo <= t < hi and L.where(t) and not chance(L, t, k, d, ops) and not (other and (t, L.O[r][0]) in other): ref[t].add(r)
    # the type records behind a function table: they were made with it
    rd, rr, da = L.sec['.rdata'], L.sec['.rdata$r'], L.sec['.data']; u = L.img.u32
    is_in = lambda t, s: s[0] <= t < s[1]
    for t in [t for t in ref if is_in(t, rd) and is_in(t - 4, rd)]:
        c = u(t - 4)
        if not is_in(c, rr): continue
        for x in (c, c + 12, c + 16): ref[c if x == c else u(x)] |= ref[t]
        h = u(c + 16)
        if not is_in(h, rr) or not is_in(u(h + 12), rr) or u(h + 8) > 64: continue
        ref[u(h + 12)] |= ref[t]
        for k in range(u(h + 8)):
            b = u(u(h + 12) + 4 * k)
            if is_in(b, rr): ref[b] |= ref[t]; ref[u(b)] |= ref[t]
            q = u(b + 24) if is_in(b, rr) and u(b + 20) & 0x40 else 0              # (a base's record names the base's own hierarchy, and that its list: made with it too)
            if is_in(q, rr) and is_in(u(q + 12), rr): ref[q] |= ref[t]; ref[u(q + 12)] |= ref[t]
    # an exception record's tables stand in front of it in the section the compiler makes, which begins with them: they were made with it
    xd = L.sec.get('.xdata$x', (0, 0))
    for t in [t for t in ref if is_in(t, xd) and u(t) >> 3 == 0x19930520 >> 3]:
        tries = [u(t + 16) + 20 * i for i in range(u(t + 12))] if is_in(u(t + 16), xd) and u(t + 12) < 256 else []
        for x in [u(t + 8), *tries[:1], *(u(e + 16) for e in tries)]:
            if is_in(x, xd): ref[x] |= ref[t]
    return {t: r for t, r in ref.items() if L.where(t)}


def chains(L):
    """{section: [(address, object)]}: the longest chain of referred places whose first users rise with the address"""
    ref, out = users(L), {}
    for n, (lo, hi) in L.sec.items():
        # (a variable may be used by objects before its own: any of its users can be the one that has it)
        T = [(t, o) for t in sorted(t for t in ref if lo <= t < hi) for o in (sorted(ref[t], reverse=True) if n in ('.data', '.bss') else [min(ref[t])])]
        if n == '.rdata': T = [x for x in T if x[0] < L.ids[0] and x[1] <= L.near or x[0] >= L.ids[1] and x[1] > L.near]
        top, at, prev = [], [], []
        for j, (_, o) in enumerate(T):
            i = bisect.bisect_right(top, o); prev.append(at[i - 1] if i else None)
            if i == len(top): top.append(o); at.append(j)
            else: top[i] = o; at[i] = j
        c, j = [], at[-1] if at else None
        while j is not None: c.append(T[j]); j = prev[j]
        out[n] = c[::-1]
    return out


def cuts(L, C, whole={}):
    """{section: [(first address, end, object)]}, every byte of the game's data once; WHOLE: {object: {section: (first, end)}} known exactly"""
    out = {}; rr = L.sec['.rdata$r']
    for n, (lo, hi) in L.sec.items():
        groups = [(lo, getattr(L, 'last', L.ids[0]), 0, L.near), (L.ids[1], hi, L.near + 1, len(L.O) - 1)] if n == '.rdata' else [(lo, hi, 0, len(L.O) - 1)]; got = []
        for a, b, i, j in groups:
            S = {}
            for t, o in C[n]:
                if a <= t < b and o not in S and o != L.late and not (o in whole and n not in whole[o]):       # (an object known exactly that has no such section only uses another's)
                    if n == '.rdata' and t - 4 >= a and rr[0] <= L.img.u32(t - 4) < rr[1]: t -= 4        # (a function table begins with its type's record)
                    S[o] = t
            W = {o: w[n] for o, w in whole.items() if n in w and a <= w[n][0] < b}
            for o, (s, e) in W.items(): S = {q: t for q, t in S.items() if q != o and not s <= t < e}
            S = {q: t for q, t in S.items() if not any(t < s and q > o or t >= e and q < o for o, (s, e) in W.items())}
            pts = sorted([(t, o, None) for o, t in S.items()] + [(s, o, e) for o, (s, e) in W.items()])
            at = a; cur = None; seq = []
            for t, o, e in pts:
                if t > at or cur is None and t > at:
                    seq.append([at, t, cur])
                if e: seq.append([t, e, o]); at, cur = e, 'after %d' % o
                else: at, cur = t, o
            seq.append([at, b, cur])
            # bytes before the first place, or behind an object known exactly: the nearest object that is not known exactly
            rest = lambda o, d: next((q for q in (range(o, i - 1, -1) if d < 0 else range(o, j + 1)) if q not in whole and q != L.late), None)
            for k, x in enumerate(seq):
                if x[2] is None:
                    nxt = next((y[2] for y in seq[k + 1:] if isinstance(y[2], int)), j); x[2] = rest(nxt, -1); x[2] = rest(i, 1) if x[2] is None else x[2]
                elif isinstance(x[2], str):
                    o = int(x[2][6:]); nxt = next((y[2] for y in seq[k + 1:] if isinstance(y[2], int)), j + 1); q = rest(o + 1, 1); x[2] = q if q is not None and q <= nxt else ('gap', o, nxt)
            got += [tuple(x) for x in seq if x[1] > x[0]]
        m = []
        for x in got:                       # (neighbors of one object are one part)
            if m and m[-1][2] == x[2] and m[-1][1] == x[0] and x[2] not in whole: m[-1] = (m[-1][0], x[1], x[2])
            else: m.append(x)
        out[n] = m
    return out


IGNORED = ('.drectve', '.debug$S', '.debug$F', '.debug$T', '.sxdata', 'ATL$__a', 'ATL$__z')     # (the last two: <atlbase.h>'s ends of a list, which LINK puts behind all of .rdata, 0060f50c and 0060f510; whose copy it is makes no difference)


def selection(o, k):
    return next((o.pick.get(k, 0) for _ in (0,)), 0)


def inline(p, name):
    """NAME is a function of the object file P that LINK takes from any object (selection 2)"""
    if not os.path.exists(p): return False
    com = comdats(p); return any(n == name and com.get(q, (0,))[0] == 2 for n, v, q, ty, cl in match.read_once(p).syms.values())


def comdats(p):
    """{section: (selection, section it goes with)} of an object file"""
    import coffw
    b = open(p, 'rb').read(); secs, syms = coffw.read_obj(b)[:2]; out = {}
    for n, v, s, t, c, aux in syms:
        if c == 3 and v == 0 and s > 0 and len(aux) >= 15 and s not in out and secs[s - 1][2] & 0x1000: out[s] = (aux[14], struct.unpack_from('<H', aux, 12)[0], aux)
    return out


class Placer:
    """places of the sections of compiled objects"""
    def __init__(self, img, fn, more, L, named={}):
        import build9
        self.img, self.fn, self.L, self.more = img, fn, L, more; self.all = sorted(set(fn) | set(more)); names = vc9.names(); slot = {}
        for dll, i, T in build9.import_table(img):              # (by number alone, as MFC's: the import library has the name)
            lib = build9.library(dll)[1] if any(n[0] == '#' for n, _ in T) else {}; slot.update({i + 4 * k: lib.get(n, n) if n[0] == '#' else n for k, (n, _) in enumerate(T)})
        self.names = {'_' + slot[s]: a for a, s in build9.thunks(img, slot, *build9.RUNTIME)} | {'??_E' + n[4:]: a for n, a in names.items() if n[:4] == '??_G'} | names | {f[3]: a for a, f in fn.items()}
        self.marked = vc9.names(overloads=True) | {f[3]: a for a, f in fn.items() if len(f) > 5 and f[5]}        # (two classes can have functions of one older number, and overloads too: the whole name goes before the number)
        self.names['??_7type_info@@6B@'] = TYPE_INFO; self.names = {**named, **self.names}         # (NAMED: what build9.behind() placed by the tables and exception pieces that agree)
        self.places, self.vt = versrc.Places(V), match.vtables(V); self.folder = os.path.join(ROOT, 'build', 'match-' + V)
        self.lines = {}; self.own = collections.defaultdict(dict); self.said = {}; self.free = {}; self.lones = {}; self.imports = set(slot.values()); self.done, self.voted, self.found, self.taken, self.used = {}, {}, {}, {}, set(self.names.values()); self.long = collections.defaultdict(list)
        self.fixed = build9.bytes_of_new()              # (what the build has a place for already: seek() must not look for another)
        if build9.PROGRAM.get('mfcs90'):    # (and the constants of MFC's headers, which stdafx.cpp's object has one behind the other)
            import mfc9
            self.fixed.update({n: a + v for a, (_, n, _, v) in mfc9.copies(self.img).items() if n not in self.fixed})
        for c in L.map:
            if c[2] == 'game': self.long[int(c[1], 16) - int(c[0], 16)].append(int(c[0], 16))
        self.codeless = {self.file(r[7]) for r in L.O if len(r) > 7 and r[7]}
        self.starts = {int(c[0], 16) for c in L.map if c[2] in ('game', 'library', 'thunk')} | set(self.names.values())
        for a, f in fn.items(): self.own[self.file(f[4])][f[3]] = a
        self.init = collections.defaultdict(list)
        for a, x in more.items():
            if x[3] in ('.text$yc', '.text$yd'): self.init[x[4]].append((a, x[3]))

        self.known = {r[0]: int(r[1], 16) for r in rows('config', V, 'addresses.tsv') if r[1] != '-'}
        home = homes((self.file(y[4]), L.row(x)) for x, y in fn.items() if y[5])
        self.plain = sorted((g for g in (srcfiles.obj(n + '.cpp') for n in vc9.PLAIN) if g in home), key=home.get)
        p0, p1 = (0x7b8b00, 0x7b8e00) if V == '1.5.2.24' else (at(0x7d7900), at(0x7d7c00)); d = img.read(p0, p1 - p0); self.pointers = [p0 + i for i in range(0, p1 - p0, 4) if d[i:i + 4] == struct.pack('<I', build9.SHARED[0][0])]

    def marks(self, o):
        """the names that go before the numbers in them, for the object O: the marked functions', the overloads', and what O's file says itself ('// AT v1522' lines), as match.check has them"""
        if id(o) not in self.lines:
            f = next((os.path.basename(k[0]) for k, x in match.READ.items() if x is o), ''); src = srcfiles.source(f)
            own = match.own_lines(src, V) if src else {}
            self.lines[id(o)] = self.marked | own if own else self.marked
        return self.lines[id(o)]

    def size(self, a): return (self.fn.get(a) or self.more[a])[0]

    def long_of(self, a):
        if not hasattr(self, 'ext_'): self.ext_ = {a: n for n, L in self.long.items() for a in L}
        return self.ext_.get(a)

    def is_game(self, a):
        """whether the address is the game's own code or data: there build9.py can give an undefined name the place the program has"""
        if not hasattr(self, 'game_'): self.game_ = sorted((int(c[0], 16), int(c[1], 16)) for c in self.L.map if c[2] in ('game', 'funclet'))
        i = bisect.bisect_right(self.game_, (a, 1 << 32)) - 1; return i >= 0 and a < self.game_[i][1] or self.L.where(a) is not None

    def over(self, a, n):
        """compiled sections that begin elsewhere in [a, a + n), or before it and reach into it"""
        i = bisect.bisect_left(self.all, a); return [b for b in self.all[max(0, i - 1):bisect.bisect_left(self.all, a + n)] if b != a and b + self.size(b) > a]

    def lone(self, b, lo, hi, owned=()):
        """the first place in [LO, HI) that has the byte B, where no compiled section begins or lies over it, that no copy has taken, and that is in none of the parts OWNED [(first, end)] (the whole objects')"""
        return next((x for x in range(lo, hi) if self.img.read(x, 1) == b and not any(f <= x < e for f, e in owned) and x not in self.taken and x not in self.fn and x not in self.more and not self.over(x, 1)), None)

    def file(self, src):
        return os.path.basename(src) if src.endswith('.obj') else srcfiles.obj(src)

    def right(self, o, s, a):
        if o.secs[s - 1][0] == '.bss': return True, ''
        st, d = match.compare(o, s, a, self.img, self.marks(o), None, self.names, self.vt, None, None, self.places)
        if st == 'UNCHECKED':               # names that nothing has placed yet: the program's own numbers place them, if they are functions and every table says the same (INFERRED)
            new = {}
            for off, si, typ in o.secs[s - 1][2]:
                n, v, q, _, cl = o.syms[si]; t = self.img.u32(a + off) - struct.unpack_from('<I', o.secs[s - 1][1], off)[0]
                if typ == 6 and cl == 2 and v == 0 and any(x.startswith(n + ' at ') for x in d):
                    if t not in self.starts or self.said.get(n, t) != t or new.get(n, t) != t: return False, n + ': the tables disagree on its place, or it is none of a function'
                    new[n] = t
            if len({x.rsplit(' at ', 1)[0] for x in d}) == len(new): self.said.update(new); return True, ''
        return st == 'MATCH', d[0] if d else ''

    def asked(self):
        """{name: the places where finished functions refer to it}: what the program proves about a copy's name"""
        if not hasattr(self, 'asked_'):
            self.asked_ = collections.defaultdict(set)
            for f, own in self.own.items():
                if not os.path.exists(os.path.join(self.folder, f)): continue
                o = match.read_once(os.path.join(self.folder, f))
                for n, v, s, ty, cl in o.syms.values():
                    if s <= 0 or v or n not in own or not ty & 0x20: continue
                    a = own[n]
                    for off, si, typ in o.secs[s - 1][2]:
                        m, w, _, _, c = o.syms[si]
                        if c == 2 and m != n and typ in (6, 20):
                            add = struct.unpack_from('<I', o.secs[s - 1][1], off)[0]; g = self.img.u32(a + off); self.asked_[m].add((g - add if typ == 6 else a + off + 4 + g - add) & 0xffffffff)
        return self.asked_

    def claims(self):
        """{place: the names by which exception pieces and tables refer to it}: they have a say in whose copy stands where as the functions have (asked())"""
        if not hasattr(self, 'claims_'):
            self.claims_ = collections.defaultdict(set); by = {}
            for size, d, refs, sec, f in self.more.values():
                if not refs or sec not in ('.text$x', '.xdata$x', '.rdata') or not os.path.exists(os.path.join(self.folder, f)): continue
                if f not in by:
                    by[f] = match.read_once(os.path.join(self.folder, f)), collections.defaultdict(list)
                    for x in by[f][0].secs: by[f][1][x[0], bytes(x[1])].append(x)
                claim(by[f][0], by[f][1].get((sec, bytes(d)), ()), refs, lambda n: self.own[f].get(n) or self.names.get(n), self.claims_)
        return self.claims_

    def places_of(self, f):
        if f not in self.done: self.done[f] = self.first_places(f)
        return self.done[f]

    def twins(self, n, o, s):
        """the places where the program has the bytes and references of the copy N (section S of the object O), if no finished function refers to N: any of them can be its place,
        and wholes() gives them out so that every finished object gets one (settle()). None: N's place is proven, or it is no function's copy"""
        if n not in self.free:
            self.free[n] = None; x = o.secs[s - 1]
            if x[0] == '.text' and x[1] and x[3] & 0x1000 and not self.asked().get(n):
                b, at = x[1], [0]
                for off in sorted(off for off, _, _ in x[2]): at += [max(off, at[-1]), max(off + 4, at[-1])]
                parts = [(p, q, b[p:q]) for p, q in zip(at[::2], at[1::2] + [len(b)]) if p < q]          # the bytes between the references
                L = [a for a in self.long.get(len(b), ()) if (g := self.img.read(a, len(b))) and all(g[p:q] == c for p, q, c in parts)]
                own = [a for a in L if n in self.claims().get(a, ())]; L = own or L        # (an exception piece or a table says which)
                self.free[n] = [a for a in L if not x[2] or match.compare(o, s, a, self.img, self.marks(o), None, self.names, self.vt, None, None, self.places)[0] == 'MATCH']
        return self.free[n]

    def learn(self, files):
        """what the placed functions of all files say about the names of tables, texts and constants (pick-any things that one object has and every object names)"""
        votes = collections.defaultdict(collections.Counter)
        for f in files:
            o, pl = self.places_of(f)
            for n, v, s, ty, cl in o.syms.values():
                if cl == 2 and s in pl and v in (0, 4) and o.secs[s - 1][3] & 0x1000: votes[n][pl[s]] += 1
        self.voted = {n: c.most_common(1)[0][0] for n, c in votes.items() if n not in self.names}

    def seek(self, f, k):
        """the copies of file F (object K) that nothing placed refers to: where another file places them, or a function of an earlier object with their bytes. Of several such functions
        the first that has no other name is taken: which of them it was is NOT KNOWN, and makes no difference to a byte (INFERRED)"""
        o, pl = self.places_of(f); com = comdats(os.path.join(self.folder, f))
        for n, v, s, ty, cl in list(o.syms.values()):       # (a copy that has its row in a later object, and that no finished function refers to there: LINK keeps the first object's, so the row is an equal twin's)
            if cl == 2 and s in com and com[s][0] not in (1, 5) and v == 0 and o.secs[s - 1][0] == '.text' and pl.get(s, 0) >= self.L.end[k] and self.L.row(pl[s]) != self.L.late and pl[s] not in self.asked().get(n, ()):
                if self.found.get(n) or any(x < self.L.first[k] and self.taken.get(x, n) == n and match.compare(o, s, x, self.img, self.marks(o), None, self.names, self.vt, None, None, self.places)[0] == 'MATCH' for x in self.long.get(len(o.secs[s - 1][1]), ())): del pl[s]
        for n, v, s, ty, cl in list(o.syms.values()):
            if cl != 2 or s <= 0 or s in pl or s not in com or com[s][0] == 5 or not o.secs[s - 1][1]: continue
            a = self.voted.get(n) or self.fixed.get(n)
            if a is None and o.secs[s - 1][0] in ('.rdata', '.xdata$x') and n in self.names and v in (0, 4): a = self.names[n] - v      # (a table that has its row: learn() leaves it out)
            if a is None and o.secs[s - 1][0] == '.text' and v == 0:
                b = o.secs[s - 1][1]; old = self.found.get(n); L = [old] if old else [x for x in self.long.get(len(b), ()) if x < self.L.first[k] and self.taken.get(x, n) == n]
                L = [x for x in L if match.compare(o, s, x, self.img, self.marks(o), None, self.names, self.vt, None, None, self.places)[0] != 'DIFFERENT']
                if L: a = min(L, key=lambda x: (x in self.used, x)); self.found[n] = a; self.taken[a] = n
            if a is None and o.secs[s - 1][0] == '.rdata' and not o.secs[s - 1][2] and len(o.secs[s - 1][1]) == 1:
                # (tr1::integral_constant's value, a byte that nothing refers to: the first object with the header has it. Which byte that is, is NOT KNOWN: the first of its value counts, FITTED)
                a = self.found.get(n) or self.lone(o.secs[s - 1][1], *self.L.sec['.rdata'])
                if a: self.found[n] = a; self.taken[a] = n; self.lones[n] = o.secs[s - 1][1]
            if a is not None: pl[s] = a; self.follow(o, pl, [s])
        for i, (n, b, rel, fl) in enumerate(o.secs):            # (constants of the file that only folded code uses, src/common/angle.h's: right in front of the object's next read-only data, where their bytes are)
            if n != '.rdata' or rel or not b or i + 1 in pl or i + 1 in com: continue
            t = next((t for t in range(i + 2, len(o.secs) + 1) if o.secs[t - 1][0] == '.rdata' and t in pl), None)
            for pad in (0, 4, 8, 12) if t else ():
                x = pl[t] - pad - len(b)
                if x % 4 == 0 and self.img.read(x, len(b) + pad) == bytes(b) + bytes(pad): pl[i + 1] = x; break
        return o, pl

    def first_places(self, f):
        o = match.read_once(os.path.join(self.folder, f)); pl, todo = {}, []; com = comdats(os.path.join(self.folder, f))
        for n, v, s, ty, cl in o.syms.values():
            if s > 0 and o.secs[s - 1][0] == '.text' and ty & 0x20 and v == 0 and s not in pl:
                a = self.own[f].get(n) or self.names.get(n)
                if a: pl[s] = a; todo.append(s)
        for k, x in enumerate(o.secs):
            for a, n in self.init.get(f, ()):
                if x[0] == n and k + 1 not in pl and self.right(o, k + 1, a)[0]: pl[k + 1] = a; todo.append(k + 1)
        for n, v, s, ty, cl in o.syms.values():             # nothing refers to it; the network library's fourteen files have one each, and the program has them at one stretch, in the files' order (INFERRED)
            if n == '__bad_alloc_Message' and s > 0 and f in self.plain and len(self.plain) == len(self.pointers): pl[s] = self.pointers[self.plain.index(f)]; todo.append(s)
        own = f[:11] == 'src_gplbcc_'       # (Gplbcc's own part: every file says where the variables stand that nothing refers to, the library's pointer among them)
        if f in self.codeless or own or f[4:-4] in vc9.command_line():       # (nothing refers to a static of an object without code, or to a header's in RGSeditor's game files: the file's own lines say where it stands, and right() compares it. A constant that every object may have goes there for all others too: learn())
            for n, v, s, ty, cl in o.syms.values():
                if (cl == 3 or (own or f in self.codeless and s in com) and cl == 2 and s > 0 and o.secs[s - 1][0] != '.text') and s > 0 and s not in pl and n in self.marks(o) and self.right(o, s, self.marks(o)[n] - v)[0]: pl[s] = self.marks(o)[n] - v; todo.append(s)
        # (a copy that another object kept says least about this file's texts, whose names the compiler shortens: the functions that the file itself marks go first)
        mine = {s for n, v, s, ty, cl in o.syms.values() if n in self.own[f]}; todo.sort(key=lambda s: s not in mine)
        self.follow(o, pl, todo); todo = []
        for n, v, s, ty, cl in o.syms.values():             # a function's static, its guard and its exit function, which only that function refers to: names.txt has their places while its bytes are not the program's yet
            if cl == 3 and v == 0 and s > 0 and s not in pl and '@?1??' in n and o.secs[s - 1][0] in ('.bss', '.text$yd') and n in self.names and self.right(o, s, self.names[n])[0]: pl[s] = self.names[n]; todo.append(s)
        for n, v, s, ty, cl in o.syms.values():             # the object's own variables that none of its functions uses: where the program's other objects read them
            if cl != 2 or s <= 0 or s in pl or s in com or o.secs[s - 1][0] not in ('.data', '.bss', '.rdata'): continue
            m = re.search(r'(?:v\d+_)?[0-9a-f]{8}', n); a = self.names.get(n) or m and self.known.get(m[0])
            if a and self.L.where(a) == o.secs[s - 1][0] and self.right(o, s, a - v)[0]: pl[s] = a - v; todo.append(s)
        self.follow(o, pl, todo)
        return o, pl

    def follow(self, o, pl, todo):
        while todo:
            s = todo.pop(0); a = pl[s]; b = o.secs[s - 1][1]; got = self.img.read(a, len(b))
            if not got or len(got) < len(b): continue
            m = {i for off, _, _ in o.secs[s - 1][2] for i in range(off, off + 4)}
            if o.secs[s - 1][0] == '.text' and any(b[i] != got[i] for i in range(len(b)) if i not in m): continue      # (another object's longer copy: its bytes say nothing about what ours refers to)
            for off, si, typ in o.secs[s - 1][2]:
                n, v, q, _, cl = o.syms[si]
                if q <= 0 or q in pl or typ not in (6, 20) or o.secs[q - 1][0] == '.text': continue
                add = struct.unpack_from('<I', b, off)[0]; g = struct.unpack_from('<I', got, off)[0]
                x = ((g - add if typ == 6 else a + off + 4 + g - add) - v) & 0xffffffff
                if n[:7] == '__real@' and self.img.read(x, len(o.secs[q - 1][1])) != o.secs[q - 1][1]: continue      # (an equal function's place: its number is another one)
                pl[q] = x; todo.append(q)


TYPE_INFO = at(0x76a500)


def nobody(P, good, C):
    """the parts of .rdata between two whole objects with no open one between them"""
    return [(a, e) for a, e, k in cuts(P.L, C, {k: x[4] for k, x in good.items()})['.rdata'] if isinstance(k, tuple)]


def rehome(P, good, C):
    """seek() gives a constant of one byte that nothing refers to (P.lones) the first place with its byte, before it is known which objects are whole. A place in the part of a whole object that does not
    have the constant there is that object's own byte, and one between two whole objects (cuts() has no open object for it) comes from nobody: the constant goes to the first place with its byte that is neither,
    in front of the objects that drop it. Without one it stays, and wholes() says so. (A zero there is no exception: with nobody to supply it LINK keeps the copy of the object
    that should drop it)"""
    owned = [x[4]['.rdata'] for x in good.values() if '.rdata' in x[4]] + nobody(P, good, C)
    for n, b in sorted(P.lones.items()):
        a = P.found[n]
        if not any(f <= a < e for f, e in owned) or any(a == p and any(m == n for m, v in named(x[1])[s]) for x in good.values() for s, p in x[2].items()): continue
        lo, hi = P.L.sec['.rdata']; new = P.lone(b, lo, min([hi] + [x[4]['.rdata'][0] for x in good.values() if '.rdata' in x[4] and any(m == n for m, _, _ in x[3])]), owned)      # (in front of all that drop it)
        if new is None: continue
        del P.taken[a]; P.found[n] = new; P.taken[new] = n
        for x in good.values(): x[3][:] = [(m, s, new if m == n and p == a else p) for m, s, p in x[3]]


def wholes(P, C):
    """({object: (file, object, {section: place kept}, [(name, section, place) LINK takes from an earlier object], {section name: (first, end)})}, {object: (file, why not)})"""
    import build9
    L, img = P.L, P.img; files = collections.defaultdict(collections.Counter); good, bad = {}, {}
    for a, f in P.fn.items():
        k = L.row(a)
        if k is not None: files[k][P.file(f[4])] += 1000 if f[5] else 1           # (a copy the compiler made may be credited to any file that makes it)
    for k, r in enumerate(L.O):             # (an object without code says its file itself: its data have to stand in the program like every other object's)
        if len(r) > 7 and r[7]: files[k][P.file(r[7])] += 1000
    P.learn(sorted({f for c in files.values() for f in c if os.path.exists(os.path.join(P.folder, f))}, key=srcfiles.order))
    for k in range(len(L.O)):
        c = files[k]
        if not c: bad[k] = '', 'nothing compiled in it'; continue
        if sum(n >= 1000 for n in c.values()) > 1:      # (an inline function's copy stands in whichever object LINK met first: its mark does not say whose object it is. Its bytes are compared like all others)
            for a, y in P.fn.items():
                if y[5] and L.row(a) == k and inline(os.path.join(P.folder, P.file(y[4])), y[3]): c[P.file(y[4])] -= 999
        if sum(n >= 1000 for n in c.values()) > 1: bad[k] = ', '.join(f for f, n in c.items() if n >= 1000), 'marked functions of %d files' % sum(n >= 1000 for n in c.values()); continue
        f = c.most_common(1)[0][0]
        if not os.path.exists(os.path.join(P.folder, f)): bad[k] = f, 'the assembler\'s'; continue
        why = examine(P, C, k, f)
        if isinstance(why, str): bad[k] = f, why
        else: good[k] = (f, *why)
    while True:                             # (tables and texts that stand in the part of an earlier object that is whole are that one's: the chain of cuts() may have given them to a later one)
        P.parts = {n: sorted((x[4][n][0], x[4][n][1], k) for k, x in good.items() if n in x[4]) for n in L.sec}; new = {}
        for k, (f, why) in bad.items():
            if isinstance(why, str) and why[0] == '.' and why.split(' ')[0].rstrip(':,') in L.sec and f:
                if isinstance(x := examine(P, C, k, f), str): bad[k] = (f, x)          # (what still stands in the way, not what the first look said)
                else: new[k] = (f, *x)
        if not new: break
        good.update(new)
        for k in new: del bad[k]
    # a whole object that seemed to take a type's name from another, though no part known exactly holds the place: with the parts known it is looked at once more (rgseditor's obj279, 0061be08)
    P.parts = {n: sorted((x[4][n][0], x[4][n][1], k) for k, x in good.items() if n in x[4]) for n in L.sec}; P.whole = set(good)
    for k, (f, o, kept, drop, span) in list(good.items()):
        if any(a is not None and o.secs[s - 1][0] == '.data' and not any(x <= a < e for x, e, _ in P.parts['.data']) for _, s, a in drop):
            y = examine(P, C, k, f)
            if not isinstance(y, str) and '.data' in y[3] and y[3] != span: good[k] = (f, *y)
    P.whole = None
    for n in ('.data', '.bss'):             # the objects' parts must stand in the objects' order: the most that do
        S = sorted((x[4][n][0], x[4][n][1], k) for k, x in good.items() if n in x[4]); best = []
        for i, (a, e, k) in enumerate(S): best.append(max(((best[j][0] + 1, j) for j in range(i) if S[j][2] < k and S[j][1] <= a), default=(1, None)))
        if os.environ.get('YORDER'): print(n, [(hex(a), hex(e), L.O[k][0]) for a, e, k in S][:40])
        i = max(range(len(S)), key=lambda i: best[i][0], default=None); keep = set()
        while i is not None: keep.add(S[i][2]); i = best[i][1]
        for a, e, k in S:
            if k not in keep: bad[k] = good.pop(k)[0], '%s: its part at %08x is not in the order of the objects' % (n, a)
    rehome(P, good, C)
    tried = {}; full = dict(good)
    def given(good):                        # (the copies without a proven place get theirs; objects for which there is none go out)
        while True:
            at, out = settle(P, good)
            if not out: return {k: (*x[:3], [(n, s, at[n] if a is None else a) for n, s, a in x[3]], x[4]) for k, x in good.items()}
            k = max(out); tried[k] = out[k]; good = {q: x for q, x in good.items() if q != k}
    good = given(good)
    for k in sorted(tried):                 # (one that went out may fit now that others went)
        g = {q: full[q] for q in [*good, k]}
        at, out = settle(P, g)
        if not out: del tried[k]; good = given(g)
    for k, w in tried.items(): bad[k] = full[k][0], w
    while True:                             # LINK drops an object's copy only when it met one of the same name before: every such copy must have its name where the program has it
        said, out, once, sizes = {}, {}, {}, {}; bare = nobody(P, good, C)
        for x, n, name in build9.SHARED: said[x] = name
        for k in sorted(good):
            mine = {}; o = good[k][1]; com = comdats(os.path.join(P.folder, good[k][0]))
            for s, a in good[k][2].items():
                if s in com and com[s][0] not in (1, 5): out.update({k: '%s: an earlier object gives the copy at %08x, the program has it at %08x' % (n, once[n], a) for n, v in named(o)[s] if v == 0 and once.get(n, a) != a})
            if apart(once, good[k][3]): out[k] = apart(once, good[k][3])
            for name, s, a in good[k][3]:
                # (LINK keeps the first copy of a name whatever its size: the files with /EHsc make shorter copies of functions than the ones before them)
                n = len(good[k][1].secs[s - 1][1]); src = P.fn.get(a) or P.more.get(a); q = next((j for j, y in good.items() if any(o <= a < e for o, e in y[4].values())), None)
                if P.found.get(name) == a and name in P.lones and any(f <= a < e for f, e in bare): out[k] = '%s: its place %08x lies between two whole objects, and nothing supplies it' % (name, a)
                elif said.get(a, mine.setdefault(a, name)) != name: out[k] = '%s: the copy at %08x has the name %s in another object' % (name, a, said.get(a, mine[a]))
                elif q is not None and not any(y == a and any((name, v) in named(good[q][1])[z] for m, v in named(o)[s] if m == name) for z, y in good[q][2].items()): out[k] = '%s: %s, linked whole, has no such copy at %08x' % (name, L.O[q][0], a)
                elif q is None and a in P.fn and src[0] != n and src[3] != name and called(good[k][1], good[k][2], name, a, P.img.u32): sizes[k, name] = a, n, src[0], src[3]        # (LIKELY one function by two names: the object's own calls go there, and LINK keeps the first copy, which comes from src/; build9.py lists these)
                elif q is None and src and src[0] != n and src[3] != name: out[k] = '%s: %d bytes, the copy at %08x has %d' % (name, n, a, src[0])
                elif q is None and not (src and src[3] == name) and any(b < a + n and a < b + P.size(b) for b in P.over(a, n)): out[k] = '%s: the copy at %08x overlaps other sections' % (name, a)
            if k not in out: said.update(mine); once.update({n: a for a, n in mine.items()}); once.update({n: a for s, a in good[k][2].items() if s in com and com[s][0] not in (1, 5) for n, v in named(o)[s] if v == 0})              # (an object that is put out itself puts no other out)
        if not out: break
        for k, w in out.items(): bad[k] = good.pop(k)[0], w
    P.sizes = sizes
    return good, bad


def homes(marks):
    """{file: the row most of its own functions stand in}, from (file, row) of each marked function: a copy, or a small function that serves an earlier object, may stand far from the others"""
    c = collections.defaultdict(collections.Counter)
    for g, k in marks: c[g][k] += 1
    return {g: max(x, key=lambda k: (x[k], -k)) for g, x in c.items()}


def apart(once, drop):
    """why a finished object cannot drop its copies, or '': LINK gives a name one place, ONCE {name: place} of the objects before it, kept or dropped there; DROP [(name, section, place)]"""
    return next(('%s: an earlier object has the copy at %08x, this one calls it at %08x' % (n, once[n], a) for n, _, a in drop if a is not None and once.get(n, a) != a), '')


def claim(o, like, refs, known, out):
    """adds to OUT {place: names} what a placed piece or table refers to by REFS [(offset, place, ...)]. LIKE are the sections of O with its bytes; those that name another function there than KNOWN(name)
    says are not it, and an offset at which the rest name two things says nothing"""
    to = {r[0]: r[1] for r in refs}; rest = [x for x in like if all(known(o.syms[i][0]) in (None, 0, to[off]) for off, i, _ in x[2] if off in to and o.syms[i][3] & 0x20 and not o.syms[i][1])]
    for off, a in to.items():
        n = {o.syms[i][0] for x in rest for q, i, _ in x[2] if q == off and o.syms[i][3] & 0x20 and o.syms[i][4] == 2 and not o.syms[i][1]}
        if len(n) == 1 and len(rest) == sum(any(q == off and o.syms[i][0] in n for q, i, _ in x[2]) for x in rest): out[a] |= n


def called(o, kept, name, a, u32):
    """whether the object's own placed sections refer to NAME, and every time to the place A"""
    T = {(t - v) & 0xffffffff for _, _, n, v, _, _, t in aims(o, kept, u32) if n == name}; return T == {a}


def settle(P, good):
    """{name: place} for the copies whose place nothing proves, or the objects that get none: {row: why}. Every whole object asks for a place for each such copy it drops; two names never get
    the same one (LINK keeps copies by name), a proven name has its own, and an object that is linked whole gives only the copies it has. An augmenting path moves a name that has a choice
    out of the way of one that has none, so which names are finished decides, not which row of names.txt came first. Which of the equal places a name had is NOT KNOWN: FITTED"""
    L = P.L; inside = sorted((o[0], o[1], k) for k, y in good.items() for n, o in y[4].items() if n == '.text'); first, fixed, has, own = {}, {}, {}, collections.defaultdict(set)
    for k in sorted(good):
        o, kept, drop = good[k][1:4]
        for s, a in kept.items():
            for n, v in named(o)[s]:
                if v == 0: has[n, a] = k
        for n, s, a in drop:
            if a is None: first.setdefault(n, k)
            else: fixed.setdefault(a, n); own[n].add(a)
    cover = []          # INSIDE's parts joined: whether a place is in one of them is all that counts below
    for x, y, _ in inside:
        if cover and x <= cover[-1][1]: cover[-1][1] = max(cover[-1][1], y)
        else: cover.append([x, y])
    begins = [x for x, _ in cover]
    import build9
    def allowed(n):
        out = []
        for a in P.free[n]:
            if own[n] and a not in own[n]: continue        # (another finished object's own calls say where the name is, and LINK gives it one place)
            if P.claims().get(a, {n}) != {n} and n not in P.claims()[a]: continue        # (a piece or a table calls the copy there by another name)
            if a < L.first[first[n]] and fixed.get(a, n) == n and (not ((i := bisect.bisect_right(begins, a)) and a < cover[i - 1][1]) or (n, a) in has) and (a not in P.fn or P.fn[a][0] == P.long_of(a)): out.append(a)
        old = P.names.get(n)
        return sorted(out, key=lambda a: (a != old, a in P.used, a))
    may = {n: allowed(n) for n in first}; at, of, out = {}, {}, {}
    def path(n, seen):
        for a in may[n]:
            if a in seen: continue
            seen.add(a)
            if a not in of or path(of[a], seen): of[a] = n; at[n] = a; return True
        return False
    want = collections.Counter(n for y in good.values() for n in {n for n, s, a in y[3] if a is None})
    if build9.PROGRAM:                      # (a program that is not folded has one place for a name: the one of names.txt keeps it, and nobody else gets it)
        for n in sorted(want, key=lambda n: (first[n], n)):
            if (a := P.names.get(n)) in may[n] and a not in of: of[a] = n; at[n] = a
    known = set(of)
    for n in sorted(want, key=lambda n: (-want[n], first[n], n)):
        if n not in at: path(n, set(known))       # the name most objects wait for comes first: when there are more names than places, the fewest objects lose
    for k in sorted(good):
        for n, s, a in good[k][3]:
            if a is None and n not in at and k not in out:
                out[k] = '%s: %d places with its bytes, %s' % (n, len(P.free[n]), 'all of them other finished names\'' if may[n] else 'none before this object that no finished object has by another name')
    return at, out


def elsewhere(fn, name, a, size, first):
    """whether a function of an earlier object, compiled and right under this very NAME, stands at A with another size: LINK keeps the first copy of a name whatever its size (the files with /EHa make a longer
    destructor than those with /EHsc), so the copy has its place, and none of the equal places of its own bytes is asked for"""
    return a is not None and a < first and a in fn and fn[a][3] == name and fn[a][0] != size


def named(o):
    if not hasattr(o, 'by'):
        o.by = collections.defaultdict(list)
        for n, v, s, ty, cl in o.syms.values():
            if cl == 2 and s > 0: o.by[s].append((n, v))
    return o.by


def aims(o, kept, u32):
    """(section, offset, name, value, section of the name, its class, where the program goes) of every reference of the KEPT sections {section: place}"""
    for s, a in kept.items():
        for off, si, typ in o.secs[s - 1][2]:
            if typ not in (6, 20): continue
            n, v, q, _, cl = o.syms[si]; add = struct.unpack_from('<I', o.secs[s - 1][1], off)[0]; g = u32(a + off)
            yield s, off, n, v, q, cl, (g - add if typ == 6 else a + off + 4 + g - add) & 0xffffffff


def reached(o, kept, s, u32):
    """the one place where the object's own code and tables have the copy in section S, or None (none refers to it, or they disagree: amiss() says so)"""
    t = {(t - v) & 0xffffffff for _, _, _, v, q, _, t in aims(o, kept, u32) if q == s}; return t.pop() if len(t) == 1 else None


def amiss(o, kept, dropped, u32, placed):
    """why the object, linked as it is, would hold another address somewhere than the program, or ''. match.compare() only looks whether the bytes of what a slot of a table names stand where the
    program goes, and two small functions often have the same: here every reference must reach the very place its section has, KEPT here or DROPPED for an earlier object's copy. A name the object
    does not define must have one place (LINK gives it one), and one that something else says: PLACED(name, place), else it is a function we do not have (or a pure one: the program's __purecall)"""
    one = {}
    for s, off, n, v, q, cl, t in aims(o, kept, u32):
        at = '%s at %08x' % (o.secs[s - 1][0], kept[s] + off)
        if q > 0:
            a = kept.get(q, dropped.get(q))
            if a is None and q in dropped: a = one.setdefault(q, (t - v) & 0xffffffff)
            if a is not None and t != (a + v) & 0xffffffff: return '%s: %s at %08x, the program has it at %08x' % (at, n, a + v, t)
        elif q == 0 and cl == 2 and n != '__except_list':
            if one.setdefault(n, t) != t: return '%s: %s at %08x, elsewhere the program has it at %08x' % (at, n, t, one[n])
            if not placed(n, t): return '%s: nothing places the undefined name %s, the program has %08x there' % (at, n, t)
    return ''


def free(here, taken, k):
    """the places HERE that no other object than K holds; TAKEN: {object: its place}"""
    held = {a for q, a in taken.items() if q != k}; return [a for a in here if a not in held]


def aligned(a, flags):
    """the place where LINK puts a section with these FLAGS behind the address A: the next one that its alignment allows"""
    n = 1 << (flags >> 20 & 15) - 1 if flags >> 20 & 15 else 16; return -(-a // n) * n


def between(parts, good, img=None):
    """(section name, first address, end, object behind) of bytes between two objects known exactly that the alignment of the section behind them does not explain, or None. An object is
    missing there, or the one behind has more than its source gives. (Bytes of zeros count: eight of them stood in front of a class's record of rgseditor, 005ccab0, and the program
    differed.) Behind the last part a library's piece follows, whose alignment is not known: LINK leaves less than four bytes there, or the object in front has more (rgseditor's obj300:
    four bytes of .bss at 00661910 that nothing refers to, and the program was four bytes short).
    One alignment is known: msvcrt.lib's tables in .xdata$x are on 8 bytes (16 of its 17, the start-up code's among them), so zeros up to the next 8 are filling there (1.5.2.28-gog, 007ce574)"""
    for n, x in parts.items():
        for a, b, k in x:
            if not isinstance(k, tuple): continue
            if not any(p == b for p, _, _ in x):            # (behind the last part)
                filling = n == '.xdata$x' and b == (a + 7 & ~7) and img and not any(img.read(a, b - a))
                if b - a >= 4 and k[1] in good and not filling: return n, a, b, k[1]
                continue
            if k[2] not in good or n not in good[k[2]][4]: continue
            o, kept = good[k[2]][1:3]; s = min(s for s, t in kept.items() if o.secs[s - 1][0] == n and t == good[k[2]][4][n][0])
            if b != aligned(a, o.secs[s - 1][3]): return n, a, b, k[2]


def examine(P, C, k, f):
    L, img = P.L, P.img; o, pl = P.seek(f, k); com = comdats(os.path.join(P.folder, f)); kept, drop = {}, []; ext = collections.defaultdict(list)
    for n, v, s, ty, cl in o.syms.values():
        if cl == 2 and s > 0: ext[s].append((n, v))
    def inside(n, a):
        if n == '.text': return L.first[k] <= a < L.end[k]
        if n in ('.text$x', '.text$yc'):
            r = (L.x if n[-1] == 'x' else L.yc).get(k); return bool(r) and r[0] <= a < r[1]
        if any(x <= a < e and q < k for x, e, q in getattr(P, 'parts', {}).get(n, ())): return False
        c = C[n]; whole = getattr(P, 'whole', None)
        if whole:               # (the parts that are known exactly stand for what the first look took for their objects' places: rgseditor's obj282 only uses the table of words at 0061be28, which is obj281's)
            own = [(x, e, q) for x, e, q in P.parts.get(n, ()) if q != k]; c = [(t, q) for t, q in c if q not in whole and not any(x <= t < e for x, e, _ in own)] + [(t, q) for x, e, q in own for t in (x, e - 1)]
        return max((t for t, q in c if q < k), default=0) < a < min((t for t, q in c if q > k), default=1 << 32)
    lost = []
    import build9
    # (<new>'s pointer to its first text, which nothing refers to: a program with the library's MFC has one for every object that reads <new>. Where the object's part of .data holds one only on the right side of the object's own data there, that is it)
    for n, v, s, ty, cl in o.syms.values():
        if n == '__bad_alloc_Message' and s > 0 and s in pl: P.__dict__.setdefault('taken', {})[k] = pl[s]         # (an object whose own lines or neighbors say its place: no other object's)
        if n == '__bad_alloc_Message' and s > 0 and s not in pl and build9.PROGRAM.get('mfcs90'):
            lo, hi = L.sec['.data']; d = img.read(lo, hi - lo); here = [lo + q for q in range(0, len(d) - 3, 4) if d[q:q + 4] == struct.pack('<I', build9.SHARED[0][0]) and inside('.data', lo + q)]
            near = [(t, pl[t]) for t in pl if t != s and o.secs[t - 1][0] == '.data' and inside('.data', pl[t])]          # (LINK keeps an object's sections of one name in their order)
            here = [x for x in here if all((x < y) == (s < t) for t, y in near)]
            here = free(here, P.__dict__.get('taken', {}), k)
            # (neighbors with nothing of their own between them have the same places: as many objects as places, each takes its own in the objects' order. The second look of wholes() knows them all)
            if len(here) > 1:
                P.__dict__.setdefault('news', collections.defaultdict(set))[tuple(here)].add(k); g = sorted(P.news[tuple(here)])
                if len(g) == len(here): here = [here[g.index(k)]]
            if len(here) == 1: pl[s] = here[0]
            if os.environ.get('POINTERS'): print(L.O[k][0], f, [hex(x) for x in here])
    # (a constant of the file that nothing refers to stands right in front of a later read-only section of the file: the one in the object's own part tells where)
    for i, (n, b, rel, fl) in enumerate(o.secs):
        if n != '.rdata' or not b or i + 1 in com or i + 1 in pl and inside(n, pl[i + 1]): continue
        def same(x, pad):       # (a table of texts, stdafx.cpp's: each of its pointers reaches a text with the bytes of the one it asks for)
            d = bytearray(img.read(x, len(b) + pad))
            for off, si, ty in rel:
                t = o.secs[o.syms[si][2] - 1] if si in o.syms and o.syms[si][2] > 0 else None; q, = struct.unpack_from('<I', d, off); lo, hi = L.sec['.rdata']
                if ty != 6 or t is None or t[0] != '.rdata' or t[2] or not lo <= q <= hi - len(t[1]) or img.read(q, len(t[1])) != bytes(t[1]): return False
                d[off:off + 4] = b[off:off + 4]
            return bytes(d) == bytes(b) + bytes(pad)
        x = {x for t in range(i + 2, len(o.secs) + 1) if o.secs[t - 1][0] == '.rdata' and t in pl and inside('.rdata', pl[t]) for pad in (0, 4, 8, 12) for x in [pl[t] - pad - len(b)] if x % 4 == 0 and inside('.rdata', x) and same(x, pad)}
        if len(x) == 1: pl[i + 1] = x.pop()
    for i, (n, b, rel, fl) in enumerate(o.secs):
        s = i + 1; a = pl.get(s)
        if n in IGNORED or not b or n == '.CRT$XCU': continue
        if s in com and com[s][0] == 5: continue                # (goes with its function; looked at below)
        if n == '.text' and s in com and com[s][0] != 1 and ext[s] and not (a is not None and inside(n, a)):
            if elsewhere(P.fn, ext[s][0][0], a, len(b), L.first[k]): drop.append((ext[s][0][0], s, a)); continue
            t = P.twins(ext[s][0][0], o, s)
            if t is not None and any(x < L.first[k] for x in t): drop.append((ext[s][0][0], s, None)); continue
        if a is None:
            if s in com and ext[s]: lost.append('%s: no place known for this copy' % ext[s][0][0])
            else: return '%s, %d bytes: nothing placed refers to it' % (n, len(b))
        elif inside(n, a) or s not in com and n in ('.data', '.bss') and L.sec[n][0] <= a and a + len(b) <= L.sec[n][1]: kept[s] = a         # (a variable's place does not show its object as surely: ordered() looks)
        elif n == '.data' and any(o.secs[z - 1][0] == n and z not in com and w + len(o.secs[z - 1][1]) == a for z, w in kept.items()): kept[s] = a      # (directly behind the object's own variables)
        elif s not in com: return '%s: its place %08x is not in the object\'s part' % (n, a)
        elif com[s][0] == 1: return '%s: its place %08x is not in the object\'s part' % (ext[s][0][0] if ext[s] else n, a)
        elif not ext[s]: return '%s at %08x: a copy without a name, not in the object\'s part' % (n, a)
        else: drop.append((ext[s][0][0], s, a))
    for s, (sel, of, _) in com.items():
        n, b = o.secs[s - 1][:2]
        if sel != 5 or of not in kept or n in IGNORED or not b: continue
        if s not in pl: return '%s of %s: no place' % (n, ext[of][0][0] if ext[of] else of)
        if not inside(n, pl[s]): return '%s of %s: its place %08x is not in the object\'s part' % (n, ext[of][0][0] if ext[of] else of, pl[s])
        kept[s] = pl[s]
    # equal copies of one object whose places nothing proves stand in the order of its sections (the row of names.txt may have them the other way round)
    T = {s: P.twins(ext[s][0][0], o, s) for s, a in kept.items() if o.secs[s - 1][0] == '.text' and s in com and com[s][0] != 1 and ext[s] and len(ext[s]) == 1}
    group = collections.defaultdict(list)
    for s in sorted(T):
        if T[s] and len(T[s]) > 1 and s not in {of for sel, of, _ in com.values() if sel == 5}: group[tuple(T[s])].append(s)
    for g in group.values():
        for s, a in zip(g, sorted(kept[s] for s in g)): kept[s] = pl[s] = a
    span = {}; order = ''
    for n in ('.text', '.text$x', '.text$yc', *L.sec):
        S = sorted((a, s) for s, a in kept.items() if o.secs[s - 1][0] == n); r = {'.text': (L.first[k], L.end[k]) if L.first[k] < L.end[k] else None, '.text$x': L.x.get(k), '.text$yc': L.yc.get(k)}.get(n)
        if r and (not S or S[0][0] != r[0]): return '%s: %08x is not from src/' % (n, r[0])
        if not S: continue
        at = S[0][0]; last = 0
        for a, s in S:
            if a < at: return '%s: two sections at %08x' % (n, a)
            if s < last and not order: order = '%s: the section at %08x (%s) stands in another order' % (n, a, (ext[s] or [('?',)])[0][0])
            if a > at and (a != aligned(at, o.secs[s - 1][3]) or n != '.bss' and set(img.read(at, a - at)) - {0, 0x90, 0xcc}): return '%s: %08x..%08x is not from src/' % (n, at, a)     # (zeros, too: LINK leaves no more than the section's own alignment asks for)
            at = a + len(o.secs[s - 1][1]); last = s
            ok, d = P.right(o, s, a)
            if not ok: return '%s at %08x: %s' % (n, a, d)
        if r and at < r[1] and (r[1] > aligned(at, 5 << 20) or set(img.read(at, r[1] - at)) - {0, 0x90, 0xcc}): return '%s: %08x..%08x is not from src/' % (n, at, r[1])
        span[n] = S[0][0], at
    for n, v, s, ty, cl in o.syms.values():
        if cl == 2 and s == 0 and n[:7] == '__imp_?' and n[6:] not in P.imports: return '%s: the program does not import it' % n[6:]
    drop = [(n, s, reached(o, kept, s, img.u32) if a is None and o.secs[s - 1][0] == '.text' else a) for n, s, a in drop]     # (a call or a table of the object's own may say where the copy is: proven, so settle() may not give the name one of the equal places instead)
    why = amiss(o, kept, {s: a for _, s, a in drop}, img.u32, lambda n, t: n in P.names or n[:6] == '__imp_' or P.is_game(t))      # (whatever gave a name its place: every reference is compared. test() looks that this is asked)
    if why: return why
    if lost: return '%d copies without a place: %s' % (len(lost), lost[0])
    for n, s, a in drop:
        if a is None: continue
        sn = o.secs[s - 1][0]; q = L.row(a) if sn == '.text' else None
        if sn == '.text' and (q is None or q >= k and k != L.late): return '%s: the program has it in a later object (%08x)' % (n, a)
        if sn != '.text' and sn in span and a > span[sn][0]: return '%s: the program has it in a later object (%08x)' % (n, a)
    return order or (o, kept, drop, span)


def test():
    """settle() on made-up objects: python3 tools/data9.py --test"""
    class Obj: pass
    def fake(free, objs, fn={}, old={}, long={}, claims={}):
        """OBJS [(first, end, {place: name} kept, [(name, place or None)] dropped)]"""
        P = Obj(); P.L = Obj(); P.free, P.fn, P.names, P.used = free, fn, old, set(old.values()); P.claims = lambda: claims; P.long_of = lambda a: long.get(a, 0); P.L.first = [x[0] for x in objs]; good = {}
        for k, (a, b, kept, drop) in enumerate(objs):
            o = Obj(); o.syms = {i: (n, 0, i + 1, 0, 2) for i, n in enumerate(kept.values())}; o.secs = [('.text', b'', [], 0)] * len(kept)
            good[k] = 'f%d' % k, o, {i + 1: q for i, q in enumerate(kept)}, [(n, 90 + i, q) for i, (n, q) in enumerate(drop)], {'.text': (a, b)}
        return settle(P, good)
    A, B, C = 0x10, 0x20, 0x30; far = [(0x1000, 0x2000, {}, [])]
    at, out = fake({'x': [A, B], 'y': [A]}, [(0x1000, 0x2000, {}, [('x', None), ('y', None)])])
    assert at == {'x': B, 'y': A} and not out, 'a name with a choice makes way for one without'
    at, out = fake({'x': [A, B], 'y': [A, B], 'z': [A]}, [(0x1000, 0x2000, {}, [('x', None)]), (0x2000, 0x3000, {}, [('y', None)]), (0x3000, 0x4000, {}, [('z', None)])])
    assert len(set(at.values())) == len(at) == 2 and list(out) == [2] and '1 places' in out[2], 'no place twice; the last object goes without, with its reason'
    at, out = fake({'x': [A], 'y': [A]}, [(0x1000, 0x2000, {}, [('x', None)]), (0x2000, 0x3000, {}, [('y', None)]), (0x3000, 0x4000, {}, [('y', None)])]); assert at == {'y': A} and list(out) == [0], 'the name two objects wait for goes before the name of one'
    at, out = fake({'x': [A, B]}, [(0x1000, 0x2000, {}, [('p', A)]), (0x2000, 0x3000, {}, [('x', None)])]); assert at == {'x': B} and not out, 'a proven name keeps its place'
    at, out = fake({'x': [A]}, [(0x1000, 0x2000, {}, [('p', A)]), (0x2000, 0x3000, {}, [('x', None)])]); assert at == {} and 'none before this object' in out[1]
    at, out = fake({'x': [A, B, C]}, [(0x1000, 0x2000, {}, [('x', None)])], old={'x': C}); assert at == {'x': C}, 'the place it had comes first'
    at, out = fake({'x': [A, B]}, [(0x1000, 0x2000, {}, [('x', None)])], old={'q': A}); assert at == {'x': B}, 'then one that no name has'
    at, out = fake({'x': [0x1800, 0x2800]}, [(0x2000, 0x3000, {}, [('x', None)])]); assert at == {'x': 0x1800}, 'only places before the first object that asks'
    at, out = fake({'x': [0x110]}, [(0x100, 0x200, {0x110: 'x'}, []), (0x1000, 0x2000, {}, [('x', None)])]); assert at == {'x': 0x110}, 'inside a whole object: its own copy'
    at, out = fake({'x': [0x110]}, [(0x100, 0x200, {0x110: 'w'}, []), (0x1000, 0x2000, {}, [('x', None)])]); assert list(out) == [1], 'and no copy it has by another name'
    at, out = fake({'x': [A, B]}, [(0x1000, 0x2000, {}, [('x', None)])], fn={A: (8,)}, long={A: 12}); assert at == {'x': B}, 'not where our function is shorter than the program\'s'
    o = Obj(); word = lambda *w: struct.pack('<%dI' % len(w), *w); mem = {0x5000: A, 0x5004: B, 0x5008: 0x99}; u32 = lambda a: mem[a]        # a table with two slots: two functions with the same bytes
    o.syms = {0: ('f', 0, 2, 0x20, 2), 1: ('g', 0, 3, 0x20, 2), 2: ('p', 0, 0, 0x20, 2), 3: ('q', 0, 0, 0x20, 2)}
    o.secs = [('.rdata', word(0, 0), [(0, 0, 6), (4, 1, 6)], 0), ('.text', b'\xc3', [], 0), ('.text', b'\xc3', [], 0), ('.rdata', word(0, 0), [(0, 2, 6), (4, 2, 6)], 0), ('.rdata', word(0, 0, 0), [(0, 2, 6), (4, 3, 6), (8, 3, 6)], 0)]
    ok = lambda n, t: t != 0x99
    assert amiss(o, {1: 0x5000, 2: A, 3: B}, {}, u32, ok) == '', 'every slot reaches its function'
    assert 'the program has it at' in amiss(o, {1: 0x5000, 2: B, 3: A}, {}, u32, ok), 'two equal functions the other way round: the slots are wrong'
    assert 'the program has it at' in amiss(o, {1: 0x5000, 2: A}, {3: A}, u32, ok) and amiss(o, {1: 0x5000, 2: A}, {3: B}, u32, ok) == '', 'and so for a copy taken from an earlier object'
    assert reached(o, {1: 0x5000}, 3, u32) == B and reached(o, {}, 3, u32) is None, 'the table says which of the equal places it is'
    assert 'elsewhere' in amiss(o, {4: 0x5000}, {}, u32, ok), 'one undefined name, two places'
    assert 'nothing places the undefined name q' in amiss(o, {5: 0x5000}, {}, lambda a: {0x5000: A, 0x5004: 0x99, 0x5008: 0x99}[a], ok), 'an undefined name nothing places'
    o.secs[0] = ('.text', word(0, 0), [(0, 2, 6), (4, 2, 6)], 0)
    assert called(o, {1: 0x5000}, 'p', A, lambda a: A) and not called(o, {1: 0x5000}, 'p', A, u32) and not called(o, {}, 'p', A, u32), 'a copy of another size: only where every call of the object goes'
    p = Placer.__new__(Placer); p.img = Obj(); p.img.read = lambda a, n: b'\1'; p.taken, p.fn, p.more, p.all = {0x10: 'v'}, {0x11: (1,)}, {0x12: (4,)}, [0x11, 0x12]
    assert p.lone(b'\1', 0x10, 0x20) == 0x16 and p.lone(b'\1', 0x10, 0x16) is None, 'a single byte: not where a section begins, nor inside one, nor where another copy is'
    assert p.lone(b'\1', 0x10, 0x20, [(0x16, 0x18)]) == 0x18, 'nor in the part of a whole object'
    def moved(parts, open_=1, b=b'\1'):     # (OPEN_: the open object's number; the others are whole)
        P = Placer.__new__(Placer); P.img, P.fn, P.more, P.all = Obj(), {}, {}, []; P.img.read = lambda a, n: b; P.lones, P.found, P.taken = {'v': b}, {'v': 0x10}, {0x10: 'v'}
        P.L = Obj(); P.L.sec, P.L.late, P.L.near, P.L.O, P.L.ids = {'.rdata': (0x10, 0x40), '.rdata$r': (0, 0)}, 99, 2, [0] * 3, (0x40, 0x40); P.L.img = Obj(); P.L.img.u32 = lambda a: 0
        o = Obj(); o.syms = {}; ks = [k for k in range(3) if k != open_]; good = {k: ('f', o, {}, [('v', 1, 0x10)] if d else [], {'.rdata': (a, e)}) for k, (a, e, d) in zip(ks, parts)}; rehome(P, good, {'.rdata': [], '.rdata$r': []})
        return P.found['v'], [x[3][0][2] for x in good.values() if x[3]]
    assert moved([(0x10, 0x20, 0), (0x30, 0x40, 1)]) == (0x20, [0x20]), 'a byte of a whole object is not the constant'
    assert moved([(0x11, 0x20, 0), (0x30, 0x40, 1)], 0) == (0x10, [0x10]), 'a place that an open object may have stays'
    assert moved([(0x10, 0x30, 0), (0x30, 0x40, 1)]) == (0x10, [0x10]), 'none left in front of the object that drops it: wholes() says so'
    assert moved([(0x10, 0x20, 0), (0x30, 0x40, 1)], 2) == (0x10, [0x10]), 'nor is a byte between two whole objects, which nobody supplies'
    assert moved([(0x10, 0x20, 0), (0x30, 0x40, 1)], 2, b'\0') == (0x10, [0x10]), 'and neither is a zero there'
    assert homes([('f', 9), ('f', 9), ('f', 2), ('g', 5)]) == {'f': 9, 'g': 5}, 'a file stands where most of its functions do, not at a small one in an earlier object'
    L = Obj(); L.sec, L.late, L.near, L.O, L.ids = {'.bss': (0x100, 0x200), '.rdata$r': (0, 0)}, 99, 0, [0] * 3, (0, 0); C = {'.bss': [(0x100, 0), (0x140, 1), (0x180, 2)], '.rdata$r': []}
    assert cuts(L, C)['.bss'] == [(0x100, 0x140, 0), (0x140, 0x180, 1), (0x180, 0x200, 2)]
    assert all(o != 1 for _, _, o in cuts(L, C, {1: {'.text': (1, 2)}})['.bss']), 'a whole object without a .bss gets none, though it is the first to use a variable'
    at, out = fake({'x': [A, B]}, [(0x1000, 0x2000, {}, [('x', None)])], old={'x': A}, claims={A: {'p'}}); assert at == {'x': B} and not out, 'the place an exception piece calls by another name is not free'
    at, out = fake({'x': [A]}, [(0x1000, 0x2000, {}, [('x', None)])], claims={A: {'p'}}); assert at == {} and 0 in out, 'and there may be none left'
    at, out = fake({'x': [A, B]}, [(0x1000, 0x2000, {}, [('x', None)]), (0x2000, 0x3000, {}, [('x', B)])], old={'x': A}); assert at == {'x': B} and not out, 'the place that another object proves for the name'
    o = Obj(); o.syms = {1: ('p', 0, 0, 0x20, 2), 2: ('x', 0, 5, 0x20, 2)}; sec = lambda i: ('.text$x', b'', [(1, i, 20)], 0); got = collections.defaultdict(set)
    claim(o, [sec(1)], [(1, A, 0, 20)], {}.get, got); assert got == {A: {'p'}}, 'a piece names what it calls'
    claim(o, [sec(1), sec(2)], [(1, B, 0, 20)], {}.get, got); assert B not in got or not got[B], 'two equal pieces, two names: nothing'
    claim(o, [sec(1), sec(2)], [(1, B, 0, 20)], {'p': A}.get, got); assert got[B] == {'x'}, 'the piece whose call is known elsewhere is not it'
    assert 'at 00005000, this one calls it at 00005100' in apart({'x': 0x5000}, [('y', 1, 1), ('x', 2, 0x5100)]) and apart({'x': 0x5000}, [('x', 2, 0x5000), ('y', 3, None)]) == '', 'one name, one place'
    # the whole way through examine(): the object's function calls its copy of N, which stands at 0x1000; the program's call goes to an equal function at 0x1100 (obj282 with CYString::operator[] for at())
    b = b'\xe8' + struct.pack('<i', 0x1100 - 0x2005) + b'\xc3'; global comdats; real = comdats
    def through(place, free):
        P = Obj(); P.folder, P.L, P.img, P.imports, P.names, P.fn = '', Obj(), Obj(), set(), {'n': 0x1000}, {}; P.L.first, P.L.end, P.L.x, P.L.yc, P.L.sec, P.L.late = [0x1000, 0x2000], [0x1200, 0x2006], {}, {}, {}, 9; P.L.row = lambda a: 0 if a < 0x1200 else 1
        P.img.read = lambda a, n: (b[a - 0x2000:] if a >= 0x2000 else b'\xc3')[:n]; P.img.u32 = lambda a: struct.unpack('<I', P.img.read(a, 4))[0]; o = Obj(); o.syms = {0: ('f', 0, 1, 0x20, 2), 1: ('n', 0, 2, 0x20, 2)}
        o.secs = [('.text', b'\xe8' + bytes(4) + b'\xc3', [(1, 1, 20)], 0), ('.text', b'\xc3', [], 0x1000)]; P.seek = lambda f, k: (o, {1: 0x2000, 2: place}); P.twins = lambda n, o, s: free; P.right = lambda o, s, a: (True, ''); P.is_game = lambda t: True
        return examine(P, {}, 1, 'f')
    try:
        comdats = lambda p: {2: (2, 0, b'')}
        assert 'n at 00001000, the program has it at 00001100' in through(0x1000, None), 'a proven place that is not where the program goes'
        assert through(0x1000, [0x1000, 0x1100])[2] == [('n', 2, 0x1100)], 'equal places: the call says which'
    finally: comdats = real
    F = {A: (72, None, None, 'n')}; assert elsewhere(F, 'n', A, 10, B) and not elsewhere(F, 'n', A, 72, B) and not elsewhere(F, 'm', A, 10, B) and not elsewhere(F, 'n', A, 10, A), 'a longer copy under this name, in an earlier object'
    L = Obj(); L.sec = {'.rdata': (0x5000, 0x5100)}; L.img = Obj(); L.img.read = lambda a, n: b'\0' if a == 0x5005 else b'x'; four = struct.pack('<I', 0x5007)
    assert chance(L, 0x5007, 1, b'\x90' + four, []) and chance(L, 0x5007, 1, b'\x53' + four, []), 'a number across instructions, into the middle of a text: a chance one'
    assert not chance(L, 0x5007, 1, b'\xa0' + four, []) and not chance(L, 0x5007, 1, b'\x68' + four, []) and not chance(L, 0x5007, 2, b'\x8a\x0d' + four, []), 'the operand of an instruction is a reference, wherever it points'
    L.sec['.xdata$x'] = (0x6100, 0x6200); far = struct.pack('<I', 0x6108); assert chance(L, 0x6108, 1, b'\x90' + far, []) and not chance(L, 0x6108, 1, b'\xb8' + far, []), 'an exception record is named by an operand'
    assert not chance(L, 0x5008, 1, b'\x90' + four, []) and not chance(L, 0x5006, 1, b'\x90' + four, []) and not chance(L, 0x6001, 1, b'\x90' + four, []), 'on a word, behind a zero or outside .rdata: as before'
    assert [aligned(0x1001, f << 20) for f in (1, 3, 4, 5, 0)] == [0x1001, 0x1004, 0x1008, 0x1010, 0x1010] and aligned(0x1008, 4 << 20) == 0x1008, 'the next place that the alignment allows'
    o = Obj(); o.secs = [('.text', b'x', [], 5 << 20), ('.rdata', b'x', [], 3 << 20)]; g = {2: ('f', o, {1: 0x100, 2: 0x500c}, [], {'.text': (0x100, 0x101), '.rdata': (0x500c, 0x500d)})}
    gap = lambda a, k=2: between({'.rdata': [(0x5000, a, 1), (a, 0x500c, ('gap', 1, k)), (0x500c, 0x500d, 2)]}, g)
    end = lambda a, k=2: between({'.rdata': [(0x500c, a, k), (a, 0x5014, ('gap', k, 3))]}, g)
    class Bytes:
        def __init__(self, b): self.b = b
        def read(self, a, n): return self.b * n
    tab = lambda a, b, z, n='.xdata$x': between({n: [(0x500c, a, 2), (a, b, ('gap', 2, 3))]}, g, Bytes(z))
    assert not tab(0x5014, 0x5018, b'\0') and tab(0x5014, 0x5018, b'\1') and tab(0x5010, 0x5018, b'\0') and tab(0x5014, 0x501c, b'\0') and tab(0x5014, 0x5018, b'\0', '.bss'), 'zeros up to 8 in front of the library\'s exception tables, and nothing else'
    assert gap(0x5009) is None and gap(0x5008) == ('.rdata', 0x5008, 0x500c, 2), 'four bytes that no alignment asks for belong to nobody, zeros or not'
    assert gap(0x5008, 3) is None and end(0x5010, 1) is None, 'nothing is said of an object that is not whole'
    assert end(0x5010) == ('.rdata', 0x5010, 0x5014, 2) and end(0x5011) is None, 'four bytes behind the last part belong to nobody'
    L = Obj(); L.sec = {'.rdata': (0, 0), '.rdata$r': (0, 0), '.data': (0, 0), '.xdata$x': (0x5000, 0x5100)}; L.map = [('00001000', '00001005', 'game')]; L.O = [('obj1',)]; L.row = lambda a: 0; L.where = lambda t: t >= 0x5000; w = {0x5008: 0x19930522, 0x500c: 1, 0x5010: 0x5000}
    L.img = Obj(); L.img.u32 = lambda a: w.get(a, 0); L.img.read = lambda a, n: (b'\xb8' + struct.pack('<I', 0x5008))[:n]
    assert set(users(L)) == {0x5000, 0x5008}, 'the table in front of an exception record is its object\'s'
    assert free([1, 2], {5: 2, 6: 9}, 4) == [1] and free([1, 2], {5: 2}, 5) == [1, 2], 'a place that another object holds is not free, the object\'s own is'
    # users(): 1 has the class at 0x2004, whose base class at 0x2008 has its function table used by 2 only: the base's hierarchy came with 1's records
    W = {0x2000: 0x3000, 0x2004: 0x3014, 0x3000 + 12: 0x4000, 0x3000 + 16: 0x3030, 0x3014 + 12: 0x4010, 0x3014 + 16: 0x3060,       # (tables' records; class, hierarchy)
         0x3030 + 8: 2, 0x3030 + 12: 0x3050, 0x3050: 0x3090, 0x3054: 0x30b0, 0x3060 + 8: 1, 0x3060 + 12: 0x3080, 0x3080: 0x30b0,       # (hierarchies, lists of bases)
         0x3090: 0x4000, 0x3090 + 20: 0x40, 0x3090 + 24: 0x3030, 0x30b0: 0x4010, 0x30b0 + 20: 0x40, 0x30b0 + 24: 0x3060}                                                       # (bases)
    L = Obj(); L.sec, L.O, L.map = {'.rdata': (0x2000, 0x3000), '.rdata$r': (0x3000, 0x4000), '.data': (0x4000, 0x5000)}, [('x',)] * 3, [('%x' % (0x1000 * r + 0x10000), '%x' % (0x1000 * r + 0x10006), 'game') for r in (1, 2)]
    L.row, L.where, L.img = lambda a: a - 0x10000 >> 12, lambda t: t in W or t in (0x2004, 0x2008) or t >= 0x3000, Obj()
    L.img.u32 = lambda a: W.get(a, 0); L.img.read = lambda a, n: b'\xb8' + struct.pack('<I', 0x2000 + 4 * (a - 0x10000 >> 12)) + b'\xc3'
    ref = users(L); assert ref[0x3014] == {2} and ref[0x30b0] == ref[0x3060] == ref[0x3080] == {1, 2}, 'a base class\'s own hierarchy belongs to the first object that asked for it'
    print('data9: settle and amiss as they should be')


def main(argv):
    if '--test' in argv: return test()
    import build9
    L = Layout(); C = chains(L); D = cuts(L, C)
    if argv and argv[0] == '--write':
        with tables.writing(os.path.join(ROOT, 'config', V, 'data_objects.tsv')) as f:
            f.write('# section\taddress\tobject  (tools/data9.py --write: the object that holds the section\'s bytes from this address on, up to the next row. INFERRED from the first user of each place)\n')
            for n, x in D.items():
                for a, b, o in x: f.write('%s\t%08x\t%s\n' % (n, a, L.O[o][0]))
    for n, x in D.items(): print('%-9s %6d places in the chain, %3d objects have a part' % (n, len(C[n]), len({o for _, _, o in x})))
    fn = {int(r[0], 16): (int(r[1]), None, None, r[2], r[3], bool(r[4])) for r in rows('build', 'link-' + V, 'compiled.tsv')}
    more = {int(r[0], 16): (int(r[1]), None, None, r[2], r[3]) for r in rows('build', 'link-' + V, 'behind.tsv')}
    q = os.path.join(ROOT, 'build', 'link-' + V, 'named.tsv')
    good, bad = wholes(Placer(L.img, fn, more, L, {r[0]: int(r[1], 16) for r in rows(q)} if os.path.exists(q) else {}), C)
    if argv and argv[0] != '--write':
        for n in argv: k = L.index[n]; print(n, good[k][0] + ': can be linked whole' if k in good else ': '.join(bad[k]))
        return
    print('can be linked whole: %d: %s' % (len(good), ' '.join(L.O[k][0] for k in good)))
    c = collections.Counter(re.sub(r'[0-9a-f]{8}|\d+', '#', re.sub(r'(?<=: )\?.*|^\?\S+|(?<=of )\S+', '..', w)) for _, w in bad.values())
    for w, n in c.most_common(25): print(n, w)


if __name__ == '__main__':
    main(sys.argv[1:])
