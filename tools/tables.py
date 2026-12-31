#!/usr/bin/env python3
"""The tables of config/, in the form that GitHub shows as a table: one place that writes them, and the check for it (the scan of a release uses it too).

    python3 tools/tables.py [FOLDER]         every .tsv and .csv of FOLDER (without it: config/) that GitHub would put a banner over; exit 1 if there is one
    python3 tools/tables.py --test           planted faults, which must be found

What GitHub does with a .tsv or .csv (measured on public pages; its own page on them: docs.github.com, "Working with non-code files"):
- it takes the first line as the header, whatever that begins with, and wants the same number of columns in every row, also in lines that begin with '#';
- without a tab (.csv: a comma) in the first line it stops there;
- a quotation mark has to stand around a whole cell and to be doubled inside one. The tools here read what stands between two tabs as it is, so save() takes none;
- over 512 KB (LIMIT) it shows a banner, "too large", and the plain text. A .txt of that size has no banner;
- over 2 MB (SHOWN; 1.94 is shown, 2.05 is not) it shows no text of any kind of file, only a link to the raw one.
So a table is one header line that begins with '# ', then rows as wide as that. The kinds that grow over the limit are .txt in every version (TEXT), with the same rows."""
import io, os, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TEXT = ('code_map', 'data_map', 'pairs', 'names', 'groups', 'layout')
LIMIT, SHOWN = 512 * 1024, 2 * 1024 * 1024


def name(kind):
    """the file of a kind of table: pairs -> pairs.txt, addresses -> addresses.tsv"""
    return kind + ('.txt' if kind in TEXT else '.tsv')


def cells(line, sep='\t'):
    """how many cells GitHub sees in a line, or what it says of the quotation marks in it"""
    n = i = 0
    while True:
        n += 1
        if line[i:i + 1] == '"':
            i += 1
            while True:
                j = line.find('"', i)
                if j < 0: return 'a quotation mark that is not closed'
                if line[j + 1:j + 2] == '"': i = j + 2; continue
                i = j + 1; break
            if line[i:i + 1] not in ('', sep): return 'text behind a closing quotation mark'
            j = i if i < len(line) else -1
        else:
            j = line.find(sep, i)
            if '"' in line[i:j if j >= 0 else len(line)]: return 'a quotation mark inside a cell'
        if j < 0: return n
        i = j + 1


def faults(path, b):
    """[(line, what)]: why GitHub puts a banner over the file PATH with the bytes B; [] for other kinds of files"""
    sep = {'.tsv': '\t', '.csv': ','}.get(os.path.splitext(path)[1].lower())
    if not sep: return []
    if len(b) > LIMIT: return [(0, '%d KB: over 512 KB it has to be a .txt' % (len(b) // 1024))]
    L = b.decode('utf-8', 'replace').split('\n'); out = []
    if L[-1] == '': L.pop()
    if not L or sep not in L[0]: return [(1, 'no tab in the first line' if sep == '\t' else 'no comma in the first line')]
    wide = cells(L[0], sep)
    for i, l in enumerate(L, 1):
        n = cells(l.rstrip('\r'), sep)
        if isinstance(n, str): out.append((i, n))
        elif isinstance(wide, int) and n != wide: out.append((i, '%d columns, the first line has %d' % (n, wide)))
    return out


def shaped(path, text):
    """the table TEXT as save() writes it: one line '# column<tab>column...', then the rows; a row that is shorter gets empty cells at its end. A text that GitHub would not show stops the tool"""
    L = text.split('\n')
    if L[-1] == '': L.pop()
    if not L or L[0][:2] != '# ': raise SystemExit('tables: %s: the first line has to be the header, "# column<tab>column"' % path)
    wide = L[0].count('\t'); L = [L[0]] + [l + '\t' * (wide - l.count('\t')) for l in L[1:] if l]
    bad = [(i, 'a second line with #') for i, l in enumerate(L[1:], 2) if l[0] == '#'] + ([] if path.endswith('.txt') else [x for x in faults(path, ('\n'.join(L) + '\n').encode()) if x[0]])
    if bad: raise SystemExit('tables: %s is not written: line %d: %s%s' % (path, *bad[0], ' (and %d more)' % (len(bad) - 1) if len(bad) > 1 else ''))
    return '\n'.join(L) + '\n'


def save(path, text):
    t = shaped(path, text)
    with open(path, 'w', encoding='utf-8', newline='') as f: f.write(t)


def add(path, lines):
    """LINES behind the rows of a table"""
    save(path, open(path, encoding='utf-8', newline='').read() + ''.join(lines))


class writing(io.StringIO):
    """`with tables.writing(path) as f:` in the place of open(path, 'w'): what is written goes through save() at the end, and nothing is if an error comes before"""
    def __init__(self, path): super().__init__(); self.path = path

    def __exit__(self, kind, *rest):
        if kind is None: save(self.path, self.getvalue())
        return super().__exit__(kind, *rest)


def test():
    import tempfile
    bad = 0; big = 'a\tb\n' + 'x\ty\n' * (LIMIT // 4)
    for what, p, t, n in (('a good table', 'a.tsv', '# a\tb\n1\t2\n', 0), ('no line at the end', 'a.tsv', 'a\tb\n1\t', 0), ('no tab in the first line', 'a.tsv', '# a note\na\tb\n', 1), ('one column', 'a.tsv', 'a\nb\n', 1), ('nothing', 'a.tsv', '', 1),
                          ('a row too short', 'a.tsv', 'a\tb\n1\n', 1), ('a row too long', 'a.tsv', 'a\tb\n1\t2\t3\n', 1), ('a second line of notes', 'a.tsv', '# a\tb\n# more\n1\t2\n', 1), ('an empty line', 'a.tsv', 'a\tb\n\n1\t2\n', 1),
                          ('a quotation mark in a cell', 'a.tsv', 'a\tb\n1\tthe "x"\n', 1), ('a cell in quotation marks', 'a.tsv', 'a\tb\n1\t"the ""x"""\n', 0), ('text behind the marks', 'a.tsv', 'a\tb\n"1" x\t2\n', 1), ('marks not closed', 'a.tsv', 'a\tb\n1\t"2\n', 1),
                          ('over 512 KB', 'a.tsv', big, 1), ('the same as .txt', 'a.txt', big, 0), ('exactly 512 KB', 'a.tsv', big[:LIMIT], 0), ('notes in a .txt', 'a.txt', 'a "note"\n', 0), ('commas', 'a.csv', 'a,b\n1,2\n', 0), ('no commas', 'a.csv', 'a\tb\n', 1)):
        ok = len(faults(p, t.encode())) == n; bad += not ok; print('PASS' if ok else 'FAIL', what)
    with tempfile.TemporaryDirectory(prefix='tables-test-') as d:
        for what, t, want in (('a short row is filled up', '# a\tb\tc\n1\t2\n', '# a\tb\tc\n1\t2\t\n'), ('a row too long is refused', '# a\tb\n1\t2\t3\n', None), ('two lines of notes are refused', '# a\tb\n# c\td\n', None), ('a quotation mark is refused', '# a\tb\n1\t"2"x\n', None), ('no header is refused', 'a\tb\n', None)):
            p = os.path.join(d, what.replace(' ', '_') + '.tsv')
            try: save(p, t)
            except SystemExit: pass
            got = open(p).read() if os.path.exists(p) else None; ok = got == want; bad += not ok; print('PASS' if ok else 'FAIL', what)
    return int(bool(bad))


def main(argv):
    if argv == ['--test']: return test()
    top = os.path.abspath(argv[0]) if argv else os.path.join(ROOT, 'config'); n = k = 0
    for d, D, F in sorted(os.walk(top)):
        D[:] = [x for x in D if x not in ('.git', 'build', 'game')]
        for f in sorted(F):
            if not f.endswith(('.tsv', '.csv')): continue
            p = os.path.join(d, f); L = faults(p, open(p, 'rb').read()); k += 1; n += bool(L)
            if L: print('%s:%d  %s%s' % (os.path.relpath(p, top), *L[0], '  (and %d more)' % (len(L) - 1) if len(L) > 1 else ''))
    print('tables: %d of %d would have a banner' % (n, k)); return int(n > 0)


if __name__ == '__main__': sys.exit(main(sys.argv[1:]))
