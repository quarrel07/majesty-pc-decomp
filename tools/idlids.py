#!/usr/bin/env python3
"""The ids that Microsoft's IDL files give, as a header of C initializers.

    python3 tools/idlids.py OUT.h X.IDL [Y.IDL ...]

For every id one line `#define UUID_NAME { ... }`, under the name MIDL gives it: IID_ for an interface's `uuid(...)`, LIBID_ for a
library's, CLSID_ for a class's; and the ids the file defines itself, by DEFINE_GUID inside cpp_quote (MIDL copies those into its
header). tools/build.py compiles src/amstrmid/amstrmid.c with it (make_ids)."""
import re, sys

KINDS = {'interface': 'IID', 'dispinterface': 'DIID', 'library': 'LIBID', 'coclass': 'CLSID'}


def ids(text):
    """{name: (long, short, short, 8 bytes)}"""
    text = re.sub(r'(?m)^\s*//[^\n]*', '', text)
    out = {}
    for m in re.finditer(r'\buuid\s*\(\s*([0-9A-Fa-f-]{36})\s*\)[^{};]*?\]\s*(interface|dispinterface|library|coclass)\s+(\w+)', text):
        u = m[1].replace('-', '')
        out['%s_%s' % (KINDS[m[2]], m[3])] = [int(u[:8], 16), int(u[8:12], 16), int(u[12:16], 16)] + [int(u[i:i + 2], 16) for i in range(16, 32, 2)]
    quoted = re.sub(r'/\*.*?\*/', '', '\n'.join(re.findall(r'cpp_quote\s*\(\s*"(.*)"\s*\)', text)), flags=re.S)
    for m in re.finditer(r'DEFINE_GUID\s*\(\s*(\w+)\s*,([^)]*)\)', quoted):
        v = [int(x, 16) for x in m[2].split(',')]
        if len(v) == 11:
            out[m[1]] = v
    return out


def write(out, idls):
    found = {}
    for p in idls:
        found.update(ids(open(p, encoding='latin-1').read()))
    with open(out, 'w') as f:
        for name, v in found.items():
            f.write('#define UUID_%s {0x%x,0x%x,0x%x,{%s}}\n' % (name, *v[:3], ','.join('0x%x' % x for x in v[3:])))
    return found


if __name__ == '__main__':
    print('\n'.join(write(sys.argv[1], sys.argv[2:])))
