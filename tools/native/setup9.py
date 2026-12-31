#!/usr/bin/env python3
"""Make native arm64 builds of Visual C++ 2008 Service Pack 1's CL (with C1, C1XX and C2) and LINK (with CVTRES), for
Majesty 1.5.2.28-gog: the way setup.py makes Visual C++ 6.0's, with the same steps, limits and needs.

Usage: setup9.py [new folder]            (default: build/native/vs9sp1)
       setup9.py --resume [folder]       go on with a build that stopped: modules already made are kept
The programs come from build/vc/msvc90sp1 (vs9_unpack.py makes it from the discs; MAJESTY_MSVC90SP1 names another folder).

What differs from Visual C++ 6.0's build:
- Microsoft's own C and C++ runtime (MSVCR90.DLL, MSVCP90.DLL) is translated with the programs, so the stand-ins (src/win9/)
  are only those of Windows itself.
- Exceptions work (src/win9/seh.cpp raises them, the translated runtime handles them; recomp.py's RECOMP_FRAMES).
- These modules hold their read-only data inside .text: config/vs9sp1/data_<module>.txt (data_ranges9.py) says where."""
import bisect
import glob
import os
import sys
import time

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import setup as S  # noqa: E402

CRT = 'VC/redist/x86/Microsoft.VC90.CRT/'
S.SP = 'vs9sp1'
S.MODULES = {'cl': 'VC/bin/cl.exe', 'c1': 'VC/bin/c1.dll', 'c1xx': 'VC/bin/c1xx.dll', 'c2': 'VC/bin/c2.dll',
             'link': 'VC/bin/link.exe', 'cvtres': 'VC/bin/cvtres.exe', 'mspdbcore': 'Common7/IDE/mspdbcore.dll', 'msobj80': 'Common7/IDE/msobj80.dll', 'msvcr90': CRT + 'msvcr90.dll', 'msvcp90': CRT + 'msvcp90.dll'}
S.PROGRAMS = {'all': list(S.MODULES)}
S.ORDER = ['c1xx', 'c2', 'msvcr90', 'msvcp90', 'link', 'c1', 'mspdbcore', 'cl', 'msobj80', 'cvtres']
# C1, C1XX and C2 15.00.30729.1, LINK 9.00.30729.1; CVTRES 9.00.21022.8, which Service Pack 1 leaves as it was: the builds
# that 1.5.2.28-gog's Rich header names
S.NEEDED = {'vs9sp1': {
    'VC/bin/cl.exe': '36ce20cd74497c7b8b16ccb4d6750e6be4fc6500', 'VC/bin/c1.dll': '780bf8d9b2fc883c1df1710e49974c1e6b6fe0aa',
    'VC/bin/c1xx.dll': '7985e5785c76da3f990c3557ab2f700e1e7b8d8e', 'VC/bin/c2.dll': 'c84df424ee5675d00f4b84dd29c9a9125ca07d4f',
    'VC/bin/link.exe': '6c0e9c22476dc4f5f59b77e2f04cb19e76b0200f', 'VC/bin/cvtres.exe': 'f8f175aaa766e70a8854a9a825e93d1b025e4a02',
    'Common7/IDE/mspdbcore.dll': 'de45764a3098917db4bf835488db8ee68f541135',
    'Common7/IDE/msobj80.dll': 'a86b13e35d30047a99f8b9473abd22ab5df642c0',
    CRT + 'msvcr90.dll': '545e440940073d5ec49d47fefd421730f8b33efb', CRT + 'msvcp90.dll': 'dd683e4ad54cab6ba1c7b3ce9c0925db0e1d0e66'}}


def vc_folder():
    link = os.path.join(S.ROOT, 'build', 'vc', 'msvc90sp1')
    target = os.environ.get('MAJESTY_MSVC90SP1')
    if os.path.isdir(link) and not (target and os.path.islink(link)):
        return link
    if not target or not os.path.isdir(target):
        S.fail(f'{target or link} is not there: run tools/native/vs9_unpack.py, or set MAJESTY_MSVC90SP1')
    if os.path.islink(link) and os.readlink(link) != target:
        os.remove(link)
    if not os.path.lexists(link):
        os.makedirs(os.path.dirname(link), exist_ok=True)
        os.symlink(target, link)
    return link


def seed(m, dest):
    """What the last finished pass of a stopped build had shown, so that the passes need not start over"""
    folders = sorted(glob.glob(os.path.join(dest, 'analysis', m, 'pass*')), key=lambda d: int(os.path.basename(d)[4:]), reverse=True)
    for d in folders:
        if all(os.path.exists(os.path.join(d, x)) for x in ('pushed_funcs.txt', 'insn_addrs.txt')):
            break
    else:
        return set(), [], set()
    read = lambda name: [x.split('#')[0].strip() for x in S.lines(os.path.join(d, name)) if x.split('#')[0].strip()]
    cases = read('switch_tables.txt')
    exe = os.path.join(S.VC, S.MODULES[m])
    found = outside_tables(exe, os.path.join(d, 'insn_addrs.txt'), set(read('extra_funcs.txt')) | set(read('flow_gaps.txt') if os.path.exists(os.path.join(d, 'flow_gaps.txt')) else [])) | empty_functions(d) | missing_targets(d)
    print(f'             {m.upper()}: goes on from {os.path.basename(d)}: {len(found)} function starts, {len(cases)} switch cases', flush=True)
    return found, cases, (set(read('switch_targets.txt')) - set(cases)) | set(read('call_fallthroughs.txt'))


def outside_tables(exe, insns, addresses):
    """The addresses without those that only a table's bytes lead to. These programs keep the tables of a switch right behind
    its function, often after a call that never returns; the passes go on after every call, so they read such tables as code
    that nothing ever runs, and that code leads to more. An address is dropped when a table starts before it and no function
    starts between the two. (A real one that is dropped stops the program with its address when it is reached.)"""
    from discover import Program
    from pe import PE
    p = PE(exe)
    t = [x for x in p.sections if x.name.startswith('.text')][0]
    lo, d = p.image_base + t.va, p.read(t.va, t.vsize)
    hi = lo + len(d)
    pr = Program(exe)
    relocs = set(p.relocs)
    tables, starts = set(), set()
    for a in S.lines(insns):
        a = int(a, 16)
        i = pr.decode(a)
        if i is None:
            continue
        if i.disp_offset and a + i.disp_offset in relocs and lo <= i.disp & 0xffffffff < hi and any(o.type == 3 and (o.mem.index or o.mem.base) for o in i.operands):
            tables.add(i.disp & 0xffffffff)
        elif i.mnemonic == 'call' and i.operands[0].type == 2:
            v = i.operands[0].imm & 0xffffffff
            if lo < v < hi and d[v - lo - 1] in (0xcc, 0x90, 0xc3):
                starts.add(v)
    starts, order = sorted(starts - tables), sorted(tables)
    kept = set()
    for x in addresses:
        v = int(x, 16)
        i, j = bisect.bisect_right(order, v), bisect.bisect_right(starts, v)
        if lo <= v < hi and not (i and v - order[i - 1] < 0x1000 and (not j or starts[j - 1] < order[i - 1])):
            kept.add(x)
    return kept


def empty_functions(d):
    """Functions the pass in D exported without an instruction (cleared as part of the bytes of a table before them): to be
    asked for by address in the next pass"""
    out, last = set(), None
    for x in S.lines(os.path.join(d, 'pcode', 'pcode.txt')):
        if x[:2] == 'F ':
            if last:
                out.add(last)
            last = x.split()[1]
        elif x[:2] == 'I ':
            last = None
    return out - set(S.lines(os.path.join(d, 'extra_funcs.txt')))


def missing_targets(d):
    """Switch cases the pass in D was given but did not export: these programs scatter a function's
    pieces so widely that FixFlowGaps.java's ten rounds don't reach them all.
    As functions of their own they are reached too. (Not the addresses after calls: those can lie in a table, and code decoded
    there cuts the table short)"""
    insns = {x.strip() for x in S.lines(os.path.join(d, 'insn_addrs.txt'))}
    pairs = [x.split() for x in S.lines(os.path.join(d, 'switch_tables.txt'))]
    return {w[1] for w in pairs if len(w) == 2 and w[0] in insns and w[1] not in insns} - set(S.lines(os.path.join(d, 'extra_funcs.txt')))


def more_starts(exe, insns, addresses):
    d = os.path.dirname(insns)
    return outside_tables(exe, insns, addresses) | empty_functions(d) | missing_targets(d)


S.seed, S.outside_tables, S.MAX_ROUNDS = seed, more_starts, 8
S.JOBS = int(os.environ.get("SETUP9_JOBS", 3))


def main():
    args = sys.argv[1:]
    resume = args[:1] == ['--resume']
    if resume:
        args = args[1:]
    if len(args) > 1 or args[:1] == ['-h']:
        sys.exit(__doc__)
    dest = os.path.abspath(args[0] if args else os.path.join(S.ROOT, 'build', 'native', S.SP))
    if ' ' in dest + S.ROOT:
        S.fail('the path has a space in it')
    if os.path.lexists(dest) and not resume:
        S.fail(f'{dest} is already there, and nothing in it was changed. Give a new folder, move this one away, or --resume')
    if resume and os.path.lexists(os.path.join(dest, 'bin')):
        S.fail(f'{dest} is already finished (it has bin/)')
    S.VC = vc_folder()
    headless = S.find_tools()
    S.check_programs()
    os.environ['RECOMP_FRAMES'] = os.environ['RECOMP_SSE_STOPS'] = '1'
    with open(os.path.join(S.HERE, 'config', 'vs9sp1', 'unwind_jumps.txt')) as f:
        os.environ['RECOMP_UNWIND_JUMPS'] = ','.join(x.split()[0] for x in f if x.strip() and x[0] != '#')
    start = time.time()
    os.makedirs(os.path.join(dest, 'ghidra'), exist_ok=True)
    try:
        only = os.environ.get('SETUP9_ONLY')
        S.translate_all(only.split(',') if only else S.PROGRAMS['all'], headless, dest)
        if only:
            return
        S.HERE = os.path.join(S.HERE, 'vs9')
        built = S.compile_all(dest, '')
    except BaseException:
        S.stop_all()
        raise
    os.rename(built, os.path.join(dest, 'bin'))
    print(f'{time.strftime("%I:%M:%S %p")}  Done in {time.time() - start:.0f} s: {dest}/bin')


if __name__ == '__main__':
    main()
