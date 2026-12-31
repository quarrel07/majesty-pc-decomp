#!/usr/bin/env python3
"""The values of binkw32.dll's initialized variables and tables, read from the user's own copy of the DLL at build time.

    python3 tools/bink_data.py

src/bink/ holds no such values. A source declares each variable with its type, size and place and includes its value:

    /* DATA 0x1002e350 s16 128 */                         ; DATA 0x1002dfb8 u32 8      (assembly)
    static S16 decibels[128] = {                          name label dword
    #include "data/decibels.inc"                          include data/name.inc
    };

A table that mixes numbers with the addresses of functions names the functions in the source and takes the numbers one by one:

    /* DATA 0x1002da88 macros 33 */
    #include "data/yuv_format32.inc"                      #define yuv_format32_0 ... for each dword of it that is no address

This writes each of those files into build/binkw32/include/data, which git ignores. Types: u8 s8 u16 s16 u32 s32 f32 f64.
binkmatch.py and binkbuild.py call it by themselves. The values are the original's: they count as copied, not as source."""
import glob, os, re, struct, sys

HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.dirname(HERE)
sys.path.insert(0, HERE)
import bink

SRC = os.path.join(ROOT, 'src', 'bink'); INC = os.path.join(ROOT, 'build', 'binkw32', 'include')
KINDS = {'macros': 'I', 'u8': 'B', 's8': 'b', 'u16': 'H', 's16': 'h', 'u32': 'I', 's32': 'i', 'f32': 'f', 'f64': 'd'}
MASM = {1: 'db', 2: 'dw', 4: 'dd', 8: 'dq'}


def declared(path):
    """[(address, type, count, name of the include)]"""
    t = open(path, newline='').read(); out = []
    for m in re.finditer(r'(?:/\*|;) *DATA 0x([0-9a-f]+) (\w+) (\d+)', t):
        n = re.compile(r'include\s+"?data/(\w+)\.inc').search(t, m.end())
        if not n or m.group(2) not in KINDS: raise SystemExit('%s: DATA 0x%s has no include or an unknown type' % (path, m.group(1)))
        out.append((int(m.group(1), 16), m.group(2), int(m.group(3)), n.group(1)))
    return out


def write(name, text):
    out = os.path.join(INC, 'data', name + '.inc')
    if not os.path.exists(out) or open(out).read() != text: open(out, 'w').write(text)


def make(im=None, paths=None):
    """write the include files; returns [(address, size)] of what the sources take from the DLL"""
    im = im or bink.Image(); os.makedirs(os.path.join(INC, 'data'), exist_ok=True); took = []
    for p in paths or sorted(glob.glob(SRC + '/*.c') + glob.glob(SRC + '/*.cpp') + glob.glob(SRC + '/*.h') + glob.glob(SRC + '/*.asm')):
        asm = p.endswith('.asm')
        for addr, kind, count, name in declared(p):
            if kind == 'macros':
                near = set(im.relocs_in(addr, addr + 4 * count)); nums = [i for i in range(count) if addr + 4 * i not in near]
                write(name, ''.join('#define %s_%d %d\n' % (name, i, im.u32(addr + 4 * i)) for i in nums)); took.append((addr, 4 * len(nums))); continue
            f = KINDS[kind]; size = struct.calcsize(f); raw = im.read(addr, size * count); vals = struct.unpack('<%d%s' % (count, f), raw)
            if asm: vals = [str(int.from_bytes(raw[i:i + size], 'little')) for i in range(0, len(raw), size)]
            else: vals = [repr(v) + ('f' if f == 'f' else '') if f in 'fd' else '(-2147483647 - 1)' if v == -2 ** 31 else str(v) + ('u' if f == 'I' else '') for v in vals]
            lines = [(MASM[size] + ' ' if asm else '') + ', '.join(vals[i:i + 12]) for i in range(0, count, 12)]
            write(name, ('\n' if asm else ',\n').join(lines) + '\n')
            took.append((addr, size * count))
    return took


if __name__ == '__main__':
    t = make(); print('%d variables, %d bytes read from the DLL' % (len(t), sum(s for _, s in t)))
