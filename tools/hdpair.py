#!/usr/bin/env python3
"""Pairs functions of two programs built by DIFFERENT compilers, by what a compiler doesn't choose.

    python3 tools/hdpair.py A B [--test]     A, B: hd, old, 1.1.0.11, 1.0.0.4 (caches: verfuncs.py, hdfuncs.py)

Writes build/hd/cache/xpairs-A-B.pkl {a: (b, grade, score, margin, weight, evidence)}. Evidence per function: strings,
imports and C library calls, constants, virtual-call slots, floating constants, switch sizes, paired callees, callers and
globals, type-information table slots, place beside paired neighbors. Each feature weighs log(N / how many functions have
it). A pair needs to be each other's best. Instruction shapes are never compared.
--test: a fifth of the functions known by a string of their own or a class table slot is judged with that evidence
removed, five times, so every known function is judged once. Prints precision and recall by grade."""
import bisect, collections, difflib, math, os, pickle, random, re, struct, sys, time
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import hdfuncs
import verfuncs as V, verpair
from verpair import cstring, rtti
import capstone

OUT = hdfuncs.OUT
COMMON = set(range(-16, 65)) | {0xff, 0x100, 0xffff, 0x7fffffff, 0x80000000, -0x80000000, 128, 0x7f, 0x3e8}


def crt(n):
    """one spelling for a C library function, static or imported"""
    n = n.split('!')[-1].split(':')[-1]
    return n.lstrip('_') if n and n[0] != '?' else n


class Prog:
    def __init__(self, v):
        self.v = v; self.im = im = V.Image(v); D = V.load(v); self.all = D['F']; self.ptr = D['ptr']
        self.F = {s: f for s, f in D['F'].items() if f['kind'] != 'funclet'}; self.l = sorted(self.F); self.r = {s: i for i, s in enumerate(self.l)}
        imp = im.imports(); self.th = {}; T = im.text
        for s, f in self.F.items():
            if f['n'] == 1 and f['R'] and f['R'][0][2] in imp and T[s - im.t0] == 0xff: self.th[s] = crt(imp[f['R'][0][2]])
            elif f['kind'] == 'library?' and f['e'] - s >= 16 and f['name'].startswith('LIBCMT'): self.th[s] = crt(f['name'])
        md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        memo = {}; self.seq = {}; self.call = {}; self.glob = {}; self.feat = {}; self.flt = {}
        for s, f in self.F.items():
            fe = collections.Counter(); seq = []; ca = []; gl = set(); w = []
            for k, t, a in f['R']:
                if a in imp: w.append((k, 'I' + crt(imp[a])))
                elif a in self.F:
                    if a in self.th: w.append((k, 'I' + self.th[a]))
                    else: w.append((k, a)); ca.append(a)
                elif a >= im.t1:
                    if a not in memo: memo[a] = cstring(im, a)
                    z = memo[a]
                    if z: w.append((k, 'S' + z.decode('latin1')))
                    else: gl.add(a)
            w += self.imms(md, s, f)
            for i, (a, n) in enumerate(f['tabs']): 
                if n >= 16: fe['T%d' % (n // 16)] += 1
            w.sort(key=lambda x: x[0]); self.seq[s] = [x[1] for x in w]
            for _, x in w:
                if isinstance(x, str): fe[x] += 1
            self.call[s] = ca; self.glob[s] = gl; self.feat[s] = fe
        # floating constants, from the operands
        for s, f in self.F.items():
            pass
        rd = im.sec['.rdata']
        for m in re.finditer(rb'[\xd8-\xdf][\x05\x0d\x15\x1d\x25\x2d\x35\x3d](....)', T, re.S):
            a = struct.unpack('<I', m.group(1))[0]
            if not rd[0] <= a < rd[0] + rd[3]: continue
            i = bisect.bisect_right(self.l, im.t0 + m.start()) - 1; op = T[m.start()]
            if op in (0xd8, 0xd9): x = struct.unpack('<f', im.bytes(a, 4))[0]
            elif op in (0xdc, 0xdd): x = struct.unpack('<d', im.bytes(a, 8))[0]
            else: continue
            if x not in (0.0, 1.0, 4294967296.0): self.feat[self.l[i]]['F%.6g' % x] += 1
        self.callers = collections.defaultdict(set)
        for s, c in self.call.items():
            for x in c: self.callers[x].add(s)
        self.users = collections.defaultdict(set)
        for s, g in self.glob.items():
            for x in g: self.users[x].add(s)
        self.rt = rtti(im, self.F); self.twins = {h for h, n in collections.Counter(f['h'] for f in self.F.values()).items() if n > 1}
        used = sorted({a for f in self.F.values() for k, t, a in f['R'] if a >= im.t1} | {a for a in self.users}); self.tab = {}
        for i, a in enumerate(used):
            end = used[i + 1] if i + 1 < len(used) else a + 4; L = []; p = a
            while p < end:
                x = im.u32(p)
                if x is None or x not in self.F: break
                L.append(x); p += 4
            if L: self.tab[a] = L


    def imms(self, md, s, f):
        """constants (not stack adjustments; the bit patterns of plain floats as floats) and virtual-call slots, also when
        the slot is loaded into a register first, as VC9 does"""
        im = self.im; out = []; load = {}
        for k, (a, n, m, o) in enumerate(md.disasm_lite(im.text[s - im.t0:f['e'] - im.t0], s)):
            if k > f['n']: break
            if m == 'call' and o[0] == 'd' and '+ 0x' in o and '*' not in o and '[0x' not in o:
                x = int(o.rsplit('+ ', 1)[1].rstrip(']'), 16); out.append((k, 'V%d' % x))
            elif m == 'call' and o in load: out.append((k, 'V%d' % load[o]))
            elif m == 'mov' and ', dword ptr [e' in o and o[0] == 'e' and '[esp' not in o and '*' not in o and ' - ' not in o:
                r = o[:3]; load[r] = int(o.rsplit('+ ', 1)[1].rstrip(']'), 0) if '+ ' in o and o.rsplit('+ ', 1)[1][0].isdigit() else 0; continue
            elif o.startswith('esp, '): pass
            elif m in ('mov', 'push', 'cmp', 'and', 'or', 'test', 'xor'):
                z = o.rsplit(', ', 1)[-1]
                if z[:1].isdigit() or z[:2] == '-0' or z[:2] == '-1':
                    x = int(z, 0) & 0xffffffff
                    if im.lo <= x < im.hi: pass
                    elif 0x3a000000 <= x < 0x4c000000 and not x & 0x7ff or x & 0xffff == 0 and 0xba000000 <= x < 0xcc000000:
                        v = struct.unpack('<f', struct.pack('<I', x))[0]
                        if v != 1: out.append((k, 'F%.6g' % v))
                    elif x not in COMMON and x < 0xfffffff0 : out.append((k, 'K%d' % x))
            if m == 'call': load = {}
            elif o[:3] in load: load.pop(o[:3])
        return out


def truth(A, B):
    """{a: b}: by a string only that function uses on each side, and by the slot in a class table of equal length"""
    def own(P):
        by = collections.defaultdict(set)
        for s, fe in P.feat.items():
            for x in fe:
                if x[0] == 'S' and len(x) > 5: by[x].add(s)
        return {z: next(iter(s)) for z, s in by.items() if len(s) == 1}
    x, y = own(A), own(B); st = collections.defaultdict(collections.Counter)
    for z in x:
        if z in y: st[x[z]][y[z]] += 1
    sa = {a: next(iter(c)) for a, c in st.items() if len(c) == 1}
    inv = collections.Counter(sa.values()); sa = {a: b for a, b in sa.items() if inv[b] == 1}
    c = collections.defaultdict(set); d = collections.defaultdict(set)
    for k in A.rt:
        if k in B.rt and len(A.rt[k]) == len(B.rt[k]):
            for a, b in zip(A.rt[k], B.rt[k]): c[a].add(b); d[b].add(a)
    return sa, {a: next(iter(b)) for a, b in c.items() if len(b) == 1 and len(d[next(iter(b))]) == 1}


class X:
    def __init__(self, A, B, blind=()):
        self.A, self.B = A, B; self.blind = blind = set(blind); n = len(A.F) + len(B.F); df = collections.Counter()
        for P in (A, B):
            for fe in P.feat.values():
                for x in fe: df[x] += 1
        self.w = {x: min(9.0, math.log(n / c)) * {'S': 1.3, 'V': 0.6, 'K': 0.8, 'F': 1.0, 'T': 0.7}.get(x[0], 1.0) for x, c in df.items()}
        self.fa = {a: ({x: c for x, c in fe.items() if x[0] != 'S'} if a in blind else fe) for a, fe in A.feat.items()}
        both = set().union(*A.feat.values()) & set().union(*B.feat.values())
        self.w = {x: (w if x in both else w * 0.35) for x, w in self.w.items()}
        self.ix = collections.defaultdict(list)
        for b, fe in B.feat.items():
            for x in fe: self.ix[x].append(b)
        self.P, self.Q = {}, {}; self.info = {}; self.G = {}; self.why = {}
        self.slot = collections.defaultdict(collections.Counter)
        for k in A.rt:
            if k in B.rt and len(A.rt[k]) == len(B.rt[k]):
                for a, b in zip(A.rt[k], B.rt[k]):
                    if a not in blind: self.slot[a][b] += 1
        self.vote, self.va, self.vb = {}, {}, {}
        self.lw = lambda c: max(0.4, min(7.0, math.log(n / 2 / max(1, c))))

    def globals(self):
        c = collections.defaultdict(collections.Counter)
        for a, b in self.P.items():
            x, y = self.A.glob[a], self.B.glob[b]
            if x and y and len(x) * len(y) <= 900:
                for p in x:
                    for q in y: c[p][q] += 1.0 / max(len(x), len(y)) ** 0.5
        self.G = {}; inv = {}
        for p, t in c.items():
            u = self.A.users[p]; best = None
            for q, m in t.most_common(4):
                s = 2 * sum(1 for a in u if self.P.get(a) in self.B.users[q]) / (sum(a in self.P for a in u) + sum(b in self.Q for b in self.B.users[q]))
                if best is None or s > best[0]: best = (s, q)
            if best[0] >= 0.5 and (best[1] not in inv or inv[best[1]][0] < best[0]):
                if best[1] in inv: del self.G[inv[best[1]][1]]
                self.G[p] = best[1]; inv[best[1]] = (best[0], p)
        self.GI = {q: p for p, q in self.G.items()}
        self.tslot = collections.defaultdict(collections.Counter)
        for p, q in self.G.items():
            L, M = self.A.tab.get(p), self.B.tab.get(q)
            if L and M and len(L) == len(M):
                for a, b in zip(L, M):
                    if a not in self.blind: self.tslot[a][b] += 1

    def score(self, a, b, full=False):
        A, B = self.A, self.B; f, g = self.fa[a], B.feat[b]; w = self.w; hit = miss = 0.0; ev = collections.Counter()
        for x, n in f.items():
            m = min(n, g.get(x, 0)); z = w[x]
            if m: hit += z * (1 + 0.3 * min(m - 1, 3)); ev[x[0]] += 1
            if n > m: miss += z * (0.3 if m else 1.0) * (0.5 if x[0] in 'KT' else 1)
        for x, n in g.items():
            if x not in f and not (a in self.blind and x[0] == 'S'): miss += w[x] * (0.5 if x[0] in 'KT' else 1)
        # callees and callers, only those already paired
        ca, cb = set(A.call[a]), set(B.call[b])
        for x in ca:
            y = self.P.get(x)
            if y is not None:
                z = self.lw(len(A.callers[x]))
                if y in cb: hit += z; ev['c'] += 1
                else: miss += 0.7 * z
        for y in cb:
            x = self.Q.get(y)
            if x is not None and x not in ca: miss += 0.7 * self.lw(len(B.callers[y]))
        ra, rb = A.callers.get(a, ()), B.callers.get(b, ())
        k = [self.P[x] in rb for x in ra if x in self.P]; h = sum(k)
        if k: z = 3.0 * min(3, h); hit += z; miss += min(9, 2.0 * (len(k) - h)); ev['r'] += h
        k = sum(1 for y in rb if y in self.Q and self.Q[y] not in ra); miss += min(6, 1.2 * k)
        for p in A.glob[a]:
            q = self.G.get(p)
            if q is not None:
                z = 0.6 * self.lw(len(A.users[p]))
                if q in B.glob[b]: hit += z; ev['g'] += 1
                else: miss += 0.5 * z
        for t, z in ((self.slot, 10.0), (self.tslot, 6.0)):
            c = t.get(a)
            if c:
                if c.get(b): hit += z * c[b] / sum(c.values()); ev['t'] += 1
                else: miss += z * 0.6
        n = self.vote.get((a, b), 0); x, y = self.va.get(a, 0), self.vb.get(b, 0)
        if n: hit += min(14, 3 * n ** 0.5) * n / max(x, y); ev['v'] = n
        if x >= 3 and n < 0.3 * x: miss += min(8, x - n)
        if y >= 3 and n < 0.3 * y: miss += min(8, y - n)
        i, j = A.r[a], B.r[b]; o = 0
        for d in (1, -1):
            x = A.l[i + d] if 0 <= i + d < len(A.l) else None; y = B.l[j + d] if 0 <= j + d < len(B.l) else None
            if x in self.P:
                e = self.P[x]; r = (B.r[e] - j) * d
                if r == 1: o += 1
                elif 1 < r <= 4: o += 0.5
        if o: hit += 3.0 * o; ev['o'] += 1
        s, t = A.F[a]['code'], B.F[b]['code']; r = min(s, t) / max(s, t); z = 0.0
        if r < 0.5: miss += 6 * (0.5 - r) * 2
        S = 2 * hit / (2 * hit + miss + 2.0)
        return (S, hit, miss, ev) if full else (S, hit)

    def cands(self, a):
        A, B = self.A, self.B; c = collections.Counter()
        for x in self.fa[a]:
            L = self.ix.get(x, ())
            if len(L) <= 40:
                for b in L: c[b] += self.w[x]
        for y in A.callers.get(a, ()):
            q = self.P.get(y)
            if q is not None and len(B.call[q]) <= 150:
                for b in set(B.call[q]): c[b] += 1 + self.vote.get((a, b), 0) * 2
        for x in set(A.call[a]):
            q = self.P.get(x)
            if q is not None and len(B.callers[q]) <= 40:
                for b in B.callers[q]: c[b] += self.lw(len(B.callers[q]))
        for p in A.glob[a]:
            q = self.G.get(p)
            if q is not None and len(B.users[q]) <= 30:
                for b in B.users[q]: c[b] += 2
        for t in (self.slot, self.tslot):
            for b in t.get(a, ()): c[b] += 20
        i = A.r[a]
        for d in (1, -1):
            for k in (1, 2, 3):
                if 0 <= i + d * k < len(A.l) and A.l[i + d * k] in self.P:
                    j = B.r[self.P[A.l[i + d * k]]]
                    for m in (1, 2, 3, 4):
                        if 0 <= j - d * m < len(B.l): c[B.l[j - d * m]] += 2 - 0.3 * abs(m - k)
                    break
        return [b for b, _ in c.most_common(40) if b in B.F and b not in B.th]

    def votes(self):
        """callees at the same place between the same anchors of paired functions"""
        self.vote = collections.Counter(); self.va = collections.Counter(); self.vb = collections.Counter()
        for a, b in self.P.items():
            x = [z if isinstance(z, str) else ('p', self.P[z]) if z in self.P else ('?',) for z in self.A.seq[a]]
            y = [z if isinstance(z, str) else ('p', z) if z in self.Q else ('?',) for z in self.B.seq[b]]
            if not x or not y or len(x) > 600 or len(y) > 900: continue
            for i, j, n in difflib.SequenceMatcher(None, x, y, False).get_matching_blocks():
                for k in range(n):
                    p, q = self.A.seq[a][i + k], self.B.seq[b][j + k]
                    if isinstance(p, int): self.vote[p, q] += 1; self.va[p] += 1; self.vb[q] += 1

    def gaps(self):
        """Runs of unpaired functions between the same paired neighbors, aligned in order by size and features. This is all
        there is for families of drawing routines that nothing but a data table names."""
        A, B = self.A, self.B; n = 0; i = 0; la, lb = A.l, B.l; skipa = lambda a: a in A.th; new = []
        while i < len(la):
            if la[i] in self.P or skipa(la[i]): i += 1; continue
            j = i
            while j < len(la) and la[j] not in self.P and not skipa(la[j]) and j - i < 400: j += 1
            X = la[i:j]; p = self.P.get(la[i - 1]) if i else None; q = self.P.get(la[j]) if j < len(la) else None; runs = []
            if p is not None:
                k = B.r[p] + 1; Y = []
                while k < len(lb) and lb[k] not in self.Q and len(Y) < 400: Y.append(lb[k]); k += 1
                if k < len(lb) and lb[k] == q: runs = [(Y, 2)]
                elif Y: runs.append((Y[:len(X) * 2 + 4], 1))
            if q is not None and not (runs and runs[0][1] == 2):
                k = B.r[q] - 1; Y = []
                while k >= 0 and lb[k] not in self.Q and len(Y) < 400: Y.append(lb[k]); k -= 1
                if Y: runs.append((Y[:len(X) * 2 + 4][::-1], -1))
            best = None
            for Y, how in runs:
                W = [[0.0] * (len(Y) + 1) for _ in range(len(X) + 1)]; T = {}
                for u in range(len(X) - 1, -1, -1):
                    for v in range(len(Y) - 1, -1, -1):
                        T[u, v] = t = self.near(X[u], Y[v]); W[u][v] = max(W[u + 1][v], W[u][v + 1], t + W[u + 1][v + 1] if t > 0 else 0)
                if best is None or W[0][0] > best[0]: best = (W[0][0], W, T, Y, how)
            if best and best[0] > 0:
                _, W, T, Y, how = best; u = v = 0
                while u < len(X) and v < len(Y):
                    if T[u, v] > 0 and abs(W[u][v] - T[u, v] - W[u + 1][v + 1]) < 1e-9: new.append((X[u], Y[v], T[u, v], how, len(X) == len(Y))); u += 1; v += 1
                    elif W[u][v] == W[u + 1][v]: u += 1
                    else: v += 1
            i = j
        self.gap = {}
        for a, b, t, how, same in sorted(new, key=lambda z: -z[2]):
            if a not in self.P and b not in self.Q: self.P[a] = b; self.Q[b] = a; self.info[a] = (min(1, t + 0.4), 3.0, 0.0); self.gap[a] = (how, same, t)
        return len(self.gap)

    def near(self, a, b):
        f, g = self.A.F[a], self.B.F[b]
        if b in self.B.th: return -1
        S, hit, miss, ev = self.score(a, b, True); r = min(f['code'], g['code']) / max(f['code'], g['code'])
        return 0.6 * (r - 0.55) + 0.5 * (S - 0.45) * min(1, (hit + miss) / 12) + (0.1 if f['h'] == g['h'] else 0)

    def run(self, say=print):
        t0 = time.time(); A, B = self.A, self.B; self.vote = collections.Counter(); self.va = {}; self.vb = {}; todo = [a for a in A.l if a not in A.th]
        for r in range(14):
            bar = (9.0, 7.0, 6.0, 5.0, 4.5, 4.0, 3.5, 3.0, 3.0, 3.0)[min(r, 9)]; best = {}; back = {}
            self.globals()
            if r: self.votes()
            for a in todo:
                L = []
                for b in self.cands(a):
                    S, h = self.score(a, b); h += min(4, 1.5 * self.vote.get((a, b), 0)); L.append((S * min(1, h / 12) ** 0.5 + (0.06 if self.P.get(a) == b else 0), S, h, b))
                L.sort(reverse=True)
                if not L: continue
                k, S, h, b = L[0]; m = k - (L[1][0] if len(L) > 1 else 0); best[a] = (b, k, S, h, m)
                for z, _, _, y in L[:6]:
                    if y not in back or z > back[y][0]: back[y] = (z, a, back[y][0] if y in back else 0)
                    elif z > back[y][2]: back[y] = (back[y][0], back[y][1], z)
            P = {}; Q = {}; self.info = {}
            for a, (b, k, S, h, m) in best.items():
                if back[b][1] != a: continue
                m = min(m, k - back[b][2])
                if h >= bar and S >= 0.45 and m >= 0.04: P[a] = b; Q[b] = a; self.info[a] = (S, h, m)
            was = self.P; self.P, self.Q = P, Q; self.gap = {}
            if r >= 5: self.gaps()
            ch = sum(P.get(a) != b for a, b in was.items()) + sum(a not in was for a in P); say('  round %d: %d pairs, %d changed, %.0fs' % (r, len(P), ch, time.time() - t0), flush=True)
            if r > 8 and ch < 80: break
        self.out = {}
        for a, b in self.P.items():
            S, h, m = self.info[a]; ev = self.score(a, b, True)[3]
            G = 'certain' if h >= 14 and S >= 0.7 and m >= 0.15 and len(ev) >= 2 else 'likely' if h >= 7 and S >= 0.6 and m >= 0.08 else 'uncertain'
            if a in self.gap:
                how, same, t = self.gap[a]; G = 'likely' if how == 2 and same and t > 0.1 else 'uncertain'; ev['between' if how == 2 else 'beside'] = 1
            self.out[a] = (b, G, S, m, h, ' '.join('%s%d' % kv for kv in sorted(ev.items())))
        return self


def test(A, B):
    sa, rt = truth(A, B); dis = [a for a in sa if a in rt and sa[a] != rt[a]]; tr = dict(rt); tr.update(sa)
    for a in dis: del tr[a]
    tr = {a: b for a, b in tr.items() if a not in A.th}
    print('known: %d by own strings, %d by table slot, %d both, %d disagree' % (len(sa), len(rt), len(set(sa) & set(rt)), len(dis)))
    ks = sorted(tr); random.Random(120).shuffle(ks); res = {}
    from multiprocessing import get_context
    with get_context('fork').Pool(4) as p: 
        for r in p.imap(_one, [(ks[k::5]) for k in range(5)]): res.update(r)
    wrong = []
    for nm, K in (('strings', [a for a in ks if a in sa]), ('table slot', [a for a in ks if a in rt]), ('all', ks), ('all, 100+ bytes', [a for a in ks if A.F[a]['code'] >= 100])):
        got = [a for a in K if a in res]; line = '%-16s n %d recall %.1f%% precision %.1f%%' % (nm, len(K), 100 * sum(res[a][0] == tr[a] for a in got) / len(K), 100 * sum(res[a][0] == tr[a] for a in got) / max(1, len(got)))
        for G in ('certain', 'likely', 'uncertain'):
            q = [a for a in got if res[a][1] == G]; line += '  %s %d/%d' % (G, sum(res[a][0] == tr[a] for a in q), len(q))
        print(line)
    for a in ks:
        if a in res and res[a][0] != tr[a]: print('  wrong %08x -> %08x, known %08x %s' % (a, res[a][0], tr[a], res[a][1:]))


def _one(S):
    x = X(_A, _B, blind=S).run(say=lambda *a, **k: None)
    return {a: x.out[a] for a in S if a in x.out}


if __name__ == '__main__':
    a, b = sys.argv[1:3]; _A, _B = Prog(a), Prog(b)
    if '--test' in sys.argv: test(_A, _B)
    else:
        x = X(_A, _B).run(); pickle.dump(x.out, open(os.path.join(OUT, 'xpairs-%s-%s.pkl' % (a, b)), 'wb'), 4)
        c = collections.Counter(); z = collections.Counter()
        for s, o in x.out.items(): c[o[1]] += 1; z[o[1]] += _A.F[s]['e'] - s
        print(a, b, 'functions', len(_A.F), len(_B.F), dict(c), 'bytes of A', dict(z), 'of', sum(f['e'] - s for s, f in _A.F.items()))
        sa, rt = truth(_A, _B); print('pairs by strings kept %d of %d, by slot %d of %d' % (sum(x.P.get(p) == q for p, q in sa.items()), len(sa), sum(x.P.get(p) == q for p, q in rt.items()), len(rt)))
