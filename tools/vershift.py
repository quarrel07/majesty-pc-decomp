#!/usr/bin/env python3
"""A version that is another one but for a few functions: its tables from the other's.

    python3 tools/vershift.py VERSION            checks config/VERSION/shift.tsv against both programs and writes the other tables of the folder
    python3 tools/vershift.py VERSION --check    checks shift.tsv and that the tables are what would be written; writes nothing

versrc.LIKE names the other version (1.5.1.1: 1.5.1.2). shift.tsv holds one row for each function of other code: its address
there, its length there and here. Every function begins at a multiple of 16, so these rows place all the others. The check: outside
these functions every byte of code and data is the same, or lies in a 4-byte word that is an address (or a distance between two) that
moved as the rows say. Told, not refused: the time of the link in the debug directory, and the resources (the number of the version). The tables are made, not edited: a row that changes in the other version's tables, or a new name with its tag
(FUN_v1512_...) in src/, wants this tool again. build_inputs.sha1 tools/build.py --write-sums'."""
import bisect, json, os, re, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from versions import ROOT, path
import tables as tables_, versrc

TEXT = 0x401000


def tsv(v, name):
    return [l.rstrip('\n').split('\t') for l in open(os.path.join(ROOT, 'config', v, name)) if l[0] != '#' and l.strip()]


class Shift:
    """shift(address in LIKE[v]) -> the address in V; None inside a function of other code"""
    def __init__(self, v):
        self.v, self.like, self.rows, moved = v, versrc.LIKE[v], [], 0
        up = lambda n: (n + 15) & ~15
        for a, n, m in ((int(r[0], 16), int(r[1]), int(r[2])) for r in tsv(v, 'shift.tsv')):
            self.rows.append((a, n, m, moved)); moved += up(a + m) - up(a + n)
        self.starts, self.moved = [r[0] for r in self.rows], moved
        self.end = max(int(r[1], 16) for r in tsv(self.like, 'code_map.txt'))

    def __call__(self, x):
        if not TEXT <= x <= self.end: return x
        i = bisect.bisect_right(self.starts, x) - 1
        if i < 0: return x
        a, n, m, before = self.rows[i]
        if x == a: return x + before
        if x < a + n: return None
        if x == a + n: return a + before + m
        return x + (self.rows[i + 1][3] if i + 1 < len(self.rows) else self.moved)

    def must(self, x, what=''):
        y = self(x)
        if y is None: raise SystemExit('vershift: %08x lies inside a function of other code (%s)' % (x, what))
        return y

    def code(self, s):
        return '%08x' % self.must(int(s, 16), s)


def sections(d):
    pe = struct.unpack_from('<I', d, 60)[0]; n, o = struct.unpack_from('<H', d, pe + 6)[0], pe + 24 + struct.unpack_from('<H', d, pe + 20)[0]
    return {d[q:q + 8].rstrip(b'\0').decode(): struct.unpack_from('<4I', d, q + 8) for q in (o + 40 * i for i in range(n))}


def differences(s):
    """[address in LIKE] of the bytes that no moved address explains"""
    there, here = (open(path(v, 'restored.exe'), 'rb').read() for v in (s.like, s.v)); a, b = sections(there), sections(here); bad = []
    def words(x, y, p, q, n, own):
        """N bytes at file places P and Q; OWN: (the address of the first there, here), for distances"""
        k = 0
        while k < n:
            if x[p + k] == y[q + k]: k += 1; continue
            for f in range(max(0, k - 3), k + 1):
                if f + 4 > n: continue
                u, w = struct.unpack_from('<I', x, p + f)[0], struct.unpack_from('<I', y, q + f)[0]
                if TEXT <= u <= s.end and s(u) == w: break
                if own:
                    t = (own[0] + f + 4 + u) & 0xffffffff
                    if TEXT <= t < 0x800000 and s(t) is not None and s(t) == (own[1] + f + 4 + w) & 0xffffffff: break
            else: bad.append((own[0] if own else 0) + k); k += 1; continue
            k = f + 4
    for l in tsv(s.like, 'code_map.txt'):
        x, e = int(l[0], 16), int(l[1], 16)
        if x in s.starts: continue
        if l[2] == 'padding':
            if x - 0 in {r[0] + r[1] for r in s.rows}: continue
        y = s.must(x); va, vb = a['.text'], b['.text']
        words(there, here, va[3] + x - 0x400000 - va[1], vb[3] + y - 0x400000 - vb[1], e - x, (x, y))
    for n in a:
        if n == '.text': continue
        if a[n] != b[n]: raise SystemExit('vershift: section %s has another place or size: %s, %s' % (n, a[n], b[n]))
        at = len(bad); words(there, here, a[n][3], b[n][3], a[n][2], None)
        bad[at:] = [0x400000 + a[n][1] + k for k in bad[at:]]
    return bad


def tables(s):
    """{file name: its text}"""
    out, w, v = {}, s.like, s.v
    note = '(tools/vershift.py, from %s\'s; not edited here)' % w
    def put(name, rows, head): out[name] = '# %s  %s\n' % (head, note) + ''.join('\t'.join(r) + '\n' for r in rows)
    six = lambda t: re.sub(r'(?<![0-9a-zA-Z_])(?:00)?([4-6][0-9a-f]{5})(?![0-9a-zA-Z_])', lambda m: m.group().replace(m.group(1), '%06x' % s.must(int(m.group(1), 16), t)), t)
    size = {r[0]: r[2] for r in s.rows}
    rows, tag = [], next(t for t, x in versrc.TAGS.items() if x == w)
    for r in tsv(w, 'addresses.tsv'):
        if r[0].startswith(tag + '_'): continue             # (its own names stand where they say: versrc.Places does not read such a row there)
        if r[0].startswith('v') and r[1] == '-': rows.append(r[:3] + ['%s does not have it: %s' % (w, r[3])]); continue
        rows.append([r[0], s.code(r[1]), r[2], '%s, %s' % (r[1], r[3])])
    # what only the other version's source names by its own addresses: src/'s names with its tag
    seen = set()
    for dp, _, fs in os.walk(os.path.join(ROOT, 'src')):
        for f in fs:
            for m in re.findall(r'\b(?:FUNCTION|AT|INLINE) %s 0x([0-9a-fA-F]{8})|(?<![0-9A-Za-z])%s_([0-9a-fA-F]{8})' % (tag, tag), f + '\n' + open(os.path.join(dp, f), encoding='latin-1').read()):
                x = (m[0] or m[1]).lower(); seen.add('%s_%s' % (tag, x))
    have = {r[0] for r in rows}
    rows += [[n, s.code(n[-8:]), 'later', 'a name of %s' % w] for n in sorted(seen - have) if s(int(n[-8:], 16)) is not None]
    put('addresses.tsv', rows, 'address in src/\taddress in %s\tkind\taddress in %s, its evidence' % (v, w))
    rows = []
    for r in tsv(w, 'code_map.txt'):
        a, e = s.code(r[0]), s.code(r[1])
        if a == e: continue
        rows.append([a, e, r[2]] + [re.sub(r'(FUN_|Unwind@|Catch@|0x)([0-9a-f]{8})', lambda m: m.group(1) + s.code(m.group(2)), x) for x in r[3:]])
    fixed = []                  # (a function that ends at another distance from the next one: its padding)
    for r in rows:
        if fixed and fixed[-1][1] != r[0]:
            if fixed[-1][2] == 'padding': fixed[-1][1] = r[0]
            else: fixed.append([fixed[-1][1], r[0], 'padding', ''])
        fixed.append(r)
    put('code_map.txt', fixed, 'start\tend\tkind\tname')
    put('data_map.txt', tsv(w, 'data_map.txt'), 'start\tend\tkind\tname')
    # (its head as tools/objdata.py writes it: the build compares the file with what it measures)
    out['data_objects.tsv'] = ''.join(l for l in open(os.path.join(ROOT, 'config', w, 'data_objects.tsv')) if l[0] == '#') + \
        ''.join('\t'.join([r[0], s.code(r[1])] + r[2:]) + '\n' for r in tsv(w, 'data_objects.tsv'))
    rows = []
    for r in tsv(w, 'pairs.txt'):
        if r[2]:
            n = size.get(int(r[2], 16))
            r = r[:2] + [s.code(r[2]), str(n) if n else r[3]] + r[4:]
        rows.append(r)
    put('pairs.txt', rows, '1.0.0.4\tbytes\t%s\tbytes\tclass\tgrade\tlikeness\tevidence\tobject (1.0.0.4)' % v)
    put('objects.tsv', [[r[0], s.code(r[1]), s.code(r[2])] + r[3:5] + [six(x) for x in r[5:]] for r in tsv(w, 'objects.tsv')],
        'index\tcode_start\tcode_end\tios_var\tgrade\tstart_could_be\tevidence')
    put('sources.tsv', [r[:2] + [s.code(r[2]), s.code(r[3])] + r[4:6] + ['%s %s' % (w, r[0])] for r in tsv(w, 'sources.tsv')],
        'object\tsource file\tcode start\tcode end\tgrade\tbytes of functions with no counterpart\tits object in %s' % w)
    put('values.tsv', [r[:2] + ['%s has it there: %s' % (w, r[2])] if not r[2].startswith('by reading') else r for r in tsv(w, 'values.tsv')], 'address in src/\taddress in %s\tevidence' % v)
    put('headers.tsv', tsv(w, 'headers.tsv'), 'header\tfrom\tgrade and evidence')
    t = open(os.path.join(ROOT, 'config', w, 'link.json')).read()
    out['link.json'] = re.sub(r'"((?:00)?[4-6][0-9a-f]{5})"', lambda m: '"%s"' % ('%0*x' % (len(m.group(1)), s.must(int(m.group(1), 16), 'link.json'))), t)
    json.loads(out['link.json'])
    return {k: tables_.shaped(k, t) if k[-4:] in ('.tsv', '.txt') else t for k, t in out.items()}


def main(argv):
    v = argv[0]
    if v not in versrc.LIKE: raise SystemExit('vershift: %s is not like another version (versrc.LIKE)' % v)
    s = Shift(v); bad = differences(s)
    kind = {int(r[0], 16): r[2] for r in tsv(s.like, 'data_map.txt')}; at = sorted(kind); rsrc = 0x400000 + sections(open(path(v, 'restored.exe'), 'rb').read())['.rsrc'][1]
    told = [x for x in bad if x >= rsrc or x >= at[0] and kind[at[bisect.bisect_right(at, x) - 1]] == 'debug']; bad = [x for x in bad if x not in told]
    print('vershift: other bytes in the debug directory and the resources: %s' % ' '.join('%08x' % x for x in told))
    print('vershift: %s against %s: %d functions of other code, the end moved by %d; bytes that nothing explains: %d %s' % (
        v, s.like, len(s.rows), s.moved, len(bad), ' '.join('%08x' % x for x in bad[:12])))
    if bad: return 1
    n = 0
    for name, text in tables(s).items():
        p = os.path.join(ROOT, 'config', v, name)
        if os.path.exists(p) and open(p).read() == text: continue
        n += 1; print('vershift: %s %s' % ('differs:' if '--check' in argv else 'wrote', name))
        if '--check' not in argv: tables_.save(p, text) if p[-5:] != '.json' else open(p, 'w').write(text)
    return int(n > 0 and '--check' in argv)


if __name__ == '__main__':
    if len(sys.argv) < 2 or sys.argv[1].startswith('-'): print(__doc__); sys.exit(2)
    sys.exit(main(sys.argv[1:]))
