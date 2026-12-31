#!/usr/bin/env python3
"""The programs, from config/versions.tsv: versions() -> {version: {'product', 'name', 'source', 'compiler',
'files': {kind: (sha256, size)}}}, and path(version, kind) -> game/<version>/<kind>."""
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def versions(table='versions.tsv'):
    out = {}
    for line in open(os.path.join(ROOT, 'config', table), encoding='utf-8'):
        if not line.strip() or line.startswith('#'):
            continue
        v, product, name, source, compiler, kind, sha, size = line.rstrip('\n').split('\t')
        r = out.setdefault(v, {'product': product, 'name': name, 'source': source, 'compiler': compiler, 'files': {}})
        r['files'][kind] = (sha, int(size))
    return out


def path(version, kind):
    return os.path.join(ROOT, 'game', version, kind)
