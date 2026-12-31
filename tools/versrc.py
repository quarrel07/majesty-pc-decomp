#!/usr/bin/env python3
"""One source tree, several versions: what a file of src/ says for one of them.

read(path, version) -> the file's text with the lines that version leaves out blanked (line numbers stay) and the addresses
of its AT lines turned into the version's (`// AT? 0x...`, with 1.0.0.4's address, when it has no place there)
and of the headers of src/ it includes (after the file's last line). Only conditions on VERSION, EXPANSION and AUTOMENU (src/common/version.h) are decided here; any
other #if is left as it is, both sides. A file that uses them without including version.h, itself or through a header of src/,
is refused: the compiler would take the missing names for 0 and say nothing.

Places: Places(version) turns an address of the source into the version's.
  0x00430070, FUN_00430070       1.0.0.4's address, in every version the name of the thing (tools/veraddr.py has its places)
  // FUNCTION v26 0x004c9970     something 1.0.0.4 does not have: the first version that has it, and its address there;
  FUN_v26_004c9970               the same in a name (v26, v107, v28, v111; v10 and v11: AutoMenu's two builds). Its places in versions after that: rows
                                 'v26_004c9970' of config/VERSION/addresses.tsv. A row with '-' for the place and 'gone' for the
                                 kind says it was looked for and that version does not have it.

    python3 tools/versrc.py --test     planted-fault tests"""
import os, re, sys
import srcfiles

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
OLD = '1.0.0.4'
TAGS = {'v26': '1.0.0.26', 'v107': '1.1.0.7', 'v28': '1.0.0.28', 'v111': '1.1.0.11', 'v1028': '1.0.0.28-gold', 'v1111': '1.1.0.11-gold', 'v1512': '1.5.1.2', 'v1522': '1.5.2.28-gog', 'v1511': '1.5.1.1',
        'v10': 'automenu-original', 'v11': 'automenu-expansion', 'v12': 'automenu-gold',
        'v20': 'soundedit'}
LATER = {'1.5.2.28-gog': 9, '1.5.1.1': 8, '1.5.2.24': 9, '1.5.2.28-steam': 9, 'gplbcc': 9, 'rgseditor': 9}     # no line in src/common/version.h: that file is read for every version, and nothing the other eight read may change
# a version that is another one but for a few functions (tools/vershift.py): it has the other's VERSION, reads its marks' options, and is told apart by
# a macro of its own, which only the files that name it get, always inside '#if VERSION > 7': the versions before never read the name
LIKE = {'1.5.1.1': '1.5.1.2'}
OWN = {'1.5.1.1': 'V1511'}
# the three programs of number 9 are told apart by BUILD_OF_9 (tools/v9.py says how it is used); what only one of the two others than 1.5.2.28-gog has is named by these
TAGS9 = {'v1524': '1.5.2.24', 'v1528': '1.5.2.28-steam', 'v901': 'gplbcc', 'v902': 'rgseditor'}
BUILD_OF_9 = {'1.5.2.24': 1, '1.5.2.28-steam': 2, '1.5.2.28-gog': 3, 'gplbcc': 1, 'rgseditor': 1}
PROGRAM_OF_9 = {'gplbcc': 1, 'rgseditor': 2}         # (two programs that are not the game, with 1.5.2.24's text)
# AutoMenu, the discs' menu program: the game version its engine files stand at (src/common/version.h: AUTOMENU, VERSION)
AUTOMENU = {'automenu-original': '1.0.0.4', 'automenu-expansion': '1.0.0.26', 'automenu-gold': '1.0.0.26'}
# the Sound Editor (April 27, 2000) has the engine's files as they stood between 1.0.0.4 and 1.0.0.26: most as in 1.0.0.26, and a file with a line
# `// SOUNDEDIT_AS 1.0.0.4` as in that version (read_as()). SOUNDEDIT is 1 in it; what belongs to it alone the other programs' compiler never reads (shield)
SOUNDEDIT = {'soundedit': '1.0.0.26'}
PARTS = {**AUTOMENU, **SOUNDEDIT}       # the programs beside the game: a part of the engine, and files of their own
FOLDER = {**{v: 'automenu' for v in AUTOMENU}, 'soundedit': 'soundedit'}        # those files' folder in src/
AS = re.compile(r'^// SOUNDEDIT_AS (\S+)', re.M)
COND = re.compile(r'^[ \t]*#[ \t]*(if|ifdef|ifndef|elif|else|endif)\b(.*)$')
OURS = re.compile(r'\b(?:VERSION|EXPANSION|AUTOMENU|SOUNDEDIT|V1511|BUILD_OF_9|PROGRAM_OF_9|V\d+(?:_\d+){3}(?:_\w+)?)\b')
INCLUDE = re.compile(r'^[ \t]*#[ \t]*include[ \t]*"([\w./]+)"', re.M)
AT = re.compile(r'^([ \t]*//[ \t]*AT[ \t]+)(?:(v\d+)[ \t]+)?0x([0-9a-fA-F]{8})([ \t]+\S+[ \t]*)$')


_constants, _active, _decided = [None, None], {}, {}


def constants():
    """{V1_0_0_26: 2, ...} from src/common/version.h, read again when the file changes ('// V1_5_1_2 8': a number the compiler has no macro for)"""
    p = srcfiles.path('version.h')
    st = os.stat(p)
    if _constants[0] != (st.st_mtime_ns, st.st_size, st.st_ino):
        t = open(p).read()
        _constants[:] = (st.st_mtime_ns, st.st_size, st.st_ino), {n: int(x) for n, x in re.findall(r'^(?:#define|//) (V\d+(?:_\d+){3}(?:_\w+)?) (\d+)', t, re.M)}
        _active.clear(); _decided.clear()
    return _constants[1]


class Like(str):
    """the id of a program beside the game, with the version one source file and its headers are read as"""


def read_as(path, v):
    """V, for a source file of the Sound Editor with the version its SOUNDEDIT_AS line names (os.environ SOUNDEDIT_AS: for trials)"""
    if v not in SOUNDEDIT or hasattr(v, 'like'): return v
    m = AS.search(open(path, encoding='latin-1').read()); w = os.environ.get('SOUNDEDIT_AS') or m and m.group(1)
    if not w: return v
    v = Like(v); v.like = w
    return v


def number(v):
    v = getattr(v, 'like', None) or PARTS.get(v, v)
    if v in LATER: return LATER[v]
    return constants()['V' + v.replace('.', '_').replace('-', '_').upper()]


def defines(text, v):
    """the compiler's options for V's own macro, if TEXT names it"""
    return ['/D%s=1' % OWN[v]] if v in OWN and re.search(r'\b%s\b' % OWN[v], text) else []


def decide(expr, v):
    c = constants()
    names = dict(c, VERSION=number(v), EXPANSION=int(v.startswith(('1.1.', '1.5.')) or v in PROGRAM_OF_9), AUTOMENU=int(v in AUTOMENU), SOUNDEDIT=int(v in SOUNDEDIT), BUILD_OF_9=BUILD_OF_9.get(v, 0), PROGRAM_OF_9=PROGRAM_OF_9.get(v, 0), **{m: int(w == v) for w, m in OWN.items()})
    e = re.sub(r'//.*|/\*.*?\*/', '', expr)
    for w in re.findall(r'[A-Za-z_]\w*', e):
        if w not in names: raise SystemExit('versrc: %r mixes a version condition with %s: write two #if' % (expr.strip(), w))
    if not re.fullmatch(r'[\w\s()<>=!&|]*', e): raise SystemExit('versrc: cannot read the condition %r' % expr.strip())
    e = re.sub(r'!(?!=)', ' not ', e.replace('&&', ' and ').replace('||', ' or '))
    return bool(eval(e, {'__builtins__': {}}, names))


def header(path, h):
    """the header (or second source file) H that a file includes, by its path from src/; or one that stands beside it (stdafx.h, a trial's own)"""
    p = os.path.join(os.path.dirname(path), h)
    return p if os.path.exists(p) else os.path.join(ROOT, 'src', *h.split('/'))


def included(path, seen=None, v=None):
    """the headers of src/ a file includes, and theirs; V: one of the three programs of number 9, without what the text gives the others only"""
    seen = set() if seen is None else seen
    t = open(path, encoding='latin-1').read()
    for h in INCLUDE.findall(family(t, v, path) if v in BUILD_OF_9 else t):
        p = header(path, h)
        if h not in seen and os.path.exists(p):
            seen.add(h); included(p, seen, v)
    return seen


def family_beside(path):
    """does a header beside a trial file (not one of src/) have a part for one of the three only"""
    d = os.path.dirname(path)
    return any(os.path.exists(os.path.join(d, h)) and '_OF_9' in open(os.path.join(d, h), encoding='latin-1').read() for h in included(path))


_OF_9 = re.compile(r'^[ \t]*#.*\b(?:BUILD|PROGRAM)_OF_9\b', re.M)


# one line for a part that only one program has, or that all others have, the older ones too: `#if VERSION > 8 && PROGRAM_OF_9 == 2` and
# `#if VERSION <= 8 || PROGRAM_OF_9 != 2`, so that the others' lines need not stand twice
_BOTH = re.compile(r'^([ \t]*#[ \t]*if[ \t]+)(VERSION > 8)?(?: && |VERSION <= 8 \|\| )((?:BUILD|PROGRAM)_OF_9 [=!]= \d)(?=[ \t]*(?://.*)?\r?$)', re.M)


def family(text, v, path='text'):
    """TEXT as V, one of the three programs of number 9, has it: the lines `#if BUILD_OF_9 ..` and what belongs to them, and the parts they give the others, are taken out, not blanked: what one of
    them reads does not change when another gets a part of its own. A condition on BUILD_OF_9 and something else is refused"""
    if not _OF_9.search(text): return text
    text = _BOTH.sub(r'\1\3', text)
    out, stack = [], []         # stack: [decided here, this branch is on, one was on]
    for n, l in enumerate(text.split('\n'), 1):
        m = COND.match(l); k, e = m.groups() if m else (None, '')
        ours = bool(m and re.search(r'\b(?:BUILD|PROGRAM)_OF_9\b', e))
        if ours and (k not in ('if', 'elif') or not re.fullmatch(r'[\s()]*(?:BUILD|PROGRAM)_OF_9\s*(?:[<>]=?|[=!]=)\s*\d[\s()]*(?://.*)?', e.rstrip('\r')) or k == 'elif' and not (stack and stack[-1][0])):
            raise SystemExit('versrc: %s:%d: write `#if BUILD_OF_9 == 1`, with nothing else in the condition' % (path, n))
        on = all(x[1] for x in stack)
        if m:
            if k in ('if', 'ifdef', 'ifndef'):
                x = decide(e.rstrip('\r'), v) if ours else True; stack.append([ours, x, x])
                if ours: continue
            elif not stack: raise SystemExit('versrc: %s:%d: #%s without #if' % (path, n, k))
            elif stack[-1][0]:
                s = stack[-1]
                if k == 'endif': stack.pop()
                elif k == 'elif' and not ours: raise SystemExit('versrc: %s:%d: another condition in the #elif of an #if BUILD_OF_9' % (path, n))
                else: s[1] = not s[2] and (k == 'else' or decide(e.rstrip('\r'), v)); s[2] = s[2] or s[1]
                continue
            elif k == 'endif': stack.pop()
        if on: out.append(l)
    if stack: raise SystemExit('versrc: %s: #if without #endif' % path)
    for l in out:
        if '_OF_9' in l and re.search(r'\b(?:BUILD|PROGRAM)_OF_9\b', l[:_code(l)]): raise SystemExit('versrc: %s: BUILD_OF_9 stands in `#if` lines only: %s' % (path, l.strip()[:80]))
    return '\n'.join(out)


def active(text, v, path='text', has_header=True):
    """the text with the lines VERSION leaves out blanked"""
    if not re.search(r'^[ \t]*#.*\b(?:VERSION|EXPANSION|AUTOMENU|SOUNDEDIT|V1511|BUILD_OF_9|PROGRAM_OF_9)\b', text, re.M): return text
    # (the compiler gets VERSION itself, /DVERSION=8, so a condition with a bare number needs no header: src/common/angle.h, where the include
    # would move type records in 1.0.0.4)
    bare = not re.search(r'^[ \t]*#.*\b(?:EXPANSION|V\d+_\w+)\b', text, re.M)
    if not has_header and not bare: raise SystemExit('versrc: %s has a version condition and does not include version.h' % path)
    constants()                 # (clears what is kept if version.h changed)
    key = text, v, number(v)
    if key not in _active: _active[key] = _blanked(text, v, path)
    return _active[key]


def _blanked(text, v, path):
    def decide_(e):             # (the same conditions come again and again)
        k = e, v, getattr(v, 'like', None)
        if k not in _decided: _decided[k] = decide(e, v)
        return _decided[k]
    out, stack = [], []         # stack: [decided here, this branch is on, a branch was on, the lines around are on]
    for l in text.split('\n'):
        m = COND.match(l)
        on = not stack or (stack[-1][1] and stack[-1][3])
        if m:
            k, e = m.groups()
            if k in ('if', 'ifdef', 'ifndef'):
                ours = k == 'if' and bool(OURS.search(e))
                x = decide_(e) if ours else True
                stack.append([ours, x, x, on])
            elif not stack: raise SystemExit('versrc: %s: #%s without #if' % (path, k))
            elif k == 'endif':
                if stack.pop()[0]: out.append(''); continue      # (its own #if is blanked too)
            else:
                s = stack[-1]
                if s[0]:
                    s[1] = not s[2] and (k == 'else' or decide_(e))
                    s[2] = s[2] or s[1]
                elif k == 'elif' and OURS.search(e): raise SystemExit('versrc: %s: a version condition in the #elif of another #if' % path)
            out.append(l if on and not (stack and stack[-1][0]) else ''); continue
        out.append(l if on else '')
    if stack: raise SystemExit('versrc: %s: #if without #endif' % path)
    return '\n'.join(out)


class Places:
    def __init__(self, v):
        import veraddr
        self.v = v
        self.t = veraddr.address(v)         # None: 1.0.0.4, every address is its own
        rows = [r for r in veraddr.tsv(v, 'addresses.tsv') if r[0].startswith('v')] if v != OLD else []
        self.tagged = {r[0]: int(r[1], 16) for r in rows if r[1] != '-'}
        self.absent = {r[0] for r in rows if r[1] == '-'}
        if v != OLD: self.absent |= {int(r[0], 16) for r in veraddr.tsv(v, 'pairs.txt') if r[0] and not r[2]}

    def __call__(self, a, tag=None):
        """the place in this version of what the source calls A (TAG: v26 and so on), or None"""
        if tag: return a if (TAGS.get(tag) or TAGS9.get(tag)) == self.v else self.tagged.get('%s_%08x' % (tag, a))
        return a if self.t is None else self.t.get(a)

    def gone(self, a, tag=None):
        """True if the version is known not to have it (a 'gone' row); no place and not gone: nobody has looked, or a row is missing"""
        if tag in TAGS and TAGS[tag] in SOUNDEDIT and self.v not in SOUNDEDIT: return True
        if tag in TAGS and number(self.v) < number(TAGS[tag]): return True      # (newer than this version)
        if tag in TAGS9 and TAGS9[tag] != self.v and not (tag == 'v1524' and self.v in PROGRAM_OF_9): return True       # (only the one it is named by has it)
        return ('%s_%08x' % (tag, a) if tag else a) in self.absent


PART = re.compile(r'^#include "([\w./]+\.cpp)"', re.M)


def read(path, v, places=None):
    text = open(path, encoding='latin-1').read()
    if path.endswith('.asm'): return text
    if not path.endswith(".h"): v = read_as(path, v)
    text = active(text, v, path, path.endswith('version.h') or any(os.path.basename(h) == 'version.h' for h in included(path, v=v)))
    if v == OLD and '// AT v' not in text and not any(h.endswith('.h') and os.path.basename(h) != 'version.h' for h in included(path)): return text
    places = places or Places(v)
    strings, more = number(v) >= number('1.0.0.26'), []       # src/cglib/CYString.h: a CYString in the source is a RWCString in 1.0.0.4's names
    def at(l):
        m = AT.match(l)
        if not m: return l
        a = places(int(m.group(3), 16), m.group(2))
        l = '%s0x%08x%s' % (m.group(1), a, m.group(4)) if a is not None else l.replace('AT', 'AT?', 1)
        if strings and 'VRWCString@@' in l: more.append(l.replace('VRWCString@@', 'VCYString@@'))
        return l
    lines = [at(l) for l in text.split('\n')]
    if v in PARTS or v == 'gplbcc' or number(v) < 9:  # two source files that are one there (the tables of pictures): the second is included by the first
        for i in range(len(lines) - 1, -1, -1):
            m = PART.match(lines[i])
            if m: lines[i:i + 1] = read(os.path.normpath(header(path, m.group(1))), v, places).split('\n')
    lines += more
    if not path.endswith('.h'):         # the AT lines of the headers it includes, after its own
        for h in sorted(included(path, v=v)):
            if h.endswith('.h'): lines += [l for l in read(header(path, h), v, places).split('\n') if AT.match(l)]
    return '\n'.join(lines)


# ---- what the other programs' compilers read: the text without the Sound Editor's parts ----

_MINE = re.compile(r'[ \t]*(?:&&[ \t]*!SOUNDEDIT|\|\|[ \t]*SOUNDEDIT)\b')
_MARK20 = re.compile(r'^[ \t]*//[ \t]*(?:(?:FUNCTION|AT|INLINE)[ \t]+v20[ \t]|CL_FLAGS[ \t]+v20:|SOUNDEDIT_AS[ \t])')


def others(text, path='text'):
    """(the text as if nothing of the Sound Editor were in it, [the number each of its lines has in TEXT]): the parts `#if SOUNDEDIT` and `#if !SOUNDEDIT` alone, `&& !SOUNDEDIT` and
    `|| SOUNDEDIT` at the end of a condition, its marks. Every other program reads the same as before such a part was written. A text without them comes back as it is"""
    if 'SOUNDEDIT' not in text and not re.search(r'\bv20\b', text): return text, None
    out, at, stack = [], [], []         # stack: [ours, this branch stays]
    for n, l in enumerate(text.split('\n'), 1):
        cr = '\r' if l.endswith('\r') else ''; bare = l[:len(l) - len(cr)]
        m, on = COND.match(bare), all(x[1] for x in stack)
        if m:
            k, e = m.groups(); alone = re.sub(r'//.*|/\*.*?\*/|[\s()]', '', e)
            if k in ('if', 'ifdef', 'ifndef'):
                mine = k == 'if' and alone in ('SOUNDEDIT', '!SOUNDEDIT'); stack.append([mine, not mine or alone[0] == '!'])
                if mine: continue
            elif not stack: raise SystemExit('versrc: %s: #%s without #if' % (path, k))
            elif stack[-1][0]:
                if k == 'elif': raise SystemExit('versrc: %s:%d: #elif in an #if SOUNDEDIT: nest them' % (path, n))
                if k == 'endif': stack.pop()
                else: stack[-1][1] = not stack[-1][1]
                continue
            elif k == 'endif': stack.pop()
            c = _code(bare); bare = _MINE.sub('', bare[:c]) + bare[c:]; l = bare + cr
        if not on or _MARK20.match(bare): continue
        if 'SOUNDEDIT' in bare[:_code(bare)]: raise SystemExit('versrc: %s:%d: SOUNDEDIT stands in #if lines only, alone or as `&& !SOUNDEDIT`, `|| SOUNDEDIT` at the end' % (path, n))
        out.append(l); at.append(n)
    if stack: raise SystemExit('versrc: %s: #if without #endif' % path)
    return '\n'.join(out), at


# ---- what the older programs' compiler reads: the text without 1.5.2.28's parts ----

NEWEST = '1.5.2.28-gog'         # Visual C++ 2008; all others are Visual C++ 6's
_ONLY = re.compile(r'^[ \t]*//[ \t]*(?:FUNCTION|AT|INLINE)[ \t]+v(?:15(?:22|24|28)|90[12])[ \t]|^[ \t]*//[ \t]*[A-Z_]+[ \t]+1\.5\.2\.28(?:-gog)?:')
_JOIN = re.compile(r'[ \t]*&&[ \t]*VERSION[ \t]*(?:<=[ \t]*8|<[ \t]*9)\b(?![^/]*\|\|)')
_CHOICE = re.compile(r'\bVERSION[ \t]*(>[ \t]*8|<=[ \t]*8|<[ \t]*9)[ \t]*\?')
_SHIFT = re.compile(r'\(([\w.>()-]+)[ \t]*>>[ \t]*\(VERSION[ \t]*>[ \t]*8\)\)')
_ALSO = re.compile(r'[ \t]*&&[ \t]*\(VERSION[ \t]*(?:<=[ \t]*8|<[ \t]*9)[ \t]*\|\|[^()]*\)')
_NEWER = re.compile(r'\bVERSION[ \t]*(?:>[ \t]*8|<=[ \t]*8|<[ \t]*9|>=[ \t]*9|[=!]=[ \t]*9)\b')


def _about_newest(e):
    """a condition's value if it only tells 1.5.2.28 from all the others (VERSION > 8 and the like), else None"""
    e = re.sub(r'//.*|/\*.*?\*/', '', e).strip()
    while e[:1] == '(' and e[-1:] == ')' and '(' not in e[1:-1]: e = e[1:-1].strip()
    return e[7:].lstrip()[0] == '<' if _NEWER.fullmatch(e) else None


def _code(l):
    """where the comment of a line starts"""
    m = re.match(r'(?:"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|(?!//).)*', l)
    return m.end()


def _choices(l, where):
    """a line whose expressions with 1.5.2.28's own value have the others' in their place"""
    n = _code(l); c, note = l[:n], l[n:]
    if 'VERSION' not in c: return l
    c = _ALSO.sub('', _SHIFT.sub(r'\1', c))
    while True:
        m = _CHOICE.search(c)
        if not m: break
        ends, depth, inner, i, q = [], 0, 0, m.end(), None
        while i < len(c):               # to this ?'s own ':' and to the end of what follows it
            x = c[i]
            if q:
                if x == '\\': i += 1
                elif x == q: q = None
            elif x in '"\'': q = x
            elif x in '([{': depth += 1
            elif x in ')]}':
                if not depth: break
                depth -= 1
            elif depth: pass
            elif c.startswith('::', i): i += 1
            elif x == '?': inner += 1
            elif x == ':':
                if inner: inner -= 1
                elif ends: break
                else: ends.append(i)
            elif x in ';,' and ends: break
            i += 1
        if not ends or i == len(c) and not c.lstrip().startswith('#'): raise SystemExit('versrc: %s: a choice by VERSION > 8 that does not end on its line: write #if' % where)
        a, b = c[m.end():ends[0]].strip(), c[ends[0] + 1:i].strip()
        keep, lo, hi = (b if m.group(1)[0] == '>' else a), m.start(), i
        # (the parentheses were written for the choice)
        if c[lo - 1:lo] == '(' and c[hi:hi + 1] == ')' and re.fullmatch(r'[\w.>-]+|"[^"]*"', keep) and (c[:lo - 1].lstrip().startswith('#define') or not re.search(r'[\w>\])][ \t]*$', c[:lo - 1]) or re.search(r'\breturn[ \t]*$', c[:lo - 1])):
            lo -= 1; hi += 1
        c = c[:lo] + keep + c[hi:]
    if _NEWER.search(c): raise SystemExit('versrc: %s: a use of VERSION for 1.5.2.28 that cannot be taken out: write #if or VERSION > 8 ? a : b' % where)
    return c + note


def shield(text, path='text'):
    """(the text as if nothing of 1.5.2.28 were in it, [the number each of its lines has in TEXT]). Visual C++ 6 orders what it writes also by
    what it skips: with 2018's parts in a shared header, functions out of headers and type records came out in another order in the older programs.
    So the lines of its #if blocks, the directives themselves and its marks are taken out, not blanked, and
    `VERSION > 8 ? a : b` is b. A text without such parts comes back as it is"""
    if '1522' not in text and '1.5.2.28' not in text and not _NEWER.search(text) and '_OF_9' not in text: return text, None
    text = _BOTH.sub(lambda m: m[1] + (m[2] or 'VERSION <= 8'), text)
    out, at, stack = [], [], []         # stack: [ours, the state (True this branch stays, False it goes, None: a real #if was written), a branch stayed]
    lines = text.split('\n')
    def put(l): out.append(l); at.append(n)
    for n, l in enumerate(lines, 1):
        cr = '\r' if l.endswith('\r') else ''; bare = l[:len(l) - len(cr)]
        m, on = COND.match(bare), all(x[1] is not False for x in stack)
        if not m:
            if on and not _ONLY.match(bare): put(_choices(bare, '%s:%d' % (path, n)) + cr if 'VERSION' in l else l)
            continue
        k, e = m.groups()
        # [a chain of ours: no #if of it has been written yet; a branch that stays for good was seen]
        if k in ('if', 'ifdef', 'ifndef'):
            x = _about_newest(e) if k == 'if' else None
            if x is None:
                stack.append(['real', None, False])
                if on: put(_JOIN.sub('', bare) + cr if k == 'if' else l)
            else: stack.append(['ours', x, x])
        elif not stack: raise SystemExit('versrc: %s: #%s without #if' % (path, k))
        else:
            s, around = stack[-1], all(x[1] is not False for x in stack[:-1])
            if k == 'endif':
                stack.pop()
                if s[0] == 'real' and around: put(l)
            elif s[2]: s[1] = False                     # (a branch before stays always: nothing after it can)
            elif k == 'else':
                s[1] = None if s[0] == 'real' else True
                if s[0] == 'real' and around: put(l)
            else:
                x = _about_newest(e)
                if x is False: s[1] = False
                elif x is True:
                    s[2] = True; s[1] = None if s[0] == 'real' else True
                    if s[0] == 'real' and around: put('#else' + cr)
                elif s[0] == 'ours':                    # (1.5.2.28's own #if stood first: this one starts the chain)
                    s[0], s[1] = 'real', None
                    if around: put(re.sub(r'\belif\b', 'if', _JOIN.sub('', bare), count=1) + cr)
                else:
                    s[1] = None
                    if around: put(_JOIN.sub('', bare) + cr)
    if stack: raise SystemExit('versrc: %s: #if without #endif' % path)
    t = '\n'.join(out)
    if _OF_9.search(t): raise SystemExit('versrc: %s: a line with BUILD_OF_9 that the programs before 2017 would read: it belongs inside `#if VERSION > 8`' % path)
    return (text, None) if t == text else (t, at)


def test():
    T = 'a\n#if VERSION >= V1_0_0_26\nb\n#ifdef X\nc\n#else\nd\n#endif\n#elif EXPANSION\ne\n#else\nf\n#endif\ng'
    on = lambda v: ''.join(l for l in active(T, v).split('\n') if len(l) == 1)
    bad = 0
    def case(name, ok):
        nonlocal bad
        bad += not ok; print('%s %s' % ('pass' if ok else 'FAIL', name))
    def refused(f):
        try: f(); return False
        except SystemExit: return True
    case('1.0.0.4 takes the #else', on(OLD) == 'afg')
    case('1.0.0.26 takes the #if, both sides of another #ifdef', on('1.0.0.26') == 'abcdg')
    case('line numbers stay', len(active(T, OLD).split('\n')) == len(T.split('\n')))
    case('EXPANSION', active('#if EXPANSION\nx\n#endif', '1.1.0.7').split('\n')[1] == 'x' and active('#if EXPANSION\nx\n#endif', '1.0.0.28').split('\n')[1] == '')
    case('a condition without version.h is refused', refused(lambda: active(T, OLD, 'x', False)))
    case('a mixed condition is refused', refused(lambda: active('#if VERSION >= V1_0_0_26 && defined(X)\n#endif', OLD)))
    case('a missing #endif is refused', refused(lambda: active('#if EXPANSION\n', OLD)))
    p = Places('1.0.0.26')
    case('a name of this version is its own place', p(0x4c9970, 'v26') == 0x4c9970)
    case('1.0.0.4 has no place for it', Places(OLD)(0x4c9970, 'v26') is None)
    N = 'a\n#if VERSION > 8\nb\n#if BUILD_OF_9 == 1\nc\n#ifdef X\nd\n#endif\n#elif BUILD_OF_9 == 2\ne\n#else\nf\n#endif\n#endif\ng'; own = lambda t, v: t.replace('\n', '|') if t else t
    case('family: each of the three has its own lines only', [own(family(N, w), w) for w in list(BUILD_OF_9)[:3]] == ['a|#if VERSION > 8|b|%s|#endif|g' % x for x in ('c|#ifdef X|d|#endif', 'e', 'f')])
    case('family: a text without it is the same object', family(T, '1.5.2.24') is T)
    case('the older ones read nothing of it', shield(N)[0] == 'a\ng' and ''.join(l for l in active(N, '1.5.1.2').split('\n') if l) == 'ag')
    case('and active() takes the same lines', [''.join(l for l in active(N, w).split('\n') if len(l) == 1) for w in list(BUILD_OF_9)[:3]] == ['abcdg', 'abeg', 'abfg'])
    B = 'a\n#if VERSION > 8 && PROGRAM_OF_9 == 2\nb\n#endif\n#if VERSION <= 8 || PROGRAM_OF_9 != 2   // (note)\nc\n#endif\nd'
    case('one line for one program and for all others', [family(B, w) for w in ('1.5.2.24', 'gplbcc', 'rgseditor')] == ['a\nc\nd', 'a\nc\nd', 'a\nb\nd'] and shield(B)[0] == 'a\nc\nd'
         and [active(B, w).split() for w in ('1.5.1.2', 'gplbcc', 'rgseditor')] == [['a', 'c', 'd'], ['a', 'c', 'd'], ['a', 'b', 'd']])
    case('VERSION > 8 || PROGRAM_OF_9 is refused', refused(lambda: family('#if VERSION > 8 || PROGRAM_OF_9 == 2\nb\n#endif', 'gplbcc')))
    case('outside VERSION > 8 it is refused', refused(lambda: shield('#if BUILD_OF_9 == 1\nb\n#endif')))
    case('with another condition it is refused', refused(lambda: family('#if BUILD_OF_9 == 1 && X\n#endif', '1.5.2.24')) and refused(lambda: family('#if X\n#elif BUILD_OF_9 == 1\n#endif', '1.5.2.24')))
    case('names of 1.5.2.24 alone', Places('1.5.2.24')(5, 'v1524') == 5 and Places('1.5.2.28-gog')(5, 'v1524') is None and Places('1.5.2.28-gog').gone(5, 'v1524') and not Places('1.5.2.24').gone(5, 'v1524'))
    M = '#if VERSION > 8\na\n#if PROGRAM_OF_9 == 1\nb\n#elif PROGRAM_OF_9 == 0\nc\n#endif\n#if BUILD_OF_9 == 1\nd\n#endif\n#endif'
    case('the two other programs: 1.5.2.24\'s text, and their own', [''.join(l for l in active(family(M, w), w).split('\n') if len(l) == 1) for w in ('gplbcc', 'rgseditor', '1.5.2.24', '1.5.2.28-gog')] == ['abd', 'ad', 'acd', 'ac'] and shield(M)[0] == '')
    Q = 'a\n#if SOUNDEDIT\nb\n#ifdef X\nc\n#endif\n#else\nd\n#endif\n// FUNCTION v20 0x00401000\n#if VERSION >= V1_0_0_26 && !SOUNDEDIT // e\nf\n#endif\n#if VERSION < V1_0_0_26 || SOUNDEDIT\ng\n#endif\n#if !SOUNDEDIT\nh\n#endif'
    case('others: nothing of the Sound Editor is left', others(Q)[0] == 'a\nd\n#if VERSION >= V1_0_0_26 // e\nf\n#endif\n#if VERSION < V1_0_0_26\ng\n#endif\nh')
    case('others: the numbers of the lines', others(Q)[1] == [1, 8, 11, 12, 13, 14, 15, 16, 18])
    case('others: a text without it is the same object', others(T)[0] is T)
    case('others: anywhere else it is refused', refused(lambda: others('int a[SOUNDEDIT ? 1 : 2];')) and refused(lambda: others('#if SOUNDEDIT\n#elif X\n#endif')))
    case('the Sound Editor reads its own', ''.join(l for l in active(Q, 'soundedit').split('\n') if len(l) == 1) == 'abcg' and ''.join(l for l in active(Q, '1.0.0.26').split('\n') if len(l) == 1) == 'adfh')
    like = Like('soundedit'); like.like = OLD
    case('a file read as 1.0.0.4', number(like) == 1 and number('soundedit') == 2 and like in SOUNDEDIT)
    case('an address nobody placed has none', p(0x00000001) is None)
    print('%d cases failed' % bad); return bad > 0


if __name__ == '__main__':
    if sys.argv[1:] == ['--test']: sys.exit(test())
    print(__doc__); sys.exit(2)
