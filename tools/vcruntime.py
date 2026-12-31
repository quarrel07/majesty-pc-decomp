#!/usr/bin/env python3
"""Copies of your Visual C++ 6.0 programs that run the same on every system (Windows, CrossOver, Wine), for tools/vctools.py.

    python3 tools/vcruntime.py sp3|sp4|sp5|sp6|rtm ...        writes build/run/SP

What they take from the system decides some bytes of what they write: the clock, the order of equal names after sorting, the
length of a temporary file's name. So the copies import VC6CRT.dll in the place of MSVCRT.dll and KERNEL32.dll. This file builds it from
tools/vcruntime.c with your compiler; it hands everything else on to those two. Your own files are only read; the
copies differ from them in the name of that DLL and in the names of the functions with a question mark (plain below).
Visual C++ 2008 gets VC9CR90.dll in the same way."""
import os, shutil, struct, sys, time
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__))); DLL, DLL9 = 'VC6CRT.dll', 'VC9CR90.dll'
OWN = {'time': 'time', 'qsort': 'qsort', 'getenv': 'own_getenv', '_tempnam': 'own_tempnam', '??1type_info@@UAE@XZ': 'nothing', '??2@YAPAXI@Z': 'own_new', '??3@YAXPAX@Z': 'own_delete',
       **{n: 'own_' + n for n in ('CreateFileA', 'DeleteFileA', 'FindFirstFileA', '_fsopen', 'fopen', '_sopen', '_access', '_unlink', '_stat')}}
OWN9 = {n: 'own_' + n.lstrip('_') if 'time' in n else 'own_' + n for n in ('_time64', '_time32', 'CreateFileW', 'GetFileAttributesW', 'GetFileAttributesExW', 'SetFileAttributesW', 'DeleteFileW',
        'FindFirstFileW', '_wfsopen', '_wsopen', '_waccess', '_waccess_s', '_wunlink', '_wstat64i32', '_wsopen_s', '_wfopen_s')}
SYSTEM, SYSTEM9 = ('msvcrt.dll', 'kernel32.dll'), ('msvcr90.dll', 'kernel32.dll')
TOOLS = ('CL.EXE', 'C1.DLL', 'C1XX.DLL', 'C2.DLL', 'LINK.EXE', 'LIB.EXE', 'CVTRES.EXE', 'DUMPBIN.EXE', 'MSPDB60.DLL', 'MSDIS110.DLL')


plain = lambda name: ''.join(c if c.isalnum() else '_' for c in name) if name[0] == '?' else name     # LINK 6 cuts an export's name at its first @


def imports(d):
    """[(place of the DLL's name in the file, name, [functions], [their places])]"""
    pe = struct.unpack_from('<I', d, 60)[0]; n = struct.unpack_from('<H', d, pe + 6)[0]; s0 = pe + 24 + struct.unpack_from('<H', d, pe + 20)[0]
    secs = [struct.unpack_from('<IIII', d, s0 + 40 * i + 8) for i in range(n)]
    at = lambda rva: next(rva - va + ro for vs, va, rs, ro in secs if va <= rva < va + max(vs, rs))
    name = lambda o: bytes(d[o:d.index(b'\0', o)]).decode('latin-1'); out = []; q = at(struct.unpack_from('<I', d, pe + 128)[0])
    while struct.unpack_from('<I', d, q + 12)[0]:
        names, _, _, dll, slots = struct.unpack_from('<5I', d, q); q += 20; t = at(names or slots); f, where = [], []
        while (x := struct.unpack_from('<I', d, t)[0]):
            t += 4; where.append(at(x) + 2 if x < 1 << 31 else 0); f.append(name(at(x) + 2) if x < 1 << 31 else '#%d' % (x & 0xffff))
        out.append((at(dll), name(at(dll)), f, where))
    return out


def renamed(d, old, new=DLL):
    """the program with its imports of the DLLs OLD coming from NEW; the table of bound imports, which names the old ones, is emptied"""
    d = bytearray(d)
    for at, name, functions, where in imports(d):
        if name.lower() not in old: continue
        d[at:at + len(name)] = new.encode().ljust(len(name), b'\0')
        for f, w in zip(functions, where): d[w:w + len(f)] = plain(f).encode()
    struct.pack_into('<II', d, struct.unpack_from('<I', d, 60)[0] + 120 + 11 * 8, 0, 0); return bytes(d)


def definition(names, own=OWN, dll=DLL):
    """the .def file for NAMES {function: the DLL that has it}: our own functions, and the rest handed on"""
    return 'LIBRARY %s\nEXPORTS\n' % dll[:-4] + ''.join('    %s=%s\n' % (plain(n), own.get(n, names[n] + '.' + n)) for n in sorted(names))


def files(sp):
    vc = os.path.join(ROOT, 'build', 'vc', 'msvc60' + sp)
    return {f.upper(): os.path.join(vc, d, f) for d in ('COMMON/MSDEV98/BIN', 'VC98/BIN') for f in sorted(os.listdir(os.path.join(vc, d))) if f.upper() in TOOLS}


def remove(folder):
    """removes a folder of ours; Windows holds a program for a moment after its end"""
    for _ in range(100):
        try: return shutil.rmtree(folder)
        except PermissionError: time.sleep(0.1)
    shutil.rmtree(folder)


def make(sp, start, win):
    """build/run/SP. start(program's path, args, cwd, env): (return code, text) runs a program; win(path): its name there"""
    out = os.path.join(ROOT, 'build', 'run', sp); done = os.path.join(out, 'done')
    src = open(os.path.join(ROOT, 'tools', 'vcruntime.c'), 'rb').read() + open(os.path.abspath(__file__), 'rb').read()
    if os.path.exists(done) and open(done, 'rb').read() == src: return out
    shutil.rmtree(out, ignore_errors=True); work = os.path.join(out, 'make'); os.makedirs(work); have = files(sp); names = {}
    for f, p in have.items():
        d = open(p, 'rb').read(); shutil.copyfile(p, os.path.join(work, f))
        for _, n, fs, _ in imports(d) if struct.unpack_from('<I', d, struct.unpack_from('<I', d, 60)[0] + 128)[0] else ():
            if n.lower() in SYSTEM: names.update((f, n[:-4]) for f in fs)
    shutil.copyfile(os.path.join(ROOT, 'tools', 'vcruntime.c'), os.path.join(work, 'vcruntime.c'))
    open(os.path.join(work, 'crt.def'), 'w').write(definition(names))
    lib = win(os.path.join(ROOT, 'build', 'vc', 'msvc60' + sp, 'VC98', 'LIB')); env = {'LIB': lib, 'INCLUDE': '.', 'TMP': '.'}
    for prog, args in (('CL.EXE', ['/nologo', '/c', '/O2', '/Oi-', '/W3', '/Zl', '/GX-', 'vcruntime.c']),
                       ('LINK.EXE', ['/NOLOGO', '/DLL', '/NODEFAULTLIB', '/ENTRY:DllMain', '/MACHINE:IX86', '/BASE:0x60000000', '/FIXED:NO', '/DEF:crt.def', '/OUT:' + DLL, 'vcruntime.obj', 'KERNEL32.LIB', 'MSVCRT.LIB'])):
        rc, text = start(os.path.join(work, prog), args, work, env)
        if rc or 'error' in text.lower(): raise SystemExit('vcruntime.py: %s: %s' % (prog, text[-1500:]))
    for f, p in have.items():
        d = open(p, 'rb').read()
        if struct.unpack_from('<I', d, struct.unpack_from('<I', d, 60)[0] + 128)[0]: d = renamed(d, SYSTEM)
        open(os.path.join(out, f), 'wb').write(d)
    shutil.copyfile(os.path.join(work, DLL), os.path.join(out, DLL)); remove(work); open(done, 'wb').write(src); return out


# ---- Visual C++ 2008 SP1 ----
ASSEMBLY = ('<?xml version="1.0" encoding="UTF-8" standalone="yes"?>\n<assembly xmlns="urn:schemas-microsoft-com:asm.v1" manifestVersion="1.0">\n<assemblyIdentity type="win32" name="Microsoft.VC90.MSF" '
            'version="9.0.21022.8" processorArchitecture="x86" publicKeyToken="1fc8b3b9a1e18e3b"/>\n<file name="msvcr90.dll"/><file name="msvcp90.dll"/><file name="msvcm90.dll"/>\n</assembly>\n')


def make9(start, win):
    """build/run/vs9sp1. The programs come with their runtime in the folder (redist): the manifest in each names it by a name of its own (Microsoft.VC90.MSF for Microsoft.VC90.CRT,
    the same length), or the system would look for an installed one, and Wine give its own"""
    vc, out = os.path.join(ROOT, 'build', 'vc', 'msvc90sp1'), os.path.join(ROOT, 'build', 'run', 'vs9sp1'); done = os.path.join(out, 'done')
    src = open(os.path.join(ROOT, 'tools', 'vcruntime.c'), 'rb').read() + open(os.path.abspath(__file__), 'rb').read()
    if os.path.exists(done) and open(done, 'rb').read() == src: return out
    shutil.rmtree(out, ignore_errors=True); os.makedirs(os.path.join(out, '1033')); names = {}; programs = []
    for folder, to in (('VC/bin', ''), ('VC/bin/1033', '1033'), ('Common7/IDE', ''), ('VC/redist/x86/Microsoft.VC90.CRT', '')):
        for f in sorted(os.listdir(os.path.join(vc, folder))):
            p = os.path.join(vc, folder, f)
            if not os.path.isfile(p): continue
            d = open(p, 'rb').read()
            if f.lower().endswith(('.exe', '.dll')): d = d.replace(b'name="Microsoft.VC90.CRT"', b'name="Microsoft.VC90.MSF"')
            open(os.path.join(out, to, f), 'wb').write(d)
            if not to and 'redist' not in folder and f.lower() in ('cl.exe', 'c1.dll', 'c1xx.dll', 'c2.dll', 'link.exe', 'cvtres.exe', 'lib.exe', 'dumpbin.exe', 'mspdb80.dll', 'mspdbcore.dll', 'mspdbsrv.exe', 'msobj80.dll'):
                programs.append(f); names.update((n, dll[:-4]) for _, dll, fs, _ in imports(d) if dll.lower() in SYSTEM9 for n in fs)
    open(os.path.join(out, 'Microsoft.VC90.MSF.manifest'), 'w', newline='\r\n').write(ASSEMBLY)
    work = os.path.join(out, 'make'); os.makedirs(work); shutil.copyfile(os.path.join(ROOT, 'tools', 'vcruntime.c'), os.path.join(work, 'vcruntime.c'))
    open(os.path.join(work, 'crt.def'), 'w').write(definition(names, OWN9, DLL9)); lib = os.path.join(os.path.dirname(os.path.realpath(vc)), 'winsdk60a', 'Lib')
    for prog, args in (('cl.exe', ['/nologo', '/c', '/O2', '/GS-', '/W3', '/Zl', 'vcruntime.c']),
                       ('link.exe', ['/NOLOGO', '/DLL', '/NODEFAULTLIB', '/ENTRY:DllMain', '/MACHINE:X86', '/BASE:0x60000000', '/MANIFEST:NO', '/DEF:crt.def', '/OUT:' + DLL9, 'vcruntime.obj', 'KERNEL32.LIB', 'msvcrt.lib'])):
        rc, text = start(os.path.join(out, prog), args, work, {'LIB': win(lib) + ';' + win(os.path.join(vc, 'VC', 'lib')), 'INCLUDE': '.', 'TMP': '.'})
        if rc or 'error' in text.lower(): raise SystemExit('vcruntime.py: %s: %s' % (prog, text[-1500:]))
    for f in programs:
        p = os.path.join(out, f); d = renamed(open(p, 'rb').read(), SYSTEM9, DLL9); open(p, 'wb').write(d)
    shutil.copyfile(os.path.join(work, DLL9), os.path.join(out, DLL9)); remove(work); open(done, 'wb').write(src); return out
