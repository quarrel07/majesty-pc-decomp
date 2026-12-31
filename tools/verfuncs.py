#!/usr/bin/env python3
"""The functions of one version without Ghidra: starts, ends, instructions, references, exception funclets.

    python3 tools/verfuncs.py VERSION            writes build/functions/funcs-VERSION.pkl (the cache other tools load)
    python3 tools/verfuncs.py VERSION --map      also writes config/VERSION/code_map.txt (refused for 1.0.0.4)
    python3 tools/verfuncs.py 1.0.0.4 --test     compares the result with config/1.0.0.4/code_map.txt

How the starts are found. Every function of the game is its own section, aligned to 16 bytes and padded with nops, so the
code tiles: follow the code from a start (branches, switch tables, catch blocks named by the exception tables) to its
last byte, skip the padding, and the next start is there. Calls, pointers in the data sections and the library's
functions (tools/libmatch.py, build/functions/lib-VERSION.tsv) give starts of their own and settle the unclear cases:
a jump forward to a known start is a tail call, and code after a call that never returns begins a new function only at
a known start or after padding. Exception funclets come from each function's own unwind table.
Reads game/VERSION/restored.exe. The cache holds token numbers and addresses, no game bytes."""
import bisect, collections, hashlib, os, pickle, re, struct, sys, time
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from versions import path, ROOT
import capstone
from capstone import x86

OUT = os.environ.get('MAJESTY_CACHE') or os.path.realpath(os.path.join(ROOT, '..', '..', 'functions') if os.path.basename(os.path.dirname(ROOT)) == 'ws' else os.path.join(ROOT, 'build', 'functions'))
JCC = {'ja', 'jae', 'jb', 'jbe', 'je', 'jne', 'jg', 'jge', 'jl', 'jle', 'js', 'jns', 'jo', 'jno', 'jp', 'jnp', 'jecxz',
       'jcxz', 'loop', 'loope', 'loopne'}

WIDE = {n: {'e%sx' % c} for c in 'abcd' for n in (c + 'l', c + 'h', c + 'x')}


class Image:
    def __init__(self, v):
        self.d = d = open(path(v, 'restored.exe'), 'rb').read()
        pe = struct.unpack_from('<I', d, 60)[0]
        n = struct.unpack_from('<H', d, pe + 6)[0]; o = pe + 24 + struct.unpack_from('<H', d, pe + 20)[0]
        self.base = struct.unpack_from('<I', d, pe + 52)[0]; self.sec = {}
        for i in range(n):
            nm, vs, va, rs, rp = struct.unpack_from('<8sIIII', d, o + 40 * i)
            self.sec[nm.rstrip(b'\0').decode()] = (self.base + va, vs, rp, min(rs, max(vs, 0)) if nm.startswith(b'.text') else rs)
        self.t0, self.tn, self.tp, _ = self.sec['.text']; self.t1 = self.t0 + self.tn
        self.text = d[self.tp:self.tp + self.tn]
        self.lo = self.t0; self.hi = self.sec['.rsrc'][0] if '.rsrc' in self.sec else self.sec['.data'][0] + self.sec['.data'][1]

    def u32(self, a):
        for va, vs, rp, rs in self.sec.values():
            if va <= a and a + 4 <= va + rs: return struct.unpack_from('<I', self.d, rp + a - va)[0]
        return None

    def bytes(self, a, n):
        for va, vs, rp, rs in self.sec.values():
            if va <= a < va + rs: return self.d[rp + a - va:rp + min(rs, a - va + n)]
        return b''

    def imports(self):
        """{address of the import table slot: 'dll!name'}"""
        if not hasattr(self, 'imp'):
            d = self.d; pe = struct.unpack_from('<I', d, 60)[0]; r = struct.unpack_from('<I', d, pe + 24 + 104)[0] + self.base; self.imp = {}
            while True:
                ilt, _, _, nm, iat = (self.u32(r + 4 * k) for k in range(5))
                if not nm: break
                dll = self.bytes(nm + self.base, 64).split(b'\0')[0].decode(); k = 0
                while self.u32(ilt + self.base + 4 * k):
                    e = self.u32(ilt + self.base + 4 * k)
                    n = '#%d' % (e & 0xffff) if e >> 31 else self.bytes(e + self.base + 2, 300).split(b'\0')[0].decode()
                    self.imp[iat + self.base + 4 * k] = '%s!%s' % (dll, n); k += 1
                r += 20
        return self.imp


def funcinfo(im, h):
    """(unwind funclet addresses, catch block addresses) of exception handler thunk h, or None."""
    b = im.bytes(h, 10)
    if len(b) < 10 or b[0] != 0xb8 or b[5] != 0xe9: return None
    fi = struct.unpack_from('<I', b, 1)[0]
    if im.u32(fi) != 0x19930520: return None
    n, um, nt, tm = (im.u32(fi + 4 * k) for k in (1, 2, 3, 4)); un, ca = [], []
    for i in range(n or 0):
        a = im.u32(um + 8 * i + 4)
        if a: un.append(a)
    for i in range(nt or 0):
        nc, hp = im.u32(tm + 20 * i + 12), im.u32(tm + 20 * i + 16)
        for k in range(nc):
            a = im.u32(hp + 16 * k + 12)
            if a: ca.append(a)
    return un, ca


def tile(im, known, libs):
    """[start, end, code pieces, tables, handler] for every function, from the first byte of .text to its last."""
    T, t0, t1 = im.text, im.t0, im.t1
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    fn = []; p = t0; calls = set()
    noret = {a for a, x in libs.items() if x[2] in ('__CxxThrowException@8', '_exit', '__exit', '_abort')}
    while p < t1:
        if T[p - t0] in (0x90, 0xcc, 0):
            p += 1; continue
        s = p; work = [s]; seen = {}; far = []; tabs = {}; handler = None; lastcmp = lastcall = None; po = ''; bad = False; top = s
        while work or far:
            if not work:
                far.sort(); q = far.pop(0)
                if q in seen: continue
                if q < s or q in known and q >= top: continue
                # a function is one piece: a jump over padding or over another start is a tail call; a jump over a
                # little code that is not reached yet enters a loop at its test
                if q > top and (q - top > 0x400 or q in known or any(T[z - t0 - 1] in (0x90, 0xcc) or z in known
                                                                      for z in range(top + -top % 16, q + 1, 16))): continue
                work.append(q); continue
            q = work.pop()
            while q is not None and q not in seen:
                off = q - t0; nxt = None; prev = None
                for a, n, m, o in md.disasm_lite(T[off:off + 640], q):
                    if a in seen or a in tabs: nxt = None; break
                    if m == 'nop' and prev:
                        r = -a % 16
                        if T[a - t0:a - t0 + r] == b'\x90' * r: nxt = None; break
                    if prev == 'call' and lastcall and (a in known or lastcall in noret and a % 16 == 0): nxt = None; break
                    if m == 'ret' and prev == 'mov' and po.startswith('eax, 0x') and s < int(po[5:], 16) < s + 0x8000:
                        work.append(int(po[5:], 16))  # a catch block returns the address where the code goes on
                    seen[a] = n; nxt = a + n; prev = m; po = o
                    if a + n > top: top = a + n
                    if m == 'cmp': 
                        k = o.rsplit(', ', 1)[-1]
                        try: lastcmp = int(k, 0)
                        except ValueError: pass
                    elif m == 'push' and o.startswith('0x') and a < s + 40 and handler is None:
                        h = int(o, 16)
                        if t0 <= h < t1:
                            fi = funcinfo(im, h)
                            if fi: handler = h; work.extend(fi[1])
                    elif m == 'mov' and o.startswith('eax, 0x') and a == s and funcinfo(im, s): pass
                    if m in JCC or m == 'jmp':
                        if o.startswith('0x'):
                            t = int(o, 16)
                            if m == 'jmp': far.append(t)
                            elif s <= t < s + 0x20000: work.append(t)
                        elif m == 'jmp' and '*4 + 0x' in o:
                            tb = int(o.rsplit('+ ', 1)[1].rstrip(']'), 16)
                            if t0 <= tb < t1 and tb not in tabs:
                                k = 0
                                while True:
                                    e = im.u32(tb + 4 * k)
                                    if e is None or not s <= e < tb + 4 * 1024 or e in known and e != s or (tb + 4 * k) in seen: break
                                    if e >= tb and e < tb + 4 * (k + 1): break
                                    work.append(e); k += 1
                                tabs[tb] = 4 * k; top = max(top, tb + 4 * k)
                                # a byte table right behind it, as long as the last compare says
                                lb = tb + 4 * k
                                if any(struct.pack('<I', lb) == T[z + 2:z + 6] for z in range(max(0, a - t0 - 24), a - t0)):
                                    nb = (lastcmp or 0) + 1
                                    tabs[lb] = nb; top = max(top, lb + nb)
                        if m == 'jmp': nxt = None; break
                    elif m in ('ret', 'retf', 'iretd', 'hlt', 'int3'): nxt = None; break
                    elif m == 'call':
                        t = lastcall = int(o, 16) if o.startswith('0x') else 0
                        if t0 <= t < t1: calls.add(t)
                else:
                    if prev is None: bad = True; nxt = None
                q = nxt
        end = max([a + n for a, n in seen.items()] + [a + n for a, n in tabs.items()] + [s + 1])
        # nothing past the next known start belongs to this one, unless this one's own branches go there
        fn.append((s, end, seen, tabs, handler, bad))
        p = end
    return fn, calls


def pointers(im):
    out = collections.Counter()
    for nm in ('.rdata', '.data'):
        va, vs, rp, rs = im.sec[nm]
        for (x,) in struct.iter_unpack('<I', im.d[rp:rp + rs // 4 * 4]):
            if im.t0 <= x < im.t1 and x % 16 == 0: out[x] += 1
    return out


def build(v):
    im = Image(v); T, t0, t1 = im.text, im.t0, im.t1
    lib = {}
    lp = os.path.join(OUT, 'lib-%s.tsv' % v)
    if v == '1.0.0.4': lp = os.path.join(ROOT, 'build/map/lib-1.0.0.4.tsv')
    if not os.path.exists(lp): lp = os.path.join(ROOT, '../../map/lib-1.0.0.4.tsv')
    for l in open(lp):
        if l.startswith('#'): continue
        a, sz, L, o, sym, h = l.rstrip('\n').split('\t'); a, sz = int(a, 16), int(sz)
        if a not in lib or sz > lib[a][0]: lib[a] = (sz, L, sym, int(h))
    # library starts are only trusted where a match is long; short ones hit by chance
    known = {a for a, (sz, L, s, h) in lib.items() if sz >= 32 and '.text$x' not in s}
    # funclets: every handler thunk pushed by code, with its unwind targets
    hs = {}
    for m in re.finditer(rb'\xb8....\xe9', T, re.S):
        f = funcinfo(im, t0 + m.start())
        if f: hs[t0 + m.start()] = f
    known |= set(hs) | {u for f in hs.values() for u in f[0]}
    ptr = pointers(im)
    prev = None; base = set(known)
    for it in range(5):
        fns, calls = tile(im, known, lib)
        starts = {f[0] for f in fns}
        known = base | calls
        inside = [c for c in calls if c not in starts]
        for x in ptr:  # an aligned pointer right after padding or a return is a start too
            if T[x - t0 - 1] in (0x90, 0xcc, 0xc3): known.add(x)
        print(v, 'pass', it, len(fns), 'functions,', len(inside), 'call targets that are not starts', flush=True)
        if prev == starts: break
        prev = starts
    return im, fns, calls, hs, lib, ptr


def normal(im, f, tok):
    """The function's instructions as token numbers at four levels, its references and its masked-byte hash."""
    s, end, seen, tabs, handler, bad = f; T, t0 = im.text, im.t0
    md = normal.md; h = hashlib.sha1(); A = []; C = []; S = []; M = []; R = []; V = []; adr = sorted(seen); frame = False
    i = 0; code = 0; this = {'ecx'}
    while i < len(adr):
        j = i + 1
        while j < len(adr) and adr[j] == adr[j - 1] + seen[adr[j - 1]]: j += 1
        a0 = adr[i]; a1 = adr[j - 1] + seen[adr[j - 1]]
        for x in md.disasm(T[a0 - t0:a1 - t0], a0):
            code += x.size; m = x.mnemonic; b = bytearray(x.bytes); e = x.encoding; k = len(A)
            if k == 1 and x.bytes in (b'\x8b\xec', b'\x89\xe5') and A: frame = True
            fa, fc, fs, fm = [m], [m], [m], [m]
            rel = m in JCC or ((m == 'call' or m == 'jmp') and x.operands and x.operands[0].type == x86.X86_OP_IMM)
            for o in x.operands:
                if o.type == x86.X86_OP_REG:
                    r = x.reg_name(o.reg); fa.append(r); fc.append(r); fs.append(r); fm.append('r%d' % o.size)
                elif o.type == x86.X86_OP_IMM:
                    val = o.imm & 0xffffffff
                    if rel:
                        if s <= val < end: 
                            for z in (fa, fc, fs, fm): z.append('L')
                        else:
                            R.append((k, 'c', val)); b[e.imm_offset:e.imm_offset + e.imm_size] = b'\0' * e.imm_size
                            for z in (fa, fc, fs, fm): z.append('F')
                    elif im.lo <= val < im.hi and e.imm_size == 4:
                        R.append((k, 'i', val)); b[e.imm_offset:e.imm_offset + 4] = b'\0' * 4
                        for z in (fa, fc, fs, fm): z.append('@')
                    else:
                        V.append((k, 'i', o.imm, '')); fa.append(o.imm)
                        for z in (fc, fs, fm): z.append('#')
                else:
                    g = o.mem; bs, ix = x.reg_name(g.base) if g.base else '', x.reg_name(g.index) if g.index else ''
                    seg = x.reg_name(g.segment) if g.segment else ''; dv = g.disp & 0xffffffff
                    q = '%s[%s+%s*%d' % (seg, bs, ix, g.scale); w = 'm%d' % o.size
                    if im.lo <= dv < im.hi and e.disp_size == 4:
                        R.append((k, 'm', dv)); b[e.disp_offset:e.disp_offset + 4] = b'\0' * 4
                        for z in (fa, fc, fs): z += [w, q, '@']
                    elif bs == 'esp' or bs == 'ebp' and frame:
                        fa += [w, q, g.disp]; fc += [w, q, g.disp]; fs += [w, q, 'st']
                    else:
                        if g.disp or bs: V.append((k, 'v' if m in ('call', 'jmp') else 'd', g.disp, bs in this and not ix))
                        fa += [w, q, g.disp]; fc += [w, q, 'd']; fs += [w, q, 'd']
                    fm.append(w)
            h.update(bytes(b))
            if m == 'call': this -= {'eax', 'ecx', 'edx'}
            elif m == 'mov' and x.operands[0].type == x86.X86_OP_REG:
                d = x.reg_name(x.operands[0].reg)
                if x.operands[1].type == x86.X86_OP_REG and x.reg_name(x.operands[1].reg) in this: this.add(d)
                else: this -= WIDE.get(d, {d})
            elif this and m not in ('push', 'cmp', 'test') and x.operands and x.operands[0].type == x86.X86_OP_REG:
                d = x.reg_name(x.operands[0].reg)
                if not d.startswith('st'): this -= WIDE.get(d, {d})
            for z, L in ((fa, A), (fc, C), (fs, S), (fm, M)): L.append(tok(tuple(z)))
        i = j
    h.update(struct.pack('<%dI' % len(tabs), *[tabs[t] for t in sorted(tabs)]))
    return {'s': s, 'e': end, 'n': len(A), 'code': code, 'tabs': sorted(tabs.items()), 'handler': handler, 'bad': bad,
            'h': h.hexdigest()[:20], 'A': A, 'C': C, 'S': S, 'M': M, 'R': R, 'V': V}


def token(t):  # stable between versions and runs
    return struct.unpack('<q', hashlib.md5(repr(t).encode()).digest()[:8])[0]


def load(v):
    return pickle.load(open(os.path.join(OUT, 'funcs-%s.pkl' % v), 'rb'))


def main(v):
    t = time.time(); im, fns, calls, hs, lib, ptr = build(v); t1 = time.time()
    normal.md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32); normal.md.detail = True
    memo = {}
    def tok(k):
        r = memo.get(k)
        if r is None: r = memo[k] = token(k)
        return r
    F = {f[0]: normal(im, f, tok) for f in fns}
    # which section each funclet belongs to: the handler's own unwind funclets come right before it
    fun = {}
    par = {f['handler']: s for s, f in F.items() if f['handler']}
    for h, (un, ca) in hs.items():
        for u in un: fun[u] = h
        fun[h] = h
    for s, f in F.items():
        f['kind'] = 'game'; f['name'] = 'FUN_%08x' % s
        if s in fun:
            f['kind'] = 'funclet'; f['parent'] = par.get(fun[s]); f['name'] = ('Unwind@%08x' if s != fun[s] else 'FUN_%08x') % s
    # library: a long match covers the function (a library function's own funclets have a library parent)
    for a, (sz, L, sym, hits) in sorted(lib.items(), key=lambda x: x[1][0]):
        f = F.get(a)
        if f and abs(f['e'] - a - sz) <= 16 and f['kind'] == 'game' and '.text$x' not in sym: f['kind'] = 'library?'; f['name'] = '%s:%s' % (L, sym); f['hits'] = hits
    pickle.dump({'v': v, 'F': F, 'calls': calls, 'hs': hs, 'lib': lib, 'ptr': ptr}, open(os.path.join(OUT, 'funcs-%s.pkl' % v), 'wb'), 4)
    print(v, len(F), collections.Counter(f['kind'] for f in F.values()), 'bad', sum(f['bad'] for f in F.values()),
          'orphan funclets', sum(f['kind'] == 'funclet' and not f['parent'] for f in F.values()),
          'tile %.0fs tokens %.0fs' % (t1 - t, time.time() - t1), flush=True)
    return F


if __name__ == '__main__':
    F = main(sys.argv[1])
    if '--test' in sys.argv:
        rows = [l.rstrip('\n').split('\t') for l in open(os.path.join(ROOT, 'config/1.0.0.4/code_map.txt')) if l[0] != '#']
        G = {int(r[0], 16): int(r[1], 16) for r in rows if r[2] == 'game'}
        S = {s: f['e'] for s, f in F.items()}
        print('code map game rows', len(G), 'start found', sum(a in S for a in G), 'same end', sum(S.get(a) == e for a, e in G.items()))
        miss = [a for a in G if a not in S]; print('missing', [hex(a) for a in miss[:40]])
        dif = [(hex(a), hex(e), hex(S[a])) for a, e in G.items() if a in S and S[a] != e]; print('end differs', len(dif), dif[:30])
        kinds = {int(r[0], 16): r[2] for r in rows}
        ex = [s for s in S if s not in kinds or kinds[s] == 'padding']; print('extra starts', len(ex), [hex(a) for a in ex[:40]])
