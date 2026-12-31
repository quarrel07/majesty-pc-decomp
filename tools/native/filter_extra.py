#!/usr/bin/env python3
"""Drops table addresses from an extra-function list: any candidate that an instruction
uses as a memory displacement (jmp [reg*4+T], movzx r, byte [reg+T]) is a switch table,
not code. Keeps candidates only seen as data-section pointers or immediates.
Usage: filter_extra.py <dll> <insn_addrs.txt> <extra_funcs.txt>   (rewrites the list)
"""
import bisect, os, sys
sys.path.insert(0, os.path.dirname(__file__))
import capstone
from pe import PE

dll, ia, lst = sys.argv[1:4]
p = PE(dll)
insns = sorted(int(x, 16) for x in open(ia))
text = [s for s in p.sections if s.name.startswith('.text')][0]
lo, hi = p.image_base + text.va, p.image_base + text.va + (text.vsize or text.raw_size)
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
md.detail = True
uses = {}
for at in p.relocs:
    v = p.u32(at - p.image_base)
    u = 'data'
    if lo <= at < hi:
        u = None
        i = bisect.bisect_right(insns, at) - 1
        if i >= 0:
            for ins in md.disasm(p.read(insns[i] - p.image_base, 16), insns[i], 1):
                if ins.address <= at < ins.address + ins.size:
                    off = at - ins.address
                    u = 'mem' if ins.disp_offset and off == ins.disp_offset else 'imm' if ins.imm_offset and off == ins.imm_offset else None
    uses.setdefault(v, set()).add(u)
keep, drop = [], []
for line in open(lst).read().split():
    v = int(line, 16)
    u = uses.get(v, set())
    (drop if 'mem' in u or not (u & {'data', 'imm'}) else keep).append(line)
open(lst, 'w').write('\n'.join(keep) + ('\n' if keep else ''))
print(f'{lst}: kept {len(keep)}, dropped {len(drop)}: {" ".join(drop[:20])}')
