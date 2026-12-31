#!/usr/bin/env python3
"""Compiles RGSeditor's resources: src/rgseditor/RGSeditor.rc (dialogs, menus, keys, texts, icons, the version record) and RGSeditor.manifest.

    python3 tools/rescomp9.py            compiles both and holds them against the program; --test: the language's own rules

The scripts say what there is, where it stands and which number it has. What it says to the user is not in this repository: every text (T_...), every picture and the values of
the version record are read from the user's own program at build time into build/gen/rgseditor/rc/ (values()). tools/build9.py stops if a resource differs from the program's; nothing is copied.
Microsoft's RC.EXE has no native build here, so this is a small compiler of our own for the statements that the script uses: LANGUAGE, ICON, MENU, DIALOG, DIALOGEX, ACCELERATORS,
STRINGTABLE, DLGINIT, VERSIONINFO, #include, #define and #ifndef. The Sound Editor's script is compiled here too, for tools/rescomp.py. The numbers of the styles are those of winuser.h and commctrl.h, the ones of the commands those of MFC's afxres.h"""
import os, re, struct, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import resfile9, rescomp
SCRIPT, MANIFEST = (os.path.join(ROOT, 'src', 'rgseditor', x) for x in ('RGSeditor.rc', 'RGSeditor.manifest'))
Error = rescomp.Error
ICON, MENU, DIALOG, STRING, ACCEL, GROUP_ICON, VERSION, DLGINIT = 3, 4, 5, 6, 9, 14, 16, 240
SHOWN = 0x50000000          # WS_CHILD | WS_VISIBLE: every control has them
WINDOW = {'WS_POPUP': 0x80000000, 'WS_CHILD': 0x40000000, 'WS_VISIBLE': 0x10000000, 'WS_DISABLED': 0x8000000, 'WS_CAPTION': 0xc00000, 'WS_BORDER': 0x800000, 'WS_VSCROLL': 0x200000, 'WS_SYSMENU': 0x80000,
          'WS_GROUP': 0x20000, 'WS_TABSTOP': 0x10000}
STYLES = {      # what the low half of a style means, by the control's class
    'dialog': {'DS_MODALFRAME': 0x80, 'DS_SHELLFONT': 0x48, 'DS_SETFONT': 0x40, 'DS_CENTER': 0x800},
    'Button': {'BS_AUTORADIOBUTTON': 9, 'BS_GROUPBOX': 7, 'BS_AUTOCHECKBOX': 3, 'BS_DEFPUSHBUTTON': 1, 'BS_PUSHLIKE': 0x1000, 'BS_FLAT': 0x8000},
    'Edit': {'ES_MULTILINE': 4, 'ES_AUTOVSCROLL': 0x40, 'ES_AUTOHSCROLL': 0x80, 'ES_READONLY': 0x800, 'ES_WANTRETURN': 0x1000, 'ES_NUMBER': 0x2000},
    'Static': {'SS_ICON': 3, 'SS_RIGHT': 2, 'SS_CENTER': 1, 'SS_NOPREFIX': 0x80, 'SS_CENTERIMAGE': 0x200, 'SS_LEFTNOWORDWRAP': 0xc, 'SS_SUNKEN': 0x1000},
    'ListBox': {'LBS_NOTIFY': 1, 'LBS_SORT': 2, 'LBS_MULTIPLESEL': 8, 'LBS_USETABSTOPS': 0x80, 'LBS_NOINTEGRALHEIGHT': 0x100, 'LBS_NOSEL': 0x4000},
    'ComboBox': {'CBS_DROPDOWNLIST': 3, 'CBS_DROPDOWN': 2, 'CBS_SIMPLE': 1, 'CBS_SORT': 0x100, 'CBS_HASSTRINGS': 0x200, 'CBS_DISABLENOSCROLL': 0x800},
    'msctls_trackbar32': {'TBS_AUTOTICKS': 1, 'TBS_BOTH': 8, 'TBS_NOTICKS': 0x10},
    'SysListView32': {'LVS_REPORT': 1, 'LVS_SINGLESEL': 4, 'LVS_SHOWSELALWAYS': 8, 'LVS_ALIGNLEFT': 0x800, 'LVS_NOSORTHEADER': 0x8000}, 'msctls_progress32': {}, 'SysLink': {}}
ATOMS = {'Button': 0x80, 'Edit': 0x81, 'Static': 0x82, 'ListBox': 0x83, 'ComboBox': 0x85}
# statement: (class, the style it has of itself, it has a text)
SHORT = {'LTEXT': ('Static', 0x20000, True), 'CTEXT': ('Static', 0x20001, True), 'RTEXT': ('Static', 0x20002, True), 'ICON': ('Static', 3, True), 'PUSHBUTTON': ('Button', 0x10000, True),
         'DEFPUSHBUTTON': ('Button', 0x10001, True), 'GROUPBOX': ('Button', 7, True), 'EDITTEXT': ('Edit', 0x810000, False), 'COMBOBOX': ('ComboBox', 0, False), 'LISTBOX': ('ListBox', 0x800001, False)}
FLAGS = {'GRAYED': 1, 'INACTIVE': 2, 'CHECKED': 8}
KEYS = {'VK_BACK': 8, 'VK_INSERT': 0x2d, 'VK_DELETE': 0x2e, 'VK_F6': 0x75}
IDS = {'IDOK': 1, 'IDCANCEL': 2, 'IDC_STATIC': -1, 'CB_ADDSTRING': 0x403,
       'ID_FILE_NEW': 0xe100, 'ID_FILE_OPEN': 0xe101, 'ID_FILE_CLOSE': 0xe102, 'ID_FILE_SAVE': 0xe103, 'ID_FILE_SAVE_AS': 0xe104, 'ID_FILE_MRU_FILE1': 0xe110, 'ID_EDIT_CLEAR': 0xe120, 'ID_EDIT_COPY': 0xe122,
       'ID_EDIT_CUT': 0xe123, 'ID_EDIT_FIND': 0xe124, 'ID_EDIT_PASTE': 0xe125, 'ID_EDIT_REPLACE': 0xe129, 'ID_EDIT_SELECT_ALL': 0xe12a, 'ID_EDIT_UNDO': 0xe12b, 'ID_EDIT_REDO': 0xe12c, 'ID_APP_ABOUT': 0xe140, 'ID_APP_EXIT': 0xe141,
       'ID_NEXT_PANE': 0xe150, 'ID_PREV_PANE': 0xe151, 'ID_VIEW_TOOLBAR': 0xe800, 'ID_VIEW_STATUS_BAR': 0xe801}
EXTENDED = {'WS_EX_CLIENTEDGE': 0x200, 'WS_EX_STATICEDGE': 0x20000}
KNOWN = {**IDS, **WINDOW, **EXTENDED, **FLAGS, **KEYS, **{n: v for t in STYLES.values() for n, v in t.items()}}
u = lambda d, o, f: struct.unpack_from('<' + f, d, o)


def word_or_text(d, o):
    """(a number or a text of a template, where the next thing stands)"""
    if u(d, o, 'H')[0] == 0xffff: return u(d, o + 2, 'H')[0], o + 4
    e = o
    while d[e:e + 2] != b'\0\0': e += 2
    return d[o:e].decode('utf-16-le'), e + 2


def dialog(d):
    """a dialog's template: (it is of the second form, style, extended style, place, menu, class, caption, font, [(extended style, style, place, number, class, text)])"""
    ex = u(d, 0, 'HH') == (1, 0xffff)
    if ex: (h, x, s, n, *r), o = u(d, 4, 'IIIHhhhh'), 26
    else: (s, x, n, *r), o = u(d, 0, 'IIHhhhh'), 18
    menu, o = word_or_text(d, o); cls, o = word_or_text(d, o); cap, o = word_or_text(d, o); font = None
    if s & 0x40:
        font = list(u(d, o, 'HHBB' if ex else 'H')); o += 6 if ex else 2; face, o = word_or_text(d, o); font.insert(1, face)
    C = []
    for _ in range(n):
        o = o + 3 & ~3
        if ex: (_, cx, cs, *cr, i), o = u(d, o, 'IIIhhhhi'), o + 24
        else: (cs, cx, *cr, i), o = u(d, o, 'IIhhhhh'), o + 18
        c, o = word_or_text(d, o); t, o = word_or_text(d, o); o += 2; C.append((cx, cs, cr, i, c, t))
    return ex, s, x, r, menu, cls, cap, font, C


def menu(d):
    """[(flags, number or None for a menu, text)]"""
    o, out = 4, []
    while o < len(d):
        f = u(d, o, 'H')[0]; o += 2; i = None
        if not f & 0x10: i = u(d, o, 'H')[0]; o += 2
        e = o
        while d[e:e + 2] != b'\0\0': e += 2
        out.append((f, i, d[o:e].decode('utf-16-le'))); o = e + 2
    return out


def strings(d):
    o, out = 0, []
    while o < len(d): n = u(d, o, 'H')[0]; out.append(d[o + 2:o + 2 + 2 * n].decode('utf-16-le')); o += 2 + 2 * n
    return out


def lines(d):
    """[(control, message, bytes)] that a dialog's lists are filled with"""
    o, out = 0, []
    while u(d, o, 'H')[0]: i, m, z = u(d, o, 'HHI'); out.append((i, m, d[o + 8:o + 8 + z])); o += 8 + z
    return out


def quoted(s): return '"' + ''.join('""' if c == '"' else '\\\\' if c == '\\' else c if 32 <= ord(c) < 0xd800 else '\\x%04x' % ord(c) for c in s) + '"'
def unquoted(x):
    if x[:1] != '"': raise Error('a text expected, not %s' % x)
    return re.sub(r'""|\\\\|\\x([0-9a-f]{4})', lambda m: chr(int(m[1], 16)) if m[1] else m[0][0], x[1:-1])


def values(T, folder):
    """writes what the resources T (resfile9.tree()) say and show as the files the script reads: texts.h (T_ and the resource's number, then the text's), the icons and the version record's values"""
    os.makedirs(folder, exist_ok=True); L = ['// read from the user\'s program by tools/rescomp9.py; never committed']; have = {(t, n): d for t, n, _, d, _ in T}
    def one(name, s): L.append('#define T_%s %s' % (name, quoted(s)))
    for (t, n), d in have.items():
        if t == DIALOG:
            _, _, _, _, _, _, cap, font, C = dialog(d); one('%d_CAPTION' % n, cap); one('%d_FONT' % n, font[1])
            for k, c in enumerate([c for c in C if c[5] and not isinstance(c[5], int)], 1): one('%d_%d' % (n, k), c[5])
        elif t == MENU: [one('%d_%d' % (n, k), s) for k, s in enumerate([s for _, _, s in menu(d) if s], 1)]
        elif t == STRING: [one('%d' % (16 * n - 16 + i), s) for i, s in enumerate(strings(d)) if s]
        elif t == DLGINIT: [one('%d_LINE%d' % (n, k), b.decode('latin-1')) for k, (_, _, b) in enumerate(lines(d), 1)]
        elif t == GROUP_ICON:
            n2 = u(d, 4, 'H')[0]; head, images = d[:6], b''
            for i in range(n2):
                e = d[6 + 14 * i:20 + 14 * i]; head += e[:12] + struct.pack('<I', 6 + 16 * n2 + len(images)); images += have[ICON, u(e, 12, 'H')[0]]
            open(os.path.join(folder, 'icon%d.ico' % n), 'wb').write(head + images)
        elif t == VERSION:
            _, _, fixed, _, inside = rescomp.record(d); w = u(fixed, 8, '4H') + u(fixed, 16, '4H')
            for name, q in (('FILEVERSION', w[:4]), ('PRODUCTVERSION', w[4:])): L.append('#define V_%s %d,%d,%d,%d' % (name, q[1], q[0], q[3], q[2]))
            for _, key, v, _, _ in inside[0][4][0][4]: L.append('#define V_%s %s' % (key, quoted(v.decode('utf-16-le').rstrip('\0'))))
    if (resfile9.MANIFEST, 1) in have:
        x = have[resfile9.MANIFEST, 1].decode('utf-8')
        L += ['#define V_MANIFEST_NAME ' + quoted(re.search(r'<assemblyIdentity [^>]*?\bname="([^"]*)"', x)[1]), '#define V_MANIFEST_DESCRIPTION ' + quoted(re.search(r'<description>(.*?)</description>', x, re.S)[1])]
    open(os.path.join(folder, 'texts.h'), 'w', encoding='utf-8').write('\n'.join(L) + '\n')


WORD = re.compile(r'"(?:[^"]|"")*"|[^\s,"|]+|[,|]')
def tokens(path, folder, macros):
    """the script's words, its #include files (beside the script, by their path from src/, or in FOLDER) and #define names put in"""
    out, skip = [], []           # (skip: for each #ifndef that is open, whether its lines are left out)
    for line in open(path, encoding='utf-8').read().split('\n'):
        line = re.sub(r'^((?:[^"/]|"(?:[^"]|"")*"|/(?!/))*)//.*$', r'\1', line); m = re.match(r'\s*#\s*(\w+)\s+(\S+)\s*(.*)', line)
        if m and m[1] == 'ifndef': skip.append(m[2] in macros)
        elif re.match(r'\s*#\s*endif\b', line):
            if not skip: raise Error('#endif without #ifndef')
            skip.pop()
        elif any(skip): continue
        elif not m:
            for t in WORD.findall(line): out += WORD.findall(macros[t]) if t in macros else [t]
        elif m[1] == 'include': h = m[2].strip('"'); out += tokens(next((p for p in (os.path.join(os.path.dirname(path), h), os.path.join(ROOT, 'src', h)) if os.path.exists(p)), os.path.join(folder, h)), folder, macros)
        elif m[1] == 'define': macros[m[2]] = m[3].strip()
        elif m[1] != 'pragma': raise Error('#%s: not known here' % m[1])
    if skip: raise Error('#ifndef without #endif')
    return out


def compile_script(path, folder):
    """[(type, number, language, bytes)]"""
    t, out, at, lang = tokens(path, folder, {}), [], 0, 0x409
    def number(x):
        if x in KNOWN: return KNOWN[x]
        try: return int(x.rstrip('L'), 0)
        except ValueError: raise Error('%s: not a number and no name known here' % x)
    def take():
        nonlocal at; at += 1; return t[at - 1]
    def want(x):
        y = take()
        if y != x: raise Error('%s expected, not %s' % (x, y))
    def flags(have=0):
        """A | B | NOT C, on top of HAVE"""
        while True:
            x = take()
            if x == 'NOT': have &= ~number(take())
            else: have |= number(x)
            if at >= len(t) or t[at] != '|': return have
            want('|')
    def row(n):
        got = [number(take())]
        for _ in range(n - 1): want(','); got.append(number(take()))
        return got
    text = lambda s: s.encode('utf-16-le') + b'\0\0'
    name = lambda x: struct.pack('<HH', 0xffff, x) if isinstance(x, int) else text(x)
    pad = lambda b: b + b'\0' * (-len(b) % 4)
    def items():
        """a menu's rows; the last of each menu is marked"""
        want('BEGIN'); L = []
        while t[at] != 'END':
            what = take()
            if what == 'POPUP':
                s = unquoted(take()); f = 0x10
                while t[at] == ',': want(','); f |= number(take())
                L.append((f, text(s) + items()))
            elif what == 'MENUITEM' and t[at] == 'SEPARATOR': take(); L.append((0, struct.pack('<H', 0) + text('')))
            elif what == 'MENUITEM':
                s = unquoted(take()); want(','); i, f = number(take()), 0
                while t[at] == ',': want(','); f |= number(take())
                L.append((f, struct.pack('<H', i) + text(s)))
            else: raise Error('%s: not known in a menu' % what)
        want('END'); return b''.join(struct.pack('<H', f | 0x80 * (k == len(L) - 1)) + b for k, (f, b) in enumerate(L))
    def make_dialog(ex):
        x, y, w, h = row(4); style, exstyle, cap, font, mn = 0x80880000, 0, '', None, ''
        while t[at] != 'BEGIN':
            what = take()
            if what == 'STYLE': style = flags()
            elif what == 'EXSTYLE': exstyle = flags()
            elif what == 'CAPTION': cap = unquoted(take())
            elif what == 'MENU': mn = number(take())
            elif what == 'FONT': size = number(take()); want(','); face = unquoted(take()); font = [size, face, *(row(3) if ex and (want(',') or True) else ())]
            else: raise Error('%s: not known in a dialog' % what)
        want('BEGIN'); body, n = b'', 0
        while t[at] != 'END':
            what = take(); n += 1; cx = 0
            if what == 'CONTROL':
                s = unquoted(take()); want(','); i = number(take()); want(','); cls = unquoted(take()); want(','); cs = flags(SHOWN); want(','); r = row(4)
                if t[at] == ',': want(','); cx = flags()
            elif what in SHORT:
                cls, own, has = SHORT[what]; s, cs = '', SHOWN | own
                if has: s = take(); s = unquoted(s) if s[0] == '"' else number(s); want(',')
                i = number(take()); want(','); r = row(4)
                if t[at] == ',': want(','); cs = flags(cs)
                if t[at] == ',': want(','); cx = flags()
            else: raise Error('%s: a control not known here' % what)
            body = pad(body) if n > 1 else body; c = name(ATOMS.get(cls, cls)) + name(s) + b'\0\0'
            body += (struct.pack('<IIIhhhhi', 0, cx, cs, *r, i) if ex else struct.pack('<IIhhhhh', cs, cx, *r, i)) + c
        want('END'); f = b'' if not font else struct.pack('<HHBB', font[0], *font[2:]) + text(font[1]) if ex else struct.pack('<H', font[0]) + text(font[1])
        head = struct.pack('<HHIIIHhhhh', 1, 0xffff, 0, exstyle, style, n, x, y, w, h) if ex else struct.pack('<IIHhhhh', style, exstyle, n, x, y, w, h)
        return pad(head + (name(mn) if mn else b'\0\0') + b'\0\0' + text(cap) + f) + body
    def record(key, value, length, is_text, inside):
        b = pad(b'\0' * 6 + text(key)) + value; b = pad(b) + inside if inside else b; return struct.pack('<HHH', len(b), length, is_text) + b[6:]
    def version_body():
        want('BEGIN'); b = b''
        while t[at] != 'END':
            what, key = take(), unquoted(take()); b = pad(b)
            if what == 'BLOCK': b += record(key, b'', 0, True, version_body())
            elif what == 'VALUE':
                want(',')
                if t[at][0] == '"': v = unquoted(take()); v = text(v) if v else b''; b += record(key, v, len(v) // 2, True, b'')
                else: v = struct.pack('<2H', *row(2)); b += record(key, v, len(v), False, b'')
            else: raise Error('%s: not known in a version record' % what)
        want('END'); return b
    table = {}
    while at < len(t):
        if t[at] == 'LANGUAGE': take(); a = number(take()); want(','); lang = a | number(take()) << 10; continue
        if t[at] == 'STRINGTABLE':
            take(); want('BEGIN')
            while t[at] != 'END':
                i = number(take()); want(',')
                if i in table: raise Error('two texts with the number %d' % i)
                table[i] = unquoted(take())
            want('END'); continue
        n, what = number(take()), take()
        if what == 'ICON':
            b = open(os.path.join(folder, unquoted(take())), 'rb').read(); k = u(b, 4, 'H')[0]; group, first = b[:6], 1 + sum(r[0] == ICON for r in out)
            for i in range(k):
                size, o = u(b, 14 + 16 * i, 'II'); group += b[6 + 16 * i:10 + 16 * i] + b[o + 12:o + 16] + struct.pack('<IH', size, first + i); out.append((ICON, first + i, lang, b[o:o + size]))
            out.append((GROUP_ICON, n, lang, group))
        elif what == 'MENU': out.append((MENU, n, lang, b'\0' * 4 + items()))
        elif what in ('DIALOG', 'DIALOGEX'): out.append((DIALOG, n, lang, make_dialog(what == 'DIALOGEX')))
        elif what == 'ACCELERATORS':
            want('BEGIN'); L = []
            while t[at] != 'END':
                k = take(); k = ord(unquoted(k)) if k[0] == '"' else number(k); want(','); i, f = number(take()), 0
                while t[at] == ',': want(','); f |= {'VIRTKEY': 1, 'NOINVERT': 2, 'SHIFT': 4, 'CONTROL': 8, 'ALT': 16}[take()]
                L.append((f, k, i))
            want('END'); out.append((ACCEL, n, lang, b''.join(struct.pack('<4H', f | 0x80 * (k == len(L) - 1), c, i, 0) for k, (f, c, i) in enumerate(L))))
        elif what == 'DLGINIT':
            want('BEGIN'); b = b''
            while t[at] != 'END': i = number(take()); want(','); m = number(take()); want(','); s = unquoted(take()).encode('latin-1'); b += struct.pack('<HHI', i, m, len(s)) + s
            want('END'); out.append((DLGINIT, n, lang, b + b'\0\0'))
        elif what == 'VERSIONINFO':
            q = {}
            while t[at] != 'BEGIN': k = take(); q[k] = row(4 if k in ('FILEVERSION', 'PRODUCTVERSION') else 1)
            f, p = (struct.pack('<4H', v[1], v[0], v[3], v[2]) for v in (q['FILEVERSION'], q['PRODUCTVERSION']))
            v = struct.pack('<II', 0xfeef04bd, 0x10000) + f + p + struct.pack('<7I', *(q[k][0] for k in ('FILEFLAGSMASK', 'FILEFLAGS', 'FILEOS', 'FILETYPE', 'FILESUBTYPE')), 0, 0)
            out.append((VERSION, n, lang, record('VS_VERSION_INFO', v, len(v), False, version_body())))
        else: raise Error('%s: a kind of resource not known here' % what)
    for k in sorted({i // 16 for i in table}): out.append((STRING, k + 1, lang, b''.join(struct.pack('<H', len(s)) + s.encode('utf-16-le') for i in range(16) for s in [table.get(16 * k + i, '')])))
    return out


NAMES = {ICON: 'icons', MENU: 'menus', DIALOG: 'dialogs', STRING: 'blocks of texts', ACCEL: 'tables of keys', GROUP_ICON: 'lists of an icon\'s pictures', VERSION: 'version records', DLGINIT: 'lists\' contents', resfile9.MANIFEST: 'manifests'}
def taken(t, d):
    """how many bytes of a resource (type T, bytes D) are read from the user's program at build time: its texts, pictures and values; the rest is what the script says, and lengths and zeros"""
    size = lambda s: 2 * len(s)
    if t in (ICON, GROUP_ICON): return len(d)
    if t == DIALOG: x = dialog(d); return size(x[6]) + (size(x[7][1]) if x[7] else 0) + sum(size(c[5]) for c in x[8] if isinstance(c[5], str))
    if t == MENU: return sum(size(s) for _, _, s in menu(d))
    if t == STRING: return sum(map(size, strings(d)))
    if t == DLGINIT: return sum(len(b) for _, _, b in lines(d))
    if t == VERSION: return 16 + sum(size(v.decode('utf-16-le').rstrip('\0')) for x in rescomp.record(d)[4][0][4] for v in (y[2] for y in x[4]))
    if t == resfile9.MANIFEST: x = d.decode('utf-8'); return sum(len(m[1]) for m in (re.search(r'<assemblyIdentity [^>]*?\bname="([^"]*)"', x.split('<dependency>')[0]), re.search(r'<description>(.*?)</description>', x, re.S)) if m)
    return 0


def kinds(R):
    """for tools/account.py and account9.py: a line for each kind of the resources R ([(type, number, language, bytes, ...)])"""
    out = []
    for t in sorted({r[0] for r in R}):
        L = [r[3] for r in R if r[0] == t]; out.append('%s: %d, %s bytes, of them read from the program %s' % (NAMES.get(t, 'type %s' % t), len(L), format(sum(map(len, L)), ','), format(sum(taken(t, d) for d in L), ',')))
    return out + ['together: %d, %s bytes, of them read from the program %s' % (len(R), format(sum(len(r[3]) for r in R), ','), format(sum(taken(r[0], r[3]) for r in R), ','))]


def res(R):
    """the .res file of the resources R"""
    one = lambda t, n, l, d, f: struct.pack('<IIHHHHIHHII', len(d), 32, 0xffff, t, 0xffff, n, 0, f, l, 0, 0) + d + b'\0' * (-len(d) % 4)
    return one(0, 0, 0, b'', 0) + b''.join(one(t, n, l, d, 0x1030) for t, n, l, d in R)


def manifest(link, folder):
    """the program's manifest as mt.exe joins it from two: RGSeditor.manifest (what V_ names stand for put in) first, then what LINK wrote (LINK, in mt.exe's form) has: its dependencies, then the rest"""
    macros = {}; tokens(os.path.join(folder, 'texts.h'), folder, macros)
    own = re.sub(r'<!--.*?-->', '', open(MANIFEST, encoding='utf-8').read(), flags=re.S); own = re.sub(r'\bV_\w+', lambda m: unquoted(macros[m[0]]), own)
    flat = lambda x: re.sub(r'>\s+<', '><', x.strip()); own, link = flat(own), flat(link.decode('utf-8')); a, b = (re.fullmatch(r'(<assembly [^>]*>)(.*)(</assembly>)', x, re.S) for x in (own, link))
    if not a or not b: raise Error('a manifest without <assembly>')
    D = re.findall(r'<dependency>.*?</dependency>', b[2], re.S); rest = b[2]
    for x in D: rest = rest.replace(x, '')
    return (a[1] + a[2] + ''.join(D) + rest + a[3]).encode('utf-8')


def make(d, folder):
    """the .res of the script, for the program D; stops if it is not what D has"""
    T = resfile9.tree(d); values(T, folder); got, have = sorted(compile_script(SCRIPT, folder)), sorted(x[:4] for x in T if x[0] != resfile9.MANIFEST)
    if got != have:
        G = {x[:3]: x[3] for x in got}; H = {x[:3]: x[3] for x in have}; bad = [(k, next((i for i, (a, b) in enumerate(zip(G.get(k, b''), H.get(k, b''))) if a != b), 'the length')) for k in sorted({*G, *H}) if G.get(k) != H.get(k)]
        raise SystemExit('rescomp9: %d of %d resources of RGSeditor.rc are not the program\'s; (type, number, language), first byte: %s' % (len(bad), len(have), bad[:8]))
    return res(got)


def test():
    import tempfile
    with tempfile.TemporaryDirectory() as f:
        p = os.path.join(f, 'a.rc'); c = lambda s: (open(p, 'w').write(s), compile_script(p, f))[1]
        r = c('#define N 7\nN DIALOGEX 1, 2, 3, 4\nSTYLE WS_POPUP | DS_SETFONT\nCAPTION "a""b"  // x\nFONT 8, "F", 400, 0, 1\nBEGIN\n LTEXT "//t",IDC_STATIC,1,2,3,4,NOT WS_GROUP\n CONTROL "",5,"SysLink",WS_TABSTOP,-1,0,1,1,0x20\nEND\n')[0]
        q = dialog(r[3]); assert r[:3] == (5, 7, 0x409) and q[1] == 0x80000040 and q[6:8] == ('a"b', [8, 'F', 400, 0, 1]) and q[8] == [(0, SHOWN, [1, 2, 3, 4], -1, 0x82, '//t'), (0x20, SHOWN | 0x10000, [-1, 0, 1, 1], 5, 'SysLink', '')]
        m = c('1 MENU\nBEGIN\n POPUP "p"\n BEGIN\n MENUITEM "i", ID_FILE_NEW, GRAYED\n MENUITEM SEPARATOR\n END\nEND\n')[0]; assert menu(m[3]) == [(0x90, None, 'p'), (1, 0xe100, 'i'), (0x80, 0, '')]
        s = c('STRINGTABLE\nBEGIN\n 17, "x"\n 33, "y"\nEND\n'); assert [(x[1], strings(x[3])[1]) for x in s] == [(2, 'x'), (3, 'y')]
        assert lines(c('3 DLGINIT\nBEGIN\n 4, CB_ADDSTRING, "q\\x0000"\nEND\n')[0][3]) == [(4, 0x403, b'q\0')] and unquoted(quoted('a"\\\t\u2019')) == 'a"\\\t\u2019'
        s = c('#ifndef A\n#define A\n#define N 17\n#endif\n#ifndef A\n#define N 33\n#endif\nSTRINGTABLE\nBEGIN\n N, "x"\nEND\n'); assert [x[1] for x in s] == [2]
        for wrong in ('#ifndef A\n', '#endif\n', '1 BITMAP "x"', '1 MENU\nBEGIN\n LTEXT\nEND', 'STRINGTABLE\nBEGIN\n 1, "a"\n 1, "b"\nEND\n', '1 DIALOG 1,2,3,4\nSTYLE WS_NONE\nBEGIN\nEND\n'):
            try: c(wrong)
            except Error: continue
            raise SystemExit('rescomp9: taken though it is wrong: ' + wrong)
    print('rescomp9: the statements as they should be')


if __name__ == '__main__':
    if '--test' in sys.argv: test()
    else:
        d = open(os.path.join(ROOT, 'game', 'rgseditor', 'restored.exe'), 'rb').read(); r = make(d, os.path.join(ROOT, 'build', 'gen', 'rgseditor', 'rc')); print('rescomp9: %d resources from src/rgseditor/RGSeditor.rc, equal to the program\'s' % (len(rescomp.resources(r))))
