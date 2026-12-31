"""Reads the tables of a Windows Installer database (.msi) from the streams 7zz takes out of it (named !File, !Component
...): what file of a disc's cabinets goes where. Only reads; no installer runs."""
import os
import struct


class Tables:
    def __init__(self, folder):
        self.folder = folder
        pool, data = self._stream('_StringPool'), self._stream('_StringData')
        head = struct.unpack_from('<I', pool, 0)[0]
        self.ref = 3 if head & 0x80000000 else 2                 # bytes of a string's number
        self.strings, at, k = [''], 0, 4
        while k < len(pool):
            n, refs = struct.unpack_from('<HH', pool, k)
            k += 4
            if n == 0 and refs:                                  # a long string: its length follows
                n = struct.unpack_from('<I', pool, k)[0]
                k += 4
            self.strings.append(data[at:at + n].decode('cp1252', 'replace'))
            at += n
        self.columns = {}
        for table, number, name, kind in self._rows('_Columns', [0xd00, 2, 0xd00, 2]):
            self.columns.setdefault(table, []).append((number, name, kind))

    def _stream(self, name):
        with open(os.path.join(self.folder, '!' + name), 'rb') as f:
            return f.read()

    def _rows(self, table, kinds):
        """A table is stored column by column"""
        data = self._stream(table)
        widths = [self.ref if k & 0x800 else 4 if k & 0xff == 4 else 2 for k in kinds]
        n = len(data) // sum(widths)
        if n * sum(widths) != len(data):
            raise ValueError(f'{table}: {len(data)} bytes are not whole rows of {sum(widths)}')
        cols, at = [], 0
        for k, w in zip(kinds, widths):
            vals = [int.from_bytes(data[at + w * i:at + w * i + w], 'little') for i in range(n)]
            at += w * n
            cols.append([self.strings[v] for v in vals] if k & 0x800 else [v - (1 << 8 * w - 1) if v else None for v in vals])
        return list(zip(*cols))

    def rows(self, table):
        """[{column: value}]"""
        cols = sorted(self.columns[table])
        return [dict(zip([c[1] for c in cols], r)) for r in self._rows(table, [c[2] for c in cols])]

    def files(self):
        """{file id: (path below the installer's root folders, size, version, sequence)}"""
        parent = {r['Directory']: (r['Directory_Parent'], r['DefaultDir']) for r in self.rows('Directory')}

        def path(d):
            out = []
            while d in parent:
                up, name = parent[d]
                name = name.split(':')[0].split('|')[-1]
                if name != '.':
                    out.insert(0, name)
                if not up or up == d:
                    break
                d = up
            return '/'.join(out)
        where = {r['Component']: r['Directory_'] for r in self.rows('Component')}
        return {r['File']: (path(where[r['Component_']]) + '/' + r['FileName'].split('|')[-1], r['FileSize'], r['Version'],
                            r['Sequence']) for r in self.rows('File')}


def added_files(folder):
    """{file id: long file name} of the File rows that a transform (one of a service pack's RTM.n storages, taken out by 7zz -tCompound) adds.
    A new row stands as: a mask of 2 bytes (bit 0: new, high byte: how many columns), then the columns, each string as its number"""
    def stream(name):
        with open(os.path.join(folder, '!' + name), 'rb') as f:
            return f.read()
    pool, data = stream('_StringPool'), stream('_StringData')
    ref, strings, at, k = 3 if struct.unpack_from('<I', pool, 0)[0] & 0x80000000 else 2, [''], 0, 4
    while k < len(pool):
        n, refs = struct.unpack_from('<HH', pool, k)
        k += 4
        if n == 0 and refs:
            n = struct.unpack_from('<I', pool, k)[0]
            k += 4
        strings.append(data[at:at + n].decode('cp1252', 'replace'))
        at += n
    rows, out = stream('File'), {}
    for o in range(len(rows) - 2 - 3 * ref):
        mask = struct.unpack_from('<H', rows, o)[0]
        if mask & 1 and mask >> 8 == 8:
            key, _, name = (int.from_bytes(rows[o + 2 + ref * j:o + 2 + ref * j + ref], 'little') for j in range(3))
            if key < len(strings) and name < len(strings) and '|' in strings[name] or name < len(strings) and '.' in strings[name] and key < len(strings) and '_' in strings[key]:
                out[strings[key]] = strings[name].split('|')[-1]
    return out
