#!/usr/bin/env python3
"""1.5.2.28-gog (Majesty Gold HD, 2018) made by LINK 9.00.30729 and compared with the original byte for byte.

    python3 tools/build9.py [--no-src] [--once] [SRC ...]      (default: every file of src/); output in build/link-1.5.2.28-gog

What LINK gets, as tools/build.py does it for the older versions:
- one stand-in per original object (config/1.5.2.28-gog/objects.tsv, from tools/objmap9.py; its borders are partly inferred, said there): on the command line or in a
  library as they were, each with its code, exception funclets, initializers and entries of the initializers' table. Every function tools/match.py calls MATCH,
  and every other function of the compiled objects with a known place and the right bytes there, is the compiled object's, with its relocations;
- three stand-ins for the game's data, and objects without contents (EMPTY: the Rich header counts more objects than config/VERSION/objects.tsv has rows; the build says how many);
- the libraries' names in the order the program shows, as options of LINK (/INCLUDE; asks): no object is made for them, so that every C++ object that the Rich header counts is one of the program's or said to be lacking;
- the real libraries: Visual C++ 2008 SP1's msvcprt.lib and msvcrt.lib (jumps, start-up code, the tables' ends), the Windows SDK v6.0A's, Galaxy.dll's (a stand-in);
- the resources: config/1.5.2.28-gog/MajestyHD.rc through tools/rescomp.py and CVTRES, compared with the program's (RGSeditor: src/rgseditor/RGSeditor.rc, tools/rescomp9.py).
The header, the Rich header, the import tables and the debug record are LINK's. It links twice: the first link's map gives the names of the places in the
libraries' part that compiled functions reach. If LINK moves or changes anything, the comparison fails.
What is COPIED from the program (said at the end, in bytes): the code of all other functions and exception pieces and the game's data but for what behind() finds, with the addresses in them as
numbers (no relocations: only the comparison shows that they are right).
What is SET from the program and proves nothing: the time stamp, the .pdb's path, number and age, and the order in which names are asked for. OUR OWN: with_manifest
and mt_form (mt.exe's work), the check sum."""
import collections, hashlib, json, os, re, shutil, struct, sys, tempfile
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import coffw, match, objmap9, srcfiles, v9, vc9, vctools, versrc
from versions import path

V, at = v9.V, v9.at
OUT = os.path.join(ROOT, 'build', 'link-' + V)
EXE = v9.exe(); STEM = EXE[:-4]
CODE, RDATA, DATA, BSS = 0x60000020, 0x40000040, 0xc0000040, 0xc0000080
win = vc9.win


def import_table(im):
    """[(DLL, address of its slots, [(name or #ordinal, hint)])] in the order of the import descriptors"""
    pe = struct.unpack_from('<I', im.d, 60)[0]; r = struct.unpack_from('<I', im.d, pe + 24 + 104)[0] + 0x400000; out = []
    while True:
        ilt, _, _, nm, iat = (im.u32(r + 4 * k) for k in range(5))
        if not nm: return out
        L, k = [], 0
        while im.u32(ilt + 0x400000 + 4 * k):
            e = im.u32(ilt + 0x400000 + 4 * k); k += 1
            L.append(('#%d' % (e & 0xffff), 0) if e >> 31 else (im.read(e + 0x400002, 300).split(b'\0')[0].decode('latin1'), struct.unpack('<H', im.read(e + 0x400000, 2))[0]))
        out.append((im.read(nm + 0x400000, 64).split(b'\0')[0].decode(), iat + 0x400000, L)); r += 20


MFC = lambda f: os.path.join(ROOT, 'build', 'vc', 'atlmfc90sp1', 'lib', f)         # (made by tools/native/vs9_unpack.py mfc)


DX_LIBS = 'DDRAW.dll', 'DPLAYX.dll'         # (MEASURED: DirectDrawCreate's hint, 8, is this SDK's, not 8.1's; d3d9.lib is the Windows SDK's: this one has another hint)


def dx(name):
    """a library of the DirectX SDK of February 2006, which lies beside the Windows SDK. PROVEN for dxguid.lib: its object's 554 ids are in all five programs byte for byte and in one block, and the Rich header counts it (96/4035)"""
    p = os.path.join(os.path.dirname(os.path.realpath(os.path.join(ROOT, 'build', 'vc', 'msvc90sp1'))), 'dxsdk-feb2006', 'Lib', 'x86', name)
    if not os.path.exists(p): raise SystemExit('build9: the DirectX SDK of February 2006 is not at hand: put its Lib/x86 (dxguid.lib, ddraw.lib, dplayx.lib) where this file is looked for: ' + p)
    return p


def dx_ids():
    """[(name, 16 bytes)] of the ids in dxguid.lib's object that the programs have (the last of its four), in the order of its sections"""
    b, o = open(dx('dxguid.lib'), 'rb').read(), 8; last = None
    while o + 60 <= len(b):
        n = int(b[o + 48:o + 58]); m = b[o + 60:o + 60 + n]; o += 60 + n + (n & 1)
        if m[:2] == b'\x4c\x01': last = m
    secs, syms = coffw.read_obj(last)
    return [(x[0], secs[x[2] - 1][1]) for x in sorted((x for x in syms if x[4] == 2 and x[2] > 0), key=lambda x: x[2])]


def library(dll):
    """(the import library of a DLL, {imported name: LINK's name for it}): Visual C++ 2008's msvcrt.lib and msvcprt.lib, the DirectX SDK's ddraw.lib and dplayx.lib, else the Windows SDK v6.0A's"""
    vc = os.path.join(ROOT, 'build', 'vc', 'msvc90sp1'); sdk = os.path.join(os.path.dirname(os.path.realpath(vc)), 'winsdk60a', 'Lib')
    crt = {'msvcr90.dll': 'msvcrt.lib', 'msvcp90.dll': 'msvcprt.lib'}.get(dll.lower())
    p = os.path.join(vc, 'VC', 'lib', crt) if crt else MFC('mfc90.lib') if dll == 'mfc90.dll' else None if dll in STAND_IN else dx(dll[:-4].lower() + '.lib') if dll in DX_LIBS else next((os.path.join(sdk, f) for f in sorted(os.listdir(sdk)) if f.lower() == dll.lower()[:-4] + '.lib'), None)
    if not p: return None, {}
    b, o, out = open(p, 'rb').read(), 8, {}
    while o + 60 <= len(b):
        n = int(b[o + 48:o + 58]); m = b[o + 60:o + 60 + n]; o += 60 + n + (n & 1)
        if m[:4] != b'\0\0\xff\xff': continue
        hint, kind = struct.unpack_from('<HH', m, 16); sym, d = (x.decode('latin1') for x in m[20:].split(b'\0')[:2]); kind = kind >> 2 & 7
        if d.lower() != dll.lower(): continue
        plain = sym[1:] if sym[0] in '_@?' else sym
        out['#%d' % hint if kind == 0 else sym if kind == 1 else plain if kind == 2 else plain.split('@')[0]] = sym
    return p, out


def link(args, cwd, **how):
    r = vctools.run('vs9sp1', 'link', ['/NOLOGO', *args], cwd, **how)
    return r.returncode, (r.stdout + r.stderr).decode('latin-1').strip()


BUILT = {}          # {source: (object or None, what the compiler said, flags)} of this run


def broken(built):
    """the loud line for source files that do not compile (an object of an earlier build may lie there still, and every function of the file falls back to a stand-in), or None.
    Bink's files are not this program's"""
    L = sorted(srcfiles.below(s, ROOT) for s, r in built.items() if not r[0] and '/bink/' not in s.replace(os.sep, '/'))
    return '!!!!!!!! build9: %d SOURCE FILE%s NOT COMPILE: %s (the compiler\'s words: build/link-%s/match.log)' % (len(L), 'S DO' if len(L) > 1 else ' DOES', ' '.join(L), V) if L else None


def left_over(folder, built, say=print):
    """removes from FOLDER (build/match-VERSION, this build's own) the objects of files that a build of everything did not compile: the file is gone, or has no code for the program any more. The
    checks of values and the rest read every object there. One that did not compile keeps its old object, and broken() names it"""
    keep = {srcfiles.stem(s) for s in built}; out = []
    for f in sorted(os.listdir(folder)) if keep else ():
        if f.startswith('src_') and f.endswith('.obj') and re.sub(r'(\.own)?\.obj$', '', f) not in keep: os.remove(os.path.join(folder, f)); out.append(f)
    if out: say('build9: %d old objects removed, of files without code for %s: %s' % (len(out), V, ' '.join(out[:8]) + ' ...' * (len(out) > 8)))
    return out


def compiled(srcs):
    """{address: (size, data, [(offset, address it must reach, its addend, type)], symbol, file, marked)} for all that is right"""
    log = open(os.path.join(OUT, 'match.log'), 'w'); real = match.compile_all
    def keep(*a): got = real(*a); BUILT.update(got); return got
    match.compile_all = keep
    status, res = match.check(srcs or None, V, os.path.join(ROOT, 'build', 'match-' + V), say=lambda *x: print(*x, file=log))
    if not srcs: left_over(os.path.join(ROOT, 'build', 'match-' + V), BUILT)
    json.dump(res, open(os.path.join(OUT, 'match.json'), 'w'), indent=0)
    img, places, ext, vt = match.Image(path(V, 'restored.exe')), versrc.Places(V), match.code_extents(V), match.vtables(V)
    starts, names, out = sorted(ext), vc9.names(), {}
    import bisect
    def take(obj, sec, sym, a, src, marked):
        name, data, rels, ch = obj.secs[sec - 1]; n = ext.get(a)
        if n is None or a in out or a % 16 and not src.endswith('.asm') or len(data) > n and a + len(data) > (starts + [1 << 32])[bisect.bisect_right(starts, a)]: return
        r = []
        for off, si, typ in rels:
            add = struct.unpack_from('<I', data, off)[0]; got = struct.unpack_from('<I', img.read(a + off, 4))[0]
            r.append((off, (got - add if typ == 6 else a + off + 4 + got - add) & 0xffffffff, add, typ))
        out[a] = (len(data), data, r, sym, src, marked)
    objs = {}
    for r in res:
        if r['status'] != 'MATCH': continue
        o = objs.get(r['obj']) or objs.setdefault(r['obj'], match.Obj(r['obj'])); take(o, r['sec'], r['sym'], r['addr'], r['src'], True)
    done = {(r['obj'], r['sym']) for r in res if r['addr'] is not None}       # (a marked one without a place there may have it in names.txt)
    srcof = {r['obj']: os.path.join(ROOT, r['src']) for r in res}
    if PROGRAM: srcof.update({r[0]: f for f, r in BUILT.items() if r[0] and f.endswith('.cpp') and r[0] not in srcof})     # (a file without a marked function has no result: rgseditor's stdafx.cpp)
    for p in sorted(srcof, key=lambda p: srcfiles.order(srcof[p])):
        if p.endswith('.asm') or not os.path.exists(p): continue
        o = objs.get(p) or objs.setdefault(p, match.Obj(p)); own = match.own_lines(srcof[p], V, places)       # (a file's own line wins over names.txt, as in tools/match.py)
        for name, val, sec, typ, cls in o.syms.values():
            if not (sec > 0 and typ & 0x20 and val == 0 and (cls == 2 or cls == 3 and name[0] == '?' and name in names)) or (p, name) in done: continue       # (a static only by its row in names.txt)
            m = match.ADDR_NAME.search(name) or match.MEMBER_NAME.search(name)
            a = own.get(name)
            if not a or a in out: a = names.get(name) or m and places(int(m.group(1), 16), m.group(2))
            if not a or a in out or a not in ext: continue
            if match.compare(o, sec, a, img, {name: a}, ext.get(a), names, vt, None, None, places)[0] == 'MATCH': take(o, sec, name, a, os.path.basename(p), False)
    return out, res, status



SDK = lambda: os.path.join(os.path.dirname(os.path.realpath(os.path.join(ROOT, 'build', 'vc', 'msvc90sp1'))), 'winsdk60a', 'Lib')
COMP, C_COMP, MASM = 132 << 16 | 30729, 131 << 16 | 30729, 149 << 16 | 30729
# @comp.id of the game's C++ and C objects, of its assembler's (the program's Rich header: 691, and 11 with the runtime library's)
def counts(orig, objects=()):
    """how many objects of the game's C++ and C compilers the program ORIG counts besides the libraries' own (gog: 691 and 22), OBJECTS among them: those of the game's C compiler
    that are linked as they were compiled (Remotery's; as a stand-in it carries the C++ compiler's number). The C++ number is the one to compare with rows(), which has the assembler's objects too, that the header counts apart: the libraries' own C++ objects
    less the assembler's of ours are 6 - 5 in the game, 5 - 4 in Gplbcc, 5 + 3 of mfcs90.lib - 4 in RGSeditor (MEASURED: LINK's map and the members of the libraries)"""
    r = rich(orig); n = sum(b[k + 8:k + 12] == struct.pack('<I', C_COMP) for b in objects for k in [b.rfind(b'@comp.id')] if k >= 0)
    return {'cpp': (COMP, r[COMP >> 16, COMP & 0xffff] - (4 if PROGRAM.get('mfcs90') else 1) + n), 'c': (C_COMP, r[C_COMP >> 16, C_COMP & 0xffff] - (22 if PROGRAM.get('mfcs90') else 21) - n)}


# what a program that is not the game (v9.TOOLS) has otherwise: read from its import tables, its Rich header and the order of its parts
#   front     libraries at the very front of the command line, from which only the game's library asks: LINK comes back to them in its second round (the ids of dxguid.lib then stand behind
#             everything, and the Rich header still has these libraries' compilers in front of the game's library's)
#   round1    libraries searched before the game's library, in the order of the command line (the rest behind it, in the order in which the program's import names stand)
#   ids last  dxguid.lib is one of the front ones, their last (ids front: their first; the order of the Rich header's entries says which); ids: whether strmiids.lib is searched
#   main      the name of the function at WINMAIN; subsystem; alias: msvcrt.lib's second name for __imp___stricmp is asked for
#   mfcs90    what is asked of MFC's static part (mfcs90.lib, searched behind mfc90.lib); its WinMain comes by itself, in the second round (main: None)
#   own rc      its resources and manifest come from src/rgseditor/RGSeditor.rc and RGSeditor.manifest (tools/rescomp9.py; what they say and show is read from the program)
PROGRAMS = {'gplbcc': {'front': ['WINMM.dll', 'DDRAW.dll'], 'round1': ['KERNEL32.dll', 'USER32.dll', 'GDI32.dll', 'ADVAPI32.dll'], 'ids last': True, 'ids': False, 'main': '_main', 'subsystem': 'CONSOLE', 'alias': True},
            'rgseditor': {'front': ['DDRAW.dll', 'WINMM.dll'], 'round1': ['RPCRT4.dll', 'VERSION.dll'], 'ids last': True, 'ids front': True, 'ids': False, 'main': None, 'alias': True, 'mfcs90': ['__afxForceEXCLUDE', '__afxForceSTDAFX'], 'own rc': True}}
PROGRAM = PROGRAMS.get(V, {})
ASM = ['obj215', 'obj226', 'obj242', 'obj297b', 'obj320']     # the assembler's (docs/ASSEMBLY.md); the sixth of the older versions, obj298, is not found in this program
CODE_START = 0x401000
RUNTIME = (at(0x6ed7ec), at(0x6eed7c))                                # the jumps to MSVCP90 .. the last round's: libraries only
YC_END_AFTER = at(0x74b6f0)                                       # the last initializer of the table; behind it .text$yd
# .rdata: of the objects on the command line; the ids of dxguid.lib (dx()); of the game's library
DXGUID = (at(0x75b3ac), at(0x75d64c))
GAME_DATA = [(n, at(a), at(b), f) for n, a, b, f in (('.rdata', 0x74dcac, 0x75b3ac, RDATA), ('.rdata', 0x75b3ac, 0x75d64c, RDATA), ('.rdata', 0x75d64c, 0x76a4fc, RDATA), ('.rdata$r', 0x76f1f0, 0x77a850, RDATA), ('.xdata$x', 0x77a8a8, 0x7ce578, RDATA), ('.data', 0x7d2000, 0x7df3a8, DATA), ('.bss', 0x7df3e0, 0x82ad18, BSS))]
IDS = 'strmiids.lib'                                          # its two objects of ids are in .rdata behind the runtime library's: asked for by the game's library, taken in the second round
FLOATS = '__fltused'                                          # asked for by every object that computes with floats: msvcrt.lib's dllsupp.obj, an assembler's object without bytes (the Rich header counts it)
ALIAS = '__imp___strcmpi'                                           # msvcrt.lib's second name for __imp___stricmp (src/ calls _strcmpi in 28 places; obj248, linked whole, asks for this one, and the Rich header counts one)
WINMAIN = at(0x402c30)
# a text and ids that the program has once though many objects have them: LINK keeps the first one, for the ids dxguid.lib's (address, bytes, name)
SHARED = [(at(0x75b2d8), 15, '??_C@_0P@GHFPNOJB@bad?5allocation?$AA@')] + [(DXGUID[0] + 16 * i, 16, n) for i, (n, _) in enumerate(dx_ids())]


def bytes_of_new():
    """{name: address} of <new>'s text and of three constants of one byte in a program with MFC's library, whose objects bring copies of them too. They stand as the first object has them: the text, <utility>'s true, the 44 constants
    of the streams (config's names have those), <type_traits>'s false and true. tools/data9.py places the copies of objects linked whole by the same list: a name has one place"""
    a, n, text = SHARED[0]; b = a + n + 1 + 4 * 44
    return {text: a, '?_Value@?$_Is_swap_move@U_Swap_move_tag@std@@@std@@2_NB': a + n, '?value@?$integral_constant@_N$0A@@tr1@std@@2_NB': b, '?value@?$integral_constant@_N$00@tr1@std@@2_NB': b + 1} if PROGRAM.get('mfcs90') else {}


ROUND1 = ['d3d9.dll', 'WINMM.dll', 'DDRAW.dll', 'DPLAYX.dll', 'VERSION.dll', 'KERNEL32.dll', 'USER32.dll', 'GDI32.dll', 'ADVAPI32.dll', 'SHELL32.dll', 'ole32.dll'] if not PROGRAM else PROGRAM['round1']      # searched before the game's library, the rest after
# libraries that are not at hand, made from src/implib's lists of names and the program's hints: who made the DLL's own, by the Rich header
STAND_IN = {'Galaxy.dll': (257 << 16 | 24215, 14, 0), 'steam_api.dll': (221 << 16 | 31101, 12, 0)}


def def_names(dll):
    """{name in the import table, or #ordinal: (symbol, name type of a short import)} of src/implib/DLL.def, a plain list of the functions src/ calls. The DLL's hints are all that its made library takes from the program"""
    out = {}; L = [l.split(';')[0].split() for l in open(os.path.join(ROOT, 'src', 'implib', dll[:-4].lower() + '.def'))]; L = [w for w in L if w]
    if L[0] != ['LIBRARY', dll] or L[1] != ['EXPORTS']: raise SystemExit('build9: src/implib/%s.def: LIBRARY %s, then EXPORTS' % (dll[:-4].lower(), dll))
    for w in L[2:]:
        n = w[0]; plain = n if n[0] == '?' else n.split('@')[0]
        out['#' + w[1][1:] if len(w) > 1 else plain] = (n if n[0] == '?' else '_' + n), 0 if len(w) > 1 else 1 if n[0] == '?' else 3 if '@' in n else 2
    return out


def pe_header(d):
    pe = struct.unpack_from('<I', d, 60)[0]
    return pe, pe + 24, pe + 24 + struct.unpack_from('<H', d, pe + 20)[0]


def rich(d):
    """{(tool, build): objects} of a program's Rich header"""
    k = d.index(b'Rich'); key = struct.unpack_from('<I', d, k + 4)[0]; out, k = {}, k - 8
    while True:
        a, n = (x ^ key for x in struct.unpack_from('<II', d, k))
        if a == 0x536e6144 or k <= 0x80 or n == 0 and a == 0: return out
        out[a >> 16, a & 0xffff] = n; k -= 8


def name_runs(img):
    """[(DLL, [names in the order of their strings], how many of them stand before the DLL's own name)], in the order the runs stand in the import tables.
    LINK writes a name when it takes its import, and the DLL's name when it takes the library's descriptor"""
    rva = struct.unpack_from('<I', img.d, pe_header(img.d)[1] + 104)[0] + 0x400000; S = []
    for k, (dll, _, L) in enumerate(import_table(img)):
        ilt, _, _, nm, _ = (img.u32(rva + 20 * k + 4 * j) for j in range(5)); S.append((nm + 0x400000, dll, None))
        S += [(img.u32(ilt + 0x400000 + 4 * j) + 0x400000, dll, n) for j, (n, _) in enumerate(L) if n[0] != '#']
    out = []
    for _, dll, n in sorted(S):
        if not out or out[-1][0] != dll: out.append([dll, [], None])
        if n is None: out[-1][2] = len(out[-1][1])
        else: out[-1][1].append(n)
    return out


def thunks(img, slots, a, b):
    """[(address, slot)] of the jumps to imports in [a, b)"""
    t, k, out = img.read(a, b - a), -1, []
    while (k := t.find(b'\xff\x25', k + 1)) >= 0:
        s = struct.unpack_from('<I', t, k + 2)[0]
        if s in slots: out.append((a + k, s))
    return out


def runtime_members(img, libs):
    """[(address of its first code, a name to ask for it by)] of the runtime library's own objects in the program (tools/libmatch.py)"""
    import libmatch
    first, owner = {}, {}
    for s in libmatch.lib_sections(libs):
        for L in s['names'].values():
            for n in L: owner.setdefault(n, set()).add((s['lib'], s['member']))
    for va, n, ss in libmatch.walk(img.read, *RUNTIME, libs):
        for s in sorted(ss, key=lambda s: s['member'] not in ('crtexe.obj' if PROGRAM.get('subsystem') == 'CONSOLE' else 'crtexew.obj', 'ti_inst.obj', 'dllargv.obj', 'merr.obj')):
            k = s['lib'], s['member']; names = [x for L in s['names'].values() for x in L if len(owner[x]) == 1]
            if k in first: break
            if n >= 3 and names: first[k] = (va, names[0]); break
    return sorted(first.values())


DEBUG = 0


def where_is(o, sym):
    """the section of the object's function SYM, a static one of the file too (its pieces and texts are as good as another's), or None"""
    return next((s for n, v, s, ty, cl in o.syms.values() if n == sym and s > 0 and v == 0 and cl in (2, 3) and ty & 0x20), None)


def behind(fn, img):
    """{address: (size, data, [(offset, address, addend, type)], name of its section, file)}: the compiled sections with the exception pieces (.text$x) and the exception tables
    (.xdata$x) of the compiled functions, their texts, constants, function tables and type records (.rdata, .rdata$r; what stands in a section of its own), where match.compare() finds every byte and every reference right at the place the function (or a table, or a piece) refers to; and the
    compiled initializers and what they register for the program's end (.text$yc, .text$yd), which nothing but the table of initializers refers to: a section that is right at one
    place only, and that place for no other section"""
    import collections
    places, vt, names = versrc.Places(V), match.vtables(V), vc9.names(); objs, out, seen, todo = {}, {}, set(), [];
    slot = {i + 4 * k: n for _, i, L in import_table(img) for k, (n, _) in enumerate(L)}; names = {'_' + slot[s]: a for a, s in thunks(img, slot, *RUNTIME)} | {'??_E' + n[4:]: a for n, a in names.items() if n[:4] == '??_G'} | names;     # (??_E: the compiler's other name of ??_G)
    import data9; names['??_7type_info@@6B@'] = data9.TYPE_INFO
    folder = os.path.join(ROOT, 'build', 'match-' + V)
    def obj(p):
        if p not in objs:
            o = match.read_once(p); objs[p] = o, {s[0]: s[2] for s in o.syms.values() if s[2] > 0 and s[1] == 0 and s[4] == 2}
        return objs[p]
    of = lambda src: src if src.endswith('.obj') else srcfiles.obj(src)
    files = {f.replace('src_', ''): f for f in os.listdir(folder) if f.endswith('.obj')}
    for a, (_, _, _, sym, src, _) in fn.items():
        f = files.get(os.path.basename(of(src)).replace('src_', ''))
        k = f and where_is(obj(os.path.join(folder, f))[0], sym)
        if k: todo.append((os.path.join(folder, f), k, a))
    def rels(o, sec, a):
        for off, si, typ in o.secs[sec - 1][2]:
            add = struct.unpack_from('<I', o.secs[sec - 1][1], off)[0]; got = struct.unpack('<I', img.read(a + off, 4))[0]
            yield off, (got - add if typ == 6 else a + off + 4 + got - add) & 0xffffffff, add, typ, o.syms[si]
    def right(o, sec, a, p=None):
        if match.compare(o, sec, a, img, {}, None, names, vt, None, None, places)[0] == 'MATCH': return True
        if p is None: return False
        # The program's reference goes to another function than the one that names.txt has for the name. It counts when the file has its own copy of the named function, and that copy is, byte for
        # byte and with every reference, what stands where the program goes: our source then has one type where the authors had two whose code is the same (which name theirs had is NOT KNOWN)
        mine = {}
        for off, t, add, typ, (n, val, to, _, cl) in rels(o, sec, a):
            if cl != 2 or val or n[0] != '?' or names.get(n) == t: continue
            q = objs[p][1].get(n) or anywhere.get(n)
            if not q:
                if n in names: return False
                continue
            o2, s2 = (o, q) if isinstance(q, int) else (obj(q[0])[0], q[1])
            if mine.get(n, t) != t or o2.secs[s2 - 1][0] != '.text' or t not in codes or not same(o2, s2, t):
                if n in names: return False
                continue
            mine[n] = t
        if DEBUG and mine: print('fin', [x[:60] + ' %x %x' % (y, names.get(x, 0)) for x, y in mine.items()], match.compare(o, sec, a, img, {}, None, {**names, **mine}, vt, None, None, places))
        if not mine or match.compare(o, sec, a, img, {}, None, {**names, **mine}, vt, None, None, places)[0] != 'MATCH': return False
        other[p, sec] = mine; return True
    codes = {int(l.split('\t')[0], 16): int(l.split('\t')[1], 16) for l in open(os.path.join(ROOT, 'config', V, 'code_map.txt')) if l[0] != '#' and l.split('\t')[2] == 'game'}
    judged, other, anywhere = {}, {}, {}
    for f in files.values():
        q = os.path.join(folder, f)
        for n, s in obj(q)[1].items():
            if n[0] == '?' and objs[q][0].secs[s - 1][0] == '.text': anywhere.setdefault(n, (q, s))
    def same(o, sec, t, deep=0):
        """the compiled function has the bytes and the references of the one at T, but for calls of functions that are again the same"""
        k = o, sec, t
        if k in judged: return judged[k]
        before = len(judged); judged[k] = True          # (a handler, its table and its piece name each other)
        if compared(o, sec, t, deep): return True
        for x in list(judged)[before:]:
            if judged[x]: del judged[x]
        judged[k] = False; return False
    def compared(o, sec, t, deep):
        d = o.secs[sec - 1][1]; n = len(d); b = img.read(t, n)
        code = o.secs[sec - 1][0] == '.text'
        if not b or code and codes.get(t, t) - t != n: return False
        mask = {i for off, _, _ in o.secs[sec - 1][2] for i in range(off, off + 4)}
        if any(b[i] != d[i] for i in range(n) if i not in mask): return False
        for off, g, add, typ, (name, val, to, _, cl) in rels(o, sec, t):
            if names.get(name) == g and not val: continue
            if to == sec and g == t + val: continue
            if to > 0 and val and o.secs[to - 1][0] in ('.text$x', '.xdata$x') and same(o, to, g - val, deep + 1): continue
            q = (o, to) if to > 0 and not val else (obj(anywhere[name][0])[0], anywhere[name][1]) if name in anywhere and not val else None
            if deep > 9 or not q or q[0].secs[q[1] - 1][0] not in ('.text', '.text$x', '.xdata$x') or not same(*q, g, deep + 1):
                if DEBUG: print('NOT', sec, hex(t), name[:60], val, hex(g), names.get(name))
                return False
        return True
    ends = collections.defaultdict(list); order = {}
    for l in open(os.path.join(ROOT, 'config', V, 'code_map.txt')):
        c = l.split('\t')
        if l[0] != '#' and c[2] == 'game' and objmap9.INITS <= int(c[0], 16) < objmap9.INITS_END: ends[int(c[1], 16) - int(c[0], 16)].append(int(c[0], 16))
    def starters():
        """the initializers with every byte and reference right (put into OUT): what fits at one place only, and what the order of the objects tells apart; [(file, section, place)]"""
        import inits9
        L = data9.Layout(); votes = collections.defaultdict(collections.Counter); C, fits, S = [], {}, []; at = sorted(a for x in ends.values() for a in x); found = collections.defaultdict(list)
        for a, (_, _, _, _, src, marked) in fn.items():
            if marked and L.row(a) is not None: votes[os.path.basename(of(src)).replace('src_', '')][L.row(a)] += 1
        for f in sorted(files.values(), key=srcfiles.order):
            p = os.path.join(folder, f); o = obj(p)[0]; k = votes.get(f.replace('src_', ''))
            for s, (name, data, _, _) in enumerate(o.secs):
                if name not in ('.text$yc', '.text$yd'): continue
                hits = [a for a in ends.get(len(data), ()) if (a > YC_END_AFTER) == (name == '.text$yd') and right(o, s + 1, a)]
                if len(hits) == 1: found[hits[0]].append((p, s + 1))
                if k and name == '.text$yc': S.append((k.most_common(1)[0][0], f, s + 1, p, hits))
        S.sort(key=lambda s: (s[0], srcfiles.order(s[1]), s[2])); fits = {(i, at.index(a)): 2 + (len(s[4]) == 1) for i, s in enumerate(S) for a in s[4]}
        got = {at[j]: S[i][3:1:-1] for i, j in inits9.chain(fits)}; got.update({a: x[0] for a, x in found.items() if len(x) == 1 and (a not in got or x[0] == got[a])})
        for a, (p, s) in got.items():
            o = obj(p)[0]; out[a] = (len(o.secs[s - 1][1]), o.secs[s - 1][1], [x[:4] for x in rels(o, s, a)], o.secs[s - 1][0], os.path.basename(p))
        print('initializers from src/: %d of %d' % (len(got), sum(map(len, ends.values()))))
        return [(p, s, a) for a, (p, s) in got.items()]
    first = list(todo); votes = collections.defaultdict(set)
    known = set(codes) | {a for a, _ in thunks(img, slot, *RUNTIME)}
    for turn in (0, 1):                     # first round: names without a place, for which every table and piece that is right otherwise has the same function (INFERRED)
        todo = list(first); seen.clear(); out.clear(); other.clear(); judged.clear()
        if turn: todo += starters()
        while todo:
            p, sec, a = todo.pop(); o = obj(p)[0]
            for off, t, add, typ, (_, val, to, _, _) in rels(o, sec, a):
                if to <= 0 or to == sec or (p, to, t - val) in seen or not (o.secs[to - 1][0] in ('.text$x', '.xdata$x') or turn and o.secs[to - 1][0] == '.text$yd' or o.secs[to - 1][0] in ('.rdata', '.rdata$r', '.data') and o.secs[to - 1][3] & 0x1000): continue
                seen.add((p, to, t - val)); at = t - val; n = len(o.secs[to - 1][1])
                if n and img.read(at, n) and right(o, to, at, p if o.secs[to - 1][0] == '.text$x' else None):
                    if out.get(at, (0,))[0] < n: out[at] = (n, o.secs[to - 1][1], [x[:4] for x in rels(o, to, at)], o.secs[to - 1][0], os.path.basename(p))
                    todo.append((p, to, at))
                elif not turn and match.compare(o, to, at, img, {}, None, names, vt, None, None, places)[0] == 'UNCHECKED':
                    for _, g, _, _, (n2, v2, _, _, cl) in rels(o, to, at):
                        if cl == 2 and not v2 and n2 not in names: votes[n2].add(g)
                elif DEBUG: print('REF', o.secs[to - 1][0], os.path.basename(p), '%08x' % at, match.compare(o, to, at, img, {}, None, names, vt, None, None, places))
        if not turn: named = {n: min(g) for n, g in votes.items() if n[0] == '?' and n[:3] != '??_' and len(g) == 1 and g <= known}; names.update(named)
    print('names placed by tables and exception pieces that agree: %d' % len(named)); behind.named = named
    print('exception pieces whose destructor is another one with the same code than the name says: %d' % len(other))
    end = 0
    for a in sorted(out):                   # (two sections that overlap: the first stays)
        if a < end: del out[a]
        else: end = a + out[a][0]
    return out


def offered(x, g, room):
    """(x, g) as an object writes them at one place: X our function there (bytes, .., .., name), G (bytes, name, ..) the copy that LINK must meet there before another object's, ROOM
    the bytes to the end of the part. LINK keeps the first copy of a name whatever the others' sizes: a copy of another size stands aside for X only when the name is another"""
    if x and x[0] > room: x = None
    if g and x and x[0] != g[0] and x[3] == g[1]: pass
    elif g and (x and x[0] != g[0] or g[0] > room): g = None
    return x, g


def first_size(x, n, name):
    """the size of the copy NAME (N bytes in the object that drops it) at a place where X is our function there (bytes, .., .., name): LINK keeps the first copy, so a function of another name and
    size there gets this name besides its own (data9.wholes() lets that pass only where the dropping object's own calls go there)"""
    return x[0] if x and x[0] != n and x[3] != name else n


def asks_for(img, whole):
    """{(row, name): place}: the undefined names of the objects linked whole and what the program's bytes say they are. A dropped copy counts as well (LINK looks for its names too): by the
    program's bytes when it is the program's copy byte for byte, else (another file made the kept one with other options) its names only have to be found: they lead to the copy's place"""
    asked, late = {}, []
    for k, (f, o, kept, drop, _) in whole.items():
        for s, a, own in [*((s, a, 1) for s, a in kept.items()), *((s, a, 0) for _, s, a in drop)]:
            x = o.secs[s - 1]; m = {i for off, _, _ in x[2] for i in range(off, off + 4)}
            for off, si, typ in x[2]:
                n, v, sec, _, cl = o.syms[si]
                if sec or cl != 2 or v or typ not in (6, 20) or n == '__except_list': continue
                if not own and PROGRAM and (k, n) in asked: continue          # (a table has nothing but references: a dropped one can be taken for a look-alike's, a kept one cannot; the game's builds keep their old rule)
                if own or all(i in m or c == d for i, (c, d) in enumerate(zip(x[1], img.read(a, len(x[1]))))):
                    add = struct.unpack_from('<I', x[1], off)[0]; g = img.u32(a + off); asked[k, n] = (g - add if typ == 6 else a + off + 4 + g - add) & 0xffffffff
                else: late.append(((k, n), a))
    for q, a in late: asked.setdefault(q, a)
    return asked


def objects(img, fn, slots, imp, outside, more={}, own=None):
    """the stand-ins: [[name, pieces, more names {address: name}]], a piece [section, bytes, flags, [(offset, address, type)], address, size, what LINK may drop: (name, selection) or None].
    One per row of config/1.5.2.28-gog/objects.tsv with its code (compiled functions in their places), exception funclets, initializers and their table, and its part of the data
    (tools/data9.py). Relocations of compiled functions name what they reach; OUTSIDE {address: LINK's name} has what lies in the libraries' part (empty at the first link).
    OWN: data9's (layout, cuts, {row: (file, object, places, dropped copies, spans)}): the rows of the third are written as the compiler made them, with names added"""
    import bisect, data9, standins
    L, parts, whole = own; rows = L.O; copied = collections.Counter(); starts = sorted(fn); out = []
    gives = {x: (n, name, 2, 0) for x, n, name in SHARED}          # copies that LINK must meet before another object's: (bytes, name, selection, where in it the name stands)
    if PROGRAM.get('mfcs90'):
        import mfc9; gives.update(mfc9.copies(img)); gives.update({a: (1, n, 2, 0) for n, a in bytes_of_new().items() if a not in gives})
    twice = {}
    for k, (f, o, kept, drop, _) in whole.items():
        com = data9.comdats(os.path.join(ROOT, 'build', 'match-' + V, f))
        for name, s, a in drop:
            g = (first_size(fn.get(a), len(o.secs[s - 1][1]), name), name, com[s][0], next(v for n, v, q, _, cl in o.syms.values() if q == s and n == name and cl == 2))
            if gives.setdefault(a, g)[1] != name: twice.setdefault(a, (gives[a][1], name, k))
    held = {k: [(a, a + len(o.secs[s - 1][1]), s) for s, a in kept.items()] for k, (_, o, kept, _, _) in whole.items()}
    al = lambda n: {1: 0x100000, 2: 0x200000, 4: 0x300000, 8: 0x400000, 16: 0x500000}[n]
    def raw(name, a, b, flags, align=1):
        while a % align: align //= 2
        copied[name] += b - a
        return [name, img.read(a, b - a) if flags != BSS else None, flags | al(align), [], a, b - a, None]
    later, given = sorted(more), sorted(gives)
    def part(name, a, b, flags, align=16):
        """the section's part [a, b): compiled pieces in their places, copies with a name of their own, the rest copied"""
        got, at = [], a; al0 = lambda q: min(align, q & -q) if q == a else 1
        code = name == '.text'; src = starts if code else later
        L1 = [(q, 0) for q in src[bisect.bisect_left(src, a):bisect.bisect_left(src, b)]] + [(q, 1) for q in given[bisect.bisect_left(given, a):bisect.bisect_left(given, b)]]
        for q, kind in sorted(L1):
            if code and not kind and q < at: raise SystemExit('build9: %08x overlaps the function before it' % q)
            if q < at: continue
            x = fn.get(q) if code else more.get(q) if more.get(q, (0,) * 4)[3] == name else None; g = gives.get(q)
            x, g = offered(x, g, b - q)
            if not x and not g: continue
            if q > at: got.append(raw(name, at, q, flags, align if at == a else 1))
            n = x[0] if x else g[0]; mark = 0x1000 if g else 0
            if x: got.append([name, x[1], flags | mark | al(16 if code and q % 16 == 0 else al0(q)), [(o, t, ty) for o, t, _, ty in x[2]], q, n, g and g[1:]])
            else: r = raw(name, q, q + n, flags, 16 if code and q % 16 == 0 else al0(q)); r[2] |= mark; r[6] = g[1:]; got.append(r)
            at = q + n
        if b > at: got.append(raw(name, at, b, flags, align if at == a else 1))
        return got
    table = {img.u32(a): a for a in range(*L.H.TABLE, 4)}; kinds = {n: f for n, _, _, f in GAME_DATA} | {'.text$yd': CODE}
    data = collections.defaultdict(list)
    for n, x in parts.items():
        for a, b, k in x:
            if isinstance(k, tuple) and b - a < 16 and (n == '.bss' or not any(img.read(a, b - a)) or n == '.text$yd' and set(img.read(a, b - a)) == {0xcc}): continue    # (between two objects linked whole: LINK's own filling, to the next one's alignment; CC in code)
            if isinstance(k, tuple): raise SystemExit('build9: %s %08x..%08x belongs to no object that has a stand-in' % (n, a, b))
            data[k].append((n, a, b))
    for k, r in enumerate(rows):
        a, b = int(r[1], 16), int(r[2], 16)
        if k in whole:
            o, kept = whole[k][1], whole[k][2]
            out.append([r[0], sorted([[o.secs[s - 1][0], None, 0, [], a, len(o.secs[s - 1][1]), s] for s, a in kept.items()], key=lambda p: p[4]), {}]); continue
        p = part('.text', a, b, CODE)
        if k in L.x: p += part('.text$x', *L.x[k], CODE)
        if k in L.yc:
            p += part('.text$yc', *L.yc[k], CODE); t = [table[x] for x in sorted(table) if L.yc[k][0] <= x < L.yc[k][1]]
            p.append(['.CRT$XCU', bytes(4 * len(t)), RDATA | 0x300000, [(4 * j, img.u32(x), 6) for j, x in enumerate(t)], t[0], 4 * len(t), None])
        for n, a, b in data[k]: p += part(n, a, b, kinds[n], 16 if n[:5] in ('.data', '.bss', '.text') else 4)
        out.append([r[0], p, {}])
    bare = [o[0] for o in out if not o[1]]
    if bare: raise SystemExit('build9: %s: nothing of the program belongs to it, and no file of src/ is linked whole for it: config/%s/objects.tsv has a row in the wrong place, or one too many' % (' '.join(bare), V))
    pieces = {}; objects.joined = {}             # {row: {a name of the source: the name of an address that stands for it}} (unexplained() reads it)
    # symbols: one for every address a relocation asks for, in the object that holds it
    place = sorted((p[4], p[4] + p[5], k, j) for k, o in enumerate(out) for j, p in enumerate(o[1])); keys = [x[0] for x in place]; named = {o[0]: k for k, o in enumerate(out)}
    if PROGRAM.get('main', 1): out[named[rows[L.row(WINMAIN)][0]]][2][WINMAIN] = PROGRAM.get('main', '_WinMain@16')
    index9 = {r[0]: k for k, r in enumerate(rows)}
    asked = asks_for(img, whole)
    for k, (f, o, kept, drop, _) in whole.items():      # `??_E` of a class (a weak name of the compiler's, `??_G` where no object has it): an earlier object with the function itself gives it the name
        for s, a in kept.items():
            for off, si, typ in o.secs[s - 1][2]:
                n, v, sec, _, cl = o.syms[si]
                if sec == 0 and cl == 105 and typ == 6:
                    t = img.u32(a + off)
                    if t not in kept.values() and (t not in fn or fn[t][3] == n):
                        j = bisect.bisect_right(keys, t) - 1; q = out[place[j][2]]
                        if place[j][0] <= t < place[j][1] and index9[q[0]] not in whole: q[2].setdefault(t, n)
    want = {t for o in out for p in o[1] for _, t, _ in p[3]} | set(asked.values()); left = collections.Counter(); sym = {}; ids = {a: n for a, _, n in SHARED[1:]}        # (an id of dxguid.lib goes by the library's own name, whatever our source calls it)
    for t in sorted(want | {o[1][0][4] for o in out}):
        if t in slots: sym[t] = slots[t]; continue
        if t in ids: sym[t] = ids[t]; continue
        i = bisect.bisect_right(keys, t) - 1
        while i > 0 and place[i - 1][:2] == place[i][:2]: i -= 1           # (two objects linked whole have the same copy: LINK takes the first one's, so the name goes there)
        if i >= 0 and place[i][0] <= t < place[i][1]:
            o = out[place[i][2]]; o[2].setdefault(t, '_at_%08x' % t); sym[t] = o[2][t]
        elif t in outside: sym[t] = outside[t]
        else: left[t] += 1
    index = {r[0]: k for k, r in enumerate(rows)}
    for name, pieces, defs in out:
        k = index.get(name)
        if k in whole:
            f, o, kept, _, _ = whole[k]; extra = []; p = os.path.join(ROOT, 'build', 'match-' + V, f)
            for t, n in defs.items():
                q = next(q for q in pieces if q[4] <= t < q[4] + q[5]); extra.append((n, t - q[4], q[6], 0x20 if q[0][:5] == '.text' else 0))
            have = {n for n, v, s, _, cl in o.syms.values() if cl == 2 and s > 0}; extra = [x for x in extra if x[0] not in have]
            names = {n: sym[t] for (j, n), t in asked.items() if j == k and sym.get(t, n) != n and t not in slots and (sym[t][:4] == '_at_' or t in ids)}
            objects.joined[k] = names
            b = open(p, 'rb').read()
            if name in ASM and not any(x[0] == '@comp.id' for x in o.syms.values()): b = bytearray(standins.with_names(b, names, extra + [('@comp.id', MASM, -1, 0)])); q = struct.unpack_from('<II', b, 8); b[q[0] + 18 * q[1] - 2] = 3; names, extra = {}, []        # (our assembler writes no mark of its own: the one the stand-ins get)
            open(os.path.join(OUT, 'obj', name + '.obj'), 'wb').write(standins.with_names(bytes(b), names, extra)); continue
        S, num, secs = [], {}, []
        for j, p in enumerate(pieces):              # a section that LINK may take from any object that has it: the compiler's mark, before its name
            if p[6]:
                S.append((p[0], 0, j + 1, 0, 3, struct.pack('<IHHIHBxxx', p[5], len(p[3]), 0, 0, 0, p[6][1]))); S.append((p[6][0], p[6][2], j + 1, 0x20 if p[0][:5] == '.text' else 0, 2, b''))
        extra = sum(1 for x in S if x[5]); num = {x[0]: i for i, x in enumerate(S) if not x[5]}
        for t, n in defs.items():
            if n in num: continue
            j = next(j for j, p in enumerate(pieces) if p[4] <= t < p[4] + p[5]); num[n] = len(S); S.append((n, t - pieces[j][4], j + 1, 0x20 if pieces[j][0][:5] == '.text' else 0, 2, b''))
        for p in pieces:
            data_, rel = p[1], []
            for o, t, ty in p[3]:
                if t not in sym: data_ = data_[:o] + img.read(p[4] + o, 4) + data_[o + 4:]; continue        # not known by a name (yet): the program's own number
                n = sym[t]
                if n not in num: num[n] = len(S); S.append((n, 0, 0, 0, 2, b''))
                rel.append((o, num[n], ty))
            secs.append([p[0], data_ or b'', p[2], rel])
        # (the number of a symbol counts the section symbols' second records)
        shift, c = [], 1
        for x in S: shift.append(c); c += 1 + len(x[5]) // 18
        S = [('@comp.id', MASM if name in ASM else COMP, -1, 0, 3, b'')] + S; secs = [[a, b, c, [(o, shift[n], ty) for o, n, ty in r]] for a, b, c, r in secs]
        if any(len(s[3]) > 0xffff for s in secs): raise SystemExit('build9: too many relocations in one section of ' + name)
        b = bytearray(coffw.Obj(secs, S, flags=0).bytes())
        for i, p in enumerate(pieces):
            if p[1] is None: struct.pack_into('<I', b, 20 + 40 * i + 16, p[5])          # (.bss: a size and no bytes)
        open(os.path.join(OUT, 'obj', name + '.obj'), 'wb').write(b)
    return [o[0] for o in out], {o[0]: '_at_%08x' % o[1][0][4] for o in out}, copied, left


def asks(names):
    """LINK's options that ask for NAMES in that order before it reads an object: FITTED, in the place of the real objects' symbol tables. (Until 2026-12-29 two made-up objects asked; the Rich header counted
    them as C++ objects of the program, which hid that two real ones were missing. What the second one asked for in the second round the program's own objects ask for)"""
    return ['/INCLUDE:"%s"' % n for n in names]


def used(second, slots, start, code, jumps):
    """those of SECOND that the program's own CODE, at START, uses: the address of the import's slot (SLOTS {address: name}) stands in it, or it calls the slot's jump (JUMPS [(address, slot)]). The others only
    the libraries' own objects ask for"""
    hop, at = {a: s for a, s in jumps}, {n: a for a, n in slots.items()}; called = set()
    for m in re.finditer(b'(?=[\xe8\xe9](.{4}))', code, re.S):
        t = start + m.start() + 5 + struct.unpack('<i', m.group(1))[0]
        if t in hop: called.add(hop[t])
    return [n for n in second if n in at and (at[n] in called or struct.pack('<I', at[n]) in code)]


def nobody(wanted, objs):
    """those of WANTED (the program's imports of the second round, in its order) that no object of OBJS asks for, by the import's name or its jump's"""
    asked = {x[0] for b in objs for x in coffw.read_obj(b)[1] if x[2] == 0 and x[4] in (2, 105)}
    return [n for n in wanted if n not in asked and not (n[:6] == '__imp_' and n[6:] in asked)]


def rows():
    """how many objects config/VERSION/objects.tsv knows, the assembler's among them"""
    return len([1 for l in open(os.path.join(ROOT, 'config', V, 'objects.tsv')) if l[0] != '#'])


def empty(objdir, count_of):
    """objects without anything in them, by the game's C++ compiler, its C compiler and its assembler, as many as the program's Rich header counts more than there are stand-ins with code:
    STAND-INS. Objects config/1.5.2.28-gog/objects.tsv does not know (counted to a neighbor there), or files that put nothing into the program"""
    out = []
    for n, (comp, count) in count_of.items():
        if n == 'cpp': count -= rows()
        for k in range(count): out.append('%s%03d.obj' % (n, k)); open(os.path.join(objdir, out[-1]), 'wb').write(coffw.Obj([], [('@comp.id', comp, -1, 0, 3, b''), ('_%s%03d' % (n, k), 0, -1, 0, 2, b'')], flags=0).bytes())
    return out


def read_map(path):
    """{address: a public name}, of LINK's map"""
    out = {}
    for l in open(path, encoding='latin-1'):
        m = re.match(r'\s[0-9a-f]{4}:[0-9a-f]{8}\s+(\S+)\s+([0-9a-f]{8}) (.*)', l)
        if m and (int(m.group(2), 16) not in out or out[int(m.group(2), 16)][:5] == '__imp'): out[int(m.group(2), 16)] = m.group(1)
    return out


def test():
    """offered() and asks_for() on made-up copies: python3 tools/build9.py --test"""
    assert [why_joined('f', 8, h, t) for h, t in (({'f': {4, 8}}, None), ({}, 8), ({'f': {4}}, 8), ({'f': {4}}, None), ({}, 12), ({}, None))] == ['same', 'told', 'told', 'other', 'none', 'none'], 'a reference joined by address: what explains it'
    x, g = (8, b'', [], 'f'), (8, 'f', 2, 0)
    assert vc9.numbered('?FUN_v26_005004f0@Class_v26_00500490@@UAE_NXZ') == 'v26_005004f0' and vc9.numbered('?Get@Class_00500490@@QAEHXZ') is None and not vc9.idle(), 'a name that holds an address: its row'
    assert offered(x, g, 16) == (x, g) and offered(x, None, 16) == (x, None) and offered(None, g, 16) == (None, g)
    assert offered(x, (12, 'f', 2, 0), 16) == (x, (12, 'f', 2, 0)), 'a copy of another size under the same name is kept'
    assert offered(x, (12, 'g', 2, 0), 16) == (x, None), 'a copy of another size under another name stands aside'
    assert first_size((8, 0, 0, 'f'), 12, 'g') == 8 and first_size((8, 0, 0, 'f'), 12, 'f') == 12 and first_size(None, 12, 'g') == 12, 'the first copy gives the size'
    assert offered(x, (first_size(x, 12, 'g'), 'g', 2, 0), 16) == (x, (x[0], 'g', 2, 0)), 'and so it gets the second name'
    assert offered(x, g, 7) == (None, None) and offered(None, (12, 'g', 2, 0), 8) == (None, None), 'nothing reaches over the end of the part'
    class Obj: pass
    class Img:
        d = b'\x90\xe8' + struct.pack('<i', 0x100) + b'\xc3' + bytes(9) + b'\x91\xe8' + struct.pack('<i', 0x200) + b'\xc3' + b'\xa1' + struct.pack('<I', 0x5008)
        def read(self, a, n): return self.d[a - 0x1000:a - 0x1000 + n]
        def u32(self, a): return struct.unpack('<I', self.read(a, 4))[0]
    call = lambda c: ('.text', c + b'\xe8' + bytes(4) + b'\xc3', [(2, 0, 20)], 0); o = Obj()
    o.syms = {0: ('callee', 0, 0, 0, 2), 1: ('var', 0, 0, 0, 2), 2: ('here', 0, 1, 0, 2)}
    o.secs = [call(b'\x90'), call(b'\x91'), call(b'\x92'), ('.text', b'\xa1' + struct.pack('<I', 8), [(1, 1, 6)], 0), ('.text', bytes(4), [(0, 2, 6)], 0)]
    w = Obj(); w.secs = [('.text', b'1234', [], 0), ('.text$yd', b'12345678', [], 0), ('.text$x', b'1234', [], 0), ('.bss', b'', [], 0)]; w = {7: ('f', w, {1: 0x100, 2: 0x200, 3: 0x300, 4: 0x400}, [], {})}; had = {0x300: (4, b'1234', [], '.text$x', 'f')}
    assert used(['a', 'b', 'c'], {0x5000: 'a', 0x5004: 'b', 0x5008: 'c'}, 0x1000, b'\xff\x15' + struct.pack('<I', 0x5000) + b'\xe8' + struct.pack('<i', 0x3000 - 0x100b), [(0x3000, 0x5008), (0x3006, 0x5004)]) == ['a', 'c'], 'an import of the program\'s own code, by its slot or by a call of its jump; a jump that it does not call is not its own'
    ob = coffw.Obj([], [('__imp__A@4', 0, 0, 0, 2, b''), ('_B@0', 0, 0, 0, 2, b''), ('__imp__C', 0, -1, 0, 2, b'')], flags=0).bytes()
    assert nobody(['__imp__C', '__imp__B@0', '__imp__A@4', '__imp__D'], [ob]) == ['__imp__C', '__imp__D'], 'asked for by its name or its jump\'s; who defines a name does not ask for it'
    import types; t = types.SimpleNamespace(syms={0: ('.text', 0, 1, 0, 3), 1: ('?f@@YAXXZ', 0, 1, 0x20, 2), 2: ('?g@@YAXXZ', 0, 2, 0x20, 2)}, secs=[('.text', b'12345678'), ('.text', b'1234'), ('.text$x', b'12')]); u = {0: ('f', t, {1: 0x100, 2: 0x200, 3: 0x300})}
    assert kept_functions({}, u, True) == {0x100: (8, b'12345678', [], '?f@@YAXXZ', 'f', False), 0x200: (4, b'1234', [], '?g@@YAXXZ', 'f', False)}, 'a function of an object linked as it was compiled, its pieces not'
    assert kept_functions({}, u, False) == {} == kept_functions({}, {}, True), 'but not in a file that differs, and not from an object that is not whole'
    assert list(kept_functions({0x104: (4,), 0x1fe: (2,)}, u, True)) == [0x200], 'nor over a function that is there already'
    assert with_kept(had, w, True) == {**had, 0x200: (8, b'12345678', [], '.text$yd', 'f')}, 'an exit function of an object linked as it was compiled counts though behind() could not check it'
    assert with_kept(had, w, False) == had and with_kept(had, {}, True) == had, 'but not in a file that differs, and not from an object that has a stand-in'
    assert with_kept({0x1fc: (8, b'', [], '.text$x', 'g')}, w, True)[0x1fc][0] == 8 and 0x200 not in with_kept({0x1fc: (8, b'', [], '.text$x', 'g')}, w, True), 'nothing twice'
    ask = lambda kept, drop: asks_for(Img(), {7: ('f', o, kept, drop, {})})
    assert ask({1: 0x1000}, []) == {(7, 'callee'): 0x1106}, 'the place a kept copy calls'
    assert ask({}, [('n', 2, 0x1010)]) == {(7, 'callee'): 0x1216}, 'a dropped copy with the program\'s bytes says it too'
    assert ask({}, [('n', 3, 0x1010)]) == {(7, 'callee'): 0x1010}, 'a dropped copy with other bytes: its own place'
    assert ask({1: 0x1000}, [('n', 3, 0x1010)]) == {(7, 'callee'): 0x1106} == ask({1: 0x1000}, [('n', 3, 0x1010)]), 'and never before one that says it'
    assert ask({}, [('n', 3, 0x1010), ('m', 2, 0x1010)]) == {(7, 'callee'): 0x1216}, 'in either order'
    assert ask({4: 0x1017}, []) == {(7, 'var'): 0x5000} and ask({5: 0x1000}, []) == {}, 'an address with its addend; a name of the object itself is not asked for'
    o.syms = {0: ('.text', 0, 1, 0, 3), 1: ('stat', 0, 2, 0x20, 3), 2: ('pub', 0, 3, 0x20, 2), 3: ('ask', 0, 0, 0x20, 2), 4: ('label', 8, 3, 0x20, 3)}
    assert [where_is(o, n) for n in ('stat', 'pub', 'ask', 'label', '.text')] == [2, 3, None, None, None], 'a static function has pieces too'
    s = lambda n: srcfiles.path(n)
    assert broken({s('a.cpp'): ('a.obj', '', ()), s('bink/x.asm'): (None, 'no', ())}) is None, 'every file compiles'
    with tempfile.TemporaryDirectory() as t:
        for f in ('src_a.obj', 'src_a.own.obj', 'src_ab.obj', 'src_old.obj', 'src_old.own.obj', 'other.obj', 'src_a.txt'): open(os.path.join(t, f), 'w').close()
        assert left_over(t, {}, None) == [], 'nothing was compiled: nothing is removed'
        assert left_over(t, {os.path.join(ROOT, "src", "a.cpp"): None}, lambda *x: None) == ['src_ab.obj', 'src_old.obj', 'src_old.own.obj'] and sorted(os.listdir(t)) == ['other.obj', 'src_a.obj', 'src_a.own.obj', 'src_a.txt'], 'the objects of other files go, and nothing else'
    assert 'src/' + 'a.cpp src/' + 'b.cpp ' in broken({s('b.cpp'): (None, 'no', ()), s('a.cpp'): (None, 'no', ())}) and '1 SOURCE FILE DOES' in broken({s('b.cpp'): (None, '', ())}), 'one that does not is named'
    print('build9: offered, asks_for and broken as they should be')


def values(what, *a):
    """valuecheck's words on src/ or on the compiled objects: a finished program shows nothing of values that stand in src/ instead of being read from it"""
    import valuecheck
    try: said = what(valuecheck)(*a)
    except valuecheck.Nothing as e: said = ['valuecheck read nothing: %s' % e]
    for l in said[:40]: print('!!!!!!!! ' + l)
    if len(said) > 40: print('!!!!!!!! and %d more' % (len(said) - 40))
    return len(said)


def main(argv):
    if '--test' in argv: return test()
    if '--no-src' in argv or any(a[0] != '-' for a in argv): return build(argv)
    bad = values(lambda v: v.check); r = build(argv)
    bad += values(lambda v: v.check_objects, os.path.join(ROOT, 'build', 'match-' + V), V)
    if bad: print('!!!!!!!! build9: VALUES OF THE ORIGINAL IN %d PLACES OF src/ (tools/valuecheck.py)' % bad)
    return r or int(bad > 0)


def build(argv):
    os.makedirs(os.path.join(OUT, 'obj'), exist_ok=True)
    for f in os.listdir(os.path.join(OUT, 'obj')):
        if f.endswith(('.obj', '.lib')): os.remove(os.path.join(OUT, 'obj', f))
    img = match.Image(path(V, 'restored.exe')); orig = img.d; fn = {}
    if '--no-src' not in argv: fn, _, _ = compiled([os.path.abspath(a) for a in argv if a[0] != '-'])
    # the imports' libraries, and the order in which the program's own objects asked for them
    T, libs, imp, slots = import_table(img), {}, {}, {}
    for dll, iat, L in T:
        p, names = library(dll)
        if not p:
            p, listed = os.path.join(OUT, dll[:-4].lower() + '.lib'), def_names(dll); names = {n: x[0] for n, x in listed.items()}
            if [n for n, _ in L if n not in names]: raise SystemExit('build9: %s: not in src/implib: %s' % (dll, ' '.join(n for n, _ in L if n not in names)))
            open(p, 'wb').write(coffw.make_lib(coffw.descriptors(dll, STAND_IN[dll]) + [coffw.short_import(dll, names[n], h if n[0] != '#' else int(n[1:]), listed[n][1] << 2) for n, h in L]))
        libs[dll] = p
        for k, (n, _) in enumerate(L): imp[dll, n] = slots[iat + 4 * k] = '__imp_' + names[n]
    where = {i + 4 * k: (dll, n) for dll, i, L in T for k, (n, _) in enumerate(L)}
    runs, seen, first, second = name_runs(img), set(), {}, []
    jumps = thunks(img, where, *RUNTIME); members = runtime_members(img, [libs['MSVCP90.dll'], libs['MSVCR90.dll']])
    tail = [d for d, _, b in runs if b is not None and d not in ROUND1 and d not in PROGRAM.get('front', ())]; crt = [d for d, _, _ in runs].index('MSVCR90.dll')         # (the libraries behind the game's)
    if PROGRAM.get('mfcs90'):               # (behind the front libraries' jumps stand only those that mfcs90.lib's own WinMain asks for)
        end = max(a for a, s in jumps if where[s][0] in PROGRAM['front']); natural = {where[s] for a, s in jumps if a > end}; jumps = [x for x in jumps if x[0] <= end]
        runs = [r for r in runs if r[2] is not None or not all((r[0], n) in natural for n in r[1])]
    for k, (dll, names, before) in enumerate(runs):
        if before is None or dll in PROGRAM.get('front', ()): second += [imp[dll, n] for n in names]; continue         # (asked for in the second round, by the objects of the game's library themselves: nobody())
        if dll not in ROUND1 or before or not names: first[dll] = [imp[dll, n] for n in names[:before]] if names else [imp[where[s]] for _, s in jumps if where[s][0] == dll]        # (by number: no name to see)
        if dll in ROUND1 and k > crt: second += first.pop(dll)
    if PROGRAM.get('mfcs90'):               # (two have no jump: each stands between its neighbors of the import table)
        L = first['mfc90.dll']; I = [imp['mfc90.dll', n] for n, _ in next(x[2] for x in T if x[0] == 'mfc90.dll')]
        for i, x in enumerate(I):
            if x not in L and i + 1 < len(I) and ('mfc90.dll', next(n for n, _ in next(t[2] for t in T if t[0] == 'mfc90.dll')[i:])) not in natural: L.insert(next(k for k in range(1, len(L)) if {L[k - 1], L[k]} == {I[i - 1], I[i + 1]}), x)
        L += PROGRAM['mfcs90']
    # the runtime library's own objects that the game asks for: those before the last import it asks for
    at = {imp[where[s]]: a for a, s in jumps}; last = max(at[n] for n in first['MSVCR90.dll'] if n in at)
    for dll in ('MSVCP90.dll', 'MSVCR90.dll'):
        L = first[dll]; lo, hi = min(at[n] for n in L if n in at), max(at[n] for n in L if n in at)
        for a, name in members:
            if PROGRAM and crt < [d for d, _, _ in runs].index('MSVCP90.dll'): own = 'MSVCP90.dll' if a >= at[first['MSVCP90.dll'][0]] else 'MSVCR90.dll'       # (there the two stand the other way round)
            else: own = 'MSVCP90.dll' if a < at[first['MSVCR90.dll'][0]] else 'MSVCR90.dll'
            if own != dll or a > last: continue
            L.insert(next((k for k, n in enumerate(L) if at.get(n, 0) > a), len(L)), name)
            if name == '@__security_check_cookie@4': L.insert(L.index(name) + 1, '___security_cookie')      # (its object stands before type_info's in .data; every function with /GS asks for both)
    L = first['MSVCR90.dll']; PROGRAM.get('alias', True) and L.insert(L.index('__imp___stricmp') if '__imp___stricmp' in L else len(L), ALIAS)
    L.insert(next((k for k, n in enumerate(L) if n[:7] == '__ftol2'), len(L)), FLOATS)          # (FITTED: a place where its empty parts, on 16 bytes, move nothing)
    objdir = os.path.join(OUT, 'obj'); outside = {}
    pdb = orig[orig.index(b'RSDS') + 24:].split(b'\0')[0].decode(); drive = os.path.join(OUT, 'drive_c'); os.makedirs(os.path.join(drive, *pdb[3:].split('\\')[:-1]), exist_ok=True)
    stamp = struct.unpack_from('<I', orig, pe_header(orig)[0] + 8)[0]
    res = resources(img)
    more = behind(fn, img) if fn else {}
    import data9
    L = data9.Layout(img); L.H = objmap9; C = data9.chains(L); P = data9.Placer(img, fn, more, L, getattr(behind, 'named', {})); P.sizes = {}; good, bad = data9.wholes(P, C) if fn and '--no-whole' not in argv else ({}, {})
    for (k, n), (a, m, size, whose) in sorted(P.sizes.items()): print('%s, linked whole: its copy of %s has %d bytes, the first one at %08x has %d and is %s of another object (LIKELY one function)' % (L.O[k][0], n, m, a, size, whose))
    if '--whole' in argv: good = {k: x for k, x in good.items() if L.O[k][0] in argv}
    # a library's object that asks for a name of ours where the program has a library's: one of its copies was taken for a look-alike of the program's own classes (rgseditor: MFC's)
    known = {t: n for n, t in vc9.names().items() if RUNTIME[0] <= t < RUNTIME[1]} if PROGRAM else {}
    for (k, n), t in asks_for(img, good).items() if PROGRAM else ():
        if RUNTIME[0] <= t < RUNTIME[1] and k in good and n[0] == '?' and vc9.names().get(n) != t and n[:4] != '??_E': bad[k] = (good.pop(k)[0], '%s at %08x, where the program has %s' % (n, t, known.get(t, 'a library\'s')))
    while True:
        parts = data9.cuts(L, C, {k: x[4] for k, x in good.items()})
        # bytes between two objects known exactly that are more than filling: the object behind them has more than its source gives (or one is missing): not whole
        gap = data9.between(parts, good, img)
        if not gap: break
        bad[gap[3]] = (good.pop(gap[3])[0], '%s: %d bytes at %08x beside its part belong to no object' % (gap[0], gap[2] - gap[1], gap[1]))
    own = L, parts, good
    with open(os.path.join(OUT, 'whole.tsv'), 'w') as f:
        f.write('# object\tfile\tlinked as it was compiled (whole), or why not  (tools/data9.py)\n')
        for k, r in enumerate(L.O): f.write('%s\t%s\t%s\n' % ((r[0], good[k][0], 'whole') if k in good else (r[0], *bad.get(k, ('', '')))))
    if '--quick' in argv:                   # (which objects are whole, by the same code as below; nothing is linked)
        if broken(BUILT): print(broken(BUILT))
        print('build9 --quick: %d of %d objects are whole, %d functions from src/. NOT LINKED: says nothing about IDENTICAL' % (len(good), len(L.O), len(fn))); return 1 if broken(BUILT) else 0
    for turn in range(2):
        names, start, copied, left = objects(img, fn, slots, imp, outside, more, own)
        g1 = [n for n in names if n[:3] == 'obj' and int(n[3:6]) < 200]; late = [objmap9.LATE] if objmap9.LATE else []; g2 = [n for n in names if n not in g1 + late]
        read = lambda n: (n + '.obj', open(os.path.join(objdir, n + '.obj'), 'rb').read()); spare = empty(objdir, counts(orig, [read(n)[1] for n in g1 + g2])); masm = [n[:-4] for n in spare if n[:4] == 'masm']       # (the assembler's was in the library: the order of the Rich header's entries)
        lone = nobody(used(second, slots, CODE_START, bytes(img.read(CODE_START, RUNTIME[0] - CODE_START)), jumps), [read(n)[1] for n in g1 + g2]); held = next((n for k, r in enumerate(L.O) for n in [r[0]] if n in g2 and k not in good), None)
        if lone and held:                   # (a program in work: the code that asks is still copied, and copied code has no names. The first stand-in with copied code asks, never an object that is linked whole)
            import standins; b = standins.with_names(read(held)[1], {}, [(n, 0, 0, 0) for n in second]); open(os.path.join(objdir, held + '.obj'), 'wb').write(b)
        if lone and not turn: print('IMPORTS THAT NOTHING FROM src/ ASKS FOR: %s: %s' % (' '.join(lone), 'the stand-in %s, which has copied code, asks' % held if held else 'and no object has copied code: the file will differ'))
        lack = counts(orig, [read(n)[1] for n in g1 + g2])['cpp'][1] - rows()
        if lack and not turn: print('OBJECTS: the program has %d by its Rich header (C++ and assembler), config/%s/objects.tsv has %d: %s' % (rows() + lack, V, rows(), '%d not known, EMPTY stand-ins in their place' % lack if lack > 0 else '%d TOO MANY' % -lack))
        wanted = asks([n for d in ROUND1 for n in first.get(d, [])] + ([SHARED[1][2]] if not PROGRAM.get('ids last') else []) + [start[n] for n in g2] + ['_' + n for n in masm] + [n for d in tail for n in first[d]])
        open(os.path.join(objdir, 'game.lib'), 'wb').write(coffw.make_lib([read(n) for n in g2 + masm]))
        open(os.path.join(objdir, 'late.lib'), 'wb').write(coffw.make_lib([read(n) for n in late]))         # (searched before the game's library, which asks for it: so it comes in the second round. WHERE it was is NOT KNOWN)
        ids = [win(dx('dxguid.lib'))]
        order = [n for n in spare if n[:4] != 'masm'] + [n + '.obj' for n in g1] + [win(libs[d]) for d in ROUND1 if d in libs]
        if PROGRAM: order[sum(n[:4] != 'masm' for n in spare) + len(g1):0] = ids * PROGRAM.get('ids front', 0) + [win(libs[d]) for d in PROGRAM['front']] + ids * PROGRAM['ids last'] * (not PROGRAM.get('ids front'))
        if PROGRAM: order += ['late.lib'] * bool(late) + ids * (not PROGRAM['ids last']) + [win(os.path.join(SDK(), IDS))] * bool(PROGRAM['ids']) + ['game.lib'] + [x for d in tail for x in [win(libs[d])] + [win(MFC('mfcs90.lib'))] * (d == 'mfc90.dll' and 'mfcs90' in PROGRAM)] + res
        else: order += ['late.lib', *ids, win(os.path.join(SDK(), IDS)), 'game.lib'] + [win(libs[d]) for d in tail] + res
        for f in (EXE, STEM + '.map'):
            if os.path.exists(os.path.join(objdir, f)): os.remove(os.path.join(objdir, f))
        shutil.rmtree(drive); os.makedirs(os.path.join(drive, *pdb[3:].split('\\')[:-1]))
        open(os.path.join(objdir, 'link.rsp'), 'w').write('\n'.join(['/SUBSYSTEM:' + PROGRAM.get('subsystem', 'WINDOWS'), '/MACHINE:X86', '/DYNAMICBASE:NO', '/NXCOMPAT:NO', '/OPT:NOREF', '/OPT:NOICF', '/INCREMENTAL:NO', '/NODEFAULTLIB', '/DEBUG', '/PDB:' + ('"%s"' % pdb if ' ' in pdb else pdb),
                                                            '/MANIFEST', '/MAP:' + STEM + '.map', '/OUT:' + EXE] + wanted + ['"%s"' % x for x in order]) + '\n')
        code, text = link(['@link.rsp'], objdir, clock=stamp, folders={'C': drive})
        open(os.path.join(OUT, 'link.log'), 'w').write(text)
        if code: raise SystemExit('%s\nbuild9: LINK failed (%d)' % (text[:3000], code))
        if text: print(text[:1000])
        m = read_map(os.path.join(objdir, STEM + '.map')); outside = {t: m[t] for t in left if t in m}
        if '--once' in argv: break
    return finish(argv, img, fn, copied, left, outside, more, good)


MANIFEST = 24


def has_resources(img):
    """False for a program with nothing in its .rsrc but the manifest (gplbcc)"""
    d = img.d; pe, opt, st = pe_header(d); n = struct.unpack_from('<H', d, pe + 6)[0]; rp = struct.unpack_from('<I', d, st + 40 * (n - 1) + 20)[0]; a, b = struct.unpack_from('<HH', d, rp + 12)
    return (a + b, struct.unpack_from('<I', d, rp + 16)[0]) != (1, MANIFEST)


def resources(img):
    """the .res of config/1.5.2.28-gog/MajestyHD.rc in build's obj folder, held against the program's (all but the manifest)"""
    if not has_resources(img): return []
    if PROGRAM.get('own rc'): import rescomp9; open(os.path.join(OUT, 'obj', V + '.res'), 'wb').write(rescomp9.make(bytes(img.d), os.path.join(ROOT, 'build', 'gen', V, 'rc'))); return [V + '.res']
    import rescomp
    folder = os.path.join(ROOT, 'build', 'gen', V, 'rc'); os.makedirs(folder, exist_ok=True); p = os.path.join(OUT, 'obj', 'MajestyHD.res')
    coffw.write_res(img.d, img.read, p); copied = open(p, 'rb').read(); rescomp.values(copied, folder)
    res = rescomp.compile_script(os.path.join(ROOT, 'config', v9.GOG, 'MajestyHD.rc'), folder); want = [r for r in rescomp.resources(copied) if r[0] != MANIFEST]
    if sorted(rescomp.resources(res)) != sorted(want): raise SystemExit('build9: the resources of the script are not the program\'s: %s' % [r[:3] for r in want if r not in rescomp.resources(res)])
    open(p, 'wb').write(res); return ['MajestyHD.res']


def with_manifest(d, text):
    """program D as mt.exe leaves it with the manifest TEXT as a resource more: Windows' UpdateResource writes the whole section anew (types in order, each entry with
    code page 1252, data at multiples of 4) and fills what is left of the file's block with PADDINGXX. The header's size of initialized data becomes the sum of the sections' sizes in the file (LINK has their sizes in memory). OUR OWN stand-in for mt.exe, made after what the program shows"""
    d = bytearray(d); pe, opt, st = pe_header(d); n = struct.unpack_from('<H', d, pe + 6)[0]; s = st + 40 * (n - 1); vs, va, rs, rp = struct.unpack_from('<4I', d, s + 8); have = {}
    if d[s:s + 5] != b'.rsrc' and PROGRAM:              # (a program without resources: the section is new)
        k = lambda x, y: x + y - 1 & ~(y - 1); va, rp, n = k(va + vs, 4096), k(rp + rs, 512), n + 1; s += 40; d = d[:rp] + bytes(max(0, rp - len(d)))
        struct.pack_into('<8s8I', d, s, b'.rsrc', 0, va, 0, rp, 0, 0, 0, RDATA); struct.pack_into('<H', d, pe + 6, n); struct.pack_into('<II', d, opt + 96 + 16, va, 0)
        d[rp:] = bytes(16)
    elif d[s:s + 5] != b'.rsrc': raise SystemExit('build9: .rsrc is not the last section')
    def walk(off, key):
        a, b = struct.unpack_from('<HH', d, rp + off + 12)
        for k in range(a + b):
            i, t = struct.unpack_from('<II', d, rp + off + 16 + 8 * k)
            if t >> 31: walk(t & 0x7fffffff, key + (i,))
            else: q, z = struct.unpack_from('<II', d, rp + t); have[key + (i,)] = bytes(d[rp + q - va:rp + q - va + z])
    d[rp:] and walk(0, ()); have[MANIFEST, 1, 1033] = text; keys = sorted(have); types = sorted({k[0] for k in keys})
    if len(types) != len(keys): raise SystemExit('build9: two resources of one type')
    node = lambda entries: struct.pack('<IIHHHH', 0, 0, 4, 0, 0, len(entries)) + b''.join(struct.pack('<II', *e) for e in entries)
    m = len(keys); l1 = 16 + 8 * m; l2 = l1 + 24 * m; l3 = l2 + 24 * m; at = l3 + 16 * m; fill = b'PADDINGXXPADDING'; entries = body = b''
    head = node([(k[0], 0x80000000 | l1 + 24 * i) for i, k in enumerate(keys)]) + b''.join(node([(k[1], 0x80000000 | l2 + 24 * i)]) for i, k in enumerate(keys)) + b''.join(node([(k[2], l3 + 16 * i)]) for i, k in enumerate(keys))
    for k in keys: entries += struct.pack('<4I', va + at + len(body), len(have[k]), 1252, 0); body += have[k] + fill[:-len(have[k]) % 4]
    new = head + entries + body; size = len(new) + 511 & ~511; new, used = new + (fill * (size // 16 + 1))[:size - len(new)], len(new)
    struct.pack_into('<4I', d, s + 8, used, va, size, rp); struct.pack_into('<I', d, opt + 96 + 20, used)
    struct.pack_into('<I', d, opt + 8, sum(struct.unpack_from('<I', d, st + 40 * k + 16)[0] for k in range(n) if d[st + 40 * k + 36] & 0x40)); struct.pack_into('<I', d, opt + 56, va + used + 4095 & ~4095)
    return d[:rp] + new


def mt_form(text):
    """LINK's manifest as mt.exe writes it into a program: no XML declaration, double quotation marks, no empty elements in the short form, no line end at the end"""
    text = re.sub(rb'^<\?xml[^>]*>\s*', b'', text).rstrip()
    return re.sub(rb'<[^<>]*>', lambda m: re.sub(rb'^<(\w+)(.*?)\s*/>$', rb'<\1\2></\1>', m.group(0).replace(b"'", b'"'), flags=re.S), text)


def checksum(d):
    """d with its check sum (IMAGEHLP's)"""
    at = pe_header(d)[1] + 64; struct.pack_into('<I', d, at, 0); b = bytes(d) + b'\0' * (len(d) % 2)
    s = sum(struct.unpack('<%dH' % (len(b) // 2), b))
    while s >> 16: s = (s & 0xffff) + (s >> 16)
    struct.pack_into('<I', d, at, s + len(d)); return d


def why_joined(name, t, has, told):
    """a reference to NAME that was joined by address T: does the source explain it? 'same': LINK's map has NAME there too (HAS {name: addresses}); 'told': no object gives the name, but its own address, an AT line or names.txt
    (TOLD: that place) leads there; 'other': an object gives it at another address; 'none': nothing explains it"""
    return 'same' if t in has.get(name, ()) else 'told' if told == t else 'other' if name in has else 'none'


def map_names(path):
    """{name: addresses} of LINK's map, all of its public names"""
    has = collections.defaultdict(set)
    for l in open(path, encoding='latin-1'):
        m = re.match(r'\s[0-9a-f]{4}:[0-9a-f]{8}\s+(\S+)\s+([0-9a-f]{8}) ', l)
        if m: has[m.group(1)].add(int(m.group(2), 16))
    return has


def unexplained(img, whole, rows):
    """writes unexplained.tsv and returns its line for the log: the references of objects linked as they were compiled that reach their place only by the address that the PROGRAM has there, because no name in src/ explains it.
    The code around them is compiled; where they point is taken from the program"""
    has = map_names(os.path.join(OUT, 'obj', STEM + '.map')); there = collections.defaultdict(list)
    for n, A in has.items():
        if n[:4] != '_at_': [there[a].append(n) for a in A]
    places, known, of = versrc.Places(V), vc9.names(), {srcfiles.obj(f): f for f in match.sources(V)}
    kinds, L, ids = collections.Counter(), [], {n: a for a, _, n in SHARED[1:]}
    for k in sorted(whole):
        f, o, kept, *_ = whole[k]; J = objects.joined.get(k)
        if not J: continue
        src = of.get(f); own = match.own_lines(src, V, places) if src and not src.endswith('.asm') else {}
        for s, a in sorted(kept.items(), key=lambda x: x[1]):
            inside = sorted((v, n) for n, v, sec, _, cl in o.syms.values() if sec == s and cl in (2, 3) and n[0] != '.')
            for off, si, typ in o.secs[s - 1][2]:
                n = o.syms[si][0]
                if n not in J: continue
                t = ids[J[n]] if J[n] in ids else int(J[n][4:], 16); m = match.ADDR_NAME.search(n) or match.MEMBER_NAME.search(n)
                w = why_joined(n, t, has, own.get(n) or known.get(n) or (places(int(m.group(1), 16), m.group(2)) if m else None)); kinds[w] += 1
                if w in ('other', 'none'): L.append((rows[k][0], a + off, next((x for v, x in reversed(inside) if v <= off), ''), srcfiles.below(src, ROOT) if src else f, n, t, 'an object gives the name at ' + ' '.join('%08x' % x for x in sorted(has[n])) if w == 'other' else 'nothing gives the name'))
    per = collections.Counter(x[0] for x in L)
    with open(os.path.join(OUT, 'unexplained.tsv'), 'w') as g:
        g.write('# references of objects linked as they were compiled whose place is the program\'s, because no name in src/ explains it  (tools/build9.py)\n# by object: %s\n' % (', '.join('%s %d' % x for x in per.most_common()) or 'none'))
        g.write('# address of the reference\tobject\tin the function or table\tfile\tthe name that src/ uses\tthe address that the program has\twhy\tthe names that LINK\'s map has at that address\n')
        for ob, a, fun, src, n, t, why in sorted(L, key=lambda x: x[1]): g.write('%08x\t%s\t%s\t%s\t%s\t%08x\t%s\t%s\n' % (a, ob, fun, src, n, t, why, ' '.join(sorted(there[t]))))
    return ('UNEXPLAINED: %d references (%d names) in %d functions and tables of %d objects take their place from the program: no name in src/ explains it (build/link-%s/unexplained.tsv). Joined by address and explained: %d by LINK\'s own names, %d by an address or a table'
            % (len(L), len({x[4] for x in L}), len({(x[0], x[2]) for x in L}), len(per), V, kinds['same'], kinds['told']))


def with_kept(more, whole, identical):
    """MORE (behind()'s) and the exception pieces, initializers and exit functions of the objects in WHOLE that LINK took as they were compiled: in an IDENTICAL file they are right where they
    stand, also when behind() cannot check them because a name they refer to has no address (0074cbe0: a variable of one function). In a file that differs that is not known, and nothing is added"""
    import bisect; more = dict(more); have = sorted((a, a + x[0]) for a, x in more.items())
    for f, o, kept, *_ in whole.values() if identical else ():
        for s, a in kept.items():
            name, data = o.secs[s - 1][:2]; i = bisect.bisect_right(have, (a, 1 << 32))
            if name in ('.text$x', '.text$yc', '.text$yd') and data and not (i and have[i - 1][1] > a) and not (i < len(have) and have[i][0] < a + len(data)): more[a] = (len(data), data, [], name, f)
    return more


def kept_functions(fn, whole, identical):
    """the functions of the objects in WHOLE that LINK took as they were compiled and FN (compiled()'s) has not, in its form: match.compare() found no proof for a name in them (a function marked for another
    program only, a table that no list names). In an IDENTICAL file the bytes, and the length that the compiler gave the function, are right where LINK put it, over every piece that code_map.txt makes of it; in a file that
    differs that is not known, and nothing is added. What no name in src/ explains, unexplained() says for these too"""
    import bisect; have = sorted((a, a + x[0]) for a, x in fn.items()); out = {}
    for f, o, kept, *_ in whole.values() if identical else ():
        sym = {x[2]: x[0] for x in o.syms.values() if x[2] > 0 and x[1] == 0 and x[3] & 0x20}
        for s, a in kept.items():
            name, data = o.secs[s - 1][:2]; i = bisect.bisect_right(have, (a, 1 << 32))
            if name == '.text' and data and s in sym and not (i and have[i - 1][1] > a) and not (i < len(have) and have[i][0] < a + len(data)): out[a] = (len(data), data, [], sym[s], f, False)
    return out


def finish(argv, img, fn, copied, left, outside, more={}, whole={}):
    orig = img.d; objdir = os.path.join(OUT, 'obj'); new = bytearray(open(os.path.join(objdir, EXE), 'rb').read()); said = []
    pe, opt, st = pe_header(new); secs = [struct.unpack_from('<4I', new, st + 40 * i + 8) for i in range(struct.unpack_from('<H', new, pe + 6)[0])]
    # the program database's identity: a number LINK draws at random when it makes one, and how many links have written it
    a, b = new.index(b'RSDS'), orig.index(b'RSDS'); new[a + 4:a + 24] = orig[b + 4:b + 24]
    text = open(os.path.join(objdir, EXE + '.manifest'), 'rb').read(); text = mt_form(text)
    if PROGRAM.get('own rc'): import rescomp9; text = rescomp9.manifest(text, os.path.join(ROOT, 'build', 'gen', V, 'rc'))          # (mt.exe joined LINK's manifest with another file, which has a description and the common controls)
    import resfile9; new = checksum((resfile9.with_manifest if PROGRAM.get('own rc') else with_manifest)(new, text)); open(os.path.join(OUT, EXE), 'wb').write(new)
    if secs[:3] != img.secs[:3]: print('sections: LINK has %s\n    the original %s' % (secs, img.secs))
    A, B = rich(new), rich(orig)
    if A != B: print('Rich header: (tool, build): objects here, in the original: ' + ', '.join('%d/%d: %d, %d' % (*k, A.get(k, 0), B.get(k, 0)) for k in sorted(set(A) | set(B)) if A.get(k) != B.get(k)))
    if import_table(match.Image(os.path.join(OUT, EXE))) != import_table(img): print('import tables: other entries than the original')
    runs = []; n = max(len(new), len(orig)); i = 0
    if bytes(new) != orig:
        bad = [i for i in range(n) if i >= len(new) or i >= len(orig) or new[i] != orig[i]]
        for i in bad:
            if runs and i - runs[-1][1] < 16: runs[-1][1] = i; runs[-1][2] += 1
            else: runs.append([i, i, 1])
        names = ('.text', '.rdata', '.data', '.rsrc')
        def addr(i): return next(('%s %08x' % (nm, 0x400000 + s[1] + i - s[3]) for nm, s in zip(names, img.secs) if s[3] <= i < s[3] + s[2]), 'header')
        print('%d bytes differ in %d places:' % (len(bad), len(runs)))
        for a, b, c in runs[:25]: print('   file %06x..%06x %s: %d bytes: %s, original %s' % (a, b, addr(a), c, bytes(new[a:min(b + 1, a + 16)]).hex(), orig[a:min(b + 1, a + 16)].hex()))
    print('left as numbers: %d addresses in the libraries\' part that no public name of LINK\'s map has: %s' % (len([t for t in left if t not in outside]), ' '.join('%08x' % t for t in sorted(left) if t not in outside)[:200]))
    print('copied: ' + ', '.join('%s %d' % x for x in copied.items()))
    late = kept_functions(fn, whole, not runs); fn = {**fn, **late}
    if late: print('functions of whole objects with a name that nothing else proves: %d (%s)' % (len(late), ' '.join('%08x' % a for a in sorted(late)[:12]) + ' ...' * (len(late) > 12)))
    with open(os.path.join(OUT, 'compiled.tsv'), 'w') as f:
        f.write('# address\tbytes\tsymbol\tfile\tmarked\n')
        for a, (n, _, _, sym, src, mk) in sorted(fn.items()): f.write('%08x\t%d\t%s\t%s\t%s\n' % (a, n, sym, src, 'marked' if mk else ''))
    more = with_kept(more, whole, not runs)
    with open(os.path.join(OUT, 'behind.tsv'), 'w') as f:
        f.write('# address\tbytes\tsection\tfile\n')
        for a, (n, _, _, name, src) in sorted(more.items()): f.write('%08x\t%d\t%s\t%s\n' % (a, n, name, src))
    with open(os.path.join(OUT, 'named.tsv'), 'w') as f:
        f.write('# name\taddress, by the tables and exception pieces that refer to it (behind())\n')
        for n, a in sorted(getattr(behind, 'named', {}).items()): f.write('%s\t%08x\n' % (n, a))
    kinds = collections.Counter(); size = collections.Counter()
    for x in more.values(): kinds[x[3]] += 1; size[x[3]] += x[0]
    print('from src/ besides the functions: ' + ', '.join('%s %d sections, %d bytes' % (k, kinds[k], size[k]) for k in sorted(kinds)))
    mk = sum(1 for f in fn.values() if f[5]); C = sum(f[0] for f in fn.values()); R = [t for f in fn.values() for _, t, _, _ in f[2]]
    for n, x, y in vc9.idle(): print('names.txt: no effect: %s at %08x; addresses.tsv has %08x for its number' % (n, x, y))
    print('objects linked as they were compiled: %d' % sum(l.endswith('\twhole\n') for l in open(os.path.join(OUT, 'whole.tsv'))))
    print('build9: %s: %s: SHA-256 %s; %d functions from src/ (%d marked, %d others), %d bytes of code (%.2f%% of .text), %d of their %d relocations filled in by LINK'
          % (V, 'IDENTICAL' if not runs else 'DIFFERENT', hashlib.sha256(new).hexdigest()[:16], len(fn), mk, len(fn) - mk, C, 100 * C / img.secs[0][0], sum(t not in left or t in outside for t in R), len(R)))
    if whole: import data9; print(unexplained(img, whole, data9.Layout(img).O))
    if broken(BUILT): print(broken(BUILT))
    return 1 if runs or broken(BUILT) else 0


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))
