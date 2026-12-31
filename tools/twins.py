#!/usr/bin/env python3
"""Calls that ask for the wrong one of two functions with the same bytes ("twins": map::find and _Tree::find, map::end and
_Tree::end, the begin of a tree and of Rogue Wave's map).

    python3 tools/twins.py [--version V] [-a] [-v]   every such call in the last build's objects (-a: of functions that
                                                   differ too; -v: the decorated names)

tools/match.py compares a call to a function that the object itself holds a copy of by that copy's bytes, so a call of the
twin looks right. LINK goes by the name: the program then calls another place, and the object is not whole. Homes knows the
address of every name the last build linked (build/link-V/obj/compiled.tsv; 1.0.0.4: build/firstlink); a name that build has
not is looked up in 1.0.0.4's build, at its place in V. wrong() names a call as wrong when
  - the name asked for has a home and the original calls another address, or
  - it has none, and at the address the original calls stands a function of another name (another member or class template;
    a difference in the types only is not said, two names for one type are common). When src/ is newer than the build and the
    function is one of our own classes, it may only have been renamed: then the line says so and the function stays a MATCH.
Without a build there are no homes and nothing is found (tools/match.py says so)."""
import json, os, re, struct, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
STATIC = re.compile(r'^(_\$E\d+|\$)')


def built(v): return os.path.exists(os.path.join(folder(v), 'obj', 'compiled.tsv'))


def folder(v): return os.path.join(ROOT, 'build', 'firstlink' if v == '1.0.0.4' else 'link-' + v)


def member(name):
    """class and member of a decorated name without the class's types: ?find@?$_Tree@KU.. is _Tree::find"""
    m = re.match(r'\?(\w+)@(?:\?\$)?(\w+)@', name)
    if m: return '%s::%s' % (m.group(2), m.group(1))
    m = re.match(r'\?(\?\w)(?:\?\$)?(\w+)@', name)
    return '%s::%s' % (m.group(2), {'?0': m.group(2), '?1': '~' + m.group(2)}.get(m.group(1), m.group(1))) if m else name


class Homes:
    def __init__(self, v, places=None):
        self.of, self.at, self.src, self.newest = {}, {}, {}, None
        p = os.path.join(folder(v), 'obj', 'compiled.tsv')
        self.time = os.stat(p).st_mtime if os.path.exists(p) else 0
        self._read(v, lambda a: a)
        if v != '1.0.0.4' and places is not None:
            own, older = self.of, Homes('1.0.0.4')
            for n, addrs in older.of.items():
                if n in own: continue
                got = {places(a) for a in addrs} - {None}
                if got: own[n] = got
                for a in got: self.at.setdefault(a, n)

    def _read(self, v, place):
        p = os.path.join(folder(v), 'obj', 'compiled.tsv')
        if not os.path.exists(p): return
        for l in open(p, encoding='latin-1'):
            if '\tlinked\t' not in l: continue
            f = l.rstrip('\n').split('\t')
            if f[5] != '.text' or STATIC.match(f[3]): continue
            a = place(int(f[0], 16))
            self.of.setdefault(f[3], set()).add(a)
            self.at[a] = f[3]
            self.src[f[3]] = f[4]

    def older(self, name):
        """whether a header of src/ or the source file that gave NAME its home is newer than the build"""
        if self.newest is None:
            src = os.path.join(ROOT, 'src')
            self.newest = max(os.stat(os.path.join(d, f)).st_mtime for d, _, fs in os.walk(src) for f in fs if f.endswith('.h'))
        p = os.path.join(ROOT, self.src.get(name, ''))
        return max(self.newest, os.stat(p).st_mtime if os.path.isfile(p) else 0) > self.time

    def wrong(self, name, target):
        """[the address NAME has or None, the name at TARGET or None] when a call of NAME is wrong where the original calls TARGET"""
        if target is None or STATIC.match(name): return None
        home, there = self.of.get(name), self.at.get(target)
        if home:
            return None if target in home else [min(home), there]
        if there and there != name and name[:1] == '?' and member(there) != member(name):
            return [None, there]
        return None


def calls(obj, secno, want, img):
    """[(offset, name, the original's target)] of the calls (REL32) in section SECNO to functions the object holds a copy of"""
    data, out = obj.secs[secno - 1][1], []
    orig = img.read(want, len(data)) or b''
    for off, si, typ in obj.secs[secno - 1][2]:
        n, val, sec, _, cls = obj.syms[si]
        if typ != 0x14 or sec <= 0 or sec == secno or cls != 2 or off + 4 > len(orig): continue
        out.append((off, n, (want + off + 4 + struct.unpack_from('<I', orig, off)[0] - struct.unpack_from('<I', data, off)[0]) & 0xffffffff))
    return out


def of_function(homes, obj, secno, want, img, full=False):
    """the calls of wrong twins of one function, as text (FULL: the decorated names)"""
    out = []
    for off, n, t in calls(obj, secno, want, img):
        w = homes.wrong(n, t)
        if not w: continue
        if not w[0] and homes.older(w[1]) and not re.match(r'\?\??\w+@\?\$(_Tree|map|set|multi|list|vector|deque|RW)', w[1]):
            sure = False        # a function of our own classes, perhaps only renamed since that build
        else: sure = True
        a, b = member(n), w[1] and member(w[1])
        if full or a == b: a, b = n, w[1]
        out.append('%s: the call at +%x is of %s%s, the original\'s of %s%08x' % (
            'twin' if sure else 'twin, or renamed since the last build', off, a, ' at %08x' % w[0] if w[0] else '', b + ' at ' if b else '', t))
    return out


def certain(found):
    """of_function's lines without those that a newer source may explain"""
    return [x for x in found if x.startswith('twin:')]


def main(argv):
    import match, versrc
    from versions import path
    v = argv[argv.index('--version') + 1] if '--version' in argv else '1.0.0.4'
    homes, img = Homes(v, versrc.Places(v)), match.Image(path(v, 'restored.exe'))
    homes.time = float('inf')           # the objects are that build's own
    whole = {f[1]: f[2] for f in (l.rstrip('\n').split('\t') for l in open(os.path.join(folder(v), 'obj', 'whole.tsv'))) if len(f) > 2}
    n = k = 0
    for r in json.load(open(os.path.join(folder(v), 'match_results.json'))):
        if r['addr'] is None or r['status'] != 'MATCH' and '-a' not in argv: continue
        bad = of_function(homes, match.read_once(r['obj']), r['sec'], r['addr'], img, '-v' in argv)
        if bad:
            n += 1; k += whole.get(r['src']) == 'whole'
            print('%08x %s (%s%s)' % (r['addr'], r['name'], r['src'], ', linked WHOLE' if whole.get(r['src']) == 'whole' else ''))
            for b in bad: print('    ' + b)
    print('%s: %d functions call the wrong twin, %d of them in objects linked whole' % (v, n, k))


if __name__ == '__main__':
    main(sys.argv[1:])
