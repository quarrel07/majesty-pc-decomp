#!/usr/bin/env python3
"""Finds class methods Ghidra missed: entries of vtables (runs of code pointers
in .rdata right after an RTTI locator pointer, or of two or more with a known
function among them) that are
neither a known function nor inside a known instruction.

Usage: vtable_funcs.py <exe> <function starts> <instruction addresses> [data ranges]  (prints hex addresses)
data ranges: config/data_<m>.txt, the parts of .text that hold data (programs linked with their read-only data in
.text): their vtables are scanned too, and an address in them is not code.
"""
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from discover import Program  # noqa: E402


def main():
    p = Program(sys.argv[1])
    starts = {int(x, 16) for x in open(sys.argv[2])}
    insns = sorted(int(x, 16) for x in open(sys.argv[3]))
    known = set(insns)
    data = []
    if len(sys.argv) > 4 and os.path.exists(sys.argv[4]):
        for line in open(sys.argv[4]):
            w = line.split("#")[0].split()
            if len(w) == 2:
                data.append((int(w[0], 16), int(w[1], 16)))

    def is_code(v):
        return p.in_text(v) and not any(lo <= v < hi for lo, hi in data)

    spans = []           # (values, start of the .rdata section or None)
    rd = next((s for s in p.pe.sections if s.name == ".rdata"), None)
    rd_lo = rd_hi = 0
    if rd is not None:
        raw = p.pe.read(rd.va, min(rd.vsize, rd.raw_size))
        spans.append([struct.unpack_from("<I", raw, o)[0] for o in range(0, len(raw) - 3, 4)])
        rd_lo = p.pe.image_base + rd.va
        rd_hi = rd_lo + rd.vsize
    for lo, hi in data:
        raw = p.pe.read(lo - p.pe.image_base, hi - lo)
        spans.append([struct.unpack_from("<I", raw, o)[0] for o in range(0, len(raw) - 3, 4)])
    if not spans:  # constants kept in .text (the VC++ runtime DLLs) and no data ranges: no vtable runs to scan
        print("vtable methods missing: 0 (no .rdata)", file=sys.stderr)
        return

    def covered(a):  # inside (not at the start of) a known instruction
        for k in range(1, 16):
            b = a - k
            if b in known:
                i = p.decode(b)
                return bool(i and b + i.size > a)
        return False

    out = set()
    for vals in spans:
        i = 0
        while i < len(vals):
            j = i
            while j < len(vals) and is_code(vals[j]):
                j += 1
            run = vals[i:j]
            # MSVC puts a pointer to the class's RTTI locator (in .rdata) just before its vtable
            rtti = i > 0 and rd_lo <= vals[i - 1] < rd_hi
            if run and (rtti or (len(run) >= 2 and any(v in starts for v in run))):
                for v in run:
                    if v not in starts and v not in known and not covered(v) and p.decode(v):
                        out.add(v)
            i = j + 1 if j == i else j
    for v in sorted(out):
        print("%x" % v)
    print("vtable methods missing: %d" % len(out), file=sys.stderr)


if __name__ == "__main__":
    main()
