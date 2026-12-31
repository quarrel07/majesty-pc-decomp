#!/usr/bin/env python3
"""Compiles src/bink/ and compares it with binkw32.dll, function by function.

    python3 tools/binkmatch.py FILE [FUNCTION...] [--flags "/O2 ..."] [--all]

FILE: a source in src/bink/ (.c, .cpp or .asm). Each function has a mark before it, /* FUNCTION 0x10001000 */ (; FUNCTION 0x...
in assembly). A function matches when its bytes are the original's and every address in it points at the same thing: a named
function or variable at the address the mark, the exports, the imports or the runtime library give it; a string or a
constant with the same contents; a variable without a mark at one and the same address throughout the file. Differences are
shown as aligned instructions (- the original, + the compiled) for the functions named, or for all with --all."""
import difflib, os, re, struct, sys

HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.dirname(HERE)
sys.path.insert(0, HERE)
import bink, bink_data, coffw, vctools

SRC = os.path.join(ROOT, 'src', 'bink'); OBJ = os.path.join(ROOT, 'build', 'binkw32', 'compiled')
FLAGS = '/nologo /c /O2 /G6 /GF /W3 /Zl /MT /DWIN32'
MASM = '/nologo /c /coff /Cp'


def flags_of(path):
    """FLAGS and what a line "FLAGS: ..." in the first lines of the source adds"""
    m = re.search(r'FLAGS:([^*\n]*)', ''.join(open(path, newline='').readlines()[:12]))
    return FLAGS + (' ' + m.group(1).strip() if m else '')


def compile_file(path, flags=None):
    """(object path, messages)"""
    os.makedirs(OBJ, exist_ok=True)
    base = os.path.basename(path); out = os.path.join(OBJ, os.path.splitext(base)[0] + '.obj')
    if os.path.exists(out): os.remove(out)
    if path.endswith('.asm'): return assemble(path, out)
    r = vctools.run('sp3', 'cl', [*(flags or flags_of(path)).split(), '/Fo' + os.path.basename(out), vctools.win(path)], OBJ, ';'.join(vctools.win(d) for d in (SRC, bink_data.INC)))
    return out, '\n'.join(l for l in (r.stdout + r.stderr).decode('latin-1').splitlines() if l.strip() and l.strip() != base)


# what "align" puts into code: UASM's bytes and MASM's for the same length (one of 7 bytes is the same in both)
UASM_FILL = {b'\x8d\x80\0\0\0\0': b'\x8d\x9b\0\0\0\0', b'\x2e\x8d\x44\x20\0': b'\x05\0\0\0\0', b'\x8d\x44\x20\0': b'\x8d\x64\x24\0',
             b'\x8d\x40\0': b'\x8d\x49\0', b'\x8b\xc0': b'\x8b\xff'}


def masm_fill(out):
    """an object of UASM's with MASM's choices: its filler where "align 16" was (only at the end of a line of 16 bytes, on whole
    instructions) and its form of movq between two registers. MAJESTY_ASSEMBLER=masm takes MASM itself and needs none of this"""
    import capstone
    raw = bytearray(open(out, 'rb').read()); md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32); md.skipdata = True
    for k in range(struct.unpack_from('<H', raw, 2)[0]):
        h = 20 + struct.unpack_from('<H', raw, 16)[0] + 40 * k; size, at = struct.unpack_from('<II', raw, h + 16)
        if not struct.unpack_from('<I', raw, h + 36)[0] & 0x20: continue
        for i in md.disasm(bytes(raw[at:at + size]), 0):
            b = bytes(i.bytes); new = UASM_FILL.get(b)
            if new and (i.address + i.size) % 16 == 0: raw[at + i.address:at + i.address + i.size] = new
            if len(b) == 3 and b[:2] == b'\x0f\x6f' and b[2] >= 0xc0:       # movq mm, mm has two forms: MASM writes the other one
                raw[at + i.address + 1] = 0x7f; raw[at + i.address + 2] = 0xc0 | (b[2] & 7) << 3 | b[2] >> 3 & 7
    open(out, 'wb').write(raw)


def assemble(path, out):
    import match
    kind, program = match.assembler()
    if kind == 'uasm': args = ['-q', '-c', '-coff', '-Cp', '-Zg', '-I' + SRC, '-I' + bink_data.INC, '-Fo' + out, path]
    else:           # short names in the output's folder, and as match.assemble does it: nothing on the screen
        import shutil
        base = os.path.basename(out)[:-4]; shutil.copyfile(path, out[:-4] + '.asm'); shutil.copytree(os.path.join(bink_data.INC, 'data'), os.path.join(OBJ, 'data'), dirs_exist_ok=True)
        args = [*MASM.split(), '/Fo' + base + '.obj', base + '.asm']
    r = vctools.assemble(kind, program, args, OBJ)
    if kind == 'uasm' and os.path.exists(out): masm_fill(out)
    return out, '\n'.join(l for l in (r.stdout + r.stderr).decode('latin-1').splitlines() if l.strip())


def marks(path):
    """[(address, name)] in the order of the source; the name is None where it can't be read"""
    t = open(path, newline='').read(); out = []
    for m in re.finditer(r'(?:/\*|//|;) *FUNCTION 0x([0-9a-f]+)[^\n]*\n', t):
        rest = t[m.end():m.end() + 1500]
        n = re.search(r'^\s*([\w@?$]+)\s+proc\b', rest, re.M | re.I) if path.endswith('.asm') else re.search(r'^\s*ROW\w*\((\w+)', rest) or re.search(r'([A-Za-z_]\w*)\s*\(', re.sub(r'(?s)/\*.*?\*/', '', re.sub(r'__declspec\s*\(\s*\w+\s*\)', '', rest)))
        out.append((int(m.group(1), 16), plain(n.group(1)) if n and path.endswith('.asm') else n.group(1) if n else None))
    return out


def plain(sym):
    """the name in the source of a linker name"""
    m = re.match(r'\?(\w+)@@', sym)
    return m.group(1) if m else re.sub(r'@\d+$', '', sym).lstrip('_@') if sym[:1] in '_@' else sym


class Compiled:
    """an object read back: functions {name: (section, offset, size)}, and what each relocation points at"""
    def __init__(self, path):
        self.secs, self.syms = coffw.read_obj(open(path, 'rb').read())
        self.index, k = {}, 0
        for s in self.syms: self.index[k] = s; k += 1 + len(s[5]) // 18
        self.funcs = {}
        for n, sec in enumerate(self.secs, 1):
            if not sec[2] & 0x20: continue
            at = sorted({(s[1], s[0]) for s in self.syms if s[2] == n and s[4] in (2, 3) and (s[3] & 0x20 or s[4] == 2 and False)})
            for i, (o, name) in enumerate(at):
                end = at[i + 1][0] if i + 1 < len(at) else len(sec[1])
                self.funcs.setdefault(plain(name), (n, o, end - o, name))

    def relocs(self, n, o, size):
        return [(a - o, self.index[i], t) for a, i, t in self.secs[n - 1][3] if o <= a < o + size]

    def content(self, sym):
        s = self.secs[sym[2] - 1]
        return s[1][sym[1]:]


def compare(im, names, c, asm, known, addr, size, f):
    """(matches, what is wrong) for one function; `known` {linker name: address} grows with what the unmarked names turn out to be"""
    n, o, fsize, sym = f
    code = c.secs[n - 1][1][o:o + fsize]
    while len(code) > size and code[-1] in (0x90, 0xcc): code = code[:-1]
    if asm: code = code[:size]     # what follows ("align", a text) is not the function's; the build compares it
    want = im.read(addr, size)
    if len(code) < size and set(want[len(code):]) <= {0x90, 0xcc}: want = want[:len(code)]; size = len(code)
    if len(code) != len(want): return False, 'size %x, not %x' % (len(code), len(want))
    a, b = bytearray(code), bytearray(want); bad, new = [], {}
    rel = [r for r in c.relocs(n, o, fsize) if r[0] < size and r[1][0] != '__except_list']     # an absolute 0, not an address
    if {addr + r[0] for r in rel if r[2] == 6} != set(im.relocs_in(addr, addr + size)): return False, 'addresses in other places'
    for at, s, t in rel:
        add = struct.unpack_from('<i', code, at)[0]; got = struct.unpack_from('<i', want, at)[0]
        a[at:at + 4] = b[at:at + 4] = b'\0' * 4
        target = (got & 0xffffffff if t == 6 else addr + at + 4 + got) - add
        if s[4] == 3 and s[2] == n or s[4] == 6:        # a place in the function itself (switch tables)
            if target != addr - o + s[1]: bad.append('%x: %s' % (at, s[0]))
            continue
        name = s[0]
        if s[4] == 3 and s[2] > 0 and name.startswith('.'): name = '%s#%d' % (name, s[2])
        have = known.get(name, new.get(name))
        if have is None and s[2] > 0 and c.secs[s[2] - 1][2] & 0x20: bad.append('%x: %s has no mark' % (at, name)); continue
        if have is None:
            if s[2] > 0 and c.secs[s[2] - 1][2] & 0x40:
                d = c.content(s)[:max(1, min([y[1] for y in c.syms if y and y[2] == s[2] and y[1] > s[1] and not y[0].startswith(".")] or [1 << 30]) - s[1])]     # to the next name
                if name.startswith('??_C@') or name.startswith('__real@') or True:
                    x = im.read(target, len(d))
                    holes = {q + k for q, _, _ in c.secs[s[2] - 1][3] for k in range(4)} if not s[1] else set()
                    if s[1] == 0 and any(p != q for k, (p, q) in enumerate(zip(d, x)) if k not in holes):
                        bad.append('%x: %s has other contents than %x' % (at, name, target)); continue
            new[name] = target
        elif have != target: bad.append('%x: %s is %x, the original has %x (%s)' % (at, name, have, target, im.name(target)))
    if a != b: return False, 'code differs'
    if bad: return False, '; '.join(bad)
    known.update(new)
    return True, ''


def text(im, code, addr, rel, base_names):
    """instructions as lines without places: jumps inside by number of the instruction they go to"""
    out, ins = [], list(im.md.disasm(code, addr)); num = {x.address: i for i, x in enumerate(ins)}
    for x in ins:
        o = x.op_str
        if x.mnemonic[0] == 'j' and o.startswith('0x'): t = int(o, 16); o = 'L' if t in num else 'out'
        for p, v in rel.items():
            if x.address <= p < x.address + x.size:
                raw = struct.unpack_from('<I', code, p - addr)[0]
                if x.mnemonic == 'call' and o[:2] == '0x': o = v
                elif raw > 9: o = o.replace('0x%x' % raw, v) if '0x%x' % raw in o else o + ' {' + v + '}'
                elif re.fullmatch(r'.*\[\d\]', o): o = re.sub(r'\[\d\]', '[' + v + ']', o)
                elif re.fullmatch(r'(.*, )?\d', o): o = o[:-1] + v
                elif raw == 0 and '[' in o and '+' not in o.split('[')[1].replace('*', '+', 0): o = o.replace(']', ' + ' + v + ']', 1)
                else: o = re.sub(r'\+ \d\]', '+ ' + v + ']', o) if re.search(r'\+ \d\]', o) else o.replace(']', ' + ' + v + ']', 1)
        out.append((x.mnemonic + ' ' + o.replace('dword ptr ', '').replace('byte ptr', 'B').replace('word ptr', 'W').replace('0x', '')).strip())
    return out


def diff(im, names, c, addr, size, f, known):
    n, o, fsize, sym = f
    code = c.secs[n - 1][1][o:o + fsize].rstrip(b'\x90')
    short = lambda x: re.sub(r'@\d+$', '', x).lstrip('_')
    back = {v: k for k, v in known.items()}
    tell = lambda t: short(back.get(t) or (names.of(t)[0] + ('+%d' % names.of(t)[1] if names.of(t)[1] else '')))
    ro = {a: tell(im.u32(a)) for a in im.relocs_in(addr, addr + size)}
    want = im.read(addr, size)
    for x in im.md.disasm(want, addr):
        if x.mnemonic == 'call' and x.op_str.startswith('0x'): ro[x.address + 1] = tell(int(x.op_str, 16))
    rc = {}
    for a, s, t in c.relocs(n, o, fsize):
        add = struct.unpack_from('<i', code, a)[0]
        k = known.get(s[0]); rc[addr + a] = (tell(k + add) if k and t == 6 else short(s[0]) + ('+%d' % add if add else ''))
    A, B = text(im, want, addr, ro, None), text(im, code, addr, rc, None)
    out = []
    lost = {short(s[0]) for s in c.syms if s[0] not in known and s[4] in (2, 3)}
    def key(x):         # a name neither side knows yet counts as equal to any other
        x = re.sub(r'\[0 \+ (.*)\]', r'[\1]', x)
        if os.environ.get('NORM'):      # NORM=1: only the shape, no register or stack slot
            x = re.sub(r'\[(esp|ebp)( [+-] \w+)?\]', 'M', x); x = re.sub(r'\be?([abcd]x|[sd]i|bp)\b', 'R', x); x = re.sub(r'\b[abcd][lh]\b', 'r', x)
        x = re.sub(r'\bd_[0-9a-f]+(\+-?\d+)?', '#', x)
        return re.sub(r'(\?\?_C@\S+|\$?[A-Za-z_]\w*)(\+-?\d+)?', lambda m: '#' if m.group(1) in lost or m.group(1)[:2] == '??' else m.group(0), x)
    KA, KB = [key(x) for x in A], [key(x) for x in B]
    for g in difflib.SequenceMatcher(None, KA, KB, autojunk=False).get_grouped_opcodes(3):
        out.append('@@ %d of %d' % (g[0][1], len(A)))
        for tag, i, j, k, l in g:
            if tag == 'equal': out += ['  ' + x for x in A[i:j]]
            else: out += ['- ' + x for x in A[i:j]] + ['+ ' + x for x in B[k:l]]
    return out


def check(im, names, path, flags=None):
    """compile and compare one source: (object, Compiled, [(address, name, size, function or None, matches, why)], messages, known)"""
    bink_data.make(im)
    obj, log = compile_file(path, flags)
    if not os.path.exists(obj): return obj, None, [], log, {}
    c = Compiled(obj); ends = {int(r[0], 16): int(r[1], 16) for r in bink.table('functions.tsv')}
    known = {}
    for a, n in im.exports.items(): known[n] = a
    for a in im.imports: known[names.imported(a)] = a
    for a, n in names.lib.items(): known[n] = a
    for a, n in names.at.items(): known[n] = a
    ms = marks(path)
    for a, n in ms:
        if n in c.funcs: known[c.funcs[n][3]] = a
    out = []
    for again in (0, 1):
        out = []
        for a, n in ms:
            size = ends.get(a, a) - a
            if n not in c.funcs: out.append((a, n, size, None, False, 'not in the object')); continue
            ok, why = compare(im, names, c, path.endswith('.asm'), known, a, size, c.funcs[n]); out.append((a, n, size, c.funcs[n], ok, why))
    return obj, c, out, log, known


def main(argv):
    flags = argv[argv.index('--flags') + 1] if '--flags' in argv else None
    if flags: i = argv.index('--flags'); argv = argv[:i] + argv[i + 2:]
    every = '--all' in argv; argv = [a for a in argv if a != '--all']
    import binkbuild
    im = bink.Image(); names = binkbuild.Names(im)
    path = os.path.join(SRC, os.path.basename(argv[0]))
    obj, c, rows, log, known = check(im, names, path, flags and FLAGS + ' ' + flags)
    if log: print(log)
    good = 0
    for a, n, size, f, ok, why in rows:
        good += ok
        if not ok or n in argv: print('%x %s %s %s' % (a - bink.BASE, n, 'MATCH' if ok else 'differs', why))
        if not ok and f and (every or n in argv or '%x' % (a - bink.BASE) in argv): print('\n'.join(diff(im, names, c, a, size, f, known)))
    print('%s: %d of %d functions, %d of %d bytes' % (os.path.basename(path), good, len(rows), sum(r[2] for r in rows if r[4]), sum(r[2] for r in rows)))
    order = [f[0] for _, _, _, f, _, _ in rows if f]
    if order != sorted(order): print('the functions are not in the order of the original: ' + ' '.join(r[1] for r in sorted(rows, key=lambda r: r[3] and r[3][0] or 0)))


if __name__ == '__main__': main(sys.argv[1:])
