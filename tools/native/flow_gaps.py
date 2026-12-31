#!/usr/bin/env python3
"""Checks the exported translation for flow into code that no exported function holds:
the target of a direct jump or conditional branch, or the next instruction after one that
falls through. Prints those addresses (extra function starts: the translation treats a
jump to another function's start as a tail jump). Calls are left to call_fallthroughs.py.
Usage: flow_gaps.py <exe_or_dll> <insn_addrs.txt>
"""
import os, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from capstone import x86
from discover import Program

p = Program(sys.argv[1])
insns = [int(x, 16) for x in open(sys.argv[2])]
known = set(insns)
out = set()
for a in insns:
    i = p.decode(a)
    if i is None:
        continue
    m = i.mnemonic
    targets = []
    if m.startswith('j') or m in ('loop', 'loope', 'loopne', 'jecxz'):
        op = i.operands[0]
        if op.type == x86.X86_OP_IMM:
            targets.append(op.imm & 0xffffffff)
        if m != 'jmp':
            targets.append(a + i.size)  # conditional: falls through when not taken
    elif m == 'wait' and p.decode(a + 1) is not None and p.decode(a + 1).mnemonic.startswith('fn'):
        pass  # 9B + fnstsw/fnstcw/...: one instruction (fstsw...) for Ghidra; nothing falls into the second half
    elif m not in ('ret', 'retf', 'iret', 'iretd', 'call', 'int3', 'hlt', 'ud2') and not m.startswith('jmp'):
        targets.append(a + i.size)
    for t in targets:
        if t not in known and p.in_text(t):
            out.add(t)
for t in sorted(out):
    print('%x' % t)
print('flow into unexported code: %d' % len(out), file=sys.stderr)
