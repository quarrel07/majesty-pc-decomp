#!/usr/bin/env python3
"""Which original object each piece of code of Majesty Gold HD, 2018 (1.5.2.28-gog) came from: config/1.5.2.28-gog/objects.tsv.

    python3 tools/objmap9.py [--write]      (without --write: only what it finds)

The program shows by itself (MEASURED): LINK took 200 objects from the command line (their code ends at 00539ef6, where the jumps to the imports begin), then
objects of a library of the game's own (0053a020 to 006ed7ec), Microsoft's runtime library, and in a second round one more object (006eed80).
The same three groups as in the older versions: obj000 to obj199, obj200 and later, obj538.
INFERRED: which object a function is of. The functions that config/1.5.2.28-gog/pairs.txt pairs with 1.0.0.4 bring their object's name along; each object
stands where its largest cluster of functions stands, and the largest set of functions (by bytes) that keeps that order gives each object's place. A function
paired with an object out of its place is a copy LINK kept from another object (a template), or a wrong pair. Between the last sure function of an
object and the first of the next lie functions that no pair names: they go to the object before (column `open`: bytes that could be either's).
Objects new since 1.0.0.4 have no name of their own here: their code is counted to a neighbor."""
import bisect, os, re, struct, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import tables
from v9 import V, TOOLS, at
CFG = os.path.join(ROOT, 'config', V)
GROUPS = [('command line', at(0x401000), at(0x539ef6)), ('library', at(0x53a020), at(0x6ed7ec)), ('second round', at(0x6eed80), at(0x6eee22))]
FUNCLETS, INITS, INITS_END = (at(0x6eee30), at(0x742006)), at(0x742010), at(0x74cefd)
TABLE = (at(0x74d690), at(0x74dc78))                 # .CRT$XCU: the C++ initializers, in the order of the objects
LATE = 'obj538' if V not in TOOLS else None      # (the object of the second round)
rows = lambda p: [l.rstrip('\n').split('\t') for l in open(p) if l[0] != '#']


def chain(items):
    """the heaviest part of [(address, object's number, weight)], sorted by address, whose numbers never fall"""
    best, back, tree = {}, {}, {}
    n = max(i for _, i, _ in items) + 2
    def upd(i, v):
        i += 1
        while i <= n:
            if tree.get(i, (0, None))[0] < v[0]: tree[i] = v
            i += i & -i
    def get(i):
        i += 1; r = (0, None)
        while i > 0:
            if tree.get(i, (0, None))[0] > r[0]: r = tree[i]
            i -= i & -i
        return r
    top = (0, None)
    for k, (a, i, w) in enumerate(items):
        s, p = get(i); back[k] = p; v = (s + w, k); upd(i, v)
        if v[0] > top[0]: top = v
    out, k = [], top[1]
    while k is not None: out.append(items[k]); k = back[k]
    return out[::-1]


def find():
    import match
    img = match.Image(os.path.join(ROOT, 'game', V, 'restored.exe'))
    order = [r[0] for r in rows(os.path.join(ROOT, 'config', '1.0.0.4', 'objects.tsv'))]; num = {o: i for i, o in enumerate(order)}
    funcs = sorted(int(r[0], 16) for r in rows(os.path.join(CFG, 'code_map.txt')) if r[2] == 'game')
    pairs = [(int(r[2], 16), num[r[8]], int(r[3] or 1) * (3 if 'bytes' in r[7] or r[4] == 'identical' else 2 if r[5] == 'certain' else 1)) for r in rows(os.path.join(CFG, 'pairs.txt')) if r[8] in num]
    pairs.sort(); out = []
    # the order of the objects: each stands where its largest cluster of functions stands (the library's objects came in another order than in 1.0.0.4)
    where = {}
    for i in {p[1] for p in pairs}:
        run = best = None
        for a in [p[0] for p in pairs if p[1] == i]:
            run = [run[0], a, run[2] + 1] if run and a - run[1] < 0x2800 else [a, a, 1]
            if best is None or run[2] >= best[2]: best = run
        where[i] = best[0]
    rank = {i: k for k, i in enumerate(sorted(where, key=where.get))}; back = {k: i for i, k in rank.items()}
    for g, (name, lo, hi) in enumerate(GROUPS):
        if g == 2: out.append([LATE, lo, hi, 0]); continue
        L = [(a, back[k], w) for a, k, w in chain([(p[0], rank[p[1]], p[2]) for p in pairs if lo <= p[0] < hi and lo <= where[p[1]] < hi])]
        spans = []
        for a, i, w in L:
            if spans and spans[-1][0] == i: spans[-1][2] = a
            else: spans.append([i, a, a])
        for k, (i, a, b) in enumerate(spans):
            start = lo if k == 0 else a; end = spans[k + 1][1] if k + 1 < len(spans) else hi
            nxt = funcs[bisect.bisect_right(funcs, b)] if bisect.bisect_right(funcs, b) < len(funcs) else hi
            out.append([order[i], start, end, max(0, end - nxt) if k + 1 < len(spans) else 0])
    # funclets: a function pushes the place of its handler, the last of its own; both stand in the order of the objects
    own = []
    code = img.read(0x401000, 0x6eee22 - 0x401000); starts = [o[1] for o in out]
    for m in re.finditer(rb'\x68', code):
        k = m.start()
        if k + 5 > len(code): break
        t = struct.unpack_from('<I', code, k + 1)[0]
        if FUNCLETS[0] <= t < FUNCLETS[1]: own.append((t, bisect.bisect_right(starts, 0x401000 + k) - 1, 1))
    fl = sorted(set(own)); keep = chain(fl); lost = len(fl) - len(keep)
    after = lambda x: (x + 15) & ~15
    fstarts = sorted(int(r[0], 16) for r in rows(os.path.join(CFG, 'code_map.txt')) if r[2] == 'funclet')
    xs, prev = {}, None
    for t, i, _ in keep:
        if prev is None: xs[i] = FUNCLETS[0]
        elif i != prev[1]: xs[i] = next(s for s in fstarts[bisect.bisect_right(fstarts, prev[0]):] if s % 16 == 0)
        prev = (t, i)
    # initializers: by the pairs, in the table's order; the functions behind the table's last are those that run at the end
    init = [img.u32(a) for a in range(*TABLE, 4)]; assert init == sorted(init) and init[0] == INITS
    idx = {o[0]: k for k, o in enumerate(out)}
    ip = chain([(a, idx[order[i]], w) for a, i, w in pairs if a in set(init) and order[i] in idx] or [(INITS, 0, 1)])
    ys = {}
    for a, i, _ in ip: ys.setdefault(i, a)
    return img, out, xs, ys, init, lost, len(fl)


def main(argv):
    img, out, xs, ys, init, lost, n = find()
    T = ['# object\tcode start\tcode end\topen\tfirst funclet\tfirst initializer\tgroup\tfile of src/, for an object without code  (tools/objmap9.py; objects by their names in 1.0.0.4, in link order. INFERRED but for the groups)']
    for k, (o, a, b, op) in enumerate(out):
        g = next(x[0] for x in GROUPS if x[1] <= a < x[2])
        T.append('%s\t%08x\t%08x\t%d\t%s\t%s\t%s' % (o, a, b, op, '%08x' % xs[k] if k in xs else '', '%08x' % ys[k] if k in ys else '', g))
    print('objmap9: %d objects; %d bytes of %d could be the next object\'s; %d of %d handlers out of order; %d objects with funclets, %d with initializers' %
          (len(out), sum(o[3] for o in out), sum(o[2] - o[1] for o in out), lost, n, len(xs), len(ys)))
    if '--write' in argv: tables.save(os.path.join(CFG, 'objects.tsv'), '\n'.join(T) + '\n')


if __name__ == '__main__': main(sys.argv[1:])
