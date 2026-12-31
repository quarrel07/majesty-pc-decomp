#!/usr/bin/env python3
"""Import libraries made at build time from the target's own import table: a COPIED STAND-IN for the libraries the
original was linked with (Platform SDK, DirectX, Bink, Rogue Wave; their versions are not known). Output only in
build/ (git-ignored); nothing here holds names from the game.

    python3 tools/mkimplib.py EXE OUTDIR [VC98_LIB]

For each DLL of EXE's import directory: OUTDIR/<dll stem>.lib in the short import format (as VC6's LIB writes it), the
DLL's three descriptor members (pong-pc-decomp's descriptors(), @comp.id 4/8168), then one short import per function,
with the exe's hint (or ordinal) and name. The symbol is the C name VC6's library of that DLL gives the same import
(VC98_LIB, e.g. _CreateFileA@28, so that the runtime library's references resolve), else the name itself.
Also writes OUTDIR/imports.tsv: slot address, dll, symbol, import name or #ordinal, hint, name type, hint source.
The lookup table is read where it has entries, else the address table."""
import os, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import coffw

BASE = 0x400000
NAME_ORDINAL, NAME_NAME, NAME_NOPREFIX, NAME_UNDECORATE = 0, 1, 2, 3


def rva_reader(exe):
    pe = struct.unpack_from('<I', exe, 0x3c)[0]
    nsec = struct.unpack_from('<H', exe, pe + 6)[0]
    st = pe + 24 + struct.unpack_from('<H', exe, pe + 20)[0]
    secs = [struct.unpack_from('<8sIIII', exe, st + 40 * i) for i in range(nsec)]

    def at(rva, n):
        for _, vs, va, rs, rp in secs:
            if va <= rva < va + max(vs, rs):
                o = rva - va
                return exe[rp + o:rp + o + n] if o < rs else bytes(n)
        raise KeyError(hex(rva))
    return pe, at


def read_imports(exe):
    """[(dll, [(slot va, hint or ordinal, name or None)])] in the directory's order"""
    pe, at = rva_reader(exe)
    rva = struct.unpack_from('<I', exe, pe + 24 + 96 + 8)[0]
    out = []
    while True:
        olt, _, _, name, ft = struct.unpack('<5I', at(rva, 20))
        if not name:
            return out
        dll = at(name, 64).split(b'\0')[0].decode('latin-1')
        table = olt if olt and struct.unpack('<I', at(olt, 4))[0] else ft
        funcs, k = [], 0
        while True:
            e = struct.unpack('<I', at(table + 4 * k, 4))[0]
            if not e:
                break
            if e & 0x80000000:
                funcs.append((BASE + ft + 4 * k, e & 0xffff, None))
            else:
                hint = struct.unpack('<H', at(e, 2))[0]
                funcs.append((BASE + ft + 4 * k, hint, at(e + 2, 256).split(b'\0')[0].decode('latin-1')))
            k += 1
        out.append((dll, funcs))
        rva += 20


def hint_places(exe):
    """[(dll, name, hint, address of the hint)] of the imports by name of a program whose import table is whole"""
    pe, at = rva_reader(exe); rva, out = struct.unpack_from('<I', exe, pe + 24 + 96 + 8)[0], []
    while True:
        olt, _, _, name, ft = struct.unpack('<5I', at(rva, 20)); k = 0
        if not name: return out
        dll = at(name, 64).split(b'\0')[0].decode('latin-1')
        while True:
            e = struct.unpack('<I', at((olt or ft) + 4 * k, 4))[0]; k += 1
            if not e: break
            if not e & 0x80000000: out.append((dll, at(e + 2, 1024).split(b'\0')[0].decode('latin-1'), struct.unpack('<H', at(e, 2))[0], BASE + e))
        rva += 20


def objects_spans():
    """[(start, end)] of the game's objects' code (config/1.0.0.4/objects.tsv)"""
    path = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'config', '1.0.0.4', 'objects.tsv')
    return [(int(r[1], 16), int(r[2], 16)) for r in (l.split('\t') for l in open(path) if l.strip() and not l.startswith('#'))]


def thunked_slots(exe):
    """the import slots the original's .text has a jump thunk (jmp dword ptr [slot], in a run of them) for"""
    pe, at = rva_reader(exe)
    nsec = struct.unpack_from('<H', exe, pe + 6)[0]
    st = pe + 24 + struct.unpack_from('<H', exe, pe + 20)[0]
    _, vs, va, rs, rp = struct.unpack_from('<8sIIII', exe, st)
    text = exe[rp:rp + min(vs, rs)]
    spans = objects_spans()
    out, i = set(), text.find(b'\xff\x25')
    while i >= 0:
        # a thunk run: jumps every 6 bytes (a lone jmp [slot] in a function is a tail call, not a thunk)
        # Runs inside the game's objects (two in 1.0.0.4, 61 slots) are copied with those objects' stand-ins.
        here = BASE + va + i
        if (text[i + 6:i + 8] == b'\xff\x25' or text[i - 6:i - 4] == b'\xff\x25') and not any(
                s <= here < e for s, e in spans):
            out.add(struct.unpack_from('<I', text, i + 2)[0])
        i = text.find(b'\xff\x25', i + 1)
    return out


def vc_names(libdir):
    """{(dll lower, import name or '#ordinal'): symbol} from every short and long import member of VC6's libraries (a folder, or one library)"""
    out = {}
    if not libdir or not os.path.exists(libdir):
        return out
    for f in sorted(os.listdir(libdir)) if os.path.isdir(libdir) else ['']:
        if f and not f.upper().endswith('.LIB'):
            continue
        b = open(os.path.join(libdir, f) if f else libdir, 'rb').read()
        if b[:8] != b'!<arch>\n':
            continue
        pos = 8
        while pos + 60 <= len(b):
            try:
                size = int(b[pos + 48:pos + 58])
            except ValueError:
                break
            body = b[pos + 60:pos + 60 + size]
            hname = b[pos:pos + 16].decode('latin-1').strip().rstrip('/')
            pos += 60 + size + (size & 1)
            if body[:4] != b'\0\0\xff\xff' and body[:2] == b'\x4c\x01':
                # a long-format member (older LIB): its __imp_ symbol and, for an ordinal import, the ordinal in .idata$5
                try:
                    secs, syms = coffw.read_obj(body)
                except Exception:
                    continue
                for nm, val, sec, typ, cls, aux in syms:
                    if nm.startswith('__imp_') and sec > 0 and secs[sec - 1][0] == '.idata$5':
                        v = struct.unpack_from('<I', secs[sec - 1][1], val)[0] if len(secs[sec - 1][1]) >= val + 4 else 0
                        dll = hname.lower() if hname.lower().endswith('.dll') else ''
                        if v & 0x80000000 and dll:
                            out.setdefault((dll, '#%d' % (v & 0xffff)), (nm[6:], v & 0xffff))
                        entry = next((x[1] for x in secs if x[0] == '.idata$6'), b'')
                        if not v & 0x80000000 and dll and len(entry) > 3: out.setdefault((dll, entry[2:].split(b'\0')[0].decode('latin-1')), (nm[6:], struct.unpack_from('<H', entry)[0]))
                continue
            if body[:4] == b'\0\0\xff\xff':
                ln = struct.unpack_from('<I', body, 12)[0]
                hint, kind = struct.unpack_from('<HH', body, 16)
                sym, dll = body[20:20 + ln].split(b'\0')[:2]
                sym, dll = sym.decode('latin-1'), dll.decode('latin-1').lower()
                nt = (kind >> 2) & 7
                if nt == NAME_ORDINAL:
                    key = '#%d' % hint
                elif nt == NAME_NAME:
                    key = sym
                elif nt == NAME_NOPREFIX:
                    key = sym.lstrip('?@_')
                else:
                    key = sym.lstrip('?@_').split('@')[0]
                out.setdefault((dll, key), (sym, hint))
    return out


def main(argv):
    exe = open(argv[0], 'rb').read()
    outdir = argv[1]
    argv = [a for a in argv if a != '--thunks-as-original'] + (['--thunks-as-original'] if '--thunks-as-original' in argv else [])
    known = vc_names(argv[2] if len(argv) > 2 and not argv[2].startswith('--') else None)
    for extra in (argv[argv.index('--names') + 1].split(',') if '--names' in argv else []):
        for k, v in vc_names(extra).items():
            known.setdefault(k, v)
    os.makedirs(outdir, exist_ok=True)
    rows, nvc, ndata = [], 0, 0
    # FITTED (not evidence): an import whose jump thunk the original has inside a game object's code (two runs in
    # 1.0.0.4, 61 imports, copied with that object's stand-in) is written as a data import, which LINK gives no thunk
    # of its own; with /OPT:NOREF LINK writes a thunk for every other import it takes. How the original's link put
    # those two runs among the game's objects is not known.
    thunked = thunked_slots(exe) if '--thunks-as-original' in argv else None
    # --forms STEM=short|long:PRODUCT/BUILD,...: the form of a made library (default short, 4/8168): STAND-INS for
    # libraries that are not at hand, in the form the original's Rich header counts show (tools/build.py MADE_FORMS)
    forms = {}
    if '--forms' in argv:
        for item in argv[argv.index('--forms') + 1].split(','):
            stem, form = item.split('=')
            kind, comp = form.split(':')
            prod, build = comp.split('/')
            forms[stem.upper()] = (kind, int(prod) << 16 | int(build))
    # --also SYMBOL,...: imports only functions name that LINK drops (/OPT:REF): the table does not have them, but the made
    # library must (tools/build.py MADE_ALSO). Their hints are VC6's: no byte of the program shows them
    also = {}
    for sym in argv[argv.index('--also') + 1].split(',') if '--also' in argv else []:
        at = [(d, h) for (d, _), (n, h) in known.items() if n == sym]
        if not at: raise SystemExit('mkimplib: --also %s: in none of the libraries' % sym)
        also.setdefault(at[0][0], []).append((sym, at[0][1]))
    origin = []
    table = read_imports(exe)
    # (a DLL of which the program has nothing left: its name as VC6's library spells it, all capitals)
    table += [(d.rsplit('.', 1)[0].upper() + '.dll', []) for d in sorted(set(also) - {d.lower() for d, _ in table})]
    for dll, funcs in table:
        kind, comp = forms.get(dll.rsplit('.', 1)[0].upper(), ('short', coffw.LINK600[0]))
        # LINK 5.12's libraries (product 19) have no optional header in the descriptor member; LINK 6's have one
        tool = (comp, 6, 0) if comp >> 16 == 4 else (comp, None, None)
        members = coffw.descriptors(dll, tool)
        # a DLL whose library of another kit is at hand gives all its names, symbols and ordinals, as a real one: which of them the program has, the objects' references say. Only the hints of
        # those that the program has are the program's (origin.tsv: how many of them the library at hand has too)
        base = {k: v for (d, k), v in known.items() if d == dll.lower()} if thunked is None and kind == 'short' else {}
        if base and all((n or '#%d' % h) in base for _, h, n in funcs):
            mine = {(n or '#%d' % h): h for _, h, n in funcs}
            for key, (sym, vhint) in base.items():
                hint = mine.get(key); hint = vhint if hint is None else hint
                members.append(coffw.short_import(dll, sym, hint, (NAME_ORDINAL if key[0] == '#' else NAME_NAME if sym == key else NAME_NOPREFIX if sym.lstrip('?@_') == key else NAME_UNDECORATE) << 2))
            for slot, hint, name in funcs:
                key = name or '#%d' % hint; sym, vhint = base[key]; src = 'exe' if hint is not None else 'vc6'; hint = vhint if hint is None else hint
                rows.append('%08x\t%s\t%s\t%s\t%d\t%d\t%s' % (slot, dll, sym, key, hint, NAME_ORDINAL if not name else NAME_NAME if sym == key else NAME_NOPREFIX if sym.lstrip('?@_') == key else NAME_UNDECORATE, src))
            nvc += len(funcs); origin.append('%s\t%d\t%d\n' % (dll, len(funcs), sum(1 for _, h, n in funcs if n and h is not None and base[n][1] != h)))
            open(os.path.join(outdir, dll.rsplit('.', 1)[0].upper() + '.lib'), 'wb').write(coffw.make_lib(members)); continue
        for slot, hint, name in funcs:
            src = 'exe'
            if name is None:
                sym = known.get((dll.lower(), '#%d' % hint), (None,))[0]
                if not sym:
                    sym = '_%s_ordinal_%d' % (dll.split('.')[0], hint)
                nt = NAME_ORDINAL
            else:
                sym, vhint = known.get((dll.lower(), name), (None, None))
                if hint is None:
                    hint, src = (vhint, 'vc6') if vhint is not None else (0, 'none')
                if sym:
                    nvc += 1
                    nt = NAME_NAME if sym == name else (NAME_NOPREFIX if sym.lstrip('?@_') == name else NAME_UNDECORATE)
                else:
                    sym, nt = name, NAME_NAME
            data = thunked is not None and slot not in thunked
            ndata += data
            if kind == 'long':
                members.append(coffw.long_import(dll, sym, name, hint, tool))
            else:
                members.append(coffw.short_import(dll, sym, hint, nt << 2 | (1 if data else 0)))
            rows.append('%08x\t%s\t%s\t%s\t%d\t%d\t%s' % (slot, dll, sym, name or '#%d' % hint, hint, nt, src))
        for sym, hint in also.get(dll.lower(), ()):
            members.append(coffw.short_import(dll, sym, hint, NAME_UNDECORATE << 2))
        open(os.path.join(outdir, dll.rsplit('.', 1)[0].upper() + '.lib'), 'wb').write(coffw.make_lib(members))
    open(os.path.join(outdir, 'origin.tsv'), 'w').write(''.join(origin))
    open(os.path.join(outdir, 'imports.tsv'), 'w').write(''.join(r + '\n' for r in rows))
    print('mkimplib: %d imports from %d DLLs (%d names and symbols from VC6\'s libraries, what those lack and the hints from the target\'s table; '
          '%d written as data imports, without a thunk, FITTED)' % (len(rows), len(set(r.split('\t')[1] for r in rows)), nvc, ndata))


if __name__ == '__main__':
    main(sys.argv[1:])
