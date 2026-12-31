#!/usr/bin/env python3
"""The import libraries of Bink and Rogue Wave, made by Microsoft's own LIB from the DLLs themselves.

    python3 tools/dllimplib.py OUTDIR          makes the libraries whose DLL is at hand (build.py does this at every link)

The original was linked with the libraries that came with the two DLLs; those are not at hand. LIB writes one from a
DLL's export table: an object that only says `-export:NAME` for every export, as the compiler writes it for a
__declspec(dllexport), goes into `LIB /DEF /NAME:x.dll`. The DLL's names and their order (the hints) are the DLL's own.
Which LIB, and the form of the library, is what the original's Rich header shows (tools/build.py):
- binkw32.dll: 13 objects of 4/8447: LIB 6.00.8447 with /LINK50COMPAT, which writes every import as an object of the old long
  form (MEASURED: without the switch the imports are short and the count would be 2). The switch is INFERRED.
- tls7012d.dll: 2 objects of 4/8168: LIB 6.00.8168, short imports, the LINK that made the DLL itself (its own Rich header).
Checked at each build: every import the program has from the DLL has the same name and hint in the library (54 of 54 in
1.0.0.4, 24 of 24 in the later versions); if not, or without the DLL, tools/mkimplib.py's library stays, a STAND-IN made
from the program's import table, and the build says so.

The DLLs are the user's own (game/ is ignored by git): game/binkw32/binkw32.dll and game/tls/tls7012d.dll. The Bink DLL measured
is not 1.0.0.4's disc copy but a later installation's; its 11 names and hints that the program uses are the program's."""
import os, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import coffw, vctools

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
# stem: (the DLL, the LIB that makes its library, the form mkimplib.py calls it, more switches)
DLLS = {'BINKW32': ('game/binkw32/binkw32.dll', 'sp3', 'long:4/8447', ['/LINK50COMPAT']),
        'TLS7012D': ('game/tls/tls7012d.dll', 'rtm', 'short:4/8168', [])}


def exports(path):
    """(the DLL's name, [(name, it is data)] in the order of its name table)"""
    b = open(path, 'rb').read()
    pe = struct.unpack_from('<I', b, 0x3c)[0]
    st = pe + 24 + struct.unpack_from('<H', b, pe + 20)[0]
    secs = [struct.unpack_from('<8sIIIIxxxxxxxxxxxxI', b, st + 40 * i) for i in range(struct.unpack_from('<H', b, pe + 6)[0])]
    sec = lambda rva: next(s for s in secs if s[2] <= rva < s[2] + max(s[1], s[3]))
    off = lambda rva: sec(rva)[4] + rva - sec(rva)[2]
    text = lambda rva: b[off(rva):b.index(0, off(rva))].decode('latin-1')
    name, _, _, count, funcs, names, ordinals = struct.unpack_from('<IIIIIII', b, off(struct.unpack_from('<I', b, pe + 24 + 96)[0]) + 12)
    out = []
    for i in range(count):
        k = struct.unpack_from('<H', b, off(ordinals) + 2 * i)[0]
        rva = struct.unpack_from('<I', b, off(funcs) + 4 * k)[0]
        out.append((text(struct.unpack_from('<I', b, off(names) + 4 * i)[0]), not sec(rva)[5] & 0x20000000))
    return text(name), out


def make(stem, outdir, want=None):
    """OUTDIR/STEM.lib by LIB; WANT: [(name, hint)] the program imports. (True, what was done) or (False, why not)"""
    path, sp, _, switches = DLLS[stem]
    dll = os.path.join(ROOT, path)
    if not os.path.isfile(dll):
        return False, '%s is not there' % path
    name, exp = exports(dll)
    at = {n: k for k, (n, _) in enumerate(exp)}
    off = [n for n, h in want or () if at.get(n) != h]
    if off:
        return False, '%d of the program\'s %d imports have another place in %s' % (len(off), len(want), path)
    obj, tmp = os.path.join(outdir, stem + '.exports.obj'), os.path.join(outdir, stem + '.lib.new')
    text = ''.join(' -export:%s%s' % (n, ',DATA' if data else '') for n, data in exp).encode('latin-1')
    open(obj, 'wb').write(coffw.Obj([['.drectve', text, 0x00100a00, []]], []).bytes())
    if os.path.exists(tmp):
        os.remove(tmp)
    if sp == 'sp3': sp = next((s for s in ('sp3', 'sp4', 'sp5', 'sp6') if not vctools.trouble(vctools.chosen(s), s) and os.path.isdir(vctools.kit(s))), sp)        # (the same LIB.EXE in all four)
    if not os.path.isdir(vctools.kit(sp)) or vctools.trouble(vctools.chosen(sp), sp): return False, 'its LIB (%s) is not there' % sp
    r = vctools.run(sp, 'lib', ['/NOLOGO', '/MACHINE:IX86'] + switches + ['/DEF', '/NAME:' + name, '/OUT:' + os.path.basename(tmp), os.path.basename(obj)],
                    outdir, clock=1, timeout=120, cpu=60, file_mb=64)
    if r.returncode or not os.path.exists(tmp):
        return False, 'LIB: exit %d: %s' % (r.returncode, (r.stdout + r.stderr).decode('latin-1').strip()[-200:])
    os.replace(tmp, os.path.join(outdir, stem + '.lib'))
    return True, 'made by LIB (%s) from %s: %d exports, %d the program uses, all with its hints' % (sp, path, len(exp), len(want or ()))


def replace(outdir, forms):
    """the libraries tools/mkimplib.py made in OUTDIR (its imports.tsv there) replaced by LIB's where that can be done: only
    for a library FORMS (build.py MADE_FORMS) gives the same form. What was done, a line each"""
    want = {}
    for l in open(os.path.join(outdir, 'imports.tsv')):
        f = l.rstrip('\n').split('\t')
        want.setdefault(f[1].rsplit('.', 1)[0].upper(), []).append((f[3], int(f[4])))
    said = []
    for stem in sorted(DLLS):
        if stem in want and '%s=%s' % (stem, DLLS[stem][2]) in forms.split(','):
            ok, text = make(stem, outdir, want[stem])
            said.append('%s.lib: %s' % (stem, text if ok else 'STAND-IN from the program\'s import table (%s)' % text))
    return said


if __name__ == '__main__':
    if len(sys.argv) != 2:
        sys.exit(__doc__)
    os.makedirs(sys.argv[1], exist_ok=True)
    done = [make(s, sys.argv[1]) for s in sorted(DLLS)]
    print('\n'.join(t for _, t in done))
    sys.exit(0 if all(ok for ok, _ in done) else 1)
