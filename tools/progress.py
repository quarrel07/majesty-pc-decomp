#!/usr/bin/env python3
"""How much of the game's code the identical build compiles from src/.

    python3 tools/progress.py [--version V] [--out DIR]     (default: V's build as tools/build.py makes it, build/firstlink)

Reads the build's own record, DIR/obj/compiled.tsv (every compiled section linked), and DIR/obj/result.txt (the
build's verdict, written by tools/build.py at its end): a number is printed only for a build that came out IDENTICAL
with every compiled section where it belongs; otherwise it says so and exits 1.
The game's code is the code map's rows of kind game (config/1.0.0.4/code_map.txt: functions and exception funclets,
without padding; 1,944,933 bytes in 18,973 rows on 2026-12-21; the totals move whenever the code map is corrected,
e.g. switch tables and Ghidra's pieces joined to their functions). A byte counts when a linked compiled section (code or funclet)
covers it; a row counts as a function compiled from src/ when linked sections cover every byte of it. Written by
hand: the functions marked `// FUNCTION` and their funclets; of them, a function whose code map row is of a
compiler-generated kind (tools/generated.py's BUILD_KINDS: static initializers and their helpers, deleting destructors,
jump thunks) is listed apart as "compiler-generated kind, written by hand"; compiler-generated: the unmarked functions
tools/build.py found by the object's layout (or a placed function's reference) and linked (implicit destructors and
template instances among them: they cannot be marked)."""
import bisect, os, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def game_rows(v='1.0.0.4'):
    rows = []
    for l in open(os.path.join(ROOT, 'config', v, 'code_map.txt')):
        if l[0] == '#': continue
        s, t, k, _ = l.rstrip('\n').split('\t')
        if k == 'game': rows.append((int(s, 16), int(t, 16)))
    return sorted(rows)


def linked_pieces(objdir):
    """[(start, end, kind)] of the code and funclet sections compiled.tsv lists as linked; kind 'marked' or the
    compiler-generated kind"""
    out = []
    for l in open(os.path.join(objdir, 'compiled.tsv')):
        if l.startswith('#'): continue
        f = l.rstrip('\n').split('\t')
        if f[2] != 'linked' or f[5] not in ('.text', '.text$x'): continue
        kind = f[6] if len(f) > 6 and f[6] else 'marked'
        out.append((int(f[0], 16), int(f[0], 16) + int(f[1]), kind))
    return out + whole_pieces(objdir, {a for a, _, _ in out})


def whole_pieces(objdir, known):
    """the discs' menu programs (link.json PLAIN) only: the code of an object linked whole goes to LINK untouched, also what the
    compiler made for no single function (one .text$x section for the funclets of an object without /Gy) or what has no
    certain place by itself. [(start, end, 'whole object')] of such sections (whole.json's places, which tools/objdata.py compared
    with the original) that compiled.tsv does not list; not an open function, whose bytes are the original's"""
    import json
    import standins
    p = os.path.join(objdir, '..', 'whole.json')
    if not standins.PLAIN or not os.path.exists(p) or not os.path.exists(os.path.join(objdir, 'whole.tsv')): return []
    from match import read_once
    whole = {l.split('\t')[0] for l in open(os.path.join(objdir, 'whole.tsv')) if l.rstrip('\n').endswith('\twhole')}
    out = []
    for name, w in json.load(open(p)).items():
        if name not in whole: continue
        o, opened = read_once(w['obj']), {s for _, s, _ in w.get('open', ())}
        for k, a in w['place'].items():
            sec = o.secs[int(k) - 1]
            if sec[0] in ('.text', '.text$x') and a not in known and a not in opened: out.append((a, a + len(sec[1]), 'whole object'))
    return out


def measure(objdir, v='1.0.0.4'):
    """{'total': bytes, 'rows': n, 'bytes': {kind: n}, 'funcs': {kind: n}}"""
    rows = game_rows(v)
    starts = [s for s, _ in rows]
    import generated, standins
    if v != '1.0.0.4': standins.set_version(v)
    cat, _ = generated.categories(v=v)
    by, nf = {}, {}
    cover = {}   # row index: [bytes covered, kind]
    for a, b, kind in linked_pieces(objdir):
        grp = 'marked' if kind == 'marked' else 'generated'
        i = max(bisect.bisect_right(starts, a) - 1, 0)
        while i < len(rows) and rows[i][0] < b:
            s, t = rows[i]
            n = min(b, t) - max(a, s)
            if n > 0:
                g = grp
                if g == 'marked' and cat.get(s) in generated.BUILD_KINDS:
                    g = 'marked-generated'      # a compiler-generated kind, written out by hand and marked
                by[g] = by.get(g, 0) + n
                c = cover.setdefault(i, [0, g]); c[0] += n
            i += 1
    for i, (n, grp) in cover.items():
        if n == rows[i][1] - rows[i][0]: nf[grp] = nf.get(grp, 0) + 1
    return dict(total=sum(t - s for s, t in rows), rows=len(rows), bytes=by, funcs=nf)


def main(argv):
    v = argv[argv.index('--version') + 1] if '--version' in argv else '1.0.0.4'
    out = os.path.abspath(argv[argv.index('--out') + 1]) if '--out' in argv else \
        os.path.join(ROOT, 'build', 'firstlink' if v == '1.0.0.4' else 'link-' + v)
    objdir = os.path.join(out, 'obj')
    res = os.path.join(objdir, 'result.txt')
    if not os.path.exists(os.path.join(objdir, 'compiled.tsv')):
        print('progress: no build record (%s); run python3 tools/build.py' % os.path.join(objdir, 'compiled.tsv')); return 1
    verdict = open(res).read().split() if os.path.exists(res) else []
    if verdict[:1] != ['IDENTICAL']:
        print('progress: the last build (%s) is not an identical build with every compiled section in place: %s'
              % (out, ' '.join(verdict) or 'no result.txt; run python3 tools/build.py')); return 1
    m = measure(objdir, v)
    T, by, nf = m['total'], m['bytes'], m['funcs']
    allb, allf = sum(by.values()), sum(nf.values())
    print('Compiled from src/ in the identical build: %.2f%% of the game\'s code (%s of %s bytes), %s of %s functions'
          % (100.0 * allb / T, format(allb, ','), format(T, ','), format(allf, ','), format(m['rows'], ',')))
    for grp, what in (('marked', 'written by hand (marked // FUNCTION)'),
                      ('marked-generated', 'compiler-generated kind, written by hand (marked)'),
                      ('generated', 'compiler-generated (unmarked, placed by layout or reference)')):
        print('  %-66s %6.2f%%  %9s bytes  %6s functions' % (what, 100.0 * by.get(grp, 0) / T,
                                                             format(by.get(grp, 0), ','), format(nf.get(grp, 0), ',')))
    print('(functions: code map rows of kind game, funclets included, every byte compiled; record: %s)'
          % os.path.relpath(os.path.join(objdir, 'compiled.tsv'), ROOT))
    return 0


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))
