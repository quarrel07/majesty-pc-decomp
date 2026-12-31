#!/usr/bin/env python3
"""The starting values of the variables and constant tables of src/, from the user's own program.

    python3 tools/gen_data.py [--version V] [SRC ...]     writes src/ with them (or the files named) to build/gen/V/src, and
                                                           says how many there are; V: 1.0.0.4 unless given, or `all`
    python3 tools/gen_data.py --test                       planted faults

src/ declares a variable with its type, its size and its place, and holds no values:

    int g_00642474[18] = {                    int g_006424bc =
    #include "00642474.h"                     #include "006424bc.h"
    };                                        ;

The name of the include file is the variable's address, as everywhere in src/ (1.0.0.4's, or v26_ and 1.0.0.26's for what
1.0.0.4 does not have; tools/versrc.py). There is no such file: this tool writes a copy of src/ to build/gen/V/src with the
values in the place of those lines, read from game/V/restored.exe at V's place of that address, and that copy is compiled. Every
version gets its own values. They are game data: build/ is ignored by git and nothing here ever goes into the repository.
tools/match.py asks for the copy (prepared()) for every file it compiles, so there is nothing to run by hand.
Why a copy and not a real #include: each file the compiler opens moves its memory, and with it the order of type records and here
and there a register (FUN_004e65a0: 4 bytes). In the copy every line stands where it stands in src/,
but for the older programs without the lines of 1.5.2.28 alone (versrc.shield): they read what they read before it was there.

What a value looks like follows from the declared type, which is read from the source (typedefs, structs, sizes with macros):
numbers; floats with all the digits they need; a pointer into the program as the name of the function or variable there, else
as the text that stands there. So the compiler makes the same relocations and the same string literals, in the same order, as
from a table written out. Two notes behind the #include say more: `// 2 texts`: the pointer's text holds that many (each ended by a zero);
`// the rest at start-up`: the table's end is not in the data, code fills it before the program starts, and the values come from there;
`// the rest at start-up: NAME ...`: for 1.5.2.28, whose compiler writes the table whole, the constants that the table has by name.
A table of string objects names the first of its texts (006509cc).
A literal of the program that the source does not repeat (a path of the authors' computer) stands as TEXT_v902_005ce860, the version's tag and the address of the text.
A type it cannot read, a pointer to data that is neither named nor a text, or a type that does not hold every byte is an error,
never a guess. A pointer to a function the source has no name for is zero and is reported. A variable without a place in V (config/V/addresses.tsv, else config/V/values.tsv) gets zeros and is reported: the build then leaves it to its stand-in.
In 1.5.2.24 and the programs built like it (tools/v9.py: FAMILY) it stops the compiler instead, unless config/V/values_missing.tsv has a row that says why."""
import ast, hashlib, os, re, struct, sys, threading

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import srcfiles, v9, versrc

INCLUDE = re.compile(r'^[ \t]*#[ \t]*include[ \t]*"(?:(v\d+)_)?([0-9a-f]{8})\.h"[ \t]*(?://[ \t]*(?:(\d+) texts|(the rest at start-up(?::[ \t]*\w+(?:[ \t]+\w+)*)?))?.*)?$', re.M)
TEXT = re.compile(r'\bTEXT_(v\d+)_([0-9a-f]{8})\b')          # a text of the program in the place of a literal
NAME = re.compile(r'\b(\w*?_(?:(v\d+)_)?([0-9a-f]{8}))\b')
PRIM = {'char': 'b1', 'signed char': 'b1', 'unsigned char': 'u1', 'bool': 'u1', 'short': 'b2', 'unsigned short': 'u2', 'int': 'b4',
        'signed': 'b4', 'signed int': 'b4', 'long': 'b4', 'unsigned': 'u4', 'unsigned int': 'u4', 'unsigned long': 'u4', 'float': 'f4',
        'double': 'f8', 'BYTE': 'u1', 'WORD': 'u2', 'DWORD': 'u4', 'UINT': 'u4', 'BOOL': 'b4', 'LONG': 'b4', 'COLORREF': 'u4', 'wchar_t': 'u2', 'size_t': 'u4'}
SYSTEM = {'GUID': 'struct GUID { unsigned long a; unsigned short b; unsigned short c; unsigned char d[8]; };'}
SYSTEM['RWCatMsg'] = 'struct RWCatMsg { const char *domain; int number; const char *text; };'      # (rw/message.h)
SYSTEM['IID'] = SYSTEM['GUID'].replace('GUID', 'IID')


class Error(Exception):
    """the source says something this tool cannot give values for"""


def strip_comments(text):
    """no comments, but `// N texts` on an include line; the line numbers stay"""
    def one(m):
        s = m.group(0)
        if s[0] != '/': return s
        return s if re.match(r'//[ \t]*(\d+ texts|the rest at start-up)', s) else ' ' + '\n' * s.count('\n')
    return re.sub(r'"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'|//[^\n]*|/\*.*?\*/', one, text, flags=re.S)


# ---- the program ----

class Exe:
    """game/V/restored.exe, checked by SHA-1 as the build does (config/V/build_inputs.sha1)"""
    def __init__(self, v):
        path = os.path.join(ROOT, 'game', v, 'restored.exe')
        if not os.path.exists(path):
            raise SystemExit('gen_data: %s is not there: the values of the variables come from your own program (tools/getgame.py)' % path)
        want = [l.split()[0] for l in open(os.path.join(ROOT, 'config', v, 'build_inputs.sha1')) if l[0] != '#' and l.rstrip().endswith('restored.exe')]
        data = open(path, 'rb').read()
        if want != [hashlib.sha1(data).hexdigest()]:
            raise SystemExit('gen_data: %s is not the file config/%s/build_inputs.sha1 names; no values were read' % (path, v))
        self.v, self.data, self.secs = v, data, []
        pe = struct.unpack_from('<I', data, 60)[0]
        n, opt, base = struct.unpack_from('<H', data, pe + 6)[0], struct.unpack_from('<H', data, pe + 20)[0], struct.unpack_from('<I', data, pe + 52)[0]
        for i in range(n):
            name, vs, va, rs, rp = struct.unpack_from('<8s4I', data, pe + 24 + opt + 40 * i)
            self.secs.append((name.rstrip(b'\0').decode('latin1'), base + va, base + va + max(vs, rs), rs, rp))
        self.v, self.named = v, versrc.Places(v)
        self.more = {}
        p = os.path.join(ROOT, 'config', v, 'values.tsv')
        if os.path.exists(p):
            self.more = {l.split('\t')[0]: int(l.split('\t')[1], 16) for l in open(p) if l.strip() and l[0] != '#'}
        p = os.path.join(ROOT, 'config', v, 'values_missing.tsv')           # {an address of the source: why it is zeros in V}
        self.missing = {l.split('\t')[0]: l.rstrip('\n').split('\t')[1] for l in open(p) if l.strip() and l[0] != '#'} if os.path.exists(p) else {}

    def places(self, a, tag=None):
        """V's place of an address of the source: tools/versrc.py's, else config/V/values.tsv's (data that no function shows)"""
        x = self.named(a, tag)
        return x if x is not None else self.more.get('%s%08x' % (tag + '_' if tag else '', a))

    def section(self, a):
        return next((s[0] for s in self.secs if s[1] <= a < s[2]), None)

    def at(self, a, n):
        """N bytes at A; zeros past the file's part of a section"""
        for _, lo, hi, rs, rp in self.secs:
            if lo <= a and a + n <= hi:
                return self.data[rp + a - lo:rp + min(a - lo + n, rs)].ljust(n, b'\0') if a - lo < rs else bytes(n)
        raise Error('%08x is not in the program' % a)

    def text(self, a, count=1):
        """the bytes of COUNT texts from A on, without the last zero"""
        out, n = b'', 0
        while n < count:
            c = self.at(a + len(out), 1)
            n += c == b'\0'
            out += c
        return out[:-1]


EXES, LOCK = {}, threading.RLock()


def exe(v):
    with LOCK:
        if v not in EXES: EXES[v] = Exe(v)
        return EXES[v]


# ---- the types ----

class Types:
    """what the source text says about types and constants"""
    def __init__(self, text):
        self.text, self.seen = text, {}

    def number(self, e):
        e = e.strip()
        for _ in range(9):
            names = set(re.findall(r'\b[A-Za-z_]\w*', re.sub(r'\b0[xX][0-9a-fA-F]+|\b\d+[uUlL]*', '0', e)))
            if not names: break
            for n in names:
                m = re.search(r'^[ \t]*#[ \t]*define[ \t]+%s[ \t]+(.+)$' % n, self.text, re.M) or \
                    re.search(r'\bconst\s+(?:unsigned\s+)?(?:int|unsigned|long)\s+%s\s*=\s*([^;]+);' % n, self.text) or \
                    re.search(r'\benum\b[^{;]*\{[^}]*\b%s\s*=\s*([^,}]+)' % n, self.text)
                if not m: raise Error('the size %r: nothing says what %s is' % (e, n))
                e = re.sub(r'\b%s\b' % n, '(%s)' % m.group(1).strip(), e)
        e = re.sub(r'\b(0[xX][0-9a-fA-F]+|\d+)[uUlL]+\b', r'\1', e)
        if not re.fullmatch(r'[\da-fA-FxX\s()+*<-]+', e): raise Error('cannot read the size %r' % e)
        return eval(compile(ast.parse(e, mode='eval'), 'size', 'eval'), {'__builtins__': {}})

    def body(self, name):
        m = re.search(r'\b(struct|class|union)\s+%s\s*(:[^{;]*)?\{' % re.escape(name), self.text)
        t = self.text
        if not m and name in SYSTEM:
            t = SYSTEM[name]; m = re.search(r'(struct)\s+\w+\s*(:)?\{', t)
        if not m:
            m = re.search(r'\}\s*%s\s*;' % re.escape(name), t)
            if not m: return None
            end, i, d = m.start(), m.start(), 1
            while d: i -= 1; d += (t[i] == '}') - (t[i] == '{')
            if not re.search(r'typedef\s+struct\s*\w*\s*$', t[:i]): return None
            return t[i + 1:end]
        if m.group(1) == 'union' or m.group(2): raise Error('%s %s with a value: only plain structs are read' % (m.group(1), name))
        i, d = m.end(), 1
        while d: d += (t[i] == '{') - (t[i] == '}'); i += 1
        return t[m.end():i - 1]

    def leaves(self, typ, stars=False):
        """[(offset, kind, cast)], size, alignment of a type. kind: b/u/f and the size, or p for a pointer (cast: its type)"""
        typ = ' '.join(re.sub(r'\b(const|volatile|struct|class|enum|extern|static)\b', ' ', typ.replace('*', ' * ')).split())
        if typ in ('RWCString', 'CYString'): return [(0, 't', typ)], 0, 4       # built at start-up from texts that stand in the program one after another
        if '*' in typ: return [(0, 'p', typ)], 4, 4
        if typ in PRIM:
            k = PRIM[typ]; n = int(k[1])
            return [(0, k, typ)], n, n
        if typ in self.seen: return self.seen[typ]
        m = re.search(r'\btypedef\b([^;{]*?\(\s*(?:__\w+\s*)?\*\s*%s\s*\)[^;]*);' % re.escape(typ), self.text)
        if m or typ in ('HWND', 'HINSTANCE', 'HANDLE'):
            out = [(0, 'p', typ)], 4, 4
        else:
            m = re.search(r'\btypedef\s+([^;{}()]*?[\s*])%s\s*;' % re.escape(typ), self.text)
            if m: out = self.leaves(m.group(1))
            elif re.search(r'\benum\s+%s\s*\{' % re.escape(typ), self.text): out = [(0, 'b4', typ)], 4, 4
            else: out = self.struct(typ)
        if not out[0]: raise Error('%s has no members' % typ)
        self.seen[typ] = out
        return out

    def struct(self, name):
        body = self.body(name)
        if body is None: raise Error('no definition of the type %s in the source' % name)
        body = re.sub(r'\b(public|private|protected)\s*:', ' ', body)
        out, at, big, i = [], 0, 1, 0
        items, d, cur = [], 0, ''
        for c in body:
            d += (c == '{') - (c == '}')
            if d or c == '}':
                cur += c if c not in '{}' else ''
                if c == '}' and '(' in cur: cur = ''        # (a function's body)
                continue
            if c == ';': items.append(cur); cur = ''
            else: cur += c
        for it in items:
            it = it.strip()
            if not it or it.startswith(('typedef', 'static', 'enum', 'friend')): continue
            if it.startswith('virtual'): raise Error('%s has virtual functions' % name)
            f = re.fullmatch(r'.*?\(\s*(?:__\w+\s*)?\*\s*(\w+)\s*\)\s*\(.*\)', it, re.S)
            g = re.findall(r'\(\s*\*\s*\w+\s*\)\s*(\[[^]]*\])', it)
            if g:                                               # pointers to rows: `void *(*a)[9], *(*b)[9];`
                base = re.match(r'[^(]*', it).group(0)
                for _ in g:
                    at = -(-at // 4) * 4; big = max(big, 4)
                    out.append((at, 'p', '%s(*)%s' % (base, g[0]))); at += 4
                continue
            if f:
                fields = [('void (*)()', '', '')]
            elif '(' in it: continue
            else:
                m = re.fullmatch(r'(.*?[\s*])(\w+\s*(?:\[[^]]*\]\s*)*(?:,.*)?)', it, re.S)
                if not m: raise Error('cannot read the member %r of %s' % (it, name))
                base = m.group(1).rstrip('* ')
                stars = m.group(1)[len(base):]
                fields = []
                for x in (stars + m.group(2)).split(','):
                    y = re.fullmatch(r'\s*([\s*]*)(\w+)\s*((?:\[[^]]*\]\s*)*)', x, re.S)
                    if not y: raise Error('cannot read the member %r of %s' % (it, name))
                    fields.append((base + y.group(1), y.group(2), y.group(3)))
            for t, _, dims in fields:
                one, n, al = ([(0, 'p', 'void *')], 4, 4) if t == 'void (*)()' else self.leaves(t)
                at = -(-at // al) * al; big = max(big, al)
                for _ in range(self.count(dims)):
                    out += [(at + o, k, c) for o, k, c in one]; at += n
        return out, -(-at // big) * big, big

    def maker(self, typ, members):
        """the name of a struct with a constructor that takes a value for each member (its rows are written `Name(a, b)`), else None"""
        name = ' '.join(re.sub(r'\b(const|volatile|struct|class|extern|static)\b', ' ', typ).split())
        if members < 2 or name in PRIM or not re.fullmatch(r'\w+', name): return None
        body = self.body(name)
        return name if body and any(len(m.group(1).split(',')) == members for m in re.finditer(r'(?<![~\w])%s\s*\(([^()]*)\)' % re.escape(name), body)) else None

    def count(self, dims):
        n = 1
        for d in re.findall(r'\[([^]]*)\]', dims):
            if not d.strip(): raise Error('the size is missing: [] takes it from the values')
            n *= self.number(d)
        return n


# ---- the variables of a source file ----

class Variable:
    def __init__(self, tag, addr, name, typ, dims, texts, coded, line, path):
        self.coded = coded
        self.tag, self.addr, self.name, self.type, self.dims, self.texts, self.line, self.path = tag, addr, name, typ, dims, texts, line, path
        self.file = '%s%08x.h' % (tag + '_' if tag else '', addr)


DECL = re.compile(r'(?P<type>(?:[\w:]+[\s*]+)+)(?P<name>(?:\w+::)*\w+)\s*(?P<dims>(?:\[[^]]*\]\s*)*)=\s*(?P<brace>\{)?\s*\Z')

FNDECL = re.compile(r'(?P<ret>(?:[\w:]+[\s*]+)+)\(\s*(?P<conv>__\w+\s*)?\*\s*(?P<name>\w+)\s*(?P<dims>(?:\[[^]]*\]\s*)*)\)\s*(?P<args>\([^()]*\))\s*=\s*(?P<brace>\{)?\s*\Z')


def variables(text, path):
    """the variables that take their values from an include file, in a text without comments"""
    out = []
    for m in INCLUDE.finditer(text):
        before = re.sub(r'^[ \t]*#[ \t]*(\w+).*$', lambda x: '' if x.group(1) in ('if', 'ifdef', 'ifndef', 'elif', 'else', 'endif') else ';', text[max(0, m.start() - 2000):m.start()], flags=re.M)
        decl = re.split(r'[;{}]|"C"', re.sub(r'=\s*\{\s*\Z', '=\1', before))[-1].replace('\1', '{')
        d = DECL.search(decl) or FNDECL.search(decl)
        where = '%s:%d' % (srcfiles.below(path, ROOT), text.count('\n', 0, m.start()) + 1)
        if not d: raise Error('%s: no declaration is read in front of #include "%s"' % (where, m.group(0).split('"')[1]))
        if bool(d.group('dims')) and not d.group('brace'): raise Error('%s: an array takes its values in { }' % where)
        typ = d.group('type') if d.re is DECL else '%s(%s*)%s' % (d.group('ret'), d.group('conv') or '', d.group('args'))
        out.append(Variable(m.group(1), int(m.group(2), 16), d.group('name'), ' '.join(typ.split()), d.group('dims'),
                            int(m.group(3) or 1), m.group(4) or '', text.count('\n', 0, m.start()) + 1, path))
    return out


def parts_of(path):
    """the source files of src/ that this one includes (one object of the Sound Editor or of AutoMenu)"""
    return [os.path.normpath(versrc.header(path, f)) for f in versrc.PART.findall(open(path, encoding='latin-1').read())]


def gather(path, v, own=None):
    """[(path, text without comments)] of a source file and the headers of src/ it includes, as V sees them"""
    v = versrc.read_as(path, v)
    paths = [path] + [versrc.header(path, h) for h in sorted(versrc.included(path, v=v)) if h.endswith('.h')]
    if v in versrc.PARTS:           # (and the source file it includes, with that one's headers)
        paths += [p for q in parts_of(path) for p in [q] + [versrc.header(q, h) for h in sorted(versrc.included(q, v=v)) if h.endswith('.h')] if p not in paths]
    out = []
    for p in paths:
        t = own if own is not None and p == path else open(p, encoding='latin-1').read()
        out.append((p, strip_comments(versrc.active(t, v, p))))
    return out


def literal(raw):
    one = {10: '\\n', 13: '\\r', 9: '\\t', 34: '\\"', 92: '\\\\', 63: '\\?'}
    return '"%s"' % ''.join(one.get(c) or (chr(c) if 32 <= c < 127 else '\\%03o' % c) for c in raw)


def real(b):
    if len(b) == 8: return repr(struct.unpack('<d', b)[0])
    x = struct.unpack('<f', b)[0]
    s = next(s for s in ('%.*g' % (n, x) for n in range(1, 10)) if struct.pack('<f', float(s)) == b)
    return s + ('f' if '.' in s or 'e' in s else '.0f')


class Writer:
    def __init__(self, path, v, own=None):
        self.path, self.v, self.exe = path, v, exe(v)
        self.parts = gather(path, v, own)
        self.vars = [x for p, t in self.parts for x in variables(t, p)]
        self.all = '\n'.join(t for _, t in self.parts)
        self.types, self._names, self.notes = Types(self.all), None, []
        self.texts = {}         # {address: bytes} of the texts the values point to

    def names(self):
        """{address in V: the names of functions and variables this source has for it}"""
        if self._names is None:
            self._names = {}
            for m in re.finditer(r'\b(\w*?_(?:(v\d+)_)?([0-9a-f]{8}))\b(?=\s*([(\[;=,]))', self.all):
                if re.search(r'(?:\b(?:struct|class|union|enum)\s+|::|[.>~]|\bnew\s+)\Z', self.all[max(0, m.start() - 12):m.start()]): continue
                if re.search(r'\b(?:struct|class|union)\s+%s\b' % m.group(1), self.all): continue
                a = self.exe.places(int(m.group(3), 16), m.group(2))
                if a is None: continue
                kind = 'function' if m.group(4) == '(' else 'variable'
                self._names.setdefault(a, {}).setdefault(m.group(1), kind)
        return self._names

    def pointer(self, x, var, cast):
        sec = self.exe.section(x)
        void = cast.replace(' ', '') in ('void*', 'char*')
        if sec is None or x < 0x10000: return '0' if x == 0 else '(%s)%#x' % (cast, x)
        got = [n for n, k in self.names().get(x, {}).items() if n != var.name and (k == 'function') == (sec == '.text')]
        if got and '&' in cast:         # (a reference parameter's const is gone from CAST: no cast, the compiler checks the type)
            return sorted(got, key=lambda n: (not n.startswith(('FUN', 'g')), n))[0]
        if got:
            return '(%s)%s' % (cast, sorted(got, key=lambda n: (not n.startswith(('FUN', 'g')), n))[0])
        if sec == '.text':
            self.notes.append('%s (%s:%d): a pointer to %08x, a function this file has no name for: zero' % (var.name, srcfiles.below(var.path, ROOT), var.line, x))
            return '0'
        t = self.exe.text(x, var.texts)
        self.texts[x] = len(t) + 1
        if any(c < 32 and c not in b'\n\r\t\0' for c in t): raise Error('a pointer to %08x: no name in the source and no text there' % x)
        return literal(t) if cast.replace(' ', '') in ('char*', 'void*') else '(%s)%s' % (cast, literal(t))

    def stored(self, lo, hi):
        b = next(self.exe.at(s[1], s[3]) for s in self.exe.secs if s[0] == '.text')
        return any(b'\xc7\x05' + struct.pack('<I', x) in b for x in range(lo, hi, 4))

    def start_up(self, lo, hi):
        """{address: value} of what the code that runs at start-up stores in LO..HI"""
        a, b, n = next((s[1], self.exe.at(s[1], s[3]), s[3]) for s in self.exe.secs if s[0] == '.text')
        at = min((m.start() for x in range(lo, hi, 4) for m in re.finditer(re.escape(b'\xc7\x05' + struct.pack('<I', x)), b)), default=None)
        if at is None: raise Error('no code stores a value there')
        at = max(b.rfind(b'\x90', 0, at), b.rfind(b'\xc3', 0, at)) + 1
        reg, out, word = {}, {}, lambda i: struct.unpack_from('<I', b, i)[0]
        while b[at] != 0xc3:
            c, d = b[at], b[at + 1]
            if 0xb8 <= c <= 0xbf: reg[c - 0xb8] = word(at + 1); at += 5
            elif c in (0x31, 0x33) and d >> 6 == 3 and d & 7 == d >> 3 & 7: reg[d & 7] = 0; at += 2
            elif c == 0xc7 and d == 5: out[word(at + 2)] = word(at + 6); at += 10
            elif c == 0xa3: out[word(at + 1)] = reg[0]; at += 5
            elif c == 0x89 and d & 0xc7 == 5: out[word(at + 2)] = reg[d >> 3 & 7]; at += 6
            else: raise Error('the start-up code at %08x is not a list of stores' % (a + at))
        return {x: y for x, y in out.items() if lo <= x < hi}       # (a later version's table can be longer)

    def values(self, var):
        """(the initializers, size, whether V has a place for it)"""
        one, n, _ = self.types.leaves(var.type)
        count = self.types.count(var.dims)
        a = self.exe.places(var.addr, var.tag)
        if one[0][1] == 't':                                    # (the address is the first text's)
            out, at, n = [], a, 0
            code = b''.join(self.exe.at(lo, n) for name, lo, _, n, _ in self.exe.secs if name == '.text')
            for i in range(count if a is not None else 0):      # the compiler put each text in front of the one before
                if i:
                    at -= 4
                    while struct.pack('<I', at) not in code: at -= 4
                t = self.exe.text(at); self.texts[at] = len(t) + 1; out.append(literal(t)); n += len(t) + 1
            return ',\n'.join(', '.join(out[i:i + 8]) for i in range(0, len(out), 8)) + '\n' if out else '0\n', n, a
        raw = self.exe.at(a, n * count) if a is not None else bytes(n * count)
        named = re.findall(r'\w+', var.coded.partition(':')[2]) if var.coded and self.exe.v in v9.FAMILY else []
        coded = {}
        if var.coded and a is not None:
            coded = {x - a: v for x, v in self.start_up(a, a + n * count).items()} if self.exe.v not in v9.FAMILY or self.stored(a, a + n * count) else {}     # (Visual C++ 2008 writes such a table whole)
            if named and not coded:         # (but the texts stand where start-up code asks for them: the constants that the include's line names are written by name)
                coded = {o: x for o in range(0, n * count, 4) for x in [struct.unpack_from('<I', raw, o)[0]] if any(self.types.number(m) == x for m in named)}
            raw = bytearray(raw)
            for o, v in coded.items(): raw[o:o + 4] = struct.pack('<I', v)
        covered = {o + i for o, k, _ in one for i in range(4 if k == 'p' else int(k[1]))}
        rows, maker = [], self.types.maker(var.type, len(one))
        for e in range(count):
            out = []
            for i in range(n):
                if i not in covered and raw[e * n + i]: raise Error('byte %d of an element is not zero and %s has no member there' % (i, var.type))
            for o, k, cast in one:
                size = 4 if k == 'p' else int(k[1]); o += e * n
                b = raw[o:o + size]; x = int.from_bytes(b, 'little')
                name = o in coded and next((m for m in named or re.findall(r'\bconst\s+int\s+(\w+)\s*=', self.all) if self.types.number(m) == x), None)
                if name: out.append('(%s)%s' % (cast, name))    # (this is what makes the compiler write code)
                elif k == 'p': out.append(self.pointer(x, var, cast))
                elif k[0] == 'f': out.append(real(b))
                elif cast == 'bool': out.append('true' if x else 'false')
                elif k[0] == 'b':
                    x -= (x >> 8 * size - 1) << 8 * size
                    out.append(str(x) if x != -1 << 31 else '(-2147483647 - 1)')
                else: out.append('%#xu' % x if size == 4 else '%#x' % x)
            rows.append('%s(%s)' % (maker, ', '.join(out)) if maker else ', '.join(out))
        width = 1 if len(one) > 1 else 8
        text = ',\n'.join(', '.join(rows[i:i + width]) for i in range(0, len(rows), width)) + '\n'
        return text, n * count, a

    def read(self):
        """[(variable, its initializers, its bytes, its place in V or None)] of the file and its headers"""
        out = []
        for x in self.vars:
            try: out.append((x,) + self.values(x))
            except Error as e: raise Error('gen_data: %s:%d: %s: %s' % (srcfiles.below(x.path, ROOT), x.line, x.name, e))
        return out


def put(path, text):
    """write a file if it is not there with this text (several compiles at once)"""
    try:
        if open(path, encoding='latin-1', newline='').read() == text: return
    except OSError: pass
    os.makedirs(os.path.dirname(path), exist_ok=True)
    q = '%s.%d.%d' % (path, os.getpid(), threading.get_ident())
    with open(q, 'w', encoding='latin-1', newline='') as f: f.write(text)
    import vctools; vctools.replace(q, path)


def texts_at(text, v):
    """{address: length with the zero} of the texts of V that a source names TEXT_<tag>_<address>"""
    return {int(m.group(2), 16): len(exe(v).text(int(m.group(2), 16))) + 1 for m in TEXT.finditer(text) if (versrc.TAGS.get(m.group(1)) or versrc.TAGS9.get(m.group(1))) == v}


def with_texts(text, path, v):
    """TEXT_<tag>_<address>, in the program of that tag: the literal of the text at the address. In another version the name stays, and the compiler stops where it is used"""
    def one(m):
        if (versrc.TAGS.get(m.group(1)) or versrc.TAGS9.get(m.group(1))) != v: return m.group(0)
        a = int(m.group(2), 16); raw = exe(v).text(a); before = exe(v).at(a - 1, 1)
        if len(raw) < 4 or before != b'\0' or any(not 32 <= c < 127 for c in raw): raise Error('%s: %s: no text begins at %08x in %s' % (srcfiles.below(path, ROOT), m.group(0), a, v))
        return literal(raw)
    return TEXT.sub(one, text)


def expand(text, path, v):
    """a source text with the values in the place of its include lines, every line where it was"""
    text = with_texts(text, path, v)
    crlf = '\r\n' in text
    if crlf: raw, text = text, text.replace('\r\n', '\n')
    if not INCLUDE.search(text): return raw if crlf else text
    lines = text.split('\n')
    w = Writer(path, v, text); values = {}
    for x, t, _, at in w.read():
        if x.path != path: continue
        # a variable without a place in V: the older programs get zeros and main() says so; a program of 1.5.2.24's family gets a name that nothing declares, on
        # which the compiler stops if V has the variable at all (a branch of another version does no harm), unless config/V/values_missing.tsv says why it is zeros
        m = INCLUDE.fullmatch(lines[x.line - 1]); key = '_'.join(g for g in m.groups()[:2] if g) if m else ''
        values[x.line] = 'no_row_in_values_tsv_for_%s' % re.sub(r'\W', '_', x.name) if at is None and v in v9.FAMILY and key not in w.exe.missing else t
    for i, l in enumerate(lines):
        if INCLUDE.fullmatch(l): lines[i] = values.get(i + 1, '').replace('\n', ' ').rstrip()     # (none: of another version)
    return ('\r\n' if crlf else '\n').join(lines)


SEEN = {}
LINES = {}      # {a copy: [the number each of its lines has in src/], or None: the same} where 1.5.2.28's parts were taken out


def own_lines(said, folders):
    """what a compiler said, with src/'s line numbers: it read the copies, which leave out 1.5.2.28's parts. FOLDERS: where the copies are"""
    def one(m):
        name = m.group(1).replace('\\', '/').split('/')[-1]
        for d in folders:
            at = LINES.get(os.path.join(d, name)) or next((x for p, x in list(LINES.items()) if x and os.path.basename(p) == name and p.startswith(d + os.sep)), None)
            if at: return '%s(%d)' % (m.group(1), at[min(int(m.group(2)), len(at)) - 1])
        return m.group(0)
    return re.sub(r'([\w.\\\\/:-]+\.(?:cpp|c|h|inl))\((\d+)\)', one, said)


def mirror(path, to, v):
    """writes the file with its values if it changed since this process wrote it"""
    key, st = (path, to), os.stat(path)
    if SEEN.get(key) == (st.st_mtime_ns, st.st_size) and os.path.exists(to): return
    text = open(path, encoding='latin-1', newline='').read()
    text = expand(text, path, v); at = None
    if v not in versrc.SOUNDEDIT: text, at = versrc.others(text, path)
    if v in v9.FAMILY:
        import vc9; text = vc9.stops(vc9.pads(vc9.library(versrc.family(text, v, path)), path), path, v)
    else:       # (after the values: they are counted by src/'s lines)
        text, own = versrc.shield(text, path)
        LINES[os.path.abspath(to)] = [at[i - 1] for i in own] if at and own else own or at
    put(to, text)
    SEEN[key] = st.st_mtime_ns, st.st_size


def tree(v):
    """build/gen/V/src, with every header of src/ in it"""
    folder = os.path.join(ROOT, 'build', 'gen', v9.FOLDER.get(v, v), 'src')
    with LOCK:
        own = os.path.join(ROOT, 'src', versrc.FOLDER.get(v) or (v if v in v9.TOOLS else '-'))          # (the headers of the program itself, if it has a folder)
        for p in srcfiles.files(('.h', '.inl')) + [os.path.join(own, f) for f in (sorted(os.listdir(own)) if os.path.isdir(own) else ()) if f.endswith(('.h', '.inl'))]: mirror(p, os.path.join(folder, *srcfiles.name(p).split('/')), v)
        if ('clean', v) not in SEEN:
            SEEN['clean', v] = True
            for dp, _, fs in os.walk(folder):
                for f in fs:
                    p = os.path.join(dp, f)
                    if f.endswith(('.h', '.inl', '.cpp', '.c')) and not os.path.exists(os.path.join(ROOT, 'src', srcfiles.below(p, folder))): os.remove(p)
    return folder


def prepared(path, v, folder):
    """(the file to compile instead of PATH: the same text with V's values in it; more folders for the compiler to look for headers in).
    A file of src/ gets its copy in build/gen/V/src, one elsewhere (a trial) in FOLDER"""
    path = os.path.abspath(path)
    top = tree(v)
    src = os.path.join(ROOT, 'src')
    if path.startswith(src + os.sep):           # (its own #include lines name the headers by their path from src/)
        to, more = os.path.join(top, *srcfiles.below(path, src).split('/')), [] if os.path.dirname(path) == src else [top]
    else:
        to, more = os.path.join(folder, os.path.basename(path)), [os.path.dirname(path), top]
        # a header beside it: the compiler finds the copy first (a folder of headers that say nothing of 1.5.2.28 is read as it stands)
        other = lambda t, p: v not in versrc.SOUNDEDIT and versrc.others(t, p)[1] is not None or ('_OF_9' in t if v in v9.FAMILY else versrc.shield(t, p)[1] is not None)
        if v != versrc.NEWEST or versrc.family_beside(path):
            for h in versrc.included(path):
                p = os.path.join(os.path.dirname(path), h)
                if os.path.exists(p) and other(open(p, encoding='latin-1', newline='').read(), p): mirror(p, os.path.join(folder, h), v)
                elif os.path.exists(os.path.join(folder, h)): os.remove(os.path.join(folder, h))
    if os.path.basename(os.path.dirname(path)) in v9.TOOLS:         # (the headers of a program that is not the game stand beside its files)
        for h in os.listdir(os.path.dirname(path)):
            if h.endswith('.h'):
                with LOCK: mirror(os.path.join(os.path.dirname(path), h), os.path.join(os.path.dirname(to), h), v)
    mirror(path, to, v)
    for m in versrc.PART.finditer(open(path, encoding='latin-1').read()):         # (a source file that includes a second one)
        p = os.path.normpath(versrc.header(path, m.group(1))); mirror(p, os.path.join(top, *srcfiles.below(p, src).split('/')) if p.startswith(src + os.sep) else os.path.normpath(os.path.join(os.path.dirname(to), m.group(1))), v)
    return to, more


def has_values(path):
    """does this source file, or a header of src/ it includes, take values from an include file"""
    paths = [path] + [versrc.header(q, h) for q in [path] + parts_of(path) for h in versrc.included(q) if h.endswith('.h')] + parts_of(path)
    return any(INCLUDE.search(open(p, encoding='latin-1').read()) for p in paths)


def named_texts(path, v):
    """texts_at() of a source file and the headers of src/ it includes, theirs too"""
    seen, todo, out = set(), [path], {}
    while todo:
        p = os.path.normpath(todo.pop())
        if p in seen or not os.path.exists(p): continue
        seen.add(p); t = open(p, encoding='latin-1').read(); out.update(texts_at(t, v))
        todo += [versrc.header(p, h) for h in versrc.included(p)] + parts_of(p)
    return out


def linked_places(out, v):
    """{address: bytes} of what in a finished build comes from the program through src/: the variables that take their values from
    an include file, and the texts only such tables point to. OUT: the build's folder; counted once per address, linked sections only"""
    import json, match, valuecheck
    took = {tuple(l.split('\t')[i] for i in (0, 4)) for l in open(os.path.join(out, 'obj', 'compiled.tsv')) if l.split('\t')[2] == 'linked'}
    have, texts, seen = {}, {}, {}
    for r in json.load(open(os.path.join(out, 'compiled_data.json'))):
        src = r['src']
        if ('%08x' % r['addr'], src) not in took or r['sec'] < 1: continue
        if src not in have:
            w = Writer(os.path.join(ROOT, src), v) if has_values(os.path.join(ROOT, src)) else None
            have[src] = {x.name.split('::')[-1] for x in w.vars} if w else set()
            if w: w.read(); texts[src] = dict(w.texts)
            texts.setdefault(src, {}).update(named_texts(os.path.join(ROOT, src), v))
        o = match.read_once(r['obj'])
        name, raw, _, _ = o.secs[r['sec'] - 1]
        if name not in ('.data', '.rdata'): continue
        if r['addr'] in texts.get(src, {}): seen[r['addr']] = texts[src][r['addr']]; continue
        for sec, sym, at, size in valuecheck.object_variables(r['obj'], r['sec']):
            if valuecheck.plain_name(sym) in have[src]: seen[r['addr'] + at] = size
    return seen


def linked(out, v):
    """(variables, bytes) of linked_places"""
    seen = linked_places(out, v)
    return len(seen), sum(seen.values())


def main(argv):
    if '--test' in argv: return test()
    v = '1.0.0.4'
    if '--version' in argv:
        i = argv.index('--version'); v = argv[i + 1]; argv = argv[:i] + argv[i + 2:]
    if any(a.startswith('-') for a in argv): print(__doc__); return 2
    srcs = [os.path.abspath(a) for a in argv] or srcfiles.files(('.cpp',))
    if not argv: srcs += sorted(os.path.join(ROOT, 'src', d, f) for d in set(versrc.FOLDER.values()) if os.path.isdir(os.path.join(ROOT, 'src', d)) for f in os.listdir(os.path.join(ROOT, 'src', d)) if f.endswith('.cpp'))
    bad = 0
    for w in (sorted(set(versrc.TAGS.values()) | {versrc.OLD}, key=versrc.number) if v == 'all' else [v]):
        seen, lost, notes = {}, {}, []
        for s in srcs:
            one = Writer(s, w)
            try:
                got = one.read()
                prepared(s, w, os.path.join(ROOT, 'build', 'gen', w, 'other'))
            except Error as e: print(e); bad += 1; continue
            notes += one.notes
            for x, _, size, a in got: (seen if a is not None else lost)[x.addr if a is None else a] = (x, size)
        print('gen_data: %s: %d variables, %d bytes read from game/%s/restored.exe -> build/gen/%s/src' % (w, len(seen), sum(n for _, n in seen.values()), w, v9.FOLDER.get(w, w)))
        for n in notes: print('  %s: %s' % (w, n))
        for a, (x, size) in sorted(lost.items()):
            print('  no place in %s: %s (%s:%d), %d bytes: zeros' % (w, x.name, srcfiles.below(x.path, ROOT), x.line, size))
    return bad > 0


def test():
    """faults planted in sources of their own, against the real program: each has to be said, and good ones have to come out right"""
    global ROOT
    import tempfile
    bad = 0
    def say(name, ok, got):
        nonlocal bad
        bad += not ok
        print('%s %s%s' % ('pass' if ok else 'FAIL', name, '' if ok else ': %s' % (got,)))
    with tempfile.TemporaryDirectory(dir=os.path.join(ROOT, 'build')) as d:
        def made(text, v='1.0.0.4'):
            p = os.path.join(d, 'x.cpp'); open(p, 'w').write(text)
            w = Writer(p, v)
            try: return ' '.join(' '.join(t for _, t, _, _ in w.read()).split()), w
            except Error as e: return 'ERROR ' + str(e), w
        def one(decl, brace=False, note=''):
            return decl + (' = {\n' if brace else ' =\n') + '#include "00642474.h"' + note + '\n' + ('};' if brace else ';') + '\n'
        e = exe('1.0.0.4')
        want = struct.unpack('<18i', e.at(0x642474, 72))
        say('a table of int', made(one('int g_00642474[18]', True))[0].replace(' ', '') == ','.join(map(str, want)), made(one('int g_00642474[18]', True))[0])
        say('the same bytes as char', made(one('char g_00642474[72]', True))[0].count(',') == 71, '')
        for n, text, part in [
                ('a size left out', one('int g_00642474[]', True), 'the size is missing'),
                ('a type nobody declares', one('Nothing g_00642474', True), ''),
                ('no braces for an array', one('int g_00642474[18]'), 'an array takes its values in'),
                ('a pointer to what has no name and is no text', 'char *g_0061fae0 =\n#include "0061fae0.h"\n;\n', 'no name in the source and no text'),
                ('a struct with a hole that holds bytes', 'struct A { char a; int b; };\n' + one('A g_00642474[9]', True), ''),
                ('a table past the end of the program', one('int g_00642474[9000000]', True), 'not in the program'),
                ('start-up code where there is none', one('int g_00642474[18]', True, '      // the rest at start-up'), 'no code stores')]:
            try: got = made(text)[0]
            except Error as x: got = 'ERROR ' + str(x)
            say(n, got.startswith('ERROR') and part in got, got)
        try: got = [(a, t) for x, t, _, a in Writer(os.path.join(d, 'x.cpp'), '1.0.0.4', 'int g_00123456 =\n#include "00123456.h"\n;\n').read()]
        except Error as x: got = str(x)
        say('an address outside the program', 'is not in the program' in str(got), got)
        text = 'int a;\n' + one('int g_00642474[18]', True) + 'int b;\n'
        p = os.path.join(d, 'x.cpp'); got = expand(text, p, '1.0.0.4')
        say('every line stays where it is', [l for l in got.split('\n')][4:] == text.split('\n')[4:] and got.count('\n') == text.count('\n') and 'include' not in got, got)
        say('CR LF stays', expand(text.replace('\n', '\r\n'), p, '1.0.0.4') == got.replace('\n', '\r\n'), '')
        if os.path.exists(os.path.join(ROOT, 'game', 'rgseditor', 'restored.exe')):
            r = exe('rgseditor'); a = r.data.index(b'\\CYString.h\0'); a = r.data.rindex(b'\0', 0, a) + 1; a = next(lo + a - rp for _, lo, hi, rs, rp in r.secs if rp <= a < rp + rs)
            line = '#define F TEXT_v902_%08x  // x\nint b;\n' % a
            say('a text by its address', expand(line, p, 'rgseditor') == '#define F %s  // x\nint b;\n' % literal(r.text(a)) and expand(line, p, 'rgseditor').count('CYString.h') == 1, expand(line, p, 'rgseditor'))
            say('another version keeps the name', expand(line, p, '1.0.0.4') == line, expand(line, p, '1.0.0.4'))
            for n, x in (('an address inside a text', a + 1), ('an address without a text', r.secs[0][1] + 4)):
                try: got = expand('#define F TEXT_v902_%08x\n' % x, p, 'rgseditor')
                except Error as e_: got = str(e_)
                say(n, 'no text begins' in got, got)
        a = made(one('int g_00642474[18]', True), '1.0.0.26')[1].read()[0]
        say('another version: read at its own place', a[3] not in (None, 0x642474) and exe('1.0.0.26').at(a[3], 72) == struct.pack('<18i', *map(int, a[1].replace(',', ' ').split())), a[1:])
        for v in [x for x in ('1.5.2.24', 'rgseditor') if os.path.exists(os.path.join(ROOT, 'game', x, 'restored.exe'))]:
            text = 'int g_v9999_00123456 =\n#include "v9999_00123456.h"\n;\n'; e9 = exe(v); keep = e9.missing
            say(v + ': a variable without a place stops the compiler', 'no_row_in_values_tsv_for_g_v9999_00123456' in expand(text, p, v), expand(text, p, v))
            e9.missing = {'v9999_00123456': 'planted'}
            say(v + ': one with a reason is zeros', 'no_row' not in expand(text, p, v), expand(text, p, v)); e9.missing = keep
        g = os.path.join(d, 'game', 'V'); c = os.path.join(d, 'config', 'V'); os.makedirs(g); os.makedirs(c)
        raw = bytearray(e.data); raw[0x23d000] ^= 1; open(os.path.join(g, 'restored.exe'), 'wb').write(raw)
        open(os.path.join(c, 'build_inputs.sha1'), 'w').write('%s  restored.exe\n' % hashlib.sha1(e.data).hexdigest())
        keep, ROOT = ROOT, d
        try:
            for n, part in (('a program with one byte changed', 'is not the file'), ('no program', 'is not there')):
                try: Exe('V'); got = 'read'
                except SystemExit as x: got = str(x)
                say(n, part in got, got)
                os.path.exists(os.path.join(g, 'restored.exe')) and os.remove(os.path.join(g, 'restored.exe'))
        finally: ROOT = keep
    print('%d cases failed' % bad)
    return bad > 0


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))
