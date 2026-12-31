#!/usr/bin/env python3
"""Code addresses a DLL stores as pointers (every one is listed in its relocation table)
that Ghidra did not disassemble: candidates for extra function starts.

Switch tables also live in .text and are relocated, so each pointer's use decides:
- stored in a data section, or as an instruction's immediate value (push / mov imm):
  a code pointer, kept;
- an instruction's memory displacement (jmp [eax*4+T], movzx eax, byte [eax+T]):
  a table, skipped. So is any address that itself holds a relocated pointer.
Usage: reloc_funcs.py <dll> <insn_addrs.txt>
"""
import bisect
import os
import sys
sys.path.insert(0, os.path.dirname(__file__))
import capstone
from capstone import x86
from pe import PE

dll, ia = sys.argv[1:3]
p = PE(dll)
insns = sorted(int(x, 16) for x in open(ia))
iset = set(insns)
text = [s for s in p.sections if s.name.startswith('.text')][0]
lo, hi = p.image_base + text.va, p.image_base + text.va + (text.vsize or text.raw_size)
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
md.detail = True
rel = set(p.relocs)


def use_of(at):
    """'imm', 'mem' or None for a relocated field at `at` inside .text."""
    i = bisect.bisect_right(insns, at) - 1
    if i < 0:
        return None
    start = insns[i]
    for ins in md.disasm(p.read(start - p.image_base, 16), start, 1):
        if not (ins.address <= at < ins.address + ins.size):
            return None
        off = at - ins.address
        if ins.disp_offset and off == ins.disp_offset:
            return 'mem'
        if ins.imm_offset and off == ins.imm_offset:
            return 'imm'
    return None


found = {}
for at in p.relocs:
    v = p.u32(at - p.image_base)
    if not (lo <= v < hi) or v in iset or v in rel:
        continue
    if lo <= at < hi:
        u = use_of(at)
        if u != 'imm':
            continue
    found.setdefault(v, at)
for v, at in sorted(found.items()):
    print('%x  # pointer at %x' % (v, at))
