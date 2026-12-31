#!/usr/bin/env python3
"""Links binkw32.dll and compares it with the original.

    python3 tools/binkbuild.py [--stand-ins] [-v]

config/binkw32/objects.tsv has one row per object of the original's own code, in link order. An object with a source in
src/bink/ is compiled (VC6 SP3) or assembled (MASM or UASM), its functions compared with the original by
tools/binkmatch.py, and
  linked whole, exactly as the compiler wrote it, when everything in it matches (kind "whole"), or
  put together from its matching functions and stand-ins, the original's bytes with relocations, for the rest.
An object without a source is a stand-in altogether. The runtime library is VC6 SP3's LIBC.LIB and the import libraries are
VC6's; the resources are taken from the original (COPIED). --stand-ins leaves every source out."""
import os, shutil, struct, sys

HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.dirname(HERE)
sys.path.insert(0, HERE)
import bink, coffw, vctools

OUT = os.path.join(ROOT, 'build', 'binkw32')
VC = os.path.join(ROOT, 'build', 'vc', 'msvc60sp3')
CODE, RDATA, DATA, BSS = 0x60500020, 0x40300040, 0xc0300040, 0xc0300080
COUNT = {'c': (10, 11), 'c++': (11, 2), 'asm': (18, 21)}        # the header's objects by tool: product number, how many
# The header lists the tools in the order LINK last meets them (tried): resources, MASM, C, C++. So the resources came first on the command line, and the
# last object is a C++ one.
# LINK sizes .reloc before it leaves out functions nobody calls (/OPT:REF): the original's .reloc is 214 bytes larger in the section table than what is
# in it, so its objects held functions, not in the DLL, with about 107 addresses. They also called floor and one more C function of the runtime library
# (one C object more in the header than what is used). What they were can't be known; a stand-in keeps the number. Two of the 107 are in audio.c
# (AudioStep and AudioWhole: guesses that give the library's order and a constant that nothing else explains), one is in radmss.c (PlusTwo, for
# a constant again), and three are yuv.c's references to __except_list, which LINK counts and then doesn't write.
DROPPED, IN_SOURCE = 107, {'audio': 2, 'yuv': 3, 'radmss': 1}
LIBS = ('LIBC.LIB', 'OLDNAMES.LIB', 'KERNEL32.LIB', 'USER32.LIB', 'WINMM.LIB', 'GDI32.LIB')


def objects():
    out = []
    for r in bink.table('objects.tsv'):
        span = lambda s: tuple(int(x, 16) for x in s.replace('common:', '').split('-')) if s != '-' else None
        out.append(dict(name=r[0], kind=r[1], text=span(r[2]), rdata=span(r[3]), data=span(r[4]), bss=span(r[5]), src=r[6], what=r[7],
                        common=r[5].startswith('common:'), refs=r[8].split() if len(r) > 8 else []))
    return out


class Names:
    """what stands at an address, as (linker name, offset): config/binkw32/symbols.tsv (address, name, size), the exports, the runtime library, the
    import table, and for all else a made name"""
    def __init__(self, im):
        self.im = im
        self.sized = sorted((int(r[0], 16), int(r[2], 0) if len(r) > 2 and r[2] else 1, r[1]) for r in bink.table('symbols.tsv'))
        self.at = {a: n for a, _, n in self.sized}
        self.lib = {int(r[0], 16): r[1] for r in bink.table('library.tsv')}

    def of(self, a):
        import bisect
        if a in self.at: return self.at[a], 0
        if a in self.lib: return self.lib[a], 0
        if a in self.im.exports: return self.im.exports[a], 0
        if a in self.im.imports: return self.imported(a), 0
        i = bisect.bisect_right(self.sized, (a, 1 << 40, '')) - 1
        if i >= 0 and self.sized[i][0] <= a < self.sized[i][0] + self.sized[i][1]: return self.sized[i][2], a - self.sized[i][0]
        if a + 1 in self.at: return self.at[a + 1], -1
        return ('_sub_%x' if a < bink.TEXT_END else '_d_%x') % (a - bink.BASE), 0

    def imported(self, a):
        dll, n = self.im.imports[a]
        if not hasattr(self, 'imp'):
            import mkimplib
            self.imp = mkimplib.vc_names(os.path.join(VC, 'VC98', 'LIB'))
        return '__imp_' + self.imp[(dll.lower(), n)][0]


def calls_out(im, s, e, lo, hi, functions):
    """(place, target) of every call or jump in the functions of s..e that leaves lo..hi"""
    out = []
    for a, b in functions:
        if not s <= a < e: continue
        for m in im.md.disasm(im.read(a, b - a), a):
            if m.size >= 5 and m.op_str.startswith('0x') and (m.mnemonic == 'call' or m.mnemonic[0] == 'j'):
                t = int(m.op_str, 16)
                if not lo <= t < hi: out.append((m.address + m.size - 4, t))
    return out


def standin(im, names, o, wanted, functions, path, compiled=None):
    """an object with the original's bytes of row o, each address in it a relocation, and each of `wanted` a public name"""
    secs, heads, table = [], [], {}
    def sym(name, value, sec, typ=0):
        if sec or value or name not in table: table[name] = (name, value, sec, typ, 2, b'')
        return name
    for n in o['refs']: sym(n, 0, 0)
    for a, b in functions:          # VC6 lists what a function refers to from its end backwards, and LINK takes the imports in that order
        if o['text'] and o['text'][0] <= a < o['text'][1]:
            for x in reversed(list(dict.fromkeys(im.u32(x) for x in im.relocs_in(a, b)))):
                if x in im.imports: sym(names.of(x)[0], 0, 0)
    for part, flags in (('text', CODE), ('rdata', RDATA), ('data', DATA), ('bss', BSS)):
        if not o[part]: continue
        s, e = o[part]
        cuts = [a for a in sorted(set(wanted)) if part == 'rdata' and s <= a < e and names.of(a)[0].startswith('__real@')]
        if cuts:            # a floating constant is a section of its own, of which LINK keeps one in the program
            pieces = [(a, a + int(names.of(a)[0][7]), names.of(a)[0]) for a in cuts]
            at = s
            for a, b, n in pieces + [(e, e, None)]:
                if at < a:
                    secs.append(['.rdata', im.read(at, a - at), RDATA, []])
                    for x in wanted:
                        if at <= x < a and not names.of(x)[1]: sym(names.of(x)[0], x - at, len(secs))
                if n:
                    secs.append(['.rdata', im.read(a, b - a), 0x40301040 if b - a == 4 else 0x40401040, []])
                    heads.append(('.rdata', 0, len(secs), 0, 3, struct.pack('<IHHIHB3x', b - a, 0, 0, 0, 0, 2)))
                    sym(n, 0, len(secs))
                at = b
            continue
        k = len(secs) + 1
        for a in wanted:
            if s <= a < e and not (part == 'bss' and o['common']):
                n, off = names.of(a)
                if not off: sym(n, a - s, k, 0x20 if part == 'text' else 0)
        if part == 'bss' and o['common']:
            sym(names.of(s)[0], e - s, 0); continue
        if part == 'bss': secs.append(['.bss', (e - s), flags, []]); continue
        d = bytearray(im.read(s, e - s)); rel = []
        for a in im.relocs_in(s, e):
            n, off = names.of(im.u32(a)); d[a - s:a - s + 4] = struct.pack('<i', off); rel.append((a - s, sym(n, 0, 0), 6))
        if part == 'text':
            for a, t in calls_out(im, s, e, s, e, functions):
                n, off = names.of(t); d[a - s:a - s + 4] = struct.pack('<i', off); rel.append((a - s, sym(n, 0, 0, 0x20), 20))
            for a, (code, holes) in (compiled or {}).items():        # a matching function's code is the compiler's; its addresses are named above
                at = [r[0] for r in rel] + [a - s + q for q in holes]
                for i, c in enumerate(code):
                    if not any(q <= a - s + i < q + 4 for q in at if a - s - 4 < q < a - s + len(code)): d[a - s + i] = c
            for a, n in im.exports.items():
                if s <= a < e: o.setdefault('exports', []).append((a, n))
        secs.append(['.' + part, bytes(d), flags, sorted(rel)])
    ex = o.get('exports')
    if ex: secs.append(['.drectve', b''.join(b'-export:%s ' % n.encode() for _, n in ex), 0x100a00, []])
    open(path, 'wb').write(obj_bytes(secs, heads, table, COUNT[o['kind']][0] << 16 | (8444 if o['kind'] == 'asm' else 8447)))


def as_masm(b):
    """an assembler's object with the id of MASM 6.14, which the DLL's header counts; sections and names stay as they are"""
    secs, syms = coffw.read_obj(b); comp = COUNT['asm'][0] << 16 | 8444
    kept = [(n, comp if n == '@comp.id' else v, s, t, c, x) for n, v, s, t, c, x in syms]
    if not any(x[0] == '@comp.id' for x in kept): kept.append(('@comp.id', comp, -1, 0, 3, b''))
    return coffw.Obj(secs, kept).bytes()


def obj_bytes(secs, heads, table, comp):
    """the object file: `heads` the sections' own symbols, `table` the named ones, relocations by name; a .bss section is given by its size"""
    syms = [('@comp.id', comp, -1, 0, 3, b'')] + heads + list(table.values()); number, k = {}, 0
    for x in syms: number[x[0]] = k; k += 1 + len(x[5]) // 18
    sized = {i: s[1] for i, s in enumerate(secs) if isinstance(s[1], int)}
    b = bytearray(coffw.Obj([[n, b'' if isinstance(d, int) else d, f, [(a, number[x], t) for a, x, t in r]] for n, d, f, r in secs], syms).bytes())
    for i, n in sized.items(): struct.pack_into('<I', b, 20 + 40 * i + 16, n)
    return bytes(b)


def wanted(im, objs, functions):
    """every address some place in the original refers to"""
    w = {im.u32(a) for a in im.sorted_relocs} | set(im.exports) | {int(r[0], 16) for r in bink.table('symbols.tsv')}
    for o in objs:
        if o['text']:
            for _, t in calls_out(im, *o['text'], *o['text'], functions): w.add(t)
    return sorted(w)


def stamp(im):
    """the time of the link, which LINK writes twice: read from the original's header"""
    return struct.unpack_from('<I', im.d, struct.unpack_from('<I', im.d, 0x3c)[0] + 8)[0]


def link(paths, out, clock, extra=()):
    rsp = ['/NOLOGO', '/DLL', '/MACHINE:IX86', '/SUBSYSTEM:WINDOWS', '/INCREMENTAL:NO', '/OPT:NOWIN98', '/RELEASE', '/NODEFAULTLIB', '/OUT:' + os.path.basename(out),
           '/MAP:binkw32.map', '/IMPLIB:binkw32.lib', *extra, *paths, *LIBS]
    open(os.path.join(OUT, 'link.rsp'), 'w').write('\n'.join(rsp) + '\n')
    r = vctools.run('sp3', 'link', ['@link.rsp'], OUT, clock=clock, timeout=200, cpu=120)
    return (r.stdout + r.stderr).decode('latin-1')


def compare(im, path):
    a, b = im.d, open(path, 'rb').read()
    same = sum(x == y for x, y in zip(a, b))
    print('binkw32: %s: %d of %d bytes equal, %d in the build' % ('IDENTICAL' if a == b else 'NOT identical', same, len(a), len(b)))
    if a == b: return True
    from peinfo import PE
    p, q = PE(a), PE(b)
    for s, t in zip(p.sec, q.sec):
        x, y = a[s[3]:s[3] + s[4]], b[t[3]:t[3] + t[4]]
        diff = [i for i, (c, d) in enumerate(zip(x, y)) if c != d]
        print('  %-7s at %x size %x / %x %x, %d bytes differ%s' % (s[0], s[1], s[2], t[1], t[2], len(diff), ', first at %x' % (bink.BASE + s[1] + diff[0]) if diff else ''))
    diff = [i for i in range(0x400) if a[i] != b[i]]
    print('  headers: %d differ %s' % (len(diff), ' '.join('%x' % i for i in diff[:40])))
    return False


def main(argv):
    os.makedirs(OUT, exist_ok=True)
    im = bink.Image(); names = Names(im); objs = objects()
    functions = [(int(r[0], 16), int(r[1], 16)) for r in bink.table('functions.tsv')]
    import binkmatch, concurrent.futures as cf
    results, src = {}, os.path.join(ROOT, 'src', 'bink')
    if '--stand-ins' not in argv:
        todo = [o for o in objs if o['src'] != '-' and os.path.isfile(os.path.join(src, o['src']))]
        with cf.ThreadPoolExecutor(4) as pool:
            for o, r in zip(todo, pool.map(lambda o: binkmatch.check(im, names, os.path.join(src, o['src'])), todo)): results[o['name']] = r
    for o in objs:          # what the sources call things, for the stand-ins beside them
        if o['name'] in results:
            _, c, rows, log, known = results[o['name']]
            if log: print('%s: %s' % (o['src'], log))
            for n, a in known.items():
                sec = [x for x in c.syms if x[0] == n and x[2] > 0] if c else []
                if '#' in n or n.startswith(('$', '__imp_', '??_C@')) or a in names.lib or a in im.exports: continue
                names.at[a] = n
                if sec or n.startswith('__real@') or a not in names.at: names.sized.append((a, 1, n))
    names.sized = sorted(dict((x[0], x) for x in sorted(names.sized, key=lambda x: (x[0], x[1]))).values())
    names.sized = [(a, n, names.at.get(a, m)) for a, n, m in names.sized]
    w = wanted(im, objs, functions); paths = []; total = {'c': [0, 0], 'c++': [0, 0], 'asm': [0, 0]}; whole = []
    w = sorted(set(w) | {a for a in names.at if a >= bink.TEXT})
    for o in objs:
        p = os.path.join(OUT, o['name'] + '.obj'); paths.append(o['name'] + '.obj')
        mine = [(a, b) for a, b in functions if o['text'] and o['text'][0] <= a < o['text'][1]]
        total[o['kind']][1] += sum(b - a for a, b in mine)
        good = {}
        if o['name'] in results:
            obj, c, rows, _, _ = results[o['name']]
            good = {a: (c.secs[f[0] - 1][1][f[1]:f[1] + min(size, f[2])], [r[0] for r in c.relocs(f[0], f[1], f[2])]) for a, n, size, f, ok, why in rows if ok}
            total[o['kind']][0] += sum(b - a for a, b in mine if a in good)
            if all(a in good for a, _ in mine) and '--mixed' not in argv:
                whole.append(o['name'])
                if o['kind'] == 'asm': open(p, 'wb').write(as_masm(open(obj, 'rb').read()))
                else: shutil.copyfile(obj, p)
                continue
        standin(im, names, o, w, functions, p, good)
        copied = sum((o[x][1] - o[x][0]) for x in ('rdata', 'data') if o[x]) + sum(b - a for a, b in mine if a not in good)
        if '-v' in argv: print('  %-9s %6d of %6d bytes of code from source, %d copied' % (o['name'], sum(b - a for a, b in mine if a in good), sum(b - a for a, b in mine), copied))
    for k, what in (('c', 'C'), ('c++', 'C++'), ('asm', 'assembly')): print('%s: %d of %d bytes of code from source' % (what, *total[k]))
    print('whole objects: %d of %d: %s' % (len(whole), len(objs), ' '.join(whole)))
    n = {k: sum(o['kind'] == k for o in objs) for k in COUNT}
    for k in COUNT:         # objects of the original the table doesn't tell apart yet: empty, for the header's count of objects
        for i in range(COUNT[k][1] - n[k]):
            p = 'none_%s%d.obj' % (k, i); paths.insert(1, p); secs, heads, t = [], [], {}
            if k == 'c++' and i == 0:       # DROPPED: see its comment
                left = DROPPED - sum(v for o, v in IN_SOURCE.items() if o in whole)
                secs = [['.text', bytes(4 * left), 0x60501020, [(4 * j, '_DllMain@12', 6) for j in range(left)]]]
                heads = [('.text', 0, 1, 0, 3, struct.pack('<IHHIHB3x', 4 * left, left, 0, 0, 0, 1))]
                t = {'_none_dropped': ('_none_dropped', 0, 1, 0x20, 2, b''), '_DllMain@12': ('_DllMain@12', 0, 0, 0x20, 2, b''), '_abs': ('_abs', 0, 0, 0x20, 2, b'')}
            open(os.path.join(OUT, p), 'wb').write(obj_bytes(secs, heads, t, COUNT[k][0] << 16 | (8444 if k == 'asm' else 8447)))
    if any(n[k] < COUNT[k][1] for k in COUNT): print('empty objects for the count: %s' % ', '.join('%d %s' % (COUNT[k][1] - n[k], k) for k in COUNT))
    coffw.IMAGE_BASE = bink.BASE
    coffw.write_res(im.d, im.read, os.path.join(OUT, 'binkw32.res')); paths.insert(0, 'binkw32.res')
    exe = os.path.join(OUT, 'binkw32.dll')
    if os.path.exists(exe): os.remove(exe)
    log = link(paths, exe, stamp(im))
    if log.strip(): print(log[:3000])
    return 0 if os.path.exists(exe) and compare(im, exe) else 1


if __name__ == '__main__': sys.exit(main(sys.argv[1:]))
