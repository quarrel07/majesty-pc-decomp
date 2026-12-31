#!/usr/bin/env python3
"""The starting values of src/tls's variables and tables, from the user's own tls7012d.dll and tls7015d.dll.

    python3 tools/tlsdata.py [NAME ...]     writes src/tls with them to the folder the compiler reads (tlslib.SRC, ignored by git)
                                            and says how many there are

The form is tools/gen_data.py's (`#include "ADDRESS.h"`), and so is the code that reads types and writes values; here are only the
differences. ADDRESS is the variable's in tls7012d.dll. Its place in tls7015d.dll comes from the exported name, else from
config/tls7015d/data.tsv, else from config/tls7012d/places.tsv (what no code refers to). Both DLLs must hold the same values, or
the file is refused; one without a known place in tls7015d.dll is reported. A pointer gets the name src/tls has for the place:
an exported one, data.tsv's, or places.tsv's."""
import os, re, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import gen_data as G, tlslib as T

# types that only the library's headers have (never in the repository): what they are made of
TYPES = {'size_t': 'u4', 'RWClassID': 'u2'}
G.SYSTEM['RWCatMsg'] = 'struct RWCatMsg { const char* a; int b; const char* c; };'


def tsv(*p):
    q = os.path.join(T.ROOT, 'config', *p)
    return [l.rstrip('\n').split('\t') for l in open(q) if l.strip() and l[0] != '#'] if os.path.exists(q) else []


def plain(n):
    """a variable's or function's name as the source writes it"""
    m = re.match(r'\?(\w+)@@', n)
    return m.group(1) if m else re.sub(r'^_', '', n)


class Exe:
    """one of the DLLs, as gen_data.Writer asks for it"""
    def __init__(self, kind, stem):
        self.D = D = T.Dll(kind); self.map = {}; rel = T.Dll('rel') if kind == 'dbg' else D
        self.name_at = {}
        rows = lambda n: {(f, x): int(a, 16) for a, f, x in tsv(n, 'data.tsv')}
        more = [(int(r[0], 16), int(r[1], 16), r[2], r[3]) for r in tsv('tls7012d', 'places.tsv')]
        for k, a in rel.exp.items():
            if k in D.exp: self.map[a] = D.exp[k]
        old, new = rows('tls7012d'), rows(D.name)
        for k, a in old.items():
            if k in new: self.map[a] = new[k]
        for a, b, f, n in more: self.map[a] = b if kind == 'dbg' else a
        for (f, n), a in new.items():
            if f == stem and not n.startswith(('??', '__')): self.name_at[a] = plain(n)
        for a, b, f, n in more:
            if f == stem: self.name_at[b if kind == 'dbg' else a] = n

    def places(self, a, tag=None): return self.map.get(a) if self.D.kind == 'dbg' else a

    def section(self, a): return next((s[0] for s in self.D.secs if s[1] <= a < s[1] + max(s[2], s[4])), None)

    def at(self, a, n): return self.D.at(a, n)

    def text(self, a, count=1): return self.D.cstr(a)


class Types(G.Types):
    def number(self, e):
        for n in re.findall(r'[A-Za-z_]\w*', e):        # the last name of an enum without values: how many there are in front of it
            m = re.search(r'\benum\b[^{;]*\{([^}=]*)\b%s\s*\}' % n, self.text)
            if m: e = re.sub(r'\b%s\b' % n, str(m.group(1).count(',')), e)
        return super().number(e)

    def leaves(self, typ, stars=False):
        t = re.sub(r'\b(const|static)\b', ' ', typ).strip()
        if t in TYPES: return [(0, TYPES[t], t)], int(TYPES[t][1]), int(TYPES[t][1])
        if t == 'rwErrHandler': return [(0, 'p', t)], 4, 4
        return super().leaves(typ, stars)


class Writer(G.Writer):
    def __init__(self, path, text, kind):
        stem = os.path.splitext(os.path.basename(path))[0]
        self.path, self.v, self.exe = path, T.DLLS[kind], Exe(kind, stem)
        self.parts = [(path, G.strip_comments(text))]; self.vars = G.variables(self.parts[0][1], path)
        self.all = self.parts[0][1]; self.types, self.notes, self.texts = Types(self.all), [], {}

    def names(self): return {self.exe.D.real(a): {n: 'function' if self.exe.D.in_text(a) else 'variable'} for a, n in self.exe.name_at.items()}

    def pointer(self, x, var, cast): return super().pointer(self.exe.D.real(x), var, cast)


def expand(path):
    """(the text of a file of src/tls with its values, how many variables, their bytes and their texts', [notes])"""
    text = open(path, encoding='latin-1', newline='').read()
    if not G.INCLUDE.search(text): return text, 0, 0, []
    got = {}
    notes = []
    for kind in T.DLLS:
        w = Writer(path, text, kind)
        for var, val, n, a in w.read():
            if a is None: notes.append('%s: %s has no known place in %s' % (os.path.basename(path), var.name, T.DLLS[kind])); continue
            if kind == 'rel': got[var.line] = val, n
            elif got[var.line][0] != val: raise G.Error('tlsdata: %s: %s: the two DLLs hold different values' % (os.path.basename(path), var.name))
        notes += w.notes
        if kind == 'rel': size = sum(n for _, n in got.values()) + sum(w.texts.values())
    lines = text.split('\n')
    for i, l in enumerate(lines):
        if G.INCLUDE.fullmatch(l): lines[i] = got[i + 1][0].replace('\n', ' ').rstrip()
    return '\n'.join(lines), len(got), size, notes


def prepare(names=None):
    """writes src/tls (or the files of these names) with the values; (variables, bytes, notes)"""
    src = os.path.join(T.ROOT, 'src', 'tls'); n = size = 0; notes = []
    for f in sorted(os.listdir(src)):
        if not os.path.isfile(os.path.join(src, f)): continue          # (in_game/: the same library as the game has it)
        if names and os.path.splitext(f)[0] not in names and not f.endswith('.h'): continue
        t, k, s, m = expand(os.path.join(src, f)); n += k; size += s; notes += m
        G.put(os.path.join(T.SRC, f), t)
    return n, size, notes


if __name__ == '__main__':
    try: n, size, notes = prepare(sys.argv[1:])
    except G.Error as e: raise SystemExit(str(e))
    print('tlsdata: %d variables and tables, %d bytes with their texts, read from the DLLs' % (n, size))
    for x in notes: print('  ' + x)
