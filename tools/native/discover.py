"""Finds a program's code: every instruction reachable from the entry point and
from function addresses found in data, grouped into functions.

Output (JSON): functions -> list of instruction addresses, jump tables, and the
set of addresses something can call indirectly.
"""
import json
import struct
import sys
from collections import deque

import capstone
from capstone import x86

from pe import PE

MAX_TABLE = 1024


class Program:
    def __init__(self, path):
        self.pe = PE(path)
        self.text = next(s for s in self.pe.sections if s.name == ".text")
        self.lo = self.pe.image_base + self.text.va
        self.hi = self.lo + self.text.vsize
        self.code = self.pe.read(self.text.va, self.text.vsize)
        self.md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        self.md.detail = True
        self.insns = {}          # address -> capstone insn
        self.bad = set()         # addresses that failed to decode
        self.iat = {va: (dll, sym) for dll, sym, va in self.pe.imports}

    def in_text(self, a):
        return self.lo <= a < self.hi

    def decode(self, a):
        if a in self.insns:
            return self.insns[a]
        if a in self.bad or not self.in_text(a):
            return None
        off = a - self.lo
        for i in self.md.disasm(self.code[off:off + 16], a, 1):
            self.insns[a] = i
            return i
        self.bad.add(a)
        return None

    def dword(self, va):
        return self.pe.u32(va - self.pe.image_base)


def imm_target(insn):
    op = insn.operands[0] if insn.operands else None
    if op is not None and op.type == x86.X86_OP_IMM:
        return op.imm & 0xFFFFFFFF
    return None


def is_jcc(insn):
    return insn.group(capstone.CS_GRP_JUMP) and insn.mnemonic != "jmp"


def table_jump(p, insn):
    """jmp dword ptr [reg*4 + table]: the table's address, else None."""
    if insn.mnemonic != "jmp" or not insn.operands:
        return None
    op = insn.operands[0]
    if op.type != x86.X86_OP_MEM or op.mem.scale != 4 or op.mem.base != 0 or op.mem.index == 0:
        return None
    return op.mem.disp & 0xFFFFFFFF


def read_table(p, table):
    out = []
    for i in range(MAX_TABLE):
        try:
            t = p.dword(table + 4 * i)
        except Exception:
            break
        if not p.in_text(t):
            break
        # A table ends where code (or the next table) starts.
        if i and (table + 4 * i) in p.insns:
            break
        out.append(t)
    return out


def explore(p, entries):
    """Decodes everything reachable; returns (call targets, jump tables)."""
    calls = set(entries)
    tables = {}
    work = deque(entries)
    seen_blocks = set()
    while work:
        a = work.popleft()
        if a in seen_blocks:
            continue
        seen_blocks.add(a)
        while True:
            insn = p.decode(a)
            if insn is None:
                break
            nxt = a + insn.size
            m = insn.mnemonic
            if m == "call":
                t = imm_target(insn)
                if t is not None and p.in_text(t):
                    if t not in calls:
                        calls.add(t)
                        work.append(t)
            elif m == "jmp":
                t = imm_target(insn)
                if t is not None:
                    work.append(t)
                else:
                    tb = table_jump(p, insn)
                    if tb is not None and tb not in tables:
                        tables[tb] = read_table(p, tb)
                        work.extend(tables[tb])
                break
            elif is_jcc(insn):
                t = imm_target(insn)
                if t is not None:
                    work.append(t)
            elif m in ("ret", "retf", "iretd", "hlt", "ud2", "int3"):
                break
            # immediates pointing into code are candidate entries (callbacks)
            for op in insn.operands:
                v = None
                if op.type == x86.X86_OP_IMM and m not in ("call", "jmp") and not is_jcc(insn):
                    v = op.imm & 0xFFFFFFFF
                if v is not None and p.in_text(v) and v not in calls and plausible_entry(p, v):
                    calls.add(v)
                    work.append(v)
            if m == "call" and imm_target(insn) is None:
                pass
            a = nxt
            if a in seen_blocks:
                break
    return calls, tables


def plausible_entry(p, a):
    """A function address stored as data: decodes cleanly for a few insns."""
    x = a
    for _ in range(4):
        i = p.decode(x)
        if i is None or i.mnemonic in ("add", "(bad)") and i.bytes[:2] == b"\0\0":
            return False
        if i.mnemonic in ("ret", "jmp"):
            return True
        x += i.size
    return True


def data_pointers(p):
    out = set()
    for s in p.pe.sections:
        if s.executable or s.name == ".rsrc":
            continue
        raw = p.pe.read(s.va, min(s.vsize, s.raw_size))
        for off in range(0, len(raw) - 3, 4):
            v = struct.unpack_from("<I", raw, off)[0]
            if p.in_text(v):
                out.add(v)
    return out


def functions(p, calls, tables):
    """Each function: the instructions reachable from its entry without calls."""
    funcs = {}
    for f in sorted(calls):
        seen, work = set(), [f]
        while work:
            a = work.pop()
            while a not in seen:
                insn = p.decode(a)
                if insn is None:
                    break
                seen.add(a)
                m = insn.mnemonic
                if m == "jmp":
                    t = imm_target(insn)
                    if t is not None and t not in calls:
                        work.append(t)
                    tb = table_jump(p, insn)
                    if tb is not None:
                        work.extend(x for x in tables.get(tb, []) if x not in calls)
                    break
                if is_jcc(insn):
                    t = imm_target(insn)
                    if t is not None and t not in calls:
                        work.append(t)
                if m in ("ret", "retf", "hlt", "ud2", "int3"):
                    break
                a += insn.size
                if a in calls:  # falls into the next function: a tail into it
                    break
        funcs[f] = sorted(seen)
    return funcs


def main():
    p = Program(sys.argv[1])
    entries = [p.pe.entry]
    ptrs = {v for v in data_pointers(p) if plausible_entry(p, v)}
    entries += sorted(ptrs)
    calls, tables = explore(p, entries)
    funcs = functions(p, calls, tables)
    from collections import Counter
    mn = Counter(i.mnemonic for i in p.insns.values())
    out = {
        "entry": p.pe.entry,
        "functions": {f"{k:08x}": v for k, v in funcs.items()},
        "tables": {f"{k:08x}": v for k, v in tables.items()},
        "mnemonics": dict(mn.most_common()),
    }
    json.dump(out, open(sys.argv[2], "w"))
    covered = sum(i.size for i in p.insns.values())
    print(f"functions {len(funcs)}, instructions {len(p.insns)}, "
          f"{covered} of {p.text.vsize} text bytes ({100 * covered / p.text.vsize:.1f}%), "
          f"tables {len(tables)}, decode failures {len(p.bad)}, mnemonics {len(mn)}")


if __name__ == "__main__":
    main()
