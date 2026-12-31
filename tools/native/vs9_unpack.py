#!/usr/bin/env python3
"""Visual C++ 2008 from its two discs, without an installer: the x86 compiler, linker, headers, libraries and the C library's
sources, as they were released (build 21022) and with Service Pack 1 (build 30729).

    python3 tools/native/vs9_unpack.py          makes msvc90 and msvc90sp1 in build/vc (or in the folder where build/vc/msvc60sp3 leads, if that is a link)
    python3 tools/native/vs9_unpack.py sdk      makes winsdk60a beside them: the x86 headers and libraries of the Windows SDK
                                                v6.0A that the first disc brings (KERNEL32.LIB, windows.h ...)
    python3 tools/native/vs9_unpack.py mfc      makes build/vc/atlmfc90sp1 in the main folder's build: MFC and ATL with
                                                Service Pack 1 (include, lib, src; the quest editor RGSeditor uses them)

The discs are Visual Studio 2008 Professional (X14-26326) and Visual Studio 2008 Service Pack 1 (X15-12962): the environment
variables MAJESTY_VS2008 and MAJESTY_VS2008SP1 name their .iso files. They are only read, by 7-Zip (7zz or 7z). vs_setup.msi says where each file of
the disc's cabinets goes (msi.py); the service pack's .msp files hold whole files under the same names (not differences).
A file that only the service pack has is not in vs_setup.msi: NEW below says where those go, from their names
(F_<name>_for_inc is VC/include/<name>; for MFC's, whose ids are older names, the pack's transform is read)."""
import glob
import os
import re
import shutil
import sys
import tempfile

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path[:0] = [HERE, os.path.dirname(HERE)]
import procguard  # noqa: E402
from msi import Tables, added_files  # noqa: E402

ROOT = os.path.dirname(os.path.dirname(HERE))
KITS = os.path.dirname(os.path.realpath(os.path.join(ROOT, 'build', 'vc', 'msvc60sp3')))     # build/vc, or the folder that its links lead to
SHARED = os.path.normpath(os.path.join(KITS, '..'))                                          # (the discs, when no variable names them)
VS = 'SourceDir/Program Files/Microsoft Visual Studio 9.0/'
WANTED = re.compile(r'(VC/bin/[^/]+|VC/bin/1033/[^/]+|VC/include/.+|VC/lib/[^/]+|VC/crt/src/.+|VC/redist/x86/Microsoft\.VC90\.CRT/[^/]+|'
                    r'Common7/IDE/(mspdb\w*|msobj\w*)\.(dll|exe))$', re.I)
MSPS = ['vs90sp1/VS90sp1-KB945140-X86-ENU.msp', 'vs90sp1/VC90sp1-KB947888-x86-enu.msp']
NEW = [(re.compile(r'F_(.+)_for_inc$'), 'VC/include/%s'), (re.compile(r'F_(.+)_for_src$'), 'VC/crt/src/%s')]


def seven(*args):
    program = shutil.which('7zz') or shutil.which('7z') or shutil.which('7z', path=os.path.join(os.environ.get('ProgramFiles', ''), '7-Zip'))
    if not program: sys.exit('vs9_unpack: 7-Zip is needed: neither 7zz nor 7z is in the PATH')
    r = procguard.run([program, *args], 600, cpu=600, file_mb=1024)
    if r.returncode:
        sys.exit(f'vs9_unpack: 7zz {" ".join(args)}:\n{(r.stdout or b"")[-2000:]}')
    out = r.stdout or b''
    return out if isinstance(out, str) else out.decode('utf-8', 'replace')


def disc(env, folder):
    path = os.environ.get(env) or next(iter(sorted(glob.glob(os.path.join(glob.escape(os.path.join(SHARED, folder)), '*.iso')))), None)
    if not path or not os.path.isfile(path):
        sys.exit(f'vs9_unpack: the disc {folder} is not there ({env})')
    return path


def take(archive, ids, folder):
    """The files IDS of one cabinet, in FOLDER"""
    os.makedirs(folder)
    names = folder + '.lst'
    with open(names, 'w') as f:
        f.write(''.join(i + '\n' for i in ids))
    seven('e', '-y', '-bd', '-spd', '-o' + folder, archive, '@' + names)
    missing = [i for i in ids if not os.path.isfile(os.path.join(folder, i))]
    if missing:
        sys.exit(f'vs9_unpack: not in {archive}: {missing[:10]}')


def place(source, dest):
    os.makedirs(os.path.dirname(dest), exist_ok=True)
    shutil.copyfile(source, dest)


def sdk():
    """WCU/WinSDK/WinSDK_Build.exe holds an installer database and its cabinets"""
    out = os.path.join(KITS, 'winsdk60a')
    if os.path.lexists(out):
        sys.exit(f'vs9_unpack: {out} is already there, and nothing in it was changed')
    pro = disc('MAJESTY_VS2008', 'Visual Studio 2008 Professional (X14-26326)')
    os.makedirs(os.path.join(ROOT, 'build'), exist_ok=True)
    with tempfile.TemporaryDirectory(dir=os.path.join(ROOT, 'build')) as t:
        at = lambda *p: os.path.join(t, *p)
        seven('e', '-y', '-bd', '-o' + t, pro, 'WCU/WinSDK/WinSDK_Build.exe')
        seven('e', '-y', '-bd', '-o' + at('cabs'), at('WinSDK_Build.exe'))
        seven('e', '-y', '-bd', '-o' + at('tables'), at('cabs', 'VistaClientHeadersLibs-x86.msi'))
        db = Tables(at('tables'))
        files = db.files()
        cabs = [f for f in os.listdir(at('cabs')) if f.lower().endswith('.cab') and '_x64' not in f]
        n = 0
        for cab in sorted(cabs):
            ids = [line[53:].strip() for line in seven('l', '-ba', at('cabs', cab)).splitlines()]
            ids = [i for i in ids if i in files]
            take(at('cabs', cab), ids, at('x', cab))
            for i in ids:
                src, (name, size, _, _) = at('x', cab, i), files[i]
                if os.path.getsize(src) != size:
                    sys.exit(f'vs9_unpack: {i} has {os.path.getsize(src)} bytes, the installer says {size}')
                place(src, os.path.join(out, name.split('/v6.0A/')[-1]))
                n += 1
    print(f'{n} files\n{out}')


def mfc():
    """atlmfc as SP1 leaves it, x86 only. The names of SP1's new files (the Feature Pack: the ribbon, docking panes, the property grid) come from its transform"""
    top = ROOT.split(os.sep + os.path.join('build', 'ws') + os.sep)[0]
    out = os.path.join(top, 'build', 'vc', 'atlmfc90sp1')
    if os.path.lexists(out):
        sys.exit(f'vs9_unpack: {out} is already there, and nothing in it was changed')
    pro = disc('MAJESTY_VS2008', 'Visual Studio 2008 Professional (X14-26326)')
    sp1 = disc('MAJESTY_VS2008SP1', 'Visual Studio 2008 Service Pack 1 (X15-12962)')
    want = re.compile(r'VC/atlmfc/(include/.+|lib/[^/]+|src/.+)$')
    with tempfile.TemporaryDirectory(dir=os.path.join(ROOT, 'build')) as t:
        at = lambda *p: os.path.join(t, *p)
        seven('e', '-y', '-bd', '-o' + t, pro, 'vs_setup.msi')
        seven('e', '-y', '-bd', '-o' + at('tables'), at('vs_setup.msi'), *['!' + n for n in ('File', 'Component', 'Directory', 'Media', '_StringPool', '_StringData', '_Columns')])
        db = Tables(at('tables'))
        all_files = db.files()
        files = {i: (p[len(VS) + len('VC/atlmfc/'):], size, seq) for i, (p, size, _, seq) in all_files.items() if p.startswith(VS) and want.match(p[len(VS):])}
        media = sorted((m['LastSequence'], m['Cabinet']) for m in db.rows('Media'))
        per = {}
        for i, (_, _, seq) in files.items():
            per.setdefault(next(c for last, c in media if seq <= last), []).append(i)
        seven('e', '-y', '-bd', '-o' + at('cabs'), pro, *per)
        for cab, ids in sorted(per.items()):
            take(at('cabs', cab), ids, at('x', cab))
            for i in ids:
                place(at('x', cab, i), os.path.join(out, files[i][0]))
        msp = MSPS[1]
        seven('e', '-y', '-bd', '-o' + at('msp'), sp1, msp)
        path = at('msp', os.path.basename(msp))
        seven('x', '-y', '-bd', '-tCompound', '-o' + at('mst'), path, *('RTM.1/!' + n for n in ('File', '_StringPool', '_StringData')))
        added, where = added_files(at('mst', 'RTM.1')), {}
        for i in [line[53:].strip() for line in seven('l', '-ba', path).splitlines()]:
            name = added.get(i, '').lower()
            if i in files:
                where[i] = files[i][0]
            elif i not in all_files and re.match(r'(afx|mfc|atl)\w*\.(h|inl|cpp|rc)$', name) and not re.search(r'_rc_', i):
                where[i] = ('src/mfc/' if name.endswith('.cpp') else 'include/') + name
        if len(set(where.values())) != len(where):
            sys.exit('vs9_unpack: two files of the service pack have one name')
        take(path, sorted(where), at('y'))
        for i, name in where.items():
            with open(at('y', i), 'rb') as f:
                if f.read(4) in (b'PA19', b'PA30'):
                    sys.exit(f'vs9_unpack: {i} is a difference, not a whole file')
            place(at('y', i), os.path.join(out, name))
    print(f'{len(files)} files of 21022, {len(where)} of SP1 ({sum(i not in files for i in where)} new)\n{out}')


def main():
    if sys.argv[1:] == ['sdk']:
        return sdk()
    if sys.argv[1:] == ['mfc']:
        return mfc()
    out = [os.path.join(KITS, n) for n in ('msvc90', 'msvc90sp1')]
    for o in out:
        if os.path.lexists(o):
            sys.exit(f'vs9_unpack: {o} is already there, and nothing in it was changed')
    pro = disc('MAJESTY_VS2008', 'Visual Studio 2008 Professional (X14-26326)')
    sp1 = disc('MAJESTY_VS2008SP1', 'Visual Studio 2008 Service Pack 1 (X15-12962)')
    os.makedirs(os.path.join(ROOT, 'build'), exist_ok=True)
    with tempfile.TemporaryDirectory(dir=os.path.join(ROOT, 'build')) as t:
        at = lambda *p: os.path.join(t, *p)
        seven('e', '-y', '-bd', '-o' + t, pro, 'vs_setup.msi')
        seven('e', '-y', '-bd', '-o' + at('tables'), at('vs_setup.msi'), *['!' + n for n in ('File', 'Component', 'Directory', 'Media', '_StringPool', '_StringData', '_Columns')])
        db = Tables(at('tables'))
        all_files = db.files()
        files = {i: (p[len(VS):], size, seq) for i, (p, size, _, seq) in all_files.items() if p.startswith(VS) and WANTED.match(p[len(VS):])}
        media = sorted((m['LastSequence'], m['Cabinet']) for m in db.rows('Media'))
        per = {}
        for i, (_, _, seq) in files.items():
            per.setdefault(next(c for last, c in media if seq <= last), []).append(i)
        print(f'{len(files)} files of 21022 in {len(per)} cabinets', flush=True)
        seven('e', '-y', '-bd', '-o' + at('cabs'), pro, *per)
        for cab, ids in sorted(per.items()):
            take(at('cabs', cab), ids, at('x', cab))
            for i in ids:
                src = at('x', cab, i)
                if os.path.getsize(src) != files[i][1]:
                    sys.exit(f'vs9_unpack: {i} has {os.path.getsize(src)} bytes, vs_setup.msi says {files[i][1]}')
                for o in out:
                    place(src, os.path.join(o, files[i][0]))
        for msp in MSPS:
            seven('e', '-y', '-bd', '-o' + at('msp'), sp1, msp)
            path = at('msp', os.path.basename(msp))
            ids = [line[53:].strip() for line in seven('l', '-ba', path).splitlines()]
            where = {i: files[i][0] for i in ids if i in files}
            for i in ids:
                for pattern, to in NEW:
                    m = pattern.match(i)
                    if m and i not in all_files:
                        where[i] = to % m.group(1)
            take(path, sorted(where), at('y', os.path.basename(msp)))
            for i, name in where.items():
                src = at('y', os.path.basename(msp), i)
                with open(src, 'rb') as f:
                    if f.read(4) in (b'PA19', b'PA30'):
                        sys.exit(f'vs9_unpack: {i} is a difference, not a whole file')
                place(src, os.path.join(out[1], name))
            new = [i for i in where if i not in files]
            print(f'{os.path.basename(msp)}: {len(where)} files of ours, {len(new)} of them new in the service pack', flush=True)
    print('\n'.join(out))


if __name__ == '__main__':
    main()
