#!/usr/bin/env python3
"""Builds the two Rogue Wave DLLs, tls7012d.dll and tls7015d.dll, from src/tls and compares each with the user's own copy.

    python3 tools/tlsbuild.py [tls7012d] [tls7015d]        exit status 0: every DLL built is IDENTICAL

What it takes from the user's files when it runs: the starting values of variables and tables (tools/tlsdata.py), the time stamps, and
the debug record's path, time and number of links. No code is copied: a function that src/tls does not give ends the build at LINK.
Objects: config/tls7012d/objects.tsv, in that order, with nothing but USER32.LIB named; the other libraries come from the objects.
The user's own files are the two DLLs in game/tls and the library's headers in the edition for them in build/tls-inputs (or all in the folder named
in build/tls.path or MAJESTY_TLS: tlslib.inputs); this command links them into build/tls. Written to build/tls/link/<dll>/ (ignored by git)."""
import hashlib, os, re, shutil, struct, sys, time
from concurrent.futures import ThreadPoolExecutor
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import build, gen_data, tlsdata, tlslib as T, vctools

LINK = os.path.join(T.OUT, 'link')


def objects():
    return [l.split('\t')[0] for l in open(os.path.join(T.ROOT, 'config', 'tls7012d', 'objects.tsv')) if l[0] != '#' and l.strip()]


def debug_record(b):
    """(path, creation time, links, time of the last full link) from a DLL's debug record; (None, None, 1, None) without one.
    build.py's pdb_record stops at 64 links, this DLL's database had more."""
    path = build.pdb_path(b)
    if not path: return None, None, 1, None
    k = b.index(path.encode('latin-1') + b'\0')
    if b[k - 16:k - 12] != b'NB10': raise SystemExit('tlsbuild: the debug record is not where it was expected')
    t, age = struct.unpack_from('<II', b, k - 8)
    if age > 1000: raise SystemExit('tlsbuild: the debug record names %d links' % age)
    p = T.PE(b); return path, t, age, p.u32(p.off(p.dir(6)[0]) + 4)


def compile_all(kind, names, folder):
    """every object of one DLL into folder; the names of those that do not compile"""
    def one(n):
        b, t = T.compile_(os.path.join(T.SRC, n + '.cpp'), kind, out='c_' + n, keep=True)
        if b is None: print('tlsbuild: %s does not compile:\n%s' % (n, t[-600:])); return n
        open(os.path.join(folder, n + '.obj'), 'wb').write(b)
    with ThreadPoolExecutor(2) as x: return [n for n in x.map(one, names) if n]


def link(kind, names, folder, orig):
    """links the objects as the original was; the DLL's bytes with the original's time stamp, or None"""
    name = T.DLLS[kind]; path, made, links, full = debug_record(orig); drives = {}
    opts = ['/NOLOGO', '/DLL', '/MACHINE:I386', '/SUBSYSTEM:WINDOWS', '/BASE:0x10000000', '/OUT:%s.dll' % name, '/MAP:%s.map' % name]
    if path:
        if not re.match(r'[A-Za-z]:\\', path): raise SystemExit('tlsbuild: the database has no drive letter')
        drive = os.path.join(folder, 'drive'); os.makedirs(os.path.join(drive, *path[3:].split('\\')[:-1]))
        drives[path[0].upper()] = drive; opts += ['/DEBUG', '/PDB:' + path]
    open(os.path.join(folder, 'link.rsp'), 'w').write('\n'.join(opts + [n + '.obj' for n in names] + ['USER32.LIB']) + '\n')
    # The same database again and again: LINK counts the full links in it (see tools/build.py). Without LINK's .ilk file a link is a full
    # one, which sets the debug directory's time; where the original's is older than its header's, one incremental link followed.
    pe = struct.unpack_from('<I', orig, 0x3c)[0]; stamp = struct.unpack_from('<I', orig, pe + 8)[0]
    clocks = [made] * (links - 1) + ([full] if path and full != stamp else []) + [build.PLACEHOLDER]
    for k, clock in enumerate(clocks):
        ilk = os.path.join(folder, name + '.ilk')
        if k < links and os.path.exists(ilk): os.unlink(ilk)
        r = vctools.run('rtm', 'link', ['@link.rsp'], folder, clock=clock, folders=drives, timeout=300)
        if r.returncode: print('tlsbuild: LINK: ' + (r.stdout + r.stderr).decode('latin-1')[-1500:]); return None
    # the times that are left: the header's, and the export directory's, which LINK took when it wrote the .exp file, a second earlier
    out = os.path.join(folder, name + '.dll'); b = bytearray(open(out, 'rb').read()); p = T.PE(orig); e = p.off(p.dir(0)[0]) + 4
    for at, was in ((pe + 8, clocks[-1]), (e, clocks[links - 1])):
        if struct.unpack_from('<I', b, at)[0] != was: print('tlsbuild: %s.dll: no time stamp of this build at %x' % (name, at)); return None
        b[at:at + 4] = orig[at:at + 4]
    open(out, 'wb').write(b)
    return bytes(b)


def whole(kind, names, folder, data):
    """(objects whose own code the DLL holds, bytes of .text they gave) by LINK's map"""
    got = {}
    for l in open(os.path.join(folder, T.DLLS[kind] + '.map'), encoding='latin-1'):
        m = re.match(r' 0001:([0-9a-f]{8})\s+\S+\s+[0-9a-f]{8} [f ] [i ] (\S+)', l)
        if m: got.setdefault(int(m[1], 16), m[2])
    at = sorted(got); p = T.PE(data); size = p.sec[0][2]; ours = {n + '.obj' for n in names}; n = 0
    for a, b in zip(at, at[1:] + [size]):
        if got[a] in ours: n += b - a
    return size, n


def one(kind, values):
    name = T.DLLS[kind]; names = objects(); t0 = time.time(); orig = open(os.path.join(T.OUT, name + '.dll'), 'rb').read()
    folder = os.path.join(LINK, name); shutil.rmtree(folder, ignore_errors=True); os.makedirs(folder)
    if compile_all(kind, names, folder): return False
    t1 = time.time(); b = link(kind, names, folder, orig)
    if b is None: return False
    size, own = whole(kind, names, folder, b); t2 = time.time(); same = b == orig
    print('%s: %d bytes, the original %d; SHA-1 %s, the original %s' % (name, len(b), len(orig), hashlib.sha1(b).hexdigest(), hashlib.sha1(orig).hexdigest()))
    if not same:
        d = [i for i in range(min(len(b), len(orig))) if b[i] != orig[i]]
        p = T.PE(orig); at = d[0] if d else min(len(b), len(orig))
        va = next((p.base + v + at - rp for _, v, _, rp, rs, _ in p.sec if rp <= at < rp + rs), None)
        print('%s: %d bytes differ, the first at file offset %x%s' % (name, len(d) + abs(len(b) - len(orig)), at, ' (%x)' % va if va else ''))
    print('%s: code: %d bytes of .text, %d of them from the %d objects of src/tls, the rest from the runtime library and LINK; 0 copied from the original' % (name, size, own, len(names)))
    print('%s: values: %d variables and tables, %d bytes with their texts, read from the DLLs' % (name, *values))
    print('%s: compile %.0f s, link %.0f s' % (name, t1 - t0, t2 - t1))
    print('%s: %s' % (name, 'IDENTICAL' if same else 'NOT IDENTICAL'))
    return same


def main(argv):
    kinds = [k for k in T.DLLS if not argv or T.DLLS[k] in argv]
    if set(argv) - set(T.DLLS.values()): raise SystemExit(__doc__)
    T.prepare()
    try: n, size, notes = tlsdata.prepare()
    except gen_data.Error as e: raise SystemExit(str(e))
    for x in notes: print('tlsbuild: ' + x)
    return all([one(k, (n, size)) for k in kinds])


if __name__ == '__main__':
    sys.exit(0 if main(sys.argv[1:]) else 1)
