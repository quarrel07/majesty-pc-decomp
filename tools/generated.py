#!/usr/bin/env python3
"""How much of 1.0.0.4's game code the compiler writes on its own, by kind (code map rows of kind game).

    python3 tools/generated.py      (writes build/gen/categories.json)

Kinds, each by a fixed rule: exception funclets in .text$x (short unwind ones vs longer catch blocks), static
initializers (the C++ initializer table) and the small functions they reference, scalar and vector deleting
destructors (VC6's byte pattern), pure jump thunks, template and Rogue Wave classes (class map), and exact repeats
(same bytes with call targets masked: likely one source, but two hand-written functions can be identical too).
STL template instances not named in the class map are NOT detected here and stay in the rest. BUILD_KINDS also has
implicit destructors and template instances, which tools/build.py tells from the source file (implicit_dtors,
template_instances), not from the original's bytes.
categories() is the same rule for tools/build.py, which links the compiler-generated functions of the compiled
objects (the kinds in BUILD_KINDS) from src/."""
import os, sys, re, struct, collections, json
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import match
FX = 0x600640  # .text$x (exception funclets) starts here
# the kinds the compiler writes for a source file on its own, linked by tools/build.py from the compiled objects;
# each with the pattern of the compiled symbol's name that must agree (VC6's names for them)
BUILD_KINDS = {'static initializer': r'^_\$E\d+$|\$E$',
               # (also a function's own static object's exit helper: ?name@?1??Function...@$AV1@A)
               'static initializer helper (atexit thunk etc.)': r'^_\$E\d+$|\$E$|^\?\w+@\?\w+\?\?.*@\$A[^@]*@+\w$',
               'scalar deleting destructor': r'^\?\?_G',
               'vector deleting destructor': r'^\?\?_E',
               'jump thunk': r'^\?\?_9',
               # told by the compiled name alone (only the compiler gives it; categories() never gives these three)
               'virtual base destructor': r'^\?\?_D',
               'default constructor closure': r'^\?\?_F',
               'vector constructor iterator': r'^\?\?_H',
               # decided on the compiled side, not from the original's bytes (categories() never gives it): a
               # destructor of a class the source file defines without declaring one (tools/build.py implicit_dtors)
               'implicit destructor': r'^\?\?1',
               # also decided on the compiled side: a function the compiler instantiated from a header's template
               # (tools/build.py template_instances; its own name carries a template argument list, ?$ when mangled,
               # or it is in namespace std)
               'template instance': r'\?\$|@std@@',
               # also decided on the compiled side (tools/build.py own_inline_members): pick-any COMDATs of a class or
               # class template the source file defines (implicit ??0/??4, members written in the class body or
               # `inline`, a class template's members), and a Rogue Wave header class's destructor the file uses
               'implicit constructor': r'^\?\?0',
               'implicit copy constructor': r'^\?\?0',
               'implicit copy assignment': r'^\?\?4',
               'class template member': r'\?\$',
               'inline member': r'^\?',
               'library class destructor': r'^\?\?1',
               # an included header's inline function that neither the source file nor its classes define
               'library inline': r'^\?'}
# the kinds told by the source file, not by the original's bytes (categories() never gives them)
SOURCE_KINDS = ('implicit destructor', 'template instance', 'implicit constructor', 'implicit copy constructor',
                'implicit copy assignment', 'class template member', 'inline member', 'library class destructor',
                'library inline')


def categories(img=None, v='1.0.0.4'):
    """{address: kind} of the code map's game functions that a fixed rule puts in a kind (the rest are not listed);
    (that, [(start, end)] of the game functions)"""
    img = img or match.Image(os.path.join(ROOT, 'game', v, 'restored.exe'))
    fn = []
    for l in open(os.path.join(ROOT, 'config', v, 'code_map.txt')):
        if l[0] == '#': continue
        s, t, k, n = l.rstrip('\n').split('\t')
        if k == 'game': fn.append((int(s, 16), int(t, 16)))
    if v == '1.0.0.4':
        fx, table = FX, (0x63d004, 0x63eea4)
    else:       # (standins.set_version has set them)
        import standins
        fx, table = standins.XDATA_START, (standins.CRT_TABLE[0] + 4, standins.CRT_TABLE[1])
    cat = {}
    body = {s: img.read(s, t - s) for s, t in fn}
    # 1. funclets: unwind (short: set ecx/eax then jmp or call+ret) vs catch blocks (longer)
    for s, t in fn:
        if s >= fx:
            b = body[s]
            cat[s] = 'unwind funclet' if (len(b) <= 24 and (b[-5] == 0xe9 or b.endswith(b'\xc3'))) else 'catch block or EH helper (in .text$x)'
    # 2. static initializer table entries and the small functions they reference
    starts = {s for s, t in fn}; size = {s: t - s for s, t in fn}
    tab = [img.u32(a) for a in range(table[0], table[1], 4)]
    tab = [x for x in tab if x in starts]
    for x in tab:
        cat.setdefault(x, 'static initializer')
        b = body[x]
        for i in range(len(b) - 4):
            if b[i] in (0xe8, 0xe9, 0x68):
                tgt = struct.unpack_from('<I', b, i + 1)[0]
                if b[i] != 0x68: tgt = (x + i + 5 + struct.unpack_from('<i', b, i + 1)[0]) & 0xffffffff
                # (any length when the entry is only a jump to the code right after it: the initializer itself, _$E1 of _$E2)
                if tgt in starts and (size[tgt] <= 48 or (len(b) == 5 and tgt == x + 16)) and tgt not in cat and abs(tgt - x) < 0x400: cat[tgt] = 'static initializer helper (atexit thunk etc.)'
    # 3. scalar / vector deleting destructors
    sdd = re.compile(rb'^\x56\x8b\xf1\xe8....\xf6\x44\x24\x08\x01\x74\x09\x56\xe8....\x83\xc4\x04\x8b\xc6\x5e\xc2\x04\x00', re.S)
    for s, t in fn:
        if s not in cat and sdd.match(body[s]): cat[s] = 'scalar deleting destructor'
        elif s not in cat and b'\xf6\x44\x24\x08\x02' in body[s][:24] and size[s] < 128: cat[s] = 'vector deleting destructor'
    # 4. pure jump thunks
    for s, t in fn:
        b = body[s].rstrip(b'\x90\xcc')
        if s not in cat and len(b) == 5 and b[0] == 0xe9: cat[s] = 'jump thunk'
    # 5. template and library-class code by the class map
    from versrc import Places
    places = Places(v)
    cf = {places(int(l.split('\t')[0], 16)): l.split('\t')[1] for l in open(os.path.join(ROOT, 'config', '1.0.0.4', 'class_functions.tsv')) if l[0] != '#'}
    for s, c in cf.items():
        if s in starts and s not in cat and ('<' in c or c.startswith('std::') or c.startswith('RW')): cat[s] = 'template or Rogue Wave class (class map)'
    # 6. exact repeats: same bytes with call/jmp targets masked; all but the first copy
    def norm(b):
        b = bytearray(b.rstrip(b'\x90'))
        i = 0
        while i < len(b) - 4:
            if b[i] in (0xe8, 0xe9): b[i + 1:i + 5] = b'\0\0\0\0'; i += 5
            else: i += 1
        return bytes(b)
    seen = {}
    for s, t in fn:
        if s in cat or size[s] < 16: continue
        k = norm(body[s])
        if k in seen: cat[s] = 'repeat of another function (same bytes)'
        else: seen[k] = s
    return cat, fn


def main():
    os.makedirs(os.path.join(ROOT, 'build', 'gen'), exist_ok=True)
    cat, fn = categories()
    TOTAL = sum(t - s for s, t in fn)
    by = collections.Counter(); n = collections.Counter()
    for s, t in fn:
        c = cat.get(s, 'rest (written by hand)'); by[c] += t - s; n[c] += 1
    for c, b in by.most_common(): print('%-48s %6d functions %9d bytes %5.1f%%' % (c, n[c], b, 100 * b / TOTAL))
    print('total', len(fn), TOTAL)
    json.dump({('%08x' % s): c for s, c in cat.items()}, open(os.path.join(ROOT, 'build', 'gen', 'categories.json'), 'w'))


if __name__ == '__main__':
    main()
