#!/usr/bin/env python3
"""The 1.0.0.4 source in a later version's build: which of the functions its build compiled from src/, unchanged, are the later
version's too, and where they go. tools/build.py --version V runs it; nothing is written or changed in src/.

    python3 tools/carry.py VERSION BUILD4 OUTFILE [--each] [--uncertain]

BUILD4: the folder of a finished 1.0.0.4 build (build/firstlink) that was IDENTICAL: its compiled.json (every function that
matched 1.0.0.4, marked or the compiler's, with its compiled object) and obj/compiled.tsv (those LINK took).
Taken: the functions of the source files in which every function of 1.0.0.4 (the code map's, in the file's range,
sources.tsv) has a counterpart of the class "identical" (config/VERSION/pairs.txt: same bytes outside addresses, same tables)
graded certain or likely; uncertain ones count as identical for the file but are themselves left out (--uncertain takes them).
--each takes every identical function, whatever the rest of its file is.
Checked for each function before it is given to the link: every address it holds, and its cleanup code and exception
tables hold, stands in the later version for the same thing as in 1.0.0.4: the paired function, the same place in the function
itself, or, for data, the one place that all functions taken agree on. A function that says otherwise is left out,
with the reason (OUTFILE.left.tsv). tools/standins.py then compares every byte again and refuses what does not fit."""
import bisect, collections, json, os, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import standins
from match import Obj
from versions import path, ROOT

OLD = '1.0.0.4'


def tsv(*p):
    return [l.rstrip('\n').split('\t') for l in open(os.path.join(ROOT, 'config', *p)) if l[0] != '#' and l.strip()]


def main(argv):
    v, build4, out = argv[:3]
    if open(os.path.join(build4, 'obj', 'result.txt')).read().strip() != 'IDENTICAL':
        raise SystemExit('carry: the 1.0.0.4 build in %s was not IDENTICAL' % build4)
    A, N = (standins.Image(open(path(x, 'restored.exe'), 'rb').read()) for x in (OLD, v))
    pairs = {int(r[0], 16): (int(r[2], 16), r[4], r[5]) for r in tsv(v, 'pairs.txt') if r[0] and r[2]}
    game = sorted((int(r[0], 16), int(r[1], 16)) for r in tsv(OLD, 'code_map.txt') if r[2] == 'game')
    whole, files = {}, collections.Counter()
    for r in tsv(OLD, 'sources.tsv'):
        s, e = int(r[2], 16), int(r[3], 16)
        mine = [a for a, b in game[bisect.bisect_left(game, (s, 0)):] if a < e]
        whole[r[1]] = whole.get(r[1], True) and all(pairs.get(a, ('', '', ''))[1] == 'identical' for a in mine)
        files[r[1]] += len(mine)
    linked = {int(l.split('\t')[0], 16) for l in open(os.path.join(build4, 'obj', 'compiled.tsv'))
              if '\tlinked\t' in l and l.split('\t')[5] == '.text'}
    recs = {r['addr']: r for r in json.load(open(os.path.join(build4, 'compiled.json'))) if r['addr'] in linked}
    ok = lambda a: a in pairs and pairs[a][1] == 'identical' and (pairs[a][2] != 'uncertain' or '--uncertain' in argv)
    take = sorted(a for a, r in recs.items() if ok(a) and ('--each' in argv or whole.get(r['src'])))

    # every address each one holds, in both versions
    objs, cache = {}, {}
    refs, why = {}, {}
    for a in take:
        r = recs[a]; b = pairs[a][0]
        if r['obj'] not in objs:
            objs[r['obj']] = Obj(r['obj']), standins.associated(r['obj'])
        co, assoc = objs[r['obj']]
        group = [r['sec']] + [k for k, t in assoc.items() if t == r['sec'] and co.secs[k - 1][0] in ('.text$x', '.xdata$x')]
        at, work, held = {r['sec']: (a, b)}, [r['sec']], []
        while work:
            k = work.pop(); p, q = at[k]
            for off, si, typ in co.secs[k - 1][2]:
                if typ not in (6, 20): continue
                x, y = (struct.unpack('<I', im.at(z + off, 4))[0] for im, z in ((A, p), (N, q)))
                add = struct.unpack_from('<I', co.secs[k - 1][1], off)[0]
                x, y = ((z + d - add) & 0xffffffff for z, d in ((x, 0 if typ == 6 else p + off + 4), (y, 0 if typ == 6 else q + off + 4)))
                name, val, sec, _, _ = co.syms[si]
                if sec in group:
                    here = ((x - val) & 0xffffffff, (y - val) & 0xffffffff)
                    if at.setdefault(sec, here) != here: why[a] = 'its section %d is at two places' % sec
                    elif sec not in work and sec != k and sec not in cache.setdefault(a, {r['sec']}): cache[a].add(sec); work.append(sec)
                else:
                    held.append((x, y, name))
        refs[a] = held
    known = {a: q[0] for a, q in pairs.items() if q[2] != 'uncertain'}
    votes = collections.defaultdict(collections.Counter)
    for a, held in refs.items():
        for x, y in {(x, y) for x, y, _ in held}: votes[x][y] += 1
    for a, held in refs.items():
        for x, y, name in held:
            want = known.get(x) or (votes[x].most_common(1)[0][0] if len(votes[x]) == 1 or votes[x].most_common(2)[0][1] > votes[x].most_common(2)[1][1] else None)
            if want != y:
                why.setdefault(a, '%s is at %08x in 1.0.0.4, whose counterpart is %s, and at %08x here' % (name, x, '%08x' % want if want else 'not known', y))
    done = [dict(recs[a], addr=pairs[a][0], addr4=a) for a in take if a not in why]
    json.dump(done, open(out, 'w'), indent=0)
    with open(out + '.left.tsv', 'w') as f:
        for a, x in sorted(why.items()): f.write('%08x\t%08x\t%s\t%s\n' % (a, pairs[a][0], recs[a]['src'], x))
    n = sum(1 for s, y in whole.items() if y and files[s])
    print('carry: %d of %d source files have only functions identical in %s; %d functions of theirs are compiled in 1.0.0.4\'s build%s'
          % (n, len(files), v, sum(1 for a, r in recs.items() if whole.get(r['src'])), ''))
    print('carry: %d functions %sgiven to the link, %d left out because an address they hold stands for something else' % (
        len(done), '(every identical one, whatever its file) ' if '--each' in argv else '', len(why)))
    return 0


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))
