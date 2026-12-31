#!/usr/bin/env python3
"""Pairs every function of one version with its counterpart in another.

    python3 tools/verpair.py A B [--test]        needs tools/verfuncs.py's cache for both

Writes build/functions/pairs-A-B.pkl. Evidence, each kept apart in the result:
  bytes    the masked bytes (addresses out) occur once in each version
  order    the functions before and after it are paired with the ones before and after the counterpart
  calls    paired functions call it, or are called by it, at the same place ("n for, m against")
  data     as calls, for pointers in the data both versions' paired code uses (function tables)
  strings  both use a string that no other function of its version uses
  init     same place in the C++ initializer table (through data)
Method: unique bytes give the first pairs; the longest run of them in one order gives a frame; between two frame pairs
the functions left are aligned in order by likeness (dynamic programming); every pair votes for the functions its
matching instructions call; repeat until nothing changes. Functions left over are looked for anywhere by rare
instruction runs. Grades: certain (two or more independent kinds agree, nothing against), likely, uncertain.
--test: pairs again with strings and data left out and one in ten counterparts hidden, then compares with the functions
whose identity strings or type information settle on their own. Prints precision and recall."""
import bisect, collections, difflib, os, pickle, random, re, struct, sys, time
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import verfuncs
from verfuncs import Image, load, OUT

ORD = {'identical': 0, 'const': 1, 'stack': 2, 'registers': 3, 'order': 4, 'edited': 5}


def cstring(im, a):
    if im.t0 <= a < im.t1: return None
    z = im.imports().get(a)
    if z: return b'import ' + z.encode()
    b = im.bytes(a, 400); n = b.find(b'\0')
    if n < 4 or any(c < 9 or c > 126 for c in b[:n]): return None
    return b[:n]


def likeness(f, g):
    """0..1 on instruction shapes and their neighbours."""
    if f['h'] == g['h']: return 1.0
    if f['S'] == g['S']: return 0.99
    if f['M'] == g['M']: return 0.95
    def dice(x, y):
        n = sum(x.values()) + sum(y.values())
        return 2 * sum((x & y).values()) / n if n else 0.0
    for z in (f, g):
        if 'cs' not in z:
            z['cs'] = collections.Counter(z['S']); m = z['M']; z['cm'] = collections.Counter(zip(m, m[1:], m[2:])) if len(m) > 3 else collections.Counter(m)
    r = min(f['n'], g['n']) / max(f['n'], g['n'])
    if r < 0.2: return 0.3 * r
    return 0.5 * dice(f['cs'], g['cs']) + 0.5 * dice(f['cm'], g['cm'])


def classify(f, g):
    if f['h'] == g['h']: return 'identical'
    if [n for a, n in f['tabs']] == [n for a, n in g['tabs']]:
        if f['C'] == g['C']: return 'const'
        if f['S'] == g['S']: return 'stack'
        if f['M'] == g['M']: return 'registers'
    if f['n'] == g['n'] and collections.Counter(f['M']) == collections.Counter(g['M']): return 'order'
    return 'edited'


def align(f, g):
    """Index pairs of instructions that correspond."""
    if f['n'] == g['n'] and f['M'] == g['M']: return [(i, i) for i in range(f['n'])]
    out = []
    for i, j, n in difflib.SequenceMatcher(None, f['S'], g['S'], autojunk=f['n'] > 300).get_matching_blocks():
        out += [(i + k, j + k) for k in range(n)]
    return out


class Pairing:
    def __init__(self, A, B, use=('strings', 'data'), hide=(), blind=()):
        self.ia, self.ib = Image(A), Image(B); self.use = use
        self.FA = {s: f for s, f in load(A)['F'].items() if f['kind'] != 'funclet'}
        self.FB = {s: f for s, f in load(B)['F'].items() if f['kind'] != 'funclet' and s not in hide}
        self.la, self.lb = sorted(self.FA), sorted(self.FB)
        self.ra = {s: i for i, s in enumerate(self.la)}; self.rb = {s: i for i, s in enumerate(self.lb)}
        self.blind = set(blind)  # functions whose strings and table places must not be used (the test)
        self.txt = [self.texts(self.ia, self.FA), self.texts(self.ib, self.FB)]
        self.blind_data = {x for s in self.blind for k, u, x in self.FA[s]['R'] if x >= self.ia.t1 and cstring(self.ia, x)}
        self.P, self.Q = {}, {}; self.ev = collections.defaultdict(set); self.cache = {}; self.lik = {}

    def texts(self, im, F):
        out = {}; memo = {}
        for s, k, t, a in self.refs(F):
            if t != 'c' and a >= im.t1:
                if a not in memo: memo[a] = cstring(im, a)
                if memo[a]: out.setdefault(s, collections.Counter())[memo[a]] += 1
        return out

    def text(self, a, b):
        """Share of the strings the two use that is common, or None when neither uses any (or a is blind)."""
        if 'strings' not in self.use or a in self.blind: return None
        x, y = self.txt[0].get(a), self.txt[1].get(b)
        if not x and not y: return None
        if not x or not y: return 0.0
        return 2 * sum((x & y).values()) / (sum(x.values()) + sum(y.values()))

    def refs(self, F):
        for s, f in F.items():
            for k, t, a in f['R']: yield s, k, t, a

    def ptrs(self, im, F):
        """data address -> list of code pointers there, up to the next address code refers to"""
        used = sorted({a for s, k, t, a in self.refs(F) if a >= im.t1}); out = {}
        for i, a in enumerate(used):
            end = used[i + 1] if i + 1 < len(used) else a + 4; L = []
            while a < end:
                x = im.u32(a)
                if x is None or x not in F: break
                L.append(x); a += 4
            if L: out[used[i]] = L
        return out

    def setp(self, a, b, why):
        if a in self.P or b in self.Q: return False
        self.P[a] = b; self.Q[b] = a; self.ev[a].add(why); return True

    def drop(self, a):
        b = self.P.pop(a); del self.Q[b]; self.ev[a] = set()

    def sim(self, a, b):
        r = self.lik.get((a, b))
        if r is None: r = self.lik[a, b] = likeness(self.FA[a], self.FB[b])
        return r

    def votes(self):
        V = collections.defaultdict(collections.Counter); D = collections.defaultdict(collections.Counter); src = {}
        for a, b in self.P.items():
            f, g = self.FA[a], self.FB[b]
            if not f['R'] or not g['R']: continue
            al = self.cache.get((a, b))
            if al is None:
                m = dict(align(f, g)); rg = collections.defaultdict(list)
                for k, t, x in g['R']: rg[k, t].append(x)
                al = []; seen = collections.Counter()
                for k, t, x in f['R']:
                    if k in m:
                        c = rg.get((m[k], t)); n = seen[k, t]; seen[k, t] += 1
                        if c and n < len(c): al.append((x, c[n]))
                self.cache[a, b] = al
            for x, y in al:
                if x in self.FA:
                    if y in self.FB: V[x][y] += 1
                elif x >= self.ia.t1 and y >= self.ib.t1: D[x][y] += 1
        self.D = D
        T = collections.defaultdict(collections.Counter)
        if 'data' in self.use:
            if not hasattr(self, 'pa'): self.pa, self.pb = self.ptrs(self.ia, self.FA), self.ptrs(self.ib, self.FB)
            for x, c in D.items():
                y, n = c.most_common(1)[0]
                L, M = self.pa.get(x), self.pb.get(y)
                if L and M and len(L) == len(M) and n * 2 > sum(c.values()):
                    for p, q in zip(L, M):
                        if p not in self.blind: T[p][q] += 1
        return V, T

    def strings(self):
        def own(im, F):
            by = collections.defaultdict(set)
            for s, k, t, a in self.refs(F):
                if t != 'c':
                    z = cstring(im, a)
                    if z: by[z].add(s)
            return {z: next(iter(s)) for z, s in by.items() if len(s) == 1}
        x, y = own(self.ia, self.FA), own(self.ib, self.FB); C = collections.defaultdict(collections.Counter)
        for z in x:
            if z in y and x[z] not in self.blind: C[x[z]][y[z]] += 1
        return C

    def frame(self):
        """Pairs in one common order (longest increasing run), as rank pairs."""
        it = sorted((self.ra[a], self.rb[b]) for a, b in self.P.items()); tails, idx, back = [], [], [None] * len(it)
        for i, (x, y) in enumerate(it):
            k = bisect.bisect_left(tails, y)
            if k == len(tails): tails.append(y); idx.append(i)
            else: tails[k] = y; idx[k] = i
            back[i] = idx[k - 1] if k else None
        out = []; i = idx[-1] if idx else None
        while i is not None: out.append(it[i]); i = back[i]
        return out[::-1]

    def score(self, a, b):
        s = self.sim(a, b); v = self.V.get(a); t = self.T.get(a); z = self.Z.get(a); f, g = self.FA[a], self.FB[b]
        x = s - 0.45
        if min(f['n'], g['n']) < 8 and s < 0.95: x -= 0.25
        q = self.text(a, b)
        if q is not None: x += 0.6 * q - 0.35
        if s >= 0.95 and f['R'] and len(f['R']) == len(g['R']):
            y = n = 0
            for (_, _, p), (_, _, r) in zip(f['R'], g['R']):
                if p >= self.ia.t1:
                    c = self.D.get(p)
                    if c and p not in self.blind_data: n += 1; y += c.most_common(1)[0][0] == r
                elif p in self.P: n += 1; y += self.P[p] == r
            if n: x += 0.4 * y / n - 0.2
        for c, w in ((v, 0.5), (t, 0.35), (z, 0.6)):
            if c:
                n = sum(c.values()); m = c.get(b, 0)
                x += w * (m / n) if m else -w * 0.6
        for c, w in ((self.VB.get(b), 0.3),):
            if c and a not in c and v is None: x -= w
        return x

    def gaps(self):
        fr = [(-1, -1)] + self.frame() + [(len(self.la), len(self.lb))]; n = 0
        for (i0, j0), (i1, j1) in zip(fr, fr[1:]):
            X = [a for a in self.la[i0 + 1:i1] if a not in self.P]; Y = [b for b in self.lb[j0 + 1:j1] if b not in self.Q]
            if not X or not Y or len(X) * len(Y) > 400000: continue
            W = [[0.0] * (len(Y) + 1) for _ in range(len(X) + 1)]; S = {}
            for i in range(len(X) - 1, -1, -1):
                for j in range(len(Y) - 1, -1, -1):
                    s = S[i, j] = self.score(X[i], Y[j])
                    W[i][j] = max(W[i + 1][j], W[i][j + 1], s + W[i + 1][j + 1] + 0.02 if s > 0 else 0)
            i = j = 0
            while i < len(X) and j < len(Y):
                s = S[i, j]
                if s > 0 and abs(W[i][j] - (s + W[i + 1][j + 1] + 0.02)) < 1e-9:
                    n += self.setp(X[i], Y[j], 'gap'); i += 1; j += 1
                elif W[i][j] == W[i + 1][j]: i += 1
                else: j += 1
        return n

    def called(self):
        """Pairs outside the frame that calls, tables or strings name."""
        c = []
        for K, w in ((self.V, 1), (self.T, 1), (self.Z, 2)):
            for a, t in K.items():
                if a in self.P or a not in self.FA: continue
                b, m = t.most_common(1)[0]
                if b in self.Q or m * 2 <= sum(t.values()): continue
                s = self.sim(a, b)
                if s >= 0.9 or s >= 0.5 and min(self.FA[a]['n'], self.FB[b]['n']) >= 8 or m * w >= 3 and s >= 0.3 or m >= 3 and m * 5 >= 4 * sum(t.values()) and self.FA[a]['n'] > 1: c.append((s + 0.1 * min(m, 5), a, b))
        return sum(self.setp(a, b, 'named') for s, a, b in sorted(c, reverse=True))

    def rare(self):
        """Functions moved elsewhere: looked for by runs of four instructions that few functions have."""
        ix = collections.defaultdict(list)
        for b in self.lb:
            if b not in self.Q and self.FB[b]['n'] >= 16:
                S = self.FB[b]['S']
                for q in set(zip(S, S[1:], S[2:], S[3:])): ix[q].append(b)
        c = []
        for a in self.la:
            if a in self.P or self.FA[a]['n'] < 16: continue
            S = self.FA[a]['S']; h = collections.Counter()
            for q in set(zip(S, S[1:], S[2:], S[3:])):
                L = ix.get(q, ())
                if len(L) <= 6:
                    for b in L: h[b] += 1
            r = sorted(((self.sim(a, b), b) for b, _ in h.most_common(6)), reverse=True)
            if r and r[0][0] >= 0.62 and (len(r) == 1 or r[0][0] - r[1][0] > 0.05) and self.score(a, r[0][1]) > 0: c.append((r[0][0], a, r[0][1]))
        return sum(self.setp(a, b, 'rare') for s, a, b in sorted(c, reverse=True))

    def review(self):
        """Undo pairs that more than half the votes contradict (when the voted function would fit at least as well)."""
        n = 0
        for a in list(self.P):
            if a not in self.P: continue
            b = self.P[a]; v = self.V.get(a, collections.Counter()) + self.T.get(a, collections.Counter())
            z = self.Z.get(a)
            if z: v = v + collections.Counter({k: 2 * m for k, m in z.items()})
            if not v: continue
            y, m = v.most_common(1)[0]
            if y != b and m > 2 * v.get(b, 0) and self.sim(a, y) >= self.sim(a, b) - (0.05 if m < 3 else 0.3):
                self.drop(a); n += 1
                if y in self.Q: self.drop(self.Q[y])
                self.setp(a, y, 'named')
        return n

    def refresh(self):
        self.V, self.T = self.votes(); self.VB = collections.defaultdict(set)
        for a, c in self.V.items():
            for b in c: self.VB[b].add(a)

    def run(self, say=print):
        t = time.time()
        ha, hb = collections.defaultdict(list), collections.defaultdict(list)
        for s, f in self.FA.items(): ha[f['h']].append(s)
        for s, f in self.FB.items(): hb[f['h']].append(s)
        self.uniq = {ha[h][0]: hb[h][0] for h in ha if len(ha[h]) == 1 and len(hb.get(h, ())) == 1}
        self.Z = self.strings() if 'strings' in self.use else {}
        for a, b in self.uniq.items():
            if self.FA[a]['n'] >= 8 and self.text(a, b) in (None, 1.0): self.setp(a, b, 'bytes')
        n0 = len(self.P); self.refresh()
        for r in range(12):
            x = (self.gaps(), self.called(), 0 if r < 2 else self.rare()); self.refresh(); y = self.review()
            if y: self.refresh()
            say('  round %d: %d by order, %d named, %d rare, %d changed; %d pairs, %.0fs' % ((r,) + x + (y, len(self.P), time.time() - t)), flush=True)
            if r > 2 and sum(x) + y < 5: break
        self.grade(); return self

    def grade(self):
        """{a: (b, grade, class, likeness, evidence text)}"""
        self.out = {}; la, lb, ra, rb = self.la, self.lb, self.ra, self.rb
        # a family: several functions with the same instructions (addresses out) close together. Order and calls cannot
        # tell its members apart when one was added or taken out; strings and tables can.
        ta, tb = collections.defaultdict(list), collections.defaultdict(list)
        for s, f in self.FA.items(): f['fam'] = hash(tuple(f['S'])); ta[f['fam']].append(ra[s])
        for s, f in self.FB.items(): f['fam'] = hash(tuple(f['S'])); tb[f['fam']].append(rb[s])
        def family(L, i): return bisect.bisect(L, i + 60) - bisect.bisect(L, i - 61)
        for h in ta: ta[h].sort()
        for h in tb: tb[h].sort()
        for a, b in self.P.items():
            f, g = self.FA[a], self.FB[b]; s = self.sim(a, b); i, j = ra[a], rb[b]; q = self.text(a, b)
            na, nb = family(ta[f['fam']], i), family(tb[g['fam']], j); twins = 0 if max(na, nb) < 2 else 1 if na == nb else 2; kinds = []; txt = []; against = 0
            up = i and j and self.P.get(la[i - 1]) == lb[j - 1]; dn = i + 1 < len(la) and j + 1 < len(lb) and self.P.get(la[i + 1]) == lb[j + 1]
            near = up or dn
            if not near:  # new or gone functions right beside it
                for k in range(2, 9):
                    o = self.P.get(la[i - k]) if i >= k else None
                    if o is not None and 0 < j - rb[o] < 12: near = True
            if self.uniq.get(a) == b and f['n'] >= 8: kinds.append('bytes'); txt.append('bytes')
            if up and dn: kinds.append('order'); txt.append('order')
            elif near: txt.append('order~')
            for c, nm in ((self.V.get(a), 'calls'), (self.T.get(a), 'data'), (self.Z.get(a) if self.Z else None, 'strings')):
                if c:
                    m, n = c.get(b, 0), sum(c.values()); txt.append('%s %d/%d' % (nm, m, n))
                    if m * 4 >= n * 3: kinds.append(nm)
                    elif m * 2 <= n: against += 1
            good = bad = gd = bd = 0; tells = False
            if twins: other = {z for r in tb[g['fam']] if r != j and abs(r - j) <= 60 for k, u, z in self.FB[lb[r]]['R']}
            for x, y in self.cache.get((a, b), ()):
                if x >= self.ia.t1:  # data: what do the other functions that use it say?
                    c = self.D.get(x, {}); n = sum(c.values()) - 1
                    if n > 0 and x not in self.blind_data:
                        if (c.get(y, 0) - 1) * 2 > n: gd += 1; tells |= bool(twins) and y not in other
                        else: bd += 1
                elif x in self.P:
                    if twins and self.P[x] == y and y not in other and family(ta[self.FA[x].get('fam', hash(tuple(self.FA[x]['S'])))], ra[x]) < 2: tells = True
                    if self.P[x] == y: good += 1
                    else: bad += 1
            if good + bad: txt.append('own calls %d/%d' % (good, good + bad))
            if gd + bd: txt.append('data used %d/%d' % (gd, gd + bd))
            if gd and bd * 4 <= gd: kinds.append('globals')
            if good >= 1 and bad * 4 <= good: kinds.append('own')
            elif bad > good: against += 1
            small = min(f['n'], g['n']) < 8
            if q is not None:
                if q >= 0.5 and 'strings' not in kinds: kinds.append('text'); txt.append('text %.2f' % q)
                elif q < 0.25: against += 1; txt.append('text %.2f' % q)
            if twins and tells and not bad: txt.append('its references tell it from its twins')
            elif twins and not {'data', 'strings', 'text', 'bytes'} & set(kinds):
                txt.append('%d and %d twins near' % (na, nb))
                if twins == 2: against += 1
                else: kinds = kinds[:1]
            if len(kinds) >= 2 and not against and s >= 0.35: G = 'certain'
            elif not against and (kinds and s >= 0.5 or near and s >= 0.7 and not small): G = 'likely'
            else: G = 'uncertain'
            self.out[a] = (b, G, classify(f, g), s, ', '.join(txt) or 'likeness only')


def rtti(im, F):
    """{(class name, sub-object offset): [function addresses of the vtable]} from the type information."""
    d = im.d; va, vs, rp, rs = im.sec['.rdata']; dva, _, drp, drs = im.sec['.data']; tds = {}
    for m in re.finditer(rb'\.\?A[VU][^\0]{1,300}\0', d[drp:drp + drs]): tds[dva + m.start() - 8] = m.group()[:-1].decode('latin1')
    out = {}; W = struct.unpack_from('<%dI' % (rs // 4), d, rp); cols = {}
    for i in range(len(W) - 4):
        if W[i] == 0 and W[i + 3] in tds: cols[va + 4 * i] = (tds[W[i + 3]], W[i + 1])
    for i, w in enumerate(W):
        if w in cols:
            L = []; k = i + 1
            while k < len(W) and W[k] in F: L.append(W[k]); k += 1
            if L: out.setdefault(cols[w], L)
    return out


def bases(im):
    """{class name: [its base classes, nearest first]} from the class hierarchy descriptors"""
    d = im.d; dva, _, drp, drs = im.sec['.data']; va, vs, rp, rs = im.sec['.rdata']; tds = {}; out = {}
    for m in re.finditer(rb'\.\?A[VU][^\0]{1,300}\0', d[drp:drp + drs]): tds[dva + m.start() - 8] = m.group()[:-1].decode('latin1')
    W = struct.unpack_from('<%dI' % (rs // 4), d, rp)
    for i in range(len(W) - 4):
        if W[i] == 0 and W[i + 3] in tds:
            n, arr = im.u32(W[i + 4] + 8), im.u32(W[i + 4] + 12)
            if n and arr and n < 30: out[tds[W[i + 3]]] = [tds.get(im.u32(im.u32(arr + 4 * k) or 0), '?') for k in range(1, n)]
    return out


def truth(p):
    """Functions known by a string only they use, or by their slot in a class's table: {a: b}, by source."""
    sa = {a: next(iter(c)) for a, c in p.strings().items() if len(c) == 1}
    x, y = rtti(p.ia, p.FA), rtti(p.ib, p.FB); c = collections.defaultdict(set); d = collections.defaultdict(set)
    for k in x:
        if k in y and len(x[k]) == len(y[k]):
            for a, b in zip(x[k], y[k]): c[a].add(b); d[b].add(a)
    return sa, {a: next(iter(b)) for a, b in c.items() if len(b) == 1 and len(d[next(iter(b))]) == 1}


def test(A, B, say=print):
    full = Pairing(A, B); sa, rt = truth(full)
    thunk = lambda a: any(z.startswith(b'import') for z in full.txt[0].get(a, ()))
    sa = {a: b for a, b in sa.items() if not thunk(a)}  # a function naming an import is easy: not in the test
    conf = [a for a in sa if a in rt and sa[a] != rt[a]]
    say('truth %s->%s: %d by strings, %d by type information, %d in both, %d of those disagree' % (A, B, len(sa), len(rt), len(set(sa) & set(rt)), len(conf)))
    tr = dict(rt); tr.update(sa)
    for a in conf: del tr[a]
    rnd = random.Random(118); keys = sorted(tr); rnd.shuffle(keys); res = {}; twin = collections.Counter(f['h'] for f in full.FA.values())
    for k in range(5):  # each fifth is judged by a run that may not use its strings or table places
        S = keys[k::5]; p = Pairing(A, B, blind=S).run(say=lambda *a, **k: None)
        for a in S: res[a] = (p.P.get(a), p.out[a][1] if a in p.P else None, p.out[a][4] if a in p.P else '')
    fam = lambda a: twin[full.FA[a]['h']] > 1
    for nm, S in (('strings', sa), ('type information', rt), ('all', tr)):
        for lab, ok in (('every one', lambda a: 1), ('changed', lambda a: full.FA[a]['h'] != full.FB[tr[a]]['h']), ('has no twin', lambda a: not fam(a))):
            K = [a for a in S if a in tr and ok(a)]; got = [a for a in K if res[a][0]]
            if not K: continue
            right = [a for a in got if res[a][0] == tr[a]]
            line = '%-16s %-11s n %5d  recall %.2f%%  precision %.2f%%' % (nm, lab, len(K), 100 * len(right) / len(K), 100 * len(right) / max(1, len(got)))
            for G in ('certain', 'likely', 'uncertain'):
                q = [a for a in got if res[a][1] == G]
                line += '  %s %d/%d' % (G, sum(res[a][0] == tr[a] for a in q), len(q))
            say(line)
    hid = rnd.sample(keys, len(keys) // 10); p = Pairing(A, B, hide={tr[a] for a in hid}).run(say=lambda *a, **k: None)
    bad = [a for a in hid if a in p.P]
    say('counterparts taken out: %d; paired with something else anyway: %d (%s)' % (len(hid), len(bad), dict(collections.Counter(p.out[a][1] for a in bad))))
    return [('%08x' % a, '%08x' % res[a][0], '%08x' % tr[a], res[a][1], full.FA[a]['n'], res[a][2]) for a in tr if res[a][0] and res[a][0] != tr[a]], [('%08x' % a, '%08x' % p.P[a], full.FA[a]['n']) + p.out[a][1:] for a in bad], p


def main(A, B):
    p = Pairing(A, B).run()
    calls = {a: (c.most_common(1)[0], sum(c.values())) for a, c in p.V.items() if a not in p.P and c}
    pickle.dump({'A': A, 'B': B, 'out': p.out, 'calls': calls, 'D': {x: c.most_common(1)[0][0] for x, c in p.D.items() if c}}, open(os.path.join(OUT, 'pairs-%s-%s.pkl' % (A, B)), 'wb'), 4)
    c = collections.Counter(); b = collections.Counter()
    for a, (y, G, k, s, t) in p.out.items(): c[k, G] += 1; b[k] += p.FA[a]['e'] - a
    print(A, B, 'functions', len(p.la), len(p.lb), 'paired', len(p.P))
    for k in ORD: print('  %-10s %6d bytes %8d' % (k, sum(c[k, G] for G in ('certain', 'likely', 'uncertain')), b[k]), {G: c[k, G] for G in ('certain', 'likely', 'uncertain')})
    return p


if __name__ == '__main__':
    if '--test' in sys.argv:
        w, b, p = test(sys.argv[1], sys.argv[2])
        for x in w[:14]: print('  wrong', x)
        for x in b[:14]: print('  false', x)
    else: main(sys.argv[1], sys.argv[2])
