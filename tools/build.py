#!/usr/bin/env python3
"""One command: the whole-program link of Majesty 1.0.0.4, compared with the original byte for byte.

    python3 tools/build.py [--check-only] [--no-pdb] [--no-disc-protection] [--flat]
                           [--no-src] [--src FILE ...] [--out DIR] [--version V [--carry [--each]]]
                           [--masm | --uasm]

The link is in groups (LIB_ORDER below: 200 objects on the command line, the import libraries, two libraries of game
objects around Rogue Wave's, the runtime libraries; LINK goes round the libraries three times). --flat is the older
link with every game object on the command line, kept for comparison.

--version V builds a later version instead (all five are identical from stand-ins): game/V, config/V, its places and
libraries from config/V/link.json, output in build/link-V. src/ is compiled for V (tools/versrc.py,
tools/match.py --version V). --carry [--each]: the older way, V's functions from the compiled ones of the last 1.0.0.4 build
in build/firstlink that V has too (tools/carry.py); --each takes them from files that changed elsewhere as well.

--masm, --uasm: the assembler for src/*.asm (tools/match.py assembler(); default: the fastest there is; docs/ASSEMBLY.md).

1. Inputs: every file the build reads is checked by SHA-1 against config/1.0.0.4/build_inputs.sha1 (the game files,
   LINK and CVTRES of the native VC6 SP3 build, the runtime and import libraries of VC98/LIB). A file not listed there
   or with another hash stops the build (exit 2).
2. Generated (build/firstlink, git-ignored; COPIED from game/1.0.0.4/restored.exe at build time):
   tools/mkimplib.py: import libraries from the target's own import table, for the DLLs whose real library is not at
   hand (MADE_FORMS); tools/standins.py: one stand-in object per original object, the funclets, the game's data; the
   resources as a .res, compiled from src/Majesty.rc (tools/rescomp.py; what they hold is read from the program). Bink's and
   Rogue Wave's import libraries are made by LIB from the DLLs (tools/dllimplib.py). The real libraries: the Platform SDK of 1998-08's import libraries, the
   DirectX 6.0 SDK's ddraw.lib, dplayx.lib and dxguid.lib.
3. LINK 6.00.8447 (tools/vctools.py runs it): the stand-ins in link order, the runtime libraries LIBCMT, LIBCPMT, LIBCIMT (the real
   ones, not copied bytes), the import libraries, the .res. The clock is fixed to a placeholder.
   It links as often as the original's debug record says its program database was written (twice for 1.0.0.4), the
   earlier times with the clock at that database's creation time: both numbers are read from the original.
4. The post-link steps: the time stamp (file header, debug directory) is set to the original's, after checking that
   the placeholder is there (build/firstlink/Majesty.linked.exe is that file); then the disc protection's additions (add_protection,
   off with --no-disc-protection) are copied from the original into the ranges protection_ranges declares, and the step checks
   that no other byte changed. SHA-1 printed after each.
5. tools/firstdiff.py names the first differences. Exit 0 only if the result is the original byte for byte.
It prints how many bytes are copied stand-ins and how many are compiled from src/, and at its end, for every version
built here, the verdict, the functions matched, the bytes copied and the objects linked whole (obj/summary.txt).

Code compiled from src/ (before step 2; --no-src leaves it out): tools/match.py's check() compiles every file of src/
(or the files given with --src; same flags and header overrides as match.py, objects in build/firstlink/compiled) and
compares each marked function with the original. Every function it calls MATCH goes into the link; any other verdict,
or a file that does not compile, leaves the function's bytes to its stand-in (listed, never an error). The unit is
one function with the sections that go with it (its exception funclets, .text$x, and tables, .xdata$x): tools/
standins.py cuts each one's place out of the stand-in that holds it and puts the compiled section there, in the same
object and order, so the link order and the layout do not change (compiled_split, compiled_relocs; a function it
cannot place whole stays with its stand-ins, listed). The data the compiled objects bring is placed the same way
(tools/objdata.py: config/V/data_objects.tsv cuts V's own sections by object), and an object of whose stand-in nothing
would be left is linked whole, as the compiler wrote it (obj/whole.tsv lists them). The same for every version.
No value of the original's variables and tables is in src/: the compiler gets a copy of src/ with them, read from the user's own
program (tools/gen_data.py; build/gen/V/src). tools/valuecheck.py looks for any in src/ and in the compiled objects; if it finds
one the build names it and FAILS (exit 1). The last lines say how many bytes are read that way, apart from the code.
After the link, check_compiled: each compiled section must stand at its address in LINK's map in the stand-in it
belongs to, and the linked bytes there must be its compiled bytes outside the relocation fields; otherwise the build
FAILS (exit 1), even if the file is identical. build/firstlink/obj/compiled.tsv lists what was linked and what was
left out, and why.
--out DIR builds in DIR instead of build/firstlink; for those tests too: --compiled FILE takes
the list of functions from FILE instead of compiling, and --plant-misplace ADDR puts one out of place (standins.py)."""
import collections, hashlib, json, os, re, shutil, struct, subprocess, sys, time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import srcfiles, procguard, coffw, versions, vctools

VER = '1.0.0.4'
GAME = os.path.join(ROOT, 'game', VER)
ORIG = os.path.join(GAME, 'restored.exe')
VC = os.path.join(ROOT, 'build', 'vc', 'msvc60sp3')
VCLIB = os.path.join(VC, 'VC98', 'LIB')
SP = 'sp3'
OUT = os.path.join(ROOT, 'build', 'firstlink')
SUMS = os.path.join(ROOT, 'config', VER, 'build_inputs.sha1')
RUNTIME = os.environ.get('MAJESTY_RUNTIME_ORDER', 'LIBCPMT.LIB,LIBCIMT.LIB,LIBCMT.LIB,OLDNAMES.LIB').split(',')
# VC6's import libraries read for C names (tools/mkimplib.py): those of the DLLs the program imports
NAME_LIBS = ['ADVAPI32.LIB', 'COMCTL32.LIB', 'DDRAW.LIB', 'DPLAYX.LIB', 'GDI32.LIB', 'KERNEL32.LIB', 'OLE32.LIB',
             'SHELL32.LIB', 'USER32.LIB', 'VERSION.LIB', 'WINMM.LIB']
PLACEHOLDER = 0xffffffff
# --flat only: the DLLs in the order of their thunk runs at the end of the runtime library's code
IMPLIB_ORDER = ['COMCTL32', 'WINMM', 'KERNEL32', 'USER32', 'GDI32', 'ADVAPI32', 'OLE32', 'DPLAYX', 'DDRAW', 'BINKW32']
# The link in groups (the default; --flat puts every game object on the command line and the late objects in a library
# after the runtime libraries). The original's four runs of import thunks (at 004b9a30, 00532c50, 005f82c0 and
# 006005d0) are where LINK took import members between groups of the game's objects: obj000..obj199 on the command
# line; the import libraries; a library of obj200..obj344 and the 12 late objects (taken in the second round, after
# the import thunks of 005f82c0); Rogue Wave's import library (its run at 00532c50 is called only by the first two
# groups, its run at 006005d0 only by the third); a library of obj345..obj549; then the runtime libraries.
# MEASURED: with these groups every import thunk, every import table slot and the constants library's place (between
# the .rdata of obj199 and obj200, planted faults show it) come out as the original's. Which objects
# were on the command line and which in libraries of the game's own is shown only by that; the libraries' names and
# number are NOT known (two is the fewest that gives the layout).
FLAT = False
GROUP_STARTS = ('obj200', 'obj345')
GROUP_IMPLIB = 'TLS7012D'
# The first objects of further libraries within the two groups: the network library, and two more in the second group. MEASURED: with
# them, and with nothing else that says the order, LINK takes all the objects of 1.0.0.4 and of the runtime library as the original has
# them (until 2026-12-30 two made-up objects, pull.obj and groups.obj, asked for them one by one). The names are NOT known.
LIB_STARTS = ('obj344', 'obj488', 'obj521')
# The link in groups: the libraries in the order LINK searched them, a circle that it went round three times.
# PROVEN for the order of the import libraries that have imports in more than one run (the original's thunks and its
# hint/name entries, both in the order taken: 289 of 289 agree); where COMCTL32 (taken at the start of round 2) and
# SHELL32 and VERSION (round 1 only) stand among the others is not shown by the layout.
LIB_ORDER = ['COMCTL32', 'WINMM', 'KERNEL32', 'USER32', 'SHELL32', 'VERSION', 'GDI32', 'ADVAPI32', 'OLE32', 'DPLAYX',
             'DDRAW', 'BINKW32', 'TLS7012D']
# Which library each DLL's imports came from, from the original's Rich header (counts of objects by the tool that made
# them): 19/8124 x19 = nine libraries of the Platform SDK of 1998-08 (two objects each and one shared end object);
# 19/8034 x6 = DirectX SDK's ddraw.lib and dplayx.lib (two each, and one import each: their imports are objects of the
# old long form with that id); 4/8447 x13 = Bink's library with its 11 imports in the long form; 4/8168 x2 = Rogue
# Wave's; 289 imports less those 13 = the 276 short imports counted. LIKELY (the counts fit this way only among the
# libraries tried). Bink's and Rogue Wave's own libraries are not at hand: tools/dllimplib.py has Microsoft's LIB make them
# from the DLLs. MADE_FORMS says the form the counts show, and tools/mkimplib.py writes a STAND-IN in that form: always for
# the SDK's COMCTL32.LIB (one import, by ordinal; the SDK's copy is not at hand), and for the other two without their DLL.
# The two Gold programs (19/9049 x17 = eight libraries of a later Platform SDK, two objects each and one shared) name those eight there
# too: that SDK is not at hand, so STAND-INS with the program's own hints; 19/8034 x6 is DirectX 6's two libraries as in 1.0.0.4.
SDK98 = next((p for p in (os.path.join(ROOT, 'build', x, 'psdk-1998-08') for x in ('vc', 'restore')) if os.path.isdir(p)), os.path.join(ROOT, 'build', 'vc', 'psdk-1998-08'))
PSDK = SDK98
PSDK_LIBS = ['WINMM', 'KERNEL32', 'USER32', 'SHELL32', 'VERSION', 'GDI32', 'ADVAPI32', 'OLE32']
# DirectX 6.0 SDK. PROVEN for dxguid.lib (its one object's 6,064 bytes of .rdata are in the original byte for byte,
# 006179e0..00619190, between the .rdata of the 200 objects on the command line and the first grouped object's; the
# 6.1 SDK's differs after 2,336 bytes), so ddraw.lib and dplayx.lib are taken from the same SDK (LIKELY: 6.1's have
# the same form and give the same bytes). The object has no compiler id: one of the original's seven such objects.
DX_SDK = 'dx6sdk'         # 1.5.1.2: DirectX 8.1's (link.json DX_SDK), with the two libraries of ids of link.json CONST_LIBS
SDKS = os.path.dirname(os.path.realpath(VC))        # (1.0.0.4's compiler leads there; another version's may be a folder of its own)
DXLIB = os.path.join(SDKS, DX_SDK, 'lib')
DX_LIBS = ['DPLAYX', 'DDRAW']
GUID_LIB = 'DXGUID'       # searched after DDRAW (the Rich header lists objects without an id after DirectX's, before Bink's)
MADE_FORMS = 'COMCTL32=short:19/8124,BINKW32=long:4/8447,TLS7012D=short:4/8168'
MADE_ALSO = []           # imports a made library needs beside the table's: only dropped functions name them (tools/mkimplib.py --also)
VC_IMPLIBS = os.environ.get('MAJESTY_VC_IMPLIBS', 'COMCTL32').split(',')
# The Rich header (tools/firstdiff.py shows it) counts the objects of each tool. LINK 6.00.8447 lists them (MEASURED,
# three links with marker objects, build/firstlink/probe4): the objects on the command line by the place of their LAST
# appearance there, then the library members by their first appearance in LINK's search, newest first: so the
# original's list (... Bink's 4/8447, 0/0, DirectX's 19/8034 ...) shows that it had NO object without an id on its
# command line, and that its first one was taken from a library searched after ddraw.lib and dplayx.lib and before
# Bink's: dxguid.lib's one object (PROVEN present, see DXLIB). The original counts 580 C++ objects of SP3's compiler
# (11/8447) and 7 without an id. The 7 are dxguid's object and the six assembler objects (objects.tsv's note;
# docs/ASSEMBLY.md: LIKELY by the code, and the count fits exactly in all five versions). The objects map finds 579 C++
# objects. ONE IS NOT KNOWN, in every version up to 1.5.1.2 and in the Sound Editor: it puts nothing in the image, and no object
# asks for it at a place that shows.
# An object the count has and nobody has found is an EMPTY one here (RICH_STANDINS' `cpp`), and the build says how many (lacking()).
RICH_STANDINS = {'cpp': 1, 'no_id': 0}
# Later versions only (link.json LATE_SPLIT): the first of the late objects that come from a library of their own,
# searched right after the first group's. 1.0.0.26: obj589..obj593. In one library with the other thirteen they would be taken
# among them, where the objects before the runtime library first call them; the original has them after all of the others.
# 1.5.1.2: a list, two more libraries, one after the other (obj630..obj634, then obj635).
LATE_SPLIT = None
# AutoMenu (link.json PLAIN): every object on the command line, then the import libraries, then the runtime libraries
PLAIN = False
IDS_IDL = ['AMSTREAM.IDL', 'AUSTREAM.IDL', 'MMSTREAM.IDL']      # the two Gold programs: make_ids
# 1.5.1.2 (link.json LATER_QSORT): linked on a Windows whose MSVCRT.DLL has the later qsort, which LINK sorts the import address
# table with (PROVEN: 258 of 258 slots with it, 176 with the one of 1998; tools/native/src/win/crt.cpp).
LATER_QSORT = False
LINK_OPTS = ['/NOLOGO', '/SUBSYSTEM:WINDOWS', '/MACHINE:I386', '/FIXED', '/MAP:Majesty.map', '/OUT:Majesty.exe',
             '/NODEFAULTLIB', '/INCREMENTAL:NO', ] + os.environ.get('MAJESTY_LINK_EXTRA', '/OPT:NOREF').split()



def set_version(ver):
    """build another version (--version V): its game files, config/V (its link.json gives the places,
    and the libraries) and its own output folder, build/link-V; every constant above is 1.0.0.4's"""
    global LIB_STARTS, VER, GAME, ORIG, VC, VCLIB, SP, OUT, SUMS, PSDK, GROUP_STARTS, LIB_ORDER, MADE_FORMS, RICH_STANDINS, LATE_SPLIT, LATER_QSORT, DX_SDK, DXLIB
    global PLAIN, RUNTIME, LINK_OPTS, NAME_LIBS, MADE_ALSO
    if ver == VER:
        return
    import standins
    standins.set_version(ver)
    VER, GAME = ver, os.path.join(ROOT, 'game', ver)
    ORIG, SUMS = os.path.join(GAME, 'restored.exe'), os.path.join(ROOT, 'config', ver, 'build_inputs.sha1')
    OUT = os.path.join(ROOT, 'build', 'link-' + ver)
    c = json.load(open(os.path.join(ROOT, 'config', ver, 'link.json')))
    sp = c['SERVICE_PACK']
    VC, SP = os.path.join(ROOT, 'build', 'vc', 'msvc60' + sp), sp
    VCLIB = os.path.join(VC, 'VC98', 'LIB')
    PSDK = VCLIB            # the later versions' import libraries are Visual C++'s own (their hints, and 19/8034)
    LIB_STARTS = tuple(c.get('LIB_STARTS', ()))
    GROUP_STARTS, LIB_ORDER, MADE_FORMS = tuple(c['GROUP_STARTS']), c['LIB_ORDER'], c['MADE_FORMS']
    MADE_ALSO = c.get('MADE_ALSO', [])
    RICH_STANDINS, LATE_SPLIT = c['RICH_STANDINS'], c.get('LATE_SPLIT')
    PLAIN = c.get('PLAIN', False)
    global OWN_LIB, ENGINE_LIB, LINE
    if PLAIN:               # AutoMenu: its own runtime libraries and options
        ENGINE_LIB = c['ENGINE_LIB']   # the objects taken from a library searched after SHELL32 and before WINMM (the imports' order)
        LINE = c['LINE']
        OWN_LIB = c['OWN_LIB']         # its first object from here on is of a library, searched after the import libraries (the header's order)
        RUNTIME, NAME_LIBS = c['RUNTIME'], [n + '.LIB' for n in LIB_ORDER]
        LINK_OPTS = [o for o in LINK_OPTS if o != '/OPT:NOREF' and not o.startswith('/SUBSYSTEM')] + c['LINK_OPTS']
    LATER_QSORT = c.get('LATER_QSORT', False)
    DX_SDK = c.get('DX_SDK', 'dx6sdk')
    DXLIB = os.path.join(SDKS, DX_SDK, 'lib')


def rich(b):
    """{(tool, build): objects} of a program's Rich header"""
    e = b.index(b'Rich', 0x40, 0x400)
    key = struct.unpack_from('<I', b, e + 4)[0]
    out, k = {}, e - 8
    while struct.unpack_from('<I', b, k)[0] ^ key != 0x536e6144:        # DanS
        i, n = (x ^ key for x in struct.unpack_from('<II', b, k))
        if i or n:
            out[i >> 16, i & 0xffff] = n
        k -= 8
    return out


def lacking(orig, ours):
    """how many C++ objects of the game's compilers the original counts, and how many of them nothing here is known of: what
    the link counts less, and what was made up for the count (RICH_STANDINS)"""
    A, B = rich(orig), rich(ours)
    n = sum(max(v - B.get(k, 0), 0) for k, v in A.items()) + (0 if PLAIN else sum(RICH_STANDINS.get(k, 0) for k in ('cpp', 'no_id', 'cpp_in_library')))
    more = sum(max(v - A.get(k, 0), 0) for k, v in B.items())
    return 'the program has %d by its Rich header (all tools): %d not known%s%s' % (sum(A.values()), n, ', EMPTY stand-ins in their place' if n else '', ', %d TOO MANY' % more if more else '')


def id_libs():
    """link.json CONST_LIBS: the SDK's libraries of ids, in the order LINK took them (1.5.1.2), else none"""
    import standins
    return [x[0] for x in standins.CONST_LIBS]


def inputs():
    files = {'game/%s/restored.exe' % VER: ORIG,
             **{'VC98/BIN/' + n: os.path.join(VC, 'VC98', 'BIN', n) for n in ('LINK.EXE', 'CVTRES.EXE')}}
    for n in RUNTIME + NAME_LIBS:
        files['VC98/LIB/' + n] = os.path.join(VCLIB, n)
    if not FLAT:
        for n in PSDK_LIBS if PSDK != VCLIB else ():
            files['psdk-1998-08/%s.LIB' % n] = os.path.join(PSDK, n + '.LIB')
        for n in [x for x in DX_LIBS if x + '=' not in MADE_FORMS] + (id_libs() or [GUID_LIB]):
            files['%s/lib/%s.lib' % (DX_SDK, n.lower())] = os.path.join(DXLIB, n.lower() + '.lib')
    import standins
    for n in IDS_IDL if standins.CONST_IDS else ():
        files['VC98/INCLUDE/' + n] = os.path.join(VC, 'VC98', 'INCLUDE', n)
    return files


def make_ids():
    """link.json CONST_IDS: the library AMSTRMID.lib of one object, src/amstrmid/amstrmid.c compiled with the ids of Microsoft's IDL
    files (tools/idlids.py); the arguments that tell tools/standins.py. No library at hand has the object in this form,
    so its file name and its compiler are not known; that it has no
    @comp.id is taken from the Rich header, whose objects without one it is counted with: the compiler's is removed."""
    import idlids, standins
    if not standins.CONST_IDS:
        return []
    name = standins.CONST_IDS[0]
    folder, lib = os.path.join(OUT, 'ids'), os.path.join(OUT, 'implib', name.upper() + '.lib')
    os.makedirs(folder, exist_ok=True)
    shutil.copyfile(os.path.join(ROOT, 'src', name, name + '.c'), os.path.join(folder, name + '.c'))
    idlids.write(os.path.join(folder, 'ids.h'), [os.path.join(VC, 'VC98', 'INCLUDE', n) for n in IDS_IDL])
    r = vctools.run(SP, 'cl', ['/nologo', '/c', '/Zl', '/I.', '/Fo%s.obj' % name, name + '.c'], folder, timeout=120, cpu=60, file_mb=16)
    if r.returncode:
        raise SystemExit('build: src/%s/%s.c does not compile:\n%s' % (name, name, r.stdout))
    open(lib, 'wb').write(coffw.make_lib([(name + '.obj', standins.no_id(open(os.path.join(folder, name + '.obj'), 'rb').read()))]))
    print('build: %s: %d ids compiled from src/%s/%s.c' % (os.path.basename(lib), (standins.CONST_IDS[2] - standins.CONST_IDS[1]) // 16, name, name))
    return ['--ids-lib', lib]


def sha1(path):
    return hashlib.sha1(open(path, 'rb').read()).hexdigest()


def check_inputs(write=False):
    files = inputs()
    if write:
        with open(SUMS, 'w') as f:
            f.write('# SHA-1 of every file tools/build.py reads (the program, LINK and CVTRES, libraries)\n')
            for k, p in sorted(files.items()):
                f.write('%s  %s\n' % (sha1(p), k))
        return True
    want = {l.split()[1]: l.split()[0] for l in open(SUMS) if l.strip() and not l.startswith('#')}
    bad = []
    for k, p in sorted(files.items()):
        if k not in want:
            bad.append('%s: not listed' % k)
        elif not os.path.exists(p):
            bad.append('%s: missing (%s)' % (k, p))
        elif sha1(p) != want[k]:
            bad.append('%s: SHA-1 differs' % k)
    for b in bad:
        print('build: input ' + b)
    print('build: inputs: %d files checked, %d problems' % (len(files), len(bad)))
    return not bad


def win(path):
    return vctools.win(path)


def step(name, cmd, cwd=ROOT, env=None, timeout=600):
    """CMD: a command, or a function that runs one"""
    t0 = time.time()
    r = cmd() if callable(cmd) else procguard.run(cmd, timeout, cwd=cwd, env=env, text=True, cpu=900, file_mb=512)
    dt = time.time() - t0
    print('build: %s: exit %d, %.1f s' % (name, r.returncode, dt), flush=True)
    return r, dt


def set_stamp(path, stamp, new_pdb=False):
    """the one post-link step: the link time stamp in the file header and the debug directory; new_pdb: this link made
    the program database (the original's record says so: first link, same time), whose creation time in the debug record is
    the same clock"""
    b = bytearray(open(path, 'rb').read())
    print('build: SHA-1 before the time stamp: %s' % hashlib.sha1(b).hexdigest())
    pe = struct.unpack_from('<I', b, 0x3c)[0]
    places = [pe + 8]
    nsec = struct.unpack_from('<H', b, pe + 6)[0]
    st = pe + 24 + struct.unpack_from('<H', b, pe + 20)[0]
    drva, dsize = struct.unpack_from('<II', b, pe + 24 + 96 + 8 * 6)
    for i in range(nsec):
        _, vs, va, rs, rp = struct.unpack_from('<8sIIII', b, st + 40 * i)
        if va <= drva < va + max(vs, rs):
            for k in range(dsize // 28):
                places.append(rp + drva - va + 28 * k + 4)
                if new_pdb:
                    rec = struct.unpack_from('<I', b, places[-1] + 20)[0]
                    if b[rec:rec + 4] == b'NB10':
                        places.append(rec + 8)
    for p in places:
        v = struct.unpack_from('<I', b, p)[0]
        if v != PLACEHOLDER:
            print('build: time stamp at file offset %x is %08x, not the placeholder: not set' % (p, v))
            return False
    for p in places:
        struct.pack_into('<I', b, p, stamp)
    open(path, 'wb').write(bytes(b))
    print('build: time stamp %08x set at %d places; SHA-1 after: %s' % (stamp, len(places), hashlib.sha1(b).hexdigest()))
    return True


# The disc protection's additions. Five programs came under the disc's copy protection. Without it (config/versions.tsv)
# they still have bytes that its wrapping put into the program LINK wrote, and that no LINK input gives:
#   1. its version marker in the zeros between the section table and the end of the headers (file offset 0xfd4 in
#      1.0.0.4): the original's span from its first to its last non-zero byte there;
#   2. bytes after the end of what LINK gave .rdata and .rsrc, in those sections' own padding, with the sections'
#      VirtualSize stretched over them (13 and 70 bytes in 1.0.0.4);
#   3. bytes after the end of the file LINK wrote (after the debug record; 45 in 1.0.0.4).
# Decided: the target keeps them. The declared post-link step copies exactly those ranges and the VirtualSize fields from
# the user's own restored.exe at build time (nothing of them is stored in the repo), and checks before and after:
# LINK's bytes in every range are zeros (or the range lies beyond its file), and no byte outside the ranges changed.
def wrapped():
    """did this version come under the disc's copy protection: the last row of its code map says so"""
    return [l for l in open(os.path.join(ROOT, 'config', VER, 'code_map.txt')) if l.strip()][-1].rstrip('\n').split('\t')[3] == 'disc protection'


def protection_ranges(orig, built):
    """the ranges the disc protection added, as [(file offset, length, what)] in the built file's terms; None (with the reason
    printed) if the two files do not have the shape the rule needs"""
    def head(b):
        pe = struct.unpack_from('<I', b, 0x3c)[0]
        st = pe + 24 + struct.unpack_from('<H', b, pe + 20)[0]
        n = struct.unpack_from('<H', b, pe + 6)[0]
        return pe, st, n, struct.unpack_from('<I', b, pe + 24 + 60)[0]
    po, so, no, ho = head(orig)
    pb, sb, nb, hb = head(built)
    if (po, so, no, ho) != (pb, sb, nb, hb):
        print('build: disc protection step: the headers have another shape'); return None
    out = []
    lo, hi = sb + 40 * nb, hb          # 1. the zeros after the section table
    nz = [i for i in range(lo, hi) if orig[i]]
    if any(built[lo:hi]):
        print('build: disc protection step: LINK wrote something after the section table'); return None
    if nz:
        out.append((nz[0], nz[-1] + 1 - nz[0], 'version marker after the section table'))
    for i in range(nb):                # 2. the ends of sections, with VirtualSize
        f = sb + 40 * i
        n_o, vs_o, va_o, rs_o, rp_o = struct.unpack_from('<8sIIII', orig, f)
        n_b, vs_b, va_b, rs_b, rp_b = struct.unpack_from('<8sIIII', built, f)
        if (n_o, va_o, rs_o, rp_o) != (n_b, va_b, rs_b, rp_b) or vs_o < vs_b:
            print('build: disc protection step: section %d has another shape' % i); return None
        if vs_o > vs_b:
            name = n_o.rstrip(b'\0').decode('latin-1')
            if vs_o > rs_o or any(built[rp_b + vs_b:rp_b + vs_o]):
                print('build: disc protection step: %s: not padding that LINK left zero' % name); return None
            out.append((rp_b + vs_b, vs_o - vs_b, 'end of %s' % name))
            out.append((f + 8, 4, '%s VirtualSize' % name))
    if len(orig) > len(built):         # 3. after the end of the file
        drva, dsize = struct.unpack_from('<II', built, pb + 24 + 96 + 8 * 6)
        ends = []
        for i in range(nb):
            _, vs, va, rs, rp = struct.unpack_from('<8sIIII', built, sb + 40 * i)
            if va <= drva < va + max(vs, rs):
                ends = [sum(struct.unpack_from('<IxxxxI', built, rp + drva - va + 28 * k + 16))   # size + file offset
                        for k in range(dsize // 28)]
        if not ends or max(ends) != len(built):
            print('build: disc protection step: the built file does not end with its debug data'); return None
        out.append((len(built), len(orig) - len(built), 'after the end of the file'))
    elif len(orig) < len(built):
        print('build: disc protection step: the built file is longer than the original'); return None
    return out


def only_in(before, after, ranges):
    """number of bytes that differ outside the ranges (a file may grow only by a range at its end)"""
    inside = set()
    for o, n, _ in ranges:
        inside.update(range(o, o + n))
    m = max(len(before), len(after))
    return sum(1 for i in range(m) if i not in inside and (before[i:i + 1] != after[i:i + 1]))


def add_protection(path, orig):
    """the declared post-link step (see protection_ranges); True when applied and checked"""
    before = open(path, 'rb').read()
    ranges = protection_ranges(orig, before)
    if ranges is None:
        return False
    b = bytearray(before)
    for o, n, _ in ranges:
        if o >= len(before):
            b += orig[o:o + n]
        else:
            b[o:o + n] = orig[o:o + n]
    after = bytes(b)
    bad = only_in(before, after, ranges)
    changed = sum(1 for i in range(len(after)) if after[i:i + 1] != before[i:i + 1])
    if bad:
        print('build: disc protection step: %d bytes changed outside its ranges: not written' % bad)
        return False
    open(path, 'wb').write(after)
    print('build: the disc protection\'s additions copied from the original: %s; %d bytes changed, 0 outside these; SHA-1 after: %s'
          % ('; '.join('%s %d at %x' % (w, n, o) for o, n, w in ranges), changed, hashlib.sha1(after).hexdigest()))
    return True


def set_pdb_age(path, time, age):
    """the count of links in a program database that one link has made, set to AGE: its record is the format's number (19970604), the
    creation time and the count. False if there is none. (1.5.1.2's was written 96 times: 95 links of a second each.)"""
    b = open(path, 'rb').read() if os.path.exists(path) else b''
    one = struct.pack('<III', 19970604, time, 1)
    if one not in b: return False
    open(path, 'wb').write(b.replace(one, one[:8] + struct.pack('<I', age)))
    return True


def pdb_record(exe):
    """(creation time, age) of the program database named in a program's debug record (NB10), or (None, 1)"""
    pe = struct.unpack_from('<I', exe, 0x3c)[0]
    drva, dsize = struct.unpack_from('<II', exe, pe + 24 + 96 + 8 * 6)
    st = pe + 24 + struct.unpack_from('<H', exe, pe + 20)[0]
    for i in range(struct.unpack_from('<H', exe, pe + 6)[0]):
        _, vs, va, rs, rp = struct.unpack_from('<8sIIII', exe, st + 40 * i)
        if va <= drva < va + max(vs, rs):
            for k in range(dsize // 28):
                kind, size, _, ptr = struct.unpack_from('<IIII', exe, rp + drva - va + 28 * k + 12)
                if kind == 2 and exe[ptr:ptr + 4] == b'NB10':
                    t, age = struct.unpack_from('<II', exe, ptr + 8)
                    return t, max(1, min(age, 256))
    return None, 1


def pdb_path(exe):
    """the program database's path as the original's debug record (NB10) names it, or None"""
    pe = struct.unpack_from('<I', exe, 0x3c)[0]
    drva, dsize = struct.unpack_from('<II', exe, pe + 24 + 96 + 8 * 6)
    st = pe + 24 + struct.unpack_from('<H', exe, pe + 20)[0]
    for i in range(struct.unpack_from('<H', exe, pe + 6)[0]):
        _, vs, va, rs, rp = struct.unpack_from('<8sIIII', exe, st + 40 * i)
        if va <= drva < va + max(vs, rs):
            for k in range(dsize // 28):
                kind, size, _, ptr = struct.unpack_from('<IIII', exe, rp + drva - va + 28 * k + 12)
                if kind == 2 and exe[ptr:ptr + 4] == b'NB10':
                    return exe[ptr + 16:ptr + size].split(b'\0')[0].decode('latin-1')
    return None


def compile_src(argv):
    """tools/match.py's compile and comparison of src/ (or --src FILES); the MATCH functions written to
    OUT/compiled.json for tools/standins.py. (path of that file, the verdicts)"""
    import match, objcache
    srcs = []
    if '--src' in argv:
        for a in argv[argv.index('--src') + 1:]:
            if a.startswith('--'):
                break
            srcs.append(os.path.abspath(a))
        if not srcs:
            print('build: --src names no file'); return None, []
    said = []
    t0 = time.time()
    status, results = match.check(srcs or None, VER, outdir=os.path.join(OUT, 'compiled'), say=said.append, older=False)
    take = [dict(addr=r['addr'], obj=r['obj'], sec=r['sec'], sym=r['sym'], name=r['name'], src=r['src'])
            for r in results if r['status'] == 'MATCH']
    results = [r for r in results if r['status'] != 'GONE']     # a later version: no counterpart there
    # files with no marked function (all the compiler's: a table of static initializers) are compiled here
    pre, plain, places = match.include_pre(VER), {}, match.versrc.Places(VER)
    linked = {l.split('\t')[1] for l in open(os.path.join(ROOT, 'config', VER, 'sources.tsv')) if l.startswith('obj')}
    for src in srcs or match.sources(VER):
        if not (any(m[0] for m in match.marks(src, VER, places)) if PLAIN else match.marks(src, VER, places)) and (not match.marks(src) or srcfiles.below(src, ROOT) in linked):    # (or none in this version: everything in it under an #if)
            objp, msg, flags = match.compile_one(src, match.service_pack(VER, src), pre, os.path.join(OUT, 'compiled'), VER)
            if objp:
                plain[objp] = srcfiles.below(src, ROOT)
            else:
                said.append('%s: does not compile (%s)' % (srcfiles.below(src, ROOT), ' '.join(flags)))
    json.dump(plain, open(os.path.join(OUT, 'unmarked.json'), 'w'), indent=0)
    gen, gen_said = generated_records(results)
    # every verdict (a test runs generated_records on them again with planted faults)
    json.dump(results, open(os.path.join(OUT, 'match_results.json'), 'w'), indent=0)
    asm = [r for r in results if r['src'].endswith('.asm')]
    if asm:
        print('build: src/*.asm: assembled with %s (%s), %d of %d functions MATCH' % (*match.assembler()[:2], sum(r['status'] == 'MATCH' for r in asm), len(asm)))
    path = os.path.join(OUT, 'compiled.json')
    json.dump(take + gen, open(path, 'w'), indent=0)
    print('build: src/: %d marked functions compiled, %d MATCH and go into the link, %d left to their stand-ins '
          '(tools/match.py, %.1f s)' % (len(results), len(take), len(results) - len(take), time.time() - t0))
    print('build: src/: %d objects compiled, %d as kept from an earlier compile of the same input (tools/objcache.py%s)' % (
        objcache.used['compiled'], objcache.used['taken'], '; MAJESTY_FRESH: none taken' if objcache.off() else ''))
    print('build: src/: %d compiler-generated functions (unmarked) found at their places by their objects\' layout or '
          'a placed function\'s reference and matching, go into the link (%s)' % (len(gen), ', '.join(
              '%s %d' % (k, n) for k, n in sorted(__import__('collections').Counter(r['kind'] for r in gen).items()))))
    for l in gen_said:
        print('  ' + l)
    for r in results:
        if r['status'] != 'MATCH':
            print('  not linked: %08x %s (%s): %s%s' % (r['addr'], r['name'], r['src'], r['status'],
                                                      (', ' + r['details'][0]) if r['details'] else ''))
    for l in said:
        if 'does not compile' in l or 'FUNCTION mark' in l or 'not in the object' in l or 'more than one' in l:
            print('  not linked: ' + l.split('\n')[0])
    return path, results


def selections(path):
    """{section number: COMDAT selection} of a COFF object (1 no duplicates, 2 pick any, 5 associative, ...)"""
    d = open(path, 'rb').read()
    nsym, symp = struct.unpack_from('<I', d, 12)[0], struct.unpack_from('<I', d, 8)[0]
    out, i = {}, 0
    while i < nsym:
        o = symp + 18 * i
        val, sec, typ, cls, aux = struct.unpack_from('<IhHBB', d, o + 8)
        if cls == 3 and aux == 1 and val == 0 and sec > 0:
            out[sec] = struct.unpack_from('<HB', d, o + 18 + 12)[1]
        i += 1 + aux
    return out


def weak_names(path):
    """{name: the name it stands for} of a COFF object's weak externals: a vtable's slot names ??_E (the vector deleting
    destructor), which the compiler makes another name for the class's ??_G unless the file needs a ??_E of its own"""
    from match import Obj
    o = Obj(path)
    symp = struct.unpack_from('<I', o.d, 8)[0]
    return {x[0]: o.syms[struct.unpack_from('<I', o.d, symp + 18 * (i + 1))[0]][0]
            for i, x in o.syms.items() if x[4] == 105 and x[2] == 0}


def implicit_dtors(names, text):
    """the destructors among the compiled object's symbols NAMES (??1...) that the compiler wrote on its own: of a class
    the source file TEXT defines (`class Name {` or `struct Name :`) and declares no destructor for (no `~Name`
    anywhere in it). They have no definition line to mark; tools/build.py places them by the object's layout like the
    other BUILD_KINDS. A class from a header (the library's) is never one: only classes this file defines count."""
    import re, match
    out = set()
    dem = match.demangle(names)
    for n in names:
        m = re.search(r'(\w+)(?:<[^()]*>)?::~(\w+)', dem[n])
        if not m or m.group(1) != m.group(2):
            continue
        base = m.group(1)
        if (re.search(r'\b(class|struct)\s+' + re.escape(base) + r'\b[^;{]*\{', text)
                and not re.search(r'~\s*' + re.escape(base) + r'\b', text)):
            out.add(n)
    return out


def class_body(text, base):
    """the bodies ({...} text) of every definition of class or struct BASE in the source file TEXT (a class template's
    too: `template <...> class BASE {`); [] if the file defines none"""
    import re
    out = []
    for m in re.finditer(r'\b(?:class|struct)\s+(?:\w+::)*' + re.escape(base) + r'\b[^;{()]*\{', text):
        depth, i = 0, m.end() - 1
        while i < len(text):
            depth += {'{': 1, '}': -1}.get(text[i], 0)
            if depth == 0:
                break
            i += 1
        out.append(text[m.end():i])
    return out


def split_scope(q):
    """the parts of a qualified name, split at the '::' that stand outside every <...>"""
    parts, depth, cur, i = [], 0, '', 0
    while i < len(q):
        c = q[i]
        depth += {'<': 1, '>': -1}.get(c, 0)
        if depth == 0 and q.startswith('::', i):
            parts.append(cur)
            cur, i = '', i + 2
            continue
        cur += c
        i += 1
    return parts + [cur]


_LIB_CLASSES = {}


def library_classes():
    """{class name} the Rogue Wave headers (rw/*.h of tools/match.py rw7_folder) define with a body"""
    import re, match
    if 'rw' not in _LIB_CLASSES:
        got = set()
        try:
            d = os.path.join(match.rw7_folder(), 'rw')
        except SystemExit:
            d = None
        for f_ in sorted(os.listdir(d)) if d and os.path.isdir(d) else ():
            if f_.endswith(('.h', '.hpp', '.cc')):
                t = open(os.path.join(d, f_), encoding='latin-1').read()
                got.update(re.findall(r'^[ \t]*(?:class|struct)\s+(?:\w+\s+)*?(\w+)\s*(?::[^;{]*)?\{', t, re.M))
        _LIB_CLASSES['rw'] = got
    return _LIB_CLASSES['rw']


def own_inline_members(names, text, src_classes, shared=''):
    """the functions among the compiled object's pick-any COMDATs NAMES (an inline function: the compiler writes one in
    every object that uses it) that the source file TEXT owns or instantiates, by their own qualified name (demangled):
    a member of a class or class template that TEXT defines (`class|struct Name ... {`, nested ones by their own name):
    its implicit constructor or copy assignment (??0/??4 the class body does not declare), a member defined in the
    class body or `inline`, or a class template's member; and the destructor (??1) of a class that a Rogue Wave header
    defines (library_classes), that no file of src/ (SRC_CLASSES) defines and TEXT names. They have no definition line
    to mark (an implicit one) or are written once for every file (an inline one); tools/build.py places them by the
    object's layout like the other BUILD_KINDS and links them only where they MATCH. {mangled name: kind}
    SHARED: the text of the headers of src/ that the file includes (shared_headers). A member of a class one of them defines,
    with its body in the class, is written once for every file too, so no file can mark it."""
    import re, match
    dem = match.demangle(names)
    out = {}
    for n in names:
        if n.startswith('??_') or n.startswith('_$E'):
            continue        # a name only the compiler gives (deleting destructors, thunks, initializers): its own kind
        q = qualified_name(dem.get(n, ''))
        parts = split_scope(q) if q else []
        if len(parts) < 2:
            continue
        cls = parts[-2].strip()
        base = re.sub(r'\s*<.*$', '', cls)
        if not re.match(r'^[A-Za-z_]\w*$', base):
            continue
        bodies = class_body(text, base)
        if bodies:
            body = '\n'.join(bodies)
            if n.startswith('??0') and not re.search(r'(?<![~\w])' + re.escape(base) + r'\s*\(', body):
                kind = 'implicit constructor'
            elif n.startswith('??4') and not re.search(r'\boperator\s*=\s*\(', body):
                kind = 'implicit copy assignment'
            elif n.startswith('??0') and not re.search(r'(?<![~\w])' + re.escape(base) + r'\s*\(\s*(?:const\s+)?'
                                                        + re.escape(base) + r'\s*(?:const\s*)?&', body) \
                    and re.search(r'\(\s*(?:class|struct)\s+' + re.escape(cls) + r'\s+const\s*&\s*\)', dem[n]):
                kind = 'implicit copy constructor'
            elif '<' in cls:
                kind = 'class template member'
            else:
                kind = 'inline member'
            out[n] = kind
        elif (n.startswith('??1') and '<' not in cls and parts[-1].strip() == '~' + base and base in library_classes()
              and base not in src_classes and re.search(r'\b' + re.escape(base) + r'\b', text)):
            out[n] = 'library class destructor'
    # any other pick-any copy comes from an included header (operator== of two RWCStrings, flush(ostream &)), if
    # neither its class nor the function itself has a body in the source file, and no file of src/ defines the class (a
    # Rogue Wave header's class is the header's here, even if another file of src/ writes out its own cut-down one)
    for n in names:
        if n in out or n.startswith('??_') or n.startswith('_$E'):
            continue
        q = qualified_name(dem.get(n, ''))
        parts = split_scope(q) if q else []
        if not parts:
            continue
        cls = re.sub(r'\s*<.*$', '', parts[-2].strip()) if len(parts) > 1 else None
        if cls and ((cls in src_classes and cls not in library_classes()) or class_body(text, cls)):
            f = parts[-1].strip()
            if shared and re.match(r'~?\w+$', f) and not class_body(text, cls) and any(
                    re.search(r'(?<![\w~])' + re.escape(f) + r'\s*\([^;{}]*\)\s*(?:const\s*)?(?::[^;{}]*)?\{', b + '}')
                    for b in class_body(shared, cls)):
                out[n] = 'inline member'
            elif shared and not class_body(text, cls):
                # an implicit member of a class that a header of src/ defines: no file can mark it either
                body, c = '\n'.join(class_body(shared, cls)), re.escape(cls)
                if body and n.startswith('??1') and not re.search(r'~\s*' + c + r'\b', body):
                    out[n] = 'implicit destructor'
                elif body and n.startswith('??4') and not re.search(r'\boperator\s*=\s*\(', body):
                    out[n] = 'implicit copy assignment'
                elif body and n.startswith('??0') and re.search(r'\(\s*(?:class|struct)\s+' + c + r'\s+const\s*&\s*\)', dem[n]) \
                        and not re.search(r'(?<![~\w])' + c + r'\s*\(\s*(?:const\s+)?' + c + r'\s*(?:const\s*)?&', body):
                    out[n] = 'implicit copy constructor'
            continue
        f = re.escape(parts[-1].strip()).replace(r'\ ', r'\s*')
        if f == 'operator':
            # qualified_name cuts an operator's name to `operator`: here its own symbol counts (operator() of a class the
            # file defines says nothing about <new>'s operator delete(void *, void *))
            f = operator_pattern(dem[n]) or f
        if not re.search(r'(?<![\w~])' + f + r'\s*\([^;{}]*\)\s*(?:const\s*)?(?::[^;{}]*)?\{', text):
            out[n] = 'library inline'
    return out


LOCAL_EXIT = __import__('re').compile(r'\?\w+@\?\w+\?\?.*@\$A[^@]*@+\w$')
CALLCONV = __import__('re').compile(r'\b__(?:thiscall|cdecl|stdcall|fastcall)\s+')
OPNAME = __import__('re').compile(r'\boperator\s*(?:<<=|>>=|<<|>>|<=|>=|->\*|->|\(\)|\[\]|<|>|[^\w\s(<>]+|\s\w[\w\s*&]*)')


def operator_pattern(dem):
    """a pattern for the name of a demangled operator function as a source file writes it (`operator +=`, `operator
    delete`); None for one this does not read"""
    import re
    m = re.search(r'(?:^|::|\s)operator\s*(\(\)|\[\]|[^\w\s(]+|(?:new|delete)(?:\[\])?)\s*\(', dem)
    return r'operator\s*' + re.sub(r'(\\?\W)', r'\1\\s*', re.escape(m.group(1))) if m else None


def qualified_name(dem):
    """the qualified name of a demangled function (between its calling convention and its parameter list), with
    operator names cut to `operator`; None if there is none"""
    # the function's own convention stands outside every <...> and (...): a function pointer type in a template argument
    # or the return type (map<K, T *(__cdecl *)(void)>) has its own, earlier
    def depth0(m):
        s = dem[:m.start()]
        return s.count('<') == s.count('>') and s.count('(') == s.count(')')
    m = next((m for m in CALLCONV.finditer(dem) if depth0(m)), None)
    if not m:
        return None
    rest = OPNAME.sub('operator', dem[m.end():])
    depth = 0
    for i, c in enumerate(rest):
        if c == '<':
            depth += 1
        elif c == '>':
            depth -= 1
        elif c == '(' and depth == 0:
            return rest[:i].strip()
    return None


def template_instances(names, text):
    """the functions among the compiled object's symbols NAMES that are template instances the compiler wrote from a
    header's template: the function's own qualified name (demangled, not its parameters or return type) has a template
    argument list (std::_Tree<...>::_Insert, std::pair<...>::pair), or it is in namespace std (std::_Construct, std::copy:
    VC6 mangles a function template's instance without its arguments) and the file opens no namespace std; and no template of that name is
    defined in the source file TEXT (`template <...> class|struct NAME` or a function template NAME). The source
    never defines them, so they have no definition line to mark; tools/build.py places them by the object's layout
    like the other BUILD_KINDS. {mangled name: template's name}"""
    import re, match
    dem = match.demangle(names)
    own = set()
    for m in re.finditer(r'\btemplate\s*<', text):
        head = re.split(r'[{;]', text[m.end():m.end() + 400], maxsplit=1)[0]
        # a class template defines only its own name, not the bases and arguments in its head
        c = re.search(r'>\s*(?:class|struct)\s+([A-Za-z_]\w*)', head)
        own.update([c.group(1)] if c else re.findall(r'[A-Za-z_]\w*', head))
    out = {}
    for n in names:
        if '?$' not in n and '@std@@' not in n:
            continue
        if n.startswith('??$'):
            # a function template's instance (??$name@<arguments>...): the demangler may print it without its arguments
            t = re.match(r'\?\?\$([A-Za-z_]\w*)@', n)
            t = t.group(1) if t else None
        else:
            q = qualified_name(dem[n])
            # the outermost template in the name: the identifier before its first '<'
            t = re.search(r'([A-Za-z_]\w*)\s*<', q) if q else None
            t = t.group(1) if t else None
            if not t and q and q.startswith('std::') and not re.search(r'\bnamespace\s+std\b', text):
                # VC6 mangles a function template's instance without its arguments (?_Construct@std@@...): a
                # function of namespace std is the library headers' (the source file opens no namespace std)
                t = q.split('::')[1]
        if t and t not in own:
            out[n] = t
    return out


def shared_headers(text, version, places):
    """the text of the headers of src/ itself that a source file TEXT includes, directly or through one another"""
    import re, versrc
    out, todo, seen = [], re.findall(r'(?m)^[ \t]*#[ \t]*include[ \t]+"([\w./]+\.(?:h|inl))"', text), set()
    while todo:
        f = srcfiles.path(todo.pop())
        if f not in seen and os.path.exists(f):
            seen.add(f)
            out.append(versrc.read(f, version, places))
            todo += re.findall(r'(?m)^[ \t]*#[ \t]*include[ \t]+"([\w./]+\.(?:h|inl))"', out[-1])
    return '\n'.join(out)


def initializer_places(o, secof, src, img):
    """[(section, address)] of a compiled object's static initializers, from the original's initializer table
    (.CRT$XCU, proven link order). LINK keeps one object's entries together and in the object's own
    order, so the n-th entry of the compiled object is the n-th of the original object's run: certain only when the
    entries that lie in the source file's range (sources.tsv) are one run of the table and as many as the compiled
    object has; else []. A place so given is still checked like any other (generated_records' visit)."""
    import struct
    from standins import CRT_TABLE
    ours = [secof.get(o.syms[si][0]) for n, _, rels, _ in o.secs if n == '.CRT$XCU' for _, si, typ in sorted(rels) if typ == 6]
    rng = None
    for l in open(os.path.join(ROOT, 'config', VER, 'sources.tsv')):
        f = l.rstrip('\n').split('\t')
        if l[0] != '#' and f[1] == src:
            rng = int(f[2], 16), int(f[3], 16)
    if not ours or rng is None:
        return []
    table = struct.unpack('<%dI' % ((CRT_TABLE[1] - CRT_TABLE[0]) // 4), img.read(CRT_TABLE[0], CRT_TABLE[1] - CRT_TABLE[0]))
    at = [i for i, a in enumerate(table) if rng[0] <= a < rng[1]]
    if len(at) != len(ours) or at[-1] - at[0] + 1 != len(at):
        return []
    return [(k, table[i]) for k, i in zip(ours, at) if k is not None]


def initializer_order(pairs, o, img):
    """(the pairs of initializer_places up to the first that is out of order, a line to print or None). An n-th entry
    whose bytes are not the original's n-th entry, but are those of another entry of the run, tells that the source gives
    the initializers in another order (mostly the locale guard of <iostream> before the file's own objects: the
    precompiled part, /YX+ or #pragma hdrstop, ends at the wrong place). The places after it would be guesses."""
    def fits(k, p):
        if not 0 < k <= len(o.secs):
            return False
        _, data, rels, _ = o.secs[k - 1]
        orig = img.read(p, len(data))
        fields = {x for off, _, _ in rels for x in range(off, off + 4)}
        return orig is not None and len(orig) == len(data) and all(i in fields or data[i] == orig[i] for i in range(len(data)))
    for i, (k, p) in enumerate(pairs):
        there = next((q for k2, q in pairs if k2 != k and fits(k, q)), None)
        if not fits(k, p) and there is not None:
            return pairs[:i], ('the initializers stand in another order in the original: the %s of %d fits at %08x, not '
                               'at %08x (does the precompiled part end in the right place? CL_FLAGS, hdrstop)'
                               % ('%d%s' % (i + 1, {1: 'st', 2: 'nd', 3: 'rd'}.get(i + 1, 'th')), len(pairs), there, p))
    return pairs, None


def wide_guard(code, base, ctor):
    """the address of an object's wide iostream guard (the static _Winit object <iostream> puts in every file), from the
    original's own code of that object (CODE, at BASE): the place given to _Winit's constructor (CTOR, the code map's
    library row) by `mov ecx, <place>` right before the call or jump to it. None unless the object gives exactly one."""
    import struct
    got = set()
    for i in range(len(code) - 9) if ctor else ():
        if code[i] == 0xb9 and code[i + 5] in (0xe8, 0xe9):
            if (base + i + 10 + struct.unpack_from('<i', code, i + 6)[0]) & 0xffffffff == ctor:
                got.add(struct.unpack_from('<I', code, i + 1)[0])
    return got.pop() if len(got) == 1 else None


def known_places(v):
    """{(source file, name): place} from config/V/generated.tsv: the compiler-generated functions whose place nothing in V's own objects leads to (tools/genplaces.py)"""
    p = os.path.join(ROOT, 'config', v, 'generated.tsv'); out = {}
    for l in open(p, encoding='latin-1') if os.path.exists(p) else ():
        if l[0] != '#': a, src, name = l.rstrip('\n').split('\t')[:3]; out[src, name] = int(a, 16)
    return out


def generated_records(results, plant_wrong=None, unreached=(), paired=None):
    """the compiler-generated functions of the compiled objects (tools/generated.py's BUILD_KINDS: static initializers
    and their helpers, deleting destructors, thunks, implicit destructors, template instances), which have no mark:
    each one's place in the original comes from its object's layout, a placed function's reference or the original's
    initializer table (initializer_places), never from a search. LINK lays an object's code sections out in the
    object's order, each on its alignment boundary; so from a section known to stand at an address (a marked function match.py called MATCH),
    the next section starts at the end of this one rounded up to its alignment, and the one before ends where this one
    starts (taken only when its length is a multiple of this one's alignment, so its start is certain). Each place
    found that way must: lie in the same object of the objects map, be a game function's start in the code map, and
    the section must MATCH there by match.compare (every byte, every relocation tied to an address, the same rules
    as for a marked function). Only then the walk goes on from it; any other section (one that does not
    match, a place the code map does not start a function at) ends the walk in that direction, with two exceptions: a marked
    function that is not a MATCH has a certain place, so the layout goes on from its end by the code map's length; and
    after everything else, a pick-any section whose bytes are not at its place is taken as left out by LINK and the next
    one is tried there, which counts only as a MATCH that no other function of the object could be. Also from each placed section, by reference: where it calls or takes the address of another code
    section of its object, itself or through its own constants (a vtable), its exception funclets and tables, the
    original's bytes at that reference give that section's place (the same certainty as an
    exception funclet's place in tools/standins.py); the same checks follow (same object, a function's start, MATCH).
    In a later version also from the last 1.0.0.4 build: the counterpart (pairs.txt, not an uncertain one) of the function the
    file has there by that name; the same checks follow.
    References are followed first. Where two references give a section two places, or a reference names another place
    than the layout gave, it has no certain place; a later layout guess that differs is
    only a wrong guess (LINK left out a pick-any COMDAT in between, normal for templates) when the section does not
    compare equal at that place, or when a reference names the first place and the section MATCHes there. A section so placed is linked when the
    original's function there is of a BUILD_KINDS kind (tools/generated.py's rule) and the compiled symbol's name is
    the compiler's name for that kind, or when the source file tells its kind (an implicit destructor, implicit_dtors;
    a template instance, template_instances; the original's bytes cannot tell either). Unmarked sections that match
    but are of no such kind only carry the walk. A name found at two addresses, or at another than a marked
    function of that name, is left out (a pick-any COMDAT: LINK keeps one copy; found twice at one address it is that copy); so is one whose name, or a name it refers to, a marked function
    has at another address of the original. ([records for compiled.json], [lines to print])
    plant_wrong: {address of a found one: compiled object to compare instead}. unreached (the same): places
    that the walk from the object's own sections does not give, as if what stands beside them and refers to them were not there."""
    import bisect, re, struct
    import match, generated, versrc
    from standins import align_of
    places = versrc.Places(VER)
    img = match.Image(ORIG)
    # the name patterns of the kinds the original's bytes tell (an implicit destructor's ??1 is told by the source)
    gen_pat = '|'.join(v for k, v in generated.BUILD_KINDS.items() if k not in generated.SOURCE_KINDS)
    cat, _ = generated.categories(img, VER)
    ext = match.code_extents(VER)
    starts = sorted(ext)
    vt = match.vtables(VER)
    from standins import object_rows
    rows = [r for r in object_rows(VER) if r[0].startswith('obj')]
    spans = sorted((int(r[1], 16), int(r[2], 16), r[0]) for r in rows)

    def obj_of(a):
        i = bisect.bisect_right(spans, (a, 0xffffffff, '')) - 1
        return spans[i][2] if i >= 0 and spans[i][0] <= a < spans[i][1] else None

    ios = {r[0]: int(r[3], 16) for r in rows if r[3]}
    wios = {}       # object: its wide iostream guard's byte (wide_guard), worked out when first asked for
    # AT lines of every source file: a mangled name with one address in all of them (a name given two is dropped)
    at_all, at_two = {}, set()
    src_classes = set()     # every class or struct some file of src/ defines (own_inline_members)
    for f_ in match.game_sources(('.cpp', '.c', '.h'), VER):
        t_ = versrc.read(f_, VER, places)
        src_classes.update(re.findall(r'\b(?:class|struct)\s+(?:\w+::)*([A-Za-z_]\w*)\b[^;{()]*\{', t_))
        for a, n in match.AT_LINE.findall(t_):
            if at_all.setdefault(n, int(a, 16)) != int(a, 16):
                at_two.add(n)
    for n in at_two:
        del at_all[n]
    # runtime library functions at their places in the original: the code map's library rows (tools/libmatch.py's
    # names; a name on two rows is dropped) and standins.py's named ones; an AT line wins over them
    import standins
    libn, libtwo, lib_at = {}, set(), set()
    for l in open(os.path.join(ROOT, 'config', VER, 'code_map.txt')):
        f_ = l.rstrip('\n').split('\t')
        if l[0] != '#' and len(f_) > 3 and f_[2] == 'library' and ':' in f_[3]:
            n = f_[3].split(':', 1)[1]
            if libn.setdefault(n, int(f_[0], 16)) != int(f_[0], 16):
                libtwo.add(n)
            lib_at.add(int(f_[0], 16))
    for n in libtwo:
        del libn[n]
    for a, n in list(standins.LIB_NAMES.items()) + list(standins.GAME_NAMES.items()):
        libn[n] = a
    at_all = dict(libn, **at_all)

    def plain_bytes(co, k, p):
        # every byte outside the relocation fields is the original's at p
        _, data, rels, _ = co.secs[k - 1]
        orig = img.read(p, len(data))
        fields = set()
        for off, _, _ in rels:
            fields.update(range(off, off + 4))
        return (orig is not None and len(orig) == len(data)
                and all(i in fields or data[i] == orig[i] for i in range(len(data))))

    def fits(co, k, p):
        # plain_bytes, and the length is the code map's
        data = co.secs[k - 1][1]
        body = len(data.rstrip(b'\x90')) if data.endswith(b'\x90') else len(data)
        return body <= ext.get(p, -1) <= len(data) and plain_bytes(co, k, p)

    parsed = {}

    def names_of(r):
        # [(public name, place)] of a function in the link: its own, and those of the game's code and data it refers to
        # at the places the original's bytes give (a library's or an import's name is not the game's to place)
        if r['obj'] not in parsed:
            parsed[r['obj']] = match.Obj(r['obj'])
        o = parsed[r['obj']]
        _, data, rels, _ = o.secs[r['sec'] - 1]
        got = [] if r.get('static') else [(r['sym'], r['addr'])]
        for off, si, typ in rels:
            n, _, _, _, cls = o.syms[si]
            if cls != 2 or typ not in (6, 0x14) or n in libn or n.startswith('__imp_'):
                continue
            v = struct.unpack('<I', img.read(r['addr'] + off, 4))[0] - struct.unpack_from('<I', data, off)[0]
            v = (v if typ == 6 else v + r['addr'] + off + 4) & 0xffffffff
            if standins.BASE <= v and not standins.LIB_CODE[0] <= v < standins.LIB_CODE[1] and v not in lib_at:
                got.append((n, v))
        return got

    out, said = [], []
    paired_at = known_places(VER) if paired is None else paired
    byobj = {}
    for r in results:
        byobj.setdefault(r['obj'], []).append(r)
    plain = json.load(open(os.path.join(OUT, 'unmarked.json')))      # compile_src: files with no marked function
    for objp in plain:
        byobj.setdefault(objp, [])
    # {name: address} of the template instances already placed from an earlier object: LINK keeps one copy of a pick-any
    # COMDAT, so a later object's reference to its own copy of that name is to the one placed there
    elsewhere = {}
    # {name: its places} by the original's bytes at every reference of a marked function that MATCHes
    named_at = {}
    for r in results:
        if r['status'] == 'MATCH':
            for n, a in names_of(r):
                named_at.setdefault(n, set()).add(a)
    for objp, rs in sorted(byobj.items(), key=lambda x: srcfiles.order(x[0])):          # (of two objects with one function the first has it: by address, not by name)
        o = match.Obj(objp)
        src = rs[0]['src'] if rs else plain[objp]
        text = versrc.read(os.path.join(ROOT, src), VER, places)
        own = match.own_header(os.path.join(ROOT, src))     # (its classes, when they stand in a header of its own)
        if own:
            text += '\n' + versrc.read(own, VER, places)
        # a static name of this object (an initializer's _$E17) is its own: a library member's static or another source
        # file's AT line by that name says nothing about it
        statics = {x[0] for x in o.syms.values() if x[4] == 3 and x[2] > 0}
        at = {n: a for n, a in at_all.items() if n not in statics}
        at.update({n: int(a, 16) for a, n in match.AT_LINE.findall(text)})
        vnames = [x[0] for x in o.syms.values() if x[0].startswith('??_7')]
        vd = match.demangle(vnames) if vnames else {}
        vtn = {n: re.sub(r"^const\s+|::`vftable'.*$", '', vd.get(n, '')) for n in vnames}
        marked = {r['sym']: r['addr'] for r in rs}
        msec = {r['sec']: r for r in rs}
        fsym = {}
        for x in o.syms.values():
            if x[2] > 0 and x[3] & 0x20 and x[4] in (2, 3):
                fsym.setdefault(x[2], x[0])
        idt = implicit_dtors([n for n in fsym.values() if n.startswith('??1')], text)
        templ = set(template_instances(sorted(set(fsym.values()) - set(marked) - idt), text))
        sel = selections(objp)
        # inline and implicit members of the file's own classes and class templates, a Rogue Wave class's destructor:
        # pick-any COMDATs only (an out-of-line function the file writes is selection 1 and must be marked)
        inl = own_inline_members(sorted({n for k, n in fsym.items() if sel.get(k) == 2} - set(marked) - idt - templ),
                                 text, src_classes, shared_headers(text, VER, places))
        if src.startswith('src/automenu/') and '#include "rw/' in text:
            # a source file of the library itself (AutoMenu has Tools.h++ in it): all its other pick-any COMDATs are the headers'
            for n in {n for k, n in fsym.items() if sel.get(k) == 2} - set(marked) - idt - templ: inl.setdefault(n, 'library inline')
        implicit = idt | templ | set(inl)    # the kinds the source tells (generated.SOURCE_KINDS)
        from standins import associated
        assoc = associated(objp)
        order = [k for k, sc in enumerate(o.secs, 1) if sc[0] == '.text' and sc[1] and k not in assoc]
        weak = weak_names(objp)
        for k, n in fsym.items():
            if sel.get(k, 1) == 2 and (n in templ or n in inl) and n in elsewhere and n not in at:
                at[n] = elsewhere[n]
        # sections known to stand at an address: the marked functions that MATCH, and marked ones whose every byte
        # is the original's at their mark (a reference unchecked): their place is certain, they carry the walk only
        secof = {fsym[k]: k for k in order if k in fsym and k not in msec}
        known = {k: msec[k]['addr'] for k in order if k in msec and (msec[k]['status'] == 'MATCH' or fits(o, k, msec[k]['addr']))}
        at_addr = {v: k for k, v in known.items()}
        tried, conflict, found = set(), set(), {}
        refused = {}        # {section: why the neighbor rule did not let a layout place stand}
        # two queues: every reference of the sections known so far is followed before the next guess from the layout
        # (a marked function that does not match yet has a certain place too: the layout goes on from its end and its
        # start by the code map's length; it carries nothing else, and nothing else may stand there)
        held = {k: msec[k]['addr'] for k in order if k in msec and k not in known and msec[k]['addr'] in ext}
        at_addr.update({a: k for k, a in held.items()})
        refs, steps = list(known), [(k, d) for k in list(known) + list(held) for d in (1, -1)]
        late = []           # steps to go on from after all others: over pick-any sections LINK left out
        byref, doubt = set(), set()     # placed by the original's own reference and a MATCH; a layout guess says otherwise

        def present_or_absent(j, step, p):
            # a pick-any COMDAT (selection 2) may be another object's copy in the link, so it may be absent here: then
            # a later section in the walk's direction would stand at p. Certain only if none of them can (up to and
            # including the first one that must be here, selection 1: its bytes, and no reference that points elsewhere);
            # if none of them must be here, not certain
            j += step
            while 0 <= j < len(order):
                k3 = order[j]
                d3 = o.secs[k3 - 1][1]
                p3 = p if step > 0 else p + len(o.secs[order[j - step] - 1][1]) - len(d3)
                if at_addr.get(p3) == k3 or (p3 in ext and fits(o, k3, p3) and compared(k3, p3)[0] != 'DIFFERENT'):
                    return False
                if sel.get(k3, 1) != 2:
                    return True
                j += step
            return False

        def compared(k2, p):
            # match.compare of section k2 with the original at p, (verdict, details, the compiled object used)
            co = match.Obj(plant_wrong[p]) if plant_wrong and p in plant_wrong else o
            nxt = starts[bisect.bisect_right(starts, p)] if bisect.bisect_right(starts, p) < len(starts) else None
            # this object's ios_base::Init byte: the objects map's ios_var of the object the place is in
            h = obj_of(p)
            at2 = dict(at, **({'__Ios_init': ios[h]} if h in ios else {}))
            if h is not None:
                if h not in wios:
                    lo, hi, _ = next(x for x in spans if x[2] == h)
                    wios[h] = wide_guard(img.read(lo, hi - lo), lo, libn.get('??0_Winit@std@@QAE@XZ'))
                if wios[h] is not None:
                    at2['__Wios_init'] = wios[h]
            return match.compare(co, k2, p, img, marked, ext.get(p), at2, vt, vtn, nxt, places) + (co,)

        def only_place(k2, p):
            # no other function of the object in the map could be section k2
            h = obj_of(p)
            lo, hi, _ = next(x for x in spans if x[2] == h)
            return not any(q != p and fits(o, k2, q) and compared(k2, q)[0] != 'DIFFERENT'
                           for q in starts[bisect.bisect_left(starts, lo):bisect.bisect_left(starts, hi)])

        def visit(k2, p, a, lay, hop=None, over=False):
            # section k2 at place p, given by the layout (lay: (its index, the known one's index) in the order) or by
            # a reference of a placed section (lay None: the original's own call or address names it there; hop: the
            # vtable, funclet or exception table the reference is in, when it is not in the section itself)
            if k2 in known:
                if known[k2] != p:
                    # the layout's guess is wrong where LINK took another object's copy of a pick-any COMDAT in between:
                    # it counts against a place only if the section could stand at the other place too (its bytes, and
                    # no reference that points elsewhere) and no reference of the original names the first one
                    if not lay:
                        conflict.add(k2)
                    elif p in ext and compared(k2, p)[0] != 'DIFFERENT':
                        doubt.add(k2)
                elif not lay and k2 in found:
                    byref.add(k2)
                return
            if p in unreached and a != p:
                return
            if (k2, p) in tried or k2 in msec or p not in ext or obj_of(p) != obj_of(a) or k2 not in fsym:
                return
            tried.add((k2, p))
            if p in at_addr:
                # another section of the object stands there (a pick-any twin of a marked function, say)
                if re.search(gen_pat, fsym[k2]) or fsym[k2] in implicit:
                    said.append('not linked: %08x %s (%s, unmarked): no certain place (%s of the same object is '
                                'there)' % (p, fsym[k2], src, fsym.get(at_addr[p], 'another section')))
                return
            if lay and sel.get(k2, 1) == 2 and not present_or_absent(lay[0], 1 if lay[0] > lay[1] else -1, p):
                # (reported below if it gets no place: the neighbor on its other side may still settle it by the same rule)
                tried.discard((k2, p))
                refused[k2] = ('not linked: %08x %s (%s, unmarked): no certain place (a pick-any COMDAT that may be '
                               'another object\'s copy: a later section fits there too, or none must be here)'
                               % (p, fsym[k2], src))
                return
            sym = fsym[k2]
            st, det, co = compared(k2, p)
            if over and st != 'MATCH':
                tried.discard((k2, p))
                return
            if over and not only_place(k2, p):
                tried.discard((k2, p))
                refused[k2] = ('not linked: %08x %s (%s, unmarked): no certain place (after a section LINK left out, and '
                               'another function of the object fits too)' % (p, sym, src))
                return
            kind = cat.get(p)
            gk = kind in generated.BUILD_KINDS and re.search(generated.BUILD_KINDS[kind], sym)
            if not gk:
                # told by the source (implicit_dtors, template_instances) or by a name only the compiler gives, not by the
                # original's bytes: a deleting destructor with the class's destructor expanded inside, a longer initializer
                named = ('implicit destructor' if sym in idt else 'template instance' if sym in templ else
                         inl[sym] if sym in inl else
                         'scalar deleting destructor' if sym.startswith('??_G') else
                         'vector deleting destructor' if sym.startswith('??_E') else
                         'virtual base destructor' if sym.startswith('??_D') else
                         'default constructor closure' if sym.startswith('??_F') else
                         'static initializer helper (atexit thunk etc.)' if re.match(r'_\$E\d+$', sym) or VER in versrc.PARTS and sym.endswith('$E') else
                         'vector constructor iterator' if sym.startswith('??_H') else
                         # the exit helper of a function's own static object: the object's name with $A for its 4
                         'static initializer helper (atexit thunk etc.)' if LOCAL_EXIT.match(sym) else None)
                kind, gk = named or kind, named is not None
            if st != 'MATCH':
                if gk or re.search(gen_pat, sym) or sym in implicit:
                    said.append('not linked: %08x %s (%s, unmarked%s): %s%s' % (
                        p, sym, src, ', ' + kind if kind else '', st, (', ' + det[0]) if det else ''))
                if not fits(co, k2, p):
                    return
                # its place is certain (every byte there): the walk goes on from it, it is not linked
            else:
                marked[sym] = p
                if gk:
                    # a static name (an initializer's _$E..) is the object's own: the link knows it by its _a_ name
                    static = any(x[0] == sym and x[2] == k2 and x[4] == 3 for x in o.syms.values())
                    found[k2] = dict(addr=p, obj=objp, sec=k2, sym=sym, name=sym, src=src, kind=kind, static=static,
                                     by='layout' if lay else 'through' if hop else 'reference', hop=hop, over=over,
                                     held=lay is not None and order[lay[1]] in held)
                else:
                    said.append('not linked: %08x %s (%s, unmarked): MATCH, but not of a kind the compiler writes on its '
                                'own: the source file should mark it' % (p, sym, src))
                if not lay:
                    byref.add(k2)
            known[k2] = p
            at_addr[p] = k2
            refs.append(k2)
            steps.extend(((k2, 1), (k2, -1)))
        # the original's initializer table names the object's initializers, in the order the compiler wrote them
        inits, wrong_order = initializer_order(initializer_places(o, secof, src, img), o, img)
        if wrong_order:
            said.append('initializers: %s: %s' % (src, wrong_order))
        for k2, p in inits:
            visit(k2, p, p, None)
        # a matching function of another object calls the pick-any function by its name: the original's bytes there give
        # the place of the one copy LINK kept, this object's when the place is in it
        homes = {obj_of(a) for a in known.values()}
        for k2 in order:
            to = named_at.get(fsym.get(k2), ())
            if k2 not in known and k2 not in msec and sel.get(k2, 1) == 2 and len(to) == 1 and obj_of(*to) in homes:
                visit(k2, *to, *to, None)
        # the loop over an array's constructors (??_H): one copy in the program, in the first object with an array; nothing
        # there has to refer to it, so the file's own AT line gives its place
        for k2 in order:
            n = fsym.get(k2, '')
            if n.startswith('??_H') and n in at and k2 not in known and re.search(r'(?m)^// AT 0x\w{8} ' + re.escape(n) + '$', text):
                visit(k2, at[n], at[n], None)
        # a later version: where this file's function of that name stands in the last 1.0.0.4 build, its counterpart here. A static
        # initializer's helper has many twins, and the pairs mix them up: only when nothing else gives its place
        paired = [k2 for k2 in order if (src, fsym.get(k2)) in paired_at and k2 not in known and k2 not in msec]
        twins = [k2 for k2 in paired if re.match(r'_\$E\d+$', fsym[k2])]
        for k2 in paired:
            # (a pair is a likeness: where the section is DIFFERENT at that place, a twin's, it says nothing, and the references go on)
            if k2 not in twins and not (paired_at[src, fsym[k2]] in ext and compared(k2, paired_at[src, fsym[k2]])[0] == 'DIFFERENT'):
                visit(k2, paired_at[src, fsym[k2]], paired_at[src, fsym[k2]], None)
        spare = {}          # a class's ??_G that its vtable does not name in the original: {section: a place of its object}
        while refs or steps or late or twins or spare:
            if not (refs or steps or late) and twins:
                k2 = twins.pop(0)
                if k2 not in known:
                    visit(k2, paired_at[src, fsym[k2]], paired_at[src, fsym[k2]], None)
                continue
            if not (refs or steps or late):
                # LINK took another object's ??_E for the vtable's slot, so nothing in the link refers to this object's
                # ??_G (5cf520, 5d3320): its place is the only free function of the object that is a MATCH with it (its
                # own reference to the class's destructor tells it from another class's)
                k2, a = spare.popitem()
                if k2 not in known:
                    lo, hi, _ = next(x for x in spans if x[2] == obj_of(a))
                    free = [q for q in starts[bisect.bisect_left(starts, lo):bisect.bisect_left(starts, hi)]
                            if q not in at_addr and fits(o, k2, q) and compared(k2, q)[0] == 'MATCH']
                    if len(free) == 1:
                        visit(k2, free[0], a, None)
                continue
            if refs:
                # the sections it refers to: the original's bytes at the reference give their place (a call's target,
                # an address); certain, as for an exception funclet's place (tools/standins.py compiled_split)
                k = refs.pop()
                through = [(k, known[k])]
                seen = {k}
                while through:
                    h, b = through.pop()
                    _, data, rels, _ = o.secs[h - 1]
                    for off, si, typ in rels:
                        n2, v2, s2, _, _ = o.syms[si]
                        slot, n2 = n2, weak.get(n2, n2)
                        got = img.read(b + off, 4) if typ in (6, 0x14) else None
                        if got is None:
                            continue
                        add = struct.unpack_from('<I', data, off)[0]
                        got = struct.unpack('<I', got)[0]
                        p = ((got - add if typ == 6 else b + off + 4 + got - add) - v2) & 0xffffffff
                        if n2 in secof and not v2:
                            if slot != n2 and p in ext and obj_of(p) != obj_of(known[k]):
                                spare[secof[n2]] = known[k]     # (the slot says nothing of a place the ??_G has already)
                            else:
                                visit(secof[n2], p, known[k], None, h if h != k else None)
                        elif s2 > 0 and s2 not in seen and (o.secs[s2 - 1][0] == '.rdata' or s2 in assoc) and plain_bytes(o, s2, p):
                            # the object's own constants (a vtable) or a function's funclets and exception tables: not
                            # placed here, only followed to the functions they name, when their bytes are the original's
                            seen.add(s2)
                            through.append((s2, p))
                continue
            again = not steps
            k, d = steps.pop() if steps else late.pop()
            i = order.index(k)
            a, size = (known[k], len(o.secs[k - 1][1])) if k in known else (held[k], ext[held[k]])
            j, over = i + d, False
            while 0 <= j < len(order):
                k2 = order[j]
                _, d2, _, ch2 = o.secs[k2 - 1]
                al = align_of(ch2)
                if d > 0:
                    p = (a + size + al - 1) // al * al
                elif len(d2) % align_of(o.secs[k - 1][3]) or (a - len(d2)) % al:
                    p = None
                else:
                    p = a - len(d2)
                if p is not None:
                    visit(k2, p, a, (j, i), over=over)
                # a pick-any section whose bytes are not there: LINK took another object's copy, and the next section of
                # the order stands there. Tried last, and only a MATCH that fits nowhere else in the object counts
                if k2 in known or k2 in msec or sel.get(k2, 1) != 2 or (p in ext and fits(o, k2, p)):
                    break
                if not again:
                    late.append((k, d))
                    break
                j, over = j + d, True
        conflict |= doubt - byref
        for k2 in sorted(found):
            if k2 in conflict:
                said.append('not linked: %08x %s (%s, unmarked): no certain place (the walk gives two places)'
                            % (found[k2]['addr'], found[k2]['sym'], src))
            else:
                found[k2]['home'] = obj_of(found[k2]['addr']) in homes
                out.append(found[k2])
                if found[k2]['sym'] in templ or found[k2]['sym'] in inl:
                    elsewhere.setdefault(found[k2]['sym'], found[k2]['addr'])
        said += [m for k2, m in sorted(refused.items()) if k2 not in known]
        tried = {k for k, _ in tried} | set(refused)
        # the compiler's sections of those kinds the walk did not place: no certain place, left to the stand-ins
        for k in order:
            if k not in known and k not in tried and k not in msec and (re.search(gen_pat, fsym.get(k, ''))
                                                                         or fsym.get(k) in implicit):
                said.append('not linked: %s (%s, unmarked): no certain place (no matching neighbor in its object\'s '
                            'order leads to it)' % (fsym[k], src))
    # a pick-any COMDAT keeps one copy in the link: a name found at two addresses, in two objects or in a marked function
    # too, has no certain place (LINK would keep the first and drop the other); at one address it is one copy
    names = {}
    for r in out:
        if not r.get('static'):
            names.setdefault(r['sym'], []).append(r)
    good = [r for r in results if r['status'] == 'MATCH']
    taken = {r['sym']: r['addr'] for r in good}
    twice = {n for n, rs in names.items() if len({x['addr'] for x in rs} | ({taken[n]} if n in taken else set())) > 1}
    # (the copy LINK kept is the one of the object the place is in; a file placed by a pair of 1.0.0.4 can have it elsewhere)
    first = {n: next((x for x in rs if x.get('home')), rs[0]) for n, rs in names.items()}
    out = [r for r in out if r.get('static') or r['sym'] in twice
           or (first[r['sym']] is r and r['sym'] not in taken)]
    for r in out:
        if r['sym'] in twice and not r.get('static'):
            said.append('not linked: %08x %s (%s, unmarked): no certain place (the same name is linked from another '
                        'place too)' % (r['addr'], r['sym'], r['src']))
    out = [r for r in out if r.get('static') or r['sym'] not in twice]
    # one name is one place in the link. Where the original has two copies of what the sources call by one name (two
    # types that should have two names), a found function must not take the name from a marked one: the marked
    # functions' names and the places the original gives their references come first
    where = {}
    for r in good:
        for n, a in names_of(r):
            where.setdefault(n, set()).add(a)
    keep = []
    for r in out:
        n, a = next(((n, a) for n, a in names_of(r) if a not in where.get(n, {a})), (None, None))
        if n:
            said.append('not linked: %08x %s (%s, unmarked): no certain place (%s is at %08x here, a marked function has '
                        'it at %s)' % (r['addr'], r['sym'], r['src'], n, a, ', '.join('%08x' % x for x in sorted(where[n]))))
        else:
            keep.append(r)
    out = keep
    return sorted(out, key=lambda r: r['addr']), said


# LINK's map cuts a name off after this many characters (measured: the 1,165 characters of 00579560's name). A name cut
# off must still stand at the right address in the right object, so two names with one beginning cannot pass for each other
MAP_NAME = 1023


def map_symbols(path):
    """{name: (address, object)} of the public symbols in LINK's map"""
    out = {}
    for l in open(path, encoding='latin-1'):
        f = l.split()
        if len(f) >= 4 and len(f[0]) == 13 and f[0][4] == ':' and len(f[2]) == 8:
            try:
                out.setdefault(f[1], (int(f[2], 16), f[-1].split(':')[-1]))
            except ValueError:
                pass
    return out


def check_compiled(exe, mapfile, objdir):
    """after the link: every compiled section tools/standins.py linked (obj/compiled_pieces.json: a function's code, its
    funclets, its exception tables) stands at its address in the stand-in it belongs to: LINK's map names the
    function there (its code) or the section's _a_ name (the others) in that object; and the linked bytes there are
    the compiled section's outside its relocation fields. ({section: bytes}, number of functions, problems)"""
    from match import read_once as CObj
    from standins import Image
    img = Image(exe)
    syms = map_symbols(mapfile)
    objs = {}
    for r in (l.rstrip('\n').split('\t') for l in open(os.path.join(objdir, 'objects_of.tsv'))):
        objs[int(r[0], 16)] = r[1]
    nbytes, funcs, bad = {}, set(), []
    pieces = json.load(open(os.path.join(objdir, 'compiled_pieces.json')))
    code = {pc['func'] for pc in pieces if pc['section'] == '.text'}
    for pc in pieces:
        a, size, sec = pc['addr'], pc['bytes'], pc['section']
        sym = pc['sym'] if sec == '.text' and not pc.get('static') else '_a_%08x' % a
        home = objs.get(a, '') + '.obj' if sec == '.text' else pc['home'] + '.obj'
        what = '%08x %s%s' % (a, pc['sym'], '' if sec == '.text' else ' (its %s)' % sec)
        got = syms.get(sym[:MAP_NAME])
        if got is None and sec == '.text':      # LINK kept an equal function of another name for it: that one's place has our name
            got = syms.get('_a_%08x' % a)
        if got is None:
            bad.append('%s: %s not in the map' % (what, sym)); continue
        if got[0] != a:
            bad.append('%s: LINK put it at %08x' % (what, got[0])); continue
        if got[1] != home:
            bad.append('%s: in %s, its place is in %s' % (what, got[1], home)); continue
        _, data, rels, _ = CObj(pc['obj']).secs[pc['secno'] - 1]
        fields = set()
        for off, _, _ in rels:
            fields.update(range(off, off + 4))
        if pc.get('bss'):
            nbytes[sec] = nbytes.get(sec, 0) + size; continue
        linked = img.at(a, len(data))
        diff = [i for i in range(len(data)) if i not in fields and linked[i] != data[i]]
        if len(data) != size or diff:
            bad.append('%s: %d linked bytes are not its compiled bytes' % (what, len(diff) or 1)); continue
        nbytes[sec] = nbytes.get(sec, 0) + size
        if pc['func'] in code:
            funcs.add(pc['func'])
    wrong = {int(x[:8], 16) for x in bad}
    # a function counts only with all of its sections right
    funcs -= wrong | {pc['func'] for pc in pieces if pc['addr'] in wrong}
    return nbytes, len(funcs), bad


def main(argv):
    global FLAT, OUT, LOCK
    if '--help' in argv or '-h' in argv:
        print(__doc__); return 0
    known = set(re.findall(r"'(--[a-z-]+)' (?:not )?in argv", open(os.path.abspath(__file__), encoding='utf-8').read()))
    bad = [a for a in argv if a.startswith('-') and a not in known]
    if bad:
        print('build: unknown option', ' '.join(bad), '(--help lists them); nothing was built'); return 2
    FLAT = '--flat' in argv
    if '--masm' in argv or '--uasm' in argv:
        import match
        match.ASSEMBLER = 'masm' if '--masm' in argv else 'uasm'
    if '--version' in argv:
        set_version(argv[argv.index('--version') + 1])
    if '--out' in argv:
        OUT = os.path.realpath(argv[argv.index('--out') + 1])        # (LINK gets names relative to it: a link on the way would lead them elsewhere)
    # one build at a time per output folder: a second one would delete the first one's files under it
    os.makedirs(OUT, exist_ok=True)
    LOCK = vctools.locked(OUT + '.lock', False)
    if not LOCK.__enter__():
        print('build: another build is running in %s; nothing was built' % OUT); return 2
    t_all = time.time()
    if '--write-sums' in argv:
        check_inputs(write=True)
        print('build: wrote', SUMS)
        return 0
    if not check_inputs():
        return 2
    if '--check-only' in argv:
        return 0
    # no values of the original in src/ (tools/valuecheck.py): the build goes on, but it does not report success
    import valuecheck
    held = valuecheck.check()
    for l in held:
        print('build: src/ holds a value of the original: ' + l)
    py = [sys.executable, '-E']
    os.makedirs(OUT, exist_ok=True)
    for d in ('implib', 'obj', 'compiled'):
        shutil.rmtree(os.path.join(OUT, d), ignore_errors=True)
    if os.path.exists(os.path.join(OUT, 'compiled.json')):
        os.remove(os.path.join(OUT, 'compiled.json'))
    compiled = None
    if '--compiled' in argv:
        # for tests: a list of compiled functions as compile_src writes it, instead of compiling
        compiled = os.path.join(OUT, 'compiled.json')
        shutil.copyfile(argv[argv.index('--compiled') + 1], compiled)
        print('build: src/: not compiled; %d functions from %s' % (len(json.load(open(compiled))),
                                                                   argv[argv.index('--compiled') + 1]))
    elif VER == '1.0.0.28' and '--carry' in argv:
        print('build: src/: 1.0.0.28 is Service Pack 4\'s compiler\'s for most objects; the 1.0.0.4 build\'s compiled functions are '
              'Service Pack 3\'s: not used (--no-src builds from stand-ins)')
        return 2
    elif VER != '1.0.0.4' and '--carry' in argv:
        # the 1.0.0.4 source, unchanged: the functions of its last build that this version has too (tools/carry.py)
        compiled = os.path.join(OUT, 'compiled.json')
        r, _ = step('functions of the 1.0.0.4 source', py + [os.path.join(ROOT, 'tools', 'carry.py'), VER, os.path.join(ROOT, 'build', 'firstlink'),
                                                       compiled] + (['--each'] if '--each' in argv else []))
        print('  ' + (r.stdout + r.stderr).strip().replace('\n', '\n  '))
        if r.returncode:
            return 2
    elif '--no-src' not in argv:
        compiled, _ = compile_src(argv)
        if compiled is None:
            return 2
    if compiled and '--no-src' not in argv and '--compiled' not in argv and '--carry' not in argv:
        given = [os.path.realpath(a) for a in argv[argv.index('--src') + 1:]] if '--src' in argv else []
        given = [a for a in given if a.endswith(('.cpp', '.c')) and os.path.exists(a)]; apart = given and not any(a.startswith(os.path.join(os.path.realpath(ROOT), 'src') + os.sep) for a in given)
        if apart: print('build: a trial of files that are not in src/: no values are looked for in their objects')          # (any other build without an object of src/ stops)
        more = [] if apart else [l for l in valuecheck.check_objects(OUT, VER) if not any(h.split(': ')[1] == l.split(': ')[1] for h in held)]
        for l in more:
            print('build: src/ holds a value of the original: ' + l)
        held += more
    cdata = whole = cuts = None
    if compiled and '--no-data' not in argv and '--carry' not in argv:
        # the compiled objects' data sections that are right (tools/objdata.py)
        import objdata
        objdata.set_version(VER)
        prog = objdata.Program(OUT, compiled)
        recs = prog.records()
        cuts = os.path.join(OUT, 'data_objects.tsv')
        prog.write_cuts(cuts)
        if '--src' in argv:         # a few files alone cannot show where every object's data starts
            cuts = objdata.CUTS
        elif not os.path.exists(objdata.CUTS) or open(cuts).read() != open(objdata.CUTS).read():
            print('build: the objects\' data ranges measured now are not those of config/%s/data_objects.tsv: this build uses its '
                  'own; run tools/objdata.py --cuts --write once it is IDENTICAL' % VER)
        if '--no-whole' not in argv:
            whole = os.path.join(OUT, 'whole.json')
            json.dump(prog.whole(), open(whole, 'w'), indent=0)
        cdata = os.path.join(OUT, 'compiled_data.json')
        json.dump(recs, open(cdata, 'w'), indent=0)
        print('build: src/: %d data sections of the compiled objects found at their places with the original\'s bytes' % len(recs))
    tools = lambda n: os.path.join(ROOT, 'tools', n)
    # the import libraries read only the listed VC6 libraries: a folder with just those
    names = os.path.join(OUT, 'vcnames')
    shutil.rmtree(names, ignore_errors=True)
    os.makedirs(names)
    for n in NAME_LIBS:
        shutil.copyfile(os.path.join(VCLIB, n), os.path.join(names, n))
    r, _ = step('import libraries', py + [tools('mkimplib.py'), ORIG,
                                         os.path.join(OUT, 'implib'), names]
                  + (['--thunks-as-original'] if FLAT else ['--forms', MADE_FORMS] if MADE_FORMS else [])
                  + (['--also', ','.join(MADE_ALSO)] if MADE_ALSO else []))
    print('  ' + r.stdout.strip().replace('\n', '\n  '))
    if r.returncode:
        print(r.stderr); return 1
    if not FLAT:
        import dllimplib
        for l in dllimplib.replace(os.path.join(OUT, 'implib'), MADE_FORMS):
            print('build: ' + l)
            if 'STAND-IN from' in l: from_imports[l.split(':')[0]] = import_bytes(open(ORIG, 'rb').read(), l.split('.')[0])
    extra = make_ids()
    if os.path.exists(os.path.join(OUT, 'bss_lib.txt')):
        extra += ['--bss-lib', open(os.path.join(OUT, 'bss_lib.txt')).read().strip()]
    if VER != '1.0.0.4':
        extra += ['--version', VER]
    r, _ = step('stand-ins', py + [tools('standins.py'), ORIG, os.path.join(OUT, 'implib', 'imports.tsv'),
                                   os.path.join(OUT, 'obj'), '--libs', ','.join(os.path.join(VCLIB, n) for n in RUNTIME if n != 'OLDNAMES.LIB')] + extra
                  + ([] if '--no-oldnames' in argv else ['--oldnames', os.path.join(VCLIB, 'OLDNAMES.LIB')])
                  + (['--no-narrow'] if '--no-narrow' in argv else []) + ([] if PLAIN or FLAT else ['--pull-order'])
                  + ([] if FLAT else ['--no-pull-thunks'] + ([y for n in id_libs() for y in ('--const-lib', '%s=%s' % (n, os.path.join(DXLIB, n.lower() + '.lib')))]
                                                             or ['--guid-lib', os.path.join(DXLIB, GUID_LIB.lower() + '.lib')]))
                  + (['--compiled', compiled] if compiled else []) + (['--compiled-data', cdata] if cdata else []) + (['--whole', whole] if whole else [])
                  + (['--cuts', cuts] if cuts else [])
                  + (['--plant-misplace', argv[argv.index('--plant-misplace') + 1]] if '--plant-misplace' in argv else []))
    print('  ' + r.stdout.strip().replace('\n', '\n  '))
    if r.returncode:
        print(r.stderr); return 1
    for l in open(os.path.join(OUT, 'obj', 'compiled.tsv')):
        if '\tleft to its stand-in' in l:
            f_ = l.rstrip('\n').split('\t')
            print('  not linked: %s (%s): %s' % (f_[0], f_[4], f_[2]))
    print('build: stand-ins: %s' % '; '.join(l.strip().replace('\t', ' ') for l in open(os.path.join(OUT, 'obj', 'stats.txt'))
                                          if l.startswith(('compiled bytes', 'functions '))))
    with open(os.path.join(OUT, 'obj', 'objects_of.tsv'), 'w') as f_:
        # each compiled function's object, for check_compiled (from the objects map)
        import standins
        rows = [r for r in standins.object_rows(VER) if r[0].startswith('obj')]
        for l in open(os.path.join(OUT, 'obj', 'compiled.tsv')):
            if l.startswith('#'):
                continue
            a = int(l.split('\t')[0], 16)
            if l.rstrip('\n').split('\t')[5] != '.text':
                continue
            o = next((r[0] for r in rows if int(r[1], 16) <= a < int(r[2], 16)), '')
            f_.write('%08x\t%s\n' % (a, o))
    secs, at = None, None
    exe = open(ORIG, 'rb').read()
    from standins import Image
    img = Image(exe)
    import rescomp
    nres, scripted, why = rescomp.make(VER, exe, img.at, os.path.join(OUT, 'obj', 'Majesty.res')) if '.rsrc' in img.secs else (0, False, 'the program has none')
    print('build: resources: %d, %s' % (nres, 'compiled from %s (what they hold is read from the original)' % rescomp.OWN.get(VER, 'src/Majesty.rc') if scripted else
                                        'copied into Majesty.res (src/Majesty.rc: %s)' % why))

    # the link
    order = [l.strip() for l in open(os.path.join(OUT, 'obj', 'order.txt')) if l.strip()]
    # the import libraries in the order the original's thunks show (each library's thunks are one run), the rest after
    implibs = sorted((f for f in os.listdir(os.path.join(OUT, 'implib')) if f.endswith('.lib')),
                     key=lambda f: (IMPLIB_ORDER.index(f[:-4]) if f[:-4] in IMPLIB_ORDER else len(IMPLIB_ORDER), f))
    guid_used = any(l.startswith('bytes of the constants library') for l in open(os.path.join(OUT, 'obj', 'stats.txt')))
    args, late, asks, consts = [], None, [], standins.CONST_IDS and standins.CONST_IDS[0]
    for o in order:
        if o == '@LIBS':
            late = []
        elif late is not None and o.startswith('obj'):
            late.append(o)
        elif consts and o == consts:            # link.json CONST_IDS: make_ids' library, searched after the late objects'
            continue
        else:
            args.append(o + '.obj')
    # the objects that sit after the runtime library in the original: a library of their own after LIBCMT, LIBCPMT
    # and LIBCIMT on the command line (UNCHECKED how the original got them there), unless --late-objects
    if late and '--late-objects' in argv:
        args += RUNTIME + [o + '.obj' for o in late]
    elif late and not PLAIN:
        members = [(o + '.obj', open(os.path.join(OUT, 'obj', o + '.obj'), 'rb').read()) for o in late]
        open(os.path.join(OUT, 'obj', 'late.lib'), 'wb').write(coffw.make_lib(members))
        # after the import libraries: the original has the import thunks LINK took for the game and the library before
        # these objects, and those only they use after them (UNCHECKED how the original got them there).
        # The DLLs in IMPLIB_ORDER before them, the rest after: Rogue Wave's thunks the early objects call (rel32) come
        # after the 12 objects in the original, so its library came after them too
        # the Platform SDK of 1998-08's import libraries for the DLLs it has (the target's hints
        # match it, 48 of 48; LIKELY, and the Rich header's 19/8124 count comes closer with them: 16 of 19). Used with
        # --groups (or MAJESTY_PSDK_DIR): in the flat link every import they hold gets a thunk at the end of the
        # runtime library, 21 more than the original has there (its others sit between the groups)
        psdk = os.environ.get('MAJESTY_PSDK_DIR', '' if FLAT else SDK98)
        if not FLAT:
            # groups: see GROUP_STARTS and LIB_STARTS. LINK takes the library members in the order in which the objects ask for
            # them: the objects' own symbol tables give the original's order
            g1 = [o for o in args if o.startswith('obj') and GROUP_STARTS[0] <= o < GROUP_STARTS[1]]
            g2 = [o for o in args if o.startswith('obj') and o >= GROUP_STARTS[1]]
            # the game's data and funclets (one stand-in each for all objects) go with the last group: some of the data
            # points at the late objects, which the original took only in the second round, and the funclets use
            # imports the first group does not
            g2 += [o for o in args if o in ('data.obj', 'xdata.obj')]
            # objects without contents that the count asks for (RICH_STANDINS), if any: from a library, each asked for by an option
            noid, asks = [], []
            for k in range(RICH_STANDINS.get('cpp_in_library', 0)):       # the Gold programs: of the libraries' compiler
                sym = '__rich_standin_cpp%d' % k
                noid.append(('richlib%d.obj' % k, coffw.Obj([], [(sym, 0, -1, 0, 2, b'')], RICH_STANDINS['library_comp']).bytes()))
                asks.append(sym)
            for k in range(RICH_STANDINS['no_id']):
                sym = '__rich_standin_noid%d' % k
                noid.append(('richnoid%d.obj' % k, coffw.Obj([], [(sym, 0, -1, 0, 2, b'')]).bytes()))
                asks.append(sym)
            # an object with a stand-in has not the symbol table of its own object: then the order is asked for by options, one name of each
            # of the runtime library's members (pull.txt) and of each object. Not in a build of whole objects only: there nothing but the objects says the order
            done = {l.split('\t')[0] for l in open(os.path.join(OUT, 'obj', 'whole.tsv')) if l.rstrip('\n').split('\t')[-1] == 'whole'} if whole else set()
            part = [o for o in [x[:-4] for x in args] + late if o[:3] == 'obj' and o not in done]
            if part:
                asks = open(os.path.join(OUT, 'obj', 'pull.txt')).read().split() + asks
                for o in g1 + g2:
                    named = [x[0] for x in coffw.read_obj(open(os.path.join(OUT, 'obj', o), 'rb').read())[1] if x[2] > 0 and x[4] == 2]
                    asks += [next((n for n in named if n.startswith('_a_')), named[0])] if named else []
                print('build: %d objects have stand-ins (%s): the order of the libraries\' objects is asked for by options' % (len(part), ' '.join(part[:12])))
            empty = ['empty%02d.obj' % k for k in range(RICH_STANDINS.get('cpp', 0))]
            for o in empty:
                from standins import GAME_COMP
                open(os.path.join(OUT, 'obj', o), 'wb').write(coffw.Obj([], [], GAME_COMP).bytes())
            open(os.path.join(OUT, 'obj', 'richnoid.lib'), 'wb').write(coffw.make_lib(noid))
            split = [LATE_SPLIT] if isinstance(LATE_SPLIT, str) else LATE_SPLIT or []
            own = [o + '.obj' for o in late if split and o >= split[0]]
            lates = []
            groups, libs_of = [], {}
            for stem, members_ in (('group1', g1), ('group2', g2)):
                cut = [''] + [x for x in LIB_STARTS if members_[0][:-4] < x <= members_[-1][:-4]]
                parts = [[o for o in members_ if a <= o[:-4] and (b is None or o[:-4] < b)] for a, b in zip(cut, cut[1:] + [None])]
                if stem == 'group1':
                    parts[0] = parts[0] + [o + '.obj' for o in late if o + '.obj' not in own]
                libs_of[stem] = [stem + (chr(ord('a') + k) if k else '') + '.lib' for k in range(len(parts))]
                groups += list(zip(libs_of[stem], parts))
            for k, first in enumerate(split):
                lates.append('late%s.lib' % (k + 1 if k else ''))
                groups.append((lates[-1], [o for o in own if first <= o and (k + 1 == len(split) or o < split[k + 1])]))
            for name, objs_ in groups:
                open(os.path.join(OUT, 'obj', name), 'wb').write(coffw.make_lib(
                    [(o, open(os.path.join(OUT, 'obj', o), 'rb').read()) for o in objs_]))
            head = [o for o in args if o not in g1 + g2]
            head += empty
            rel = lambda p_: srcfiles.below(p_, os.path.join(OUT, 'obj'))

            def lib(stem):
                if stem in PSDK_LIBS and stem + '=' not in MADE_FORMS:       # (a Gold program's are made: MADE_FORMS)
                    return rel(os.path.join(PSDK, stem + '.LIB'))
                if stem in DX_LIBS + [GUID_LIB] + id_libs() and stem + '=' not in MADE_FORMS:
                    return rel(os.path.join(DXLIB, stem.lower() + '.lib'))
                if stem == 'RICHNOID':
                    return 'richnoid.lib'
                return '../implib/' + stem + '.lib'
            line = list(LIB_ORDER)
            if guid_used:
                line.insert(line.index('DDRAW') + 1, GUID_LIB)
            if noid:
                line.insert(line.index('DDRAW') + 1 + (GUID_LIB in line), 'RICHNOID')
            for x in id_libs():                     # (1.5.1.2: the later DirectX SDK's, searched after its import libraries)
                line.insert(max(line.index(y) for y in ('DDRAW', 'RICHNOID', *id_libs()) if y in line) + 1, x)
            last = GROUP_IMPLIB in line             # (1.5.1.2 does not have it)
            args = head + [lib(x) for x in line[:line.index(GROUP_IMPLIB) if last else None]] + libs_of['group1'] + lates + ([lib(consts.upper())] if consts else []) + ([lib(GROUP_IMPLIB)] if last else []) + libs_of['group2'] + RUNTIME
        else:
            first = [f for f in implibs if f[:-4] in IMPLIB_ORDER]

            def lib(f):
                if f[:-4] in VC_IMPLIBS:
                    return f[:-4] + '.LIB'
                if psdk and os.path.exists(os.path.join(psdk, f[:-4].upper() + '.LIB')):
                    return srcfiles.below(os.path.join(psdk, f[:-4].upper() + '.LIB'), os.path.join(OUT, 'obj'))
                return '../implib/' + f
            args += RUNTIME + [lib(f) for f in first] + ['late.lib'] + [lib(f) for f in implibs if f not in first]
    elif PLAIN:
        rel = lambda p_: srcfiles.below(p_, os.path.join(OUT, 'obj'))
        extra_ = plain_standins(os.path.join(OUT, 'obj'))
        dx = [n for n in DX_LIBS if n in RICH_STANDINS.get('dx', ())]
        args += [o + '.obj' for o in late or ()]     # (the Sound Editor: with the engine library's, taken in LINK's second round over the libraries)
        own = [o for o in args if o.startswith('obj') and OWN_LIB <= o[:-4] < (late or ['obk'])[0]]
        eng = [o for o in args if o.startswith('obj') and (ENGINE_LIB[0] <= o[:-4] < ENGINE_LIB[1] or o[:-4] in (late or ()))]
        # (the objects for all of the data: some of it points at the late objects, so they come with the second library where there are late ones)
        (own if late else eng).extend(o for o in args if not o.startswith('obj'))
        open(os.path.join(OUT, 'obj', 'own.lib'), 'wb').write(coffw.make_lib(
            [(o, open(os.path.join(OUT, 'obj', o), 'rb').read()) for o in own], unlisted='_f_' if VER == 'soundedit' else None))
        open(os.path.join(OUT, 'obj', 'engine.lib'), 'wb').write(coffw.make_lib(
            [(o, open(os.path.join(OUT, 'obj', o), 'rb').read()) for o in eng], unlisted='_f_' if VER == 'soundedit' else None))
        args = [o for o in args if o not in own + eng] + extra_
        # the libraries in the order the original's names of the DLLs show (link.json LINE; =NAME: a made one, MADE_FORMS)
        at_ = {'@engine': 'engine.lib', '@own': 'own.lib', '@runtime': None}
        for n in LINE:
            args += RUNTIME if n == '@runtime' else [at_[n]] if n in at_ else [rel(os.path.join(DXLIB, n.lower() + '.lib'))] if n in dx + [GUID_LIB] else ['../implib/' + n[1:] + '.lib'] if n[0] == '=' else [n + '.LIB']
    else:
        args += RUNTIME + ['../implib/' + f for f in implibs]
    if nres:
        args += ['Majesty.res']
    opts = list(LINK_OPTS) + ['/INCLUDE:' + n for n in asks]
    if '--verbose' in argv:
        opts.append('/VERBOSE')
    drives, pdb_file = {}, os.path.join(OUT, 'obj', 'Majesty.pdb')
    if '--no-pdb' not in argv and (not PLAIN or pdb_path(exe)):
        # The program database where the original's debug record says it was (a path on a drive letter): LINK writes
        # that name into the debug record. tools/vctools.py maps the drive to a folder under build/firstlink.
        # The path is read from the original at build time.
        pdb = pdb_path(exe) or 'Majesty.pdb'
        if len(pdb) > 3 and pdb[1:3] == ':\\' and pdb[0].isalpha():
            folder = os.path.join(OUT, 'drive_' + pdb[0].lower())
            shutil.rmtree(folder, ignore_errors=True)
            os.makedirs(os.path.join(folder, *pdb[3:].split('\\')[:-1]), exist_ok=True)
            drives[pdb[0].upper()] = folder
            pdb_file = os.path.join(folder, *pdb[3:].split('\\'))
        print('build: program database: the path the original names (%d characters)%s' %
              (len(pdb), ', drive %s: mapped to build/firstlink/%s' % (pdb[0].upper(), os.path.basename(folder))
               if drives else ''))
        opts += ['/DEBUG', '/PDB:' + pdb]
    with open(os.path.join(OUT, 'obj', 'link.rsp'), 'w') as f:
        f.write('\n'.join('"%s"' % x if ' ' in x else x for x in opts + args) + '\n')
    def link(clock):
        r = vctools.run(SP, 'link', ['@link.rsp'], os.path.join(OUT, 'obj'), clock=clock, later_qsort=LATER_QSORT, folders=drives)
        r.stdout, r.stderr = r.stdout.decode('latin-1'), r.stderr.decode('latin-1'); return r
    for f in ('Majesty.exe', 'Majesty.map', 'Majesty.pdb'):
        if os.path.exists(os.path.join(OUT, 'obj', f)):
            os.remove(os.path.join(OUT, 'obj', f))
    # The original's program database was not new at its last link: its debug record holds the database's creation
    # time and how many links have written it. LINK keeps the first and raises the second by one at every link into
    # an existing database (MEASURED on this LINK: three links gave ages 1, 2, 3 with the first link's time). So the
    # build links that many times, the earlier ones with the clock at the database's creation time; what those
    # earlier links of the original contained is not known and does not reach the file.
    pdb_time, pdb_age = pdb_record(exe) if '--no-pdb' not in argv else (None, 1)
    for k in range(pdb_age - 1):
        r, _ = step('LINK, earlier link %d of %d into the same database' % (k + 1, pdb_age - 1),
                    lambda: link(pdb_time))
        if r.returncode:
            break
        if k == 0 and pdb_age > 3 and '--every-link' not in argv and set_pdb_age(pdb_file, pdb_time, pdb_age - 1):
            print('build: the database written %d times: its count set after the first link (--every-link links that often)' % (pdb_age - 1))
            break
    r, t_link = step('LINK', lambda: link(PLACEHOLDER))
    open(os.path.join(OUT, 'link.log'), 'w').write(r.stdout + r.stderr)
    lines = [l for l in (r.stdout + r.stderr).splitlines() if l.strip()]
    for l in lines[:40]:
        print('  ' + l)
    if len(lines) > 40:
        print('  ... %d more lines in build/firstlink/link.log' % (len(lines) - 40))
    built = os.path.join(OUT, 'obj', 'Majesty.exe')
    if not os.path.exists(built):
        print('build: LINK made no exe')
        return 1
    final = os.path.join(OUT, 'Majesty.exe')
    shutil.copyfile(built, final)
    shutil.copyfile(os.path.join(OUT, 'obj', 'Majesty.map'), os.path.join(OUT, 'Majesty.map'))
    stamp = struct.unpack_from('<I', exe, struct.unpack_from('<I', exe, 0x3c)[0] + 8)[0]
    set_stamp(final, stamp, new_pdb=(pdb_time, pdb_age) == (stamp, 1))
    shutil.copyfile(final, os.path.join(OUT, 'Majesty.linked.exe'))   # what LINK wrote, with the time stamp
    if '--no-disc-protection' not in argv:
        if not PLAIN:           # (AutoMenu never had them)
            protection.append(add_protection(final, exe) and sum(n for _, n, _ in protection_ranges(exe, open(os.path.join(OUT, 'Majesty.linked.exe'), 'rb').read())))

    # the compiled functions where they belong
    cbytes, nfun, bad = check_compiled(open(os.path.join(OUT, 'Majesty.linked.exe'), 'rb').read(),
                                      os.path.join(OUT, 'Majesty.map'), os.path.join(OUT, 'obj'))
    for x in bad:
        print('build: FAILED: compiled function ' + x)
    print('build: compiled functions: %d with all their sections at their addresses with their compiled bytes (LINK\'s '
          'map and the linked file), %d sections not' % (nfun, len(bad)))
    ncomp = sum(cbytes.values())
    # counts
    b = open(final, 'rb').read()
    same = sum(1 for x, y in zip(b, exe) if x == y)
    st = dict(l.rstrip('\n').split('\t') for l in open(os.path.join(OUT, 'obj', 'stats.txt')))
    copied = sum(int(v) for k, v in st.items() if k.startswith('copied bytes') and '.bss' not in k)
    print('build: bytes: %d compiled from src/ (%d functions: code %d with its padding, exception funclets %d, exception '
          'tables %d), %d copied from the original as stand-ins (code and data; .bss %s more, no file bytes)'
          % (ncomp, nfun, cbytes.get('.text', 0), cbytes.get('.text$x', 0), cbytes.get('.xdata$x', 0), copied,
             st.get('copied bytes in .bss stand-ins', '?')))
    print('build: size %d (original %d); %d of %d bytes equal at the same offset' % (len(b), len(exe), same, len(exe)))
    r, _ = step('compare', py + [tools('firstdiff.py'), ORIG, final, '--map', os.path.join(OUT, 'Majesty.map'),
                                '--linked', built])
    open(os.path.join(OUT, 'firstdiff.txt'), 'w').write(r.stdout + r.stderr)
    for l in (r.stdout + r.stderr).splitlines()[:60]:
        print('  ' + l)
    values = [0, 0]
    if cdata:
        import gen_data
        values = gen_data.linked(OUT, VER)
        print('build: values: %d bytes of %d variables, tables and their texts in src/\'s objects are read from the original (tools/gen_data.py)' % (values[1], values[0]))
    print('OBJECTS: ' + lacking(exe, b))
    ok = r.returncode == 0 and b == exe
    print('build: %s (%.0f s in all, LINK %.0f s)' % ('IDENTICAL' if ok else 'NOT identical', time.time() - t_all, t_link))
    if bad:
        print('build: FAILED: %d compiled functions are not where they belong (above)' % len(bad))
    if held:
        print('build: FAILED: %d places in src/ hold values of the original (above)' % len(held))
    # the verdict, for tools/progress.py (it counts only a build that is IDENTICAL with every compiled section in place)
    open(os.path.join(OUT, 'obj', 'result.txt'), 'w').write(
        '%s\n' % ('FAILED: %d values of the original in src/' % len(held) if held else 'IDENTICAL' if ok and not bad else 'NOT-IDENTICAL' if not ok else 'FAILED: %d compiled sections not in place' % len(bad)))
    if '--out' not in argv:
        open(os.path.join(OUT, 'obj', 'summary.txt'), 'w').write(summary(OUT, VER, copied, st, values[1]) + '\n')
        print_summaries()
    return 0 if ok and not bad and not held else 1


def plain_standins(obj):
    """AutoMenu's stand-ins for the Rich header's counts (link.json RICH_STANDINS): `dropped`, imports that only functions
    LINK dropped (/OPT:REF) refer to: the header counts their library members, the program has nothing of them. One object
    with one function nothing refers to names them. `no_id`: empty objects without a compiler's id, `cpp`: with it."""
    from standins import GAME_COMP
    out = []
    names = RICH_STANDINS.get('dropped', [])
    if names:
        syms = [('.text', 0, 1, 0, 3, struct.pack('<IHHIHB3x', 4 * len(names), len(names), 0, 0, 0, 1)), ('__dropped_standin', 0, 1, 0x20, 2, b'')]
        syms += [(n, 0, 0, 0x20, 2, b'') for n in names]
        sec = ['.text', bytes(4 * len(names)), 0x60501020, [(4 * k, 4 + k, 6) for k in range(len(names))]]
        open(os.path.join(obj, 'dropped.obj'), 'wb').write(coffw.Obj([sec], syms, GAME_COMP).bytes())
        out.append('dropped.obj')
    for kind, comp in (('cpp', GAME_COMP), ('no_id', None)):       # (no_id: the assembler's objects)
        for k in range(RICH_STANDINS.get(kind, 0)):
            out.append('rich_%s%d.obj' % (kind, k))
            open(os.path.join(obj, out[-1]), 'wb').write(coffw.Obj([], [], comp).bytes())
    return out


def import_bytes(exe, stem):
    """the bytes of a program that come from the import library of one DLL: its descriptor and name, two table entries and a jump for each import (and the
    tables' ends), and each hint with its name"""
    import mkimplib
    even = lambda n: n + (n & 1)
    return sum(20 + even(len(d) + 1) + 8 * (len(f) + 1) + 6 * len(f) + sum(even(3 + len(n)) for _, _, n in f if n) for d, f in mkimplib.read_imports(exe) if d.rsplit('.', 1)[0].upper() == stem)


protection = []           # [the bytes of the disc protection's additions, copied from the original (add_protection)]
from_imports = {}         # {an import library that this build had to make from the program's own import table: its bytes in the program}


def summary(out, v, copied, st, values=0):
    """the numbers of a version's build: functions matched, bytes copied, values read from the original, objects whole"""
    import progress
    m = progress.measure(os.path.join(out, 'obj'), v)
    whole = [l.rstrip('\n').split('\t')[2] for l in open(os.path.join(out, 'obj', 'whole.tsv')) if l[0] != '#'] \
        if os.path.exists(os.path.join(out, 'obj', 'whole.tsv')) else []
    nobj = sum(1 for l in open(os.path.join(ROOT, 'config', v, 'objects.tsv')) if l.strip() and l[0] != '#')
    return '%s of %s functions matched (%.2f%% of the code); %s bytes copied (and %s of .bss)%s; %s bytes of values read from the original; %d of %d objects whole' % (
        format(sum(m['funcs'].values()), ','), format(m['rows'], ','), 100.0 * sum(m['bytes'].values()) / m['total'],
        format(copied, ','), format(int(st.get('copied bytes in .bss stand-ins', 0)), ','), ', %d bytes of the disc protection\'s additions copied' % protection[0] if protection and protection[0] else '', format(values, ','), whole.count('whole'), nobj) + (
        '; and %s bytes taken from the program\'s own import table, for %s: the DLL is not in game/' % (format(sum(from_imports.values()), ','), ' and '.join(sorted(from_imports))) if from_imports else '')


def print_summaries():
    """every version's three numbers, from its last build"""
    for v in sorted(os.listdir(os.path.join(ROOT, 'config'))):
        o = os.path.join(ROOT, 'build', 'firstlink' if v == '1.0.0.4' else 'link-' + v, 'obj')
        if not os.path.exists(os.path.join(o, 'summary.txt')):
            continue
        res = open(os.path.join(o, 'result.txt')).read().split('\n')[0]
        print('build: %-9s %s: %s%s' % (v, res, open(os.path.join(o, 'summary.txt')).read().strip(),
                                        '' if v == VER else ' (built %s)' % time.strftime(
                                            '%B %d, %I:%M %p', time.localtime(os.path.getmtime(os.path.join(o, 'summary.txt'))))))


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))
