#!/usr/bin/env python3
"""Rogue Wave Tools.h++ 7's headers in the older form that the game was built with, made from the copy that came with Sun WorkShop 6 update 2.

    python3 tools/rw7/adjust.py FOLDER          FOLDER holds that copy's rw/; writes build/rw7/rw and names it in build/rw7.path
    python3 tools/rw7/adjust.py --dll FOLDER    the edition of the two DLLs in src/tls instead; writes build/tls-inputs/rw
    python3 tools/rw7/adjust.py --make [--dll] OLD NEW    writes the recipe from the two folders (for whoever changes the headers further)
    python3 tools/rw7/adjust.py --test

adjust.json and adjust-dll.json hold none of the library's text. For each of the changed files: its SHA-256 before and after, which lines stay (by their numbers), and how a new
line is put together from words of the file itself: {n} is the n-th different word of the file as it is. Words that the file does not have are ours."""
import difflib, hashlib, json, os, re, shutil, sys, tempfile

HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.dirname(os.path.dirname(HERE)); RECIPE = [os.path.join(HERE, 'adjust%s.json' % x) for x in ('', '-dll')]
WORD = re.compile(r'[A-Za-z_]\w*')
sha = lambda s: hashlib.sha256(s.encode('latin-1')).hexdigest()
read = lambda p: open(p, encoding='latin-1', newline='').read()


def words(text):
    return list(dict.fromkeys(WORD.findall(text)))


def make(old, new):
    """the recipe of one file: [[first line, last line] or 'a new line', ...]"""
    A, B = old.split('\n'), new.split('\n'); W = {w: i for i, w in enumerate(words(old))}; out = []
    for t, i, j, k, l in difflib.SequenceMatcher(None, A, B, autojunk=False).get_opcodes():
        if t == 'equal': out.append([i, j]); continue
        for x in B[k:l]: out.append(WORD.sub(lambda m: '{%d}' % W[m.group(0)] if m.group(0) in W else m.group(0), x.replace('{', '{{')))
    return {'was': sha(old), 'is': sha(new), 'lines': out}


def apply(old, r, name):
    if sha(old) != r['was']: raise SystemExit('rw7: rw/%s is not the one of Sun WorkShop 6 update 2 that the changes are for' % name)
    A, W, out = old.split('\n'), words(old), []
    for x in r['lines']:
        if isinstance(x, list): out += A[x[0]:x[1]]
        else: out.append(re.sub(r'\{\{|\{(\d+)\}', lambda m: W[int(m.group(1))] if m.group(1) else '{', x))
    new = '\n'.join(out)
    if sha(new) != r['is']: raise SystemExit('rw7: rw/%s did not come out right' % name)
    return new


def main(argv):
    if argv == ['--test']:
        old = 'class Pear {\n  int core;\n  void eat(int n);\n};\n// {5} end\n'; new = 'class Pear {\n  void eat(int core) { if (core) {5}; }\n  Seed core;\n};\n// {5} end\n'
        r = json.loads(json.dumps(make(old, new))); ok = [apply(old, r, 'x') == new, 'core' not in json.dumps(r) and 'Seed' in json.dumps(r)]
        try: apply(old + ' ', r, 'x'); ok.append(False)
        except SystemExit: ok.append(True)
        print('rw7: %d of 3 cases right' % sum(ok)); return 0 if all(ok) else 1
    dll = '--dll' in argv; argv = [a for a in argv if a != '--dll']
    if len(argv) == 3 and argv[0] == '--make':
        out = {}
        for d, _, L in sorted(os.walk(argv[2])):
            for f in sorted(L):
                n = os.path.relpath(os.path.join(d, f), argv[2]); p = os.path.join(argv[1], n)
                if os.path.exists(p) and read(p) != read(os.path.join(d, f)): out[n] = make(read(p), read(os.path.join(d, f)))
        open(RECIPE[dll], 'w').write('{\n' + ',\n'.join('"%s": %s' % (n, json.dumps(r).replace('], [', '],\n[')) for n, r in out.items()) + '\n}\n')
        print('rw7: %d files: %s' % (len(out), ' '.join(out))); return 0
    if len(argv) != 1 or argv[0].startswith('-'): sys.exit(__doc__)
    src = argv[0] if os.path.isfile(os.path.join(argv[0], 'compiler.h')) else os.path.join(argv[0], 'rw')
    if not os.path.isfile(os.path.join(src, 'compiler.h')): sys.exit('rw7: no rw/compiler.h in ' + argv[0])
    R = json.load(open(RECIPE[dll])); new = {n: apply(read(os.path.join(src, n)), r, n) for n, r in R.items()}
    dst = os.path.join(ROOT, 'build', 'tls-inputs' if dll else 'rw7')
    if os.path.lexists(os.path.join(dst, 'rw')): sys.exit('rw7: %s/rw is there already' % dst)
    os.makedirs(dst, exist_ok=True); t = tempfile.mkdtemp(prefix='rw7-', dir=os.path.dirname(dst))
    shutil.copytree(src, os.path.join(t, 'rw'), copy_function=shutil.copyfile)
    for n, s in new.items(): open(os.path.join(t, 'rw', n), 'w', encoding='latin-1', newline='').write(s)
    os.rename(os.path.join(t, 'rw'), os.path.join(dst, 'rw')); os.rmdir(t)
    if not dll: open(os.path.join(ROOT, 'build', 'rw7.path'), 'w').write(dst + '\n')
    print('rw7: %d files changed, in %s' % (len(new), dst)); return 0


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))
