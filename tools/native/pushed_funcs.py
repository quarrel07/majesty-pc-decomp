#!/usr/bin/env python3
"""Finds functions Ghidra missed that are only ever pushed as an argument: `push <code address>`
right before a call (atexit cleanups, callbacks, thread entries). Prints the ones that are neither
a known function nor inside a known instruction.

Usage: pushed_funcs.py <exe> <function starts> <instruction addresses>
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from discover import Program  # noqa: E402


def main():
    p = Program(sys.argv[1])
    starts = {int(x, 16) for x in open(sys.argv[2])}
    insns = sorted(int(x, 16) for x in open(sys.argv[3]))
    known = set(insns)

    def covered(a):
        for k in range(1, 16):
            b = a - k
            if b in known:
                i = p.decode(b)
                return bool(i and b + i.size > a)
        return False

    out = set()
    for a in insns:
        i = p.decode(a)
        if i is None or i.mnemonic != "push" or not i.operands or i.operands[0].type != 2:  # X86_OP_IMM
            continue
        v = i.operands[0].imm & 0xFFFFFFFF
        if not p.in_text(v) or v in starts or v in known or covered(v):
            continue
        n = p.decode(a + i.size)
        if n is None or n.mnemonic != "call":
            continue
        if p.decode(v):
            out.add(v)
    for v in sorted(out):
        print("%x" % v)
    print("pushed functions missing: %d" % len(out), file=sys.stderr)


if __name__ == "__main__":
    main()
