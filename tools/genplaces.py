#!/usr/bin/env python3
"""config/V/generated.tsv: the places of the compiler-generated functions that tools/build.py cannot find from V alone.

    python3 tools/genplaces.py [V ...]           compares the tables with what the last builds of all versions give (exit 1: another table)
    python3 tools/genplaces.py --write [V ...]   writes them
    python3 tools/genplaces.py --test            the comparison for every version, then with planted faults, which must be found

A build places such a function by its object's layout, by a placed function that refers to it, or by the table of initializers. For a few none of these holds.
The version before has the same function, so its place there leads to the one in V. That needs the other program, its build and the list of functions the two have in
common (tools/verfuncs.py, tools/verpair.py), which whoever builds V alone does not have. So the places stand in the table: address, source file, the compiler's name.
It has only the functions that a build without the table leaves out; a program without a table needs none. All other places are found again in every build, and
a place from the table has to MATCH like any other."""
import json, os, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__))); sys.path.insert(0, os.path.join(ROOT, 'tools'))
import tables
VERSIONS = ['1.0.0.26', '1.0.0.28', '1.0.0.28-gold', '1.1.0.7', '1.1.0.11', '1.1.0.11-gold', '1.5.1.1', '1.5.1.2', 'automenu-original', 'automenu-expansion', 'automenu-gold', 'soundedit']
HEAD = '# address\tsource file\tname  (tools/genplaces.py writes this: functions the compiler makes on its own whose place nothing else in this program leads to; it was found through the version before)\n'


def rows_of(p):
    return (l.rstrip('\n').split('\t') for l in open(p, encoding='latin-1'))


def through_others(v):
    """{(source file, name): place in V} of the functions in the builds of 1.0.0.4 and of the version before V, by the pairs of functions (not the uncertain ones)"""
    import veraddr, versrc
    out, places = {}, versrc.Places(v); sure = {r[0] for r in veraddr.tsv(v, 'pairs.txt') if r[5] != 'uncertain'}
    linked = lambda f: len(f) > 5 and f[2] == 'linked' and f[5] == '.text'
    for f in rows_of(os.path.join(ROOT, 'build', 'firstlink', 'obj', 'compiled.tsv')):
        if linked(f) and f[0] in sure:
            out[f[4], f[3]] = places(int(f[0], 16))
            out[f[4], f[3].replace('VRWCString@@', 'VCYString@@')] = places(int(f[0], 16))         # (the class that took RWCString's place, src/cglib/CYString.h)
    if v in veraddr.STEPS:          # (the version before wins: nearly the same code)
        carry = veraddr.Carry(v)
        for f in rows_of(os.path.join(ROOT, 'build', 'link-' + veraddr.via(v), 'obj', 'compiled.tsv')):
            if linked(f):
                to = carry(int(f[0], 16))
                if to and 'uncertain' not in to[1]: out[f[4], f[3]] = to[0]
    return out


def table(v):
    """(the rows V needs, [what is wrong]): the functions that V's last build finds with the others' help and not without"""
    import build
    build.set_version(v); results = json.load(open(os.path.join(build.OUT, 'match_results.json'))); key = lambda r: (r['addr'], r['src'], r['sym'])
    find = lambda paired: {key(r) for r in build.generated_records(results, paired=paired)[0]}
    full = find(through_others(v)); rows = sorted(full - find({})); again = find({(s, n): a for a, s, n in rows})
    return rows, ['%s: with the table %08x %s %s' % (v, a, n, 'is missing' if (a, s, n) in full else 'is too many') for a, s, n in sorted(full ^ again)]


def path(v): return os.path.join(ROOT, 'config', v, 'generated.tsv')


def text(rows): return HEAD + ''.join('%08x\t%s\t%s\n' % r for r in rows) if rows else ''


def differs(v, rows, kept):
    return [] if text(rows) == kept else ['%s: config/%s/generated.tsv is not what the builds give (%d rows; tools/genplaces.py --write %s)' % (v, v, len(rows), v)]


def one(v, write):
    rows, bad = table(v); kept = open(path(v), encoding='latin-1').read() if os.path.exists(path(v)) else ''
    if write and not bad:
        if rows: tables.save(path(v), text(rows))
        elif kept: os.remove(path(v))
        kept = text(rows)
    bad += differs(v, rows, kept)
    if '--faults' in sys.argv and rows:
        a, s, n = rows[0]
        for what, x in (('a row left out', rows[1:]), ('a row too many', rows + [(a, s, n + 'x')]), ('another place', [(a + 16, s, n)] + rows[1:])):
            if not differs(v, rows, text(x)): bad.append('%s: a planted fault was not found: %s' % (v, what))
    print('\n'.join(bad) if bad else '%-18s %d places' % (v, len(rows)), flush=True); return int(bool(bad))


def main(argv):
    import concurrent.futures, procguard
    todo = [a for a in argv if a[0] != '-'] or VERSIONS
    if [v for v in todo if v not in VERSIONS]: sys.exit(__doc__)
    if '--one' in argv: return one(todo[0], '--write' in argv)
    go = lambda v: procguard.run([sys.executable, os.path.abspath(__file__), '--one', v] + ['--write'] * ('--write' in argv) + ['--faults'] * ('--test' in argv), 900, text=True, cpu=600)
    with concurrent.futures.ThreadPoolExecutor(3) as pool: got = list(pool.map(go, todo))
    for r in got: print((r.stdout + r.stderr[-600:]).rstrip())
    bad = sum(r.returncode != 0 for r in got); print('genplaces: %s' % ('%d of %d tables FAILED' % (bad, len(got)) if bad else 'ok, %d tables' % len(got))); return int(bad > 0)


if __name__ == '__main__': sys.exit(main(sys.argv[1:]))
