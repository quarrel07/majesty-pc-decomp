#!/usr/bin/env python3
"""Places of variables of 1.5.2.28-gog out of the static initializers: `gX = MakeId("ATTRIB_X", ..)` stands once in the program, by its text and its numbers, and says where gX lies.

    python3 tools/inits9.py [OUT]        after tools/build9.py; writes OUT (a table) and changes nothing in config/
    python3 tools/inits9.py --apply      the same, and puts the rows into config/1.5.2.28-gog/addresses.tsv 
    python3 tools/inits9.py --test

A compiled .text$yc or .text$yd section whose bytes, texts and known references are right at one free place of the program is taken there, and so are the places of the variables it names;
round by round until nothing is new. A variable for which two sections say different places is left out and printed."""
import collections, os, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import match, objmap9, tables, vc9, versrc
from versions import path
from v9 import V


def key(name):
    """the address and tag in a variable's name, as config/VERSION/addresses.tsv writes it, or None"""
    m = match.ADDR_NAME.search(name) or match.MEMBER_NAME.search(name)
    return ((m.group(2) + '_') if m.group(2) else '') + m.group(1) if m else None


def solve(sections, fits):
    """({section: place}, {key: (place, votes)}, {key: places that disagree}); SECTIONS [(id, [places of its length])], fits(id, place, known) -> {key: address} or None where something is wrong"""
    known, taken, bad = {}, {}, collections.defaultdict(set)
    while True:
        new = 0; asked = collections.defaultdict(list)
        for s, places in sections:
            if s in taken: continue
            hits = [(p, w) for p in places if p not in taken.values() for w in [fits(s, p, known)] if w is not None]
            if len(hits) == 1: asked[hits[0][0]].append((s, hits[0][1]))
        for p, L in asked.items():
            if len(L) != 1: continue
            s, w = L[0]; taken[s] = p; new += 1
            for k, a in w.items():
                if known.setdefault(k, a) != a: bad[k] |= {a, known[k]}
        if not new: return taken, {k: a for k, a in known.items() if k not in bad}, bad


def chain(fits):
    """[(i, j)]: the longest chain through the compiled sections and the program's initializers that keeps the order of both. FITS {(i, j): weight}. LINK lays .text$yc in the order of the objects,
    and an object's own in the order of its text; so two initializers with the same bytes are told apart by their neighbors"""
    cells = sorted(fits, key=lambda c: (c[0], -c[1])); D = {}; tail = []
    for c in cells:
        w, q = max(((D[x][0], x) for x in tail if x[1] < c[1] and x[0] < c[0]), default=(0, None)); D[c] = (w + fits[c], q); tail.append(c)
    c = max(D, key=lambda c: D[c][0], default=None); out = []
    while c is not None: out.append(c); c = D[c][1]
    return out[::-1]


def main(argv):
    if '--test' in argv:
        F = {('a', 1): {'x': 5}, ('b', 1): {'y': 5}, ('b', 2): {'y': 6}, ('c', 2): {'y': 6}, ('c', 3): {'y': 7}}      # (b goes to 2 once a has 1; c's other place asks for another y)
        t, k, b = solve([('a', [1]), ('c', [2, 3]), ('b', [1, 2])], lambda s, p, kn: next((None if any(kn.get(q, a) != a for q, a in w.items()) else w for r, w in F.items() if r == (s, p)), None))
        assert t == {'a': 1, 'b': 2} and not b and k == {'x': 5, 'y': 6}, (t, k, b)
        assert key('?gVZ_00654670@@3IA') == '00654670' and key('_gK_v26_0067f480') == 'v26_0067f480' and key('??0CYString@@QAE@XZ') is None
        assert chain({(0, 1): 1, (1, 0): 1, (1, 2): 1, (2, 2): 1, (2, 3): 2}) == [(0, 1), (1, 2), (2, 3)]
        print('inits9: ok'); return 0
    places, vt, names = versrc.Places(V), match.vtables(V), vc9.names(); img = match.Image(path(V, 'restored.exe')); free = collections.defaultdict(list)
    for l in open(os.path.join(ROOT, 'config', V, 'code_map.txt')):
        c = l.rstrip('\n').split('\t')
        if l[0] != '#' and c[2] == 'game' and objmap9.INITS <= int(c[0], 16) < objmap9.INITS_END: free[int(c[1], 16) - int(c[0], 16)].append(int(c[0], 16))
    folder = os.path.join(ROOT, 'build', 'match-' + V); S, what = [], {}
    import build9
    for f in sorted(os.listdir(folder)):
        if not f.endswith('.obj'): continue
        o = match.read_once(os.path.join(folder, f))
        for i, s in enumerate(o.secs):
            if s[0] in ('.text$yc', '.text$yd'):
                k = f, i + 1; what[k] = o
                S.append((k, [a for a in free.get(len(s[1]), ()) if (a > build9.YC_END_AFTER) == (s[0] == '.text$yd')]))
    memo = {}
    def fits(k, p, known):
        o = what[k]
        if (k, p) not in memo:
            un = []; st, _ = match.compare(o, k[1], p, img, {}, None, names, vt, None, None, places); got = {}
            if st != 'DIFFERENT':
                for off, si, typ in o.secs[k[1] - 1][2]:
                    n = o.syms[si][0]; q = key(n)
                    if q is None or n in names or places(*parts(q)) is not None: continue
                    add = int.from_bytes(o.secs[k[1] - 1][1][off:off + 4], 'little')
                    if typ != 6: continue
                    a = (img.u32(p + off) - add) & 0xffffffff
                    if got.setdefault(q, a) != a: st = 'DIFFERENT'
            memo[k, p] = None if st == 'DIFFERENT' else got
        w = memo[k, p]
        return None if w is None or any(known.get(q, a) != a for q, a in w.items()) else w
    def parts(q): return (int(q[-8:], 16), q[:-9] or None)
    taken, known, bad = solve(S, fits)
    print('%d of %d sections have one place (%d bytes); %d variables get one, %d disagree %s' % (len(taken), len(S), sum(len(what[k].secs[k[1] - 1][1]) for k in taken), len(known), len(bad), dict(bad)))
    by = {q: k for k in taken for off, si, _ in what[k].secs[k[1] - 1][2] for q in [key(what[k].syms[si][0])] if q in known}
    out = next((a for a in argv if a[0] != '-'), os.path.join(ROOT, 'docs', V, 'wait_for_place_o.tsv'))
    rows = ['%s\t%08x\tcompiled\tinitializer at %08x (%s)' % (q, a, taken[by[q]], by[q][0][4:-4]) for q, a in sorted(known.items(), key=lambda x: x[1])]
    with open(out, 'w') as f:
        f.write('# Places of variables that static initializers prove (tools/inits9.py), as rows of config/%s/addresses.tsv; `tools/inits9.py --apply` puts them in\n# 1.0.0.4 address	address in %s	kind	evidence\n' % (V, V) + '\n'.join(rows) + '\n')
    if '--apply' in argv:
        p = os.path.join(ROOT, 'config', V, 'addresses.tsv'); t = open(p).read()
        tables.save(p, t.rstrip('\n') + '\n' + '\n'.join(rows) + '\n')
    return 0


if __name__ == '__main__': sys.exit(main(sys.argv[1:]))
