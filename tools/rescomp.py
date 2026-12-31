#!/usr/bin/env python3
"""Compiles src/Majesty.rc into the .res that LINK (through CVTRES) puts into the program.

    python3 tools/rescomp.py [VERSION ...]      each version's .res against the resources in the program

Microsoft's RC.EXE has no native build here, so this is a small resource compiler of our own for what the script uses:
#include, #define, LANGUAGE, VERSIONINFO, ICON. values() first reads what the resources hold from the user's own program
(game/V/restored.exe) into build/gen/V/rc/: majesty_values.h and Majesty.ico. build.py uses the result only if every resource
has the original's type, name, language and bytes, in the original's order; else it copies them and says so.
The Sound Editor has a script of its own (OWN), compiled by tools/rescomp9.py, and nothing of it is ever copied: make() stops.
UNCHECKED: what RC.EXE itself makes of the script (an empty text has length 0 here, as in the original)."""
import os, re, struct, sys, tempfile
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import coffw

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SCRIPT = os.path.join(ROOT, 'src', 'Majesty.rc')
OWN = {'soundedit': 'src/soundedit/SoundEditor.rc'}      # programs with dialogs and texts
ICON, GROUP_ICON, VERSION = 3, 14, 16


class Error(Exception):
    pass


def resources(res):
    """[(type, name, language, data)] of a .res file"""
    out, o = [], 0
    while o < len(res):
        n, h = struct.unpack_from('<II', res, o)
        t, name = struct.unpack_from('<HxxH', res, o + 10)
        out.append((t, name, struct.unpack_from('<H', res, o + 22)[0], res[o + h:o + h + n]))
        o += (h + n + 3) & ~3
    return out[1:]          # (the first is the empty one every .res starts with)


def record(d, o=0):
    """(end, key, value's bytes, it is text, [records inside]) of a version record"""
    size, n, text = struct.unpack_from('<HHH', d, o)
    k = o + 6
    while d[k:k + 2] != b'\0\0':
        k += 2
    key, k = d[o + 6:k].decode('utf-16-le'), (k + 5) & ~3
    value, inside = d[k:k + (2 * n if text else n)], []
    k = (k + len(value) + 3) & ~3
    while k < o + size:
        r = record(d, k)
        inside.append(r)
        k = (r[0] + 3) & ~3
    return o + size, key, value, text, inside


def values(copied, folder):
    """what the resources of the program (COPIED: the .res write_res makes from it) hold, as the files the script reads"""
    os.makedirs(folder, exist_ok=True)
    have = {(t, n): d for t, n, _, d in resources(copied)}
    lines = ['// read from the user\'s program by tools/rescomp.py; never committed']
    _, _, fixed, _, inside = record(have[VERSION, 1])
    w = struct.unpack_from('<4H', fixed, 8) + struct.unpack_from('<4H', fixed, 16)
    for name, q in (('FILEVERSION', w[:4]), ('PRODUCTVERSION', w[4:])):
        lines.append('#define V_%s %d,%d,%d,%d' % (name, q[1], q[0], q[3], q[2]))
    for _, _, _, _, tables in inside[:1]:
        for _, key, v, _, _ in tables[0][4]:
            text = v.decode('utf-16-le').rstrip('\0')
            lines.append('#define V_%s "%s"' % (key, text.replace('\\', '\\\\').replace('"', '""')))
    open(os.path.join(folder, 'majesty_values.h'), 'w', encoding='utf-8').write('\n'.join(lines) + '\n')
    group = have[GROUP_ICON, 101]
    n = struct.unpack_from('<H', group, 4)[0]
    head, images = group[:6], b''
    for i in range(n):
        e = group[6 + 14 * i:20 + 14 * i]
        head += e[:12] + struct.pack('<I', 6 + 16 * n + len(images))
        images += have[ICON, struct.unpack_from('<H', e, 12)[0]]
    open(os.path.join(folder, 'Majesty.ico'), 'wb').write(head + images)


def tokens(path, folder, macros):
    """the script's words, with its #include files (from FOLDER) and #define names put in"""
    out = []
    text = re.sub(r'//[^\n]*(?=\n)', lambda m: '' if '"' not in m.string[m.string.rfind('\n', 0, m.start()) + 1:m.start()] else m.group(0),
                  open(path, encoding='utf-8').read())
    for line in text.split('\n'):
        m = re.match(r'\s*#\s*(\w+)\s+(\S+)\s*(.*)', line)
        if m and m.group(1) == 'include':
            out += tokens(os.path.join(folder, m.group(2).strip('"')), folder, macros)
        elif m and m.group(1) == 'define':
            macros[m.group(2)] = m.group(3)
        elif m:
            raise Error('#%s: not known here' % m.group(1))
        else:
            for t in re.findall(r'"(?:[^"]|"")*"|[^\s,"]+|,', line):
                out += re.findall(r'"(?:[^"]|"")*"|[^\s,"]+|,', macros[t]) if t in macros else [t]
    return out


def compile_script(path, folder):
    """the .res file's bytes"""
    t, at = tokens(path, folder, {}), 0
    number = lambda x: int(x.rstrip('L'), 0)
    lang, out = 0x409, []

    def text(x):
        if x[0] != '"':
            raise Error('a text expected, not %s' % x)
        return x[1:-1].replace('""', '"').replace('\\\\', '\\')

    def body(at):
        """the records between BEGIN and END"""
        if t[at] != 'BEGIN':
            raise Error('BEGIN expected, not %s' % t[at])
        at, b = at + 1, b''
        while t[at] != 'END':
            b += b'\0' * (-len(b) % 4)
            what, key = t[at], text(t[at + 1])
            if what == 'BLOCK':
                inside, at = body(at + 2)
                b += one(key, b'', 0, True, inside)
            elif what == 'VALUE':
                at += 2
                got = []
                while t[at] == ',':
                    got.append(t[at + 1])
                    at += 2
                if got[0][0] == '"':
                    s = text(got[0])
                    v = (s + '\0').encode('utf-16-le') if s else b''
                    b += one(key, v, len(v) // 2, True, b'')
                else:
                    v = struct.pack('<%dH' % len(got), *map(number, got))
                    b += one(key, v, len(v), False, b'')
            else:
                raise Error('%s: not known in a version record' % what)
        return b, at + 1

    def one(key, value, length, is_text, inside):
        b = b'\0' * 6 + key.encode('utf-16-le') + b'\0\0'
        b += b'\0' * (-len(b) % 4) + value
        b += b'\0' * (-len(b) % 4) + inside if inside else b''
        return struct.pack('<HHH', len(b), length, is_text) + b[6:]

    while at < len(t):
        if t[at] == 'LANGUAGE':
            lang, at = number(t[at + 1]) | number(t[at + 3]) << 10, at + 4
            continue
        name, what, at = number(t[at]), t[at + 1], at + 2
        if what == 'ICON':
            b = open(os.path.join(folder, text(t[at])), 'rb').read()
            at += 1
            n = struct.unpack_from('<H', b, 4)[0]
            group, first = b[:6], 1 + sum(r[0] == ICON for r in out)
            for i in range(n):
                size, o = struct.unpack_from('<II', b, 6 + 16 * i + 8)
                planes, bits = struct.unpack_from('<HH', b, o + 12)
                group += b[6 + 16 * i:6 + 16 * i + 4] + struct.pack('<HHIH', planes, bits, size, first + i)
                out.append((ICON, first + i, lang, b[o:o + size]))
            out.append((GROUP_ICON, name, lang, group))
        elif what == 'VERSIONINFO':
            fixed = {}
            while t[at] != 'BEGIN':
                key, at, got = t[at], at + 1, []
                while True:
                    got.append(number(t[at]))
                    at += 1
                    if t[at] != ',':
                        break
                    at += 1
                fixed[key] = got
            f, p = (struct.pack('<4H', q[1], q[0], q[3], q[2]) for q in (fixed['FILEVERSION'], fixed['PRODUCTVERSION']))
            v = struct.pack('<II', 0xfeef04bd, 0x10000) + f + p + struct.pack('<7I', *(fixed[k][0] for k in (
                'FILEFLAGSMASK', 'FILEFLAGS', 'FILEOS', 'FILETYPE', 'FILESUBTYPE')), 0, 0)
            inside, at = body(at)
            out.append((VERSION, name, lang, one('VS_VERSION_INFO', v, len(v), False, inside)))
        else:
            raise Error('%s: a kind of resource not known here' % what)
    res = struct.pack('<IIHHHHIHHII', 0, 32, 0xffff, 0, 0xffff, 0, 0, 0, 0, 0, 0)
    for kind, name, lang, data in out:
        res += struct.pack('<IIHHHHIHHII', len(data), 32, 0xffff, kind, 0xffff, name, 0, 0x1030, lang, 0, 0) + data
        res += b'\0' * (-len(res) % 4)
    return res


def make(version, exe, at, path):
    """PATH: the .res for the build. (number of resources, the script gives all of them exactly, why not)"""
    with tempfile.TemporaryDirectory() as folder: return make_in(folder, version, exe, at, path)          # (its own: a build and a check may run at the same time)


def make_in(folder, version, exe, at, path):
    n = coffw.write_res(exe, at, path)              # the program's own, copied: the values, and what the result is held against
    copied = open(path, 'rb').read()
    if version in OWN:
        import rescomp9
        rescomp9.values([r + (0,) for r in resources(copied)], folder)
        os.remove(path)
        got, want = rescomp9.compile_script(os.path.join(ROOT, OWN[version]), folder), resources(copied)
        if got != want:
            raise SystemExit('rescomp: %s: type, number and language of the resources that are not the program\'s: %s' % (
                OWN[version], [r[:3] for r in want if r not in got] or 'their order'))
        open(path, 'wb').write(rescomp9.res(got))
        return n, True, ''
    try:
        values(copied, folder)
        res = compile_script(SCRIPT, folder)
    except (Error, OSError, KeyError, IndexError, ValueError, struct.error) as e:
        return n, False, '%s: %s' % (type(e).__name__, e)
    want, got = resources(copied), resources(res)
    if got != want:
        off = [w[:3] for w in want if w not in got]
        return n, False, 'type, name and language of those that differ: %s' % (off or 'their order')
    open(path, 'wb').write(res)
    return n, True, ''


def main(argv):
    from standins import Image
    bad = 0
    for v in argv or sorted(d for d in os.listdir(os.path.join(ROOT, 'config')) if os.path.isdir(os.path.join(ROOT, 'config', d))):
        p = os.path.join(ROOT, 'game', v, 'restored.exe')
        exe = open(p, 'rb').read()
        folder = os.path.join(ROOT, 'build', 'gen', v, 'rc')
        os.makedirs(folder, exist_ok=True)
        n, ok, why = make(v, exe, Image(exe).at, os.path.join(folder, 'Majesty.res'))
        bad += not ok
        print('rescomp: %s: %d resources, %s' % (v, n, 'all from %s, equal to the program\'s' % OWN.get(v, 'src/Majesty.rc') if ok else 'NOT from src/Majesty.rc: ' + why))
    return 1 if bad else 0


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))
