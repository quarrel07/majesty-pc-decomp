// CL_FLAGS: /O2 /GX /Ob2 /YX+
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0055ae20 ??1Class_88@@QAE@XZ
// AT 0x0055ad20 ??0Class_88@@QAE@UPair_423930@@@Z
// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
// AT 0x004d24a0 ??0Bits_004d24a0@@QAE@HH@Z
// AT 0x004d24e0 ??1Bits_004d24a0@@QAE@XZ
// Object obj394 of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

class Class_5e592c {
public:
    void FUN_005e592c(void *buf, int n);
    void FUN_005e59b4(void *buf, int n);
};
class Class_Stream_004c0dc0 {
public:
    Class_5e592c *m_00;
    int FUN_004c0d80();
    int FUN_004c0630();
};
#if VERSION >= V1_0_0_26
// From 1.0.0.26 on the archive reads and writes its values itself.
class Class_004c0d80 {
public:
    int FUN_004c0e00(int *p);
    int FUN_v26_004cdc60(short *p);
};
class Class_004c0630 {
public:
    int FUN_004c0750(int v);
    int FUN_004c07f0(short v);
};
#endif
extern "C" void __cdecl FUN_004f5f50(const char *msg);

// The header of a chunk in a data file (vtable 0x615ad0, in the type information as BLKHeader).
class BLKHeader {
public:
#if VERSION <= 8
    BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size);
#endif
#if VERSION > 8
    BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size);
#else
    BLKHeader(unsigned tag, Class_Stream_004c0dc0 *s) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
#endif
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_Stream_004c0dc0 *m_18;
    int m_1c;
};

extern "C" int __cdecl FUN_004bb4c0(int out, const char *fmt, ...);

// The chunk header with its inline constructor (vtable 0x6147a8).
class BLKHeaderEx : public BLKHeader {
public:
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
#if VERSION > 8
    BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count);
#else
    BLKHeaderEx(unsigned tag, Class_Stream_004c0dc0 *s, int version) : BLKHeader(tag, s)
    {
        m_24 = 0;
        m_0c = 0x10;
        m_20 = version;
    }
#endif
    int FUN_004c03f0();
    int FUN_004c04e0();
    int m_20;
    int m_24;
};

// Width and height of the grid (another object file holds its constructor).
#if VERSION > 8
#define Pair_423930 Point2           // (one type in the program: its first constructor is 0042bd10)
#endif
struct Pair_423930 {
    Pair_423930() {}
    Pair_423930(const Pair_423930 &o) : m_00(o.m_00), m_04(o.m_04) {}
    Pair_423930(int w, int h) : m_00(w), m_04(h) {}
    int FUN_005fa7a0(Class_Stream_004c0dc0 *s);
#if VERSION >= V1_0_0_26
    int FUN_v26_00618b00(Class_Stream_004c0dc0 *s);
#endif
    int FUN_005fa760(Class_Stream_004c0dc0 *s);
#if VERSION >= V1_0_0_26
    int FUN_v26_00618ad0(Class_Stream_004c0dc0 *s);
#endif
    int m_00;
    int m_04;
};

// A grid of bits (another object file holds its constructor, destructor and loader).
#if VERSION > 8
#define Bits_004d24a0 BitGrid       // (its name in BitGrid.cpp: the two files share an inline function)
#endif
class Bits_004d24a0 {
public:
    Bits_004d24a0(int w, int h);
    ~Bits_004d24a0();
    void FUN_004d2520(Class_Stream_004c0dc0 *s);
    void FUN_004d2500();
    void FUN_004d2580(Class_Stream_004c0dc0 *s);
#if VERSION <= 8
    void Set(int x, int y) { m_14[x / 8 + m_08 * y] |= 1 << (x % 8); }
#endif
#if VERSION > 8
    bool Get(int x, int y) { unsigned char *p = &m_14[x / 8 + m_08 * y]; return (*p & (1 << (x % 8))) != 0; }
#else
    bool Get(int x, int y) const { unsigned char *p = &m_14[x / 8 + m_08 * y]; return (*p & (1 << (x % 8))) != 0; }
#endif
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    unsigned char *m_14;
};

// The archive the game saves to and loads from (another object file).
class Class_0057c720 {
public:
#if VERSION > 7
    void FUN_v1512_00512ca0(int v);
    void FUN_v1512_00513250(const void *p);
#endif
    int FUN_0057c870();
    void FUN_0057c720(void *p);
    void FUN_0057c7b0(void *p);
};

// The game world's lookup of an object by id (another object file).
class World_00540ce0 {
public:
    int FUN_00540ce0(int id);
};

// The pathgrid (0x50 bytes); its constructor and destructor are in another object file.
class Class_88 {
public:
    Class_88(Pair_423930 p);
    ~Class_88();
    int *FUN_0055ab70(int x, int y);
    int FUN_00563df0(World_00540ce0 *w, Class_Stream_004c0dc0 *s);
    int FUN_00563f90(void *a, Class_Stream_004c0dc0 *s);
    void FUN_005644b0(int out);
    void FUN_00564350(World_00540ce0 *w, Class_0057c720 *ar);
    int *FUN_0055abb0(int x, int y);
    char pad[VERSION > 8 ? 0x50 : 0x48];
    int m_48;
    int m_4c;
};

struct Class_Tag_005642b0 {
    int m_00;
    Class_Stream_004c0dc0 *m_04;
    unsigned *m_08;
};

struct Class_Root_005642b0 {
    char pad[VERSION > 8 ? 0x90 : 0x88];
    Class_88 *m_88;
};

// FUNCTION 0x00563dd0
int __stdcall FUN_00563dd0(int unused, Class_Stream_004c0dc0 *s)
{
    FUN_004f5f50("Can't read Version 1 Pathgrid");
    return s->FUN_004c0d80();
}

#if VERSION > 8
// (how many of a cell's eight links are used)
#define COUNT(n, links) for (n = 0; n < 8; n++) if (links[n] == 0) break;
// FUNCTION 0x00564350
void Class_88::FUN_00564350(World_00540ce0 *w, Class_0057c720 *ar)
{
    ar->FUN_v1512_00512ca0(m_48);
    ar->FUN_v1512_00512ca0(m_4c);
    for (int y = 0; y < m_4c; y++) {
        for (int x = 0; x < m_48; x++) {
            int *p = FUN_0055ab70(x, y);
            if (p != 0) {
#if VERSION > 8
                int n;
                COUNT(n, p)
#else
                int n = CountLinks(p);
#endif
                ar->FUN_v1512_00512ca0(n);
#if VERSION > 8
                for (int i = 0; i < n; i++)
                    ar->FUN_v1512_00512ca0(*(int *)(p[i] + 0x70));
#else
                for (int i = 0; i < n; i++, p++)
                    ar->FUN_v1512_00512ca0(*(int *)(*p + 0x60));
#endif
            }
        }
    }
}
#endif

#if VERSION > 8
// FUNCTION 0x005644b0
void Class_88::FUN_005644b0(int out)
{
    FUN_004bb4c0(out, "\r\nPath Grid (%d,%d)", m_48, m_4c);
    for (int y = 0; y < m_4c; y++) {
        for (int x = 0; x < m_48; x++) {
            int *p = FUN_0055ab70(x, y);
            if (p != 0) {
                int n;
#if VERSION > 8
                for (n = 0; n < 8; n++) {
                    if (p[n] == 0)
#else
                int *q = p;
                for (n = 0; n < 8; n++, q++) {
                    if (*q == 0)
#endif
                        break;
                }
                if (n != 0) {
                    FUN_004bb4c0(out, "\r\n (%d,%d):", x, y);
#if VERSION > 8
                    for (int i = 0; i < n; i++)
                        FUN_004bb4c0(out, " %d", *(int *)(p[i] + 0x70));
#else
                    while (n > 0) {
                        FUN_004bb4c0(out, " %d", *(int *)(*p + 0x60));
                        p++;
                        n--;
                    }
#endif
                }
            }
        }
    }
}
#endif

struct Obj_00564170 {
    int m_00;
    Class_Stream_004c0dc0 *m_04;
    char pad[0x20];
    int m_28;
    char pad2[8];
    World_00540ce0 *m_34;
};

// FUNCTION 0x00563df0
int Class_88::FUN_00563df0(World_00540ce0 *w, Class_Stream_004c0dc0 *s)
{
    Bits_004d24a0 bits(m_48, m_4c);
    bits.FUN_004d2520(s);
    for (int y = 0; y < m_4c; y++) {
        if (s->FUN_004c0d80() != 0)
            break;
        for (int x = 0; x < m_48; x++) {
            if (s->FUN_004c0d80() != 0)
                break;
            if (bits.Get(x, y)) {
                unsigned short cnt;
#if VERSION >= V1_0_0_26
                ((Class_004c0d80 *)s)->FUN_v26_004cdc60((short *)&cnt);
#else
                Class_5e592c *in = s->m_00;
                in->FUN_005e592c(&cnt, 2);
#endif
                int *p = FUN_0055abb0(x, y);
                if (p != 0) {
                    for (int i = 0; i < cnt; i++) {
                        if (s->FUN_004c0d80() != 0)
                            break;
                        int id;
#if VERSION >= V1_0_0_26
                        ((Class_004c0d80 *)s)->FUN_004c0e00(&id);
#else
                        Class_5e592c *in2 = s->m_00;
                        in2->FUN_005e592c(&id, 4);
#endif
                        int o = w->FUN_00540ce0(id);
#if VERSION >= V1_0_0_26
                        if (o == 0)
                            continue;
#endif
                        int j = 0;
#if VERSION > 8
                        for (; j < 8; j++) {
                            if (p[j] == 0) {
#else
                        int *q = p;
                        for (; j < 8; j++, q++) {
                            if (*q == 0) {
#endif
                                p[j] = o;
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
    return s->FUN_004c0d80();
}

// The number of used entries in a node's list of eight links.
#if VERSION > 8
#define IdRec Obj_00477450          // (one name for the type in all the files)
struct IdRec { char m_00[0x70]; int m_60; int Id() const { return m_60; } };
#else
struct IdRec { char m_00[0x60]; int m_60; int Id() const { return m_60; } };
#endif
#if VERSION <= 8
inline int CountLinks(int *links)
{
    int n = 0;
    int *p = links;
    for (; n < 8; n++, p++) {
        if (*p == 0)
            break;
    }
    return n;
}
#endif

// FUNCTION 0x00563f90
int Class_88::FUN_00563f90(void *a, Class_Stream_004c0dc0 *s)
{
    Bits_004d24a0 bits(m_48, m_4c);
    bits.FUN_004d2500();
    int y;
    for (y = 0; y < m_4c; y++) {
        for (int x = 0; x < m_48; x++) {
            int *p = FUN_0055ab70(x, y);
            if (p != 0) {
                int n;
#if VERSION > 8
                for (n = 0; n < 8; n++) {
                    if (p[n] == 0)
#else
                for (n = 0; n < 8; n++, p++) {
                    if (*p == 0)
#endif
                        break;
                }
                if (n != 0)
#if VERSION > 8
                    bits.m_14[x / 8 + bits.m_08 * y] |= 1 << (x % 8);
#else
                    bits.Set(x, y);
#endif
            }
        }
    }
    bits.FUN_004d2580(s);
    for (y = 0; y < m_4c; y++) {
        if (s->FUN_004c0630() != 0)
            break;
        for (int x = 0; x < m_48; x++) {
            if (s->FUN_004c0630() != 0)
                break;
            int *p = FUN_0055ab70(x, y);
            if (p != 0) {
#if VERSION > 8
                int any;
                COUNT(any, p)
                if (any != 0) {
                    int cnt;
                    COUNT(cnt, p)
#else
                if (CountLinks(p) != 0) {
#endif
#if VERSION >= V1_0_0_26
#if VERSION <= 8
                    int cnt = CountLinks(p);
#endif
                    ((Class_004c0630 *)s)->FUN_004c07f0(cnt);
#else
                    int cnt = CountLinks(p);
                    Class_5e592c *out = s->m_00;
                    out->FUN_005e59b4(&cnt, 2);
#endif
#if VERSION > 8
                    for (int i = 0; i < (unsigned short)cnt; i++) {
#else
                    for (int i = 0; i < (unsigned short)cnt; i++, p++) {
#endif
                        if (s->FUN_004c0630() != 0)
                            break;
#if VERSION >= V1_0_0_26
#if VERSION > 8
                        IdRec *rec = (IdRec *)p[i];
#else
                        IdRec *rec = (IdRec *)*p;
#endif
                        ((Class_004c0630 *)s)->FUN_004c0750(rec->Id());
#else
                        int u = *p;
                        out = s->m_00;
                        int id = *(int *)(u + 0x60);
                        out->FUN_005e59b4(&id, 4);
#endif
                    }
                }
            }
        }
    }
    return s->FUN_004c0630();
}

// FUNCTION 0x00564170
int __cdecl FUN_00564170(Obj_00564170 *o)
{
    Class_88 *g = 0;
    int r = 0;
    Class_Stream_004c0dc0 *st = o->m_04;
    if (o->m_28 == 1) {
        if (o->m_34 != 0) {
            Pair_423930 d;
#if VERSION >= V1_0_0_26
            int ok = d.FUN_v26_00618ad0(st);
#else
            int ok = d.FUN_005fa760(st);
#endif
            g = new Class_88(d);
            r = ok;
            if (ok == 0) {
                FUN_004f5f50("Can't read Version 1 Pathgrid");
                r = st->FUN_004c0d80();
            }
            if (g != 0)
                delete g;
        }
    } else if (o->m_28 == 2) {
        World_00540ce0 *p = o->m_34;
        if (p != 0) {
            Pair_423930 d;
#if VERSION >= V1_0_0_26
            r = d.FUN_v26_00618ad0(st);
#else
            r = d.FUN_005fa760(st);
#endif
            g = new Class_88(d);
            if (r == 0)
                r = g->FUN_00563df0(p, st);
            if (g != 0)
                delete g;
        }
    }
    return r;
}

// FUNCTION 0x005642b0
int __cdecl FUN_005642b0(Class_Tag_005642b0 *a, Class_Root_005642b0 *b)
{
    int r = 0;
    Class_Stream_004c0dc0 *st = a->m_04;
    if (b != 0) {
#if VERSION > 8
        BLKHeaderEx hdr(st, *a->m_08, 0, 0, 0);
        hdr.m_20 = 2;
#else
        BLKHeaderEx hdr(*a->m_08, st, 2);
#endif
        Class_88 *g = b->m_88;
        r = hdr.FUN_004c03f0();
        if (r == 0) {
            Pair_423930 d(g->m_48, g->m_4c);
#if VERSION >= V1_0_0_26
            r = d.FUN_v26_00618b00(st);
#else
            r = d.FUN_005fa7a0(st);
#endif
            if (r == 0) {
                r = g->FUN_00563f90(b, st);
                if (r == 0)
                    r = hdr.FUN_004c04e0();
            }
        }
    }
    return r;
}

#if VERSION <= 7
// FUNCTION 0x00564350
void Class_88::FUN_00564350(World_00540ce0 *w, Class_0057c720 *ar)
{
    int y;
    int id;
    int v;
    int n2;
    int n;
    ar->FUN_0057c720(&m_48);
    ar->FUN_0057c720(&m_4c);
    for (y = 0; y < m_4c; y++) {
        for (int x = 0; x < m_48; x++) {
            if (ar->FUN_0057c870() == 0) {
                int *p = FUN_0055ab70(x, y);
                if (p != 0) {
                    n = CountLinks(p);
                    ar->FUN_0057c720(&n);
                    int *q = p;
                    for (int i = 0; i < n; i++, q++) {
                        v = *(int *)(*q + 0x60);
                        ar->FUN_0057c7b0(&v);
                    }
                }
            } else {
                ar->FUN_0057c720(&n2);
                if (n2 > 0) {
                    int *p = FUN_0055abb0(x, y);
                    if (p != 0) {
                        for (int i = 0; i < n2; i++) {
                            ar->FUN_0057c7b0(&id);
                            int o = w->FUN_00540ce0(id);
                            int j = 0;
                            int *q = p;
                            for (; j < 8; j++, q++) {
                                if (*q == 0) {
                                    p[j] = o;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#elif VERSION == 8
// FUNCTION 0x00564350
void Class_88::FUN_00564350(World_00540ce0 *w, Class_0057c720 *ar)
{
    ar->FUN_v1512_00512ca0(m_48);
    ar->FUN_v1512_00512ca0(m_4c);
    for (int y = 0; y < m_4c; y++) {
        for (int x = 0; x < m_48; x++) {
            int *p = FUN_0055ab70(x, y);
            if (p != 0) {
#if VERSION > 8
                int n;
                COUNT(n, p)
#else
                int n = CountLinks(p);
#endif
                ar->FUN_v1512_00512ca0(n);
#if VERSION > 8
                for (int i = 0; i < n; i++)
                    ar->FUN_v1512_00512ca0(*(int *)(p[i] + 0x70));
#else
                for (int i = 0; i < n; i++, p++)
                    ar->FUN_v1512_00512ca0(*(int *)(*p + 0x60));
#endif
            }
        }
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x005644b0
void Class_88::FUN_005644b0(int out)
{
    FUN_004bb4c0(out, "\r\nPath Grid (%d,%d)", m_48, m_4c);
    for (int y = 0; y < m_4c; y++) {
        for (int x = 0; x < m_48; x++) {
            int *p = FUN_0055ab70(x, y);
            if (p != 0) {
                int n;
#if VERSION > 8
                for (n = 0; n < 8; n++) {
                    if (p[n] == 0)
#else
                int *q = p;
                for (n = 0; n < 8; n++, q++) {
                    if (*q == 0)
#endif
                        break;
                }
                if (n != 0) {
                    FUN_004bb4c0(out, "\r\n (%d,%d):", x, y);
#if VERSION > 8
                    for (int i = 0; i < n; i++)
                        FUN_004bb4c0(out, " %d", *(int *)(p[i] + 0x70));
#else
                    while (n > 0) {
                        FUN_004bb4c0(out, " %d", *(int *)(*p + 0x60));
                        p++;
                        n--;
                    }
#endif
                }
            }
        }
    }
}
#endif

#if VERSION > 8
// Read here, behind the function that calls them: it is compiled last then, as in the program.
inline BLKHeaderEx::BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count) : BLKHeader(s, tag, size)
{
    m_20 = version;
    m_24 = count;
    m_0c = 0x10;
}
inline BLKHeader::BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size) : m_18(s)
{
    m_1c = 0;
    m_04 = tag;
    m_08 = size;
    m_0c = 8;
    m_14 = 0;
}
#endif
