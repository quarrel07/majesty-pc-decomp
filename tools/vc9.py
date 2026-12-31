#!/usr/bin/env python3
"""Compiles src/ for 1.5.2.28-gog, Majesty Gold HD, 2018, with Visual C++ 2008 SP1 (tools/vctools.py). tools/match.py takes compile_one from here
for that version only; the eight others never come here.

OPTIONS are the program's, found by what share of the functions comes out byte for byte: /O2 /EHa /MD, /GS and
/Gy and checked containers as they are by default. The rest is for the source as it is today, and changes no code:
  /wd4430          a declaration without a type (Rogue Wave's generic.h, some operator= of ours)
  /Zc:wchar_t-     our strings take unsigned short; the program's take wchar_t (it imports basic_ofstream::open(PB_W..)): to go when CYString.h says so
  /Zc:forScope-    a loop's variable used after the loop
src/vc9/ holds the old stream headers that Visual C++ 2008 no longer has. TYPENAME: headers whose text goes in with `typename` where this compiler asks for it
(copies in build/include/1.5.2.28-gog, made at each run; the other two programs of this compiler: tools/v9.py); src/common/desctable.h is read in front of a file that includes it, so that its guard shuts out the other."""
import functools, inspect as _inspect, os, re, sys, threading
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))

import srcfiles, v9, vctools, versrc
VERSION = v9.V                # one of the three (tools/v9.py)
HERE = v9.FOLDER[VERSION]
OPTIONS = ['/O2', '/EHa', '/MD', '/wd4430', '/Zc:wchar_t-', '/Zc:forScope-']
EHSC = {'rgseditor': '/EHsc'}         # MEASURED (the last number of the tables of exception handling): in rgseditor every object in front of EHSC_END has /EHsc, every one behind it /EHa as the game
EHSC_END = 0x48d8c0
FLAGS = re.compile(r'//[ \t]*CL_FLAGS 1\.5\.2\.28:([^\n]*)')      # a file's own options besides these
TYPENAME = {'rw/tvmap.h': r'$^', 'desctable.h': r'\b(?=RWTValMap<unsigned int, T \*, [^;{]*::iterator RecIter)', 'rw/stdex/hashset.h': r'(?<=typedef )(?=impl_type::)', 'rw/stdex/hashset.cc': r'^(?=RW_SCOPE_DECLTR__RW_HASHSET Iterator)'}
# RWTValMap's comparison: where the sources write std::less, its temporary is cleared in the constructors of the 2018 program (005c3c40, 005b8bd0); with std::greater
# (004178a0), and in RWTValMultiMap (00520020), it is not. So the 2018 table has a structure of its own there, without std::less's base. FITTED: the type stays std::less and only the
# temporary is one of such a structure
MAP_AT = '  RWTValMap(const C& cmp RW_DEFAULT_ARG(C()) ) : impl_(cmp) { }'
MAP_NEW = '  typedef typename OwnLess<C>::type own_less;\n  RWTValMap(const C& cmp = (const C &)(const own_less &)own_less()) : impl_(cmp) { }'
MAP_TOP = '#include "rw/ev_inmap.h"'
MAP_OWN = MAP_TOP + '\ntemplate <class C> struct OwnLess { typedef C type; };\nstruct OwnLessValue { };\ntemplate <class K> struct OwnLess<std::less<K> > { typedef OwnLessValue type; };'
_lock = threading.Lock()
win = vctools.win


# The program is /MD, so it calls the C library through its import table. Our sources declare the functions themselves, by their address in 1.0.0.4 (LIBCMT was linked in there)
# or by name, without dllimport; a declaration behind Microsoft's own takes dllimport away again. So the declarations are written anew in the copies this compiler reads
LIBRARY = {'005e87cd': 'sprintf', '005e8b95': 'free', '005e94fb': 'malloc', '005e9c27': 'atoi', '005e8c0a': 'exit', '005e8dd2': 'toupper', '005f59c7': '_ltoa', '005e97df': 'vsprintf',
           '005e881f': '_snprintf', '005e89ca': 'isspace', '005e8975': 'isdigit', '005f593e': '_itoa', '005e9e30': '_strcmpi', '005ea668': '_gcvt', '005ea0ab': 'fprintf', '005e8f41': 'fclose', '005e9f45': 'fflush'}
DECLARED = {'sprintf': 'int %s(char *, const char *, ...)', 'free': 'void %s(void *)', 'malloc': 'void *%s(unsigned int)', 'atoi': 'int %s(const char *)', 'exit': '__declspec(noreturn) void %s(int)',
            'toupper': 'int %s(int)', '_ltoa': 'char *%s(long, char *, int)', 'vsprintf': 'int %s(char *, const char *, char *)', '_snprintf': 'int %s(char *, unsigned int, const char *, ...)',
            'isspace': 'int %s(int)', 'isdigit': 'int %s(int)', '_itoa': 'char *%s(int, char *, int)', '_strcmpi': 'int %s(const char *, const char *)', '_gcvt': 'char *%s(double, int, char *)',
            'sscanf': 'int %s(const char *, const char *, ...)', 'strtoul': 'unsigned long %s(const char *, char **, int)', '_wtoi': 'int %s(const unsigned short *)', 'towupper': 'unsigned short %s(unsigned short)',
            '_msize': 'unsigned int %s(void *)', '_endthreadex': 'void %s(unsigned)', '_beginthreadex': None, 'fprintf': None, 'fclose': None, 'fflush': None}
_NAME = re.compile(r'\bFUN_(%s)\b' % '|'.join(LIBRARY))
_DECL = re.compile(r'^(?:extern[ \t]+"C"[ \t]+)?((?:(?:unsigned|int|void|char|long|short|size_t|struct|FILE|_iobuf)\b[ \t*]*)+)(__cdecl[ \t]+)?(%s)(\([^;{}=\n]*\);)' % '|'.join(DECLARED), re.M)


def library(text):
    """a source text for this version: the C library's functions by their own names, their declarations with dllimport"""
    text = _NAME.sub(lambda m: LIBRARY[m.group(1)], text)
    def decl(m):
        d = DECLARED[m.group(3)]
        return 'extern "C" __declspec(dllimport) ' + ((d.replace('%s', '__cdecl %s') % m.group(3)) + ';' if d else m.group(1) + (m.group(2) or '') + m.group(3) + m.group(4))
    return _DECL.sub(decl, text)


_PAD = re.compile(r'^([ \t]+)(?:unsigned[ \t]+|signed[ \t]+)?char[ \t]+((?:m_|v|_?pad|m\d)\w*)\[([^\]\n]+)\];([^\n]*)', re.M)
_SIZE = re.compile(r'(?:VERSION|SIZE_\w+|0x[0-9a-fA-F]+|\d+|[-+*/<>=?:() ])+$')
_FIELD = r'^[ \t]+(?!return|delete|goto|else)[\w:<>*,& \t]*?[\w>*&][ \t*&]+%s(?:\[[^\]\n]*\])?;'


def size(e):
    """the number an array's length comes to for this version, or None; a SIZE_ constant counts as a multiple of 4"""
    m = re.fullmatch(r'(.*?)\?(.*?):(.*)', e); e = '(%s) if (%s) else (%s)' % (m.group(2), m.group(1), m.group(3)) if m else e
    if not _SIZE.match(e.replace('if', '').replace('else', '')): return None
    try: return int(eval(re.sub(r'SIZE_\w+', '0x1000', e), {'VERSION': 9, '__builtins__': {}}))
    except Exception: return None


# fields that do hold characters, though pads() would take them: each alone turned into numbers does not compile or loses a function (every one was tried)
TEXT = {'game_io.cpp': 'm_00 m_50', 'MultiplayerStagingRoomController.cpp': 'm_0c', 'FreestyleOptions.cpp': 'm_04 m_0c', 'Cy3DObjDesc.cpp': 'm_0c', 'CYFontImage.cpp': 'm_18', 'LbmFile.cpp': 'm_00 m_18',
        'TgaFile.cpp': 'm_pad', 'MemSerialBlock_serialize_Imp.cpp': 'm_14', 'Map.cpp': 'm_04'}


def pads(text, path=''):
    """a source text whose stand-in classes have their unknown fields as numbers, not as characters. A field of characters (more than 4 bytes) in a local object
    brings the guard of /GS, __security_check_cookie, which the program has only where its own class holds text. Left as they are: fields the file uses as
    characters (all of that name are characters, and something names one), in a header all but those named as pads, sizes that are no multiple of 4, and lines with
    the word `text` in their comment. The stand-in's element has alignment 1, as characters have, so no field moves"""
    said, header, keep = {}, path.endswith('.h'), TEXT.get(path) or TEXT.get(os.path.basename(path), '').split()
    def one(m):
        n, k = size(m.group(3)), m.group(2)
        if k in keep: return m.group(0)
        if n is None or n < 8 or n % 4 or re.search(r'//.*\btext\b', m.group(4)): return m.group(0)
        if header and not re.match(r'm_p|v\d|_?pad', k): return m.group(0)
        if k not in said:
            D = [x.group(0) for x in re.finditer(_FIELD % k, text, re.M)]
            said[k] = len(re.findall(r'\b%s\b' % k, text)) > len(D) and all(re.match(r'\s*(?:unsigned\s+|signed\s+)?char\b', x) for x in D)
        if said[k]: return m.group(0)
        return '%s__pragma(pack(push, 1)) struct P_%s { int i; } %s[(%s) / 4]; __pragma(pack(pop))%s' % (m.group(1), k, k, m.group(3), m.group(4))
    return _PAD.sub(one, text)


_HEAD = re.compile(r'\s*#\s*include\s*(<[^>]+>|"(?:\w+/)*angle\.h")')
# files whose objects hold the data of the headers they include, used there or not: compiled without a precompiled header
PLAIN = '''CNDirectPlayTransport CNInterfaces CNEncryptedDataPacket CNDataPacket CNMasterSlaveGame CNLibrary CNMessagesStart CNMessages CNDirectPlaySession CNDirectPlayService CNSlaveEntity CNMasterEntity CNGame CNDirectPlayPlayer pch'''.split()          # (the network library: fourteen files, and fourteen of the seventeen pointers stand side by side at its place in .data)        # (CNDirectPlayError.cpp has none: 1.5.2.24 has no pointer at its place)


PART_END = '// (1.5.2.28: the precompiled part ends here)'         # a file that says itself where

STL = {'<%s>' % x for x in 'list vector map set deque string algorithm functional memory utility iterator stack queue numeric'.split()}


def own_part(path):
    """a file of Gplbcc's own part, not of the game's library (cgdebug.cpp stands among the library's objects and is compiled as they are: the order of its variables)"""
    return os.path.basename(os.path.dirname(os.path.abspath(path))) == 'gplbcc' and os.path.basename(path) != 'cgdebug.cpp'


def stops(text, path, v=None):
    """TEXT with `#pragma hdrstop` behind the last header of the library (and angle.h) before the file's first declaration: the part that compile_one() compiles
    first, as a precompiled header"""
    if not path.endswith('.cpp'): return text
    L = [re.sub(r'^\s*#pragma hdrstop', '//', l) for l in text.split('\n')]             # (the older programs' own)
    if os.path.basename(path)[:-4] in PLAIN or own_part(path): return '\n'.join(L)           # (Gplbcc's own part: a pointer in every object that reads <new>, MEASURED)
    if os.path.basename(path)[:-4] in command_line(): return '\n'.join(L)             # (MEASURED: angle.h's numbers stand once for each of RGSeditor's, not in a common part)
    code = [i for i, l in enumerate(L) if l.strip() and l.strip()[:2] != '//']; top = [i for i in code if not re.match(r'#include "(?:\w+/)*version\.h"', L[i])]
    m = top and re.match(r'#if (?:VERSION\s*(>=|>)\s*(\d+|V[\d_]+)|EXPANSION)\s*(//.*)?$', L[top[0]].strip())
    if m and L[code[-1]].strip()[:6] == '#endif' and (not m[2] or m[2][0] == 'V' or int(m[2]) < 9):
        d = 0
        for i in top:                       # a file that is one #if from end to end
            s = L[i].strip(); d += bool(re.match(r'#\s*if', s)) - bool(re.match(r'#\s*endif', s))
            if not d: break
        if i == code[-1]: L[top[0]] = '//' + L[top[0]]; L[i] = '//' + L[i]
    text = '\n'.join(L); depth, at, inside, behind = 0, None, False, []
    for i, l in enumerate(L):
        s = l.strip()
        if inside: inside = '*/' not in s; continue
        if s.startswith('/*'): inside = '*/' not in s; continue
        if s and s[0] != '#' and s[:2] != '//' or s == PART_END: break
        if re.match(r'#\s*if', s): depth += 1
        elif re.match(r'#\s*endif', s):
            depth -= 1
            if not depth and at == -1: at = i
        elif _HEAD.match(l): at = -1 if depth else i
    if at == -1: K = list(L); _opened(K); return text if K == L else stops('\n'.join(K), path, v)
    # what the file's own headers bring in behind that place stands in the program's precompiled part too
    first = 0 if at is None else at + 1; own = _reach([m[1] for l in L[first:] for m in [re.match(r'\s*#\s*include\s*("[^"]+"|<[^>]+>)', l)] if m], v=v); head = '\n'.join(L[:first])
    more = [x for x in ('<iostream>', '"%s"' % srcfiles.name(srcfiles.path('angle.h'))) if x not in head and (x in own or x[0] == '<' and any(h[0] == '<' and not h.endswith('.h>') for h in own))]
    more += [x for x in own if x in STL and x not in head]              # MEASURED: std::tr1::true_type::value, which these headers leave in every object that reads them outside, stands once in the program
    if at is None:
        if not more: return text
        at = next((i for i, l in enumerate(L) if re.match(r'#include "(?:\w+/)*version\.h"', l)), -1)
    end = '\r' if L[at].endswith('\r') else ''
    return '\n'.join(L[:at + 1] + ['#include ' + x + end for x in more] + ['#pragma hdrstop' + end, '#line %d' % (at + 2) + end] + L[at + 1:])


_NAMES = {'VERSION': 9, 'V1_0_0_4': 1, 'V1_0_0_26': 2, 'V1_1_0_7': 3, 'V1_0_0_28': 4, 'V1_1_0_11': 5, 'V1_0_0_28_GOLD': 6, 'V1_1_0_11_GOLD': 7, 'EXPANSION': 1, 'AUTOMENU': 1}


def _opened(L):
    """an #if around both headers of the library and the file's first declaration, whose test this version passes: its lines without the #if and the #else, so that the precompiled part can
    end inside. MEASURED: without a precompiled part a file's object holds the headers' own data (bad_alloc's text, angle.h's numbers), of which the program has 17 and 2 copies"""
    while True:
        open_, inside, other = [], False, False           # [line of the #if, a header of the library in it]
        for i, l in enumerate(L):
            s = l.strip()
            if inside: inside = '*/' not in s; continue
            if s.startswith('/*'): inside = '*/' not in s; continue
            if s and s[0] != '#' and s[:2] != '//': break
            if re.match(r'#\s*if', s):
                if not open_: other = False
                open_.append([i, False])
            elif re.match(r'#\s*endif', s):
                x = open_.pop()
                if open_: open_[-1][1] |= x[1]
            elif re.match(r'#\s*el', s):
                if len(open_) == 1: other = True
            elif _HEAD.match(l) and open_ and not other: open_[-1][1] = True
        else: return
        if not open_ or not any(x[1] for x in open_): return
        b = open_[0][0]; m = re.match(r'\s*#\s*if\s+([^/]*)', L[b])
        try: ok = m and eval(m[1].replace('&&', ' and ').replace('||', ' or ').replace('!E', ' not E').strip(), {'__builtins__': {}}, _NAMES)
        except Exception: ok = False
        if not ok: return
        d, off = 0, False
        for i in range(b, len(L)):
            s = L[i].strip()
            if re.match(r'#\s*if', s): d += 1
            elif re.match(r'#\s*endif', s):
                d -= 1
                if not d: L[i] = '//' + L[i]; break
            elif re.match(r'#\s*el', s) and d == 1: off = True
            if i == b or off: L[i] = '//' + L[i]


def _reach(names, seen=None, v=None):
    """these headers and what they include, those of src/ opened, in the order they are met: stops() writes them in that order (a set had another one in each run, so the file was
    compiled anew each time, and its copies could stand in another order)"""
    seen = {} if seen is None else seen
    for n in names:
        if n in seen: continue
        seen[n] = 1; p = srcfiles.path(n[1:-1])
        if n[0] == '"' and os.path.exists(p): _reach(re.findall(r'^\s*#\s*include\s*("[^"]+"|<[^>]+>)', versrc.family(open(p, encoding='latin-1').read(), v or VERSION, p), re.M), seen, v)
        elif n[:4] == '"rw/': seen['<vector>'] = 1
    return seen


def patched(rw):
    """the folder with the headers of TYPENAME"""
    d = os.path.join(ROOT, 'build', 'include', HERE)
    with _lock:
        for h, at in TYPENAME.items():
            if h[:3] == 'rw/' and not rw: continue
            t = open(os.path.join(rw, h) if h[:3] == 'rw/' else srcfiles.path(h), encoding='latin-1', newline='').read()
            if h[:3] != 'rw/': t = library(versrc.family(t, VERSION, h))
            new = re.sub(at, 'typename ', t, flags=re.M)
            if h == 'rw/tvmap.h': new = t.replace(MAP_TOP, MAP_OWN, 1).replace(MAP_AT, MAP_NEW, 1) if MAP_AT in t else t
            if h == 'desctable.h': new = new.replace('class DescList : public DescTable<T> {\npublic:', 'class DescList : public DescTable<T> {\npublic:\n    typedef typename DescTable<T>::RecIter RecIter;')
            if new == t: raise SystemExit('vc9.py: nothing to do in %s any more: take it out of TYPENAME' % h)
            p = os.path.join(d, h); os.makedirs(os.path.dirname(p), exist_ok=True)
            if not os.path.exists(p) or open(p, encoding='latin-1', newline='').read() != new: open(p, 'w', encoding='latin-1', newline='').write(new)
    return d


DIRECTX = re.compile(r'^[ \t]*#[ \t]*include[ \t]*<(?:dinput|dsound)\.h>', re.M)


@functools.lru_cache(None)
def directx():
    """a folder with dinput.h and dsound.h and nothing else, copied at each run from the DirectX 8.1 SDK beside the compiler: the Windows SDK v6.0A has neither, and
    the whole folder of that SDK in front shuts out the Windows SDK's basetsd.h. Which DirectX SDK the authors had is NOT KNOWN"""
    d = os.path.join(ROOT, 'build', 'include', HERE + '-directx'); os.makedirs(d, exist_ok=True)
    sdk = os.path.join(os.path.dirname(os.path.realpath(os.path.join(ROOT, 'build', 'vc', 'msvc90sp1'))), 'dxsdk81', 'DXF', 'DXSDK', 'include')
    with _lock:
        for h in ('dinput.h', 'dsound.h'):
            if not os.path.exists(os.path.join(sdk, h)): raise SystemExit('vc9.py: no %s in %s: the DirectX 8.1 SDK is needed' % (h, sdk))
            b, p = open(os.path.join(sdk, h), 'rb').read(), os.path.join(d, h)
            if not os.path.exists(p) or open(p, 'rb').read() != b: open(p, 'wb').write(b)
    return d


STREAMS = ('xiosbase', 'ios', 'streambuf', 'ostream', 'istream', 'fstream', 'strstream', 'xstring', 'iosfwd')
_MEMBER = re.compile(r'(?<![\w&*>,\r])(\r?\n)\t(?!typedef|friend|_STD|\t)(?![^\n]*\b(?:is_open|fill)\()(?=[^\n/]*\b(?:__CLR_OR_THIS_CALL|__CLRCALL_OR_CDECL)\b)')


@functools.lru_cache(None)          # (once per process: nothing in src/ goes into it)
def streams():
    """Visual C++'s stream and string headers with __declspec(noinline) at the members of their classes, copied at each run. MEASURED: the program calls every one of these
    through its import table, the smallest too (ios_base::good, width, flags, char_traits::eof, basic_string::c_str), and never has one inline, while its own small functions, and
    basic_ofstream::is_open and basic_ios::fill (which it does not import at all), are inline as always. Which option or header of the authors does that is NOT KNOWN (some thirty options tried on ios_base::good, none does it)"""
    d = os.path.join(ROOT, 'build', 'include', HERE + '-streams'); os.makedirs(d, exist_ok=True)
    inc = os.path.join(ROOT, 'build', 'vc', 'msvc90sp1', 'VC', 'include')
    with _lock:
        for h in STREAMS:
            t = open(os.path.join(inc, h), encoding='latin-1', newline='').read()
            new = _MEMBER.sub(r'\1\t__declspec(noinline) ', t)
            # strstream, istrstream and ostrstream are no classes of the DLL: their members that only ask the buffer are in line in the program (0047d5b0)
            if h == 'strstream': a = new.index('class istrstream'); new = new[:a] + re.sub(r'__declspec\(noinline\) (?=[^\n]*\b(?:rdbuf|freeze|str|pcount)\()', '', new[a:])
            if h == 'iosfwd': a, b = new.index('class fpos'), new.index('struct char_traits'); new = new[:a] + new[a:b].replace('__declspec(noinline) ', '') + new[b:]     # a template of our own code
            p = os.path.join(d, h)
            if not os.path.exists(p) or open(p, encoding='latin-1', newline='').read() != new: open(p, 'w', encoding='latin-1', newline='').write(new)
    return d


def class_names(text, more):
    """{our class name: the program's, by its type information} for the classes in TEXT and the texts MORE (config/1.5.2.28-gog/class_names.tsv). 1.0.0.4 has no type information, so
    src/ has names of our own there and the compiler gets the program's as /D.
    A name in a comment or in a message is no use of it (nor in a message that a bare carriage return cuts in two: CYWinApp.cpp); where a line has `#define ONE OTHER`, a use of ONE is one of OTHER, and the line itself is none"""
    rx = re.compile(r'^[ \t]*#[ \t]*define[ \t]+(\w+)[ \t]+(\w+)[ \t]*(?://[^\n]*)?\r?$', re.M); same = dict(m for x in (text, *more) for m in rx.findall(x)); text, more = rx.sub('', text), [rx.sub('', x) for x in more]
    bare = lambda x: re.findall(r'\w+', re.sub(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*(?:"|$)|\'(?:\\.|[^\'\\\n])\'', ' ', x, flags=re.S | re.M)); words = set(bare(text)).union(*map(bare, more)); words = (words | {b for a, b in same.items() if a in words}) - set(same); out = {}
    for l in open(os.path.join(ROOT, 'config', VERSION, 'class_names.tsv')):
        c = l.split('\t')
        if l[0] != '#' and c[0] in words and c[1] not in words and c[1] not in out.values(): out[c[0]] = c[1]
    return out


def our_names(path, new):
    """the compiled object with our class names in its symbols again, as every table of this tree has them; what the sections hold stays"""
    import struct
    if not new: return
    d = bytearray(open(path, 'rb').read()); symp, n = struct.unpack_from('<II', d, 8); end = symp + 18 * n
    rx = re.compile(rb'(?<=[@?VUW0-9A-Z])(%s)@' % b'|'.join(sorted((re.escape(x.encode()) for x in new.values()), key=len, reverse=True))); back = {b.encode(): a.encode() for a, b in new.items()}
    table, i = bytearray(4), 0
    while i < n:
        o = symp + 18 * i
        if d[o:o + 4] == b'\0\0\0\0':
            s = end + struct.unpack_from('<I', d, o + 4)[0]; name = rx.sub(lambda m: back[m[1]] + b'@', bytes(d[s:d.index(0, s)]))
            struct.pack_into('<I', d, o + 4, len(table)); table += name + b'\0'
        i += 1 + d[o + 17]
    struct.pack_into('<I', table, 0, len(table)); open(path, 'wb').write(bytes(d[:end]) + bytes(table))


HEADS = 1 << 30         # bytes of kept precompiled parts of one work folder (build/heads, 16 MB each); the ones unused for longest go before another is made
_made = [0]


def head(s, more, trees, rest, make):
    """the precompiled part of the file S, made once for every file and every trial with the same text up to `#pragma hdrstop`, the same headers and options, or None. MEASURED: making
    it is 64 to 86 of 100 parts of a compile. MAKE(folder, pch): compiles the file of S's name there. The key is that of tools/objcache.py: it follows every header. MEASURED too: a kept part
    remembers the name its source was given to CL by; under another one the headers' inline functions stand elsewhere in the object (8 of 31 files). So CL gets the bare name, in the file's folder"""
    import objcache
    text = open(s, encoding='latin-1', newline='').read(); i = text.find('\n#pragma hdrstop'); top = text[:text.index('\n', i + 1) + 1]
    folder = os.path.join(ROOT, 'build', 'heads'); os.makedirs(folder, exist_ok=True)
    own = os.path.join(folder, 'make.%d.%d' % (os.getpid(), threading.get_ident())); os.makedirs(own, exist_ok=True); src = os.path.join(own, os.path.basename(s))
    open(src, 'w', encoding='latin-1', newline='').write(top)
    try:
        k = objcache.key(src, [os.path.dirname(s), *more], trees, ['head', *rest])
        if not k: return None
        p = os.path.join(folder, k + '.pch')
        with vctools.locked(os.path.join(folder, k + '.lock')):          # (several trials at once want the same one: the first makes it)
            if not os.path.exists(p):
                with _lock: trim_heads()
                q = p + '.new'; ok = make(own, q)
                for f in (q + '.obj',):
                    if os.path.exists(f): os.remove(f)
                if not ok or not os.path.exists(q): return None
                vctools.replace(q, p)
                with _lock: _made[0] += 1
            try: os.utime(p)
            except FileNotFoundError: return None          # (another run's trim_heads())
        return p
    finally: os.remove(src); os.rmdir(own)


def trim_heads(limit=None):
    """bytes left. One that goes while a compiler is about to open it: that compile fails and is done the long way (compile_one)"""
    d, R = os.path.join(ROOT, 'build', 'heads'), []
    for f in os.listdir(d) if os.path.isdir(d) else []:
        if not f.endswith('.pch'): continue
        try: s = os.stat(os.path.join(d, f)); R.append((s.st_mtime, s.st_size, os.path.join(d, f)))
        except FileNotFoundError: pass
    left = sum(r[1] for r in R)
    for _, n, p in sorted(R):
        if left <= (HEADS if limit is None else limit): break
        try: os.remove(p)
        except FileNotFoundError: pass
        except PermissionError: continue        # (Windows: somebody reads it)
        left -= n
    return left


@functools.lru_cache(None)
def ehsc_files():
    """the files of src/ whose object of this program was compiled with /EHsc"""
    if VERSION not in EHSC: return frozenset()
    rows = lambda n: [l.rstrip('\n').split('\t') for l in open(os.path.join(ROOT, 'config', VERSION, n)) if l[0] != '#']; early = {r[0] for r in rows('objects.tsv') if int(r[1], 16) < EHSC_END}
    return frozenset(r[0] for r in rows('files.tsv') if r[1] in early)


class inspect:
    """a function's text, read once per process (every compile's key holds it)"""
    getsource = staticmethod(functools.lru_cache(None)(_inspect.getsource))


def compile_one(src, outdir):
    """(object path or None, output, options), as match.compile_one"""
    import gen_data, match, objcache
    text = versrc.family(open(src, encoding='latin-1').read(), VERSION, src); included = versrc.included(src, v=VERSION); has = {os.path.basename(h) for h in included}
    m = FLAGS.search(text); flags = [EHSC.get(VERSION, '/EHa') if x == '/EHa' and os.path.splitext(os.path.basename(src))[0] in ehsc_files() else x for x in OPTIONS] + (m.group(1).split() if m else [])
    out = os.path.join(os.path.abspath(outdir), srcfiles.stem(src) + '.obj')
    os.makedirs(os.path.dirname(out), exist_ok=True)
    if os.path.exists(out): os.remove(out)
    try: s, more = gen_data.prepared(src, VERSION, out[:-4] + '_values')
    except gen_data.Error as e: return None, str(e), flags
    shims = os.path.join(ROOT, 'src', 'vc9'); pre, extra, rw = [shims], [], None
    if match.RW_INCLUDE.search(text):
        rw = match.rw7_folder(); own = os.path.join(ROOT, 'tools', 'rw7'); pre.append(rw); extra = ['/FI' + win(os.path.join(own, 'rw_config.h'))]
    if rw or 'desctable.h' in has: pre.insert(0, patched(rw))
    extra += ['/FI' + x for x in re.findall(r'^// \(1\.5\.2\.28: in front of all: <([^>]+)>\)', text, re.M)]          # a header the file wants in front of those
    if 'desctable.h' in has: extra.append('/FI' + win(os.path.join(pre[0], 'desctable.h')))
    if DIRECTX.search(text): pre.append(directx())
    if not own_part(src): pre.append(streams())          # (the script compiler's own files have c_str() in line: logic_error::what, 00405c40)
    vc = os.path.join(ROOT, 'build', 'vc', 'msvc90sp1')
    if 'CYString.h' in has: extra.append('/FI' + win(os.path.join(vc, 'VC', 'include', 'stdlib.h')))    # it declares atoi and _wtoi too, plainly: after <stdlib.h> only
    new = class_names(open(s, encoding='latin-1').read(), [versrc.family(open(versrc.header(src, h), encoding='latin-1').read(), VERSION, h) for h in included]); extra += ['/D%s=%s' % x for x in sorted(new.items())]
    kept = None
    tools, said = vctools.identity('vs9sp1')
    if not objcache.off():
        kept = objcache.key(s, more, [os.path.join(vc, 'VC', 'include'), os.path.join(os.path.dirname(os.path.realpath(vc)), 'winsdk60a', 'Include'),
                                      *tools, *pre, os.path.join(ROOT, 'tools', 'rw7')],
                            ['vc9', flags, extra, inspect.getsource(our_names), os.path.basename(out), inspect.getsource(compile_one), said] + [len(os.path.abspath(x)) for x in [ROOT, s, out, *more]])
        if kept and objcache.take(kept, out): return out, '', flags
    first = ';'.join(win(p) for p in pre); pch = out[:-4] + '.pch'
    # MEASURED: the program holds what <new> and angle.h leave in every object that includes them (a pointer to "bad allocation", constants) 17 times and twice, not once for each
    # object: its files were compiled with a precompiled header, whose data stand only in the object that makes it. Here each file makes its own (#pragma hdrstop, stops())
    trees = [os.path.join(vc, 'VC', 'include'), os.path.join(os.path.dirname(os.path.realpath(vc)), 'winsdk60a', 'Include'), *tools, *pre,
             os.path.join(ROOT, 'tools', 'rw7')]
    def cl(turn, cwd):
        return vctools.run('vs9sp1', 'cl', ['/nologo', '/c', *flags, *extra, '/DVERSION=9', *['/I' + win(d) for d in [os.path.dirname(s), *more]], *turn, os.path.basename(s)], cwd, first)
    parts = '\n#pragma hdrstop' in open(s, encoding='latin-1').read(); one = None
    if parts and not objcache.off():        # (MAJESTY_FRESH=1 makes each file's own, as before: the build before a merge does not lean on this)
        one = head(s, more, trees, [flags, extra, len(ROOT)], lambda a, b: cl(['/Yc', '/Fp' + win(b), '/Fo' + win(b) + '.obj'], a).returncode == 0)
    if one:
        r = cl(['/Yu', '/Fp' + win(one), '/Fo' + win(out)], os.path.dirname(s))
        if r.returncode == 0 and os.path.exists(out):
            our_names(out, new)
            if kept: objcache.keep(kept, out)
            with objcache._lock: objcache.used['compiled'] += 1
            return out, (r.stdout + r.stderr).decode('latin-1'), flags
        if os.path.exists(out): os.remove(out)          # (an error is said by the compile below, which owes nothing to a kept part)
    turns = [['/Yc', '/Fp' + win(pch), '/Fo' + win(pch) + '.obj'], ['/Yu', '/Fp' + win(pch), '/Fo' + win(out)]] if parts else [['/Fo' + win(out)]]
    for turn in turns:
        r = vctools.run('vs9sp1', 'cl', ['/nologo', '/c', *flags, *extra, '/DVERSION=9', *['/I' + win(d) for d in more], *turn, win(s)], os.path.dirname(out), first)
        if r.returncode: break
    for f in (pch, pch + '.obj'):
        if os.path.exists(f): os.remove(f)
    ok = r.returncode == 0 and os.path.exists(out)
    if ok: our_names(out, new)
    if kept and ok: objcache.keep(kept, out)
    with objcache._lock: objcache.used['compiled'] += 1
    return (out if ok else None), (r.stdout + r.stderr).decode('latin-1'), flags


# the files of src/rgseditor/, the editor's own windows: MFC as a DLL. MEASURED on one dialog, whole and in order with these: /Ob1 beside /O2, /EHsc, and one precompiled header, made of stdafx.h, for
# all of them (without it the data of MFC's headers land in every object)
OWN = {'rgseditor': ['/O2', '/Ob1', '/EHsc', '/MD', '/D_AFXDLL', '/D_MBCS', '/DWIN32', '/D_WINDOWS', '/DNDEBUG']}


MFC_FOLDER = 'Program Files (x86)/Microsoft Visual Studio 9.0/VC/atlmfc'      # where a standard installation puts MFC: ~CGdiObject of afxwin1.inl holds the path as its __FILE__

def standard_drive(root=None):
    """a folder that stands for C: (tools/vctools.py, folders) and has MFC where a standard installation has it -> (the folder, MFC's headers in it as the compiler is to name them)"""
    base = os.path.join(root or ROOT, 'build', 'drive_c'); link = os.path.join(base, *MFC_FOLDER.split('/')); to = os.path.join(ROOT, 'build', 'vc', 'atlmfc90sp1')
    os.makedirs(os.path.dirname(link), exist_ok=True)
    vctools.link(os.path.realpath(to), link)
    return base, 'c:\\' + MFC_FOLDER.replace('/', '\\') + '\\include'

def compile_own(src, outdir):
    """compile_one for a file of src/rgseditor/. Nothing is read in front of its text. stdafx.cpp itself is the file that makes the precompiled header"""
    import gen_data, match, objcache
    text = versrc.family(open(src, encoding='latin-1').read(), VERSION, src); m = FLAGS.search(text); flags = OWN[VERSION] + (m.group(1).split() if m else [])
    out = os.path.join(os.path.abspath(outdir), srcfiles.stem(src) + '.obj'); os.makedirs(os.path.dirname(out), exist_ok=True)
    if os.path.exists(out): os.remove(out)
    try: s, more = gen_data.prepared(src, VERSION, out[:-4] + '_values')
    except gen_data.Error as e: return None, str(e), flags
    vc = os.path.join(ROOT, 'build', 'vc', 'msvc90sp1'); mfc = os.path.join(ROOT, 'build', 'vc', 'atlmfc90sp1', 'include')
    more = [os.path.join(gen_data.tree(VERSION), VERSION), gen_data.tree(VERSION), *more]; tools, said = vctools.identity('vs9sp1')
    trees = [mfc, os.path.join(vc, 'VC', 'include'), os.path.join(os.path.dirname(os.path.realpath(vc)), 'winsdk60a', 'Include'), *tools]
    pre = [mfc]
    if match.RW_INCLUDE.search(text) or any(match.RW_INCLUDE.search(open(q, encoding='latin-1').read()) for q in (versrc.header(src, h) for h in versrc.included(src, v=VERSION)) if q and os.path.exists(q)):
        rw = match.rw7_folder(); flags += [x for x in ('/wd4430', '/Zc:forScope-') if x not in flags]; pre += [patched(rw), rw, os.path.join(ROOT, 'tools', 'rw7')]          # (such a file, or a header of its own, includes rw_config.h itself: nothing stands in front of stdafx.h)
    how = ['own', flags, inspect.getsource(compile_own), said]; drive, headers = standard_drive(); how.append(headers)
    first = ';'.join([headers, *(win(p) for p in pre[1:])])
    def cl(turn, cwd, name):
        return vctools.run('vs9sp1', 'cl', ['/nologo', '/c', *flags, '/DVERSION=9', *['/I' + win(d) for d in [os.path.dirname(s), *more]], *turn, name], cwd, first, folders={'C': drive})
    kept = None if objcache.off() else objcache.key(s, more, trees + pre[1:], [*how, os.path.basename(out)] + [len(os.path.abspath(x)) for x in [ROOT, s, out, *more]])
    if kept and objcache.take(kept, out): return out, '', flags
    makes = os.path.basename(s) == 'stdafx.cpp'
    if makes: pch = out[:-4] + '.pch'; r = cl(['/Ycstdafx.h', '/Fp' + win(pch), '/Fo' + win(out)], os.path.dirname(s), 'stdafx.cpp')
    else:
        top = os.path.join(os.path.dirname(out), 'own-%d-%d' % (os.getpid(), threading.get_ident())); os.makedirs(top, exist_ok=True); one = os.path.join(top, 'stdafx.cpp'); said = []
        open(one, 'w').write('#include "stdafx.h"\n#pragma hdrstop\n')
        def make(folder, q):
            said.append(cl(['/Ycstdafx.h', '/Fp' + win(q), '/Fo' + win(q) + '.obj'], folder, 'stdafx.cpp')); return said[-1].returncode == 0
        try: pch = head(one, more, trees, [*how, len(ROOT)], make)
        finally: os.remove(one); os.rmdir(top)
        if not pch: return None, (said[-1].stdout + said[-1].stderr).decode('latin-1') if said else 'vc9: stdafx.h has an #include that cannot be followed', flags
        r = cl(['/Yustdafx.h', '/Fp' + win(pch), '/Fo' + win(out)], os.path.dirname(s), os.path.basename(s))
    if makes and os.path.exists(pch): os.remove(pch)
    ok = r.returncode == 0 and os.path.exists(out)
    if kept and ok: objcache.keep(kept, out)
    with objcache._lock: objcache.used['compiled'] += 1
    return (out if ok else None), (r.stdout + r.stderr).decode('latin-1'), flags


OB1 = {'rgseditor'}         # MEASURED: the game's files on the editor's own command line come out right with /Ob1 where /O2 alone builds in constructors that the program calls; none loses by it


@functools.lru_cache(None)
def command_line():
    """the files of src/ that stand on the command line of a program that is not the game (config/VERSION/own_objects.tsv)"""
    p = os.path.join(ROOT, 'config', VERSION, 'own_objects.tsv')
    return frozenset(r[3] for r in (l.rstrip('\n').split('\t') for l in open(p) if l[0] != '#') if len(r) > 3 and r[3]) if VERSION in OB1 and os.path.exists(p) else frozenset()


def _with_own(plain):
    """compile_one; compile_own for the editor's own files; and compile_one with /Ob1 for the game's files on its command line. The kept objects' key holds the text of compile_one: it stays as it is
    (inspect reads through this), and the options are in the key besides"""
    import types
    @functools.wraps(plain)
    def compile_any(src, outdir):
        if VERSION in OWN and os.path.basename(os.path.dirname(os.path.abspath(src))) == VERSION: return compile_own(src, outdir)
        if os.path.splitext(os.path.basename(src))[0] in command_line(): return types.FunctionType(plain.__code__, dict(globals(), OPTIONS=[*OPTIONS, '/Ob1']))(src, outdir)
        return plain(src, outdir)
    return compile_any


_text_of_one = _inspect.getsource(compile_one)
compile_one = _with_own(compile_one)
assert _inspect.getsource(compile_one) == _text_of_one


def numbered(n):
    """'v26_005004f0' of ?FUN_v26_005004f0@..., the key of its row in addresses.tsv, or None: a function or variable named by its address in an older version"""
    import match
    m = match.ADDR_NAME.search(n) or match.MEMBER_NAME.search(n); return ('%s_' % m[2] if m[2] else '') + m[1] if m else None


_rows = {}


def _once(what, make, *files):
    """MAKE()'s table, made once per process while FILES do not change; the caller gets its own copy (match.check() asks 700 times)"""
    key = tuple((s.st_mtime_ns, s.st_size) if os.path.exists(f) and (s := os.stat(f)) else None for f in files)
    if what not in _rows or _rows[what][0] != key: _rows[what] = key, make()
    return dict(_rows[what][1])


def names(overloads=False, v=None):
    """{name: address} of config/1.5.2.28-gog/names.txt: constructors, templates, library routines. OVERLOADS: only the names that
    hold an address of the older versions: those of a function that served several types where this program has one for each (evidence 'overload'), and those whose
    address has no row in addresses.tsv. Where addresses.tsv has a row, that one counts: idle()"""
    v = v or v9.V; p, q = (os.path.join(ROOT, 'config', v, f) for f in ('names.txt', 'addresses.tsv'))
    return _once(('names', bool(overloads), v), lambda: _names(p, overloads, v), p, q)


def _names(p, overloads, v):
    if not os.path.exists(p): return {}
    R = [l.rstrip('\n').split('\t') for l in open(p) if l[0] != '#']
    if overloads: A = by_number(v); R = [r for r in R if r[2].startswith('overload') or numbered(r[0]) and numbered(r[0]) not in A]
    return {r[0]: int(r[1], 16) for r in R}


def by_number(v=None):
    v = v or v9.V; return _once(('numbers', v), lambda: _by_number(v), os.path.join(ROOT, 'config', v, 'addresses.tsv'))


def _by_number(v):
    return {r[0]: int(r[1], 16) if re.match('[0-9a-f]{8}$', r[1]) else None for r in (l.rstrip('\n').split('\t') for l in open(os.path.join(ROOT, 'config', v, 'addresses.tsv')) if l[0] != '#')}


def idle():
    """[(name, its place in names.txt, the place that counts)]: rows of names.txt without effect, because addresses.tsv has another place for the number in the name. The cure is
    the row in addresses.tsv, or 'overload' as the evidence if both places are right"""
    A, mark = by_number(), names(True); return [(n, a, A[numbered(n)]) for n, a in names().items() if n not in mark and A.get(numbered(n), a) not in (None, a)]
