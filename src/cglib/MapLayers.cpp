// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj293 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00429150 ??1Polygon_00523d80@@QAE@XZ
// AT 0x005233e0 ??0Layer_005233e0@@QAE@XZ
// AT 0x005233f0 ??1Layer_005233e0@@QAE@XZ
// AT 0x0050c500 ??0Class_0050c470@@QAE@HHHHH@Z
// AT 0x0050c560 ??0Class_0050c470@@QAE@ABU0@@Z
// AT 0x00523e00 ??4Polygon_00523d80@@QAEAAV0@ABV0@@Z
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT v26 0x005398f0 ??4TagList_v26_00539880@@QAEAAV0@ABV0@@Z
#include "common/version.h"
#if VERSION <= 8             // (2018: the copy LINK keeps is an earlier object's)
// INLINE 0x00505b90 ??0Polygon_00523d80@@QAE@XZ
#endif
#if VERSION > 7
#include <comdef.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <stddef.h>
#include "rw/tvordvec.h"
#if VERSION > 8
#if PROGRAM_OF_9 == 1
#define POLYGON_LATE
#endif
#endif
#include "common/polygon.h"
#if VERSION >= V1_0_0_26
#if VERSION > 8
#include "cglib/taglist_v1522.h"
// The number of tags, read as the first of two words. FITTED: a getter with these bytes under the list's own name has no free place; this is 016's.
#if PROGRAM_OF_9 == 1   // (there a copy of its own, so it has another name)
#define Pair_0043f3e0 Pair_v901_0046ea40
#endif
struct Pair_0043f3e0 {
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport)       // (FITTED: the editor has no place for a copy)
#endif
    int First() const;
    int m_00;
    int m_04;
};
#define TAGS_COUNT(l) ((const Pair_0043f3e0 &)(l)).First()
#else
#include "cglib/taglist.h"
#endif
#endif

extern "C" void __stdcall FUN_004d2e70(void *p, int size, int fill);
extern "C" void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned size);

#if VERSION >= V1_0_0_26
const int CELLS_00504b40 = 2;       // the third one's place holds the marks
#else
const int CELLS_00504b40 = 3;
#endif

// A 16-byte block of the map object.
struct Blob_004d2e70 {
    int m_00, m_04, m_08, m_0c;
};

// 20-byte object made on demand (its other functions: 0050c470, 0050c560).
struct Class_0050c470 {
    Class_0050c470(const Class_0050c470 &o);
    Class_0050c470(int a, int b, int c, int d, int e);
    void FUN_0050c5a0(int a, int b, int c, int d, int e);
    void FUN_0050c470(Stream_004c0630 *s);
    void FUN_0050c4c0(Stream_004c0630 *s);
#if VERSION > 8
    Class_0050c470();
#else
    Class_0050c470() { m_00 = 0; m_04 = 0; m_08 = 0; m_0c = 0; m_10 = 0; }
#endif
    int m_00, m_04, m_08, m_0c, m_10;
};

// A stream with an error state, for reading and writing (its functions are in another object).
class Stream_004c0630 {
public:
    int FUN_004c0630();
    int FUN_004c08f0(void *buf, int n);
    int FUN_004c0d80();
    int FUN_004c0dc0(void *buf, int n);
};

// File header read by the loaders below.
struct Header_00504f00 {
    short m_00, m_02, m_04, m_06;
    unsigned int m_08, m_0c;
};

// Header with a layer count and a flag word.
struct Header_005052c0 : Header_00504f00 {
    short m_10, m_12;
};

#if VERSION >= V1_0_0_26
// Header with the marks' flags (file version 5).
struct Header_v26_00517bb0 : Header_005052c0 {
    unsigned int m_14;
};

#endif
#if VERSION > 8
struct Short4_v1522 {
    short m_00, m_02, m_04, m_06;
};

#endif
// 8-byte cell.
#if VERSION > 8
#define Bit(v, n) ((bool)((unsigned)(v) >> (n) & 1))      // no copy of it stands in the program of 2018
#else
inline bool Bit(unsigned v, int n) { return v >> n & 1; }
#endif


class Layer_005233e0 {
public:
    Layer_005233e0();
    ~Layer_005233e0();
#if VERSION > 8
    Polygon_00523d80 *At(int i);
#endif
    int m_00;
    Polygon_00523d80 *m_04;
    Layer_005233e0 &FUN_00523410(const Layer_005233e0 &o, int w, int h);
    void FUN_005234f0(Stream_004c0630 *s, int w, int h);
    char FUN_005235a0(Stream_004c0630 *s, int w, int h);
    void FUN_005235f0(Stream_004c0630 *s, int w, int h);
    int FUN_00523690(int a, int b, int c);
    char FUN_005236d0(int a, int w, int h);
    char FUN_005237d0(int a, int b, int w, int h);
    char FUN_00523850(int a, int b, int w, int h);
    char FUN_005239c0(int a, int w, int h);
    char FUN_00523af0(int a, int w, int h);
    void FUN_00523c10(int a, int b, int w, int h);
};

#if !AUTOMENU && !SOUNDEDIT       // (inline functions of the font class in src/cglib/CYFontImage.cpp: AutoMenu's linker shows it)
// Class of the vtable at 0061b330 (its other functions are in the neighbor object).
class Class_00504b10 {
public:
    virtual int FUN_00504b10();
    virtual int FUN_00504b20();
    virtual int FUN_00504b30();
    int m_04[8];
    int m_24, m_28;
};
#endif

class Class_00504b40 {
public:
    Class_00504b40();
    ~Class_00504b40();
    Class_00504b40 &operator=(const Class_00504b40 &o);
    Polygon_00523d80 *FUN_00504e50(int x, int y);
    Polygon_00523d80 *FUN_00504e90(int x, int y, int layer);
    Polygon_00523d80 *FUN_00504ee0(int x);
    void FUN_00505510(int a);
    bool FUN_00504f00(Stream_004c0630 *s, Header_00504f00 *h);
    bool FUN_00504fd0(Stream_004c0630 *s);
    bool FUN_00505070(Stream_004c0630 *s);
    bool FUN_00505130(Stream_004c0630 *s, int flag);
    bool FUN_00505180(Stream_004c0630 *s);
    bool FUN_00505240(Stream_004c0630 *s);
    bool FUN_005052c0(Stream_004c0630 *s);
#if VERSION >= V1_0_0_26
    bool FUN_v26_00517980(Stream_004c0630 *s, Header_v26_00517bb0 *h);
    bool FUN_v26_00517bb0(Stream_004c0630 *s);
    bool FUN_v26_00517c80(Stream_004c0630 *s, int version);
#endif
    char FUN_00505540(int at);
    char FUN_00505610(int a, int b);
    char FUN_005056e0(int at);
    char FUN_00505770(int at);
    bool FUN_00505800(int x, int y);
    void FUN_00505a40(int a, int b, int c, int d, int e);
#if VERSION >= V1_0_0_26
    bool FUN_00505360(Stream_004c0630 *s, int version);
#else
    bool FUN_00505360(Stream_004c0630 *s);
#endif
    bool FUN_00505940(unsigned int idx, int *a, int *b);
    bool FUN_005059a0(unsigned int idx, int a, int b);
    Class_0050c470 *FUN_00505a00();
    Blob_004d2e70 m_00[3];
#if VERSION >= V1_0_0_26
    Polygon_00523d80 m_30[2];
    TagList_v26_00539880 m_40;
#else
    Polygon_00523d80 m_30[3];
#endif
    Layer_005233e0 *m_48;
    Class_0050c470 *m_4c;
    short m_50, m_52, m_54, m_56, m_58;
};

#if !AUTOMENU && !SOUNDEDIT
// FUNCTION 0x00504b10
#if VERSION > 8
inline
#endif
int Class_00504b10::FUN_00504b10()
{
    return m_24;
}

// FUNCTION 0x00504b20
#if VERSION > 8
inline
#endif
int Class_00504b10::FUN_00504b20()
{
    return 0;
}

// FUNCTION 0x00504b30
#if VERSION > 8
inline
#endif
int Class_00504b10::FUN_00504b30()
{
    return m_28;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00504b40
Class_00504b40::Class_00504b40()
{
    m_48 = 0;
    m_4c = 0;
    m_50 = 0;
    m_52 = 0;
    m_54 = 0;
    m_56 = 0;
    m_58 = 0;
    for (int i = 0; i < 3; i++)
        FUN_004d2e70(&m_00[i], 16, 0);
}
#endif

#if VERSION > 8
// FUNCTION 0x00504b40
Class_00504b40::Class_00504b40()
{
    m_48 = 0;
    m_4c = 0;
    m_50 = 0;
    m_52 = 0;
    m_54 = 0;
    m_56 = 0;
    m_58 = 0;
    for (int i = 0; i < 3; i++)
        FUN_004d2e70(&m_00[i], 16, 0);
}
#endif

// FUNCTION 0x00504ba0
Class_00504b40 &Class_00504b40::operator=(const Class_00504b40 &o)
{
    if (&o != this) {
        m_50 = o.m_50;
        m_52 = o.m_52;
        m_56 = o.m_56;
        m_58 = o.m_58;
        m_54 = o.m_54;
        delete m_4c;
        if (o.m_4c)
            m_4c = new Class_0050c470(*o.m_4c);
        else
            m_4c = 0;
        int i = 0;
#if VERSION >= V1_0_0_26
        while (i < 3) {
            FUN_004d2eeb(&o.m_00[i], &m_00[i], 16);
            i++;
        }
#else
        do {
            FUN_004d2eeb(&o.m_00[i], &m_00[i], 16);
            i++;
        } while (i < 3);
#endif
        int j = 0;
        do {
            m_30[j] = o.m_30[j];
            j++;
        } while (j < CELLS_00504b40);
#if VERSION >= V1_0_0_26
        m_40 = o.m_40;
#endif
        Layer_005233e0 *p = 0;
        delete[] m_48;
        if (m_54 != 0) {
            p = new Layer_005233e0[m_54];
            m_48 = p;
            for (int k = 0; k < m_54; k++) {
#if VERSION >= V1_0_0_26
                m_48[k].FUN_00523410(o.m_48[k], o.m_58, o.m_56);
#else
                p = m_48;
                p[k].FUN_00523410(o.m_48[k], o.m_58, o.m_56);
#endif
            }
        } else {
            m_48 = p;
        }
    }
    return *this;
}

#if VERSION <= 8
// FUNCTION 0x00504dc0
Class_00504b40::~Class_00504b40()
{
    delete[] m_48;
    m_48 = 0;
    delete m_4c;
    m_4c = 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00504e50
Polygon_00523d80 *Class_00504b40::FUN_00504e50(int x, int y)
{
    if (y < m_56 && x < m_58)
        return m_48->m_04 + (m_58 * y + x);
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00504e90
Polygon_00523d80 *Class_00504b40::FUN_00504e90(int x, int y, int layer)
{
    if (y < m_56 && x < m_58 && layer < m_54)
        return m_48[layer].m_04 + (m_58 * y + x);
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00504ee0
Polygon_00523d80 *Class_00504b40::FUN_00504ee0(int x)
{
    if (x < m_58)
        return m_48->m_04 + x;
    return 0;
}
#endif

// FUNCTION 0x00504f00
bool Class_00504b40::FUN_00504f00(Stream_004c0630 *s, Header_00504f00 *h)
{
#if VERSION > 8
    struct { short a, b, c, d; } v;
    unsigned int mask = 1;
    int i;
    for (i = 0; i < 32; i++) {
        if (s->FUN_004c0d80() != 0)
            break;
        if ((h->m_08 & mask) != 0) {
            s->FUN_004c0dc0(&v, 8);
            if (i < 3) {
                m_00[i].m_00 = v.a;
                m_00[i].m_04 = v.b;
                m_00[i].m_08 = v.c;
                m_00[i].m_0c = v.d;
#else
    short v[4];
    unsigned int mask = 1;
    int i;
    for (i = 0; i < 32; i++) {
        if (s->FUN_004c0d80() != 0)
            break;
        if ((h->m_08 & mask) != 0) {
            s->FUN_004c0dc0(v, 8);
            if (i < 3) {
                m_00[i].m_00 = v[0];
                m_00[i].m_04 = v[1];
                m_00[i].m_08 = v[2];
                m_00[i].m_0c = v[3];
#endif
            }
        } else if (i < 3) {
            m_00[i].m_00 = 0;
            m_00[i].m_04 = 0;
            m_00[i].m_08 = 0;
            m_00[i].m_0c = 0;
        }
        mask <<= 1;
    }
    mask = 1;
    for (i = 0; i < 32; i++) {
        if (s->FUN_004c0d80() != 0)
            break;
        if ((h->m_0c & mask) != 0)
            m_30[i].FUN_005241d0(s);
        mask <<= 1;
    }
    return s->FUN_004c0d80() == 0;
}

// FUNCTION 0x00504fd0
bool Class_00504b40::FUN_00504fd0(Stream_004c0630 *s)
{
    m_54 = 1;
#if VERSION > 8
    m_48 = new Layer_005233e0[m_54];
#else
    m_48 = new Layer_005233e0[1];
#endif
    m_48->FUN_005234f0(s, m_58, m_56);
    return s->FUN_004c0d80() == 0;
}

// FUNCTION 0x00505070
bool Class_00504b40::FUN_00505070(Stream_004c0630 *s)
{
    Layer_005233e0 *p = 0;
    if (m_54 != 0) {
        p = new Layer_005233e0[m_54];
        m_48 = p;
        for (int k = 0; k < m_54; k++) {
            if (!m_48[k].FUN_005235a0(s, m_58, m_56))
                break;
        }
    }
    return s->FUN_004c0d80() == 0;
}

#if VERSION <= 8
// FUNCTION 0x00505130
bool Class_00504b40::FUN_00505130(Stream_004c0630 *s, int flag)
{
    if (flag != 0) {
        m_4c = new Class_0050c470;
        m_4c->FUN_0050c470(s);
    }
    return s->FUN_004c0d80() == 0;
}
#endif

#if VERSION >= V1_0_0_26
// Reads the marks that the flags name.
// FUNCTION v26 0x00517980
bool Class_00504b40::FUN_v26_00517980(Stream_004c0630 *s, Header_v26_00517bb0 *h)
{
    unsigned mask = 1;
    for (int i = 0; i < 32; i++) {
        if (s->FUN_004c0d80() != 0)
            break;
        if (h->m_14 & mask)
            m_40.FUN_v26_00539b50(s);
        mask <<= 1;
    }
    return s->FUN_004c0d80() == 0;
}
#endif

// FUNCTION 0x00505180
bool Class_00504b40::FUN_00505180(Stream_004c0630 *s)
{
#if VERSION > 8
    // LIKELY: a structure (an array of this size would get a stack cookie)
    struct { short a,b,c,d,e,f,g,h,i,j,k,l,m,n,o,p; } h;
    int r = s->FUN_004c0dc0(&h, 0x20);
    if (r == 0) {
        m_00[0].m_00 = h.a;
        m_00[0].m_04 = h.b;
        m_00[0].m_08 = h.c;
        m_00[0].m_0c = h.d;
        m_00[1].m_00 = h.e;
        m_00[1].m_04 = h.f;
        m_00[1].m_08 = h.g;
        m_00[1].m_0c = h.h;
        m_00[2].m_00 = h.i;
        m_00[2].m_04 = h.j;
        m_00[2].m_08 = h.k;
        m_00[2].m_0c = h.l;
        m_50 = h.m;
        m_52 = h.n;
        m_56 = h.o;
        m_58 = h.p;
        return FUN_00504fd0(s);
    }
    return false;
#else
    short h[16];
    int r = s->FUN_004c0dc0(h, 0x20);
    if (r == 0) {
        m_00[0].m_00 = h[0];
        m_00[0].m_04 = h[1];
        m_00[0].m_08 = h[2];
        m_00[0].m_0c = h[3];
        m_00[1].m_00 = h[4];
        m_00[1].m_04 = h[5];
        m_00[1].m_08 = h[6];
        m_00[1].m_0c = h[7];
        m_00[2].m_00 = h[8];
        m_00[2].m_04 = h[9];
        m_00[2].m_08 = h[10];
        m_00[2].m_0c = h[11];
        m_50 = h[12];
        m_52 = h[13];
        m_56 = h[14];
        m_58 = h[15];
        return FUN_00504fd0(s);
    }
    return false;
#endif
}

// FUNCTION 0x00505240
bool Class_00504b40::FUN_00505240(Stream_004c0630 *s)
{
    Header_00504f00 h;
    bool ok = false;
    if (s->FUN_004c0dc0(&h, 0x10) == 0) {
        m_50 = h.m_00;
        m_52 = h.m_02;
        m_56 = h.m_04;
        m_58 = h.m_06;
        if (FUN_00504f00(s, &h))
            ok = FUN_00504fd0(s);
    }
    return ok;
}

#if VERSION <= 8
// FUNCTION 0x005052c0
bool Class_00504b40::FUN_005052c0(Stream_004c0630 *s)
{
    Header_005052c0 h;
    bool ok = false;
    int err = s->FUN_004c0dc0(&h, 0x14);
    if (err == 0) {
        m_50 = h.m_00;
        m_52 = h.m_02;
        m_56 = h.m_04;
        m_58 = h.m_06;
        m_54 = h.m_12;
        bool good = FUN_00504f00(s, &h);
        if (good) {
            good = FUN_00505070(s);
            if (good) {
                unsigned short flag = h.m_10;
                ok = FUN_00505130(s, flag);
            }
        }
    }
    return ok;
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// File version 5: the marks too.
// FUNCTION v26 0x00517bb0
bool Class_00504b40::FUN_v26_00517bb0(Stream_004c0630 *s)
{
    Header_v26_00517bb0 h;
    bool ok = false;
    if (s->FUN_004c0dc0(&h, 0x18) == 0) {
        m_50 = h.m_00;
        m_52 = h.m_02;
        m_56 = h.m_04;
        m_58 = h.m_06;
        m_54 = h.m_12;
        if (FUN_00504f00(s, &h)) {
            if (FUN_00505070(s)) {
                if (FUN_00505130(s, (unsigned short)h.m_10))
                    ok = FUN_v26_00517980(s, &h);
            }
        }
    }
    return ok;
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x00517c80
bool Class_00504b40::FUN_v26_00517c80(Stream_004c0630 *s, int version)
{
    switch (version) {
    case 2:
        return FUN_00505180(s);
    case 3:
        return FUN_00505240(s);
    case 4:
        return FUN_005052c0(s);
    case 5:
        return FUN_v26_00517bb0(s);
    }
    return false;
}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x00505360
#if VERSION >= V1_0_0_26
bool Class_00504b40::FUN_00505360(Stream_004c0630 *s, int version)
{
    Header_v26_00517bb0 h;
#else
bool Class_00504b40::FUN_00505360(Stream_004c0630 *s)
{
    Header_005052c0 h;
#endif
    h.m_00 = m_50;
#if VERSION > 8
    h.m_02 = m_52;
    h.m_12 = m_54;
    h.m_04 = m_56;
    h.m_06 = m_58;
    h.m_08 = 0;
    h.m_0c = 0;
    h.m_10 = (m_4c != 0);
    h.m_14 = 0;
    unsigned int mask = 1;
    for (int i = 0; i < 3; i++) {
        if (m_00[i].m_04 != 0 || m_00[i].m_0c != 0 || m_00[i].m_00 != 0 || m_00[i].m_08 != 0)
            h.m_08 |= mask;
        mask <<= 1;
    }
    mask = 1;
    for (int j = 0; j < CELLS_00504b40; j++) {
        if (m_30[j].m_00 != 0)
            h.m_0c |= mask;
        mask <<= 1;
    }
#if VERSION >= V1_0_0_26
    TagList_v26_00539880 &list = m_40;
    if (list.Count() != 0)
        h.m_14 = 1;
    if ((version == 4 ? s->FUN_004c08f0(&h, 0x14) : s->FUN_004c08f0(&h, 0x18)) == 0) {
#else
    if (s->FUN_004c08f0(&h, 0x14) == 0) {
#endif
        Short4_v1522 v;
        int k;
        for (k = 0; k < 3; k++) {
            if (s->FUN_004c0630() != 0)
                break;
            if (m_00[k].m_04 != 0 || m_00[k].m_0c != 0 || m_00[k].m_00 != 0 || m_00[k].m_08 != 0) {
                v.m_00 = (short)m_00[k].m_00;
                v.m_02 = (short)m_00[k].m_04;
                v.m_04 = (short)m_00[k].m_08;
                v.m_06 = (short)m_00[k].m_0c;
                s->FUN_004c08f0(&v, 8);
#else
    h.m_12 = m_54;
    h.m_02 = m_52;
    h.m_04 = m_56;
    h.m_06 = m_58;
    h.m_10 = (m_4c != 0);
    h.m_08 = 0;
    h.m_0c = 0;
#if VERSION >= V1_0_0_26
    h.m_14 = 0;
#endif
    h.m_00 = m_50;
    h.m_02 = m_52;
    h.m_12 = m_54;
    h.m_04 = m_56;
    h.m_06 = m_58;
    h.m_10 = (m_4c != 0);
    unsigned int mask = 1;
    for (int i = 0; i < 3; i++) {
        if (m_00[i].m_04 != 0 || m_00[i].m_0c != 0 || m_00[i].m_00 != 0 || m_00[i].m_08 != 0)
            h.m_08 |= mask;
        mask <<= 1;
    }
    mask = 1;
    for (int j = 0; j < CELLS_00504b40; j++) {
        if (m_30[j].m_00 != 0)
            h.m_0c |= mask;
        mask <<= 1;
    }
#if VERSION >= V1_0_0_26
    if (m_40.Count() != 0)
        h.m_14 = 1;
    if ((version == 4 ? s->FUN_004c08f0(&h, 0x14) : s->FUN_004c08f0(&h, 0x18)) == 0) {
#else
    if (s->FUN_004c08f0(&h, 0x14) == 0) {
#endif
        short v[4];
        int k;
        for (k = 0; k < 3; k++) {
            if (s->FUN_004c0630() != 0)
                break;
            if (m_00[k].m_04 != 0 || m_00[k].m_0c != 0 || m_00[k].m_00 != 0 || m_00[k].m_08 != 0) {
                v[0] = (short)m_00[k].m_00;
                v[1] = (short)m_00[k].m_04;
                v[2] = (short)m_00[k].m_08;
                v[3] = (short)m_00[k].m_0c;
                s->FUN_004c08f0(v, 8);
#endif
            }
        }
        for (k = 0; k < CELLS_00504b40; k++) {
            if (s->FUN_004c0630() != 0)
                break;
            if (m_30[k].m_00 != 0)
                m_30[k].FUN_00524280(s);
        }
        for (k = 0; k < m_54; k++) {
            if (s->FUN_004c0630() != 0)
                break;
            m_48[k].FUN_005235f0(s, m_58, m_56);
        }
        if (s->FUN_004c0630() == 0 && m_4c != 0)
            m_4c->FUN_0050c4c0(s);
#if VERSION >= V1_0_0_26
#if VERSION > 8
        if (version > 4 && s->FUN_004c0630() == 0 && list.Count() != 0)
            list.FUN_v26_00539c50(s);
#else
        if (version > 4 && s->FUN_004c0630() == 0 && m_40.Count() != 0)
            m_40.FUN_v26_00539c50(s);
#endif
#endif
    }
    return s->FUN_004c0630() == 0;
}
#endif

// FUNCTION 0x00505510
void Class_00504b40::FUN_00505510(int a)
{
    if (a < 0)
        a = m_58 - 1;
    m_48->FUN_00523690(a, m_58, m_56);
}

// FUNCTION 0x00505540
char Class_00504b40::FUN_00505540(int at)
{
#if VERSION > 8
    if (at < 0)
        at = m_58 + 1;
    char r = 0;
    if (m_54 == 0) {
        m_54 = 1;
        m_48 = new Layer_005233e0[m_54];
#else
    char r = 0;
    if (at < 0)
        at = m_58 + 1;
    if (m_54 == 0) {
        m_54 = 1;
        m_48 = new Layer_005233e0[1];
#endif
    }
    int i = 0;
    if (0 < m_54) {
        do {
            r = m_48[i].FUN_005236d0(at, m_58, m_56);
            i++;
        } while (i < m_54);
        if (r != 0) {
            if (m_56 == 0)
                m_56 = 1;
            m_58++;
        }
    }
    return r;
}

// FUNCTION 0x00505610
char Class_00504b40::FUN_00505610(int a, int b)
{
    char r = 0;
    int i;
    if (a < m_58 && 0 <= a) {
        if (b < 0)
            b = m_56;
        if (m_48->FUN_00523690(a, m_58, m_56) < m_56) {
            i = 0;
            if (0 < m_54) {
                do {
                    r = m_48[i].FUN_005237d0(a, b, m_58, m_56);
                    i++;
                } while (i < m_54);
            }
            return r;
        }
    }
    i = 0;
    if (0 < m_54) {
        do {
            r = m_48[i].FUN_00523850(a, b, m_58, m_56);
            i++;
        } while (i < m_54);
        if (r != 0) {
            m_56++;
            if (m_58 == 0)
                m_58 = 1;
        }
    }
    return r;
}

// FUNCTION 0x005056e0
char Class_00504b40::FUN_005056e0(int at)
{
    if (at < 0)
        at = m_58 + 1;
    char r = 0;
    if (m_58 > 1) {
        int i = 0;
        if (0 < m_54) {
            do {
                r = m_48[i].FUN_005239c0(at, m_58, m_56);
                i++;
            } while (i < m_54);
            if (r != 0) {
                m_58--;
                return r;
            }
        }
    } else {
        delete[] m_48;
        m_48 = 0;
        m_54 = 0;
        m_58 = 0;
        m_56 = 0;
        r = 1;
    }
    return r;
}

// FUNCTION 0x00505770
char Class_00504b40::FUN_00505770(int at)
{
    if (at < 0)
        at = m_56 + 1;
    char r = 0;
    if (m_56 > 1) {
        int i = 0;
        if (0 < m_54) {
            do {
                r = m_48[i].FUN_00523af0(at, m_58, m_56);
                i++;
            } while (i < m_54);
            if (r != 0) {
                m_56--;
                return r;
            }
        }
    } else {
        delete[] m_48;
        m_48 = 0;
        m_54 = 0;
        m_58 = 0;
        m_56 = 0;
        r = 1;
    }
    return r;
}

#if VERSION <= 8
// FUNCTION 0x00505800
bool Class_00504b40::FUN_00505800(int x, int y)
{
    if (x < m_58 && x >= 0 && y < m_56 && y >= 0) {
        for (int i = 0; i < m_54; i++)
            m_48[i].FUN_00523c10(x, y, m_58, m_56);
        Polygon_00523d80 *c;
        for (int col = 0; col < m_58; col++) {
            c = FUN_00504e50(col, m_56 - 1);
            if (Bit(~((unsigned)c->m_00 >> 30), 0))
                break;
        }
        if (!Bit(~((unsigned)c->m_00 >> 30), 0)) {
            FUN_00505770(m_56 - 1);
        } else {
            for (int row = 0; row < m_56; row++) {
                c = FUN_00504e50(x, row);
                if (Bit(~((unsigned)c->m_00 >> 30), 0))
                    break;
            }
            if (!Bit(~((unsigned)c->m_00 >> 30), 0))
                FUN_005056e0(x);
        }
        return true;
    }
    return false;
}
#endif

// FUNCTION 0x00505940
bool Class_00504b40::FUN_00505940(unsigned int idx, int *a, int *b)
{
    int i = (int)idx / 2;
    if (i < 3) {
        switch (idx & 1) {
        case 0:
            *a = m_00[i].m_00;
            *b = m_00[i].m_04;
            break;
        case 1:
            *a = m_00[i].m_08;
            *b = m_00[i].m_0c;
            return true;
        }
        return true;
    }
    return false;
}

// FUNCTION 0x005059a0
bool Class_00504b40::FUN_005059a0(unsigned int idx, int a, int b)
{
    int i = (int)idx / 2;
    if (i < 3) {
        switch (idx & 1) {
        case 0:
            m_00[i].m_00 = a;
            m_00[i].m_04 = b;
            break;
        case 1:
            m_00[i].m_08 = a;
            m_00[i].m_0c = b;
            return true;
        }
        return true;
    }
    return false;
}

#if VERSION <= 8
// FUNCTION 0x00505a00
Class_0050c470 *Class_00504b40::FUN_00505a00()
{
    if (m_4c == 0)
        m_4c = new Class_0050c470;
    return m_4c;
}
#endif

// FUNCTION 0x00505a40
void Class_00504b40::FUN_00505a40(int a, int b, int c, int d, int e)
{
    if (a == 0 && b == 0 && c == 0 && d == 0 && e == 0) {
        if (m_4c != 0) {
            delete m_4c;
            m_4c = 0;
        }
    } else if (m_4c == 0) {
        m_4c = new Class_0050c470(a, b, c, d, e);
    } else {
        m_4c->FUN_0050c5a0(a, b, c, d, e);
    }
}

#if VERSION > 8
// FUNCTION 0x00504dc0
Class_00504b40::~Class_00504b40()
{
    delete[] m_48;
    m_48 = 0;
    delete m_4c;
    m_4c = 0;
}

// FUNCTION 0x00504e50
Polygon_00523d80 *Class_00504b40::FUN_00504e50(int x, int y)
{
    if (y < m_56 && x < m_58)
        return m_48->At(m_58 * y + x);
    return 0;
}

// FUNCTION 0x00504e90
Polygon_00523d80 *Class_00504b40::FUN_00504e90(int x, int y, int layer)
{
    if (y < m_56 && x < m_58 && layer < m_54)
        return m_48[layer].At(m_58 * y + x);
    return 0;
}

// FUNCTION 0x00504ee0
Polygon_00523d80 *Class_00504b40::FUN_00504ee0(int x)
{
    if (x < m_58)
        return m_48->At(x);
    return 0;
}

// FUNCTION 0x00505130
bool Class_00504b40::FUN_00505130(Stream_004c0630 *s, int flag)
{
    if (flag != 0) {
        m_4c = new Class_0050c470;
        m_4c->FUN_0050c470(s);
    }
    return s->FUN_004c0d80() == 0;
}

// FUNCTION 0x005052c0
bool Class_00504b40::FUN_005052c0(Stream_004c0630 *s)
{
    Header_005052c0 h;
    bool ok = false;
    int err = s->FUN_004c0dc0(&h, 0x14);
    if (err == 0) {
        m_50 = h.m_00;
        m_52 = h.m_02;
        m_56 = h.m_04;
        m_58 = h.m_06;
        m_54 = h.m_12;
        bool good = FUN_00504f00(s, &h);
        if (good) {
            good = FUN_00505070(s);
            if (good) {
                unsigned short flag = h.m_10;
                ok = FUN_00505130(s, flag);
            }
        }
    }
    return ok;
}

// File version 5: the marks too.
// FUNCTION v26 0x00517bb0
bool Class_00504b40::FUN_v26_00517bb0(Stream_004c0630 *s)
{
    Header_v26_00517bb0 h;
    bool ok = false;
    if (s->FUN_004c0dc0(&h, 0x18) == 0) {
        m_50 = h.m_00;
        m_52 = h.m_02;
        m_56 = h.m_04;
        m_58 = h.m_06;
        m_54 = h.m_12;
        if (FUN_00504f00(s, &h)) {
            if (FUN_00505070(s)) {
                if (FUN_00505130(s, (unsigned short)h.m_10))
                    ok = FUN_v26_00517980(s, &h);
            }
        }
    }
    return ok;
}

// FUNCTION v26 0x00517c80
bool Class_00504b40::FUN_v26_00517c80(Stream_004c0630 *s, int version)
{
    switch (version) {
    case 2:
        return FUN_00505180(s);
    case 3:
        return FUN_00505240(s);
    case 4:
        return FUN_005052c0(s);
    case 5:
        return FUN_v26_00517bb0(s);
    }
    return false;
}

// FUNCTION 0x00505360
#if VERSION >= V1_0_0_26
bool Class_00504b40::FUN_00505360(Stream_004c0630 *s, int version)
{
#if VERSION > 8
    if (0) ((Layer_005233e0 *)0)->At(0);      // (no code; FITTED: the function waits for the round behind)
#endif
    Header_v26_00517bb0 h;
#else
bool Class_00504b40::FUN_00505360(Stream_004c0630 *s)
{
    Header_005052c0 h;
#endif
    h.m_00 = m_50;
#if VERSION > 8
    h.m_02 = m_52;
    h.m_12 = m_54;
    h.m_04 = m_56;
    h.m_06 = m_58;
    h.m_08 = 0;
    h.m_0c = 0;
    h.m_10 = (m_4c != 0);
    h.m_14 = 0;
    unsigned int mask = 1;
    for (int i = 0; i < 3; i++) {
        if (m_00[i].m_04 != 0 || m_00[i].m_0c != 0 || m_00[i].m_00 != 0 || m_00[i].m_08 != 0)
            h.m_08 |= mask;
        mask <<= 1;
    }
    mask = 1;
    for (int j = 0; j < CELLS_00504b40; j++) {
        if (m_30[j].m_00 != 0)
            h.m_0c |= mask;
        mask <<= 1;
    }
#if VERSION >= V1_0_0_26
    TagList_v26_00539880 &list = m_40;
    if (TAGS_COUNT(list) != 0)
        h.m_14 = 1;
    if ((version == 4 ? s->FUN_004c08f0(&h, 0x14) : s->FUN_004c08f0(&h, 0x18)) == 0) {
#else
    if (s->FUN_004c08f0(&h, 0x14) == 0) {
#endif
        Short4_v1522 v;
        int k;
        for (k = 0; k < 3; k++) {
            if (s->FUN_004c0630() != 0)
                break;
            if (m_00[k].m_04 != 0 || m_00[k].m_0c != 0 || m_00[k].m_00 != 0 || m_00[k].m_08 != 0) {
                v.m_00 = (short)m_00[k].m_00;
                v.m_02 = (short)m_00[k].m_04;
                v.m_04 = (short)m_00[k].m_08;
                v.m_06 = (short)m_00[k].m_0c;
                s->FUN_004c08f0(&v, 8);
#else
    h.m_12 = m_54;
    h.m_02 = m_52;
    h.m_04 = m_56;
    h.m_06 = m_58;
    h.m_10 = (m_4c != 0);
    h.m_08 = 0;
    h.m_0c = 0;
#if VERSION >= V1_0_0_26
    h.m_14 = 0;
#endif
    h.m_00 = m_50;
    h.m_02 = m_52;
    h.m_12 = m_54;
    h.m_04 = m_56;
    h.m_06 = m_58;
    h.m_10 = (m_4c != 0);
    unsigned int mask = 1;
    for (int i = 0; i < 3; i++) {
        if (m_00[i].m_04 != 0 || m_00[i].m_0c != 0 || m_00[i].m_00 != 0 || m_00[i].m_08 != 0)
            h.m_08 |= mask;
        mask <<= 1;
    }
    mask = 1;
    for (int j = 0; j < CELLS_00504b40; j++) {
        if (m_30[j].m_00 != 0)
            h.m_0c |= mask;
        mask <<= 1;
    }
#if VERSION >= V1_0_0_26
    if (TAGS_COUNT(m_40) != 0)
        h.m_14 = 1;
    if ((version == 4 ? s->FUN_004c08f0(&h, 0x14) : s->FUN_004c08f0(&h, 0x18)) == 0) {
#else
    if (s->FUN_004c08f0(&h, 0x14) == 0) {
#endif
        short v[4];
        int k;
        for (k = 0; k < 3; k++) {
            if (s->FUN_004c0630() != 0)
                break;
            if (m_00[k].m_04 != 0 || m_00[k].m_0c != 0 || m_00[k].m_00 != 0 || m_00[k].m_08 != 0) {
                v[0] = (short)m_00[k].m_00;
                v[1] = (short)m_00[k].m_04;
                v[2] = (short)m_00[k].m_08;
                v[3] = (short)m_00[k].m_0c;
                s->FUN_004c08f0(v, 8);
#endif
            }
        }
        for (k = 0; k < CELLS_00504b40; k++) {
            if (s->FUN_004c0630() != 0)
                break;
            if (m_30[k].m_00 != 0)
                m_30[k].FUN_00524280(s);
        }
        for (k = 0; k < m_54; k++) {
            if (s->FUN_004c0630() != 0)
                break;
            m_48[k].FUN_005235f0(s, m_58, m_56);
        }
        if (s->FUN_004c0630() == 0 && m_4c != 0)
            m_4c->FUN_0050c4c0(s);
#if VERSION >= V1_0_0_26
#if VERSION > 8
        if (version > 4 && s->FUN_004c0630() == 0 && TAGS_COUNT(list) != 0)
            list.FUN_v26_00539c50(s);
#else
        if (version > 4 && s->FUN_004c0630() == 0 && TAGS_COUNT(m_40) != 0)
            m_40.FUN_v26_00539c50(s);
#endif
#endif
    }
    return s->FUN_004c0630() == 0;
}

// FUNCTION 0x00505800
bool Class_00504b40::FUN_00505800(int x, int y)
{
    if (x < m_58 && x >= 0 && y < m_56 && y >= 0) {
        for (int i = 0; i < m_54; i++)
            m_48[i].FUN_00523c10(x, y, m_58, m_56);
        Polygon_00523d80 *c;
        for (int col = 0; col < m_58; col++) {
            c = FUN_00504e50(col, m_56 - 1);
            if (Bit(~((unsigned)c->m_00 >> 30), 0))
                break;
        }
        if (!Bit(~((unsigned)c->m_00 >> 30), 0)) {
            FUN_00505770(m_56 - 1);
        } else {
            for (int row = 0; row < m_56; row++) {
                c = FUN_00504e50(x, row);
                if (Bit(~((unsigned)c->m_00 >> 30), 0))
                    break;
            }
            if (!Bit(~((unsigned)c->m_00 >> 30), 0))
                FUN_005056e0(x);
        }
        return true;
    }
    return false;
}

// FUNCTION 0x00505a00
Class_0050c470 *Class_00504b40::FUN_00505a00()
{
    if (m_4c == 0)
        m_4c = new Class_0050c470;
    return m_4c;
}

// The small functions of the classes stand behind the file's own.
#if PROGRAM_OF_9 == 1
inline Polygon_00523d80::Polygon_00523d80() : m_00(0), m_04(0) {}
inline Polygon_00523d80::~Polygon_00523d80()
{
    if (m_04)
        delete[] m_04;
}

inline int Pair_0043f3e0::First() const
{
    return m_00;
}
#endif
inline TagList_v26_00539880::TagList_v26_00539880()
{
    m_00 = 0;
    m_04 = 0;
}

inline TagList_v26_00539880::~TagList_v26_00539880()
{
    if (m_04 != 0)
        delete[] m_04;
}

#if PROGRAM_OF_9 != 1
#if VERSION > 8 && PROGRAM_OF_9 == 2
inline 
#endif
inline int Pair_0043f3e0::First() const
{
    return m_00;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x006a6980
inline Polygon_00523d80 *Layer_005233e0::At(int i)
{
    return m_04 + i;
}
#endif

inline Class_0050c470::Class_0050c470()
{
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// (the order of the functions in the editor)
// FUNCTION v1522 0x006a6980
inline Polygon_00523d80 *Layer_005233e0::At(int i)
{
    return m_04 + i;
}
#endif
#endif
