#!/usr/bin/env python3
"""The counts of INFERRED.md: everything in the source that is guessed, fitted or made up, found by the marks in the files.

    python3 tools/inferred.py            the counts; exit 1 if INFERRED.md is out of date or a mark in src/ has no kind
    python3 tools/inferred.py --write    writes them into INFERRED.md, between its two `counts` lines
    python3 tools/inferred.py --list     every mark with its file, line and kind
    ... --only game|bink                 the game's program alone, or binkw32.dll's source (src/bink/) alone

A mark is a comment with one of the words in MARK (FITTED, STAND-IN, made up, not known, a guess, LIKELY, ...). KINDS says by the
comment's text which kind it is, the first that fits. A comment that no kind covers is reported: give it a kind here and, if it is
a new sort of guess, a paragraph in INFERRED.md. What needs no comment (made-up classes and members by their names, compiler
settings, addresses as names) is counted from the code itself. The marks are those of all programs (src/bink/ has a table of its own); the numbers counted from the code are the game's.
Those leave out the files that only later versions have (address obj_v26_*).
src/bink/ has its own words (BINK_MARK), kinds (BINK_KINDS) and counts, between two lines of their own in INFERRED.md. There every
/* comment */ is read as a whole, a run of ; lines in assembly as one, and a mark says FITTED, LIKELY, INFERRED or UNCHECKED in
capitals, or that something is a guess or ours."""
import collections, os, re, sys
import srcfiles

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
SRC, DOC, V = os.path.join(ROOT, 'src'), os.path.join(ROOT, 'INFERRED.md'), '1.0.0.4'
BEGIN, END = '<!-- counts: written by tools/inferred.py --write -->', '<!-- end of counts -->'

MARK = re.compile(r"\bfitted\b|\bstand-in\b|\bmade[ -]up\b|\bnot known\b|\b(?:is|are|was) a guess\b|\bguess(?:ed)?\b|\binferred\b|not evidence|"
                  r"\bnames?\b[^.]{0,40} (?:is|are) ours|\bplaceholders?\b|\(not used\)|nothing (?:here )?(?:uses|calls) (?:it|them|this|these)\b|"
                  r"only (?:for|to give) the order|\bfiller\b|not proven|\bprobably\b", re.I)
LIKELY = re.compile(r'\bLIKELY\b|\bUNCHECKED\b')

# (kind, what the comment's text has); the first that fits. "not a guess": the words mean something else there
KINDS = [
    ('variables nothing uses', r'nothing here uses it\. The compiler places|^\(not used\)$|^not used; in some function|no evidence for its type|nothing uses (?:it|them)\)?$(?<!FITTED)|filter of a file dialog; nothing uses it'),
    ('calls that leave no code (FILLER)', r'^FILLER\b(?!.*getters)'),
    ('unwind states without code', r'unwind table has two states'),
    ('static members', r'its number of members is fitted to the place|(?:six|nine) static members (?:bring|put)|keep the number of the guard|like (?:src/)?statics\.h|as in statics\.h|than statics\.h has|static members (?:only seen|more than)|guard decides where it stands|class declarations the original\'s sources include|share one flag byte|guard of \w+(?:.s)? object right in \.bss|statics\.h and one static member|static members keep the number'),
    ('whose member a variable is', r'FITTED here: they stand between|which class (?:holds|it is)|static of an inline function|the function is made up|Which class it is|class that\s+holds it is'),
    ('inline functions nothing uses', r'Nothing here calls it|FITTED: nobody calls (?:it|these)|an inline function (?:nothing calls|that needs the vtable)|A stand-in for (?:inline functions|the class declarations)|getters|inline members|inline functions of <iostream|nothing uses (?:these two|them)|which nothing uses|only the order of the library functions|\(nothing calls it\)|nothing calls this one'),
    ('order of headers, end of the precompiled part', r'^FITTED: the order of the initializers$|type records name the classes|numbers show that the list class is complete|needed here first|written out as specializations|builds a std::map<unsigned, long> itself|hdrstop|the place of its initializers|Named before the map|precompiled part|headers\' order|order of the headers|the order of the functions|for the place of the initializers|initializers\' place|the length is fitted|for the numbers of the guards|to the place of the initializers|puts the initializers of <iostream> (?:where|in front)|where the inline functions of an ordinary class|no evidence: the order of the initializers|^FITTED$|FITTED here: in the original they stand|needed before|initializer of ctype|guard of ctype'),
    ('form of a function', r'called,? (?:and )?not in line|read as a whole word|the program (?:hands over the bits|loads it before the test)|written with m_08 each time|the search takes the other iterator|whose operator\* the program calls|copies the two in line|^FITTED: (?:the program has it )?in line\b|The forms below are FITTED|FITTED: the flags and the type read into variables|FITTED: one step more between|FITTED: one inline call more between|FITTED, with V6: two inline calls more|a compiled-out block whose weight|its weight sets what the inliner calls|the blocks in the two constructors make no code|FITTED: the same code; the place of map::insert|V5 asks for its end|fits only so|STAND-IN, fitted: 00|FITTED: (?:how far|Last goes|00|two calls)|std\(\) in front is FITTED|this helper is FITTED|look-up of BuildingRec::V3|Fitted to that place|Both arms are the same|Which two the original had|handles\' members in the order|which one it was is not known|keep the number of inline calls|FITTED: the copy$|the 2018 program calls both|FITTED: called in FUN_|(?i:called, not in ?line,)|2 from the bit itself|taken inline by the 2018 program|called, not in line, from|FITTED: functions of their own|has it twice inline|FITTED: copied as a float|FITTED: the byte is read alone|FITTED, the order of these|order of its imports needs'),
    ('names', r'^STAND-IN: the object has neither any more|the original\'s name for (?:both|it) is|\bours\b|names? (?:is |are )?(?:a guess|made up)|name is MADE UP|\'s name is made up|names made up|Placeholders? for classes|slots? (?:not used here are )?placeholders|placeholders|names of the (?:members|locals) are (?:made up|FITTED)'),
    ('forced in line or out of line for Visual C++ 2008', r'^FITTED: the program calls it$|^FITTED: (?:the program has (?:it in line|both of them in line|it out of line)|else 2008 calls it)|\(FITTED: forced\)'),
    ('arrays that make Visual C++ 2008 guard the stack', r'^FITTED: (?:with )?an array of words'),
    ('meaning or place not known', r'not known|a part with a type of its own'),
]
# What the ones above leave: marks of Visual C++ 2008's programs, for the most part. A mark that says no more than LIKELY is of the kind `likely` before these are asked. The compiler writes the functions of templates and the inline copies in rounds; what a function asks for decides the round
KINDS_2008 = [
    ('uses without code, for a function\'s place in Visual C++ 2008\'s order', r'rounds?\b|among the (?:late|last)|(?:function|destructor|constructor|it|these|this) waits?\b|(?:makes?|leaves?|without) (?:no )?code|\bno code\b|dead call|a use without|use without a call|puts (?:the|it|this|these|them)|only for (?:its|their|the) (?:place|order)|for (?:the|its|their) (?:place|order)|by the place of|stands? (?:behind|in front|early|late|a round)|earl(?:y|ier)|asks? for (?:it|the|its)|asked for here|called by nothing|nothing calls'),
    ('copies: which one the program has, or that it has none', r'the later builds do without|no getter of|\bcop(?:y|ies)\b|free place|dllimport|finished name|same bytes|operator=|has no place|without its constructor|(?:nor has|neither|never called|nobody (?:calls|here calls|asks for)|nobody uses it|only other files call|nothing .{0,30}(?:calls|known to use)|no call is left|LINK dropped)'),
    ('data that nothing refers to', r'nothing (?:refers to|uses|in the program (?:names|reads))|zero bytes|leaves no trace|bytes of filling|a place for the answer that nobody gave'),
    ('said at another mark', r'^\(?(?:as above[^)]*\) )?FITTED(?: too)?,?:? ?(?:the same\b|as (?:above|below|in|Sqrt|Length)|see |this order, too|and of these)|^\(?(?:as |FITTED(?: for the editor)?,? (?:as|like) )|^\(?FITTED\)?$|^\((?:the same|in the editor the same)|FITTED, the same|: the same (?:for|in )'),
    ('names', r'\bnames?\b|\bnamed\b|INFERRED|MADE UP|one class for|two types'),
    ('forms for Visual C++ 2008\'s registers, stack and inlining', r'registers?\b|\bvalues? (?:with|more|of its own|than)|\bas references\b|\breference\b|by reference|\bcast\b|low byte|a byte of its own|a comparator|expression|second time|asked for each time|\bstack\b|factors|\bweight\b|volatile|noinline|called, not|in ?line\b|called where|calls it in the loop|through (?:the class|one return|a (?:small )?function)|count of small calls|inlined to different depths|does not ask|not the last thing|the stores\b|numbered (?:before|after)|use (?:more|of)|uses without|more than the|member of their own|the element itself|order of the last'),
    ('order in which classes, functions and headers stand', r'in front|behind|\border\b|\bplaces?\b|\bstands? (?:here|among)|(?:is|are|was) made\b|length of|text in|read in (?:two|three) parts|\bnumbers\b|first (?:its|complete)|complete (?:here|behind|before)|before the|comes first|asks for|the allocator|the objects have these members|objects of classes|as one file|stands between|they ask for|asked for (?:here|later)|waits for|first, then|the first of the templates|this header or another'),
]
NOT_A_GUESS = r'a name that is not known\.?$'
GRADES = ('proven', 'likely', 'guess')


def files(more=False):
    """(name, text) of the game's files; MORE: of the other programs' too, by their path (src/bink/ has counts of its own; src/vc9/ and src/implib/ are lists and headers for the build)"""
    if more:
        for top in ('amstrmid', 'automenu', 'gplbcc', 'rgseditor', 'soundedit', 'tls'):
            for d, dirs, L in os.walk(os.path.join(SRC, top)):
                dirs.sort()
                for f in sorted(L):
                    n = srcfiles.name(os.path.join(d, f))
                    if f.endswith(('.cpp', '.c', '.h', '.inl', '.asm', '.rc')) and (srcfiles.path(f) != os.path.join(d, f) or os.path.dirname(n) in srcfiles.APART):
                        yield n, open(os.path.join(d, f), encoding='latin-1', newline='').read().replace('\r', '')
    for f in srcfiles.names(('.cpp', '.h', '.inl', '.asm', '.rc')):
        if more or not (srcfiles.address(f) or '').startswith('obj_v26_'):
            yield f, open(srcfiles.path(f), encoding='latin-1', newline='').read().replace('\r', '')


def comments(name, text):
    """[(line, text)]: a run of comment lines is one comment"""
    out, run = [], None
    for i, l in enumerate(text.split('\n'), 1):
        m = re.search(r';(.*)' if name.endswith('.asm') else r'//(.*)', re.sub(r'"(?:[^"\\]|\\.)*"', lambda q: '"' * len(q.group(0)), l))
        if not m:
            run = None
            continue
        c = l[m.start():].lstrip('/; ').rstrip()
        alone = not l[:m.start()].strip()
        # the machine-read lines are no text, and end a run
        if re.match(r'(AT|FUNCTION|GLOBAL|VTABLE|SIZE)\b.*0x|CL_FLAGS|Object obj\w+ of the link|- - -', c):
            if not c.startswith('CL_'):
                run = None
            continue
        if alone and run is not None and out:
            out[run] = (out[run][0], out[run][1] + ' ' + c)
        else:
            out.append((i, c))
            run = len(out) - 1 if alone else None
    return out


def marks():
    """[(file, line, kind or None, text)]"""
    out = []
    for name, text in files(True):
        for line, c in comments(name, text):
            if not (MARK.search(c) or LIKELY.search(c)) or re.search(NOT_A_GUESS, c):
                continue
            kind = next((k for k, rule in KINDS if re.search(rule, c, re.I if k != 'form of a function' else 0)), None)
            if kind is None:
                kind = 'likely' if LIKELY.search(c) else next((k for k, rule in KINDS_2008 if re.search(rule, c, re.I)), None)
            out.append((name, line, kind, c))
    return out


def structure():
    """[(what, number, its files or None)]: counted from the code and the settings, not from comments"""
    code = {n: '\n'.join(l.split('//')[0] for l in t.split('\n')) for n, t in files()}
    raw = dict(files())
    has = lambda rule: {n: re.findall(rule, c) for n, c in code.items() if re.search(rule, c)}
    total = lambda d: sum(len(x) for x in d.values())
    out = []

    def row(what, d, show=True):
        out.append((what, total(d), sorted(d) if show else len(d)))
    statics = code.get('statics.h', '')
    out.append(('made-up static members in `src/common/statics.h` (`UnknownStatics`)', len(re.findall(r'\bs_\d+', statics)), ['statics.h']))
    more = {n: [x for m in re.finditer(r'class UnknownStatics_\w+\s*\{(.*?)\};', c, re.S) for q in re.findall(r'static\s+\w+\s+([^;(]+);', m.group(1))
                for x in q.split(',')] for n, c in code.items()}
    out.append(('more of them in one file each (`UnknownStatics_*`)', sum(map(len, more.values())), ['%s %d' % (n, len(x)) for n, x in sorted(more.items()) if x]))
    row('source files that include it', has(r'#include\s*"(?:\w+/)*statics\.h"'), False)
    row('source files that read `src/common/toolkit.h`, Rogue Wave\'s headers, for the numbers of the guards', has(r'#include\s*"(?:\w+/)*toolkit\.h"'), False)
    getters, where = 0, []
    for n, c in code.items():
        for m in re.finditer(r'class (UnknownInlines\w*)\s*\{(.*?)\n?\};', c, re.S):
            b = m.group(2)
            k = sum(int(x) for x in re.findall(r'\bGET(\d+)\(', b)) + len(re.findall(r'\)\s*(?:const\s*)?\{', b))
            getters += k
            where.append('%s %d' % (n, k))
    out.append(('made-up inline functions in `UnknownInlines` classes', getters, where))
    row('functions `UseContainer_*`, called by nothing', has(r'inline void (UseContainer_\w+)'))
    row('files with their own headers after `#pragma hdrstop`', {n: [1] for n, c in code.items() if 'hdrstop' in c and re.search(
        r'#include\s*[<"](?!(?:v26_)?[0-9a-f]{8}\.h)', c[c.index('hdrstop'):])}, False)
    flags = collections.Counter()
    for t in raw.values():
        m = re.search(r'^// CL_FLAGS: ([^(\n]*)', t, re.M)
        if m:
            flags['/YX+' if '/YX+' in m.group(1) else '/YX' if '/YX' in m.group(1) else 'none'] += 1
    for k, what in (('/YX', 'files compiled with /YX (a precompiled header, made by the file itself)'),
                    ('/YX+', 'files compiled with /YX+ (the header is made by another file first; `/YX+` is this project\'s name for it)'), ('none', 'files with neither')):
        out.append((what, flags[k], None))
    row('files with a `CL_FOLDER` length', {n: [1] for n, t in raw.items() if re.search(r'^// CL_FOLDER(?: \S+)?: \d', t, re.M)})
    row('variables marked `(not used)`: holes in .bss with a made-up type', {n: [1] * len(re.findall(r'\(not used\)', t)) for n, t in raw.items() if '(not used)' in t})
    names = set()
    for c in code.values():
        names.update(re.findall(r'\b[gs][A-Z][A-Za-z]{0,3}_00[4-7][0-9a-f]{5}\b', c))
    out.append(('variables whose name has letters that only put it in its place in .bss (`gE_006fe138`)', len(names), None))
    fun = {'address': set(), 'word': set()}        # (a function that has one text for some versions and another for others counts once)
    for n, t in raw.items():
        L = t.split('\n')
        for i, l in enumerate(L):
            if re.match(r'\s*[/;]*\s*FUNCTION (?:v\d+ )?0x', l):
                j = i + 1
                while j < len(L) and (not L[j].strip() or re.match(r'\s*(//|;|template\s*<|#)', L[j])):
                    j += 1
                d = L[j] if j < len(L) else ''
                m = re.search(r'((?:[~\w]+(?:<[^(]*>)?::)*(?:[~\w]+|operator[^(]*))\s*(?:\(|proc\b)', d); q = m.group(1).strip() if m else d
                if re.search(r'(?:^|_)(?:v\d+_)?[0-9a-f]{8}$', q): fun['address'].add(q)
                else: fun['word'].add((n, q))
    out.append(('functions named after their address, all programs together', len(fun['address']), None))
    out.append(('functions with a word for a name, all programs together', len(fun['word']), None))
    cls = set()
    for c in code.values():
        cls.update(re.findall(r'\b(?:class|struct|union)\s+(\w*_00[4-7][0-9a-f]{5})\b[^;(]*\{', c))
    out.append(('classes and structs named after an address', len(cls), None))
    grade = collections.Counter(l.split('\t')[4] for l in open(os.path.join(ROOT, 'config', V, 'objects.tsv')) if l.startswith('obj'))
    for g in GRADES + tuple(sorted(set(grade) - set(GRADES))):
        out.append(('objects whose first and last function are: %s' % g, grade[g], None))
    import build
    out.append(('C++ objects the Rich header counts and nobody has identified (empty stand-ins)', build.RICH_STANDINS['cpp'], None))
    return out


# --- binkw32.dll

BINK, BINK_V = os.path.join(SRC, 'bink'), 'binkw32'
BINK_BEGIN, BINK_END = '<!-- counts of src/bink: written by tools/inferred.py --write -->', '<!-- end of counts of src/bink -->'
BINK_MARK = re.compile(r"\b(?:FITTED|LIKELY|INFERRED|UNCHECKED|STAND-IN)\b|\b(?i:guess(?:es|ed)?|made[ -]up|not known|probably)\b|\bnames? [^.]{0,120}\b(?:is|are) ours\b")
BINK_KINDS = [
    ('made-up functions nothing calls', r'Nothing calls (?:it|them), so the linker leaves'),
    ('names that give the order of variables', r'FITTED: these names'),
    ('`= 0`, so that variables stand in the order of the source', r'the = 0, for the variables|given the value 0'),
    ('bytes of 0 no code uses', r'that no code uses|which nothing uses'),
    ('settings', r'INFERRED: the code fits only so'),
    ('form of a function', r'LIKELY: nb,|the cast; it is what gives|which of the two a row uses|which make no code'),
    ('names', r'\bours\b|LIKELY: the names'),
]


def bink_files():
    for f in sorted(os.listdir(BINK)):
        if f.endswith(('.c', '.cpp', '.h', '.asm')):
            yield f, open(os.path.join(BINK, f), encoding='latin-1', newline='').read().replace('\r', '')


def bink_comments(name, text):
    """[(line, text)]: a comment of C as a whole, a run of comment lines in assembly as one"""
    if name.endswith('.asm'):
        return comments(name, text)
    return [(text.count('\n', 0, m.start()) + 1, re.sub(r'\s*\n[\s*]*', ' ', m.group(1) or m.group(2) or '').strip())
            for m in re.finditer(r'"(?:[^"\\\n]|\\.)*"|/\*(.*?)\*/|//([^\n]*)', text, re.S) if m.group(0)[0] == '/']


def bink_marks():
    return [(name, line, next((k for k, rule in BINK_KINDS if re.search(rule, c)), None), c)
            for name, text in bink_files() for line, c in bink_comments(name, text) if BINK_MARK.search(c)]


def bink_structure():
    """what needs no comment: from the marks FUNCTION and DATA, and from what tools/binkbuild.py adds to the link"""
    import binkbuild
    rows = lambda f: [l.rstrip('\n').split('\t') for l in open(os.path.join(ROOT, 'config', BINK_V, f)) if l.strip() and l[0] != '#']
    code = dict(bink_files())
    names = re.findall(r'(?:/\*|;) *FUNCTION 0x[0-9a-f]+[^\n]*\n([^\n]*)', '\n'.join(code.values()))
    kinds = collections.Counter(r[1] for r in rows('objects.tsv'))
    empty = [(binkbuild.COUNT[k][1] - kinds[k], what) for k, what in (('c', 'C'), ('c++', 'C++'), ('asm', 'assembler')) if binkbuild.COUNT[k][1] != kinds[k]]
    left = binkbuild.DROPPED - sum(binkbuild.IN_SOURCE.values())
    return [('functions', len(names), None),
            ('variables and tables whose values are read from the DLL (`DATA`)', len(re.findall(r'(?:/\*|;) *DATA 0x', '\n'.join(code.values()))), None),
            ('objects the Rich header counts and nothing is known of (empty stand-ins)', sum(n for n, _ in empty), ['%d %s' % x for x in empty]),
            ('addresses in functions the linker left out, given by a stand-in for the size of .reloc', left, None)]


SHOWN = 6         # so many files are named in a row; --list has them all


def table(found, extra, kinds=None, begin=BEGIN, end=END, where_='src/'):
    by = collections.defaultdict(list)
    for name, _, kind, _ in found:
        by[kind].append(name)
    L = [begin, '', '| Marked in a comment in %s | Marks | Files |' % where_, '|---|---:|---|']

    def short(names):
        c = collections.Counter(names)
        if len(c) > SHOWN: return '%d files' % len(c)
        return ', '.join('%s%s' % (n if kinds else re.sub(r'\.cpp$', '', n), ' (%d)' % k if k > 1 else '') for n, k in sorted(c.items()))
    for kind in [k for k, _ in kinds] if kinds else list(dict.fromkeys(k for k, _ in KINDS + KINDS_2008)) + ['likely']:
        L.append('| %s | %d | %s |' % (kind, len(by[kind]), short(by[kind])))
    L += ['| **together** | **%d** | |' % len(found), '', '| Counted from the code and the settings | Number | Files |', '|---|---:|---|']
    for what, n, where in extra:
        L.append('| %s | %s | %s |' % (what, format(n, ','), '' if where is None else '%d files' % where if isinstance(where, int) else '%d files' % len(where) if len(where) > SHOWN else
                                      ', '.join(re.sub(r'\.cpp', '', w) for w in where)))
    return '\n'.join(L + ['', end])


def main(argv):
    if '--help' in argv or '-h' in argv:
        print(__doc__); return 0
    only = argv[argv.index('--only') + 1] if '--only' in argv else None
    if only not in (None, 'game', 'bink'):
        print('inferred: --only game or --only bink'); return 1
    doc = new = open(DOC, encoding='utf-8').read() if os.path.exists(DOC) else ''
    status, count = 0, 0
    for part, base, get, extra, kinds, begin, end in (('game', 'src/', marks, structure, None, BEGIN, END),
                                                      ('bink', 'src/bink/', bink_marks, bink_structure, BINK_KINDS, BINK_BEGIN, BINK_END)):
        if only not in (None, part) or part == 'bink' and not os.path.isdir(BINK):
            continue
        found = get(); count += len(found)
        if '--list' in argv:
            for name, line, kind, c in found:
                print('%s:%d\t%s\t%s' % (base + name if kinds else srcfiles.rel(name), line, kind or 'NO KIND', c[:300]))
        text = table(found, extra(), kinds, begin, end, base)
        for name, line, kind, c in found:
            if kind is None:
                status = 1
                print('inferred: %s:%d: this mark has no kind (%s in tools/inferred.py, INFERRED.md): %s' % (base + name if kinds else srcfiles.rel(name), line, 'BINK_KINDS' if kinds else 'KINDS', c[:160]))
        if new.count(begin) != 1 or new.count(end) != 1:
            print('inferred: INFERRED.md has no place for the counts of %s' % base); return 1
        new = new[:new.index(begin)] + text + new[new.index(end) + len(end):]
        if not {'--write', '--list'} & set(argv):
            print(text)
    if '--write' in argv:
        if new != doc:
            open(DOC, 'w', encoding='utf-8').write(new)
        print('inferred: %d marks, the counts are in INFERRED.md' % count)
    elif '--list' not in argv and new != doc:
        print('inferred: INFERRED.md is out of date: python3 tools/inferred.py --write')
        return 1
    return status


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))
