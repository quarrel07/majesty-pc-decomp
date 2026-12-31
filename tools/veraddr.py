#!/usr/bin/env python3
"""Where the things the source names stand in a later version.

    python3 tools/veraddr.py VERSION               writes config/VERSION/addresses.tsv
    python3 tools/veraddr.py VERSION --values      a Gold program's config/VERSION/values.tsv, from the version before it
    python3 tools/veraddr.py VERSION --compiled F  also takes what the functions compiled for VERSION show (F: the results
                                                   tools/match.py --version VERSION --save F wrote)

The addresses in src/ (FUNCTION marks, AT lines, names like FUN_00430070 and g_0063d123) are 1.0.0.4's for good: they are the
names of the things, not their places. address(VERSION) -> {1.0.0.4 address: VERSION's} is the only way from one to the other.
Functions come from config/VERSION/pairs.txt; config/VERSION/addresses.tsv holds the rest and wins over it. Its rows:
  data      the address that paired functions use at the same instruction; grade 'votes N/M' (M = all that use it)
  between   data no paired function uses, between two such places that moved by the same distance
  library   runtime library code: the code maps' one row of that name in each version, else a pair of tools/verpair.py
  compiled  a name no other row places: functions compiled for VERSION whose bytes are all right but for it agree on this place
  through   AutoMenu's second build: the place found over 1.0.0.26, where that has the better evidence
  later     (first column v26_...) a function 1.0.0.4 does not have, by the version that names it (tools/versrc.py)
  carried   from 1.0.0.26's own place (a Gold program's: from 1.0.0.28's or 1.1.0.11's; 1.5.1.2's: from 1.1.0.11-gold's), which its build proves, over their pairs: a function, or the data
            their paired functions use at the same instruction ('between' as above); wins over the pair with 1.0.0.4
  hand      written by hand (kept when the file is written again; the last column says why)
  gone      (place '-', first column v26_...) by hand too: VERSION does not have that function; the last column says how that is known
A name without a row has no place in VERSION, and a function that uses it is never a match there."""
import bisect, collections, json, os, re, sys
import match, srcfiles, tables

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
OLD = '1.0.0.4'
NAMED = re.compile(r'(?<![0-9A-Za-z])(?:\w*_|0x)([0-9a-fA-F]{8})(?![0-9A-Za-z])')


def tsv(v, name):
    p = os.path.join(ROOT, 'config', v, name)
    return [l.rstrip('\n').split('\t') for l in open(p) if l[0] != '#' and l.strip()] if os.path.exists(p) else []


def address(v):
    """{1.0.0.4 address: its address in VERSION}; None for 1.0.0.4 itself (every address is its own)"""
    if v == OLD:
        return None
    out = {int(r[0], 16): int(r[2], 16) for r in tsv(v, 'pairs.txt') if r[0] and r[2]}
    out.update((int(r[0], 16), int(r[1], 16)) for r in tsv(v, 'addresses.tsv') if not r[0].startswith('v') and r[1] != '-')
    return out


def named():
    """every address the source, the class map's vtables and standins.py's names hold"""
    out = set()
    for f in match.game_sources(('',)):
        out.update(int(a, 16) for a in NAMED.findall(re.sub(r'\bv\d+ 0x\w+|\w*_v\d+_\w+', '', open(f, encoding='latin-1').read())))   # not the later versions' own
    out.update(int(r[2], 16) for r in tsv(OLD, 'classes.tsv') if len(r) > 3 and r[2])
    return out


def tagged_names(w='1.0.0.26'):
    """{'v26_004c9970': 0x4c9970}: everything the source names by 1.0.0.26 (or by a later version up to W), with its place in W"""
    if w != '1.0.0.26':
        from versrc import TAGS
        out = {r[0]: int(r[1], 16) for r in tsv(w, 'addresses.tsv') if r[0].startswith('v') and r[1] != '-'}
        tag = next(t for t, x in TAGS.items() if x == w)
        for dp, _, fs in os.walk(os.path.join(ROOT, 'src')):
            for f in fs:
                for a, b in re.findall(r'(?:FUNCTION|AT) %s 0x([0-9a-fA-F]{8})|_%s_([0-9a-fA-F]{8})' % (tag, tag), '%s\n' % (srcfiles.address(os.path.join(dp, f)) or f) + open(os.path.join(dp, f), encoding='latin-1').read()):
                    out['%s_%08x' % (tag, int(a or b, 16))] = int(a or b, 16)
        return out
    out = {}
    for f in match.game_sources(('',)):
        for a, b in re.findall(r'(?:FUNCTION|AT) v26 0x([0-9a-fA-F]{8})|_v26_([0-9a-fA-F]{8})', '%s\n' % (srcfiles.address(f) or os.path.basename(f)) + open(f, encoding='latin-1').read()):
            out['v26_%08x' % int(a or b, 16)] = int(a or b, 16)
    return out


def tagged(v):
    """{'v26_004c9970': (its place in VERSION, evidence)} for the functions the source names by a later version than 1.0.0.4
    but earlier than VERSION, through the pairs of those two (build/functions/pairs-A-B.pkl), over a third version if need be"""
    import pickle, verfuncs
    from versrc import TAGS, AUTOMENU, PARTS, number
    def before(a, b):           # (AutoMenu's names are its own two builds'; its second build has 1.0.0.26's too)
        if a in PARTS: return a in AUTOMENU and b in AUTOMENU and list(AUTOMENU).index(a) < list(AUTOMENU).index(b)
        return number(a) <= number(b) if b in PARTS else number(a) < number(b)
    def pairs(a, b):
        p = os.path.join(verfuncs.OUT, 'pairs-%s-%s.pkl' % (a, b))
        if not os.path.exists(p): return None
        d = pickle.load(open(p, 'rb'))
        return d.out if hasattr(d, 'out') else d.get('out', d)
    want = set()
    for f in match.game_sources(('',), v):
        want.update(re.findall(r'(?:FUNCTION|AT) (v\d+) 0x([0-9a-fA-F]{8})|_(v\d+)_([0-9a-fA-F]{8})', open(f, encoding='latin-1').read()))
    out, votes = {}, {}
    for t, a, t2, a2 in want:
        if (t or t2) not in TAGS: continue          # (v1524, v1528: only the one it is named by has it)
        w, x = TAGS[t or t2], int(a or a2, 16)
        if not before(w, v): continue
        for way in [[w, v]] + [[w, m, v] for m in TAGS.values()]:
            steps = [pairs(*z) for z in zip(way, way[1:])]
            if None in steps: continue
            y, g = x, []
            for s in steps:
                r = s.get(y) if y is not None else None
                y = r[0] if r else None; g.append(r[1] if r else 'none')
            if y is not None: out['%s_%08x' % (t or t2, x)] = (y, 'paired, ' + ', '.join(g))
            break
        if v in PARTS and '%s_%08x' % (t or t2, x) not in out and pairs(w, v):         # data: what paired functions use at the same instruction
            if w not in votes:
                import verpair
                votes[w] = verpair.Pairing(w, v)
                for a_, r in pairs(w, v).items(): votes[w].P[a_] = r[0]; votes[w].Q[r[0]] = a_
                votes[w].votes()
            c = votes[w].D.get(x)
            if c and 2 * c.most_common(1)[0][1] > sum(c.values()): out['%s_%08x' % (t or t2, x)] = (c.most_common(1)[0][0], 'votes %d/%d' % (c.most_common(1)[0][1], sum(c.values())))
    return out


GRADE = {'certain': 0, 'likely': 1, 'uncertain': 3}
SAME = {'identical': 0, 'const': .5, 'stack': .5, 'registers': .5, 'order': .5}


def through(mid, v, want):
    """{1.0.0.4 address: (VERSION's, evidence)} by way of MID, a version nearer to VERSION than 1.0.0.4 is: the functions whose
    pairs over MID are better than the direct one, and the data of WANT that both steps place"""
    import pickle, verfuncs, verpair
    d = pickle.load(open(os.path.join(verfuncs.OUT, 'pairs-%s-%s.pkl' % (mid, v)), 'rb'))
    d = d.out if hasattr(d, 'out') else d.get('out', d)
    price = lambda grade, kind: GRADE.get(grade, 4) + SAME.get(kind, 1)
    one, two = ({int(r[0], 16): (int(r[2], 16), price(r[5], r[4])) for r in tsv(x, 'pairs.txt') if r[0] and r[2]} for x in (mid, v))
    way = {}
    for x, (y, c) in one.items():
        if y in d: way[x] = (d[y][0], max(c, price(d[y][1], d[y][2])), d[y][1])
    out, taken = {}, {}
    for x in sorted(set(way) | set(two), key=lambda x: min(way.get(x, (0, 9))[1], two.get(x, (0, 9))[1])):
        # each place goes to the name with the best evidence for it
        for t, c, g in sorted([z for z in ((way[x] if x in way else None), (two[x] + ('',) if x in two else None)) if z], key=lambda z: (z[1], z[2] == '')):
            if t not in taken:
                taken[t] = x
                if x not in two or two[x][0] != t: out[x] = (t, 'over %s, %s' % (mid, g or 'direct'))
                break
    p = verpair.Pairing(mid, v)
    for a, r in d.items(): p.P[a] = r[0]; p.Q[r[0]] = a
    p.votes()
    at = address(mid)
    for x in want:
        c = p.D.get(at.get(x))
        if c and x not in one:
            (t, n), m = c.most_common(1)[0], sum(c.values())
            if 2 * n > m: out[x] = (t, 'over %s, votes %d/%d' % (mid, n, m))
    return out


VIA = {'1.0.0.28-gold': '1.0.0.28', '1.1.0.11-gold': '1.1.0.11', '1.5.1.2': '1.1.0.11-gold', '1.5.1.1': '1.5.1.2',
       'automenu-gold': 'automenu-expansion'}      # the later version whose places its build has proven (else 1.0.0.26)


def via(v):
    return VIA.get(v, '1.0.0.26')


STEPS = {'1.0.0.28': ['1.0.0.28'], '1.1.0.7': ['1.1.0.7'], '1.1.0.11': ['1.1.0.7', '1.1.0.11'],
         '1.0.0.28-gold': ['1.0.0.28-gold'], '1.1.0.11-gold': ['1.1.0.11-gold'], '1.5.1.2': ['1.5.1.2'], '1.5.1.1': ['1.5.1.1'],
         'automenu-gold': ['automenu-gold']}          # via(v), then these


def lacks(v):
    """the tables of pairs that Carry(V) needs and nobody has made (tools/verpair.py). For a part of the engine only (AutoMenu): it is built without them, they
    only save it the search for some copies; a version of the game stops, as before"""
    import verfuncs
    from versrc import PARTS
    way = [via(v)] + STEPS.get(v, []); return [n for n in ('pairs-%s-%s.pkl' % x for x in zip(way, way[1:])) if v in PARTS and not os.path.exists(os.path.join(verfuncs.OUT, n))]


class Carry:
    """carry(address in via(VERSION)) -> (address in VERSION, evidence) or None"""
    def __init__(self, v, objects=True):
        import pickle, verfuncs
        import versrc
        self.via = via(v); self.steps, a = [], self.via; self.shift = None
        if versrc.LIKE.get(v) == self.via:              # (the same program but for a few functions: tools/vershift.py)
            from vershift import Shift
            self.shift, self.by_object = Shift(v), {}; return
        for b in STEPS[v]:
            d = pickle.load(open(os.path.join(verfuncs.OUT, 'pairs-%s-%s.pkl' % (a, b)), 'rb'))
            D = sorted(d['D'].items())      # (only two neighbors that moved alike place what lies between)
            near = [t for i, t in enumerate(D) if any(0 <= j < len(D) and D[j][1] - D[j][0] == t[1] - t[0] for j in (i - 1, i + 1))]
            self.steps.append((d['out'], d['D'], [x for x, _ in near], near)); a = b
        self.by_object = self.objects(v) if objects else {}

    def objects(self, v):
        """{function of via(VERSION): VERSION's} where the two versions' same object (config/VERSION/sources.tsv, its last column) has
        runs of the same functions: a repeated shape is paired inside its own object, never with a twin's in another"""
        import difflib, verfuncs
        F, G = (verfuncs.load(x)['F'] for x in (self.via, v)); fa, fb = (sorted(s for s, f in x.items() if f['kind'] != 'funclet') for x in (F, G))
        rows, out = {r[0]: r for r in tsv(self.via, 'sources.tsv')}, {}
        for r in tsv(v, 'sources.tsv'):
            o = rows.get(r[6].split(' ')[1]) if len(r) > 6 and r[6].startswith(self.via + ' ') else None
            if not o: continue
            x, y = (l[bisect.bisect_left(l, int(s, 16)):bisect.bisect_left(l, int(e, 16))] for l, s, e in ((fa, o[2], o[3]), (fb, r[2], r[3])))
            for key in 'hS':
                m = difflib.SequenceMatcher(None, [F[a][key] if key == 'h' else tuple(F[a][key]) for a in x], [G[b][key] if key == 'h' else tuple(G[b][key]) for b in y], autojunk=False)
                for i, j, n in m.get_matching_blocks():
                    for k in range(n): out.setdefault(x[i + k], y[j + k])
        return out

    def __call__(self, x):
        if self.shift: x = self.shift(x); return (x, 'moved with its neighbors') if x is not None else None
        if x in self.by_object: return self.by_object[x], 'in its object'
        why = []
        for out, D, xs, near in self.steps:
            if x in out: x, g = out[x][0], out[x][1]
            elif x in D: x, g = D[x], 'data'
            else:
                i = bisect.bisect_left(xs, x)
                if not 0 < i < len(xs) or near[i - 1][1] - near[i - 1][0] != near[i][1] - near[i][0] or near[i][0] - near[i - 1][0] > 4096: return None
                x, g = x + near[i][1] - near[i][0], 'between'
            why.append(g)
        return x, ', '.join(why)


def values(v):
    """config/VERSION/values.tsv of a Gold program from the version before it: each row's place carried over, else moved as far as
    the nearest placed data with the same bytes (address words aside) in one place only"""
    import struct, verfuncs
    w = via(v); carry = Carry(v); a, b = verfuncs.Image(w), verfuncs.Image(v)
    D = sorted((x, y) for x, y in carry.steps[0][1].items() if x >= a.t1); xs = [x for x, _ in D]
    def like(x, y, n=48):
        p, q = a.bytes(x, n), b.bytes(y, n)
        return len(p) == len(q) and all(s == t or a.lo <= s < a.hi and b.lo <= t < b.hi for (s,), (t,) in
                                        zip(struct.iter_unpack('<I', p[:len(p) & ~3]), struct.iter_unpack('<I', q[:len(q) & ~3])))
    out, left = [], []
    for r in tsv(w, 'values.tsv'):
        x = int(r[1], 16); z = carry(x); i = bisect.bisect_left(xs, x)
        moves = [z[0] - x] if z else sorted({t[1] - t[0] for t in D[max(0, i - 6):i + 6] if like(x, x + t[1] - t[0])})
        if len(moves) == 1 and like(x, x + moves[0], 4): out.append((r[0], x + moves[0], '%s has it at %08x: %s' % (w, x, z[1] if z else 'as far as its neighbors moved, and the same bytes but for pointers')))
        else: left.append(r[0])
    kept = [r for r in tsv(v, 'values.tsv') if r[2].startswith('by reading')]; mine = {r[0] for r in kept}       # (by hand)
    out = [r for r in out if r[0] not in mine] + [(r[0], int(r[1], 16), r[2]) for r in kept]; left = [x for x in left if x not in mine]
    with tables.writing(os.path.join(ROOT, 'config', v, 'values.tsv')) as f:
        f.write('# address in src/\taddress in %s\tevidence  (variables whose values tools/gen_data.py reads and which no row of addresses.tsv places; tools/veraddr.py --values)\n' % v)
        for r in out: f.write('%s\t%08x\t%s\n' % r)
    print('veraddr: %s: %d places of values, without one: %s' % (v, len(out), ' '.join(left) or 'none'))


def main(argv):
    import pickle, verfuncs, verpair
    from versrc import PARTS as AUTOMENU
    v = argv[0]
    import versrc
    if v in versrc.LIKE: raise SystemExit('veraddr: the tables of %s are tools/vershift.py\'s' % v)
    if '--values' in argv: return values(v)
    p = verpair.Pairing(OLD, v)
    done = pickle.load(open(os.path.join(verfuncs.OUT, 'pairs-%s-%s.pkl' % (OLD, v)), 'rb'))
    out = done.out if hasattr(done, 'out') else done['out'] if 'out' in done else done
    for a, r in out.items():
        p.P[a] = r[0]; p.Q[r[0]] = a
    p.votes()
    votes = {x: c for x, c in p.D.items()}
    best = {x: c.most_common(1)[0] + (sum(c.values()),) for x, c in votes.items()}
    sure = sorted((x, y) for x, (y, n, m) in best.items() if n * 2 > m)
    xs = [x for x, _ in sure]
    funcs = {int(r[0], 16) for r in tsv(v, 'pairs.txt') if r[0]}
    lib = []
    for w in (OLD, v):
        d = collections.defaultdict(set)
        for r in tsv(w, 'code_map.txt'):
            if r[2] == 'library' and ':' in r[3]: d[r[3].split(':', 1)[1]].add(int(r[0], 16))
        lib.append({n: min(a) for n, a in d.items() if len(a) == 1})
    lib_at = {a: lib[1][n] for n, a in lib[0].items() if n in lib[1]}
    rows, left = {}, []
    lo, hi = p.ia.t1, p.ia.hi
    want = named()
    # an item the source names inside a run of addresses that all moved alike
    for x in sorted(want | set(lib_at)):
        if x in funcs: continue
        if x in lib_at: rows[x] = (lib_at[x], 'library', 'the one row of its name')
        elif x in p.P: rows[x] = (p.P[x], 'library', 'paired, ' + str(out[x][1]))
        elif lo <= x < hi:
            b = best.get(x)
            if b and b[1] * 2 > b[2]:
                rows[x] = (b[0], 'data', 'votes %d/%d' % b[1:]); continue
            i = bisect.bisect_left(xs, x)
            if 0 < i < len(xs) and sure[i - 1][1] - xs[i - 1] == sure[i][1] - xs[i]:
                rows[x] = (x + sure[i][1] - xs[i], 'between', '%08x and %08x' % (xs[i - 1], xs[i]))
            else: left.append(x)
    if '--compiled' in argv:
        got = collections.defaultdict(collections.Counter)
        for r in json.load(open(argv[argv.index('--compiled') + 1])):
            if r['status'] == 'UNCHECKED':
                for a, t in r.get('unplaced', ()):
                    if isinstance(a, int): got[a][t] += 1      # (a name without an address of 1.0.0.4 is left to the reader)
        # AutoMenu: (functions gone there may stand folded into others with the same code: /OPT:ICF)
        if v in AUTOMENU: funcs = {int(r[0], 16) for r in tsv(v, 'pairs.txt') if r[0] and r[2]}
        for a, c in got.items():
            if a not in rows and a not in funcs and len(c) == 1:
                rows[a] = (next(iter(c)), 'compiled', '%d functions' % sum(c.values()))
    if AUTOMENU.get(v, OLD) != OLD:         # AutoMenu's second build stands nearer to 1.0.0.26 than to 1.0.0.4
        for x, (t, why) in through(AUTOMENU[v], v, want).items():
            if x in funcs or x not in rows or rows[x][1] != 'library': rows[x] = (t, 'through', why)
    later = tagged(v)
    if v in STEPS:
        carry, at, mine = Carry(v), address(carry_from := via(v)), {int(r[0], 16): int(r[2], 16) for r in tsv(v, 'pairs.txt') if r[0] and r[2]}
        im, end = p.ib, verfuncs.Image(carry_from).t1
        for x, y in at.items():
            if x in rows and rows[x][1] == 'library': continue
            z = carry(y)
            # (an address of code stays one: a variable never lands in .text)
            if z and (z[0] < im.t1) == (y < end):
                if mine.get(x) != z[0] and rows.get(x, (0,))[0] != z[0]: rows[x] = (z[0], 'carried', '%08x, %s' % (y, z[1]))
        for t, y in tagged_names(carry_from).items():
            z = carry(y)
            if z: later[t] = (z[0], '%s' % z[1])
    gone = []
    if v in VIA:                        # (what the version before it lacks: gone here too unless a row by hand says otherwise)
        for r in tsv(carry_from, 'addresses.tsv'):
            if r[1] == '-': later.pop(r[0], None); gone.append([r[0], '-', 'gone', '%s does not have it: %s' % (carry_from, r[3])])
        mine_ = {r[0] for r in tsv(v, 'addresses.tsv')}; gone = [r for r in gone if r[0] not in mine_]
    for r in tsv(v, 'addresses.tsv'):
        if r[0].startswith('v'):
            if r[1] == '-': later.pop(r[0], None); gone.append(r)       # (looked for by hand: V does not have it)
            elif r[2] == 'hand': later[r[0]] = (int(r[1], 16), r[3], 'hand')
            continue
        if r[1] == '-':                                 # (by hand: V does not have it, whatever the older builds say)
            rows.pop(int(r[0], 16), None); gone.append(r); continue
        if r[2] == 'hand' or r[2] == 'compiled' and int(r[0], 16) not in rows:
            rows[int(r[0], 16)] = (int(r[1], 16), r[2], r[3])
    with tables.writing(os.path.join(ROOT, 'config', v, 'addresses.tsv')) as f:
        f.write('# 1.0.0.4 address\taddress in %s\tkind\tevidence  (tools/veraddr.py; functions are in pairs.txt)\n' % v)
        for x, r in sorted(rows.items()): f.write('%08x\t%08x\t%s\t%s\n' % ((x,) + r))
        for r in sorted(gone): f.write('\t'.join(r) + '\n')
        for x, r in sorted(later.items()): f.write('%s\t%08x\t%s\t%s\n' % (x, r[0], r[2] if len(r) > 2 else 'later', r[1]))
    n = collections.Counter(r[1] for r in rows.values())
    print('veraddr: %s: %s; %d data addresses of the source without a place' % (v, ', '.join('%s %d' % x for x in sorted(n.items())), len([x for x in left if x not in rows])))
    if '-v' in argv: print(' '.join('%08x' % x for x in left if x not in rows))


if __name__ == '__main__':
    if len(sys.argv) < 2: print(__doc__); sys.exit(2)
    main(sys.argv[1:])
