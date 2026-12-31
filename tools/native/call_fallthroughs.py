#!/usr/bin/env python3
"""Calls whose next instruction Ghidra never decoded (it thought the callee never returns,
or a shared function tail cut the body short). Prints "call_address next_address" lines in
the switch_targets.txt format, so FixFlowGaps.java adds the code after the call to the
caller. Calls to functions that really never return are skipped.
Usage: call_fallthroughs.py <exe_or_dll> <insn_addrs.txt>
"""
import os, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from discover import Program

p = Program(sys.argv[1])
insns = [int(x, 16) for x in open(sys.argv[2])]
known = set(insns)
noret = {va for dll, sym, va in p.pe.imports if sym in ('exit', '_exit', 'abort', 'ExitProcess', 'RaiseException', 'longjmp', '_CxxThrowException')}
n = 0
for a in insns:
    i = p.decode(a)
    if i is None or i.mnemonic != 'call':
        continue
    op = i.operands[0]
    if op.type == 3 and op.mem.base == 0 and op.mem.index == 0 and (op.mem.disp & 0xffffffff) in noret:
        continue
    ft = a + i.size
    if ft not in known and p.in_text(ft):
        print('%x %x' % (a, ft))
        n += 1
print('calls without decoded fall-through: %d' % n, file=sys.stderr)
