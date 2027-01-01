#!/usr/bin/env python3
"""A build of src/ with your own changes in it:  python3 build.py PROGRAM --changed

The ordinary build is there to give the original: a function that no longer matches gets the original's bytes back. This one links every file as it
was compiled and compares nothing. Functions and data can become longer or shorter, and what stands behind them moves.

    --add FILE ...      new files of src/ that belong to the program too

It starts from the last ordinary build that was IDENTICAL without copied code (tools/build.py or tools/build9.py, before the change), because the
objects do not go to LINK under the names that the compiler gave: the files of src/ do not all call a function or a variable by the same name. That
build found out which names mean the same thing, and gave its objects names more. What is kept of it (build/changed-PROGRAM/base):

    compiled/   the objects as the compiler wrote them
    obj/        the same objects with those names, the libraries made of them, the resources and LINK's command line (link.rsp)
    implib/     the import libraries

Then:

1. All files are compiled. If one does not compile, the build stops with what the compiler said, and there is no program.
2. An object that is the same as the kept one is taken as it is there. For any other one, carry() puts the names on the new object: what a name stood
   for is looked up by the compiler's own name for it, never by its address.
3. LINK runs with the same command line and lays everything out itself. The time stamp, the program database's number, the disc protection's
   additions and the comparison of the ordinary build are left out.

The result is in build/changed-PROGRAM. Exit status: 0 if LINK made a program, 1 if not, 2 if there is nothing to start from.

    python3 tools/changed.py --test"""
import collections, json, os, re, shutil, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import importlib, v9
if __name__ == '__main__' and len(sys.argv) > 1 and sys.argv[1] in v9.FAMILY: os.environ['MAJESTY_V9'] = sys.argv[1]; importlib.reload(v9)           # (before the tools with a 9 are read)
import coffw, getgame, srcfiles, standins, vctools

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
EXTERNAL, STATIC, COMDAT = 2, 3, 0x1000
# the ordinary build of these also sorts and doubles sections in some objects, which carry() does not follow
NOT_FOR = ('soundedit', 'automenu-original', 'automenu-expansion', 'automenu-gold')


class Stop(Exception):
    """the build cannot go on; the text says why"""


def read(p):
    with open(p, 'rb') as f: return f.read()


def write(p, b):
    with open(p, 'wb') as f: f.write(b)


def content(d):
    """what an object holds, without its time stamp and the compiler's notes for a debugger, which have the object's own path"""
    secs, syms = coffw.read_obj(d); return [(n, b'' if n == '.debug$S' else x, f, r) for n, x, f, r in secs], [(n, v, s, t, c, b'' if n == '.debug$S' else a) for n, v, s, t, c, a in syms]


def members(d):
    """[(name, bytes)] of a library of objects (coffw.make_lib's)"""
    out, longs, at = [], b'', 8
    while at + 60 <= len(d):
        name, size = d[at:at + 16].decode().strip(), int(d[at + 48:at + 58]); body = d[at + 60:at + 60 + size]; at += 60 + size + (size & 1)
        if name == '//': longs = body
        elif name != '/': out.append((longs[int(name[1:]):].split(b'\0')[0].decode() if name[0] == '/' else name.rstrip('/'), body))
    return out


def undefined(syms): return {s[0] for s in syms if s[4] == EXTERNAL and s[2] == 0 and s[1] == 0}


def defined(syms): return {s[0] for s in syms if s[4] == EXTERNAL and (s[2] or s[1])}


# ---- the names ----

def places(obj):
    """{(section, offset): [names]} and {name: [(section, offset)]} of what an object defines, without the names of its sections"""
    secs, syms = obj; at, of = collections.defaultdict(list), collections.defaultdict(list)
    for n, val, sec, typ, cl, aux in syms:
        if sec > 0 and cl in (EXTERNAL, STATIC) and n and not (val == 0 and cl == STATIC and n == secs[sec - 1][0]): at[sec, val].append((cl != EXTERNAL, n)); of[n].append((sec, val))
    return {k: [n for _, n in sorted(x, key=lambda y: y[0])] for k, x in at.items()}, of


def numbered(n):
    """a name that holds a number the compiler counted up through the file ($SG123, $T45, _$S6): it says nothing about another compile"""
    return bool(re.match(r'_?\$', n))


def carry(old, given, new):
    """({undefined name: the name LINK gets}, [(name, value, section, type) to be added], {name: (section of OLD, offset)} that found no place) for the object NEW, from OLD, the
    same file's object of the unchanged source, and GIVEN, the symbols OLD went to LINK with"""
    secs, syms = old; at, of = places(old); there, now = places(new); add, lost = [], {}
    renamed = {a[0]: b[0] for a, b in zip(syms, given) if a[0] != b[0]}
    same = collections.defaultdict(list)
    for k, s in enumerate(new[0]): same[s[0], bytes(s[1])].append(k + 1)

    def size(o, sec): return len(o[0][sec - 1][1])

    def find(sec, val):
        """where NEW has what OLD has at SEC, VAL"""
        for n in at.get((sec, val), ()):                 # by a name that stands there
            if not numbered(n) and len(now.get(n, ())) == len(of[n]):
                s, v = now[n][of[n].index((sec, val))]
                if new[0][s - 1][0] == secs[sec - 1][0]: return s, v
        twins = [k + 1 for k, s in enumerate(secs) if (s[0], bytes(s[1])) == (secs[sec - 1][0], bytes(secs[sec - 1][1]))]; mine = same.get((secs[sec - 1][0], bytes(secs[sec - 1][1])), ())
        if secs[sec - 1][1] and any(secs[sec - 1][1]) and len(twins) == len(mine): return mine[twins.index(sec)], val          # by the section, if its bytes are unchanged
        before = max((v for s, v in at if s == sec and v < val and any(not numbered(n) and len(of[n]) == 1 for n in at[s, v])), default=None)
        if before is None or secs[sec - 1][0][:5] == '.text': return None
        n = next(n for n in at[sec, before] if not numbered(n) and len(of[n]) == 1)                # inside a variable: by its name and the distance
        if len(now.get(n, ())) != 1: return None
        s, v = now[n][0]; end = min((y for x, y in there if x == s and y > v), default=size(new, s)); was = min((y for x, y in at if x == sec and y > before), default=size(old, sec))
        return (s, v + val - before) if new[0][s - 1][0] == secs[sec - 1][0] and val < was and v + val - before < end else None
    for n, val, sec, typ, cl, aux in given[len(syms):]:
        if sec <= 0: add.append((n, val, sec, typ)); continue
        x = find(sec, val)
        if x: add.append((n, x[1], x[0], typ))
        else: lost[n] = (sec, val)
    return renamed, add, lost


def shared(obj): return {n: bytes(s[1]) for i, s in enumerate(obj[0]) if s[0] == '.text' for n in [leader(obj, i + 1)] if n}


def differing(new, others):
    """remarks about functions that LINK takes from one file for all (inline functions, templates), if a changed file's copy is new or not as it was, and is not the other files' either"""
    said, them = [], collections.defaultdict(list)
    for k, o in others.items():
        for n, d in shared(o).items(): them[n].append((k, d))
    for k, (a, b) in sorted(new.items()):
        was = shared(a)
        L = [(n, sorted(q for q, x in them[n] if x != d)) for n, d in shared(b).items() if was.get(n) != d and any(x != d for q, x in them[n])]
        said += ['%s has its own form of %s, which %s ha%s too. LINK takes one of them for all files' % (k, n, ', '.join(q[:4]), 's' if len(q) == 1 else 've') for n, q in L]
    return said


def leader(obj, sec):
    """the name by which LINK knows a COMDAT section, or None"""
    return next((s[0] for s in obj[1] if s[2] == sec and s[1] == 0 and s[4] == EXTERNAL), None) if obj[0][sec - 1][2] & COMDAT else None


def join(base, new):
    """({row: object}, [remarks]). BASE: {row: (old object, the object LINK got)}, both as bytes; NEW: {row: new object} for the rows that are different, and for added files, which BASE does not have"""
    parsed = {k: (coffw.read_obj(a), coffw.read_obj(b)) for k, (a, b) in base.items()}; fresh = {k: coffw.read_obj(d) for k, d in new.items()}
    said, names, extra, lost = [], {}, {}, {}
    # what the unchanged objects call things: {the compiler's name: {the name LINK gets}}
    called, stands = collections.defaultdict(set), collections.defaultdict(set)         # (and {an added name: the compiler's names at its place})
    for k, (a, b) in parsed.items():
        for x, y in zip(a[1], b[1]):
            if x[4] == EXTERNAL and x[2] == 0 and x[1] == 0: called[x[0]].add(y[0])
        at = places(a)[0]
        for n, val, sec, typ, cl, aux in b[1][len(a[1]):]: stands[n].update(at.get((sec, val), ()))
    for k, o in fresh.items():
        names[k], extra[k], lost[k] = carry(parsed[k][0], parsed[k][1][1], o) if k in parsed else ({}, [], {})
        for n in sorted(undefined(o[1]) - (undefined(parsed[k][0][1]) if k in parsed else set())):          # a name that this file did not use before
            what = called.get(n, {n}); own = [x for x in what if n in stands.get(x, ())]
            if n in what: continue
            if len(what) == 1 or len(own) == 1: names[k][n] = own[0] if own else next(iter(what))
            else: raise Stop('%s uses %s, which means different things in the other files (%s). Use a name that says which' % (k, n, ', '.join(sorted(called[n]))))
    asked = collections.defaultdict(set)
    for k, (a, b) in parsed.items():
        if k not in fresh:
            for n in undefined(b[1]): asked[n].add(k)
    for k, o in fresh.items():
        for n in undefined(o[1]): asked[names[k].get(n, n)].add(k)
    said += differing({k: (parsed[k][0] if k in parsed else ([], []), o) for k, o in fresh.items()}, {k: a for k, (a, b) in parsed.items() if k not in fresh})
    # A COMDAT section (a function in a header, a text) stands in every object that uses it, and LINK keeps the first. An added name is only in that one. If a changed file has such a
    # section more or no more, another copy can be the first: then what asks for the added name asks for the section's own name instead, which every copy has
    straight = {}
    holds = {k: {leader(x, i + 1) for i in range(len(x[0]))} - {None} for k, x in [*((k, a) for k, (a, b) in parsed.items()), *(('new ' + k, o) for k, o in fresh.items())]}
    moved = set().union(*(holds.get(k, set()) ^ holds['new ' + k] for k in fresh)) if fresh else set()
    left = set().union(*(holds['new ' + k] if k in fresh else holds[k] for k in {*parsed, *fresh})) if parsed or fresh else set()
    for k, (a, b) in parsed.items():
        for n, val, sec, typ, cl, aux in b[1][len(a[1]):]:
            L = sec > 0 and val == 0 and n in asked and leader(a, sec)
            if L and L in moved and L in left: straight[n] = L
    have = set().union(*(defined(b[1]) for k, (a, b) in parsed.items() if k not in fresh), *(defined(o[1]) | {x[0] for x in extra[k]} for k, o in fresh.items())) if parsed or fresh else set()
    out, kept = {}, []
    for k in lost:
        for n, (sec, val) in sorted(lost[k].items()):
            if n not in asked or n in straight or n in have: continue
            s = parsed[k][0][0][sec - 1]; own = next(iter(places(parsed[k][0])[0].get((sec, val), ['?'])))
            if s[0] in ('.rdata', '.data') and s[2] & COMDAT and not s[3]:             # a text or number that the file no longer has, and that others take from it
                kept.append((n, val, s)); have.add(n); said.append('%s no longer has %s; %s still use%s it as it was' % (k, own, ', '.join(sorted(asked[n])[:4]), 's' * (len(asked[n]) == 1)))
            else: raise Stop('%s no longer has %s, which %s use%s' % (k, own, ', '.join(sorted(asked[n])[:6]), 's' * (len(asked[n]) == 1)))
    for k in {*parsed, *fresh}:
        if k in fresh:
            d, o = new[k], fresh[k]; add = [x for x in extra[k] if x[0] not in straight and (x[0] in asked or k in parsed and x[2] <= 0)]
            ren = {n: straight.get(names[k].get(n, n), names[k].get(n, n)) for n in undefined(o[1])}
            out[k] = standins.with_names(flags(d, o, *parsed[k]) if k in parsed else d, {a: b for a, b in ren.items() if a != b}, add)
        elif undefined(parsed[k][1][1]) & set(straight): out[k] = standins.with_names(base[k][1], straight, [])
        else: out[k] = base[k][1]
    if kept:
        out['kept'] = coffw.Obj([[s[0], bytes(s[1]), s[2] & ~COMDAT, []] for _, _, s in kept], [(n, val, i + 1, 0, EXTERNAL, b'') for i, (n, val, _) in enumerate(kept)]).bytes()
    return out, said


def flags(d, o, old, given):
    """the object D with the sections' alignment that the build gave the unchanged one"""
    for i, (x, y) in enumerate(zip(old[0], given[0])):
        if x[2] == y[2]: continue
        n = next((s[0] for s in old[1] if s[2] == i + 1 and s[0] != x[0]), None); k = next((s[2] for s in o[1] if s[0] == n and s[2] > 0), None)
        if k and o[0][k - 1][0] == x[0]: d = bytearray(d); struct.pack_into('<I', d, 20 + struct.unpack_from('<H', d, 16)[0] + 40 * (k - 1) + 36, y[2])
    return bytes(d)


def functions(a, b):
    """[(name, bytes before or None, bytes now or None)]: the functions that are different in the objects A and B"""
    def of(o):
        secs, syms = o; name = [s[0] for s in syms for _ in range(1 + len(s[5]) // 18)]
        return {s[0]: (len(x[1]), bytes(x[1]), [(q, '' if numbered(name[i]) or name[i][:1] == '.' else name[i], t) for q, i, t in x[3]])
                for s in syms if s[2] > 0 and s[3] & 0x20 and s[1] == 0 and not numbered(s[0]) for x in [secs[s[2] - 1]] if x[0] == '.text'}
    x, y = of(a), of(b)
    return [(n, x[n][0] if n in x else None, y[n][0] if n in y else None) for n in sorted({*x, *y}) if x.get(n) != y.get(n)]


# ---- the two builds ----

class Six:
    """Visual C++ 6.0: tools/build.py's folder"""
    def __init__(self, v):
        import build
        build.set_version(v); self.v, self.b, self.normal, self.exe, self.stem = v, build, build.OUT, 'Majesty.exe', 'Majesty'

    def rows(self):
        """{row: (source, the compiler's object)} of the normal build, if all of its objects are whole"""
        p = os.path.join(self.normal, 'whole.json'); q = os.path.join(self.normal, 'obj', 'whole.tsv')
        if not os.path.exists(p) or not all(l.rstrip('\n').endswith('\twhole') for l in open(q) if l[0] != '#'): return {}
        return {k: (x['src'], os.path.join(self.normal, 'compiled', os.path.basename(x['obj']))) for k, x in json.load(open(p)).items()}

    def where(self): return os.path.join(ROOT, 'build', 'changed-' + self.v, 'compiled')

    def resources(self):
        import rescomp
        if self.v in rescomp.OWN:
            import rescomp9; return lambda copied, f: (rescomp9.values([r + (0,) for r in rescomp.resources(copied)], f), rescomp9.res(rescomp9.compile_script(os.path.join(ROOT, rescomp.OWN[self.v]), f)))[1]
        return lambda copied, f: (rescomp.values(copied, f), rescomp.compile_script(rescomp.SCRIPT, f))[1]

    def link(self, folder, drives):
        r = vctools.run(self.b.SP, 'link', ['@link.rsp'], folder, later_qsort=self.b.LATER_QSORT, folders=drives); return (r.stdout + r.stderr).decode('latin-1')

    def finish(self, d, folder): return d


class Nine:
    """Visual C++ 2008: tools/build9.py's"""
    def __init__(self, v):
        import build9
        self.v, self.b, self.normal, self.exe, self.stem = v, build9, build9.OUT, build9.EXE, build9.STEM

    def rows(self):
        import match
        p = os.path.join(self.normal, 'whole.tsv'); L = [l.rstrip('\n').split('\t') for l in open(p) if l[0] != '#'] if os.path.exists(p) else []
        if not L or any(x[-1] != 'whole' for x in L): return {}
        of = {srcfiles.obj(s): srcfiles.below(s, ROOT) for s in match.sources(self.v)}
        return {x[0]: (of[x[1]], os.path.join(ROOT, 'build', 'match-' + v9.FOLDER[self.v], x[1])) for x in L} if all(x[1] in of for x in L) else {}

    def where(self): return os.path.join(ROOT, 'build', 'edits-' + v9.FOLDER[self.v])           # (as long as build9's: the length is in the key of the kept objects)

    def resources(self):
        import match, rescomp
        if self.b.PROGRAM.get('own rc'):
            import resfile9, rescomp9; d = match.path(self.v, 'restored.exe')
            return lambda copied, f: (rescomp9.values(resfile9.tree(read(d)), f), rescomp9.res(rescomp9.compile_script(rescomp9.SCRIPT, f)))[1]
        return lambda copied, f: (rescomp.values(copied, f), rescomp.compile_script(os.path.join(ROOT, 'config', v9.GOG, 'MajestyHD.rc'), f))[1]

    def link(self, folder, drives): return self.b.link(['@link.rsp'], folder, folders=drives)[1]

    def finish(self, d, folder):
        """the manifest, without which Windows does not find Visual C++'s runtime library, and the check sum"""
        b = self.b; text = b.mt_form(read(os.path.join(folder, self.exe + '.manifest')))
        if b.PROGRAM.get('own rc'): import rescomp9, resfile9; return b.checksum(resfile9.with_manifest(bytearray(d), rescomp9.manifest(text, os.path.join(ROOT, 'build', 'gen', self.v, 'rc'))))
        return b.checksum(b.with_manifest(bytearray(d), text))


def take_base(how, base):
    """keeps the normal build's files in BASE, if it is one to start from and not kept yet; {row: source}"""
    p = os.path.join(how.normal, how.exe); note = os.path.join(base, 'rows.json'); kept = json.load(open(note)) if os.path.exists(note) else {}
    if os.path.exists(p) and kept.get('time') != os.path.getmtime(p) and getgame.sha256(p) == getgame.programs()[how.v]:
        rows = how.rows()
        # (the compiler's objects can be newer than the build: tools/match.py writes to the same folder)
        if rows and all(os.path.exists(o) and same_code(read(o), read(os.path.join(how.normal, 'obj', k + '.obj'))) for k, (s, o) in rows.items()):
            shutil.rmtree(base, ignore_errors=True); os.makedirs(os.path.join(base, 'compiled'))
            for k, (s, o) in rows.items(): shutil.copyfile(o, os.path.join(base, 'compiled', k + '.obj'))
            shutil.copytree(os.path.join(how.normal, 'obj'), os.path.join(base, 'obj'), ignore=shutil.ignore_patterns('*.exe', '*.map', '*.pdb', '*.TMP', '*.ilk'))
            if os.path.isdir(os.path.join(how.normal, 'implib')): shutil.copytree(os.path.join(how.normal, 'implib'), os.path.join(base, 'implib'))
            for f in os.listdir(how.normal):
                if f.endswith('.lib'): shutil.copyfile(os.path.join(how.normal, f), os.path.join(base, f))
            kept = dict(time=os.path.getmtime(p), rows={k: s for k, (s, o) in rows.items()}, files={s: os.path.basename(o) for s, o in rows.values()}, normal=how.normal)
            with open(note, 'w') as f: json.dump(kept, f, indent=0)
            print('build: starting from the IDENTICAL build in ' + srcfiles.below(how.normal, ROOT))
    if not kept:
        raise Stop('there is no unchanged build of %s to start from. Put your changes aside, run python3 build.py %s until it says IDENTICAL with 0 bytes copied, bring the changes back and '
                   'run this again. That is only needed once' % (how.v, how.v))
    return kept


def same_code(a, b):
    a, b = coffw.read_obj(a)[0], coffw.read_obj(b)[0]
    return len(a) == len(b) and all(x[0] == y[0] and x[1] == y[1] and x[3] == y[3] for x, y in zip(a, b))


def compile_all(how, sources, files):
    """{source: object}, or Stop with what the compiler said. FILES: {source: the name of the object that was linked}: for the assembler's files, its own object and not the one cut up for the comparison"""
    import match
    paths = {s: os.path.join(ROOT, *s.split('/')) for s in sources}; gone = [s for s, p in paths.items() if not os.path.exists(p)]
    if gone: raise Stop('missing: ' + ' '.join(gone))
    got = match.compile_all(sorted(paths.values(), key=srcfiles.order), match.include_pre(how.v), how.where(), how.v)
    bad = [(s, got[p][1].strip()) for s, p in paths.items() if not got[p][0]]
    if bad: raise Stop('%d file%s not compile:\n%s' % (len(bad), 's do' if len(bad) > 1 else ' does', '\n'.join('%s:\n%s' % x for x in bad)))
    return {s: read(os.path.join(os.path.dirname(got[p][0]), files[s]) if s in files else match.own_object(got[p][0]) if p.endswith('.asm') else got[p][0]) for s, p in paths.items()}


def resources(how, base, objdir):
    """the .res, compiled anew; the kept one if it has the same resources. Its remark"""
    import rescomp
    f = next((f for f in os.listdir(os.path.join(base, 'obj')) if f.endswith('.res')), None)
    if not f: return
    old = read(os.path.join(base, 'obj', f)); folder = os.path.join(objdir, 'rc'); os.makedirs(folder)
    try: new = how.resources()(old, folder)
    except Exception as e: raise Stop('the resources do not compile: %s: %s' % (type(e).__name__, e))
    if sorted(rescomp.resources(new)) != sorted(rescomp.resources(old)): write(os.path.join(objdir, f), new); return 'the resources are not the original\'s'


def explain(text, base):
    """LINK's words, with the source's names for the names that the build made up"""
    made = collections.defaultdict(set)
    for f in os.listdir(os.path.join(base, 'compiled')) if '_at_' in text else ():
        a, b = (coffw.read_obj(read(os.path.join(base, d, f)))[1] for d in ('compiled', 'obj'))
        for x, y in zip(a, b):
            if x[0] != y[0]: made[y[0]].add(x[0])
    return re.sub(r'_at_[0-9a-f]{8}', lambda m: '%s (%s)' % (m.group(0), ', '.join(sorted(made[m.group(0)])[:4]) or '?'), text)


def build(v, argv):
    if v in NOT_FOR: raise Stop('--changed is not made for %s' % ', '.join(NOT_FOR))
    how = (Nine if v in v9.FAMILY else Six)(v); out = os.path.join(ROOT, 'build', 'changed-' + v); base = os.path.join(out, 'base'); objdir = os.path.join(out, 'obj'); final = os.path.join(out, how.exe)
    more = [srcfiles.below(os.path.abspath(a), ROOT) for a in argv[argv.index('--add') + 1:]] if '--add' in argv else []
    if [a for a in argv if a[:2] == '--' and a != '--add'] or argv and argv[0] != '--add' or '--add' in argv and not more or any(a[:4] != 'src/' for a in more):
        raise Stop('after --changed only --add FILE ... can stand, with files in src/')
    os.makedirs(out, exist_ok=True)
    for f in (how.exe, how.stem + '.map'):          # (no program of an earlier build is left if this one fails)
        if os.path.exists(os.path.join(out, f)): os.remove(os.path.join(out, f))
    kept = take_base(how, base); rows = kept['rows']; both = set(more) & set(rows.values())
    if both: raise Stop('already in the program, --add is not needed: ' + ' '.join(sorted(both)))
    got = compile_all(how, sorted({*rows.values(), *more}), kept['files'])
    was = {k: (read(os.path.join(base, 'compiled', k + '.obj')), read(os.path.join(base, 'obj', k + '.obj'))) for k in rows}
    new = {k: got[s] for k, s in rows.items() if content(got[s]) != content(was[k][0])}; added = ['add%03d' % i for i in range(len(more))]
    for k in new: print('\n'.join(['build: %s (%s) is changed' % (rows[k], k)] + ['    ' + x for x in told(coffw.read_obj(was[k][0]), coffw.read_obj(new[k]))]))
    print('build: %d files compiled, %d objects are not those of the unchanged source, %d files added' % (len(got), len(new), len(more)))
    files = {**rows, **dict(zip(added, more))}; plain = lambda t: re.sub(r'\b((?:obj|add)\d+(?:_\d+)?)(\.obj)?\b', lambda m: files.get(m.group(1), m.group(0)), t)       # (files, not numbers of objects)
    try: objs, said = join(was, {**new, **{k: got[s] for k, s in zip(added, more)}})
    except Stop as e: raise Stop(plain(str(e)))
    for x in said: print('build: ' + plain(x))
    shutil.rmtree(objdir, ignore_errors=True); shutil.copytree(os.path.join(base, 'obj'), objdir)
    if os.path.isdir(os.path.join(base, 'implib')): shutil.rmtree(os.path.join(out, 'implib'), ignore_errors=True); shutil.copytree(os.path.join(base, 'implib'), os.path.join(out, 'implib'))
    for k, d in objs.items(): write(os.path.join(objdir, k + '.obj'), d)
    for f in sorted(os.listdir(objdir)):          # the libraries that the build makes out of objects
        if f.endswith('.lib'):
            L = members(read(os.path.join(objdir, f)))
            if any(n[:-4] in objs for n, _ in L): write(os.path.join(objdir, f), coffw.make_lib([(n, objs.get(n[:-4], d)) for n, d in L], unlisted='_f_' if v == 'soundedit' else None))
    x = resources(how, base, objdir)
    if x: print('build: ' + x)
    # LINK's command line: as it was, with the added objects in front of the libraries, and our own folder's import libraries
    with open(os.path.join(objdir, 'link.rsp')) as f: L = f.read().replace(vctools.win(kept['normal']) + '\\', vctools.win(base) + '\\').split('\n')
    first = next(i for i, l in enumerate(L) if l[:1] != '/' and '.lib' in l.lower()); L[first:first] = [k + '.obj' for k in added + ['kept'] * ('kept' in objs)]
    write(os.path.join(objdir, 'link.rsp'), '\n'.join(L).encode())
    # the program database goes where the original's was, on a drive that is a folder here: LINK writes its path into the program, and it is not to be yours
    drives = {}; pdb = next((l[5:].strip('"') for l in L if l[:5] == '/PDB:'), '')
    if pdb[1:3] == ':\\':
        folder = os.path.join(out, 'drive_' + pdb[0].lower()); shutil.rmtree(folder, ignore_errors=True); os.makedirs(os.path.join(folder, *pdb[3:].split('\\')[:-1])); drives[pdb[0].upper()] = folder
    text = explain(how.link(objdir, drives), base); write(os.path.join(out, 'link.log'), text.encode('latin-1')); p = os.path.join(objdir, how.exe)
    if not os.path.exists(p) or ' error LNK' in text or ' fatal error ' in text: raise Stop('LINK made no program:\n%s' % plain(text)[:4000])
    if text.strip(): print(plain(text)[:2000])
    write(final, bytes(how.finish(read(p), objdir))); shutil.copyfile(os.path.join(objdir, how.stem + '.map'), os.path.join(out, how.stem + '.map'))
    print('build: %s   CHANGED BUILD, not the original and not compared with it: %s (%d bytes, all code and tables as they were compiled). LINK\'s map: %s' % (
        v, srcfiles.below(final, ROOT), os.path.getsize(final), srcfiles.below(os.path.join(out, how.stem + '.map'), ROOT)))
    return 0


def told(a, b):
    """lines that say which functions are different"""
    import match
    L = functions(a, b); dem = match.demangle([n for n, _, _ in L]) if L else {}
    return ['%s: %s' % (dem.get(n, n), 'new, %d bytes' % y if x is None else 'no longer there' if y is None else '%d bytes, as before' % y if x == y else '%d bytes, was %d' % (y, x)) for n, x, y in L[:12]] + (
        ['and %d more functions' % (len(L) - 12)] if len(L) > 12 else []) or ['no function; its data or tables']


def test():
    """carry() and join() on objects made here"""
    text, data = 0x60501020, 0xc0301040
    def obj(secs, syms): return coffw.Obj([[n, d, f, r] for n, d, f, r in secs], [(n, v, s, 0x20 if t else 0, c, b'') for n, v, s, t, c in syms]).bytes()
    def value(d, n): return next((s[1], s[2]) for s in coffw.read_obj(d)[1] if s[0] == n)
    a = obj([('.text', b'\x90\xc3', text, []), ('.data', b'abcdefgh', data & ~COMDAT, [])], [('_f', 0, 1, 1, 2), ('_t', 0, 2, 0, 2), ('$SG7', 4, 2, 0, 3)])
    b = obj([('.text', b'\xe8\0\0\0\0\xc3', text, [(1, 1, 20)])], [('_g', 0, 1, 1, 2), ('_other', 0, 0, 1, 2), ('_v', 0, 0, 0, 2)])
    base = {'obj001': (a, standins.with_names(a, {}, [('_at_1', 0, 1, 0x20), ('_at_2', 2, 2, 0)])), 'obj002': (b, standins.with_names(b, {'_other': '_at_1', '_v': '_at_2'}, []))}
    # longer, and the order of the sections is another one: the names go with what they stood for
    n = obj([('.data', b'xxxxabcdefgh', data & ~COMDAT, []), ('.text', b'\x90' * 9 + b'\xc3', text, [])], [('_new', 0, 1, 0, 2), ('_t', 4, 1, 0, 2), ('$SG9', 8, 1, 0, 3), ('_f', 0, 2, 1, 2)])
    o, said = join(base, {'obj001': n}); assert value(o['obj001'], '_at_1') == (0, 2) and value(o['obj001'], '_at_2') == (6, 1) and o['obj002'] == base['obj002'][1] and not said
    # an added file that calls _other gets the name that the others get
    m = obj([('.text', b'\xe8\0\0\0\0\xc3', text, [(1, 1, 20)])], [('_h', 0, 1, 1, 2), ('_other', 0, 0, 1, 2)]); o, _ = join(base, {'add000': m}); assert undefined(coffw.read_obj(o['add000'])[1]) == {'_at_1'}
    # a function that others call is gone
    try: join(base, {'obj001': obj([('.text', b'\xc3', text, []), ('.data', b'abcdefgh', data, [])], [('_q', 0, 1, 1, 2), ('_t', 0, 2, 0, 2)])}); raise SystemExit('changed: a missing function was not noticed')
    except Stop as e: assert '_f' in str(e) and 'obj002' in str(e)
    # another copy of the section with _f comes first: who asked for the added name asks for _f
    c = obj([('.text', b'\x90\xc3', text, []), ('.text', b'\xe8\0\0\0\0\xc3', text, [(1, 2, 20)])], [('_f', 0, 1, 1, 2), ('_g', 0, 2, 1, 2), ('_other', 0, 0, 1, 2)]); o, _ = join(base, {'obj002': c})
    assert undefined(coffw.read_obj(o['obj002'])[1]) == {'_f'}
    L = [('obj001.obj', a), ('obj002_with_a_long_name.obj', b + b'\0')]; assert members(coffw.make_lib(L)) == L
    print('changed: the names follow the code'); return 0


def main(argv):
    if argv == ['--test']: return test()
    if not argv or argv[0] not in getgame.programs(): print(__doc__); return 2
    out = os.path.join(ROOT, 'build', 'changed-' + argv[0]); os.makedirs(os.path.dirname(out), exist_ok=True); lock = vctools.locked(out + '.lock', False)
    if not lock.__enter__(): print('build: another changed build of %s is running; nothing was built' % argv[0]); return 2
    try: return build(argv[0], argv[1:])
    except Stop as e:
        nothing = str(e).startswith(('there is no unchanged', 'after --changed', '--changed is not')); print('build: %s   CHANGED BUILD FAILED, no program was made: %s' % (argv[0], e)); return 2 if nothing else 1


if __name__ == '__main__': sys.exit(main(sys.argv[1:]))
