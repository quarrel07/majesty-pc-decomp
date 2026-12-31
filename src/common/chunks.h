// The entries of the chunk reader's two tables (0053ecc0, 0053eeb0): a chunk's tag, the function that reads it, its two
// handlers. An entry with tag 0 ends a table; -1 leaves what an earlier table said for the same tag.
#ifndef CHUNKS_H
#define CHUNKS_H

struct ChunkEntry {
    int tag;
    void *read;
    void *handler[2];
};

struct ChunkListEntry {
    int tag;
    void *read;
    void *handler[2];
    int m_10;
};

#endif
