#!/usr/bin/env python3
"""Reads the names that Visual C++ gives to functions and variables: ?Get@Unit@@QBEHXZ is public: int __thiscall Unit::Get(void) const.

    python3 tools/undname.py NAME ...
    python3 tools/undname.py --test      a few names with their readings

The readings are written as LLVM's llvm-undname writes them, which the other tools expect. Every name of the programs' objects, 125,000 of them, was compared with it.
A name that is not one of Visual C++'s, or that this cannot read, is returned as it is."""
import re, sys

TYPES = dict(X='void', D='char', C='signed char', E='unsigned char', F='short', G='unsigned short', H='int', I='unsigned int', J='long', K='unsigned long', M='float', N='double', O='long double',
             _N='bool', _J='__int64', _K='unsigned __int64', _W='wchar_t', _S='char16_t', _U='char32_t')
CALLS = dict(A='__cdecl', B='__cdecl', C='__pascal', D='__pascal', E='__thiscall', F='__thiscall', G='__stdcall', H='__stdcall', I='__fastcall', J='__fastcall')
OPERATORS = {'2': 'new', '3': 'delete', '4': '=', '5': '>>', '6': '<<', '7': '!', '8': '==', '9': '!=', 'A': '[]', 'C': '->', 'D': '*', 'E': '++', 'F': '--', 'G': '-', 'H': '+', 'I': '&', 'J': '->*', 'K': '/',
             'L': '%', 'M': '<', 'N': '<=', 'O': '>', 'P': '>=', 'Q': ',', 'R': '()', 'S': '~', 'T': '^', 'U': '|', 'V': '&&', 'W': '||', 'X': '*=', 'Y': '+=', 'Z': '-=', '_0': '/=', '_1': '%=', '_2': '>>=',
             '_3': '<<=', '_4': '&=', '_5': '|=', '_6': '^=', '_U': 'new[]', '_V': 'delete[]'}
OWN = {'_A': 'typeof', '_D': 'vbase dtor', '_E': 'vector deleting dtor', '_F': 'default ctor closure', '_G': 'scalar deleting dtor', '_H': 'vector ctor iterator', '_I': 'vector dtor iterator',
       '_J': 'vector vbase ctor iterator', '_K': 'virtual displacement map', '_L': 'eh vector ctor iterator', '_M': 'eh vector dtor iterator', '_N': 'eh vector vbase ctor iterator',
       '_O': 'copy ctor closure', '_T': 'local vftable ctor closure', '_X': 'placement delete closure', '_Y': 'placement delete[] closure'}
TABLES = {'_7': 'vftable', '_8': 'vbtable', '_S': 'local vftable', '_R4': 'RTTI Complete Object Locator'}
QUALS = {'A': '', 'B': 'const', 'C': 'volatile', 'D': 'const volatile'}


class Unknown(Exception): pass


def spaced(s):
    """a space where a word would run into the next one"""
    return s + ' ' if s[-1:].isalnum() or s[-1:] in ('>',) else s


def merge(*q): return ' '.join(w for w in ('const', 'volatile', '__restrict') if any(w in x.split() for x in q))


class Reader:
    def __init__(self, s): self.s, self.i, self.names, self.params = s, 0, [], []

    def at(self, t): return self.s.startswith(t, self.i)

    def take(self, *what):
        for t in what:
            if self.at(t): self.i += len(t); return t
        return ''

    def next(self):
        if self.i >= len(self.s): raise Unknown
        self.i += 1; return self.s[self.i - 1]

    def number(self):
        sign = -1 if self.take('?') else 1; c = self.next()
        if c.isdigit(): return sign * (int(c) + 1)
        n = 0
        while c != '@':
            if not 'A' <= c <= 'P': raise Unknown
            n = n * 16 + ord(c) - 65; c = self.next()
        return sign * n

    # names
    def keep(self, n):
        if len(self.names) < 10 and n not in self.names: self.names.append(n)

    def simple(self, keep=True):
        j = self.s.find('@', self.i)
        if j <= self.i: raise Unknown
        n = self.s[self.i:j]; self.i = j + 1
        if keep: self.keep(n)
        return n

    def template(self, keep):
        """after ?$: Name<arguments>. It has a table of names of its own"""
        old = self.names, self.params; self.names, self.params = [], []
        n = self.operator() if self.take('?') else self.simple(); args = self.arguments(); self.names, self.params = old
        if isinstance(n, tuple): return n[0], n[1] + '<%s>' % ', '.join(args) if n[1] else n[1], args
        n += '<%s>' % ', '.join(args)
        if keep: self.keep(n)
        return n

    def arguments(self):
        out = []
        while not self.take('@'):
            if self.take('$S', '$$V', '$$$V', '$$Z'): continue
            if self.take('$$Y'): out.append(self.scoped()); continue
            if self.take('$$B'): out.append(self.type('drop')); continue
            if self.take('$$C'): out.append(self.type('mangle')); continue
            if self.at('$1') or self.at('$H') or self.at('$I') or self.at('$J'):
                self.i += 1; kind = self.next(); n = self.symbol(True) if self.at('?') else None; more = [self.number() for _ in range('1HIJ'.index(kind))]
                out.append('&' + n if kind == '1' else '{%s}' % ', '.join([n] + [str(x) for x in more])); continue
            if self.take('$E'): out.append(self.symbol(True)); continue
            if self.take('$0'): out.append(str(self.number())); continue
            out.append(self.type('drop'))
        return out

    def piece(self):
        """one of the scopes a name stands in"""
        if self.s[self.i:self.i + 1].isdigit(): return self.back()
        if self.take('?$'): return self.template(True)
        if self.take('?A'): self.simple(False); self.keep("`anonymous namespace'"); return "`anonymous namespace'"
        if self.at('?'):
            j = self.i; self.i += 1; n = self.number()
            if not self.take('?'): self.i = j; raise Unknown
            return "`%s'::`%d'" % (self.symbol(True), n)
        return self.simple()

    def back(self):
        n = int(self.next())
        if n >= len(self.names): raise Unknown
        return self.names[n]

    def scopes(self):
        out = []
        while not self.take('@'): out.insert(0, self.piece())
        return out

    def scoped(self):
        """the full name of a class"""
        if self.s[self.i:self.i + 1].isdigit(): n = self.back()
        elif self.take('?$'): n = self.template(True)
        else: n = self.simple()
        return '::'.join(self.scopes() + [n])

    def operator(self):
        """after ??: (what kind of name, the name)"""
        c = self.next()
        if c == '_':
            c += self.next()
            if c == '__':
                c += self.next(); what = {'__E': 'dynamic initializer', '__F': 'dynamic atexit destructor'}.get(c)
                if not what: raise Unknown
                return 'dynamic', what
            if c == '_R': c += self.next()
        if c in '01': return ('dtor' if c == '1' else 'ctor'), ''
        if c == 'B': return 'conversion', ''
        if c in OPERATORS: return 'name', 'operator' + (' ' if OPERATORS[c][0].isalpha() else '') + OPERATORS[c]
        if c in OWN: return 'name', "`%s'" % OWN[c]
        if c in TABLES: return 'table', TABLES[c]
        if c in ('_R0', '_R1', '_R2', '_R3', '_9', '_B', '_C'): return c, ''
        raise Unknown

    # types
    def ext(self):
        q = []
        while True:
            if self.take('E'): continue
            if self.take('I'): q.append('__restrict'); continue
            if self.take('F'): q.append('__unaligned'); continue
            return ' '.join(q)

    def qualifiers(self):
        """(const and volatile, whether of a member)"""
        c = self.next()
        if c in 'QRST': return QUALS['ABCD'['QRST'.index(c)]], True
        if c not in QUALS: raise Unknown
        return QUALS[c], False

    def type(self, mode, quals=''):
        """a type as (the text in front of a name, the text after it), joined. MODE: what stands in front of it: drop (nothing), result (? and qualifiers) or mangle (qualifiers)"""
        a, b = self.parts(mode, quals); return a + b

    def parts(self, mode, quals=''):
        if mode == 'mangle': quals = merge(quals, self.qualifiers()[0])
        elif mode == 'result' and self.take('?'): quals = merge(quals, self.qualifiers()[0])
        after = lambda n, q=quals: n + ' ' + q if q else n
        for t, n in (('T', 'union '), ('U', 'struct '), ('V', 'class '), ('W4', 'enum ')):
            if self.take(t): return after(n + self.scoped()), ''
        if self.take('$$T'): return after('std::nullptr_t'), ''
        if self.take('$$A6'): a, b = self.function(False); return a, b
        if self.at('$$Q') or self.at('$$R') or self.s[self.i:self.i + 1] in tuple('ABPQRS'): return self.pointer(quals)
        if self.take('Y'):
            dims = [self.number() for _ in range(self.number())]; q = quals
            if self.take('$$C'): q = merge(q, self.qualifiers()[0])
            a, b = self.parts('drop'); return after(a, q), ''.join('[%d]' % d if d else '[]' for d in dims) + b
        if self.take('?'): return after(self.simple()), self.take('@') and ''
        c = self.next()
        if c == '_': c += self.next()
        if c not in TYPES: raise Unknown
        return after(TYPES[c]), ''

    def pointer(self, quals):
        t = self.take('$$Q', '$$R') or self.next()
        sign, own = {'$$Q': ('&&', ''), '$$R': ('&&', 'volatile'), 'A': ('&', ''), 'B': ('&', 'volatile'), 'P': ('*', ''), 'Q': ('*', 'const'), 'R': ('*', 'volatile'), 'S': ('*', 'const volatile')}[t]
        own = merge(own, quals)
        if self.take('6'):
            a, b, call = self.function(False, True); return a + '(' + call + ' ' + sign + own, ')' + b
        if self.take('8'):
            of = self.scoped(); a, b, call = self.function(True, True); return a + '(' + call + ' ' + of + '::' + sign + own, ')' + b
        e = self.ext(); own = merge(own, e); un = '__unaligned ' if '__unaligned' in e else ''; q, member = self.qualifiers(); of = self.scoped() + '::' if member else ''
        array = self.at('Y'); a, b = self.parts('drop', q); return spaced(a) + un + ('(' if array else '') + of + sign + own, (')' if array else '') + b

    def function(self, this, apart=False):
        """(what stands in front of the name, what stands after it[, the calling convention apart])"""
        q = ref = ''
        if this:
            q = self.ext(); ref = {'G': ' &', 'H': ' &&'}.get(self.take('G', 'H'), ''); q = merge(q, self.qualifiers()[0])
        c = self.next()
        if c not in CALLS: raise Unknown
        a, b = ('', '') if self.take('@') else self.parts('result'); front = a + ' ' if a else ''; self.result = a + b
        args = self.parameters(); self.take('_E') or self.take('Z') or self.fail(); tail = '(%s)' % args + (' ' + q if q else '') + ref + b
        return (front, tail, CALLS[c]) if apart else (front + CALLS[c], tail)

    def fail(self): raise Unknown

    def parameters(self):
        if self.take('X'): return 'void'
        out = []
        while not self.at('@') and not self.at('Z'):
            if self.s[self.i:self.i + 1].isdigit():
                n = int(self.next())
                if n >= len(self.params): raise Unknown
                out.append(self.params[n]); continue
            j = self.i; t = self.type('drop'); out.append(t)
            if self.i - j > 1 and len(self.params) < 10: self.params.append(t)
        return ', '.join(out if self.take('@') else out + ['...' if self.take('Z') else self.fail()])

    # whole names
    def symbol(self, inside=False):
        """a name that starts with ?, to its end"""
        if not self.take('?'): raise Unknown
        kind, n, args = 'name', '', None
        if self.take('?$'):
            n = self.template(False)
            if isinstance(n, tuple): kind, n, args = n
        elif self.take('?'):
            kind, n = self.operator()
            if kind == 'dynamic': return self.dynamic(n)
            if kind == '_C': return self.text()
            if kind == '_R0': t = self.type('result'); self.take('@8') or self.fail(); return t + " `RTTI Type Descriptor'"
            if kind == '_R1': n = "`RTTI Base Class Descriptor at (%s)'" % ', '.join(str(self.number()) for _ in range(4))
            if kind == '_R2': n = "`RTTI Base Class Array'"
            if kind == '_R3': n = "`RTTI Class Hierarchy Descriptor'"
            if kind == '_B': raise Unknown
        elif self.s[self.i:self.i + 1].isdigit(): n = self.back()
        else: n = self.simple()
        L = self.scopes()
        if kind == 'table':
            self.take('6', '7') or self.fail(); q = self.qualifiers()[0]; of = [] if self.at('@') else [self.scoped()]
            while not self.take('@'): of.append(self.scoped()) if self.i < len(self.s) else self.fail()
            return (q + ' ' if q else '') + '::'.join(L + ["`%s'" % n]) + ("{for `%s'}" % "'s `".join(of) if of else '')
        if kind in ('_R1', '_R2', '_R3'): self.take('8') or self.fail(); return '::'.join(L + [n])
        if kind == '_9':
            self.take('$B') or self.fail(); at = self.number(); self.take('A') or self.fail(); return "[thunk]: %s %s::`vcall'{%d, {flat}}" % (CALLS[self.next()], '::'.join(L), at)
        if kind in ('ctor', 'dtor'):
            if not L: raise Unknown
            n = ('~' if kind == 'dtor' else '') + L[-1] + ('<%s>' % ', '.join(args) if args is not None else '')
        c = self.next()
        if c.isdigit(): return self.variable(c, '::'.join(L + [n]))
        return self.code(c, kind, L, n, args)

    def variable(self, c, name):
        if c not in '01234': raise Unknown
        front = {'0': 'private: static ', '1': 'protected: static ', '2': 'public: static '}.get(c, ''); pointer = self.at('$$Q') or self.s[self.i:self.i + 1] in tuple('APQRS')
        a, b = self.parts('drop')
        if pointer: e = self.ext(); self.qualifiers()[1] and self.scoped(); q = merge(e)
        else: q = self.qualifiers()[0]
        return front + spaced(a + (' ' if q and not pointer else '') + q) + name + b

    def code(self, c, kind, L, n, args):
        thunk = adjust = ''
        if c == '$':                    # a thunk of a class with virtual bases
            access = {'0': 'private: ', '2': 'protected: ', '4': 'public: '}[self.next()] + 'virtual '; thunk = '[thunk]: '; this = True
            adjust = "`vtordisp{%s}'" % ', '.join(str((self.number() + 2 ** 31) % 2 ** 32 - 2 ** 31) for _ in range(2))
        elif c in 'YZ': access, this = '', False
        else:
            k = ord(c) - 65
            if not 0 <= k < 24: raise Unknown
            access = ('private', 'protected', 'public')[k // 8] + ': '; how = k % 8 // 2; this = how != 1; access += ('', 'static ', 'virtual ', 'virtual ')[how]
            if how == 3: adjust = "`adjustor{%d}'" % self.number(); thunk = '[thunk]: '
        a, b = self.function(this)
        if kind == 'conversion':
            n = 'operator' + ('<%s>' % ', '.join(args) if args is not None else '') + ' ' + self.result
        return thunk + access + spaced(a) + '::'.join(L + [n]) + adjust + b

    def dynamic(self, what):
        """the function that sets a variable up or takes it down, named after it"""
        if self.at('?'):
            name = self.symbol(True); self.take('@') and self.take('@') or self.take('@')
        else: name = '::'.join([self.simple()] and (lambda n: self.scopes() + [n])(self.names[-1]))
        c = self.next(); return self.code(c, 'name', [], "`%s for '%s''" % (what, name), None)

    def text(self):
        """a string: its first 32 bytes stand in the name"""
        self.take('@_') or self.fail(); wide = self.next() == '1'; n = self.number(); self.simple(False); b = bytearray()
        while not self.take('@'):
            c = self.next()
            if c == '?':
                c = self.next()
                if c == '$': b.append((ord(self.next()) - 65) * 16 + ord(self.next()) - 65)
                elif c.isdigit(): b.append(ord(',/\\:. \n\t\'-'[int(c)]))
                else: b.append(ord(c) + 128)
            else: b.append(ord(c))
        size = 2 if wide else 1
        if wide: v = [b[i] << 8 | b[i + 1] for i in range(0, len(b) - 1, 2)]
        else: v = list(b)
        cut = n > len(b)
        if not cut: v = v[:-1]
        say = {0: '\\0', 7: '\\a', 8: '\\b', 9: '\\t', 10: '\\n', 11: '\\v', 12: '\\f', 13: '\\r', 34: '\\"', 39: "\\'", 92: '\\\\'}
        return ('L' if wide else '') + '"%s"' % ''.join(say.get(x) or (chr(x) if 32 <= x < 127 else '\\x%0*X' % (2, x)) for x in v) + ('...' if cut else '')


def undname(name):
    if name[:1] != '?': return name
    r = Reader(name)
    try: return r.symbol()
    except (Unknown, IndexError, KeyError, ValueError, RecursionError): return name


def plain(name):
    """without who may use it and how it is called"""
    return re.sub(r'^(public|protected|private): |\b__(cdecl|thiscall|stdcall|fastcall|pascal) ', '', undname(name))


def test():
    want = {'?Get@Unit@@QBEHXZ': 'public: int __thiscall Unit::Get(void) const', '??1Item@@UAE@XZ': 'public: virtual __thiscall Item::~Item(void)', '_plain@4': '_plain@4',
            '?f@@YAXP6AHPAX0@ZAAY02H@Z': 'void __cdecl f(int (__cdecl *)(void *, void *), int (&)[3])', '??_7?$List@PAVUnit@@@@6B@': "const List<class Unit *>::`vftable'",
            '?names@Table@@2PAPBDA': 'public: static char const **Table::names', '??BThing@@QBEPBDXZ': 'public: char const * __thiscall Thing::operator char const *(void) const'}
    bad = [(n, undname(n), t) for n, t in want.items() if undname(n) != t]
    for x in bad: print('FAILED %s\n  %s\n  %s' % x)
    print('undname: %s' % ('%d FAILED' % len(bad) if bad else 'ok')); return int(bool(bad))


if __name__ == '__main__':
    if len(sys.argv) < 2: sys.exit(__doc__)
    if sys.argv[1] == '--test': sys.exit(test())
    for a in sys.argv[1:]: print(undname(a))
