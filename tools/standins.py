#!/usr/bin/env python3
"""Stand-in objects for the whole-program link of 1.0.0.4 (or --version V), made at build time from the target's own bytes (COPIED;
written only to build/, which git ignores). Nothing here holds game bytes, names or text.

    python3 tools/standins.py EXE IMPORTS_TSV OUTDIR [--bss-lib N] [--libs LIB,...] [--oldnames OLDNAMES.LIB]
                              [--pull-order] [--no-pull-thunks] [--guid-lib LIB] [--compiled FILE] [--version V]

What it writes (OUTDIR):
- objNNN.obj, one per row of config/V/objects.tsv, with the edges config/V/sources.tsv has (object_rows): the object's code from code_start to code_end (its padding
  included) as one .text section, 16-byte aligned, with a relocation for every address field found in it.
- xdata.obj: the .text$x funclets (from objects.tsv's note: 00600640 to the end of .text) as one .text$x section.
- data.obj: the game's part of .rdata and .data as runs between the parts LINK or the runtime library make (import
  tables, debug directory, library data, the C initializer table), each run its own section (1-byte aligned), with
  a relocation for every 4-byte value that is an address (strings and padding are not searched); the .bss (all of it
  but --bss-lib N bytes, the runtime library's own, measured from a link's map).
- data0.obj (--guid-lib): the game's .rdata before the constants library's block, for the command line; that block
  is left out of the stand-ins (the real library is linked) and references into it use the library's names.
- pull.txt (--pull-order): one name per runtime library member, in the order the original's layout shows the members were taken (write_pull).
  data0, data and xdata carry the game's C++ @comp.id as STAND-INS (see write() and tools/build.py).
- crtNNN: each object's entries of the C++ initializer table (.CRT$XCU), in objNNN.obj itself.
- With --compiled (tools/build.py): the functions compiled from src/ that tools/match.py found to match, each with its
  exception funclets and tables, cut into these stand-ins at their places (compiled_split, compiled_relocs): their
  bytes and relocations are the compiled object's, not copied. compiled.tsv lists every compiled section linked and
  every function left to its stand-ins with the reason; compiled_pieces.json is the same for tools/build.py's check
  after the link; compiled_renamed.tsv lists the source's names for places the link knows by another name.
- order.txt: the objects in link order (12 objects after the runtime library: their place on LINK's command line
  is marked by the line @LIBS). stats.txt: counts.
Address fields: code is disassembled function by function (config/1.0.0.4/code_map.txt, capstone): every 4-byte
displacement or immediate that falls in the image, and every rel32 call or jump that leaves its object. 4-byte
"unknown" items in code (switch tables) and data words are taken when their value falls in the image. A field gets
a symbol at its target: _a_<address> in the stand-in that holds the target, the runtime library's own name (with the
offset written in the field) when the target is the library's (code_map/data_map kind library), __imp_<name> for an
import slot, the import's own name for a jump thunk. Fields whose target is none of these stay as they are (counted
in stats.txt: they are right only while everything sits at its original address).
UNCHECKED: a data word that happens to look like an address is taken as one (right while the layout is the original's)."""
import bisect, json, os, re, struct, sys, zlib
from collections import defaultdict
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import coffw, srcfiles

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
VER = '1.0.0.4'                         # set_version changes it and the constants below, which are 1.0.0.4's
CFG = os.path.join(ROOT, 'config', VER)
BASE = 0x400000
LIB_CODE = (0x5e1930, 0x5f87c0)         # objects.tsv: obj549's end, obj550's start: the runtime library
GAME_COMP = 11 << 16 | 8447            # @comp.id of SP3's C++ compiler, C2 12.00.8447 (the Rich header's 11/8447)
CONST_IDS = []                          # the Gold programs: [name, start, end] of a library's object of ids (.rdata after the late objects),
                                        # compiled from src/amstrmid (tools/build.py make_ids, --ids-lib)
CONST_LIBS = []                         # 1.5.1.2: rows [library, start, end] of .rdata that Microsoft's libraries of ids fill, in LINK's order
                                        # (the DirectX SDK of link.json DX_SDK; --const-lib)
OBJECT_COMPS = []                       # later versions: [first object, last, @comp.id] of objects of another compiler
THUNKS_START = 0x6005d0                 # objects.tsv: obj561's end: the import thunks, then .text$x
XDATA_START = 0x600640
CRT_TABLE = (0x63d000, 0x63eea4)        # objects.tsv: the C++ initializer table
CRT_END = 0x63eee0                      # data_map: the runtime library's other initializer lists end here
TEXT_CH, XTEXT_CH = 0x60500020, 0x60500020
RDATA_CH, DATA_CH, BSS_CH, CRT_CH = 0x40100040, 0xc0100040, 0xc0100080, 0xc0300040
DIR32, REL32 = 6, 20
# The original's data, measured on 1.0.0.4 (addresses only): the section groups of .rdata (the C++ type information
# .rdata$r from the first class hierarchy descriptor, the exception tables .xdata$x from the first function
# information block; tools/libmatch.py walk and the data map), and the runtime library's own blocks in them (from the
# last word of the object before to the first word of the 12 late objects; LINK brings these from the libraries).
SUBSECTIONS = [(0x61fa78, 0x6243e8, '.rdata$r'), (0x6243e8, 0x63b280, '.xdata$x')]
LIB_BLOCKS = [(0x61e668, 0x61f910, '.rdata'), (0x6238c0, 0x6243e8, '.rdata$r'), (0x63a378, 0x63b1a0, '.xdata$x'), (0x651f70, 0x653da0, '.data')]
# (.data: with LINK's fill to the 16-byte boundary that strchr.obj, the library's last member, asks for with its empty .data)
LATE_DATA_OBJ = 'obj550'
# the runtime library's funclets in .text$x and its function information blocks in .xdata$x (PROVEN by reference: the
# library code's handler stubs are 00612f84..006138db and load 0063a378..0063b178; the game's last stub, 00612f08, ends
# at 00612f12, its last block's unwind map at 0063a378)
LIB_FUNCLETS = (0x612f12, 0x6138f0)
# .bss: the game's objects, then the library's .bss, then the 12 late objects (their ios_var bytes 007018f9..0070193d,
# config objects.tsv), then COMMON variables (LINK puts them last). BSS_GAME_END: where the library's part starts
# (0: unknown, the old rule with --bss-lib is used)
# where the variables without bytes start: before the end of the section's bytes in the file, which LINK rounds up
# (MEASURED: the last byte that is not zero is 006540ca, the end of the late objects' last string at 006540cb; the
# first object's first variable is at 006540d0, and the variables from there on follow the objects' order)
BSS_START = 0x6540d0
BSS_GAME_END = 0x701068      # PROVEN by reference: the game's code reaches up to 00701065, the library's from 00701068
LATE_BSS = (0x7018f8, 0x70193e)
# One byte that the game's objects use, after the late objects' variables and before the runtime library's other COMMON
# variables (which LINK puts last). It is the library's own COMMON variable at that address (the library's code uses
# it too: its name is read from the library's objects through that code's relocations, never written here; in SP3's
# LIBCPMT it is the "already constructed" flag of a locale facet's id, which <xlocale> declares in every file that
# includes it, so each game object that uses it has it as a COMMON variable of the same name). LIKELY: with the
# library's name it lands at the original's address and the library's next COMMON variables do too; under a name of the
# game's own the library's copy took a second place (measured, 16 bytes of the library's code differed).
GAME_COMMON = {0x70193e: 1}
COMMON_SYMS = {}        # name: size, filled by main
# runtime library members without code, and the member each is taken before (MEASURED on the original: each one's
# data stands between the data of the members that have code on both sides (tested with planted faults). The day
# and month names of timeset.obj, 0061f894, stand before tzset.obj's "TZ", 0061f8dc; ctype.obj's table, 006529a8,
# after setlocal.obj's data and before dosmap.obj's, 00652bb8; nlsdata1.obj, 00652d20, after dosmap.obj's and before
# ioinit.obj's, 00652d30; cmiscdat.obj, 00652d78, after output.obj's, 00652d70, and before heapinit.obj's, 00652d90).
# The same for members that have only variables without bytes, by their place in the library's .bss: nlsdata2.obj,
# 00701644, after setlocal.obj's and before unhandld.obj's, 00701664; _newmode.obj, 0070166c, after a_map.obj's and
# before handler.obj's, 00701670; nlsdata3.obj, 007017a4, after initctyp.obj's and before getqloc.obj's, 007017c8;
# txtmode.obj, 007017ec, after getqloc.obj's and before a_str.obj's, 007017f0; ncommode.obj, 007017f4, after a_str.obj's
# and before mbctype.obj's, 007017f8.
# Where between its two neighbors with data each one was taken is NOT shown by the layout: the last place is used.
# constpow.obj and days.obj, 00653d2c, have the library's last data and were taken before strchr.obj, its last code (assembler, with an empty .data
# that asks for 16 bytes): only so does the next object's data start on a 16-byte boundary, 00653da0. The later versions'
# link.json has the same (LIB_DATA_ALIGN); in 1.0.0.28 there is no such fill, so they came last there.
PULL_BEFORE = {('LIBCMT', 'timeset.obj'): 'tzset.obj', ('LIBCMT', 'ctype.obj'): 'dosmap.obj',
               ('LIBCMT', 'nlsdata1.obj'): 'close.obj', ('LIBCMT', 'cmiscdat.obj'): 'fp8.obj',
               ('LIBCMT', 'nlsdata2.obj'): 'unhandld.obj', ('LIBCMT', '_newmode.obj'): 'handler.obj',
               ('LIBCMT', 'nlsdata3.obj'): 'getqloc.obj', ('LIBCMT', 'txtmode.obj'): 'a_str.obj',
               ('LIBCMT', 'ncommode.obj'): 'mbctype.obj',
               ('LIBCMT', 'constpow.obj'): 'strchr.obj', ('LIBCMT', 'days.obj'): 'strchr.obj'}
# runtime library functions the code map leaves unnamed (its matcher did not match them), named by reading their code:
# operator delete (calls free), operator new (calls _nh_malloc with 1), _purecall (_amsg_exit 25), atoi (calls atol)
# game functions the runtime library calls by name: WinMain (called by WinMainCRTStartup at 005e9769)
# inline functions the runtime library's members also carry as COMDATs: LINK kept the game's copy (the first) and
# dropped the library's. Placement delete, 004060d0: LIKELY (a one-byte function, the library's copy is missing from
# the original's library block, 78 unwind funclets call it). The do-nothing function that the library registers for
# one locale facet's id, 004034a0: PROVEN by reference (four initializers of the library's stream members push
# 004034a0, a one-byte function in the third game object, where the library's own objects name that function; the
# one-byte function the original has at 005e2b41 is the next facet's, which the game does not have: its flag byte is
# the library's alone too, see GAME_COMMON).
GAME_COMDATS = {0x4060d0: '??3@YAXPAX0@Z', 0x4034a0: '?id@?$ctype@G@std@@$E'}
GAME_NAMES = {0x4b9120: '_WinMain@16', **GAME_COMDATS}
# the library matcher cannot tell a function from its wide-character twin (same bytes, other call targets); the game
# calls the narrow ones (it imports no wide file functions): the names used for the game's references
TWINS = {'__wfopen': '_fopen', '_wcstoul': '_strtoul'}
LIB_NAMES = {0x5e1930: '??3@YAXPAX@Z', 0x5e8250: '??2@YAPAXI@Z', 0x5e8656: '__purecall', 0x5e9c27: '_atoi'}

# AutoMenu (link.json "PLAIN"): one group of objects on the command line, nothing of the program's own after the runtime library.
# LATE_DATA_OBJ is then a name that sorts after every object's, and nothing is put there (the Sound Editor, PLAIN too, has three late objects)
PLAIN = False
SAME_OBJECT = []        # PLAIN: [[object, its second part], ...]: LINK took the second part right after the first, as one object
ENGINE_LIB = None
OWN_LIB = None
DROPPED_NAMES = {}      # PLAIN: {object: [[name, the name it stands before or null], ...]}: library names a dropped function of it had
COPY_ORDER = []         # FITTED, PLAIN: [[object, function, the function of the object it stands before], ...]: functions without a place in the program
                        # (nothing refers to them, or LINK folded them into an equal one), moved in their objects so that LINK's choice among
                        # equal functions, which follows from the order of all, is the original's
DROPPED_FUNCS = []      # FITTED, PLAIN: [[object, the function it stands before, size, relocations], ...]: made-up functions that LINK drops, for the same
                        # end where moves do not reach it: only automenu-original, whose list has another length than ours
COPIES_TOLD = False     # PLAIN: LINK is told every copy though COPY_ORDER or DROPPED_FUNCS is there: they leave some classes of the program's own wrong
FOLD_LIST = bool(os.environ.get('MAJESTY_FOLD_LIST'))     # for a search: the objects as the compiler wrote them
WHOLE_TOLD = []         # PLAIN: objects linked whole although tools/objdata.py cannot place or cut all of their data by itself: the finished program is the check
CUTS_TOLD = []          # PLAIN: (section, address, object): the object's part of the section starts there; tools/objdata.py cannot see it from the program
RDATA_FIRST = None      # PLAIN: where the objects' part of .rdata starts, right behind the import slots (tools/objdata.py)
OWN_NAMES = {}          # PLAIN: a name one file calls a function by: the name of the object that has it

NO_ALIAS = ()           # 1.5.1.2: runtime functions the game calls by their own name, not OLDNAMES' (one alias object fewer in the Rich header)

CONST_1004 = {'NO_ALIAS': NO_ALIAS, **{k: globals()[k] for k in ('LIB_CODE', 'GAME_COMP', 'OBJECT_COMPS', 'CONST_IDS', 'CONST_LIBS', 'THUNKS_START', 'XDATA_START', 'CRT_TABLE', 'CRT_END', 'SUBSECTIONS', 'LIB_BLOCKS',
              'LATE_DATA_OBJ', 'LIB_FUNCLETS', 'BSS_START', 'BSS_GAME_END', 'LATE_BSS', 'GAME_COMMON', 'GAME_COMDATS',
              'GAME_NAMES', 'LIB_NAMES', 'PULL_BEFORE')}}


def set_version(ver):
    """use another version's config folder and the places in its link.json for the constants above"""
    global VER, CFG
    if ver == VER:
        return
    import json
    VER, CFG = ver, os.path.join(ROOT, 'config', ver)
    num = lambda x: int(x, 16) if isinstance(x, str) and len(x) == 8 and set(x) <= set('0123456789abcdef') else x
    deep = lambda x: tuple(deep(y) for y in x) if isinstance(x, list) else num(x)
    for k, x in json.load(open(os.path.join(CFG, 'link.json'))).items():
        if k == 'PULL_BEFORE':
            globals()[k] = {**CONST_1004[k], **{tuple(a.split(':')): b for a, b in x.items()}}      # besides 1.0.0.4's
        elif k in ('PLAIN', 'ENGINE_LIB', 'OWN_LIB', 'SAME_OBJECT', 'OWN_NAMES', 'DROPPED_NAMES', 'COPY_ORDER', 'COPIES_TOLD', 'DROPPED_FUNCS', 'RDATA_FIRST', 'WHOLE_TOLD', 'CUTS_TOLD'):
            globals()[k] = num(x)
        elif k in CONST_1004:
            globals()[k] = {int(a, 16): b for a, b in x.items()} if isinstance(x, dict) else deep(x)
    if FOLD_LIST:
        globals().update(COPY_ORDER=[], COPIES_TOLD=False, DROPPED_FUNCS=[])


def const_libs(img, paths):
    """CONST_LIBS as [(start, end, {offset: public name})], PROVEN by the bytes: the .rdata sections of each library's objects (PATHS:
    library name to file), in the library's order, are the original's bytes from start to end. Each id is a COMDAT any copy of which
    will do, so one that an earlier library of the rows already gave is not there again."""
    import libmatch
    out, seen = [], set()
    for lib, a, b in CONST_LIBS:
        blob, names = b'', {}
        for m, body in libmatch.members(paths[lib]):
            if body[:4] == b'\0\0\xff\xff':
                continue
            secs, syms = coffw.read_obj(body)
            for k, x in enumerate(secs, 1):
                if x[0] != '.rdata':
                    continue
                name = next(y[0] for y in syms if y[2] == k and y[4] == 2)
                if name not in seen:
                    seen.add(name)
                    names[len(blob)] = name
                    blob += bytes(x[1])
        if blob != img.at(a, b - a):
            raise SystemExit('standins: %s (%s) does not hold the bytes %08x..%08x of the original' % (lib, paths[lib], a, b))
        out.append((a, b, names))
    return out


IMPORT_ORDER = {}
BRINGS = defaultdict(list)     # PLAIN: names of the runtime library an object's code asks for without an address field
NO_ID = set()           # the assembler's objects (objects.tsv's note)


def object_rows(ver=None):
    """the rows of config/V/objects.tsv, with the edge between two objects where config/V/sources.tsv has it: that file's edges
    come from the source files' own functions, objects.tsv's from the initializers and a guess. (A second source file for a
    part of one object, obj344b, belongs to its object: LINK's count of objects is objects.tsv's.) An edge objects.tsv puts at
    the import thunks LINK wrote between two objects stays."""
    cfg = os.path.join(ROOT, 'config', ver or VER)
    rows = list(tsv(os.path.join(cfg, 'objects.tsv')))
    path = os.path.join(cfg, 'sources.tsv')
    start = {r[0]: r[2] for r in tsv(path)} if os.path.exists(path) else {}
    for a, b in zip(rows, rows[1:]):
        s = start.get(b[0]) if a[0].startswith('obj') and b[0].startswith('obj') and a[0] in start and a[2] == b[1] \
            and 'import thunks' not in b[-1] else None
        if s and int(a[1], 16) < int(s, 16) < int(b[2], 16):
            a[2] = b[1] = s
    return rows


def tsv(path):
    for l in open(path):
        if l.startswith('#') or not l.strip():
            continue
        yield l.rstrip('\n').split('\t')


def sections(exe):
    pe = struct.unpack_from('<I', exe, 0x3c)[0]
    n = struct.unpack_from('<H', exe, pe + 6)[0]
    st = pe + 24 + struct.unpack_from('<H', exe, pe + 20)[0]
    out = {}
    for i in range(n):
        name, vs, va, rs, rp = struct.unpack_from('<8sIIII', exe, st + 40 * i)
        out[name.rstrip(b'\0').decode()] = (BASE + va, vs, rp, rs)
    return out


class Image:
    def __init__(self, exe):
        self.exe, self.secs = exe, sections(exe)
        self.lo = BASE + 0x1000
        self.hi = max(va + vs for va, vs, _, _ in self.secs.values())

    def at(self, va, n):
        for sva, vs, rp, rs in self.secs.values():
            if sva <= va < sva + max(vs, rs):
                o = va - sva
                b = self.exe[rp + o:rp + min(o + n, rs)] if o < rs else b''
                return b + bytes(n - len(b))
        raise KeyError(hex(va))


class Unit:
    """one stand-in section: [start, end) of the original, its name and flags, the object it goes into"""
    def __init__(self, obj, sec, ch, start, end, bss=False):
        self.obj, self.sec, self.ch, self.start, self.end, self.bss = obj, sec, ch, start, end, bss
        self.relocs = []        # (offset, symbol, type)
        self.syms = set()       # offsets that need a symbol
        self.compiled = None    # a function compiled from src/ (compiled_split): its bytes and relocations


def main(argv):
    if '--version' in argv:
        set_version(argv[argv.index('--version') + 1])
    exe_path, imports_path, out = argv[0], argv[1], argv[2]
    bss_lib = int(argv[argv.index('--bss-lib') + 1], 0) if '--bss-lib' in argv else 0
    img = Image(open(exe_path, 'rb').read())
    os.makedirs(out, exist_ok=True)
    text_va, text_vs = img.secs['.text'][0], img.secs['.text'][1]
    TEXT_END = text_va + text_vs

    # --- the original's items ---
    code = [(int(a, 16), int(b, 16), k, n) for a, b, k, n in tsv(os.path.join(CFG, 'code_map.txt'))]
    data = [(int(a, 16), int(b, 16), k, n) for a, b, k, n in tsv(os.path.join(CFG, 'data_map.txt'))]
    objs = [(r[0], int(r[1], 16), int(r[2], 16)) for r in object_rows()]
    NO_ID.update(r[0] for r in tsv(os.path.join(CFG, 'objects.tsv')) if len(r) > 6 and r[6].startswith('assembler'))
    imports = {int(r[0], 16): r[2] for r in tsv(imports_path)}
    public = set()
    if '--libs' in argv:
        for n in argv[argv.index('--libs') + 1].split(','):
            public |= lib_publics(n)

    # library items (code in the library block, data anywhere): start -> linkable name
    stats = defaultdict(int)
    lib = []
    for a, b, k, n in code + data:
        if k == 'library' and (a >= LIB_CODE[0] and b <= LIB_CODE[1] or a >= img.secs['.rdata'][0]):
            name = n.split(':', 1)[1] if ':' in n else n
            lib.append((a, b, name))
    lib.sort()
    lib_starts = [x[0] for x in lib]
    # the runtime library's code read section by section against the libraries themselves (tools/libmatch.py walk):
    # exact names, narrow and wide twins told apart by where their calls go
    # the jump thunks at the end of the library block, in their order (LINK writes a member's thunk where it takes it)
    tail, lib_thunks, a = [], {}, LIB_CODE[1]
    while a > LIB_CODE[0]:
        b = img.at(a - 6, 6)
        if b[:2] == b'\xff\x25' and struct.unpack_from('<I', b, 2)[0] in imports:
            tail.append(imports[struct.unpack_from('<I', b, 2)[0]])
            lib_thunks[a - 6] = tail[-1]
            a -= 6
        elif img.at(a - 1, 1) in (b'\xcc', b'\x90', b'\x00') and not tail:
            a -= 1
        else:
            break
    lib_code_end = a            # the library's own code ends where its thunks start
    stats['import thunks at the end of the library block'] = len(tail)
    walk_names, walk_secs = {}, []
    lib_data_names = {}
    if '--libs' in argv:
        import libmatch
        places = libmatch.walk(img.at, LIB_CODE[0], lib_code_end, argv[argv.index('--libs') + 1].split(','))
        seen = set()
        for va, n, ss in places:
            if len(set((x['lib'], x['member']) for x in ss)) == 1:
                seen.add((ss[0]['lib'], ss[0]['member']))
        # names the members already known to be in the program call (their relocations): where twins are equal, the
        # one these name is the one the program has
        wanted, defines = set(), {}
        for lp in argv[argv.index('--libs') + 1].split(','):
            lname = os.path.basename(lp).rsplit('.', 1)[0].upper()
            for m, body in libmatch.members(lp):
                if body[:4] == b'\0\0\xff\xff':
                    continue
                try:
                    ss_ = coffw.read_obj(body)[1]
                except Exception:
                    continue
                defines[(lname, m.split('\\')[-1])] = {x[0] for x in ss_ if x[2] > 0 and x[4] == 2}
                if (lname, m.split('\\')[-1]) in seen:
                    wanted |= {x[0] for x in ss_ if x[2] == 0 and x[4] == 2 and not x[1]}

        # each place's neighbours that only one member explains: a COMDAT that several members have was taken from
        # the member LINK was laying out there
        uniq = [(ss[0]['lib'], ss[0]['member']) if ss and len(set((x['lib'], x['member']) for x in ss)) == 1 else None
                for va, n, ss in places]
        prev_u, next_u, last = [], [None] * len(places), None
        for u in uniq:
            prev_u.append(last)
            last = u or last
        last = None
        for i in range(len(places) - 1, -1, -1):
            next_u[i] = last
            last = uniq[i] or last
        context = {}
        for i, (va, n, ss) in enumerate(places):
            context[va] = (prev_u[i], next_u[i])

        picks = {}
        used = set()             # (lib, member, section): each section of a member is in the program once

        def imports_agree(x, va):
            # the import slots the section's code uses are the ones its relocations name
            for off, sym, typ in x['relocs']:
                if sym.startswith('__imp_') and va is not None:
                    slot = struct.unpack('<I', img.at(va + off, 4))[0]
                    if slot in imports and imports[slot] != sym[6:]:
                        return False
            return True

        def choose(ss, va=None):
            hit = next((x for x in ss if LIB_NAMES.get(va) in x['names'].get(0, ())), None)
            if hit: return hit          # (named by reading: memcpy and memmove of 1.5.1.2, the same bytes)
            ss = [x for x in ss if imports_agree(x, va)] or ss
            fresh = [x for x in ss if (x['lib'], x['member'], x['index']) not in used]
            ss = fresh or ss
            for c in context.get(va, ()):
                hit = next((x for x in ss if (x['lib'], x['member']) == c), None)
                if hit:
                    return hit
            # a member's sections are laid out together, so a member seen elsewhere that is not a neighbour here is not
            # this place; of the rest, one whose own names others call, then one that defines anything others ask for
            ss = [x for x in ss if (x['lib'], x['member']) not in seen] or ss
            return (next((x for x in ss if any(nm in wanted for v in x['names'].values() for nm in v)), None)
                    or next((x for x in ss if defines.get((x['lib'], x['member']), set()) & wanted), None)
                    or ss[0])
        for va, n, ss in places:
            if not ss:
                continue
            pick = choose(ss, va)
            used.add((pick['lib'], pick['member'], pick['index']))
            picks[va] = pick
            names = [(va + off, nm[0]) for off, nm in sorted(pick['names'].items())]
            for a, nm in names:
                walk_names.setdefault(a, nm)
            walk_secs.append((va, va + n, names))
        stats['library places read by the walk'] = len(places)
        # the order LINK took the library's members in (the original's layout: each member's code is one run)
        pull_order = []
        for va, n, ss in places:
            if ss:
                pick = picks[va]
                if (pick['lib'], pick['member']) not in seen and not defines.get((pick['lib'], pick['member']),
                                                                                  set()) & wanted:
                    continue        # equal twins nothing else asks for: left to the references
                key = (pick['lib'], pick['member'])
                if key not in pull_order:
                    pull_order.append(key)
        # FITTED like the order itself: members without code are not seen by the walk and would be taken where the
        # first reference to them falls; PULL_BEFORE puts those whose data the original has earlier before a member
        for (lib_, first), then in PULL_BEFORE.items():
            k = next((i for i, key in enumerate(pull_order) if key[0] == lib_ and key[1].lower() == then), None)
            if k is not None and not any(key[0] == lib_ and key[1].lower() == first for key in pull_order):
                pull_order.insert(k, (lib_, next((m for l2, m in defines if l2 == lib_ and m.lower() == first), first)))
    walk_starts = [x[0] for x in walk_secs]
    if walk_secs and '--pull-order' in argv:
        thunk_names = [] if '--no-pull-thunks' in argv else tail[::-1]
        write_pull(os.path.join(out, 'pull.txt'), pull_order, argv[argv.index('--libs') + 1].split(','), stats,
                   thunk_names)
    # import thunks: jmp dword ptr [slot]
    thunks = {}
    a = THUNKS_START
    while a < XDATA_START:
        b = img.at(a, 6)
        if b[:2] != b'\xff\x25':
            break
        slot = struct.unpack_from('<I', b, 2)[0]
        thunks[a] = imports[slot]
        a += 6
    thunks_end = a

    # --- the units ---
    late_objs = not PLAIN or LATE_DATA_OBJ in {n for n, _, _ in objs}
    units = []
    for name, s, e in objs:
        # an object that starts with a run of import thunks (00493a30 and 00532c50 in 1.0.0.4): LINK wrote those where
        # it took import members between groups of objects (tools/build.py GROUP_STARTS); they are left to LINK, and
        # the object starts at the next 16-byte boundary after them (the run's padding)
        a = s
        if '--no-pull-thunks' in argv:
            while a + 6 <= e and img.at(a, 2) == b'\xff\x25' and struct.unpack_from('<I', img.at(a + 2, 4))[0] in imports:
                lib_thunks[a] = imports[struct.unpack_from('<I', img.at(a + 2, 4))[0]]
                a += 6
            if a > s:
                stats['import thunks at the start of a game object, left to LINK'] += (a - s) // 6
                a = (a + 15) & ~15
        units.append(Unit(name, '.text', TEXT_CH, a, e))
    # the funclets: the game's, the runtime library's own (LINK brings them), the 12 late objects' (with the first of them)
    units.append(Unit('xdata', '.text$x', XTEXT_CH, XDATA_START, LIB_FUNCLETS[0]))
    # (the bytes the code map's last row calls the disc protection's are not LINK's: tools/build.py add_protection puts them in)
    XTEXT_END = code[-1][0] if code[-1][3] == 'disc protection' else TEXT_END
    if late_objs:
        units.append(Unit(LATE_DATA_OBJ, '.text$x', XTEXT_CH, LIB_FUNCLETS[1], XTEXT_END))
    # data runs: everything in .rdata/.data that LINK or the runtime library makes is left out (import tables, debug
    # directory, the C initializer lists, and the library's own blocks LIB_BLOCKS). Each run goes into the section
    # group the original has it in (SUBSECTIONS); runs after a library block in their group belong to the 12 objects
    # that link after the library and go into the first of them (LATE_DATA_OBJ), so that they land after it.
    rd_va, rd_vs, _, _ = img.secs['.rdata']
    da_va, da_vs, _, da_rs = img.secs['.data']
    skip = {'imports', 'debug'}
    def group(a):
        """(section, late) of an address in .rdata/.data"""
        if a >= da_va:
            sec = '.data'
        else:
            sec = next((n for s, e, n in SUBSECTIONS if s <= a < e), '.rdata')
        return sec, any(n == sec and e <= a for s, e, n in LIB_BLOCKS)
    cuts = sorted(set(x for s, e, _ in LIB_BLOCKS + SUBSECTIONS for x in (s, e)) | {BSS_START})
    runs = []
    for a, b, k, n in data:
        if k == 'bss' or k in skip or CRT_TABLE[0] <= a < CRT_END or a >= BSS_START:
            continue
        if a >= da_va + da_vs:
            continue        # .rsrc (the data map covers it too): tools/coffw.py write_res makes the resource object
        if any(k2 in skip and (b == a2 or PLAIN and k == 'padding' and a == b2) for a2, b2, k2, _ in data[:8]):
            continue        # the padding LINK puts before its debug directory (after the import address table)
        if SUBSECTIONS[-1][1] <= a < rd_va + rd_vs:
            # after .xdata$x: LINK's import directory, lookup tables and names (it writes them), then 13 bytes at the
            # very end no object explains (left in the target, not built: UNCHECKED, likely added after the link)
            stats['bytes after .xdata$x left to LINK or not built'] += b - a
            continue
        pieces = [a] + [c for c in cuts if a < c < b] + [b]
        for x, y in zip(pieces, pieces[1:]):
            if any(s <= x < e for s, e, _ in LIB_BLOCKS) or x >= BSS_START:
                continue
            g = group(x)
            if runs and runs[-1][1] == x and runs[-1][2] == g:
                runs[-1][1] = y
            else:
                runs.append([x, y, g])
    # --guid-lib: a library of constants the original linked (DirectX's dxguid.lib: one object, only .rdata). Its
    # bytes are looked up in the original (guid_block: found whole and once, or not used); the real library is then
    # linked and the stand-in leaves them out. The game's .rdata before it goes into a stand-in of its own, data0, for
    # the command line: LINK took the library after the objects named there and before the grouped ones.
    guid = guid_block(img, argv[argv.index('--guid-lib') + 1], rd_va, SUBSECTIONS[0][0]) if '--guid-lib' in argv else None
    if guid:
        stats['bytes of the constants library found in the original and left to the real library'] = guid[1] - guid[0]
    for a, b, (sec, late) in runs:
        ch = DATA_CH if sec == '.data' else RDATA_CH
        if guid and sec == '.rdata' and not late:
            if a < guid[0]:
                units.append(Unit('data0', sec, ch, a, min(b, guid[0])))
            if b > guid[1]:
                units.append(Unit('data', sec, ch, max(a, guid[1]), b))
            continue
        units.append(Unit(LATE_DATA_OBJ if late else 'data', sec, ch, a, b))
    bss_start = BSS_START
    bss_end = da_va + da_vs
    units.append(Unit('data', '.bss', BSS_CH, bss_start, BSS_GAME_END if BSS_GAME_END else bss_end - bss_lib, bss=True))
    if BSS_GAME_END and late_objs:
        units.append(Unit(LATE_DATA_OBJ, '.bss', BSS_CH, LATE_BSS[0], LATE_BSS[1], bss=True))
    # the C++ initializer table: each entry to the object its initializer is in
    obj_starts = [s for _, s, _ in objs]
    crt = defaultdict(list)
    crt_left = 0
    for p in range(CRT_TABLE[0] + 4, CRT_TABLE[1], 4):
        v = struct.unpack('<I', img.at(p, 4))[0]
        i = bisect.bisect_right(obj_starts, v) - 1
        if i >= 0 and objs[i][1] <= v < objs[i][2]:
            crt[objs[i][0]].append((p, v))
        else:
            crt_left += 1
    # CRT units: one per object, its entries must be one run in the table
    crt_units = {}
    for name, entries in crt.items():
        ps = [p for p, _ in entries]
        assert ps == list(range(ps[0], ps[-1] + 4, 4)), name
        u = Unit(name, '.CRT$XCU', CRT_CH, ps[0], ps[-1] + 4)
        crt_units[name] = u
        units.append(u)

    # the game's copies of COMDATs the library also has go into COMDAT sections of their own (pick any), the rest of
    # their run around them, aligned on 1 so nothing moves
    # (with its padding to the 16-byte boundary: a section compiled from src/ has it and can take the copy's place)
    comdats = [(a, (next(e for s0, e, _, _ in code if s0 == a) + 15) // 16 * 16, nm) for a, nm in GAME_COMDATS.items()]
    if '--libs' in argv:
        lib_data = libmatch.lib_sections(argv[argv.index('--libs') + 1].split(','), data=True)
        # data COMDATs (strings, vtables, RTTI) the library's code uses where the original's code points into the
        # game's data: LINK kept the game's copy, so the game's object has it under that name (PROVEN per item by the
        # reference; the item's size is the library section's)
        com_size, defsec = {}, {}
        for x in lib_data:
            for nm in x['names'].get(0, []):
                defsec.setdefault(nm, x)
                if x['comdat']:
                    com_size.setdefault(nm, len(x['data']))
        # where the original has each library data item: from the library code's references, and the library's
        # classes' locators found by their type descriptors' names; then followed through their relocations
        known, work = {}, []
        lib_data_names = {}

        def learn(sym, t):
            if sym not in known and img.lo <= t < img.hi:
                known[sym] = t
                work.append(sym)
        for va, n, ss in places if walk_secs else ():
            pick = picks.get(va)
            for off, sym, typ in (pick['relocs'] if pick else ()):
                if typ == 6:
                    t = struct.unpack('<I', img.at(va + off, 4))[0] - struct.unpack_from('<I', bytes(pick['data']), off)[0]
                    if da_va <= t < da_va + da_vs and not sym.startswith('.'):
                        lib_data_names.setdefault(t, sym)    # the library's own variables, .bss included
                    if sym in defsec:
                        learn(sym, t)
        # the same through the library's own data: a table of a member in the program that names COMDATs (found:
        # crt0msg.obj's table of messages, whose "\r\n" the original has among the game's data, 006461b0). The table
        # is found in the library's blocks of the original by its bytes outside the address fields, and only if
        # exactly one place fits.
        import re
        in_program = {(pk['lib'], pk['member']) for pk in picks.values()}
        for x in lib_data:
            named = [(off, s2) for off, s2, typ in x['relocs'] if typ == 6 and s2 in com_size and off + 4 <= len(x['data'])]
            if x['comdat'] or not named or len(x['data']) < 16 or (x['lib'], x['member']) not in in_program:
                continue
            body = bytes(x['data'])
            rx = re.compile(b''.join(re.escape(body[k:k + 1]) if x['mask'][k] else b'.' for k in range(len(body))), re.S)
            hits = []
            for s0, e0, nm0 in LIB_BLOCKS:
                if nm0 == x['section']:
                    hits += [s0 + h.start() for h in rx.finditer(img.at(s0, e0 - s0)) if (s0 + h.start()) % 4 == 0]
            if len(hits) == 1:
                stats['library tables found by their bytes, whose COMDATs are followed'] += 1
                for off, s2 in named:
                    learn(s2, struct.unpack('<I', img.at(hits[0] + off, 4))[0] - struct.unpack_from('<I', body, off)[0])
        dsec = img.at(da_va, da_vs if da_vs < da_rs else da_rs)
        rr_s, rr_e = SUBSECTIONS[0][0], SUBSECTIONS[0][1]
        rr = img.at(rr_s, rr_e - rr_s)
        for nm, x in list(defsec.items()):
            if not nm.startswith('??_R4'):
                continue
            td = next((r[1] for r in x['relocs'] if r[0] == 12), None)
            if td not in defsec:
                continue
            tname = bytes(defsec[td]['data'][8:])
            i0 = dsec.find(tname)
            if i0 < 8 or tname[:2] != b'.?':
                continue
            tda = da_va + i0 - 8
            cands = [rr_s + o for o in range(0, len(rr) - 20, 4)
                     if struct.unpack_from('<I', rr, o + 12)[0] == tda and struct.unpack_from('<I', rr, o)[0] == 0
                     and struct.unpack_from('<I', rr, o + 4)[0] == struct.unpack_from('<I', bytes(x['data']), 4)[0]]
            if len(cands) == 1:
                learn(nm, cands[0])
        while work:
            sym = work.pop()
            x, t = defsec[sym], known[sym]
            for off, s2, typ in x['relocs']:
                if typ == 6 and s2 in defsec and off + 4 <= len(x['data']):
                    learn(s2, struct.unpack('<I', img.at(t + off, 4))[0]
                          - struct.unpack_from('<I', bytes(x['data']), off)[0])
        kept = {}
        bss_comdats = []
        for sym, t in known.items():
            bu = next((u for u in units if u.bss and u.obj == 'data' and u.start <= t < u.end), None)
            if sym in com_size and bu is not None:
                # the library's name for a variable without bytes of the game's: the game's objects have the same
                # COMDAT and LINK kept the first, theirs (found: the empty string ??_C@_00A@, which VC6 without /GF
                # writes as a one-byte .bss COMDAT; the library's code points at 006544d4, among the game's variables)
                bss_comdats.append((t, t + com_size[sym], sym))
                stats['library COMDATs the game has first, among its variables without bytes'] += 1
                continue
            if sym not in com_size or any(s0 <= t < e0 for s0, e0, _ in LIB_BLOCKS) or not any(
                    u.start <= t and t + com_size[sym] <= u.end and not u.bss for u in units):
                continue
            if any(u.obj == LATE_DATA_OBJ and u.start <= t < u.end for u in units):
                # the original kept a late object's copy over the library's (found: the empty string, the library's
                # code points at 006544d4); this link takes the libraries first, so LINK would keep the library's
                # copy anyway: left as copied bytes, an open question about how the late objects were linked
                stats['library COMDATs the original took from a late object (not reproduced)'] += 1
                continue
            if kept.get(t, sym) != sym:
                stats['library data COMDAT references in conflict (skipped)'] += 1
                continue
            kept[t] = sym
        if os.environ.get('STANDINS_DEBUG'):
            for t, sym in sorted(kept.items()):
                print('kept %08x %5d %s' % (t, com_size[sym], sym))
        for t, sym in kept.items():
            comdats.append((t, t + com_size[sym], sym))
            GAME_NAMES[t] = sym
        for t, e, sym in bss_comdats:
            comdats.append((t, e, sym))
            GAME_NAMES[t] = sym
        stats['game copies of library data COMDATs found through the library\'s references'] = len(kept)
    bss_names = [x for x in comdats if any(u.bss and u.start <= x[0] < u.end for u in units)]
    for a, e, nm in sorted(comdats):
        k = next(k for k, u in enumerate(units) if u.start <= a < u.end and (not u.bss or nm in [x[2] for x in bss_names]))
        u = units[k]
        assert e <= u.end, hex(a)
        parts = [Unit(u.obj, u.sec, u.ch, u.start, a, bss=u.bss)] if a > u.start else []
        c = Unit(u.obj, u.sec, (u.ch & ~0xf00000) | 0x100000 | 0x1000, a, e, bss=u.bss)
        c.comdat = nm
        parts.append(c)
        if e < u.end:
            parts.append(Unit(u.obj, u.sec, (u.ch & ~0xf00000) | 0x100000, e, u.end, bss=u.bss))
        units[k:k + 1] = parts
        stats['game copies of library COMDATs (code and strings)'] += 1
    # the code, funclets and tables compiled from src/, cut into the stand-ins (after the cuts above)
    consts = const_libs(img, dict(argv[i + 1].split('=', 1) for i, x in enumerate(argv) if x == '--const-lib'))
    const_cut(units, img, consts)          # (first: a compiled constant whose bytes are in one of these blocks too is not the block's)
    for row in CONST_LIBS:
        stats['bytes of ids left to %s.lib' % row[0]] = row[2] - row[1]
    compiled_split(units, img, argv, stats)
    if '--compiled' in argv:
        throw_split(units, img, stats)
    split_by_object(units, stats, argv[argv.index('--cuts') + 1] if '--cuts' in argv else None)
    ids = None
    if CONST_IDS:
        name, a, b = CONST_IDS
        ids = guid_block(img, argv[argv.index('--ids-lib') + 1], a, b) if '--ids-lib' in argv else None
        if not ids or ids[:2] != (a, b):
            raise SystemExit('standins: %s.lib does not hold the bytes %08x..%08x of the original' % (name.upper(), a, b))
        u = next(u for u in units if u.sec == '.rdata' and u.start <= a and b <= u.end)
        if b < u.end: units.append(Unit(u.obj, u.sec, u.ch, b, u.end))
        u.end = a
        while u.end > u.start and img.at(u.end - 4, 4) == bytes(4): u.end -= 4      # LINK's fill before a 16-byte boundary
        stats['bytes of ids compiled from src/amstrmid'] = b - a
    if '--compiled' in argv:
        drop_fill(units, img, stats)
    for a in GAME_NAMES:
        for u in units:
            if u.start <= a < u.end:
                u.syms.add(a - u.start)
    owners = sorted(units, key=lambda u: u.start)
    own_starts = [u.start for u in owners]

    left = []
    libref = []         # library targets that could not be named exactly (libref.tsv)
    oldnames = old_names(argv[argv.index('--oldnames') + 1]) if '--oldnames' in argv else {}
    for x in NO_ALIAS: oldnames.pop(x, None)
    if OLD_ALL and '--libs' in argv: old_twins(argv[argv.index('--libs') + 1].split(','))
    old_used = set()

    def owner(t):
        i = bisect.bisect_right(own_starts, t) - 1
        if i >= 0 and owners[i].start <= t < owners[i].end:
            return owners[i]
        if i >= 0 and owners[i].end == t and owners[i].sec in ('.rdata', '.data', '.bss'):
            return owners[i]        # just past a run (an end pointer)
        return None

    def target(t):
        """(symbol, addend) for an address, or None"""
        if t in imports:
            return '__imp_' + imports[t], 0
        if t in GAME_COMMON:
            nm = lib_data_names.get(t, '_c_%08x' % t)
            COMMON_SYMS[nm] = GAME_COMMON[t]
            return nm, 0
        for g in (guid, ids, *consts):
            if g and g[0] <= t < g[1]:
                at = max(o for o in g[2] if o <= t - g[0])
                return g[2][at], t - g[0] - at
        if THUNKS_START <= t < thunks_end:
            return (thunks[t], 0) if t in thunks else None
        if t in lib_thunks:
            return lib_thunks[t], 0
        u = owner(t)
        if u is not None:
            u.syms.add(t - u.start)
            return '_a_%08x' % t, 0
        if t in lib_data_names and (not public or lib_data_names[t] in public):
            stats['library variables named by the library code\'s references'] += 1
            return lib_data_names[t], 0
        if LIB_CODE[0] <= t < LIB_CODE[1] and walk_secs:
            if t in walk_names and (not public or walk_names[t] in public):
                stats['library targets named by the walk'] += 1
                return walk_names[t], 0
            i = bisect.bisect_right(walk_starts, t) - 1
            if i >= 0 and walk_secs[i][0] <= t < walk_secs[i][1]:
                named = [(a, nm) for a, nm in walk_secs[i][2] if not public or nm in public]
                if named:
                    a, nm = max((x for x in named if x[0] <= t), default=named[0])
                    stats['library targets named by the walk, inside a section'] += 1
                    return nm, t - a
        if t in LIB_NAMES:
            return LIB_NAMES[t], 0
        if LIB_CODE[0] <= t < LIB_CODE[1]:
            b = img.at(t, 6)
            if b[:2] == b'\xff\x25' and struct.unpack_from('<I', b, 2)[0] in imports:
                return imports[struct.unpack_from('<I', b, 2)[0]], 0   # an import thunk among the libraries
        i = bisect.bisect_right(lib_starts, t) - 1
        if i >= 0 and lib[i][0] <= t < max(lib[i][1], lib[i][0] + 1):
            name = TWINS.get(lib[i][2], lib[i][2])
            if '--no-narrow' not in argv and (public and name not in public or '@GU?$char_traits@G@' in name):
                # a char template instead of its unsigned short (wchar_t) twin, when the library has it (UNCHECKED)
                narrow = name.replace('@GU?$char_traits@G@', '@DU?$char_traits@D@')
                if narrow != name and (not public or narrow in public):
                    stats['wide template names taken as their char twin (unchecked)'] += 1
                    name = narrow
            if public and name not in public:
                stats['refs to a library item that is not public'] += 1
                libref.append((t, lib[i][2], 'not public'))
                return None
            if not name.startswith('.') and name:
                return name, t - lib[i][0]
            stats['ref to an unnamed library item'] += 1
            return None
        if i >= 0 and LIB_CODE[0] <= t < LIB_CODE[1] and not lib[i][2].startswith('.') and (not public or lib[i][2] in public):
            # inside the library block, after a named function: that function's name plus the distance (UNCHECKED:
            # right only if both are in the same library member)
            stats['library targets named from the function before them (unchecked)'] += 1
            libref.append((t, lib[i][2], 'named from the function before, +%x' % (t - lib[i][0])))
            return lib[i][2], t - lib[i][0]
        return None

    def via_alias(sym):
        # as field() below: a game object's call of a runtime function that OLDNAMES.LIB has an alias for
        if sym in oldnames:
            old_used.add(oldnames[sym])
            return oldnames[sym]
        return sym
    compiled_relocs(units, img, target, owner, public, imports, stats, via_alias)

    code_starts = {a for a, b, k, n in code}
    fields_seen = set()

    def field(u, va, kind):
        """an address field at va (in unit u) whose value is read from the original"""
        if va in fields_seen:
            return                                  # one relocation per field
        fields_seen.add(va)
        uo = owner(va)
        if uo is not None and uo.compiled:
            stats['fields inside compiled functions (their own relocations used)'] += 1
            return
        if uo is not None and uo is not u and uo.sec == u.sec:
            u = uo          # a map item that runs past a compiled function's end (its jump table, then the next code)
        raw = struct.unpack('<I', img.at(va, 4))[0]
        if kind == REL32:
            t = (va + 4 + raw) & 0xffffffff
        else:
            t = raw
        if kind == REL32 and u.start <= t < u.end:
            return                                  # inside its own section: LINK has nothing to do
        if kind == DIR32 and t % 16 and u.sec == '.text' and text_va <= t < TEXT_END and t not in code_starts and not u.start <= t < u.end:
            uo = owner(t)
            if uo is not None and uo.sec == '.text' and uo.obj != u.obj:
                # a number that only looks like an address (found: four characters, 'ABB' and a zero, in both versions read): it falls off a
                # function's 16-byte boundary inside another object, where no code or table of this one can point
                stats['numbers in code that fall inside another object\'s function, left as copied bytes'] += 1
                return
        r = target(t)
        if r is None:
            stats['fields left as they are (%s)' % ('rel32' if kind == REL32 else 'dir32')] += 1
            left.append((va, t, kind))
            return
        sym, add = r
        if add == 0 and sym in oldnames and u.obj.startswith('obj') and u.sec == '.text':
            # a game object's call of a runtime function that OLDNAMES.LIB has an alias for goes through the alias
            # (see old_names): LINK then takes the alias member, as the original's link did
            sym = oldnames[sym]
            old_used.add(sym)
        u.relocs.append((va - u.start, sym, kind, add))
        stats['relocations'] += 1

    # --- code: disassemble each function ---
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    md.skipdata = True
    in_image = lambda v: img.lo <= v < img.hi
    for a, b, k, n in code:
        if LIB_CODE[0] <= a < LIB_CODE[1] or THUNKS_START <= a < XDATA_START:
            continue
        u = owner(a)
        if u is None or k == 'padding':
            continue
        body = img.at(a, b - a)
        if k == 'unknown':
            taken = set()
            for o in range(0, b - a - 3, 4):
                if (a + o) % 4 == 0 and in_image(struct.unpack_from('<I', body, o)[0]):
                    field(u, a + o, DIR32)
                    taken.add(o)
            # code the map did not recognize: a call, jump or load through an import slot (ff 15, ff 25, 8b /r disp32,
            # a1) at any offset. The bytes around the chunk are read too: the map's chunk can end inside the instruction
            wide = img.at(a - 2, b - a + 6)
            for o in range(0, b - a + 1):
                v = struct.unpack_from('<I', wide, o + 2)[0]
                if v in imports and o not in taken and not any(t - 3 <= o <= t + 3 for t in taken) and (
                        wide[o:o + 2] in (b'\xff\x15', b'\xff\x25') or wide[o + 1:o + 2] == b'\xa1'
                        or (wide[o] == 0x8b and wide[o + 1] & 0xc7 == 0x05)) and owner(a + o) is u and a + o + 4 <= u.end:
                    field(u, a + o, DIR32)
                    stats['import slots used by code the map calls unknown'] += 1
            continue
        for ins in md.disasm(body, a):
            if ins.id == 0:
                continue
            op = ins.bytes[0]
            if ins.imm_size == 4 and (op in (0xe8, 0xe9) or (op == 0x0f and 0x80 <= ins.bytes[1] <= 0x8f)) and ins.size in (5, 6):
                field(u, ins.address + ins.imm_offset, REL32)
                continue
            if ins.disp_size == 4 and in_image(ins.disp & 0xffffffff):
                field(u, ins.address + ins.disp_offset, DIR32)
            if ins.imm_size == 4 and ins.imm_offset + 4 <= ins.size and in_image(struct.unpack_from('<I', ins.bytes, ins.imm_offset)[0]):
                field(u, ins.address + ins.imm_offset, DIR32)

    # --- data words ---
    kinds = sorted((a, b, k) for a, b, k, _ in data)
    for a, b, k in kinds:
        if k in ('string', 'padding', 'bss') or k in skip:
            continue
        u = owner(a)
        if u is None or u.sec not in ('.rdata', '.data'):
            continue
        for p in range((a + 3) & ~3, b - 3, 4):
            if in_image(struct.unpack('<I', img.at(p, 4))[0]):
                up = owner(p)       # an item can span a cut (a COMDAT split out of its run)
                if up is not None and p + 4 <= up.end:
                    field(up, p, DIR32)
                else:
                    stats['pointer-sized words across a cut, left as copied bytes'] += 1
    for u in crt_units.values():
        for p in range(u.start, u.end, 4):
            field(u, p, DIR32)

    stats['runtime functions the game calls through an OLDNAMES alias'] = len(old_used)
    # FITTED STAND-IN for the objects' own symbol tables (--no-pull-thunks, the link in groups): LINK takes a library's
    # members in the order of the undefined names, object by object, and writes each import's
    # thunk and hint/name entry where it takes it. So the original's thunks, read in address order, are the order its
    # link took the imports in, and each stand-in lists its undefined imports in that order. (MEASURED: the object that
    # first uses each import rises along every run of thunks, so only the order inside one object is fitted.)
    if '--no-pull-thunks' in argv:
        every = dict(lib_thunks)
        every.update(thunks)
        for k, a in enumerate(sorted(every)):
            IMPORT_ORDER.setdefault(every[a], k)
    if PLAIN:       # no thunks: the hint/name entries stand in the order LINK took the imports in
        for k, a in enumerate(sorted(imports, key=lambda a: struct.unpack('<I', img.at(a, 4))[0])):
            IMPORT_ORDER[imports[a]] = k
        # and the runtime library's members in the order of their code, each taken for the first object that names it
        for a, nm in sorted(walk_names.items()):
            IMPORT_ORDER.setdefault(nm, a)
            if nm in oldnames:
                IMPORT_ORDER.setdefault(oldnames[nm], a)
        first = {}
        for va, x in sorted(picks.items()):
            first.setdefault((x['lib'], x['member'].lower()), va)
        for nm, m in PLAIN_NAMES.items():
            if ('LIBC', m) in first:
                IMPORT_ORDER[nm] = first[('LIBC', m)]
        # an object whose code uses the floating-point unit names __fltused, which brings the library's support for it
        taken = set()
        for u in units:
            if u.sec == '.text' and u.obj.startswith('obj') and not u.compiled and any(
                    ins.bytes[0] & 0xf8 == 0xd8 for a, b, k, _ in code if k == 'game' and u.start <= a < u.end for ins in md.disasm(img.at(a, b - a), a) if ins.id):
                BRINGS[u.obj].append('__fltused')
            # one with an exception handler (push the handler's stub, then fs:0) names the handler's routine and __except_list
            if u.sec == '.text' and u.obj.startswith('obj') and not u.compiled and any(
                    b'\x64\xa1\0\0\0\0' in img.at(a, min(b - a, 32)) for a, b, k, _ in code if k == 'game' and u.start <= a < u.end):
                BRINGS[u.obj] += ['___CxxFrameHandler', '__except_list']
            if u.sec == '.text' and u.obj == objs[0][0]:
                BRINGS[u.obj].append('_WinMainCRTStartup')      # LINK looks for the entry point where it meets WinMain
            # FITTED: the first object on the command line names one function of each of the engine library's, in their order
            if u.sec == '.text' and ENGINE_LIB and ENGINE_LIB[0] <= u.obj < ENGINE_LIB[1] and u.obj not in taken:
                taken.add(u.obj)
                u.syms.add(0)
                BRINGS[objs[0][0]].append('_a_%08x' % u.start)
            # (and after them of the second library's, where late objects follow the runtime library: the Sound Editor)
            if u.sec == '.text' and late_objs and OWN_LIB <= u.obj < LATE_DATA_OBJ and u.obj not in taken:
                taken.add(u.obj)
                u.syms.add(0)
                BRINGS[objs[0][0]].append('_a_%08x' % u.start)
        plain_order([u for u in units if u.obj.startswith('obj')], [n for n, _, _ in objs], [[r[2] for r in sorted(g, key=lambda r: IMPORT_ORDER[r[2]])] for g in
                     (lambda T: [[r for r in T if r[1] == d] for d in dict.fromkeys(r[1] for r in T)])(list(tsv(imports_path)))],
                    [(va, x['lib'], x['member'], n) for va, x in sorted(picks.items()) if (x['lib'], x['member']) in seen for n in [next((nm for v_ in x['names'].values() for nm in v_ if nm in public and sum(nm in d for d in defines.values()) == 1), None)] if n], stats)
    # --- write the objects ---
    byobj = defaultdict(list)
    for u in units:
        byobj[u.obj].append(u)
    order = [name for name, _, _ in objs]
    whole = whole_objects(img, byobj, argv, public, {'__imp_' + n for n in imports.values()} | set(imports.values()), stats)
    for name, us in byobj.items():
        if name in whole:
            open(os.path.join(out, name + '.obj'), 'wb').write(whole[name])
            for u in us:
                u.whole = not any(u.sec == n and u.start < e and s < u.end for n, s, e in COPIED)
        else:
            write(img, os.path.join(out, name + '.obj'), us)
    late = [n for n, s, _ in objs if s >= LIB_CODE[1]]
    with open(os.path.join(out, 'order.txt'), 'w') as f:
        # the data stand-in after the game's code objects: first on the command line, its library references (vtables)
        # would decide which library members LINK takes first (LINK takes members in the order of the undefined
        # names, object by object)
        for n in order:
            if late and n == late[0]:
                f.write(''.join(x + '\n' for x in ('data0', 'data') if x in byobj) + '@LIBS\n')
            f.write(n + '\n')
        if not late:
            f.write(''.join(x + '\n' for x in ('data0', 'data') if x in byobj))
        f.write(CONST_IDS[0] + '\n' if CONST_IDS else '')
        f.write('xdata\n' if 'xdata' in byobj else '')
    nbytes = defaultdict(int)
    for u in units:
        if not u.compiled and not getattr(u, 'whole', False) and u.end > u.start:
            nbytes[u.sec] += u.end - u.start
    with open(os.path.join(out, 'copied.tsv'), 'w') as f:
        f.write('# section\tstart\tend\tobject: every stretch still copied from the original (tools/objdata.py --left)\n')
        for u in sorted((u for u in units if not u.compiled and not getattr(u, 'whole', False) and u.end > u.start), key=lambda u: u.start):
            f.write('%s\t%08x\t%08x\t%s\n' % (u.sec, u.start, u.end, u.obj))
    done = sorted((u for u in units if u.compiled), key=lambda u: (u.compiled['func'], u.sec != '.text', u.start))
    with open(os.path.join(out, 'compiled.tsv'), 'w') as f:
        # one line per compiled section linked (a function's code, then its funclets and tables), then the functions
        # left to their stand-ins with the reason
        f.write('# address\tbytes\tstatus\tsymbol (its function\'s)\tsource\tsection\tkind (marked, or the '
                'compiler-generated kind: tools/generated.py)\n')
        for u in done:
            f.write('%08x\t%d\tlinked\t%s\t%s\t%s\t%s\n' % (u.start, u.end - u.start, u.compiled['sym'], u.compiled['src'],
                                                         u.sec, u.compiled.get('kind', 'marked')))
        for a, n, src, why in sorted(LEFT_OUT):
            f.write('%08x\t%d\tleft to its stand-in: %s\t%s\t%s\t.text\t%s\n' % (a, n, why, '', src, REC_KIND.get(a, 'marked')))
    import json
    json.dump([dict(addr=u.start, bytes=u.end - u.start, section=u.sec, obj=u.compiled['obj'], secno=u.compiled['secno'],
                    sym=u.compiled['sym'], func=u.compiled['func'], src=u.compiled['src'], home=u.obj, bss=u.bss,
                    data=u.compiled.get('kind') == 'data',
                    static=bool(u.compiled.get('static'))) for u in done],
              open(os.path.join(out, 'compiled_pieces.json'), 'w'), indent=0)
    with open(os.path.join(out, 'compiled_renamed.tsv'), 'w') as f:
        f.write('# public names of the compiled functions that the link knows by another name: theirs, the link\'s, '
                'distance, references\n')
        for (a, b, d), n in sorted(RENAMED.items()):
            f.write('%s\t%s\t%d\t%d\n' % (a, b, d, n))
    with open(os.path.join(out, 'stats.txt'), 'w') as f:
        for k, v in sorted(nbytes.items()):
            f.write('copied bytes in %s stand-ins\t%d\n' % (k, v))
        cb = defaultdict(int)
        for u in done:
            cb[u.sec] += u.end - u.start
        for k, v in sorted(cb.items()):
            f.write('compiled bytes in %s from src/\t%d\n' % (k, v))
        f.write('functions compiled from src/\t%d\n' % sum(u.sec == '.text' for u in done))
        f.write('of them compiler-generated (unmarked)\t%d\n' % sum(u.sec == '.text' and 'kind' in u.compiled for u in done))
        f.write('functions given to the build but left to their stand-in\t%d\n' % len(LEFT_OUT))
        f.write('initializer table entries left to the library\t%d\n' % crt_left)
        f.write('import thunks\t%d\n' % len(thunks))
        for k, v in sorted(stats.items()):
            f.write('%s\t%d\n' % (k, v))
    with open(os.path.join(out, 'left.tsv'), 'w') as f:
        for va, t, kind in left:
            f.write('%08x\t%08x\t%s\n' % (va, t, 'rel32' if kind == REL32 else 'dir32'))
    with open(os.path.join(out, 'libref.tsv'), 'w') as f:
        for t, n, how in sorted(set(libref)):
            f.write('%08x\t%s\t%s\n' % (t, n, how))
    print(open(os.path.join(out, 'stats.txt')).read(), end='')


LEFT_OUT = []          # (address, length, source, why) of compiled functions left to their stand-in
REC_KIND = {}          # address: the compiler-generated kind of a function given to the build (tools/build.py)
ALIAS_AT = defaultdict(list)   # address: names the compiled functions call it by (defined there in the stand-ins)
LINK_NAME = {}                 # (compiled object, its undefined name): (the link's name for that place, distance)
TARGET = [None]                # compiled_relocs' target(): the link's name for an address
DEFINED = {}                   # name: address, of every name the compiled functions and data define or call game places by
RENAMED = defaultdict(int)     # (compiled name, the stand-ins' name, addend): references named the stand-ins' way


def kept_name(img, co, pl, n):
    """the link's name for the place of an undefined name that only sections LINK drops use (a second copy of a class's
    table): what the copy LINK keeps, the one of that section's name, has at the reference in the original; or None"""
    for k, (sn, data, rels, _) in enumerate(co.secs, 1):
        at = {DEFINED[s] - v for s, v, sec, _, cl in co.syms.values() if sec == k and cl == 2 and s in DEFINED}
        if k in pl or len(at) != 1:
            continue
        p = at.pop()
        for off, si, typ in rels:
            if co.syms[si][0] == n and typ in (DIR32, REL32):
                got, add = struct.unpack('<I', img.at(p + off, 4))[0], struct.unpack_from('<I', data, off)[0]
                return TARGET[0]((got - add if typ == DIR32 else p + off + 4 + got - add) & 0xffffffff)
    return None


GIVEN = set()           # PLAIN: names whole objects give by sections that are not kept
NOWHERE = set()         # PLAIN: names only dropped functions refer to and no object gives: the first object gives them, as 0 (STAND-INS)
DX_NAMES = {'_DirectDrawCreate@12', '__imp__DirectDrawCreate@12', '_strcmpi'}      # (PLAIN: ddraw.lib's and OLDNAMES.LIB's, linked for them)


def named_by_kept(co, pl):
    """the names the kept sections (PL) of a compiled object refer to"""
    return {co.syms[si][0] for k in pl for _, si, _ in co.secs[k - 1][2]}


def whole_objects(img, byobj, argv, public, imported, stats):
    """--whole FILE (tools/build.py writes it from tools/objdata.py: {object: source, compiled object, places of its kept
    sections}): the compiled objects that take their stand-in's place altogether, {object: file bytes}. The compiler's
    sections, bytes and relocations go to LINK untouched, and LINK lays them out; only the symbol table gets additions:
    the names the other objects know its places by (_a_<address>, and names other source files use), and an undefined name
    the link knows by another one (a runtime function called by its address) is written as that one. An object is taken only if
    every part of its stand-in but alignment bytes came from this compiled object (compiled_split), each pick-any
    section LINK will drop has its first copy, by the same name and pick-any too, in an earlier object, and every name
    it does not define has a place. The others keep their stand-ins; the reasons are in whole.tsv."""
    if '--whole' not in argv:
        return {}
    import json
    import build
    from match import Obj, read_once as CObj
    want = json.load(open(argv[argv.index('--whole') + 1]))
    if PLAIN:               # (dropped functions name imports the program does not have: the real import libraries give them)
        names_ = os.path.join(argv[2], '..', 'vcnames')
        for n in os.listdir(names_):
            imported |= lib_publics(os.path.join(names_, n))
        imported |= lib_publics(argv[argv.index('--guid-lib') + 1])
    order = {n: i for i, n in enumerate(sorted(byobj))}
    objs, why = {}, {}
    planted = int(argv[argv.index('--plant-misplace') + 1], 16) if '--plant-misplace' in argv else None
    OBJECT_ROWS = [(r[0], int(r[1], 16), int(r[2], 16)) for r in object_rows() if r[0].startswith('obj')]
    names_at = dict(DEFINED)
    if any('open' in w for w in want.values()):
        for w in want.values():
            for n, v, sec, _, cl in CObj(w['obj']).syms.values():
                if cl == 2 and str(sec) in w['place']: names_at[n] = w['place'][str(sec)] + v
    for name, w in want.items():
        co = CObj(w['obj'])
        w['co'], w['place'] = co, {int(k): a for k, a in w['place'].items()}
        if 'open' in w:         # PLAIN: open functions, the original's bytes in their sections
            path = os.path.join(argv[2], name + '.open')
            open(path, 'wb').write(with_original(co, w['open'], w['place'], byobj[name], img, stats, names_at))
            w['parts'], w['obj'] = w['obj'], path
            w['co'] = co = CObj(path)
            w['place'].update({k: s for k, s, _ in w['open']})
        w['weak'] = build.weak_names(w['obj'])
        objs[name] = w
        s, e = next((s, e) for n, s, e in OBJECT_ROWS if n == name)
        for k, p in w['place'].items():
            if co.secs[k - 1][0] == '.text' and not s <= p < e:
                why.setdefault(name, 'its code at %08x is outside its own part (config/%s/sources.tsv)' % (p, VER))
        if planted and s <= planted < e:            # its stand-in holds the planted fault (compiled_split)
            why[name] = 'a fault is planted in it'
        for u in byobj.get(name, []):
            covered = PLAIN and any(p <= u.start and u.end <= p + len(co.secs[k - 1][1]) or u.start < p < u.start + 16 and u.end <= p + len(co.secs[k - 1][1]) and
                                    set(img.at(u.start, p - u.start)) <= {0x90, 0xcc} for k, p in w['place'].items())
            if u.compiled:
                if u.compiled['obj'] != w.get('parts', w['obj']) and not covered:       # (folded: its own copy has that place, too)
                    why[name] = '%08x comes from %s' % (u.start, u.compiled['src'])
            elif not covered and (u.end - u.start >= 16 or set(img.at(u.start, u.end - u.start)) - {0, 0x90, 0xcc}):
                why.setdefault(name, 'the stand-in still holds %s %08x..%08x' % (u.sec, u.start, u.end))
    # the names each remaining stand-in piece gives as a pick-any copy, and those of the whole objects
    while True:
        gives = {}
        for name, us in byobj.items():
            if name in objs and name not in why:
                co, pl = objs[name]['co'], objs[name]['place']
                for n, v, sec, _, cl in co.syms.values():
                    if cl == 2 and sec in pl and pick_any(objs[name]['obj'], sec):     # (else LINK finds it defined twice)
                        gives.setdefault(n, []).append((name, True))
            else:
                for u in us:
                    if getattr(u, 'comdat', None):
                        gives.setdefault(u.comdat, []).append((name, True))
        bad = {}
        for name, w in objs.items():
            if name in why:
                continue
            co, pl, here = w['co'], w['place'], {}
            for n, v, sec, _, cl in co.syms.values():
                if cl != 2:
                    continue
                if sec > 0 and sec not in pl:
                    if not co.secs[sec - 1][1] or PLAIN and selection(w['obj'], sec):
                        continue        # (PLAIN: LINK drops it, /OPT:REF)
                    if not pick_any(w['obj'], sec):
                        bad[name] = '%s: its section has no place' % n
                    elif not any(order[o] < order[name] for o, _ in gives.get(n, [])):
                        bad[name] = '%s: no earlier object gives the copy LINK keeps' % n
                elif sec > 0:
                    if DEFINED.get(n, pl[sec] + v) != pl[sec] + v:
                        bad[name] = '%s: the link has it at %08x' % (n, DEFINED[n])
                elif sec == 0 and v == 0:
                    to = LINK_NAME.get((w.get('parts', w['obj']), n))
                    if n.startswith('_a_') and 'open' in w:
                        continue        # (a stand-in's name for a place, which the object there gives)
                    if to is None and not (n in public or n in OLD_ALL or n in imported or n in DEFINED or n in gives or n == '__except_list'):
                        # (used only by sections LINK drops: another file's reference tells its name)
                        others = {x for (o, m), x in LINK_NAME.items() if m == n}
                        to = others.pop() if len(others) == 1 else kept_name(img, co, pl, n)
                        if to is None and PLAIN and n not in named_by_kept(co, pl):
                            if n not in DX_NAMES:
                                NOWHERE.add(n)      # (only functions LINK drops refer to it; nothing in the program has it)
                            continue
                        if to is None:
                            bad[name] = '%s: no place known for this name' % n; continue
                    if to and to[1]:
                        bad[name] = '%s: the link knows its place as %s+%d' % (n, to[0], to[1])
                    elif to and to[0] != n:
                        here[n] = to[0]
            w['names'] = here
        if not bad:
            break
        why.update(bad)
    out = {}
    if PLAIN:       # names a whole object gives by a section LINK leaves out (folded into another's, or dropped): its own to give
        for name, w in objs.items():
            if name not in why:
                GIVEN.update(n for n, _, sec, _, cl in w['co'].syms.values() if cl == 2 and sec > 0 and sec not in w['place'])
    moved = defaultdict(list)           # (PLAIN: names of a folded place, by the object whose own copy it was)
    find = own_place({n: w for n, w in objs.items() if n not in why}) if PLAIN else None
    keep = {(w.get('parts', w['obj']), n): w for name, w in objs.items() if name not in why for n in w['names']} if PLAIN else {}
    for (o, n), w in keep.items():
        a = re.match(r'_a_([0-9a-f]{8})$', w['names'][n])
        if a and {p[0] for p in find(n)} and n not in ALIAS_AT[int(a.group(1), 16)]:
            del w['names'][n]           # (its own name instead of the place's)
            ALIAS_AT[int(a.group(1), 16)].append(n)
    for name, w in objs.items():
        if name in why:
            continue
        co, pl = w['co'], w['place']
        own = {n for n, v, sec, _, cl in co.syms.values() if cl == 2 and sec in pl}
        secs = sorted((a, a + len(co.secs[k - 1][1]), k) for k, a in pl.items())
        extra = []
        next((u for u in byobj[name] if u.end > u.start), byobj[name][0]).syms.add(0)       # (tools/build.py asks for the object by such a name; a file without code has it at its data)
        for u in byobj[name]:
            for off in sorted(u.syms):
                a = u.start + off
                hit = next(((s, k) for s, e, k in secs if s <= a < e and co.secs[k - 1][0] == u.sec), None) or next(
                    ((s, k) for s, e, k in secs if a == e and co.secs[k - 1][0] == u.sec), None)
                for n in ['_a_%08x' % a] + ALIAS_AT.get(a, []) + ([GAME_NAMES[a]] if a in GAME_NAMES else []):
                    if n in own or n in GIVEN:
                        continue
                    homes = find(n) if PLAIN and not n.startswith('_a_') else []
                    if homes and len({p[0] for p in homes}) == 1 and homes[0][0] != name:
                        if n not in {x[0] for x in moved[homes[0][0]]}:
                            moved[homes[0][0]].append((n, homes[0][1], homes[0][2], 0x20))
                        continue
                    if hit is None:
                        why[name] = '%s: the other objects refer to a place between its sections' % n
                        continue
                    own.add(n)
                    extra.append((n, a - hit[0], hit[1], 0x20 if u.sec.startswith('.text') else 0))
        if name not in why:
            made = next((c for lo, hi, c in OBJECT_COMPS if lo <= name <= hi or name.startswith(hi)), None) if PLAIN else None
            out[name] = with_names(no_id(co.d) if name in NO_ID else made_by(co.d, made) if made else co.d, w['names'], extra)
            stats['objects linked whole'] += 1
    with open(os.path.join(argv[2], 'whole.tsv'), 'w') as f:
        f.write('# object\tsource\tlinked whole, or why not\n')
        for name, w in objs.items():
            f.write('%s\t%s\t%s\n' % (name, w['src'], why.get(name, 'whole')))
    if any(n in why for n in out):
        raise SystemExit('standins: whole objects disagree')
    for name, extra in moved.items():
        gives = {y[0] for y in coffw.read_obj(out[name])[1] if y[4] == 2 and y[2] > 0}       # (the name may be given already)
        out[name] = with_names(out[name], {}, [x for x in extra if x[0] not in gives])
    for n in out:           # (what another whole object has after all, dropped there too)
        NOWHERE.difference_update(x for x, _, sec, _, cl in objs[n]['co'].syms.values() if cl == 2 and sec > 0)
    if NOWHERE:
        given_elsewhere(out, objs, stats)
    for one, two in SAME_OBJECT:        # the object that brings the first brings the second (config/V/link.json)
        if one in out and two in out:
            syms = {}
            for o in out:
                path = os.path.join(argv[2], 'names.part')
                with open(path, 'wb') as f:
                    f.write(out[o])
                syms[o] = [(n, v, sec) for n, v, sec, _, cl in Obj(path).syms.values() if cl == 2]
            gives = {n for n, _, sec in syms[one] if sec > 0} - {n for o in out if o != one for n, _, sec in syms[o] if sec > 0}
            first = next(o for o in sorted(out) if o != one and any(sec == 0 and not v and n in gives for n, v, sec in syms[o]))
            out[first] = with_names(out[first], {}, [('_part_' + two, 0, 0, 0)])
            out[two] = with_names(out[two], {}, [('_part_' + two,) + next((v, sec, 0) for n, v, sec in syms[two] if sec in objs[two]['place'])])
            print('  %s, brought by %s, brings %s' % (one, first, two))
    if ENGINE_LIB:
        bring(out, os.path.join(argv[2], 'names.part'), stats)
        for o, l in DROPPED_NAMES.items():
            for n, before in l:
                path = os.path.join(argv[2], 'names.part')
                with open(path, 'wb') as f:
                    f.write(out[o])
                i = next((i for i, x in sorted(Obj(path).syms.items()) if x[0] == before and x[4] == 2), None)
                if before and i is None:
                    raise SystemExit('standins: DROPPED_NAMES: %s has no %s' % (o, before))
                out[o] = undefined_before(out[o], i, n) if before else with_names(out[o], {}, [(n, 0, 0, 0)])
        stats['library names of dropped functions, given (link.json DROPPED_NAMES)'] = sum(map(len, DROPPED_NAMES.values()))
        folded(out, objs, img, os.path.join(argv[2], 'names.part'), stats)
        for i, (o, before, size, nrel) in enumerate(DROPPED_FUNCS):
            out[o] = dropped_function(out[o], before, size, nrel, i)
        stats['made-up functions LINK drops, put in for its choice of equal ones (link.json DROPPED_FUNCS)'] = len(DROPPED_FUNCS)
        for o, name, before in COPY_ORDER:
            out[o] = moved_before(out[o], name, before)
        stats['functions without a place in the program, moved in their objects (link.json COPY_ORDER)'] = len(COPY_ORDER)
    if NOWHERE and 'obj001' in out:         # (else its stand-in gives them)
        out['obj001'] = with_names(out['obj001'], {}, [(n, 0, -1, 0) for n in sorted(NOWHERE)])
    if NOWHERE:
        stats['names only functions LINK drops refer to, given as 0'] = len(NOWHERE)
        with open(os.path.join(argv[2], 'nowhere.tsv'), 'w') as f:
            f.write(''.join(n + '\n' for n in sorted(NOWHERE)))
    return out


PLAIN_NAMES = {'__fltused': 'fpinit.obj', '___CxxFrameHandler': 'trnsctrl.obj', '__except_list': 'exsup.obj',
               '_WinMainCRTStartup': 'wincrt0.obj', '__purecall': 'purevirt.obj'}


def plain_order(units, order, imports, members, stats):
    """FITTED (PLAIN): LINK takes a library's members in the order in which the objects first name them. Where the original
    took one before another that an earlier object names, a function LINK dropped (/OPT:REF) of an earlier object named it:
    the stand-in of the latest object that keeps the order names it too."""
    at = {n: i for i, n in enumerate(order)}
    first = {}
    for u in units:
        for n in [r[1] for r in u.relocs] + BRINGS.get(u.obj, []):
            n = n[6:] if n.startswith('__imp_') else n
            first[n] = min(first.get(n, 1 << 30), at[u.obj])
    lists = [[('__imp_' + n, first.get(n, 1 << 30), n) for n in dll] for dll in imports]
    for lib in sorted({m[1] for m in members}):
        got, L = {}, []
        for va, l, m, n in members:
            if l == lib:
                if m not in got:
                    got[m] = [n, 1 << 30, m]; L.append(got[m])
        for va, l, m, n in members:
            if l == lib:
                got[m][1] = min(got[m][1], first.get(n, 1 << 30))
        for nm, m in PLAIN_NAMES.items():
            if lib == 'LIBC' and m in got:
                got[m][1] = min(got[m][1], first.get(nm, 1 << 30))
        lists.append(L)
    for L in lists:
        low = 1 << 30
        for n, i, what in reversed(L):
            if i > low:
                BRINGS[order[low]].append(n)
                stats['library members an earlier object is made to name'] += 1
                if os.environ.get('STANDINS_DEBUG'):
                    print('plain_order: %s: %s (%s)' % (order[low], n, what))
            low = min(low, i)


def made_by(d, comp):
    """the COFF object D with another compiler's mark (link.json OBJECT_COMPS: the original's objects of a library of their own)"""
    d = bytearray(d)
    symp, nsym = struct.unpack_from('<II', d, 8)
    i = 0
    while i < nsym:
        o = symp + 18 * i
        if d[o:o + 8] == b'@comp.id':
            struct.pack_into('<I', d, o + 8, comp)
        i += 1 + d[o + 17]
    return bytes(d)


def no_id(d):
    """an assembler's object without the mark of its maker: MASM 6.15 writes @comp.id, the original's assembler wrote none
    (docs/ASSEMBLY.md). The symbol stays, under a name LINK does not count. And its empty sections get no alignment: MASM 6.15 and
    UASM give the empty .data 16, which moves the next object's data; in the original it begins right after the last one's
    (00648e18 after 004c8a80's object), so its assembler asked for less, or wrote no such section"""
    nsec, (symp, nsym), nopt = struct.unpack_from('<H', d, 2)[0], struct.unpack_from('<II', d, 8), struct.unpack_from('<H', d, 16)[0]
    d, i = bytearray(d), 0
    for k in range(nsec):
        o = 20 + nopt + 40 * k
        if struct.unpack_from('<I', d, o + 16)[0] == 0:
            struct.pack_into('<I', d, o + 36, struct.unpack_from('<I', d, o + 36)[0] & ~0xf00000 | 0x100000)
    while i < nsym:
        o = symp + 18 * i
        if d[o:o + 8] == b'@comp.id':
            d[o:o + 8] = b'@comp.no'
        i += 1 + d[o + 17]
    return bytes(d)


def with_original(co, rows, place, units, img, stats, names_at):
    """STAND-IN (PLAIN): the compiled object CO with the original's bytes [start, end) in the sections of its open functions (ROWS:
    section, start, end), and the references the object's stand-in UNITS have there. So LINK sees the number, the kinds and the
    order of sections the original's object had, which decide what /OPT:ICF keeps."""
    d = co.d
    symp, nsym = struct.unpack_from('<II', d, 8)
    opt, index, extra, own, head, blocks = struct.unpack_from('<H', d, 16)[0], {}, [], {}, bytearray(d[:symp]), bytearray()
    table = bytearray(d[symp:symp + 18 * nsym])
    for i, (n, v, sec, _, cl) in co.syms.items():
        if cl == 2: index[n] = i
        elif cl == 3 and sec > 0 and n == co.secs[sec - 1][0]: own[sec] = i
    # (what the compiled object calls a place itself: a new name would change the order LINK takes the library's members in)
    # (extern "C" in one file, C++ in another: by the name without its decoration, if that has one place)
    bare, renamed = lambda n: re.sub(r'^(?:_|\?(?!\?))(\w+).*$', r'\1', n), {}
    at_bare = defaultdict(set)
    for n, x in names_at.items(): at_bare[bare(n)].add(x)
    known = {}
    for n, _, sec, _, cl in co.syms.values():
        if cl == 2 and sec == 0:
            x = {names_at[n]} if n in names_at else at_bare.get(bare(n), ())
            if len(x) == 1: known.setdefault(min(x), n)
    ours = [(s, e, k) for k, s, e in rows] + [(a, a + len(co.secs[k - 1][1]), k) for k, a in place.items()]
    for k, s, e in rows:        # (the same references in the same order: what they lead to tells the other names)
        there = sorted((u.start + off, sym, kind) for u in units for off, sym, kind, _ in u.relocs if s <= u.start + off < e)
        mine = [(co.syms[i], t) for _, i, t in sorted(co.secs[k - 1][2])]
        if [t for _, t in mine] == [t for _, _, t in there]:
            for (y, _), (_, sym, _) in zip(mine, there):
                if y[4] == 2 and y[2] == 0 and sym.startswith('_a_'): known[int(sym[3:], 16)] = y[0]
    at_sec, there = {k: a for a, _, k in ours}, {}
    for i, (n, v, sec, _, cl) in co.syms.items():
        if sec in at_sec and n != co.secs[sec - 1][0] and (cl == 2 or cl == 3): there.setdefault(at_sec[sec] + v, i)
    for k, s, e in rows:
        data, rels = bytearray(img.at(s, e - s)), []
        for u in units:
            if u.start < e and s < u.end:
                for off, sym, kind, add in u.relocs:
                    at = u.start + off - s
                    if 0 <= at < e - s:
                        if sym.startswith('_a_'):       # (a place of this object: by its section)
                            hit = next(((a, x) for a, b, x in ours if a <= int(sym[3:], 16) < b and x in own), None)
                            if hit and int(sym[3:], 16) in there:
                                struct.pack_into('<I', data, at, add & 0xffffffff)
                                rels.append((at, there[int(sym[3:], 16)], kind)); continue
                            if hit:
                                struct.pack_into('<I', data, at, add + int(sym[3:], 16) - hit[0] & 0xffffffff)
                                rels.append((at, own[hit[1]], kind)); continue
                            n = known.get(int(sym[3:], 16))
                            if n:
                                renamed[n], index[sym] = sym, index[n]
                        if sym not in index:
                            index[sym] = nsym + len(extra)
                            extra.append((sym, 0, 0, 0x20))
                        struct.pack_into('<I', data, at, add & 0xffffffff)
                        rels.append((at, index[sym], kind))
        h = 20 + opt + 40 * (k - 1)
        where = symp + len(blocks)
        blocks += data + b''.join(struct.pack('<IIH', *r) for r in sorted(rels))
        struct.pack_into('<III', head, h + 16, len(data), where, where + len(data) if rels else 0)
        struct.pack_into('<H', head, h + 32, len(rels))
        for i, (n, v, sec, _, cl) in co.syms.items():
            if cl == 3 and sec == k and n == co.secs[k - 1][0] and table[18 * i + 17]:
                struct.pack_into('<IH', table, 18 * i + 18, len(data), len(rels))
                struct.pack_into('<I', table, 18 * i + 26, checksum(data))
        stats['bytes copied into the sections of open functions'] += len(data)
        stats['sections of open functions with the original\'s bytes'] += 1
        COPIED.append((co.secs[k - 1][0], s, e))
    struct.pack_into('<I', head, 8, symp + len(blocks))
    return with_names(bytes(head) + bytes(blocks) + bytes(table) + d[symp + 18 * nsym:], renamed, extra)


def checksum(data):
    """the check sum a section's COMDAT record has (cl.exe's: CRC-32 from 0, not turned round at the end); LINK's /OPT:ICF goes by it"""
    return zlib.crc32(bytes(data), 0xffffffff) ^ 0xffffffff


COPIED = []             # PLAIN: (section, start, end) of the open functions' stretches in the whole objects (with_original)


def own_place(objs):
    """PLAIN: which object has the function (or variable) a name stands for, by the game's own address of it: the address in
    the name, a // AT line, or the // FUNCTION line in front of the definition; or the same function of the same class.
    Returns find(name) -> [(object, value, section)]"""
    import versrc
    at, first, has = {}, {}, {}
    for src in sorted({w['src'] for w in objs.values()}, key=srcfiles.order):
        text = open(src, encoding='latin1').read()
        for f in versrc.PART.findall(text):         # (its second part, and the headers of src/ with AT lines)
            text += '\n' + open(versrc.header(src, f), encoding='latin1').read()
        for h in sorted(versrc.included(src)):
            text += '\n' + '\n'.join(l for l in open(versrc.header(src, h), encoding='latin1').read().split('\n') if l.startswith('// AT '))
        for m in re.finditer(r'^// AT (v26 )?0x([0-9a-f]{8}) (\S+)', text, re.M):
            at.setdefault(m.group(3), ('v26_' if m.group(1) else '') + m.group(2))
        for m in re.finditer(r'^// FUNCTION (v26 )?0x([0-9a-f]{8})\n(?:#.*\n)*[^\n(]*?(\w+)::(~?\w+)\(', text, re.M):
            c, f = m.group(3), m.group(4)
            f = '??0%s@@' % c if f == c else '??1%s@@' % c if f == '~' + c else '?%s@%s@@' % (f, c)
            first.setdefault((src, f), []).append(('v26_' if m.group(1) else '') + m.group(2))

    def key(n):
        m = re.match(r'(?:\?|_)(?:FUN|g[A-Z]*)_((?:v26_|V26_)?[0-9a-f]{8})(?:@|$)', n)
        return m.group(1) if m else at.get(n)

    def head(n):
        m = re.match(r'\?(?:\?[01])?\w+@(?:\w+@)?@', n)
        return m and m.group(0)
    for name in sorted(objs):
        for n, v, sec, _, cl in objs[name]['co'].syms.values():
            if cl == 2 and sec > 0:
                keys = {key(n)} | set(first.get((objs[name]['src'], head(n)), ()))
                if head(n) and head(n).count('@') == 3:
                    keys.add(head(n))
                for k in keys - {None}:
                    has.setdefault(k, []).append((name, v, sec))

    def find(n):
        n = OWN_NAMES.get(n, n)
        return has.get(key(n)) or has.get(head(n)) or []
    return find


def given_elsewhere(out, objs, stats):
    """PLAIN: a name only dropped functions refer to is still one LINK looks up, and the object that has it is taken from the
    library then. Another source file defines that function under its own class's name: that object gets the name too, at
    the same place, instead of the first object's 0."""
    find = own_place({n: objs[n] for n in out})
    more = defaultdict(list)
    for n in sorted(NOWHERE):
        places = find(n)
        if len({p[0] for p in places}) == 1:
            name, v, sec = places[0]
            more[name].append((n, v, sec, 0))
            NOWHERE.discard(n)
    for name, extra in more.items():
        gives = {y[0] for y in coffw.read_obj(out[name])[1] if y[4] == 2 and y[2] > 0}       # (the name may be given already)
        out[name] = with_names(out[name], {}, [x for x in extra if x[0] not in gives])
    stats['names only functions LINK drops refer to, given by the object that has the place'] = sum(map(len, more.values()))


def bring(out, path, stats):
    """PLAIN: an object that no name of an earlier one brings from the library (what named it was in a function LINK dropped,
    whose source is not known, and only its initializers are left in the program) gets an undefined name for it, put in
    front of the name that brings the object after it. The order of the objects says that place."""
    from match import Obj
    order, syms, owner = sorted(out), {}, {}
    for o in order:
        with open(path, 'wb') as f:
            f.write(out[o])
        syms[o] = [(i, n, v, sec) for i, (n, v, sec, _, cl) in sorted(Obj(path).syms.items()) if cl == 2]
        for _, n, v, sec in syms[o]:
            if sec > 0 or v:
                owner.setdefault(n, o)
    first = {}
    for o in order:                     # the library's names, taken in the order of the undefined ones
        for i, n, v, sec in syms[o]:
            if sec == 0 and not v and owner.get(n, o) != o:
                first.setdefault(owner[n], (o, i))
    new = defaultdict(list)
    for k, o in enumerate(order):
        if o in first or not ENGINE_LIB[0] <= o < ENGINE_LIB[1]:
            continue
        after = next((first[x] for x in order[k + 1:] if x in first and x < ENGINE_LIB[1]), None)
        by, i = after or (order[k - 1], None)
        new[by].append((i, o))
        sec = next(((v, sec) for _, n, v, sec in syms[o] if sec > 0), None)
        if sec is None:
            raise SystemExit('standins: %s gives no name' % o)
        out[o] = with_names(out[o], {}, [('_brought_' + o, sec[0], sec[1], 0)])
    for by, l in new.items():
        for i, o in sorted(((i, o) for i, o in l if i is not None), key=lambda x: (-x[0], [-ord(c) for c in x[1]])):
            out[by] = undefined_before(out[by], i, '_brought_' + o)
        for i, o in l:
            if i is None:
                out[by] = with_names(out[by], {}, [('_brought_' + o, 0, 0, 0)])
    stats['objects brought by a name of their own (nothing known refers to them)'] = sum(map(len, new.values()))


def folded(out, objs, img, path, stats):
    """PLAIN: LINK folds equal functions (/OPT:ICF) and keeps one of them. Which one follows from the order of all sections it read,
    the dropped ones too. COPY_ORDER is a set of moves with which LINK chooses as the original's did:
    then nothing is done here for the choice. Without COPY_ORDER (a changed object, a new program), and with COPIES_TOLD, LINK is TOLD it: a reference to a function whose place
    in the original is another object's copy is written as one to that place (_f_<address>), and LINK drops the other copies as not
    referred to; the choice is then given by the original, the bytes are the compiler's. Such a name is a weak one that brings nothing from
    the library (its default is the source's name), and the source's name stays in the symbol table, so that the objects
    come in the same order. Two more things an object needs for its order: its functions as the original has
    them (an open function calls its templates in another order), and a string that nothing in the program refers to (what did
    was dropped) as an ordinary section, which LINK never drops."""
    from match import Obj
    co, start = {}, {}
    for name in sorted(out):
        place = objs[name]['place']
        with open(path, 'wb') as f:
            f.write(out[name])
        c = Obj(path)
        ks = [k for k in sorted(place) if c.secs[k - 1][0] == '.text']
        right = sorted(ks, key=lambda k: place[k])
        if ks != right:
            out[name] = moved_sections(out[name], dict(zip(right, ks)))
            objs[name]['place'] = place = {dict(zip(right, ks)).get(k, k): a for k, a in place.items()}
            stats['objects whose functions are put in the original\'s order'] += 1
            with open(path, 'wb') as f:
                f.write(out[name])
            c = Obj(path)
        co[name] = c
        for k, a in place.items():
            if c.secs[k - 1][0] == '.text':
                start[a] = (name, k)
    twice, same = set(), {}
    for a in sorted(start):             # equal functions the original has twice: only one of them is for LINK to fold
        name, k = start[a]
        data, rels = co[name].secs[k - 1][1:3]
        refs = []
        for off, i, typ in rels:
            n = struct.unpack('<I', img.at(a + off, 4))[0]
            refs.append((off, typ, n if typ == DIR32 else (n + a + off) & 0xffffffff))
        body = bytearray(data)
        for off, _, _ in rels:
            body[off:off + 4] = b'\0\0\0\0'
        same.setdefault((bytes(body), tuple(refs)), []).append(a)
    stats['functions equal to another one of the original, given to LINK as ordinary sections'] = len(twice)
    many = defaultdict(set)
    for name, c in co.items():
        for n, _, sec, _, cl in c.syms.values():
            if cl == 2 and sec > 0:
                many[n].add(name)
    many = {n for n, at in many.items() if len(at) > 1}
    for l in same.values():
        only = [a for a in l if not any(n in many for n, _, sec, _, cl in co[start[a][0]].syms.values() if cl == 2 and sec == start[a][1])]
        rest = [a for a in l if a not in only]
        if len(l) > 1:
            twice |= set(only if rest else only[1:])
            if len(rest) > 1:
                print('  equal functions the original has twice, of names several objects have:', ' '.join('%08x' % a for a in rest))
    told = not FOLD_LIST and (COPIES_TOLD or not (COPY_ORDER or DROPPED_FUNCS))
    if COPY_ORDER or DROPPED_FUNCS or FOLD_LIST:     # (LINK's list has to be the whole one)
        twice = set()
    asked, wanted = set(), []
    for name, c in co.items():
        place, b, new = objs[name]['place'], bytearray(out[name]), {}
        table = 20 + struct.unpack_from('<H', b, 16)[0]
        for k, a in place.items():
            h = table + 40 * (k - 1)
            raw, relp = struct.unpack_from('<II', b, h + 20)
            flags = struct.unpack_from('<I', b, h + 36)[0]
            if a in twice and not any(n in many for n, _, sec, _, cl in c.syms.values() if cl == 2 and sec == k):
                struct.pack_into('<I', b, h + 36, flags & ~0x1000)
            if c.secs[k - 1][0] == '.data' and flags & 0x1000 and struct.pack('<I', a) not in img.exe:
                struct.pack_into('<I', b, h + 36, flags & ~0x1000)
                stats['strings nothing in the program refers to, kept as ordinary data'] += 1
            for r in range(struct.unpack_from('<H', b, h + 32)[0]):
                off, i, typ = struct.unpack_from('<IIH', b, relp + 10 * r)
                n, v, sec, _, cl = c.syms[i][:5]
                if typ not in (DIR32, REL32) or cl != 2:
                    if typ == DIR32 and cl == 105 and n.startswith('??_E'):       # (a table names a deleting destructor by this weak name)
                        got = (struct.unpack('<I', img.at(a + off, 4))[0] - struct.unpack_from('<I', b, raw + off)[0]) & 0xffffffff
                        g = next((j for j, y in c.syms.items() if y[0] == '??_G' + n[4:] and y[4] == 2 and y[2] > 0), None)
                        if got in start: wanted.append(('??_G' + n[4:], got))
                        if got in start and told and g is not None and c.syms[g][2] > 0 and start[got] != (name, c.syms[g][2]):
                            new.setdefault((got, g), []).append(relp + 10 * r + 4)
                    continue
                got, add = struct.unpack('<I', img.at(a + off, 4))[0], struct.unpack_from('<I', b, raw + off)[0]
                to = (got - add if typ == DIR32 else a + off + 4 + got - add) & 0xffffffff
                if to in start:
                    wanted.append((n, to))
                if to in start and told and not (sec > 0 and place.get(sec) == to - v):
                    new.setdefault((to, i), []).append(relp + 10 * r + 4)
        rows, num, nsym = [], {}, struct.unpack_from('<I', b, 12)[0]
        for to, i in sorted(new):
            if to not in num:
                num[to] = nsym + sum(1 + (x is not None) for _, x in rows)
                # (a weak name keeps this file's own copy as soon as LINK looks for it in the libraries, before the file with the original's
                # copy is loaded; an open name that no library lists waits for that file)
                rows.append(('_f_%08x' % to, None if c.syms[i][2] > 0 and VER == 'soundedit' else i))
            for p in new[to, i]:
                struct.pack_into('<I', b, p, num[to])
        asked |= set(num)
        out[name] = weak_symbols(bytes(b), rows) if rows else bytes(b)
    with open(os.path.join(os.path.dirname(path), 'folds.json'), 'w') as f:        # for a search: which copy the original kept
        json.dump({'kept': {'%08x' % a: s for a, s in start.items()}, 'refs': sorted({(n, '%08x' % a) for n, a in wanted})}, f)
    for to in sorted(asked):
        name, k = start[to]
        out[name] = with_names(out[name], {}, [('_f_%08x' % to, 0, k, 0x20)])
    stats['functions LINK is told the copy of (equal ones it folds; the original says which it kept)'] = len(asked)


def dropped_function(d, before, size, nrel, number):
    """FITTED: the COFF object D with a pick-any code section of SIZE bytes and NREL relocations (to itself) in front of the section
    that defines the name BEFORE. Nothing refers to it, so LINK (/OPT:REF) leaves it out; but it is in the list LINK sorts to
    find equal functions, and the sort is not stable. Its bytes are its number, nothing of the original's."""
    secs, syms = coffw.read_obj(d)
    k = next((y[2] for y in syms if y[0] == before and y[4] == 2 and y[2] > 0), None)
    if k is None:
        raise SystemExit('standins: DROPPED_FUNCS: no %s' % before)
    nsec, _, symp, nsym, opt, _ = struct.unpack_from('<HIIIHH', d, 2)
    end, head = symp + 18 * nsym, bytearray(d[:20 + opt + 40 * nsec])
    struct.pack_into('<HIII', head, 2, nsec + 1, 0, symp + 40 + size + 10 * nrel, nsym + 3)
    for s in range(nsec):
        for f in (20, 24, 28):
            o = 20 + opt + 40 * s + f
            at = struct.unpack_from('<I', head, o)[0]
            if at: struct.pack_into('<I', head, o, at + 40)
    raw = symp + 40
    new = b'.text\0\0\0' + struct.pack('<IIIIIIHHI', 0, 0, size, raw, raw + size if nrel else 0, 0, nrel, 0, 0x60501020)
    cut = 20 + opt + 40 * (k - 1)
    head = bytes(head[:cut]) + new + bytes(head[cut:])
    table, i = bytearray(d[symp:end]), 0
    while i < nsym:
        o = 18 * i
        sec, cl, aux = struct.unpack_from('<h', table, o + 12)[0], table[o + 16], table[o + 17]
        if sec >= k:
            struct.pack_into('<h', table, o + 12, sec + 1)
        if aux and cl == 3 and table[o + 18 + 14] == 5:         # (goes with another section)
            other = struct.unpack_from('<H', table, o + 18 + 12)[0]
            if other >= k: struct.pack_into('<H', table, o + 18 + 12, other + 1)
        i += 1 + aux
    table += b'.text\0\0\0' + struct.pack('<IhHBB', 0, k, 0, 3, 1) + struct.pack('<IHHIHBBH', size, nrel, 0, 0, 0, 2, 0, 0)
    table += (b'_d_%d' % number).ljust(8, b'\0') + struct.pack('<IhHBB', 0, k, 0x20, 2, 0)
    body = (b'%d ' % (number + 1000) * size)[:size]
    rels = b''.join(struct.pack('<IIH', min(4 * r, max(size - 4, 0)), nsym + 2, DIR32) for r in range(nrel))
    return head + d[20 + opt + 40 * nsec:symp] + body + rels + bytes(table) + d[end:]


def moved_before(d, name, before):
    """the COFF object D with the section that defines NAME right before the one that defines BEFORE"""
    at = {y[0]: y[2] for y in coffw.read_obj(d)[1] if y[4] == 2 and y[2] > 0}
    if name not in at or before not in at:
        raise SystemExit('standins: COPY_ORDER: no %s' % (before if name in at else name))
    k, b = at[name], at[before]
    b -= b > k
    order = [x for x in range(min(k, b), max(k, b) + 1) if x != k]
    order.insert(b - min(k, b), k)
    return moved_sections(d, dict(zip(order, range(min(k, b), max(k, b) + 1))))


def moved_sections(d, to):
    """the COFF object D with its sections in another order: {number: new number}"""
    d = bytearray(d)
    table = 20 + struct.unpack_from('<H', d, 16)[0]
    heads = {k: bytes(d[table + 40 * (k - 1):table + 40 * k]) for k in to}
    for k, n in to.items():
        d[table + 40 * (n - 1):table + 40 * n] = heads[k]
    symp, nsym = struct.unpack_from('<II', d, 8)
    i = 0
    while i < nsym:
        o = symp + 18 * i
        sec = struct.unpack_from('<h', d, o + 12)[0]
        if sec in to:
            struct.pack_into('<h', d, o + 12, to[sec])
        if d[o + 17] and d[o + 16] == 3 and d[o + 18 + 14] == 5:        # (goes with another section)
            other = struct.unpack_from('<H', d, o + 18 + 12)[0]
            struct.pack_into('<H', d, o + 18 + 12, to.get(other, other))
        i += 1 + d[o + 17]
    return bytes(d)


def weak_symbols(d, rows):
    """the COFF object D with weak external symbols [(name, number of the default's symbol; None: an open name without one)] that no library is searched for"""
    symp, nsym = struct.unpack_from('<II', d, 8)
    end = symp + 18 * nsym
    table, strings = bytearray(d[symp:end]), bytearray(d[end:])
    for n, i in rows:
        table += struct.pack('<IIIhHBB', 0, len(strings), 0, 0, 0x20, 105, 1) + struct.pack('<II10x', i, 1) if i is not None else \
            struct.pack('<IIIhHBB', 0, len(strings), 0, 0, 0x20, 2, 0)
        strings += n.encode('latin1') + b'\0'
    struct.pack_into('<I', strings, 0, len(strings))
    head = bytearray(d[:symp])
    struct.pack_into('<I', head, 12, len(table) // 18)
    return bytes(head) + bytes(table) + bytes(strings)


def undefined_before(d, k, name):
    """the COFF object D with an undefined external symbol put in at number K of its symbol table"""
    nsec, _, symp, nsym, opt, _ = struct.unpack_from('<HIIIHH', d, 2)
    d = bytearray(d)
    for s in range(nsec):
        relp, nrel = struct.unpack_from('<I', d, 20 + opt + 40 * s + 24)[0], struct.unpack_from('<H', d, 20 + opt + 40 * s + 32)[0]
        for r in range(nrel):
            n = struct.unpack_from('<I', d, relp + 10 * r + 4)[0]
            if n >= k:
                struct.pack_into('<I', d, relp + 10 * r + 4, n + 1)
    i = 0
    while i < nsym:
        o = symp + 18 * i
        if d[o + 17] and (d[o + 16] == 105 or d[o + 16] == 2):         # (a weak name's record, a function's: the other symbol's number)
            n = struct.unpack_from('<I', d, o + 18)[0]
            if n >= k:
                struct.pack_into('<I', d, o + 18, n + 1)
        i += 1 + d[o + 17]
    end = symp + 18 * nsym
    strings = d[end:] + name.encode('latin1') + b'\0'
    row = struct.pack('<IIIhHBB', 0, len(d) - end, 0, 0, 0, 2, 0)
    struct.pack_into('<I', strings, 0, len(strings))
    struct.pack_into('<I', d, 12, nsym + 1)
    return bytes(d[:symp + 18 * k] + row + d[symp + 18 * k:end] + strings)


def with_names(d, renamed, extra):
    """the COFF object D with some undefined external symbols renamed and external symbols (name, value, section, type) added
    at the end of its symbol table; everything else is unchanged (their numbers too, so the relocations stay right)"""
    symp, nsym = struct.unpack_from('<II', d, 8)
    end = symp + 18 * nsym
    table, strings = bytearray(d[symp:end]), bytearray(d[end:end + struct.unpack_from('<I', d, end)[0]])
    assert end + len(strings) == len(d)

    def text(n):
        strings.extend(n.encode('latin1') + b'\0')
        return struct.pack('<II', 0, len(strings) - len(n) - 1)
    i = 0
    while i < nsym:
        o = 18 * i
        raw = bytes(table[o:o + 8])
        name = (bytes(strings[struct.unpack_from('<I', raw, 4)[0]:]).split(b'\0')[0] if raw[:4] == b'\0\0\0\0' else raw.rstrip(b'\0')).decode('latin1')
        sec, cl = struct.unpack_from('<h', table, o + 12)[0], table[o + 16]
        if cl == 2 and sec == 0 and name in renamed:
            table[o:o + 8] = text(renamed[name])
        i += 1 + table[o + 17]
    for n, val, sec, typ in extra:
        table += (n.encode('latin1').ljust(8, b'\0') if len(n) <= 8 else text(n)) + struct.pack('<IhHBB', val, sec, typ, 2, 0)
    struct.pack_into('<I', strings, 0, len(strings))
    head = bytearray(d[:symp])
    struct.pack_into('<I', head, 12, len(table) // 18)
    return bytes(head) + bytes(table) + bytes(strings)


def const_cut(units, img, blocks):
    """BLOCKS (const_libs) taken out of the stand-ins: the libraries fill them"""
    for a, b, _ in blocks:
        u = next(u for u in units if u.sec == '.rdata' and u.start <= a and b <= u.end)
        if b < u.end: units.insert(units.index(u) + 1, Unit(u.obj, u.sec, u.ch, b, u.end))
        u.end = a
        for x in units if u.obj == 'data' else ():        # (a stand-in for all objects: the part before this block is
            if x.obj == 'data' and x.sec == '.rdata' and x.end <= a: x.obj = 'data0'        # the command line's, as with --guid-lib)
        while u.end > u.start and img.at(u.end - 4, 4) == bytes(4): u.end -= 4      # LINK's fill before a 16-byte boundary
        if u.end == u.start: units.remove(u)


def split_by_object(units, stats, path=None):
    """the data stand-ins (data0, data, xdata and the late objects' first one) cut up by object, each part into its own
    object's stand-in: config/V/data_objects.tsv (tools/objdata.py --cuts, addresses only; a version without it keeps the
    stand-ins whole). LINK then lays the data out by the objects' link order, as it did for the original, and an
    object's stand-in holds all that the original's object put into the program. A compiled section is never cut."""
    path = path or os.path.join(CFG, 'data_objects.tsv')
    if not os.path.exists(path):
        return
    cuts, own = defaultdict(list), {r[0] for r in tsv(os.path.join(CFG, 'objects.tsv'))}
    for sec, a, o in tsv(path):
        # (sources.tsv's obj344b: a second source file for a part of one row of objects.tsv, one stand-in)
        cuts[sec].append((int(a, 16), o if o in own else o.rstrip('abcdefghijklmnopqrstuvwxyz')))
    out = []
    for u in units:
        row = cuts.get(u.sec)
        if not row:
            out.append(u); continue
        at = [a for a, _ in row]
        i = max(bisect.bisect_right(at, u.start) - 1, 0)
        inside = [k for k in range(i + 1, len(row)) if u.start < at[k] < u.end]
        if u.compiled or getattr(u, 'comdat', None) or not inside:
            u.obj = row[i][1]
            out.append(u); continue
        edges = [(u.start, row[i][1])] + [row[k] for k in inside] + [(u.end, None)]
        for (a, o), (b, _) in zip(edges, edges[1:]):
            # (an object's first part on the boundary its address allows, up to the compiler's largest (8 for data): LINK
            # writes the alignment bytes between two objects. More than 8 would move the start of .rdata$r and .xdata$x, which
            # LINK puts on the largest boundary of their parts: measured)
            al = min(a & -a, 16 if u.sec == '.text$x' else 8).bit_length() << 20
            out.append(Unit(o, u.sec, u.ch if a == u.start else (u.ch & ~0xf00000) | al, a, b, bss=u.bss))
    stats['data and funclet stand-ins cut by object'] = len({u.obj for u in out if u.sec in cuts})
    units[:] = out


ASSOCIATED = {}


def associated(path):
    if path not in ASSOCIATED:
        ASSOCIATED[path] = associated_(path)
    return ASSOCIATED[path]


def associated_(path):
    """{section number: the section number it is associated with} of a COFF object (COMDAT selection 5: a function's
    exception funclets in .text$x and its tables in .xdata$x go into the program only together with the function)"""
    d = open(path, 'rb').read()
    nsym, symp = struct.unpack_from('<I', d, 12)[0], struct.unpack_from('<I', d, 8)[0]
    out, i = {}, 0
    while i < nsym:
        o = symp + 18 * i
        val, sec, typ, cls, aux = struct.unpack_from('<IhHBB', d, o + 8)
        if cls == 3 and aux == 1 and val == 0 and sec > 0:
            num, sel = struct.unpack_from('<HB', d, o + 18 + 12)
            if sel == 5:
                out[sec] = num
        i += 1 + aux
    return out


# where each kind of compiled section goes: the stand-in that holds that part of the original, and the alignment its
# place must have (the compiled section's own: LINK would put it on that boundary)
COMPILED_HOMES = {'.text': lambda u: u.obj.startswith('obj'), '.text$x': lambda u: u.obj in ('xdata', LATE_DATA_OBJ),
                  '.xdata$x': lambda u: u.obj in ('data', LATE_DATA_OBJ)}
# (the compiled objects' data, --compiled-data: the same stand-ins, before split_by_object gives each object its part)
DATA_HOMES = {**{n: (lambda u: u.obj in ('data', 'data0', LATE_DATA_OBJ)) for n in ('.rdata', '.rdata$r', '.data', '.bss')},
              '.CRT$XCU': lambda u: u.obj.startswith('obj')}


PICK = {}


def pick_any(path, sec):
    """whether LINK keeps one copy of section SEC of the COFF object PATH: a pick-any COMDAT (selection 2) or a pick-largest one
    (6: a vtable with its RTTI locator)"""
    return selection(path, sec) in (2, 6)


def selection(path, sec):
    if path not in PICK:
        import build
        PICK[path] = build.selections(path)
    return PICK[path].get(sec)


def align_of(ch):
    """a section's alignment from its characteristics (16 when none is given)"""
    return 1 << (((ch >> 20) & 0xf) - 1) if (ch >> 20) & 0xf else 16


def own_copy(unit, rec, p, n):
    """whether the function compiled from src/ REC, N bytes at P, is all of the game's copy of a library COMDAT that UNIT
    holds, by its own name (GAME_COMDATS: src/ gives the copy itself)"""
    return unit.comdat == rec['sym'] and GAME_COMDATS.get(p) == unit.comdat and (p, p + n) == (unit.start, unit.end)


OBJ_SRC = {}            # PLAIN: object: its source file (config/VERSION/sources.tsv)


def compiled_split(units, img, argv, stats):
    """--compiled FILE (tools/build.py writes it: the functions tools/match.py found to MATCH, from the same compile):
    each one's section from its compiled object replaces the same bytes of its object's stand-in, together with the
    sections associated with it (its exception funclets, .text$x, and its tables, .xdata$x), which replace the same
    bytes of the funclets' stand-in (xdata) and the data stand-in. Each stand-in section is cut in three at the place:
    the part before it, the compiled section, the part after it, in that order in the same object, so LINK lays them
    out where the original has them (every function of 1.0.0.4 is its own 16-byte aligned COMDAT, and objects.tsv
    gives the objects' order). A section's place: the function's is its address; an associated section's is where a
    relocation of an already placed section points, read from the original (S less the symbol's offset). Checked
    here, else the function and all of its sections are left to their stand-ins and listed in compiled.tsv: every
    associated section has a place; each place is on the section's own alignment boundary, inside a stand-in of the
    section's kind (COMPILED_HOMES), not overlapping another compiled section or a game copy of a library COMDAT
    (GAME_COMDATS); every byte of each section outside its relocation fields is the original's (padding included).
    --plant-misplace ADDR (for tests only): the compiled function at ADDR is put after the part that
    follows it, as a misplaced function; the build must then fail."""
    if '--compiled' not in argv:
        return
    import json
    from match import read_once as CObj
    recs = json.load(open(argv[argv.index('--compiled') + 1]))
    if '--compiled-data' in argv:
        recs += json.load(open(argv[argv.index('--compiled-data') + 1]))
    homes = {**COMPILED_HOMES, **DATA_HOMES}
    if PLAIN:
        OBJ_SRC.update((r[0], r[1]) for r in tsv(os.path.join(CFG, 'sources.tsv')))
    # each section's units in address order, and their starts, for the look-ups
    lists, starts, plants = {}, {}, []
    for u in units:
        lists.setdefault(u.sec, []).append(u)
    for name, us in lists.items():
        us.sort(key=lambda u: u.start)
        starts[name] = [u.start for u in us]

    def at_place(name, p):
        j = bisect.bisect_right(starts.get(name, ()), p) - 1
        return j if j >= 0 and p < lists[name][j].end else None
    plant = int(argv[argv.index('--plant-misplace') + 1], 16) if '--plant-misplace' in argv else None
    for rec in sorted(recs, key=lambda r: r['addr']):
        f = rec['addr']
        if rec.get('kind'):
            REC_KIND[f] = rec['kind']
        co = CObj(rec['obj'])
        is_data = rec.get('kind') == 'data'
        assoc = associated(rec['obj'])
        if not is_data and not rec.get('static') and (pick_any(rec['obj'], rec['sec']) or PLAIN and selection(rec['obj'], rec['sec'])):
            # (PLAIN: every function LINK may leave out or fold with one of the same code, /OPT:REF,ICF)
            rec = dict(rec, comdat=True)
        group = [rec['sec']] if is_data else [rec['sec']] + sorted(k for k, t in assoc.items() if t == rec['sec'] and co.secs[k - 1][0] in COMPILED_HOMES)
        place, why = {rec['sec']: f}, None
        work = [rec['sec']]
        while work and not why:
            k = work.pop()
            _, data, rels, _ = co.secs[k - 1]
            for off, si, typ in rels:
                sname, sval, ssec, _, _ = co.syms[si]
                if ssec not in group or ssec == k or typ not in (DIR32, REL32):
                    continue
                got = struct.unpack('<I', img.at(place[k] + off, 4))[0]
                add = struct.unpack_from('<I', data, off)[0]
                S = (got - add) & 0xffffffff if typ == DIR32 else (place[k] + off + 4 + got - add) & 0xffffffff
                p = (S - sval) & 0xffffffff
                if ssec not in place:
                    place[ssec] = p
                    work.append(ssec)
                elif place[ssec] != p:
                    why = 'its section %d is at %08x and at %08x' % (ssec, place[ssec], p); break
        missing = [k for k in group if k not in place]
        if not why and missing:
            why = 'no place for its %s (section %d): nothing placed points at it' % (co.secs[missing[0] - 1][0], missing[0])
        cuts = []
        for k in group if not why else ():
            name, data, rels, ch = co.secs[k - 1]
            p, n = place[k], len(data)
            al = align_of(ch)
            units_ = lists.get(name)
            j = at_place(name, p)
            if j is None or not homes[name](units_[j]):
                why = '%s at %08x: not inside a stand-in for it' % (name, p)
            elif p % al:
                why = '%s at %08x: not on a %d-byte boundary' % (name, p, al)
            elif units_[j].compiled:
                why = '%s at %08x: overlaps the compiled section at %08x' % (name, p, units_[j].start)
            elif getattr(units_[j], 'comdat', None) and not own_copy(units_[j], rec, p, n) and not (
                    is_data and units_[j].comdat == rec['sym'] and (p, p + n) == (units_[j].start, units_[j].end)):
                why = '%s at %08x: overlaps the game\'s copy of %s' % (name, p, units_[j].comdat)
            elif p + n > units_[j].end:
                why = '%s at %08x: its %d bytes run past the end of its stand-in (%08x)' % (name, p, n, units_[j].end)
            elif name == '.text' and any(p <= g < p + n for g in GAME_COMDATS) and not own_copy(units_[j], rec, p, n):
                why = 'holds a game copy of a library COMDAT'
            elif any(c[0] < p + n and p < c[0] + c[1] for c in cuts):
                why = '%s at %08x: overlaps another of its sections' % (name, p)
            else:
                fields = set()
                for off, _, _ in rels:
                    fields.update(range(off, off + 4))
                orig = img.at(p, n)
                diff = [i for i in range(n) if i not in fields and orig[i] != data[i]]
                if diff:
                    why = '%s: %d bytes differ from the original, the first at +%x' % (
                        name if name != '.text' else 'code', len(diff), diff[0])
            if why:
                break
            cuts.append((p, n, k, ch))
        if why:
            LEFT_OUT.append((f, len(co.secs[rec['sec'] - 1][1]), rec['src'], why))
            continue
        for p, n, k, ch in cuts:
            name, data, rels, _ = co.secs[k - 1]
            j = at_place(name, p)
            u = lists[name][j]
            # the part after keeps its alignment if its start allows it, else 1: it starts where the compiled one ends
            al_ch = lambda a, c: c if a % align_of(c) == 0 else (c & ~0xf00000) | 0x100000
            parts = [Unit(u.obj, u.sec, u.ch, u.start, p, bss=u.bss)] if p > u.start else []
            piece = Unit(u.obj, u.sec, (u.ch & ~0xf00000) | (ch & 0xf00000), p, p + n, bss=u.bss)
            if getattr(u, 'comdat', None):
                piece.comdat = u.comdat         # (pick any still: the library's copy is the one LINK drops)
            if rec.get('comdat') and k == rec['sec']:
                # as in the compiled object: LINK keeps the first copy (the library has some of these too)
                piece.comdat, piece.ch = rec['sym'], piece.ch | 0x1000
                if PLAIN and OBJ_SRC.get(u.obj) != rec['src']:
                    piece.comdat = '_a_%08x' % p        # (another file's function with the same code, which LINK folded with this object's)
            piece.compiled = dict(rec, data=bytes(data), rels=rels, co=co, secno=k, section=name, func=f)
            parts.append(piece)
            if p + n < u.end:
                parts.append(Unit(u.obj, u.sec, al_ch(p + n, u.ch), p + n, u.end, bss=u.bss))
            lists[name][j:j + 1] = parts
            starts[name][j:j + 1] = [x.start for x in parts]
            if plant == f and name == '.text' and p + n < u.end:
                plants.append(piece)
    units[:] = [u for us in lists.values() for u in us]
    for piece in plants:
        i = units.index(piece) + 1
        units[i - 1], units[i] = units[i], units[i - 1]
        stats['PLANTED: compiled functions put out of place'] += 1


def throw_split(units, img, stats):
    """The compiler's description of a thrown type (__TI, __CTA, __CT: COMDATs in .xdata$x that belong to no function, only
    named by the code that throws): each one a linked compiled section refers to, and those it refers to, from the
    same compiled object, at the place the original's bytes show. Same checks as compiled_split's: its boundary, inside the
    data stand-in, every byte outside its relocations the original's; one that fails stays copied and is counted.
    Every file that throws the type has the same description: the one of the object whose part the place is in comes first."""
    work = [(u.compiled, u.start, u.obj) for u in units if u.compiled]
    seen, assoc, later = set(), {}, []
    while work or later:
        if not work:
            work, later = later, None
        c, at, by = work.pop()
        co = c['co']
        for off, si, typ in c['rels']:
            sname, sval, k, _, cls = co.syms[si]
            if typ != DIR32 or k <= 0 or cls != 2 or co.secs[k - 1][0] != '.xdata$x':
                continue
            if c['obj'] not in assoc:
                assoc[c['obj']] = associated(c['obj'])
            if k in assoc[c['obj']]:
                continue
            _, data, rels, ch = co.secs[k - 1]
            p = (struct.unpack('<I', img.at(at + off, 4))[0] - struct.unpack_from('<I', c['data'], off)[0] - sval) & 0xffffffff
            n = len(data)
            if p in seen:
                continue
            j = next((j for j, u in enumerate(units) if u.sec == '.xdata$x' and u.start <= p and p + n <= u.end), None)
            if later is not None and j is not None and units[j].obj != by:
                later.append((c, at, by))
                continue
            seen.add(p)
            fields = {off2 + b for off2, _, _ in rels for b in range(4)}
            if (j is None or units[j].compiled or not COMPILED_HOMES['.xdata$x'](units[j]) or p % align_of(ch)
                    or any(i not in fields and img.at(p + i, 1)[0] != data[i] for i in range(n))):
                stats['descriptions of thrown types left as copied bytes'] += 1
                continue
            u = units[j]
            part = lambda a, b: Unit(u.obj, u.sec, u.ch if a % align_of(u.ch) == 0 else (u.ch & ~0xf00000) | 0x100000, a, b)
            # (a COMDAT as the compiler makes it: the runtime library has some of the same, class exception's)
            piece = Unit(u.obj, u.sec, (u.ch & ~0xf00000) | (ch & 0xf00000) | 0x1000, p, p + n)
            piece.comdat = GAME_COMDATS[p] = GAME_NAMES[p] = sname
            piece.compiled = dict(obj=c['obj'], src=c['src'], sym=sname, kind='description of a thrown type', data=bytes(data),
                                  rels=rels, co=co, secno=k, section='.xdata$x', func=p)
            units[j:j + 1] = ([part(u.start, p)] if p > u.start else []) + [piece] + ([part(p + n, u.end)] if p + n < u.end else [])
            stats['descriptions of thrown types from src/'] += 1
            work.append((piece.compiled, p, by))


def drop_fill(units, img, stats):
    """LINK fills the space before a section's boundary itself (cc in code, 0 in .xdata$x): a leftover piece that is
    nothing but that fill, up to the boundary of the section after it (or the 16-byte boundary its object ends on), is
    taken out of the stand-ins (in data too, where it is 0). The build's comparison with the original shows that LINK wrote the same."""
    out, used = [], set()
    for u in units:
        for off, _, typ in u.compiled['rels'] if u.compiled else ():
            if typ == DIR32:        # (a variable that is 0 is no fill)
                used.add((struct.unpack('<I', img.at(u.start + off, 4))[0] - struct.unpack_from('<I', u.compiled['data'], off)[0]) & 0xffffffff)
    for i, u in enumerate(units):
        fill = {'.text': 0xcc, '.text$x': 0xcc}.get(u.sec, 0)
        # (but for .text the next section may be the next object's, whose first part stands on its boundary: split_by_object)
        nx = next((x for x in units[i + 1:i + 2] if x.sec == u.sec and (x.obj == u.obj or u.sec != '.text')), None)
        al = align_of(nx.ch) if nx else 16
        # (likewise before the library's part or the variables without bytes, which start on their own boundary)
        if not u.compiled and out and out[-1].end == u.start and out[-1].compiled and u.end - u.start < 8 and not any(
                img.at(u.start, u.end - u.start)) and (nx is None or nx.start != u.end) and u.sec in ('.data', '.rdata', '.rdata$r') and not any(
                a in used for a in range(u.start, u.end)):
            stats['bytes between sections left to LINK\'s own fill (%s)' % u.sec] += u.end - u.start
            continue
        if (fill is not None and not u.compiled and not getattr(u, 'comdat', None) and out and out[-1].end == u.start
                and out[-1].compiled and (nx is None and u.sec == '.text' or nx is not None and nx.start == u.end)
                and (u.start + al - 1) // al * al == u.end and set(img.at(u.start, u.end - u.start)) == {fill}
                and not (fill == 0 and u.sec != '.xdata$x' and any(a in used for a in range(u.start, u.end)))):
            stats['bytes between sections left to LINK\'s own fill (%s)' % u.sec] += u.end - u.start
            continue
        out.append(u)
    units[:] = out


def compiled_relocs(units, img, target, owner, public, imports, stats, via_alias=lambda s: s):
    """the compiled sections' own relocations, each against a name the link resolves to the place the original's
    bytes show (the symbol's address S: the field's value less the compiled addend; tools/match.py has checked that S
    is what the symbol's name says, else the function would not be here):
    - a name the runtime libraries define (public), an import (__imp_), or __except_list: kept, LINK resolves it;
    - another public name of the compiled object at a game place: kept, and defined at S in the stand-in that holds S
      (an alias next to its _a_ name); refused if the link already has that name at another address;
    - anything else (labels, statics, section symbols, names the stand-ins call otherwise): the stand-ins' own name for
      S, with the compiled addend (a runtime function through its OLDNAMES alias, as the stand-ins call it).
    The function's own symbol is defined at its start (refused if the link already has that name elsewhere), and each of its sections has its _a_ name at its start (LINK's
    map then shows where each one went). A function with a reference no name reaches, or whose names conflict, is
    left to its stand-ins with all of its sections (LEFT_OUT)."""
    TARGET[0] = target
    defs = {nm: a for a, nm in GAME_NAMES.items()}
    imp_names, imp_thunks = {'__imp_' + n for n in imports.values()}, set(imports.values())
    groups = defaultdict(list)
    for u in units:
        if u.compiled:
            groups[u.compiled['func']].append(u)
    for f in sorted(groups):
        us = sorted(groups[f], key=lambda u: (u.sec != '.text', u.start))
        c0 = us[0].compiled
        mine, why, todo = {}, None, []
        if c0.get('static'):
            pass            # a static name (_$E..): not defined in the link; the function is known by its _a_ name
        elif c0['sym'] in public and GAME_COMDATS.get(f) != c0['sym'] and GAME_NAMES.get(f) != c0['sym'] and not c0.get('comdat'):
            why = 'its own name %s is a runtime library\'s' % c0['sym']
        elif defs.get(c0['sym'], f + c0.get('val', 0)) != f + c0.get('val', 0):
            # an earlier compiled function refers to the original's other copy by this name (two types of one name)
            why = 'its own name %s: the link has it at %08x already' % (c0['sym'], defs[c0['sym']])
        else:
            mine[c0['sym']] = f + c0.get('val', 0)
        for u in us:
            if why:
                break
            c, p = u.compiled, u.start
            data, co = c['data'], c['co']
            relocs = []
            for off, si, typ in c['rels']:
                sname, sval, ssec, styp, scls = co.syms[si]
                if typ not in (DIR32, REL32):
                    why = 'relocation type %d at +%x' % (typ, off); break
                add = struct.unpack_from('<I', data, off)[0]
                got = struct.unpack('<I', img.at(p + off, 4))[0]
                S = (got - add) & 0xffffffff if typ == DIR32 else (p + off + 4 + got - add) & 0xffffffff
                if c.get('kind') == 'data' and scls == 2 and ssec == 0 and sname in public:
                    # (a function's references are checked by tools/match.py before; a table's here)
                    std = target(S) if img.lo <= S < img.hi else None
                    if std not in ((sname, 0), (via_alias(sname), 0)) and not (std is None and any(s <= S < e for s, e, _ in LIB_BLOCKS)):
                        why = '%s at +%x: the original has %08x there' % (sname, off, S); break
                if scls == 2 and ssec == 0 and (sname in public or sname in imp_names or sname == '__except_list'):
                    relocs.append((off, sname, typ, add, 'own name, libraries and imports'))
                    continue
                std = target(S) if img.lo <= S < img.hi else None
                if scls == 2 and ssec == 0 and std and std[1] == 0 and std[0] in OLD_TWINS.get(OLD_ALL.get(sname), ()) and OLD_ALL[sname] not in NO_ALIAS:
                    relocs.append((off, sname, typ, add, 'own name, libraries and imports'))        # (the older name the source has: stricmp or strcmpi)
                    continue
                if scls == 2 and std == ('_a_%08x' % S, 0) and sname in imp_thunks:
                    # a later version: what 1.0.0.4 imports (Rogue Wave's string) and this version has in its own code. The
                    # source's name is the import's still, for the calls that go on using it: the stand-ins' name here
                    LINK_NAME[(c['obj'], sname)] = std
                    relocs.append((off, std[0], typ, add, 'the stand-ins\' name: the import\'s name, now a game function'))
                    continue
                if scls == 2 and std == ('_a_%08x' % S, 0) and sname not in public and not sname.startswith('__imp_'):
                    if defs.get(sname, S) != S or mine.get(sname, S) != S:
                        why = '%s at +%x is at %08x, the link has it at %08x' % (sname, off, S, defs.get(sname, mine.get(sname)))
                        break
                    mine[sname] = S
                    relocs.append((off, sname, typ, add, 'own name, game places (defined there)'))
                    continue
                if std is None:
                    why = '%s at +%x of its %s: the link has no name for %08x' % (sname, off, c['section'], S); break
                name = via_alias(std[0]) if std[1] == 0 and add == 0 else std[0]
                if (name, std[1]) == (sname, 0):
                    how = 'own name, the one the stand-ins use'
                elif scls == 2:
                    # the source's name for a place the link knows by another (a runtime function by its address)
                    how = 'the stand-ins\' name: public names the link has otherwise'
                    RENAMED[(sname, name, std[1])] += 1
                else:
                    how = 'the stand-ins\' name: labels, statics, sections'
                if scls == 2 and ssec == 0:
                    LINK_NAME[(c['obj'], sname)] = (name, std[1])
                relocs.append((off, name, typ, (add + std[1]) & 0xffffffff, how))
            todo.append((u, relocs))
        if why:
            LEFT_OUT.append((f, us[0].end - us[0].start, c0['src'], why))
            for u in us:
                if u.compiled.get('comdat') and u.compiled['secno'] == u.compiled['sec'] and GAME_NAMES.get(u.start) != u.comdat:
                    u.comdat, u.ch = None, u.ch & ~0x1000
                u.compiled = None
            continue
        for u, relocs in todo:
            u.relocs = [r[:4] for r in relocs]
            u.syms.add(0)
            for r in relocs:
                stats['compiled sections\' references by %s' % r[4]] += 1
            stats['compiled sections\' relocations'] += len(relocs)
        for nm, a in mine.items():
            if defs.get(nm) == a:
                continue
            defs[nm] = a
            o = owner(a)
            o.syms.add(a - o.start)
            ALIAS_AT[a].append(nm)
    DEFINED.update(defs)


def write_pull(path, order, libs, stats, thunks=()):
    """FITTED, for a build in which some objects are stand-ins (tools/build.py; not used where every object is linked whole): names, one per
    library member, in the order the original's layout shows LINK took the members in. LINK takes a library's members in the order of the
    undefined names (a test probes this); the real objects' symbol tables, which decided the order,
    are not known. Each name is one the member defines and no other member of the three libraries does, if it has one."""
    import libmatch
    defs = defaultdict(set)
    pub = {}
    for lp in libs:
        lib = os.path.basename(lp).rsplit('.', 1)[0].upper()
        for m, body in libmatch.members(lp):
            if body[:4] == b'\0\0\xff\xff':
                continue
            try:
                names = coffw.public(body)
            except Exception:
                continue
            pub[(lib, m.split('\\')[-1])] = names
            for nm in names:
                defs[nm].add((lib, m.split('\\')[-1]))
    syms = []
    for key in order:
        names = [nm for nm in pub.get(key, []) if not nm.startswith(('.', '__real@', '??_C@'))]
        only = [nm for nm in names if len(defs[nm]) == 1]
        pick = (only or names or [None])[0]
        if pick is None:
            stats['pull order: members with no name to take them by'] += 1
            continue
        syms.append((pick, 0, 0, 0x20, 2, b''))
        stats['pull order: members named'] += 1
    for nm in thunks:
        syms.append((nm, 0, 0, 0x20, 2, b''))
    open(path, 'w').write(''.join(x[0] + '\n' for x in syms))


def guid_block(img, path, lo, hi):
    """(start, end, {offset: public name}) of a one-object library of constants whose only data section the original
    holds byte for byte, exactly once, between lo and hi; None if it does not. PROVEN where it returns: the section
    has no address fields, so every byte is compared."""
    import libmatch
    found = []
    for m, body in libmatch.members(path):
        if body[:4] == b'\0\0\xff\xff':
            continue
        secs, syms = coffw.read_obj(body)
        data = [(k, x) for k, x in enumerate(secs, 1) if x[0] in ('.rdata', '.data', '.text', '.bss')]
        if len(data) != 1 or data[0][1][0] != '.rdata' or data[0][1][3]:
            return None
        k, x = data[0]
        names = {}
        for sym in syms:
            if sym[2] == k and sym[4] == 2:
                names.setdefault(sym[1], sym[0])
        found.append((bytes(x[1]), names))
    if len(found) != 1 or 0 not in found[0][1]:
        return None
    blob, names = found[0]
    whole = img.at(lo, hi - lo)
    i = whole.find(blob)
    if i < 0 or whole.find(blob, i + 1) >= 0:
        return None
    return lo + i, lo + i + len(blob), names


OLD_ALL = {}            # {alias: the runtime's name} of OLDNAMES.LIB


OLD_TWINS = {}          # {the runtime's name an alias stands for: every name of that place in its library}: __stricmp and __strcmpi are one function


def old_twins(libs):
    import libmatch
    want = set(OLD_ALL.values())
    for lp in libs:
        for m, body in libmatch.members(lp):
            if body[:4] == b'\0\0\xff\xff' or not any(n.encode() in body for n in want):
                continue
            at = defaultdict(set)
            for x in coffw.read_obj(body)[1]:
                if x[2] > 0 and x[4] == 2: at[x[2], x[1]].add(x[0])
            for ns in at.values():
                for n in ns & want: OLD_TWINS.setdefault(n, set()).update(ns)


def old_names(path):
    """{runtime name: alias} from OLDNAMES.LIB (weak externals, e.g. _itoa -> __itoa). PROVEN for 1.0.0.4 by count and
    by layout: the game's code calls exactly five runtime functions that have an alias there, the original's Rich header
    counts five alias objects (12/7291), and an alias member's empty .text section is 16-byte aligned, which is the
    original's padding between the runtime library's last code and the first import thunk after it (005f82bc..005f82c0).
    Where a function has two aliases (stricmp and strcmpi are one function) the one whose target the library walk
    named is used where the source has no name of the two; a source that has one keeps it."""
    import libmatch
    out = {}
    for m, body in libmatch.members(path):
        try:
            syms = coffw.read_obj(body)[1]
        except Exception:
            continue
        alias = [x[0] for x in syms if x[4] == 105 and not x[0].startswith('__imp_')]
        tgt = [x[0] for x in syms if x[4] == 2 and not x[0].startswith('__imp_')]
        if len(alias) == 1 and len(tgt) == 1:
            OLD_ALL[alias[0]] = tgt[0]
            out.setdefault(tgt[0], alias[0])
    return out


def lib_publics(path):
    """every public symbol of a .LIB (its first linker member)"""
    d = open(path, 'rb').read()
    size = int(d[8 + 48:8 + 58].decode().strip())
    m = d[68:68 + size]
    n = struct.unpack_from('>I', m, 0)[0]
    return {x.decode('latin-1') for x in m[4 + 4 * n:].split(b'\0')[:n]}


def write(img, path, units):
    secs, syms, idx = [], [], {}
    # section symbols first, then defined, then undefined
    for k, u in enumerate(units, 1):
        size = u.end - u.start
        if size < 0:
            raise SystemExit('standins: %s: %s %08x..%08x: the piece ends before it starts (%s)' % (
                os.path.basename(path), u.sec, u.start, u.end, u.compiled['src'] if u.compiled else 'stand-in'))
        data = bytearray(u.compiled['data'] if u.compiled else img.at(u.start, size)) if not u.bss else b''
        syms.append((u.sec, 0, k, 0, 3, struct.pack('<IHHIHB3x', size, len(u.relocs), 0, 0, 0,
                                                    (selection(u.compiled['obj'], u.compiled['secno']) if u.compiled and u.compiled.get('comdat')
                                                     and (PLAIN or pick_any(u.compiled['obj'], u.compiled['secno'])) else 2) if getattr(u, 'comdat', None) else 0)))
        secs.append([u.sec, data if not u.bss else bytes(size), u.ch, []])
    if not any(u.syms for u in units):
        units[0].syms.add(0)        # nothing refers to it (00514650): a name for groups.obj to take it from the library by
    for k, u in enumerate(units, 1):
        if u.compiled and u.compiled.get('comdat') and u.compiled['secno'] == u.compiled['sec'] and u.comdat not in idx:
            # (a COMDAT's own symbol stands before any other of its section)
            idx[u.comdat] = None
            syms.append((u.comdat, u.compiled.get('val', 0), k, 0x20 if u.sec == '.text' else 0, 2, b''))
        for off in sorted(u.syms):
            n = '_a_%08x' % (u.start + off)
            if u.start + off in GAME_NAMES and GAME_NAMES[u.start + off] not in idx:
                idx[GAME_NAMES[u.start + off]] = None
                syms.append((GAME_NAMES[u.start + off], off, k, 0x20, 2, b''))
            for nm in ALIAS_AT.get(u.start + off, ()):
                # the names the compiled functions use for this place (compiled_relocs)
                if nm not in idx and nm not in GIVEN:
                    idx[nm] = None
                    syms.append((nm, off, k, 0x20 if u.sec.startswith('.text') else 0, 2, b''))
            if n not in idx:
                idx[n] = None
                syms.append((n, off, k, 0x20 if u.sec.startswith('.text') else 0, 2, b''))
    if PLAIN and units[0].obj == 'obj001':
        for n in sorted(NOWHERE):
            idx[n] = None
            syms.append((n, 0, -1, 0, 2, b''))
    undefined = []
    for u in units:
        for off, sym, kind, add in u.relocs:
            if sym not in idx:
                idx[sym] = None
                undefined.append(sym)
    for n in BRINGS.get(units[0].obj, ()):
        if n not in idx:
            idx[n] = None
            undefined.append(n)
    if units[0].obj >= LATE_DATA_OBJ:
        # FITTED, as the imports below: the late objects' names for each other in the order the original has them
        # (LINK takes a library's members in the order of the names; 1.0.0.26's first one names two of the second library)
        where = {n: a for a, names in ALIAS_AT.items() for n in names}
        late = lambda n: int(n[3:], 16) if n.startswith('_a_') else where.get(n, 0)
        undefined.sort(key=lambda n: late(n) if LIB_CODE[1] <= late(n) < THUNKS_START else 0)
    if IMPORT_ORDER:
        # FITTED (see main): imports last, in the order the original's link took them
        place = {n: a for a, names in ALIAS_AT.items() for n in names} if PLAIN else {}
        rank = lambda n: IMPORT_ORDER.get(n[6:] if n.startswith('__imp_') else n, int(n[3:], 16) if n.startswith('_a_') and PLAIN else place.get(n, -1))
        undefined.sort(key=rank)
    for n in undefined:
        if n in COMMON_SYMS:
            syms.append((n, COMMON_SYMS[n], 0, 0, 2, b''))     # COMMON: undefined with its size as value
        else:
            syms.append((n, 0, 0, 0x20, 2, b''))
    # symbol numbers (with aux records); no @comp.id
    number, k = {}, 0
    for s in syms:
        if s[4] == 2 and s[0] not in number:
            number[s[0]] = k
        k += 1 + len(s[5]) // 18
    for (k, u), sec in zip(enumerate(units, 1), secs):
        data = sec[1]
        for off, sym, kind, add in sorted(u.relocs):
            assert off + 4 <= len(data), (u.obj, u.sec, hex(u.start), hex(u.end), hex(off), sym)
            if kind == DIR32:
                struct.pack_into('<I', data, off, add)
            else:
                struct.pack_into('<I', data, off, (add - 0) & 0xffffffff)
            sec[3].append((off, number[sym], kind))
        sec[1] = bytes(data)
        if u.bss:
            sec[1] = b''
    # the game's objects carry the @comp.id of SP3's C++ compiler (11/8447: the Rich header's count of them). The data
    # and funclet stand-ins (data0, data, xdata) are not objects of the original: they hold parts of the game's C++
    # objects (their data and funclets), and carry the same mark as STAND-INS, counted among the C++ objects the
    # original has but the objects map does not find (tools/build.py, RICH_STANDINS). Without a mark they would count as
    # objects without an id, which the original has none of on its command line.
    comp = next((c for lo, hi, c in OBJECT_COMPS if lo <= units[0].obj <= hi), GAME_COMP)
    if units[0].obj in NO_ID:
        comp = None         # an assembler's object: it writes no @comp.id
    if comp is not None:
        number = {n: k + 1 for n, k in number.items()}
        for sec in secs:
            sec[3] = [(off, si + 1, kind) for off, si, kind in sec[3]]
    o = coffw.Obj(secs, syms, comp)
    b = bytearray(o.bytes())
    # a .bss section has a size but no data: Obj writes size from len(data), so patch the size back
    for k, u in enumerate(units):
        if u.bss:
            struct.pack_into('<I', b, 20 + 40 * k + 16, u.end - u.start)
    open(path, 'wb').write(bytes(b))


if __name__ == '__main__':
    main(sys.argv[1:])
