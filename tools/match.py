#!/usr/bin/env python3
"""Compiles source files with the native Visual C++ 6.0 and compares each marked function with the restored original.

    python3 tools/match.py [-v] [--version V] [--save FILE] [--masm | --uasm] [SRC ...]     (default: every file under src/)

A function is marked by a comment on the line before its definition, with its address in the original:
    // FUNCTION 0x00430070
    void Foo::Bar(int a, int b)
Operators are marked the same way (Foo &Foo::operator=(const Foo &), Foo::operator const char *() const, operator new).
A destructor the compiler writes on its own (a class with no destructor declared) has no line to mark: tools/build.py
links it unmarked, placed by its object's layout (tools/generated.py BUILD_KINDS).
Headers listed in config/V/headers.tsv are taken from another service pack's tree (copied to build/include/V/).
The compile flags come from a line `// CL_FLAGS: /O2 /GX` near the top of the file (default below); a line
`// CL_FLAGS v26: ...` after it holds from 1.0.0.26 on, `// CL_FLAGS expansion: ...` in 1.1.0.7 and 1.1.0.11, and
`// CL_FLAGS 1.0.0.28: ...` in that version alone. Objects go to
build/match/ (git-ignored).
--version V compiles the same source for a later version (src/common/version.h: VERSION and #if) and compares each function at its
place in V: every address in the source is 1.0.0.4's, and tools/versrc.py turns it into V's. Objects go to build/match-V/;
--save writes the verdicts as JSON. --masm, --uasm: the assembler for src/*.asm (default: assembler() below).

Comparison: every byte of the compiled function against the original at its address, the same length, and
the length the code map gives. The four bytes the linker fills in (relocations) are compared by what they point at:
  - a name that ends in its address (g_score_0063d123, FUN_00430070, or a marked function) must be that address;
  - an import (__imp__Name@n) must be that import's slot in the original's import table;
  - a member function whose own name ends in its address (?FUN_005e592c@Class_005e592c@@...) must be that address;
  - a class's vtable (??_7Name@@6B@) must be the class's vtable in config/V/classes.tsv;
  - a name given an address in the file with `// AT 0x005e8250 ??2@YAPAXI@Z` (mangled, as -v prints it) must be that
    address: for names that cannot end in one (constructors and destructors of named classes, operator new);
  - code or data this object defines itself (string literals, constants, exception funclets and tables) must have
    the same bytes there, apart from their own relocation fields; a label in the function itself must be its place;
    __except_list is fs:0.
A function longer than the code map's length (a switch's jump table after its code) is accepted when every byte
matches and it ends before the next function the code map knows, or the part past that length holds the
function's own label addresses (the code map sometimes calls a jump table a function).
A reference none of these can check is UNCHECKED, and a function with one is not a match ("unknown means failed").
Exit status: 0 when every marked function matches (MATCH-TWIN does not), 1 otherwise, 2 when a file does not compile or a mark is wrong.
MATCH-TWIN: the bytes are right, but a call asks for another function with the same bytes than the original's does (map::find for
_Tree::find): the program links it wrong, so it counts as no match here (tools/twins.py; it needs a build of the version, any age).
In check()'s results the status stays MATCH and `twins` lists the calls.
check() is the same compile and comparison for tools/build.py, which links the MATCH functions into the program."""
import itertools, os, re, struct, subprocess, sys, threading

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
from versions import path  # noqa: E402
import srcfiles, v9, versrc  # noqa: E402
import twins  # noqa: E402
import objcache, undname, vctools  # noqa: E402

DEFAULT_FLAGS = '/O2 /GX'
MARK = re.compile(r'^[ \t]*(?://|;)[ \t]*FUNCTION[ \t]+(?=(?:v\d+[ \t]+)?0x([0-9a-fA-F]{8}))(?:(v\d+)[ \t]+)?0x\w{8}[ \t]*$')  # address, tag
FLAGS_LINE = re.compile(r'//[ \t]*CL_FLAGS:([^\n]*)')
FLAGS_V26 = re.compile(r'//[ \t]*CL_FLAGS v26:([^\n]*)')      # instead of it from 1.0.0.26 on, where the object shows another arrangement
FLAGS_EXPANSION = re.compile(r'//[ \t]*CL_FLAGS expansion:([^\n]*)')    # instead of both in the expansion (1.1.0.7, 1.1.0.11, 1.5.1.2)


def marked_as(text, word, v):
    """the version whose `// WORD V:` line TEXT is read by: V, or the one it is like (versrc.LIKE) if it has no line of its own"""
    return versrc.LIKE[v] if v in versrc.LIKE and not re.search(r'//[ \t]*%s %s:' % (word, re.escape(v)), text) else v


def flags_of(text, v='1.0.0.4'):
    """the compile flags TEXT, a source file, asks for in version V"""
    v = marked_as(text, 'CL_FLAGS', v)                          # in the key
    if v in versrc.SOUNDEDIT and re.search(r'//[ \t]*CL_FLAGS v20:', text): return re.search(r'//[ \t]*CL_FLAGS v20:([^\n]*)', text).group(1).split()     # in the key
    m = (re.search(r'//[ \t]*CL_FLAGS %s:([^\n]*)' % re.escape(v), text) or v.startswith(('1.1.', '1.5.')) and FLAGS_EXPANSION.search(text) or
         versrc.number(v) >= versrc.number('1.0.0.26') and FLAGS_V26.search(text) or FLAGS_LINE.search(text))
    if v in versrc.AUTOMENU:    # AutoMenu's three builds: v10, v11, v12
        tags = [t for t, x in versrc.TAGS.items() if x == v] + (['v11'] if v == 'automenu-gold' else [])       # (v12 is as v11 where it has no line)
        m = next((x for x in (re.search(r'//[ \t]*CL_FLAGS %s:([^\n]*)' % t, text) for t in tags) if x), m)
    return [f for f in (m.group(1) if m else DEFAULT_FLAGS).split() if f != '/MT' or v not in versrc.AUTOMENU]    # (it has the single-thread library)
IMAGE_BASE = 0x400000


# the sockets library is imported by number; the numbers are fixed (ws2_32.lib)
WINSOCK = {1: 'accept', 2: 'bind', 3: 'closesocket', 4: 'connect', 8: 'htonl', 9: 'htons', 10: 'ioctlsocket', 13: 'listen', 16: 'recv', 18: 'select', 19: 'send', 21: 'setsockopt',
           22: 'shutdown', 23: 'socket', 111: 'WSAGetLastError', 115: 'WSAStartup', 116: 'WSACleanup', 151: '__WSAFDIsSet'}


class Image:
    def __init__(self, p):
        d = self.d = open(p, 'rb').read()
        pe = struct.unpack_from('<I', d, 60)[0]; oh = pe + 24; so = oh + struct.unpack_from('<H', d, pe + 20)[0]
        self.secs = [struct.unpack_from('<IIII', d, so + 40 * i + 8) for i in range(struct.unpack_from('<H', d, pe + 6)[0])]
        self.slots = {}
        irva = struct.unpack_from('<I', d, oh + 104)[0]; a = irva
        while True:
            ilt, _, _, nm, iat = struct.unpack_from('<5I', d, self.off(IMAGE_BASE + a))
            if not nm: break
            k = 0
            while True:
                e = self.u32(IMAGE_BASE + ilt + 4 * k)
                if not e: break
                if not e & 0x80000000:
                    o = self.off(IMAGE_BASE + e + 2); name = d[o:d.index(b'\0', o)].decode('latin-1')
                    self.slots[name] = IMAGE_BASE + iat + 4 * k
                elif d[self.off(IMAGE_BASE + nm):][:7].lower() == b'ws2_32.' and e & 0xffff in WINSOCK: self.slots[WINSOCK[e & 0xffff]] = IMAGE_BASE + iat + 4 * k
                k += 1
            a += 20

    def off(self, a):
        r = a - IMAGE_BASE
        for vs, va, rs, rp in self.secs:
            if va <= r < va + rs: return rp + r - va
        return None

    def read(self, a, n):
        o = self.off(a); return self.d[o:o + n] if o is not None else None

    def zero(self, a, n):
        """whether A..A+N holds only zeros, in the file's part of a section, past it, or across the end of that part"""
        for vs, va, rs, rp in self.secs:
            x = a - IMAGE_BASE - va
            if 0 <= x and x + n <= max(vs, rs):
                return not any(self.d[rp + x:rp + min(x + n, rs)]) if x < rs else True
        return False

    def u32(self, a): return struct.unpack('<I', self.read(a, 4))[0]


class Obj:
    """a COFF object: sections (name, data, relocations) and symbols (name, value, section, type, class)"""
    def __init__(self, p):
        d = self.d = open(p, 'rb').read()
        ns, _, symp, nsym, ohs = struct.unpack_from('<HIIIH', d, 2)
        strt = symp + 18 * nsym
        self.syms, i = {}, 0
        while i < nsym:
            o = symp + 18 * i
            raw = d[o:o + 8]
            if raw[:4] == b'\0\0\0\0':
                s = strt + struct.unpack_from('<I', raw, 4)[0]; name = d[s:d.index(b'\0', s)].decode('latin-1')
            else: name = raw.rstrip(b'\0').decode('latin-1')
            val, sec, typ, cls, aux = struct.unpack_from('<IhHBB', d, o + 8)
            self.syms[i] = (name, val, sec, typ, cls)
            i += 1 + aux
        self.secs = []
        for k in range(ns):
            o = 20 + ohs + 40 * k
            vs, va, sz, praw, prel, pln, nrel, nln, ch = struct.unpack_from('<IIIIIIHHI', d, o + 8)
            rel = [struct.unpack_from('<IIH', d, prel + 10 * r) for r in range(nrel)]
            self.secs.append((d[o:o + 8].rstrip(b'\0').decode(), d[praw:praw + sz] if praw else bytes(sz), rel, ch))


READ = {}


def read_once(p):
    """Obj(p), read once per process while the file does not change"""
    key = p, os.stat(p).st_mtime_ns
    if key not in READ:
        READ[key] = Obj(p)
    return READ[key]


_names = None


def demangle(names):
    """{name: what tools/undname.py says}"""
    global _names
    if _names is None: _names = {}
    for n in names:
        if n not in _names: _names[n] = undname.undname(n)
    return {n: _names[n] for n in names}


# a function that a class of a shared header of src/ defines in its body (so it has no FUNCTION mark, which belongs to one file)
# and that this file's object holds: `// INLINE 0x00527a20 ?Get_04@Class_0052a4b0@@UAEPAVHandle_00442bf0@@XZ`
# (`// INLINE v26 0x...`: an address of that version, for one that is new there)
INLINE = re.compile(r'^// INLINE (v\d+ )?0x([0-9a-fA-F]{8}) (\?\S+)[ \t]*$')


def marks(src, v='1.0.0.4', places=None):
    """[(address in version V, or None when it has no place there, qualified name, line number)] from the FUNCTION comments"""
    places = places or versrc.Places(v)
    lines, res = versrc.read(src, v, places).split('\n'), []
    for i, l in enumerate(lines):
        m = INLINE.match(l)
        if m:
            res.append((places(int(m.group(2), 16), m.group(1) and m.group(1).strip()), m.group(3), i + 1)); continue
        m = MARK.match(l)
        if not m: continue
        a = places(int(m.group(1), 16), m.group(2))
        j = i + 1
        while j < len(lines) and not lines[j].strip(): j += 1
        head = re.sub(r'__declspec\s*\([^()]*\)', '', ' '.join(lines[j:j + 3]))    # (that is not the function's name)
        if src.endswith('.asm'):    # an assembly file: the mark stands before NAME proc
            n = re.match(r'\s*([A-Za-z_]\w*)\s+proc\b', lines[j] if j < len(lines) else '', re.I)
            res.append((a, re.sub('^_', '', n.group(1)) if n else None, i + 2))
            continue
        t = re.match(r'\s*template\s*<[^>]*>[^(;{]*?\b(\w+)<[\w, ]+>::(~?\w+)\s*\(', head)
        if t:                       # a class template's member (the object has it for the types its code uses)
            res.append((a, '%s<>::%s' % t.groups(), i + 2))
            continue
        n = re.search(r'([A-Za-z_~][\w:~]*)\s*\(', head)
        op = OPERATOR.search(head)
        if op and (not n or op.start() <= n.start()):
            res.append((a, op_name(op.group(1), op.group(2)), i + 2))
        else:
            res.append((a, n.group(1) if n else None, i + 2))
        if l[0] in ' \t' and res[-1][1]:    # a function defined in a class body: its name is Class::name
            c = enclosing_class('\n'.join(lines[:i]))
            if c: res[-1] = (a, c + '::' + res[-1][1], i + 2)
    own = own_header(src)
    return res + (marks(own, v, places) if own else [])


def unplaced(src, v, places):
    """{line of the definition: name of the mark} for the marks with no place in V that no row calls gone (versrc.Places.gone)"""
    if v in versrc.PARTS: return {}      # (it has a part of the engine only)
    out = {}
    for i, l in enumerate(versrc.read(src, v, places).split('\n')):
        for form, k in ((INLINE, 1), (MARK, 2)):
            m = form.match(l)
            if not m: continue
            a, tag = (int(m.group(1), 16), m.group(2)) if form is MARK else (int(m.group(2), 16), (m.group(1) or '').strip() or None)
            if places(a, tag) is None and not places.gone(a, tag): out[i + k] = '%s%08x' % (tag + '_' if tag else '', a)
    own = own_header(src)
    return {**unplaced(own, v, places), **out} if own else out


def own_header(src):
    """the header with a source file's own classes (src/FOLDER/NAME.h beside src/FOLDER/NAME.cpp), if it has one: marks in it are the file's.
    Classes stand there when the original's inline functions come after everything else in the object: the compiler writes those
    of a class out of the precompiled header last"""
    h = os.path.splitext(src)[0] + '.h'
    return h if src.endswith('.cpp') and os.path.exists(h) else None


def enclosing_class(text):
    """the name of the class whose body is still open at the end of TEXT (Outer::Inner), or ''"""
    text = re.sub(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])+\'', ' ', text, flags=re.S)
    open_, start = [], 0
    for m in re.finditer(r'[{};]', text):
        if m.group() == '{':
            c = re.search(r'\b(?:class|struct)\s+(\w+)[^{}();]*$', text[start:m.start()])
            open_.append(c.group(1) if c else None)
        elif m.group() == '}' and open_:
            open_.pop()
        start = m.end()
    return '::'.join(open_) if open_ and None not in open_ else ''


# an operator's name in a definition: Class::operator=, operator new[], Class::operator(), Class::operator const char *
OPERATOR = re.compile(r'((?:[A-Za-z_]\w*::)*)operator\b\s*(\(\s*\)|\[\s*\]|(?:new|delete)\b\s*(?:\[\s*\])?|'
                      r'[^\s\w()\[\]]+|[A-Za-z_][\w\s:*&<>,]*?)\s*\(')


def op_name(cls, op):
    """an operator's name as tools/undname.py writes it: operators without spaces, `new[]`, and a conversion's type with a
    leading const moved after its base type (operator const char * -> operator char const *)"""
    op = op.strip()
    if re.match(r'(new|delete)\b', op):
        op = re.sub(r'\s+', '', op).replace('new[', ' new[').replace('delete[', ' delete[')
        op = op if op.startswith(' ') else ' ' + op
    elif re.match(r'[A-Za-z_]', op):
        t = re.sub(r'\s*([*&])\s*', r' \1', ' '.join(op.split())).strip()
        op = ' ' + re.sub(r'^const\s+((?:unsigned\s+|signed\s+)?[\w:<>]+)', r'\1 const', t)
    else:
        op = re.sub(r'\s+', '', op)
    return cls + 'operator' + op


def same_function(qn, dem):
    """the demangled name dem is the function qn names (qualified name as marks() gives it)"""
    if ('operator' if 'operator' in qn else qn.split('<>::')[0]) not in dem: return False       # (nothing below can say yes then: asked for every function of a file, for every mark)
    if dem in (qn, '_' + qn) or re.sub(r'@\d+$', '', dem) == '_' + qn:   # an undecorated name: a proc of a src/*.asm file, or a function of a header's extern "C" block
        return True
    if '<>::' in qn:    # a class template's member, for whatever type (marks())
        cls, fn = qn.split('<>::')
        return bool(re.search(r'(^|[\s*&])%s<.*>::%s(<.*>)?\(' % (re.escape(cls), re.escape(fn)), dem))
    if 'operator' not in qn:
        return bool(re.search(r'(^|[\s*&])' + re.escape(qn) + r'\(', dem))
    # an operator: its name runs from the qualified name before `operator` to the argument list's parenthesis
    norm = lambda x: re.sub(r'\b(class|struct|union|enum)\s+', '', x).replace(' ', '')
    for m in re.finditer(r'(?:^|[\s*&])((?:[\w<>,]+::)*operator)', dem):
        rest = dem[m.end(1):]
        k = 2 if rest.startswith('()') else rest.find('(')
        if k >= 0 and norm(m.group(1) + rest[:k]) == norm(qn):
            return True
    return False


def _params(s, name=None):
    """The parameters of the first parenthesis (after NAME, if given) as lists of words and signs"""
    i = s.find(name) + len(name) if name and name in s else 0 if not name else -1
    i = s.find('(', i) if i >= 0 else -1
    if i < 0: return None
    out, cur, deep = [], '', 0
    for ch in re.sub(r'/\*.*?\*/|//[^\n]*', ' ', s[i + 1:], flags=re.S):
        if ch in '(<[': deep += 1
        elif ch in ')>]':
            if ch == ')' and not deep: break
            deep -= 1
        if ch == ',' and not deep: out.append(cur); cur = ''
        else: cur += ch
    else: return None
    this = re.match(r'(?:<[^>]*>)?\([^{;]*?\)\s*const\b', s[i:]) and s.count('(', i, i + 400) >= 1      # a member that is const
    return [re.findall(r'\w+|[*&]', re.sub(r'=.*', '', x)) for x in out + [cur] if x.strip() not in ('', 'void')] + [['const_this' if this else 'this']]


def overloads(src, v, places, lines, name, syms, dem):
    """{line of a definition: its symbol} for the functions of one name, by their parameters; None when those do not decide. Visual C++ 2008
    does not keep the order of the source among the overloads of a constructor, so that order says nothing in its objects"""
    text = versrc.read(src, v, places).split('\n'); short = name.split('::')[-1]
    A = [_params('\n'.join(text[n - 1:n + 12]), short) for n in lines]
    B = [_params(re.sub(r'^.*?(?=::~?[\w<> ,]+\((?!.*::~?\w+\())', '', dem[s[0]]), None) for s in syms]
    if None in A or None in B: return None
    def near(a, b):
        return sum(sum(1 for w in y if w in x) / max(1, len(y)) - abs(sum(w in '*&' for w in x) - sum(w in '*&' for w in y)) for x, y in zip(a, b))
    end = {}
    for many in {len(a) for a in A}:        # those with as many parameters, among themselves
        I, J = [i for i, a in enumerate(A) if len(a) == many], [j for j, b in enumerate(B) if len(b) == many]
        if len(I) != len(J) or len(I) > 8: return None
        got = sorted(((sum(near(A[i], B[j]) for i, j in zip(I, o)), o) for o in itertools.permutations(J)), reverse=True)
        if len(got) > 1 and got[0][0] - got[1][0] < 1e-6: return None
        end.update((lines[i], syms[j]) for i, j in zip(I, got[0][1]))
    return end


def include_pre(v):
    """Windows path of the version's header overrides (config/V/headers.tsv), copied from the named tree; or None"""
    p = os.path.join(ROOT, 'config', v, 'headers.tsv')
    if not os.path.exists(p): return None
    d = os.path.join(ROOT, 'build', 'include', v)
    os.makedirs(d, exist_ok=True)
    for l in open(p):
        if l[0] == '#' or not l.strip(): continue
        h, tree = l.split('\t')[:2]
        tree, _, change = tree.partition('-')
        data = open(os.path.join(ROOT, 'build', 'vc', 'msvc60' + tree, 'VC98', 'INCLUDE', h), 'rb').read()
        if change == 'nolock':   # the same header with its _Lockit declarations taken out (the braces stay)
            data = re.sub(rb'_Lockit _?Lk;', b'', data)
        elif change:
            raise SystemExit('headers.tsv: unknown change %r for %s' % (change, h))
        dst = os.path.join(d, h)
        if not os.path.exists(dst) or open(dst, 'rb').read() != data: open(dst, 'wb').write(data)
    return vctools.win(d)


RW_INCLUDE = re.compile(r'^[ \t]*#[ \t]*include[ \t]*["<]rw/', re.M)


def rw7_folder(v='1.0.0.4'):
    """the local folder holding Rogue Wave Tools.h++ 7's rw/ headers: $MAJESTY_RW7, else the line in build/rw7.path. A version built with
    another edition of the library (tools/rw7/V.json) gets a changed copy (rw7_edition); every other version reads the local folder itself"""
    p = os.environ.get('MAJESTY_RW7')
    f = os.path.join(ROOT, 'build', 'rw7.path')
    if not p and os.path.exists(f): p = open(f).read().strip()
    if not p or not os.path.isfile(os.path.join(p, 'rw', 'compiler.h')):
        raise SystemExit('Rogue Wave Tools.h++ 7 headers not found (%s): a source includes "rw/..." headers; put the '
                         'folder that contains rw/ in build/rw7.path or MAJESTY_RW7 (tools/rw7/README.md)'
                         % (p or 'not set'))
    recipe = os.path.join(ROOT, 'tools', 'rw7', versrc.LIKE.get(v, v) + '.json')
    return rw7_edition(p, recipe) if os.path.exists(recipe) else p


_editions, _edition_lock = {}, threading.Lock()


def rw7_edition(base, recipe):
    """a copy of the folder BASE with RECIPE's changes: {file under rw/: [[line's number, SHA-256 of the line as it is (stripped), old word,
    new word], ...]}. The recipe holds no line of the library, and a line that is not the one it means is an error. The copy stands under
    the main folder's build/, named by what goes into it, so that one made of other headers or another recipe is never taken for it
    (the compiler sees it as rw7, short_names)"""
    import hashlib, json, shutil, tempfile
    with _edition_lock:
        if (base, recipe) in _editions: return _editions[base, recipe]
        told = open(recipe, 'rb').read()
        h = hashlib.sha256(told)
        names = sorted(f for f in os.listdir(os.path.join(base, 'rw')) if os.path.isfile(os.path.join(base, 'rw', f)))
        for f in names: h.update(('%s\0' % f).encode() + hashlib.sha256(open(os.path.join(base, 'rw', f), 'rb').read()).digest())
        top = os.path.join(ROOT if '/build/alone/' in ROOT else ROOT.split('/build/ws/')[0], 'build')          # (tools/alone.py's tree has its own)
        out = os.path.join(top, 'rw7-' + h.hexdigest()[:16])
        if not os.path.isdir(out):
            os.makedirs(top, exist_ok=True)
            tmp = tempfile.mkdtemp(prefix='rw7new-', dir=top)
            try:
                shutil.copytree(os.path.join(base, 'rw'), os.path.join(tmp, 'rw'))
                for f, edits in json.loads(told).items():
                    q = os.path.join(tmp, 'rw', f)
                    lines = open(q, encoding='latin-1', newline='').read().split('\n')
                    for n, was, old, new in edits:
                        l = lines[n - 1] if n <= len(lines) else ''
                        if hashlib.sha256(l.strip().encode('latin-1')).hexdigest() != was or len(re.findall(r'\b%s\b' % re.escape(old), l)) != 1:
                            raise SystemExit('%s: line %d of rw/%s is not the one meant (another copy of the headers; tools/rw7/README.md)'
                                             % (srcfiles.below(recipe, ROOT), n, f))
                        lines[n - 1] = re.sub(r'\b%s\b' % re.escape(old), new, l)
                    open(q, 'w', encoding='latin-1', newline='').write('\n'.join(lines))
                try: os.rename(tmp, out)            # whole or not at all; another run may have made it meanwhile
                except OSError:
                    if not os.path.isdir(out): raise
            finally: shutil.rmtree(tmp, ignore_errors=True)
        _editions[base, recipe] = out
        return out


def service_pack(v, src=None):
    """the compiler of a source file in version V: config/V/link.json's SERVICE_PACK, but SP3 for the objects its
    OBJECT_COMPS lists with SP3's code generator (1.0.0.28 has both) or an older one (AutoMenu's Tools.h++)"""
    p = os.path.join(ROOT, 'config', v, 'link.json')
    if v == '1.0.0.4' or not os.path.exists(p): return 'sp3'
    import json
    c = json.load(open(p))
    if src and c.get('OBJECT_COMPS'):
        rel = srcfiles.below(src, ROOT)
        for l in open(os.path.join(ROOT, 'config', v, 'sources.tsv')):
            f = l.split('\t')
            if len(f) > 1 and f[1] == rel and any(a <= f[0] <= b and k & 0xffff in (8447, 8168) for a, b, k in c['OBJECT_COMPS']): return 'sp3'
    return c['SERVICE_PACK']


def folder_length(text, v):
    """the N of a file's `// CL_FOLDER: N` line (`// CL_FOLDER v26: N` from 1.0.0.26 on, `// CL_FOLDER 1.1.0.7: N` in that
    version alone), or FOLDER_LENGTH: the length of the source
    folder's name, as the compiler gets it. The compiler sorts a file's RTTI records (??_R0..) by addresses in its memory, and those
    move with the lengths of the names it is given. So a file whose records come out in another order than the original's names a
    length that gives it; no other byte changes"""
    if os.environ.get('MATCH_CL_FOLDER'):       # (to find one)
        return int(os.environ['MATCH_CL_FOLDER'])
    late, v = versrc.number(v) >= versrc.number('1.0.0.26'), marked_as(text, 'CL_FOLDER', v)
    m = re.search(r'^// CL_FOLDER %s: (\d+)' % re.escape(v), text, re.M) or late and re.search(r'^// CL_FOLDER v26: (\d+)', text, re.M) or re.search(r'^// CL_FOLDER: (\d+)', text, re.M)
    return int(m.group(1)) if m else FOLDER_LENGTH


FOLDER_LENGTH = 18      # FITTED by counting: the N of a file without a CL_FOLDER line for its version
CWD_LENGTH = 130        # the length of the path of the folder the compiler runs in; another one needs new CL_FOLDER lines
LONGEST_ROOT = CWD_LENGTH - len('/build/cwd/') - 12     # what that leaves for the path of the checkout


def compiler_tree(sp):
    """the folder whose build/vc and build/native have the compiler SP: this checkout, or build/mix for the mixed ones"""
    mix = os.path.join(ROOT, 'build', 'mix')
    return mix if re.fullmatch(r'sp\d\d', sp) and os.path.isdir(os.path.join(mix, 'build', 'native', sp)) else ROOT


def unix_paths(pre):
    """the folders of a list of Windows paths (include_pre's one, or more with `;` between them, or None)"""
    return [p if os.name == 'nt' else p[2:].replace('\\', '/') for p in pre.split(';')] if pre else []


def short_names(n, out, src, sp, pre, name, more=(), rw7=None):
    """a folder with links to what a compile reads and writes, so that no name the compiler gets depends on where this checkout is;
    the source folder's link has a name of N characters; RW7: the folder of Rogue Wave's headers, for a file that needs them. (folder, a function that gives a path's name relative to it)"""
    import hashlib
    d = os.path.join(ROOT, 'build', 'cwd', hashlib.md5(('%s %s %s %s %d %s' % (out, src, sp, pre, n, name)).encode()).hexdigest()[:12])
    links = [('o', out), ('s' * n, src), ('cfg', os.path.join(ROOT, 'tools', 'rw7')),
             ('vc', os.path.join(compiler_tree(sp), 'build', 'vc', 'msvc60' + sp)),
             ('bin', os.path.join(compiler_tree(sp), 'build', 'native', sp, 'bin'))]
    if rw7: links.append(('rw7', os.path.abspath(rw7)))
    links += [('m%d' % i, os.path.abspath(d)) for i, d in enumerate(more)]
    links += [('pre%d' % i if i else 'pre', p) for i, p in enumerate(unix_paths(pre))]
    # the compiler asks the system for the folder it runs in, so the whole path has one length too, CWD_LENGTH, in every checkout
    base = os.path.realpath(os.path.dirname(d))
    length = lambda p: len(os.path.splitdrive(p)[1])        # (the drive's letter, C: or Wine's Z:, is the same length everywhere)
    room, over = CWD_LENGTH - length(base) - 1, length(os.path.realpath(ROOT)) - LONGEST_ROOT
    if over > 0:
        raise SystemExit('match.py: the path of this checkout is %d characters too long for the compiler\'s fixed names: move it to a folder whose path '
                         'has at most %d characters.' % (over, LONGEST_ROOT))
    d = os.path.join(base, os.path.basename(d).ljust(room, '_'))
    os.makedirs(os.path.join(d, 't'), exist_ok=True)      # the compiler's temporary files (tools/vctools.py)
    for f in os.listdir(os.path.join(d, 't')):
        os.remove(os.path.join(d, 't', f))
    for name, to in links:
        if name != 'bin' or os.path.isdir(to): vctools.link(to, os.path.join(d, name))

    def name_of(path):
        path = os.path.abspath(path)
        fits = [(name, to) for name, to in links if path == to or path.startswith(to + os.sep)]
        if not fits: raise SystemExit('match.py: no short name for ' + path)
        name, to = max(fits, key=lambda x: len(x[1]))       # (the nearest folder: the source's own, not the one it may stand in)
        return (name + path[len(to):]).replace('/', '\\')
    return d, name_of


def game_sources(kinds, v=None):
    """the files of src/ that are the game's: all but src/tls, the Rogue Wave DLLs' (tools/tlsbuild.py), src/amstrmid,
    a library's constants (tools/build.py make_ids), and src/automenu, the discs' menu program's own (there for V one of its builds)"""
    no = ('tls', 'amstrmid') + tuple(sorted((set(versrc.FOLDER.values()) | set(v9.TOOLS)) - {versrc.FOLDER.get(v), v}))
    return sorted((os.path.join(dp, f) for dp, _, fs in os.walk(os.path.join(ROOT, 'src')) if srcfiles.below(dp, os.path.join(ROOT, 'src')) not in no
                  for f in fs if f.endswith(kinds)), key=srcfiles.order)


def compile_one(src, sp, pre=None, outdir=None, v='1.0.0.4'):
    """compiles one source file (its CL_FLAGS) to OUTDIR (default build/match/); (object path or None, output, flags).
    The compiler runs in its own process group with CPU and file limits (tools/vctools.py)."""
    import procguard
    if src.endswith('.asm'):
        return assemble(src, outdir, v)
    v = versrc.read_as(src, v)  # in the key
    text = open(src, encoding='latin-1').read(4096)
    flags = flags_of(text, v)
    if v in versrc.SOUNDEDIT: flags = flags + ['/DSOUNDEDIT=1']  # in the key
    flags += versrc.defines(open(src, encoding='latin-1').read(), v)    # in the key
    if v in ('automenu-expansion', 'automenu-gold'): flags = flags + ['/DAUTOMENU_GOLD=%d' % (v == 'automenu-gold')]   # in the key
    out = os.path.join(outdir or os.path.join(ROOT, 'build', 'match'),
                       srcfiles.stem(src) + '.obj')
    os.makedirs(os.path.dirname(out), exist_ok=True)
    if os.path.exists(out): os.remove(out)
    # what the compiler reads: src/ with the variables' values in it, from the user's own program (tools/gen_data.py)
    import gen_data
    try:
        src, more = gen_data.prepared(src, v, out[:-4] + '_values')
    except gen_data.Error as e:
        return None, str(e), flags
    # every name the compiler gets is a short one, of the same length in every checkout (short_names)
    n, rw = folder_length(text, v), rw7_folder(v) if RW_INCLUDE.search(open(src, encoding='latin-1').read()) else None
    cwd, w = short_names(n, os.path.dirname(os.path.abspath(out)), os.path.dirname(os.path.abspath(src)), sp, pre, os.path.basename(src), more, rw)
    # an object made before of exactly this input, by the same programs (tools/objcache.py; MAJESTY_FRESH=1: never)
    kept = None
    if not objcache.off():
        vc, own = os.path.join(ROOT, 'build', 'vc', 'msvc60' + sp, 'VC98', 'INCLUDE'), os.path.join(ROOT, 'tools', 'rw7'); tools, how = vctools.identity(sp)
        kept = objcache.key(src, more, [vc, *tools, own] + unix_paths(pre) + ([rw] if rw else []),
                            [flags, sp, versrc.number(v), w(src), w(out), [w(x) for x in more], len(unix_paths(pre)), bool(rw), CWD_LENGTH, COMPILE_TEXT, how])
        if kept and objcache.take(kept, out): return out, '', flags
    pre = ';'.join(w(p) for p in unix_paths(pre))
    extra = ['/I.']                 # (/FI looks for a relative name along the include path only)
    if rw:      # Rogue Wave Tools.h++ 7 headers (tools/rw7/README.md)
        pre = (pre + ';' if pre else '') + w(rw)
        extra += ['/FI' + w(os.path.join(ROOT, 'tools', 'rw7', 'rw_config.h'))]
    # the automatic precompiled header, a file of its own per object, compiled anew each time. /YX: the file makes it; /YX+ (our
    # own word): it finds one that another file with the same headers and nothing else made, as in a project whose files share
    # one. The static initializers of <iostream> stand elsewhere in the object; the code is the same but for a rare tie, which SP4 and
    # SP5 break otherwise in the file that makes the header
    pch = out[:-4] + '.pch' if '/YX' in flags or '/YX+' in flags else None
    shared, flags = '/YX+' in flags, ['/YX' if f == '/YX+' else f for f in flags]
    if pch:
        if os.path.exists(pch): os.remove(pch)
        extra.append('/Fp' + w(pch))
    extra.append('/DVERSION=%d' % versrc.number(v))
    # the menu program of the discs shares the engine's files: AUTOMENU is 1 in it, AUTOMENU_10 in the first of the two (two weeks older
    # than 1.0.0.4), and VERSION is the game's the files stand at. Not in src/common/version.h: any change of that file moves the order of
    # the type records in the game's objects
    if v in versrc.AUTOMENU: extra += ['/DAUTOMENU=1', '/DAUTOMENU_10=%d' % (v == 'automenu-original')]
    extra += ['/I' + w(d) for d in more]            # a copy elsewhere: the headers beside it, and src/'s
    cl = lambda o, s, first=pre: vctools.run(sp, 'cl', ['/nologo', '/c', *flags, *extra, '/Fo' + w(o), w(s)], cwd, first, short=True)
    if shared:
        head = out[:-4] + '_pch.cpp'
        lines = open(src, encoding='latin-1').read().split('\n')
        last = max(i for i, l in enumerate(lines[:next((i for i, l in enumerate(lines) if l.strip() and l[0] not in '#/'), len(lines))])
                   if l.startswith('#include'))
        with open(head, 'w', encoding='latin-1', newline='') as f:
            top = [l for l in lines[:last + 1] if l.startswith('#')]
            # the last #include may stand inside an #if (a header of a later version only): close what the cut leaves open
            depth = sum(1 if re.match(r'#\s*if', l) else -1 if re.match(r'#\s*endif', l) else 0 for l in top)
            f.write('\n'.join(top + ['#endif'] * depth) + '\n')
        cl(head[:-4] + '.obj', head, pre := (pre + ';' if pre else '') + w(os.path.dirname(os.path.abspath(src))))
        for f in (head, head[:-4] + '.obj'):
            if os.path.exists(f): os.remove(f)
    r = cl(out, src, pre)
    msg = (r.stdout + r.stderr).decode('latin-1')
    if pch and os.path.exists(pch): os.remove(pch)       # (about 2 MB each)
    if v in versrc.AUTOMENU and '/Od' in flags and r.returncode == 0 and os.path.exists(out):   # one section for all its functions
        import objsplit
        d = open(out, 'rb').read(); cut = objsplit.split(d)
        if cut != d:
            with open(out, 'wb') as f: f.write(cut)
    if kept and r.returncode == 0 and os.path.exists(out):
        objcache.keep(kept, out)
    with objcache._lock: objcache.used['compiled'] += 1
    return (out if r.returncode == 0 and os.path.exists(out) else None), msg, flags


def _with_own_lines(plain):
    """compile_one with src/'s line numbers in what the compiler says (tools/gen_data.py's copies can lack lines); not in compile_one, whose text is in the key"""
    import functools

    @functools.wraps(plain)
    def one(src, sp, pre=None, outdir=None, v='1.0.0.4'):
        import gen_data
        o, msg, flags = plain(src, sp, pre, outdir, v)
        if msg:
            top = os.path.join(gen_data.ROOT, 'build', 'gen', v9.FOLDER.get(v, v), 'src')
            out = os.path.join(outdir or os.path.join(ROOT, 'build', 'match'), srcfiles.stem(src) + '_values')
            msg = gen_data.own_lines(msg, [os.path.abspath(out), top])
        return o, msg, flags
    return one


compile_one = _with_own_lines(compile_one)


def _own_text():
    import inspect
    text = inspect.getsource(compile_one) + inspect.getsource(short_names) + inspect.getsource(flags_of)
    # (a line marked so only adds flags, which are in the key themselves: the objects made before it stay good)
    return re.sub(r'.*# in the key\n', '', text)


COMPILE_TEXT = _own_text()


def copies(built, outdir):
    """the objects BUILT copied to OUTDIR, from the folder with a name as long as the others' (v9.FOLDER)"""
    import shutil
    os.makedirs(outdir, exist_ok=True); out = {}
    for s, (o, *rest) in built.items():
        for x in [o, own_object(o)] if o else []:
            if os.path.exists(x): shutil.copyfile(x, os.path.join(outdir, os.path.basename(x)))
        out[s] = (o and os.path.join(outdir, os.path.basename(o)), *rest)
    return out


def compile_all(srcs, pre, outdir, v, jobs=None):
    """{source: compile_one's result}, several at a time (MAJESTY_JOBS, 8 unless set); each compiler in its own group with its
    own limits as in compile_one"""
    from concurrent.futures import ThreadPoolExecutor
    import procguard
    procguard._hook()           # its signal handlers, from the main thread
    jobs = jobs or int(os.environ.get('MAJESTY_JOBS', 8))
    with ThreadPoolExecutor(min(jobs, max(1, len(srcs)))) as ex:
        if v in v9.FAMILY:         # another compiler, Visual C++ 2008 SP1, and its options (tools/vc9.py)
            import vc9
            if v != vc9.VERSION: raise SystemExit('match: %s: set MAJESTY_V9 or give --version on the command line (tools/v9.py)' % v)
            to = os.path.join(ROOT, 'build', 'match-' + v9.FOLDER[v]) if outdir == os.path.join(ROOT, 'build', 'match-' + v) else outdir
            got = dict(zip(srcs, ex.map(lambda s: compile_one(s, None, pre, to, v) if s.endswith('.asm') else vc9.compile_one(s, to), srcs)))
            return got if to == outdir else copies(got, outdir)
        return dict(zip(srcs, ex.map(lambda s: compile_one(s, service_pack(v, s), pre, outdir, v), srcs)))


ASSEMBLER = os.environ.get('MAJESTY_ASSEMBLER') or None       # masm or uasm; None: assembler() takes the fastest one there is


def local_path(name, env):
    """a tool's path: the environment variable, else the one line of build/NAME (local, like build/rw7.path); or None"""
    p = os.environ.get(env)
    f = os.path.join(ROOT, 'build', name)
    if not p and os.path.exists(f): p = open(f).read().strip()
    return p or None


def assembler(want=None):
    """(masm or uasm, the program) for src/*.asm. masm: Microsoft's ML.EXE (build/masm.path or MAJESTY_MASM); uasm: a MASM-compatible
    assembler (build/uasm.path, MAJESTY_UASM or PATH). Both give the original's bytes (docs/ASSEMBLY.md). MASM comes first where it
    runs by itself (Windows); elsewhere it needs CrossOver, and comes after UASM. WANT, MAJESTY_ASSEMBLER or --masm/--uasm names one."""
    import shutil
    want = want or ASSEMBLER
    ml, ua = local_path('masm.path', 'MAJESTY_MASM'), shutil.which(local_path('uasm.path', 'MAJESTY_UASM') or 'uasm')
    if want not in (None, 'masm', 'uasm'): raise SystemExit('the assembler is masm or uasm, not %r' % want)
    have = {'masm': ml if ml and os.path.isfile(ml) else None, 'uasm': ua}
    order = [want] if want else ['masm', 'uasm'] if os.name == 'nt' else ['uasm', 'masm']
    for k in order:
        if have[k]: return k, have[k]
    raise SystemExit('no assembler for src/*.asm (%s): write the path of MASM\'s ML.EXE into build/masm.path or of UASM into '
                     'build/uasm.path (docs/ASSEMBLY.md)' % ' or '.join(order))


def split_procs(path):
    """the assembler's object rewritten as the compiler's are: one .text section for each function (the first keeps its
    section's alignment, the others follow it directly), its public name and the names it refers to. What only says who made the
    object (@comp.id, .debug$S) is left out: the original's six objects have no compiler id. A .data section without addresses in it
    is kept whole, before the functions. Returns an error or None"""
    import coffw
    secs, syms = coffw.read_obj(open(path, 'rb').read())
    index, k = {}, 0                        # symbol number, with the aux records, -> symbol
    for s in syms: index[k] = s; k += 1 + len(s[5]) // 18
    out, names, refs, data_syms = [], [], [], []
    for n, (name, data, flags, rels) in enumerate(secs, 1):
        if name == '.data' and data and not rels:
            data_syms += [(s[0], s[1], len(out) + 1, 0, 2, b'') for s in syms if s[2] == n and s[4] == 2]
            out.append([name, data, flags, []]); names += [None]
            continue
        if not flags & 0x20:            # no code
            if data and name not in ('.debug$S', '.drectve'): return '%s: a section with %d bytes; only code is expected' % (name, len(data))
            continue
        procs = sorted((s[1], s[0]) for s in syms if s[2] == n and s[4] == 2)
        if data and (not procs or procs[0][0] != 0): return '%s: code before the first public function' % name
        for q, (at, proc) in enumerate(procs):
            end = procs[q + 1][0] if q + 1 < len(procs) else len(data)
            mine = []
            for off, si, typ in rels:
                if not at <= off < end: continue
                if index[si][2] > 0 and index[si][4] != 2: return '%s: refers to %s inside the file' % (proc, index[si][0])
                mine.append((off - at, index[si][0], typ))
            out.append(['.text', data[at:end], flags if q == 0 else flags & ~0xf00000 | 0x100000, mine])
            names.append(proc)
            refs += [r for _, r, _ in mine]
    own = [s[0] for s in data_syms]
    order = [x or '' for x in names] + own + [r for r in dict.fromkeys(refs) if r not in names and r not in own]
    number = {x: i for i, x in enumerate(order)}
    for sec in out: sec[3] = [(o, number[r], t) for o, r, t in sec[3]]
    symbols = [(x, 0, i + 1, 0x20, 2, b'') if i < len(names) and names[i] else ('.data', 0, i + 1, 0, 3, b'') if i < len(names)
               else data_syms[i - len(names)] if i < len(names) + len(own) else (x, 0, 0, 0, 2, b'') for i, x in enumerate(order)]
    open(path, 'wb').write(coffw.Obj(out, symbols, flags=0).bytes())


def own_object(split):
    """the assembler's own object beside the one split_procs() rewrote: the one that is linked when the object is whole"""
    return split[:-4] + '.own.obj'


def assemble(src, outdir=None, v='1.0.0.4'):
    """assembles one src/*.asm file (assembler()), in its own process group with CPU and file limits, and gives each function
    a section of its own (split_procs). (object path or None, output, the assembler's name and flags)
    VERSION and the names of src/common/version.h are defined for it: 'if VERSION ge V1_0_0_26'."""
    import shutil
    kind, program = assembler()
    out = os.path.abspath(os.path.join(outdir or os.path.join(ROOT, 'build', 'match'),
                       srcfiles.stem(src) + '.obj'))
    os.makedirs(os.path.dirname(out), exist_ok=True)
    if os.path.exists(out): os.remove(out)
    # short names in the output's folder: the object holds its source's name (and ML takes no path that starts with a slash)
    base = os.path.basename(out)[:-4]
    shutil.copyfile(src, out[:-4] + '.asm')
    if kind == 'uasm': flags, args = ['-q', '-coff', '-Cp', '-Zg'], ['-Fo' + base + '.obj', base + '.asm']
    else: flags, args = ['/nologo', '/c', '/coff', '/Cp'], ['/Fo' + base + '.obj', base + '.asm']
    flags += [('-D' if kind == 'uasm' else '/D') + '%s=%d' % d for d in (('VERSION', versrc.number(v)), ('AUTOMENU', int(v in versrc.AUTOMENU)), *([('SOUNDEDIT', 1)] if v in versrc.SOUNDEDIT else []), *versrc.constants().items())]
    r = vctools.assemble(kind, program, [*flags, *args], os.path.dirname(out))
    msg = (r.stdout + r.stderr).decode('latin-1')
    os.remove(out[:-4] + '.asm')
    if r.returncode == 0 and os.path.exists(out):
        shutil.copyfile(out, own_object(out))
        bad = split_procs(out)
        if not bad: return out, msg, [kind, *flags]
        msg += bad
    return None, msg, [kind, *flags]


ADDR_NAME = re.compile(r'_(?=(?:v\d+_)?([0-9a-fA-F]{8}))(?:(v\d+)_)?\w{8}(?:@\d+)?$')     # address, tag (tools/versrc.py)
MEMBER_NAME = re.compile(r'^\?\w*?_(?=(?:v\d+_)?([0-9a-fA-F]{8})@)(?:(v\d+)_)?\w{8}@')
AT_LINE = re.compile(r'^[ \t]*//[ \t]*AT[ \t]+0x([0-9a-fA-F]{8})[ \t]+(\S+)[ \t]*$', re.M)
OWN_LINE = re.compile(r'^[ \t]*//[ \t]*AT v1522 0x([0-9a-fA-F]{8})[ \t]+(\S+)[ \t]*$', re.M)
AT_LOST = re.compile(r'^[ \t]*//[ \t]*AT\?[ \t]+0x([0-9a-fA-F]{8})[ \t]+(\S+)[ \t]*$', re.M)   # no place in this version


def own_lines(src, v, places=None):
    """{name: place} of the lines '// AT v1522 0x...' of a file: they win over config/V/names.txt. Their addresses are 1.5.2.28-gog's"""
    text = open(src, encoding='latin-1').read(); out = {n: int(a, 16) for a, n in OWN_LINE.findall(text)}
    if v == v9.GOG: return out
    tag = next((t for t, x in versrc.TAGS9.items() if x == v and t[:3] == 'v90'), None)      # an extra program's own lines ('// AT v901 0x...'): its addresses
    mine = {n: int(a, 16) for a, n in re.findall(r'^[ \t]*//[ \t]*AT %s 0x([0-9a-fA-F]{8})[ \t]+(\S+)[ \t]*$' % tag, text, re.M)} if tag else {}
    if not out: return mine
    if v not in _own: _own[v] = places or versrc.Places(v)
    return {**{n: _own[v](a, 'v1522') for n, a in out.items() if _own[v](a, 'v1522') is not None}, **mine}


_own = {}


def vtables(v):
    """{readable class name: address of its primary vtable} from config/V/classes.tsv; a later version's from 1.0.0.4's, at
    their places there"""
    if v != '1.0.0.4':
        places = versrc.Places(v)
        return {n: places(a) for n, a in vtables('1.0.0.4').items() if places(a) is not None}
    out = {}
    p = os.path.join(ROOT, 'config', v, 'classes.tsv')
    if os.path.exists(p):
        for l in open(p):
            f = l.rstrip('\n').split('\t')
            if l[0] != '#' and len(f) > 3 and f[2] and f[3] == '0': out[f[0]] = int(f[2], 16)
    return out


def compare(obj, secno, want, img, marked, extent, at=None, vt=None, vtn=None, nxt=None, places=None, unplaced=None):
    """(status, details) for the function in section secno compared with the original at address want"""
    name, data, rels, ch = obj.secs[secno - 1]
    places = places or (lambda a, tag=None: a)
    orig = img.read(want, len(data))
    # VC6 pads each function's own section with 0x90 to 16 bytes; the code map's length leaves that padding out
    body = len(data.rstrip(b'\x90')) if data.endswith(b'\x90') else len(data)
    # a switch's tables after the code: the part past the code map's length holds the function's own label addresses
    table = extent is not None and body > extent and any(o >= extent and obj.syms[si][2] == secno for o, si, t in rels)
    if extent is not None and not (body <= extent <= len(data)) and not (body > extent and (table or (nxt and want + body <= nxt))):
        size_note = 'length %d (%d with padding), the code map says %d' % (body, len(data), extent)
    else:
        size_note = None
    fields = set()
    unchecked, wrong = [], []
    for off, si, typ in rels:
        fields.update(range(off, off + 4))
        sname, sval, ssec, styp, scls = obj.syms[si]
        add = struct.unpack_from('<I', data, off)[0]
        got = struct.unpack_from('<I', orig, off)[0] if orig and off + 4 <= len(orig) else None
        if typ == 6:      # DIR32: absolute address
            target = (got - add) & 0xffffffff if got is not None else None
        elif typ == 0x14:  # REL32: relative to the end of the field
            target = (want + off + 4 + got - add) & 0xffffffff if got is not None else None
        else:
            unchecked.append('%s at +%x: relocation type %d' % (sname, off, typ)); continue
        expect, how = None, None
        m = ADDR_NAME.search(sname)
        if sname in marked: expect, how = marked[sname], 'marked'
        elif m: expect, how = places(int(m.group(1), 16), m.group(2)), 'name'
        elif MEMBER_NAME.search(sname):
            m = MEMBER_NAME.search(sname); expect, how = places(int(m.group(1), 16), m.group(2)), 'member name'
        elif at and sname in at:
            expect, how = at[sname], 'AT line'
            if expect < 0:      # its AT line's address has no place in this version (AT_LOST)
                if unplaced is not None and target is not None: unplaced.append((-expect, target))
                expect = None
        elif vtn and sname in vtn and vtn[sname] in vt: expect, how = vt[vtn[sname]], 'vtable'
        elif sname.startswith('__imp_'):
            base = re.sub(r'^__imp__?', '', sname); base = re.sub(r'@\d+$', '', base)
            expect = img.slots.get(base) or img.slots.get(sname[6:]); how = 'import'
        elif sname == '__except_list': expect, how = 0, 'fs:0'
        elif ssec == secno: expect, how = want + sval, 'own label'
        elif ssec > 0 and obj.secs[ssec - 1][1]:   # code or data defined in this object: its bytes must be there
            own = obj.secs[ssec - 1][1][sval:]
            n = len(own.split(b'\0')[0]) + 1 if sname.startswith('??_C@') else len(own)
            skip = set()
            for ro, _, _ in obj.secs[ssec - 1][2]:
                skip.update(range(ro - sval, ro - sval + 4))
            got_b = img.read(target, n) if target is not None else None
            if target is not None and obj.secs[ssec - 1][3] & 0x80 and img.zero(target, n):
                continue        # uninitialized data (.bss) of this object at an uninitialized place
            if got_b is not None and len(got_b) == n and all(i in skip or got_b[i] == own[i] for i in range(n)):
                continue
            wrong.append('%s at +%x: its bytes are not at %08x' % (sname, off, target or 0)); continue
        if expect is None:
            if unplaced is not None and target is not None: unplaced.append((int(m.group(1), 16) if m else sname, target))
            unchecked.append('%s at +%x' % (sname, off)); continue
        if target != expect:
            wrong.append('%s at +%x: points at %08x, the original at %s' % (sname, off, expect, '%08x' % target if target is not None else '?'))
    diff = [i for i in range(len(data)) if i not in fields and (orig is None or i >= len(orig) or data[i] != orig[i])]
    if not diff and not wrong and not size_note:
        return ('MATCH' if not unchecked else 'UNCHECKED'), unchecked
    det = []
    if diff: det.append('%d of %d bytes differ, the first at +%x' % (len(diff), len(data), diff[0]))
    if size_note: det.append(size_note)
    return 'DIFFERENT', det + wrong + unchecked


def code_extents(v):
    ext = {}
    for l in open(os.path.join(ROOT, 'config', v, 'code_map.txt')):
        if l[0] == '#': continue
        s, t, k, n = l.rstrip('\n').split('\t')
        if k == 'game': ext[int(s, 16)] = ext.get(int(s, 16), 0) + int(t, 16) - int(s, 16)
    more = os.path.join(ROOT, 'config', v, 'joined.tsv')                     # 1.5.2.28-gog: functions the map cuts in two
    for l in open(more) if os.path.exists(more) else ():
        if l[0] != '#': s, t, _ = l.rstrip('\n').split('\t'); ext[int(s, 16)] = int(t, 16) - int(s, 16)
    return ext


def library_names(v):
    """{name: address} for library code the code map names once (its row's name after the library's ':')."""
    seen = {}
    for l in open(os.path.join(ROOT, 'config', v, 'code_map.txt')):
        if l[0] == '#': continue
        s, t, k, n = l.rstrip('\n').split('\t')
        if k == 'library' and ':' in n:
            seen.setdefault(n.split(':', 1)[1], set()).add(int(s, 16))
    return {n: next(iter(a)) for n, a in seen.items() if len(a) == 1}


def without_parts(files, v):
    """FILES without those that another one of FILES includes for version V: such a file is no object of its own there. One whose including
    file is not in FILES, or does not include it for V, stays"""
    def parts(p):
        text = open(p, encoding='latin-1').read() if p.endswith('.cpp') and os.path.exists(p) else ''
        if not versrc.PART.search(text): return set()
        return {os.path.normpath(versrc.header(p, f)) for f in versrc.PART.findall(versrc.active(text, versrc.read_as(p, v), p))}
    of = {p: parts(p) for p in files}
    todo = [p for p in files if not any(p in x for x in of.values())]     # (compiled by themselves whatever the others include)
    gone = set()
    while todo:
        for f in parts(todo.pop()) - gone: gone.add(f); todo.append(f)
    return [p for p in files if p not in gone]


def sources(v):
    """the files of src/ version V compiles: all but AutoMenu's own (src/automenu/); for AutoMenu those its objects are"""
    if v in versrc.PARTS:
        own = {l.split('\t')[1] for l in open(os.path.join(ROOT, 'config', v, 'sources.tsv')) if l[0] != '#'}
        return sorted((p for p in (os.path.join(ROOT, *f.split('/')) for f in own) if os.path.exists(p)), key=srcfiles.order)
    if v in v9.TOOLS:                   # a program that is not the game: the game's files it holds and its own
        own = {l.split('\t')[0] for l in open(os.path.join(ROOT, 'config', v, 'files.tsv')) if l[0] != '#'}
        return [p for p in game_sources(('.cpp', '.c', '.asm'), v) if os.path.basename(p).rsplit('.', 1)[0] in own or os.path.basename(os.path.dirname(p)) == v]
    return without_parts(game_sources(('.cpp', '.c', '.asm')), v)


def check(srcs=None, v='1.0.0.4', outdir=None, say=print, verbose=False, older=True):
    """compiles and compares; (status, results). status as the exit status below; results: one dict per marked
    function found in its object: addr, name, src (relative), status (MATCH, DIFFERENT, UNCHECKED), details, obj (the
    compiled object's path), sec (its section number, from 1), sym (the function's symbol). tools/build.py takes the
    MATCH ones from here, from the same compile."""
    places = versrc.Places(v)
    srcs = srcs or sources(v)
    img = Image(path(v, 'restored.exe'))
    ext = code_extents(v)
    vt = vtables(v)
    pre = include_pre(v)
    starts = sorted(ext)
    libn = library_names(v)
    if v in v9.FAMILY:
        import vc9
        libn = {**vc9.names(v=v), **libn}
    homes = twins.Homes(v, places if older else None)        # (tools/build.py reads no other version's build)
    import bisect
    status = 0
    results = []
    markof = {src: marks(src, v, places) for src in srcs}
    built = compile_all([s for s in srcs if markof[s] or v in v9.FAMILY and s.endswith('.cpp')], pre, outdir, v)      # (a file without a marked function has initializers)
    for src in srcs:
        ms = markof[src]
        if not ms: continue
        objp, msg, flags = built[src]
        rel = srcfiles.below(src, ROOT)
        if not objp:
            say('%s: does not compile (%s)\n%s' % (rel, ' '.join(flags), msg.strip())); status = 2; continue
        obj = Obj(objp)
        funcs = {si: s for si, s in obj.syms.items() if s[2] > 0 and s[3] & 0x20
                 and (s[4] == 2 or s[4] == 3 and re.match(r'\?\w+@@Y|_\w+(@\d+)?$', s[0]))}      # (3: a static function of the file, in C++ or in C)
        dem = demangle([s[0] for s in funcs.values()])
        if src.endswith('.asm'):    # a proc's public name: _NAME or, stdcall, _NAME@bytes
            dem = {n: re.sub(r'^_|@\d+$', '', n) for n in dem}
        marked = {} if v not in v9.FAMILY else vc9.names(overloads=True, v=v)
        found = []
        noplace = unplaced(src, v, places)
        at = {n: int(a, 16) for a, n in AT_LINE.findall(versrc.read(src, v, places))}
        # a file's own line for 1.5.2.28-gog wins over names.txt: one name can stand for two functions there
        own = own_lines(src, v, places) if v in v9.FAMILY else {}
        marked.update(own)
        if v != '1.0.0.4':
            at.update([(n, -int(a, 16)) for a, n in AT_LOST.findall(versrc.read(src, v, places)) if n not in at])      # a line for this version wins
            at.update((n, libn[n]) for n in at if n in libn and not n.startswith('_$E'))
            if v in v9.FAMILY: at.update((n, a) for n, a in libn.items() if at.get(n, -1) < 0)     # names without an address
        at.update(own)
        for n, a in sorted(x for x in at.items() if x[1] >= 0):
            if n in libn and n not in own and libn[n] != a and not n.startswith('_$E'):  # _$E: a file's own initializers
                say('%s: AT 0x%08x %s: the code map has %s at %08x (library code); an AT line may not rename it'
                    % (srcfiles.below(src, ROOT), a, n, n, libn[n])); status = 2
        vnames = [s[0] for s in obj.syms.values() if s[0].startswith('??_7')]
        vd = demangle(vnames) if vnames else {}
        vtn = {n: re.sub(r"^const\s+|::`vftable'.*$", '', vd.get(n, '')) for n in vnames}
        for a, qn, line in ms:
            if not qn:
                say('%s:%d: the FUNCTION mark has no definition after it' % (rel, line)); status = 2; continue
            c = [s for s in funcs.values() if (s[0] == qn if qn[0] == '?' else same_function(qn, dem[s[0]]))]
            same = [x for x in ms if x[1] == qn]
            if len(c) > len(same):  # an overload the file has an AT line for (one the compiler made) is not this one
                c = [s for s in c if at.get(s[0], a) == a]
            if len(c) > 1 and len(c) == len(same):
                # overloads: the k-th definition of the name in the file is the k-th of its sections (source order)
                o = overloads(src, v, places, [x[2] for x in same], qn, c, dem) if v in v9.FAMILY else None
                c = [o[line] if o else sorted(c, key=lambda s: s[2])[same.index((a, qn, line))]]
            if len(c) != 1:
                say('%s:%d: %s: %s' % (rel, line, qn, 'not in the object' if not c else 'more than one: ' + ', '.join(dem[s[0]] for s in c)))
                status = 2; continue
            if a is None:       # it has no counterpart in this version (config/V/pairs.txt), or nobody has said where it is
                if line in noplace:
                    say('NO PLACE  %s %s  (%s): config/%s/addresses.tsv has no row for it: tools/veraddr.py %s makes one, or write a gone row'
                        % (noplace[line], qn, rel, v, v)); status = status or 1
                results.append(dict(addr=None, name=qn, src=rel, status='GONE', details=[], obj=objp, sec=c[0][2], sym=c[0][0])); continue
            marked[c[0][0]] = a; found.append((a, qn, c[0]))
        for a, qn, s in found:
            i = bisect.bisect_right(starts, a)
            un = []
            st, det = compare(obj, s[2], a, img, marked, ext.get(a), at, vt, vtn, starts[i] if i < len(starts) else None, places, un)
            results.append(dict(addr=a, name=qn, src=rel, status=st, details=det, obj=objp, sec=s[2], sym=s[0]))
            twin = results[-1]['twins'] = twins.of_function(homes, obj, s[2], a, img, verbose) if st in ('MATCH', 'UNCHECKED') else []
            if v != '1.0.0.4': results[-1]['unplaced'] = un
            say('%-9s %08x %s  (%s)' % (st + '-TWIN' if twins.certain(twin) else st, a, qn, rel))
            for x in (det + twin)[:12 if verbose else 3]: say('          ' + x)
    ok = sum(r['status'] == 'MATCH' for r in results)
    return (status or (0 if ok == len(results) else 1)), results


def run(argv):
    global ASSEMBLER
    verbose = '-v' in argv; argv = [a for a in argv if a != '-v']
    for k in ('masm', 'uasm'):
        if '--' + k in argv: ASSEMBLER = k; argv = [a for a in argv if a != '--' + k]
    v = '1.0.0.4'
    if '--version' in argv:
        i = argv.index('--version'); v = argv[i + 1]; del argv[i:i + 2]
    save = None
    if '--save' in argv:
        i = argv.index('--save'); save = argv[i + 1]; del argv[i:i + 2]
    status, results = check(argv, v, None if v == '1.0.0.4' else os.path.join(ROOT, 'build', 'match-' + v), verbose=verbose)
    if save:
        import json
        json.dump(results, open(save, 'w'), indent=0)
    if any(r['src'].endswith('.asm') for r in results): print('src/*.asm assembled with %s (%s)' % assembler()[:2])
    gone = sum(r['status'] == 'GONE' for r in results)
    wrong = sum(r['status'] == 'MATCH' and bool(twins.certain(r.get('twins', []))) for r in results)
    print('%d of %d marked functions match (%s)%s%s%s' % (
        sum(r['status'] == 'MATCH' for r in results) - wrong, len(results), v, '; %d without a place there' % gone if gone else '',
        '; %d more call the wrong twin' % wrong if wrong else '',
        '' if twins.built(v) else '; calls of twins not checked: no build of %s yet (tools/build.py)' % v))
    return status or (1 if wrong else 0)


if __name__ == '__main__':
    sys.exit(run(sys.argv[1:]))
