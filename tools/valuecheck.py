#!/usr/bin/env python3
"""No starting values of the original in src/: they are read from the user's own program (tools/gen_data.py).

    python3 tools/valuecheck.py [FILE ...]            every initializer of src/ (or of the files) that holds values: file, line;
                                                       exit 1 if there is one
    python3 tools/valuecheck.py --objects DIR          the same question asked of the compiled objects of a build (DIR/compiled, or
                                                       DIR itself, build/match-VERSION): a variable or constant with bytes that takes
                                                       none from an include file. --version V, else the one DIR is named by
    python3 tools/valuecheck.py --convert [FILE ...]   writes the include form in the place of the values it finds, for variables
                                                       named by their address; says what is left to do by hand
    python3 tools/valuecheck.py --test                 plants each kind and sees it found

tools/build.py runs both and does not report success if either finds something. Every branch of an #if on the version or the program
is read, for every program tools/versrc.py knows. A check that has nothing to read fails (exit 2).

Not allowed: a variable, a table, a static member, a static of a function or a constant with an initializer that holds
numbers, text or addresses, at any place in a .cpp, .c or .h, and a data line with values in an .asm.
Allowed: the form that takes them from an include file (tools/gen_data.py's docstring); zero; an initializer that is a call,
because it is code that runs at start-up, and its arguments are literals in that code; `const int NAME = 5;`, which the compiler
never writes out as data (if it does, --objects says so); an automatic variable of a function; what the compiler makes itself.
In an object of Visual C++ 2008 also: the pointer to its class's functions that the compiler puts into an object by itself; the
address in a reference (`T &a = b;`); the three records MFC's own macros write (messageMap, _messageEntries, a CRuntimeClass; one
written out by hand is found in the source).
Anything else needs a row in config/values_allowed.tsv: file, name, reason. A row that nothing needs is an error too. A row of
`object:src/FILE` is for the compiled object alone, where the source holds no value and the compiler works one out. A row of
`library` names a variable of the libraries' own headers: its name, or its whole symbol, or a scope (`@std@@`) that src/ puts nothing into."""
import ast, os, re, sys, json

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import gen_data, srcfiles, versrc

ALLOWED = os.path.join(ROOT, 'config', 'values_allowed.tsv')
PROGRAMS = [n for n in ('TAGS', 'TAGS9') if hasattr(versrc, n)], [n for n in ('LATER', 'AUTOMENU', 'SOUNDEDIT', 'BUILD_OF_9', 'PROGRAM_OF_9') if hasattr(versrc, n)]
VERSIONS = [versrc.OLD] + sorted(({x for n in PROGRAMS[0] for x in getattr(versrc, n).values()} | {x for n in PROGRAMS[1] for x in getattr(versrc, n)}) - {versrc.OLD})
ASM_DATA = re.compile(r'^\s*(?:\w+\s+)?(?:d[bwdq]|byte|word|dword|real[48])\s+(.*)$', re.I)


class Nothing(Exception):
    """there was nothing to read: no answer, and no success"""


class Found:
    def __init__(self, start, name, decl, eq, a, b, text, line):
        self.start, self.name, self.decl, self.eq, self.a, self.b, self.text, self.line = start, name, decl, eq, a, b, text, line


def blank(s):
    return re.sub(r'[^\n]', ' ', s)


def has_conditions(text):
    return any(versrc.OURS.search(l) for l in re.findall(r'^[ \t]*#[ \t]*(?:if|elif)\b[^\n]*', text, re.M))


def as_seen(text, v, path='text'):
    """the text as a version sees it, comments and directives blanked, every character at its place; an include of values stays"""
    if v and has_conditions(text):
        text = '\n'.join(a if b == a else blank(a) for a, b in zip(text.split('\n'), versrc.active(text, v, path).split('\n')))
    text = re.sub(r'"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'|//[^\n]*|/\*.*?\*/', lambda m: blank(m.group(0)) if m.group(0)[0] == '/' else m.group(0), text, flags=re.S)
    return re.sub(r'^[ \t]*#(?:[^\n\\]|\\\n|\\.)*', lambda m: m.group(0) if gen_data.INCLUDE.fullmatch(m.group(0)) else blank(m.group(0)), text, flags=re.M)


def tokens(t):
    return re.finditer(r'"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'|^[ \t]*#[^\n]*|[A-Za-z_]\w*|\.?\d(?:[\w.]|(?<=[eE])[+-])*|::|<<=|>>=|[-+*/%&|^=!<>]=|->|\+\+|--|<<|&&|\|\||\S', t, re.M)


def initializers(t):
    """every declaration with an initializer in a text of as_seen(), outside functions, and the static ones in them"""
    out, scope, stmt, paren = [], ['file'], [], 0
    toks = list(tokens(t))
    i, n = 0, len(toks)
    while i < n:
        w = toks[i].group(0)
        if w in '([' and w: paren += 1
        elif w in ')]': paren = max(0, paren - 1)
        if paren: stmt.append(toks[i]); i += 1; continue
        if w not in (';', ':', '{', '}', '='): stmt.append(toks[i]); i += 1; continue
        words = [x.group(0) for x in stmt]
        if w == ';': stmt = []
        elif w == ':' and len(words) == 1 and words[0] in ('public', 'private', 'protected'): stmt = []
        elif w == '{':
            here = scope[-1]
            kind = 'function'
            if 'enum' in words: kind = 'enum'
            elif here != 'function' and words[:1] in (['namespace'], ['extern']) and '(' not in words: kind = here
            elif any(x in words for x in ('class', 'struct', 'union')) and '(' not in re.sub(r'\([^()]*\)', '', ' '.join(words)) and words[-1:] != [')'] \
                    and not ('(' in words and here != 'function' and words[-1] in (')', 'const')): kind = 'class'
            scope.append(kind); stmt = []
        elif w == '}':
            if len(scope) > 1: scope.pop()
            stmt = []
        elif w == '=' and 'operator' not in words[-1:] and scope[-1] != 'enum' and words and 'typedef' not in words:
            j, d = i + 1, 0
            while j < n and not (d == 0 and toks[j].group(0) == ';'):
                x = toks[j].group(0); d += (x in ('(', '[', '{')) - (x in (')', ']', '}')); j += 1
                if d < 0: break
            if scope[-1] in ('file', 'class') or words[0] == 'static':
                part, d, decl, name_at = [], 0, words, stmt
                parts, cur = [], []
                for k in range(i + 1, min(j, n)):
                    x = toks[k].group(0); d += (x in ('(', '[', '{')) - (x in (')', ']', '}'))
                    if x == ',' and d == 0: parts.append(cur); cur = []
                    else: cur.append(toks[k])
                parts.append(cur)
                for q, cur in enumerate(parts):
                    if q:
                        eq = next((z for z, y in enumerate(cur) if y.group(0) == '='), None)
                        if eq is None: continue
                        decl, cur = words[:-1] + [y.group(0) for y in cur[:eq]], cur[eq + 1:]
                    if not cur: continue
                    f = re.search(r'\( (?:__\w+ )?\* (\w+)', ' '.join(decl))       # a pointer to a function
                    names = [f.group(1)] if f else re.findall(r'[A-Za-z_]\w*', re.sub(r'\[.*?\]', ' ', ' '.join(decl)))
                    a, b = cur[0].start(), cur[-1].end()
                    out.append(Found(stmt[0].start(), names[-1] if names else '?', ' '.join(decl), toks[i].start(), a, b, t[a:b], t.count('\n', 0, toks[i].start()) + 1))
            i = j; stmt = []; i += 1; continue
        elif scope[-1] == 'file' or scope[-1] == 'class' or stmt or w == 'static':
            stmt.append(toks[i])
        else: stmt.append(toks[i])
        i += 1
    return out


NUMBER = re.compile(r'\.?\d(?:[\w.]|(?<=[eE])[+-])*\Z')
CASTS = {'char', 'int', 'long', 'short', 'unsigned', 'signed', 'float', 'double', 'bool', 'void', 'const', 'sizeof'}


def verdict(f):
    """why an initializer is not allowed, or None"""
    words = [m.group(0) for m in tokens(f.text)]
    decl = f.decl.split()
    array = '[' in decl
    values = [w for w in words if w.lstrip().startswith('#')]
    rest = [w for w in words if w not in ('{', '}', ',') and not w.lstrip().startswith('#')]
    if values: return 'values beside the include file' if rest else None
    def zero(w):
        if w in ('NULL', 'false', "'\\0'") or (w == '""' and array): return True
        try: return NUMBER.match(w) and float(int(w.rstrip('uUlL'), 0) if re.match(r'0[xX]|\d+[uUlL]*\Z', w) else float(w.rstrip('fFlL'))) == 0
        except ValueError: return re.fullmatch(r'0+[uUlL]*', w) is not None
    if all(zero(w) or w in '()*-+' or (w in CASTS) for w in rest) and not (rest == ['""'] and not array): return None
    if '&' in decl: return None                          # a reference: a name for another variable
    calls = 'new' in words or any(re.match(r'[A-Za-z_]\w*\Z', a) and b == '(' and a not in CASTS and not a.startswith('_T') for a, b in zip(words, words[1:]))
    if calls: return None                                # code that runs at start-up
    if 'const' in decl and 'extern' not in decl and not array and '*' not in decl and not {'float', 'double'} & set(decl) and '{' not in words \
            and not any(w[0] == '"' or re.match(r'\d[\w]*\.|\.\d', w) for w in words): return None
    kind = 'text' if any(w[0] == '"' for w in words) else 'values' if any(NUMBER.match(w) or w[0] == "'" or w == 'true' for w in words) else 'addresses or names'
    return ('a table of ' if array or '{' in words else 'a starting value: ') + kind


def check_text(text, path):
    """[(line, name, why, Found)] of one source text"""
    if path.endswith('.asm'):
        out, data = [], False
        for i, l in enumerate(text.split('\n'), 1):
            l = l.split(';')[0]
            if re.match(r'\s*(\.data\b|\.const\b|_DATA\s+segment|CONST\s+segment|\.code\b|_TEXT\s+segment|\w+\s+segment)', l, re.I): data = not re.search(r'code|text', l, re.I)
            m = ASM_DATA.match(l)
            if data and m and re.search(r'[1-9]|0[xX]?[0-9a-fA-F]*[1-9a-fA-F][0-9a-fA-F]*h|["\']', re.sub(r'\b\w+\s+dup\s*\(', '(', m.group(1), flags=re.I)):
                out.append((i, l.split()[0], 'a data line with values', None))
        return out
    seen, read = {}, set()
    for v in VERSIONS if has_conditions(text) else [None]:
        t = as_seen(text, v, path)
        if t in read: continue          # (as another version sees it)
        read.add(t)
        for f in initializers(t):
            why = verdict(f)
            if why: seen.setdefault((f.a, f.name), (f.line, f.name, why, f))
        # `int g_X(5);`
        for m in re.finditer(r'^(?:static\s+|extern\s+"C"\s+|const\s+)*(?:unsigned|signed|int|char|short|long|float|double|bool|DWORD)\b[\w\s*]*?\b(\w+)\s*\(\s*(-?[\d.][\w.]*|"[^"\n]*"|\'[^\'\n]*\')\s*\)\s*;', t, re.M):
            if not re.fullmatch(r'0[xX0]*\.?0*f?', m.group(2)): seen.setdefault((m.start(2), m.group(1)), (t.count('\n', 0, m.start(2)) + 1, m.group(1), 'a starting value: values', None))
    return [seen[k] for k in sorted(seen)]


def sources():
    return sorted(os.path.join(dp, f) for dp, _, fs in os.walk(os.path.join(ROOT, 'src')) for f in fs if f.endswith(('.cpp', '.c', '.h', '.asm', '.inc')))


def allowed():
    if not os.path.exists(ALLOWED): return {}
    rows = [l.rstrip('\n').split('\t') for l in open(ALLOWED) if l.strip() and l[0] != '#']
    for r in rows:
        if len(r) < 3 or not r[2].strip(): raise SystemExit('valuecheck: %s: a row without a reason: %s' % (srcfiles.below(ALLOWED, ROOT), r))
    return {(r[0], r[1]): r[2] for r in rows}


class Kept:
    """what check_text() said of a text before, in build/valuecheck.json: the same text at the same place, read by the same tools, gives the same (42 seconds for all of src/, 2 with it)"""
    def __init__(self, path=None):
        import hashlib
        self.path = path or os.path.join(ROOT, 'build', 'valuecheck.json'); self.new, self.sha = {}, hashlib.sha1
        self.tools = b''.join(open(os.path.join(os.path.dirname(os.path.abspath(__file__)), f), 'rb').read() for f in ('valuecheck.py', 'versrc.py', 'gen_data.py', 'v9.py', '../src/common/version.h'))
        self.tools = self.sha(self.tools).hexdigest()
        try: self.old = json.load(open(self.path))
        except (OSError, ValueError): self.old = {}

    def ask(self, text, p):
        k = self.sha(('%s\0%s\0%s' % (self.tools, srcfiles.below(p, ROOT), text)).encode('latin-1')).hexdigest()
        self.new[k] = self.old[k] if k in self.old else [x[:3] for x in check_text(text, p)]
        return self.new[k]

    def keep(self):
        os.makedirs(os.path.dirname(self.path), exist_ok=True); q = '%s.%d' % (self.path, os.getpid())
        with open(q, 'w') as f: json.dump(self.new, f)
        import vctools; vctools.replace(q, self.path)


def check(paths=None):
    """the lines to print; none if src/ holds no values"""
    out, ok, used, kept = [], allowed(), set(), Kept()
    if not (paths or sources()): raise Nothing('no source file under %s' % os.path.join(ROOT, 'src'))
    for p in paths or sources():
        rel = srcfiles.below(p, ROOT)
        if re.fullmatch(r'(v\d+_)?[0-9a-f]{8}\.h', os.path.basename(p)):
            out.append('%s:1: a file of values in src/' % rel)
        for line, name, why in kept.ask(open(p, encoding='latin-1', newline='').read().replace('\r\n', '\n'), p):
            if (rel, name) in ok: used.add((rel, name)); continue
            out.append('%s:%d: %s: %s' % (rel, line, name, why))
    if not paths:
        kept.keep()
        out += ['%s: %s in %s is not needed' % (srcfiles.below(ALLOWED, ROOT), k[1], k[0]) for k in ok if k not in used and k[0].startswith('src/')]
    return out


# ---- the compiled objects ----

def object_variables(path, only=None):
    """[(section, symbol, offset, size)] of the variables with bytes other than zero in an object's .data and .rdata, without what the
    compiler names itself (texts, vtables, type records, constants of an expression). ONLY: one section's number"""
    import match
    o, by, out = match.read_once(path), {}, []
    for n, val, sec, typ, cls in o.syms.values():
        if sec > 0 and (only is None or sec == only) and cls in (2, 3) and o.secs[sec - 1][0] in ('.data', '.rdata') and n not in ('.data', '.rdata'): by.setdefault(sec, []).append((val, n))
    for sec, l in by.items():
        l.sort()
        name, raw, rel, _ = o.secs[sec - 1]
        for (a, n), b in zip(l, [x[0] for x in l[1:]] + [len(raw)]):
            if n.startswith(('??_', '__real@', '$')): continue
            to = [o.syms[r[1]][0] if r[1] in o.syms else '' for r in rel if a <= r[0] < b]
            if not any(raw[a:b]) and to and (all(t.startswith('??_7') for t in to) or len(to) == 1 and REFERENCE.match(n)): continue
            if any(raw[a:b]) or to: out.append((name, n, a, b - a))
    return out


REFERENCE = re.compile(r'\?\w+@(?:\w+@)*@[0-3]A[AB]')            # (the symbol of a variable whose type is a reference)
MACROS = re.compile(r'\?(?:messageMap@.*UAFX_MSGMAP@@|_messageEntries@.*UAFX_MSGMAP_ENTRY@@|class(\w+)@\1@@2UCRuntimeClass@@)')


def of_library(sym, ok):
    return any(k[0] == 'library' and (k[1] == plain_name(sym) or k[1][:1] in '?_' and k[1] == sym or k[1][:1] == '@' and k[1] in sym) for k in ok)


counted = [0]           # how many objects check_objects() has read


def plain_name(sym):
    m = re.match(r'\?(\w+)@', sym)
    return m.group(1) if m else sym[1:] if sym[:1] == '_' else sym


def check_objects(out, v, objects=None):
    """the same of a build's objects: OUT/compiled, or OUT if there is no such folder, for version V"""
    found, ok, read = {}, allowed(), 0
    folder = os.path.join(out, 'compiled') if os.path.isdir(os.path.join(out, 'compiled')) else out
    srcs = {srcfiles.stem(p): p for p in sources() if p.endswith(('.cpp', '.c'))}
    for stem, src in sorted(srcs.items()):
        here = [p for p in (os.path.join(folder, stem + e) for e in ('.obj', '.own.obj')) if os.path.exists(p) and not (objects and p not in objects)]
        if not here: continue
        read += len(here)
        have = {x.name.split('::')[-1] for q, t in gen_data.gather(src, v) for x in gen_data.variables(t, q)} if gen_data.has_values(src) else set()
        for sec, sym, _, size in [x for p in here for x in object_variables(p)]:
            n, rel = plain_name(sym), srcfiles.below(src, ROOT)
            if n in have or (rel, n) in ok or ('object:' + rel, n) in ok or MACROS.match(sym) or of_library(sym, ok): continue
            line = next((i for i, l in enumerate(open(src, encoding='latin-1'), 1) if re.search(r'\b%s\b' % re.escape(n), l)), None)
            found.setdefault(n, []).append('%s%s: %s: %d bytes in %s that are not read from the program (%s)' % (rel, ':%d' % line if line else '', n, size, sec, sym))
    if not read: raise Nothing('no object of a file of src/ in %s' % folder)
    counted[0] = read
    return [l[0] + (' and in %d more objects' % (len(l) - 1) if len(l) > 1 else '') for l in found.values()]    # (once for a header's)


def converted(text, path, say=lambda s: None):
    """the text with an include line (tools/gen_data.py) in the place of each initializer with values whose variable is named by its address"""
    crlf = '\r\n' in text
    s = text.replace('\r\n', '\n')
    by, edits = {}, []
    for line, name, why, f in check_text(s, path):
        if f is None or not re.search(r'_((?:v\d+_)?[0-9a-f]{8})$', name): say('%s:%d: %s: by hand' % (srcfiles.below(path, ROOT), line, name)); continue
        by.setdefault(f.b, []).append(f)
    for b, l in by.items():
        f = max(l, key=lambda f: f.a)
        inc = re.search(r'_((?:v\d+_)?[0-9a-f]{8})$', f.name).group(1)
        a = f.a
        if s[a] == '{':
            st = s.index('#endif', a) + 6 if len(l) > 1 else a + 1      # (two heads of one table under #if)
            while s[st] in ' \t': st += 1
            edits.append((st, b - 1, '\n#include "%s.h"\n' % inc))
        elif '[' in f.decl: edits.append((a, b, '{\n#include "%s.h"\n}' % inc))
        else: edits.append((f.eq + 1, b, '\n#include "%s.h"\n' % inc))
        for f in l:
            if not re.search(r'\[ \]', f.decl): continue
            t = f.text                                                    # [] takes its size from the values: state it
            if t[0] == '"': n = len(ast.literal_eval('b' + t.replace('\n', ' '))) + 1
            else:
                inner, deep, n, cur = re.sub(r'"(?:\\.|[^"\\])*"', '0', t[1:-1]), 0, 0, ''
                for c in inner + ',':
                    deep += (c in '({') - (c in ')}')
                    if c == ',' and deep == 0: n += bool(cur.strip()); cur = ''
                    else: cur += c
            q = s.rindex('[]', f.start, f.a); edits.append((q, q + 2, '[%d]' % n))
    for a, b, r in sorted(set(edits), reverse=True): s = s[:a] + r + s[b:]
    return s.replace('\n', '\r\n') if crlf else s


def small_object(name, raw):
    """an object file of one section .data with one variable"""
    import struct
    return struct.pack('<HHIIIHH', 0x14c, 1, 0, 60 + len(raw), 1, 0, 0) + struct.pack('<8sIIIIIIHHI', b'.data', 0, 0, len(raw), 60, 0, 0, 0, 0, 0xc0300040) \
        + raw + struct.pack('<IIIhHBB', 0, 4, 0, 1, 0, 2, 0) + struct.pack('<I', 5 + len(name)) + name.encode() + b'\0'


def test_objects():
    """a value planted in an object, in both kinds of folder; a folder without objects is no success"""
    import tempfile
    bad, src = 0, next(p for p in sources() if p.endswith('.cpp'))
    stem = srcfiles.stem(src)
    os.makedirs(os.path.join(ROOT, 'build'), exist_ok=True)
    def say(name, ok):
        nonlocal bad
        bad += not ok; print('%s objects: %s' % ('pass' if ok else 'FAIL', name))
    for sub in ('compiled', ''):
        for ext in ('.obj', '.own.obj'):
            for raw, want in ((b'\5\0\0\0', 1), (b'\0' * 4, 0)):
                with tempfile.TemporaryDirectory(dir=os.path.join(ROOT, 'build')) as d:
                    os.makedirs(os.path.join(d, sub), exist_ok=True)
                    open(os.path.join(d, sub, stem + ext), 'wb').write(small_object('?gPLANT_of_the_test@@3HA', raw))
                    say('%s in DIR/%s, %s' % ('a value' if want else 'zero', sub, ext), len(check_objects(d, versrc.OLD)) == want)
    lib = {('library', '@std@@'): 'x', ('library', '_IID_X'): 'x', ('library', 'npos'): 'x'}
    for sym, want in (('?in@?$_Iosb@H@std@@2HB', True), ('?in@@3HB', False), ('_IID_X', True), ('_IID_XY', False), ('?npos@S@@2HB', True), ('?std@@3HA', False)):
        say('%s is %sthe library\'s' % (sym, '' if want else 'not '), of_library(sym, lib) == want)
    for sym, want in (('?messageMap@?1??GetThisMessageMap@A@@KGPBUAFX_MSGMAP@@XZ@4U3@B', True), ('?classA@A@@2UCRuntimeClass@@B', True), ('?classA@B@@2UCRuntimeClass@@B', False), ('?messageMap@@3HA', False)):
        say('%s is %sMFC\'s' % (sym, '' if want else 'not '), bool(MACROS.match(sym)) == want)
    for sym, want in (('?g@@3AAVElement@CyXml@@A', True), ('?g@@3ABHB', True), ('?g@@3PAHA', False), ('?g@@3HA', False)):
        say('%s is %sa reference' % (sym, '' if want else 'not '), bool(REFERENCE.match(sym)) == want)
    for sub in ('compiled', ''):
        with tempfile.TemporaryDirectory(dir=os.path.join(ROOT, 'build')) as d:
            os.makedirs(os.path.join(d, sub), exist_ok=True)
            try: check_objects(d, versrc.OLD); say('an empty DIR/%s fails' % sub, False)
            except Nothing: say('an empty DIR/%s fails' % sub, True)
            say('main says so too', main(['--objects', d]) == 2)
    say('a folder that is not there fails', main(['--objects', os.path.join(ROOT, 'build', 'not-there')]) == 2)
    return bad


def test():
    """each kind planted in a text of its own, and what may stay"""
    bad = 0
    def case(name, text, want, path='x.cpp'):
        nonlocal bad
        got = check_text(text, path)
        ok = bool(got) == want and (not want or got[0][0] == text[:text.index('PLANT')].count('\n') + 1 if 'PLANT' in text else True)
        bad += not ok
        print('%s %s%s' % ('pass' if ok else 'FAIL', name, '' if ok else ': %s' % [x[:3] for x in got]))
    H = '#include "version.h"\nvoid F()\n{\n    int a = 5;\n    if (a == 4) a = 7;\n}\n'
    for n, t in [('a table of numbers', 'int gPLANT[3] = { 1, 2, 3 };'), ('a table of floats', 'float gPLANT[2] = { 0.5f, 1.5f };'),
                 ('a table of texts', 'char *gPLANT[2] = { "a", "b" };'), ('a table of character arrays', 'char gPLANT[2][4] = { "TGA", "BMP" };'),
                 ('one variable', 'int gPLANT = 5;'), ('one with extern "C"', 'extern "C" int gPLANT = 5;'),
                 ('in an extern "C" block', 'extern "C" {\nint gPLANT = 5;\n}'), ('one text', 'char gPLANT[] = "abc";'), ('a pointer to an empty text', 'char *gPLANT = "";'),
                 ('a pointer to a function', 'Hook gPLANT = FUN_0055a6b0;'), ('a static member', 'int Class_00401000::PLANT = 7;'),
                 ('a table behind #if', '#if VERSION >= V1_0_0_26\nint gPLANT[2] = {\n#else\nint gPLANT[1] = {\n#endif\n 4 };'),
                 ('only in a later version', '#if VERSION >= V1_0_0_26\nint gPLANT = 5;\n#endif'),
                 ('a static of a function', 'int G()\n{\n    static int PLANT[2] = { 1, 2 };\n    return PLANT[0];\n}'),
                 ('a static of an inline member', 'struct S {\n    int G() { static int PLANT = 1; return PLANT; }\n};'),
                 ('a constant float', 'const float kPLANT = 3.5f;'), ('an extern constant', 'extern const int gPLANT = 5;'),
                 ('a constant table', 'static const unsigned short gPLANT[] = { 0x100, 0 };'), ('a struct', 'Pair gPLANT = { 1, "x" };'),
                 ('the second of two', 'int g_x = 0, gPLANT = 5;'), ('with parentheses', 'int gPLANT(5);'), ('a value under a macro', '#define V 5\nint gPLANT = V;'),
                 ('values beside the include', 'int gPLANT[3] = {\n1,\n#include "00642474.h"\n};'), ('a negative one', 'int gPLANT = -1;'),
                 ('a hexadecimal one', 'int gPLANT = 0x80ffae2c;'), ('true', 'bool gPLANT = true;')]:
        case(n, H + t + '\n', True)
    case('a constant table in a header', '#ifndef A_H\n#define A_H\nconst int gPLANT[2] = { 1, 2 };\n#endif\n', True, 'a.h')
    case('a data line of an .asm', '.data\ng_PLANT dd 5\n', True, 'x.asm')
    case('a text line of an .asm', '.data\ng_PLANT db "abc", 0\n', True, 'x.asm')
    for n, t in [('values from the include file', 'int g[18] = {\n#include "00642474.h"\n};\nint h =\n#include "v26_0066debc.h"\n;'),
                 ('zero', 'int a = 0;\nint b[4] = { 0 };\nfloat c = 0.0f;\nchar *d = NULL;\nP e[2] = { { 0, 0 }, { 0 } };\nbool f = false;\nchar g[4] = "";'),
                 ('literals within functions', 'int G(int a)\n{\n    int t[3] = { 1, 2, 3 };\n    const char *s = "abc";\n    for (int i = 5; i < 9; i++) a += t[1];\n    return a == 3 ? 7 : 8;\n}'),
                 ('a call at start-up', 'unsigned g = MakeId("A", 4);\nCYString *p = new CYString("#");\nCYString s("x");'),
                 ('a constant of the code', 'const int kStep = 64;\nstatic const unsigned kTag = 0x49474542;'), ('an enum', 'enum E { A = 1, B = 2 };'),
                 ('a default argument', 'void F(int a = 5, const char *b = "x");'), ('a class', 'class C : public B {\npublic:\n    virtual void F() = 0;\n    void G(int a = 3) { m = a; }\n    int m;\n};'),
                 ('an operator', 'struct A {\n    A &operator=(const A &o) { x = 5; return *this; }\n    int x;\n};\ninline bool operator==(int a, A &b) { return a == 5; }'),
                 ('a comment and a macro', '// int g = 5;\n#define N 5\n/* int g[2] = { 1, 2 }; */')]:
        case('stays: ' + n, H + t + '\n', False)
    case('stays: zeros and code of an .asm', '.data\ng dd 0\nh db 4096 dup (0)\n.code\n db 38h, 0d0h\n mov eax, 5\n', False, 'x.asm')
    # a part that only one program has, or that all but one have: one case per program, whichever versrc knows
    for name in PROGRAMS[1]:
        if name == 'LATER': continue
        of = getattr(versrc, name)
        for k in sorted({x if isinstance(x, int) else 1 for x in of.values()}):
            conds = ['%s == %d' % (name, k)] + (['VERSION > 8 && %s == %d' % (name, k)] if name.endswith('OF_9') else [name])
            for c in conds: case('only in %s' % c, H + '#if %s\nint gPLANT = 5;\n#endif\n' % c, True)
            case('in the other branch of %s != %d' % (name, k), H + '#if VERSION > 1\n#if %s != %d\nint g = 0;\n#else\nint gPLANT = 5;\n#endif\n#endif\n' % (name, k), True)
    for v in VERSIONS:
        case('only at %s\'s number' % v, H + '#if VERSION == %d\nint gPLANT = 5;\n#endif\n' % versrc.number(v), True)
    bad += test_objects()
    for n, a, b in [('a table', 'Pair g_00642474[] = {\n    { 1, "a, b" },\n    { 0, 0 }\n};\n', 'Pair g_00642474[2] = {\n#include "00642474.h"\n};\n'),
                    ('one variable', 'int g_v26_0066debc = 5;     // so\n', 'int g_v26_0066debc =\n#include "v26_0066debc.h"\n;     // so\n'),
                    ('a text', 'char g_00642474[] = "ab\\n";\n', 'char g_00642474[4] = {\n#include "00642474.h"\n};\n'),
                    ('zero', 'int g_00642474[2] = { 0 };\n', 'int g_00642474[2] = { 0 };\n')]:
        got = converted(a, os.path.join(ROOT, 'src', 'x.cpp')); bad += got != b
        print('%s converted: %s%s' % ('pass' if got == b else 'FAIL', n, '' if got == b else ': %r' % got))
    print('%d cases failed' % bad)
    return bad > 0


def main(argv):
    if '--test' in argv: return test()
    if '--convert' in argv:
        for p in [os.path.abspath(a) for a in argv if a[0] != '-'] or sources():
            if p.endswith('.asm'): continue
            old = open(p, encoding='latin-1', newline='').read(); new = converted(old, p, print)
            if new != old:
                open(p, 'w', encoding='latin-1', newline='').write(new); print('%s: written' % srcfiles.below(p, ROOT))
        argv = [a for a in argv if a != '--convert']
    try:
        if '--objects' in argv:
            d = argv[argv.index('--objects') + 1]
            named = re.sub(r'^(?:link|match)-', '', os.path.basename(os.path.normpath(d)))
            v = argv[argv.index('--version') + 1] if '--version' in argv else named if named in VERSIONS else versrc.OLD
            if v not in VERSIONS: raise Nothing('versrc knows no version %s' % v)
            said = check_objects(d, v)
            print('valuecheck: %d objects read, as %s' % (counted[0], v))
        else:
            said = check([os.path.abspath(a) for a in argv])
    except Nothing as e:
        print('valuecheck: NOTHING READ, so nothing is known: %s' % e)
        return 2
    for l in said: print(l)
    print('valuecheck: %s' % ('%d places in src/ hold values of the original' % len(said) if said else 'no values of the original in src/'))
    return int(bool(said))


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))
