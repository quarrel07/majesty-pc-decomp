// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj246 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00504b40 ??0Class_00504b40@@QAE@XZ
// AT 0x00504dc0 ??1Class_00504b40@@QAE@XZ
// AT 0x00504ba0 ??4Class_00504b40@@QAEAAV0@ABV0@@Z
// AT 0x004ca8e0 ?FUN_004ca8e0@@YAPAVMgr_004ca8e0@@XZ
// AT 0x0050c530 ??0Class_0050c470@@QAE@PBU0@@Z
// AT 0x0050c500 ??0Class_0050c470@@QAE@HHHHH@Z
// AT 0x00429150 ??1Polygon_00523d80@@QAE@XZ
// AT 0x005233e0 ??0Layer_005233e0@@QAE@XZ
// AT 0x005233f0 ??1Layer_005233e0@@QAE@XZ
// AT 0x00505b90 ??0Polygon_00523d80@@QAE@XZ
// AT 0x00523e00 ??4Polygon_00523d80@@QAEAAV0@ABV0@@Z
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x005e67d2 ?seekg@istream@@QAEAAV1@J@Z
// AT 0x005e68a6 ?tellg@istream@@QAEJXZ
// AT 0x005e62cb ?tellp@ostream@@QAEJXZ
// AT 0x005e61f7 ?seekp@ostream@@QAEAAV1@J@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
#include "common/version.h"

#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "common/polygon.h"

// 20-byte object made on demand (declared fully in MapLayers.cpp).
struct Class_0050c470 {
    Class_0050c470(int a, int b, int c, int d, int e);
    Class_0050c470(const Class_0050c470 *o);
    void FUN_0050c5a0(int a, int b, int c, int d, int e);
#if VERSION > 8
    Class_0050c470();
#else
    Class_0050c470() { m_00 = 0; m_04 = 0; m_08 = 0; m_0c = 0; m_10 = 0; }
#endif
    int m_00, m_04, m_08, m_0c, m_10;
};

// A 16-byte block of the map object.
struct Blob_004d2e70 {
    int m_00, m_04, m_08, m_0c;
};

// 8-byte cell.
struct Cell_00505b90 {
    int m_00, m_04;
};

class Layer_005233e0 {
public:
    Layer_005233e0();
    ~Layer_005233e0();
    int m_00;
    Cell_00505b90 *m_04;
};

// One 0x5c-byte element of the array (declared with its own members in MapLayers.cpp).
#include <iostream.h>

// Reads the saved game's data from a stream (functions in another object).
#if VERSION > 8
#if PROGRAM_OF_9 == 1
struct Stream_004ca070 {        // (LIKELY one class with the tile library's stream, src/cglib/CYImage.h: the first copy of the reader stands there, 0045d1a0)
    istream *Stream() const { return m_00; }
    istream *m_00;
};
#define ITS_STREAM_004ca070 : public Stream_004ca070
#else
#define ITS_STREAM_004ca070
#endif
#else
#define ITS_STREAM_004ca070
#endif
class Class_004c0d80 ITS_STREAM_004ca070 {
public:
    int FUN_004c0d80();
    int FUN_004c0dc0(void *p, int n);
    int FUN_004c0e50(unsigned long *p);
#if VERSION > 8
#if PROGRAM_OF_9 != 1
#if PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline     // (FITTED: the editor has no place for a copy)
#endif
    istream *Stream() const { return m_00; }
    istream *m_00;
#endif
#define STREAM Stream()
#else
#define STREAM m_00
    istream *m_00;
#endif
    int m_04;
};

// Writes the saved game's data to a stream (functions in another object).
class Class_004c0630 {
public:
    int FUN_004c0630();
    int FUN_004c08f0(const void *p, int n);
#if VERSION > 8
    __declspec(dllimport) __forceinline ostream *Stream() const { return m_00; }          // (FITTED: no copy)
#else
    ostream *Stream() const { return m_00; }
#endif
    ostream *m_00;
};

// The 0x40-byte header read first.
struct Header_004e8500 {
    int m_00, m_04, m_08, m_0c, m_10;
    int m_14, m_18, m_1c, m_20, m_24;
#if VERSION > 8
    float m_28;
#else
    int m_28;
#endif
    int m_2c, m_30, m_34, m_38;
    int m_3c;
};

class Class_00504b40 {
public:
    Class_00504b40();
    ~Class_00504b40();
    Class_00504b40 &operator=(const Class_00504b40 &o);
    bool FUN_00505940(unsigned int idx, int *a, int *b);
    bool FUN_00505180(Class_004c0d80 *s);
#if VERSION >= V1_0_0_26
    bool FUN_00505360(Class_004c0630 *s, int v);
    bool FUN_v26_00517bb0(Class_004c0d80 *s);
#else
    bool FUN_00505360(Class_004c0630 *s);
#endif
    Cell_00505b90 *FUN_004cdc50(int a, int b);
    bool FUN_00505240(Class_004c0d80 *s);
    bool FUN_005052c0(Class_004c0d80 *s);
    Class_0050c470 *FUN_00505a00();
    Blob_004d2e70 m_00[3];
    Polygon_00523d80 m_30[3];
    Layer_005233e0 *m_48;
    Class_0050c470 *m_4c;
    short m_50, m_52, m_54, m_56, m_58;
};

// The manager of loaded things (its virtual slot 12 finds one by tag).
class Mgr_004ca8e0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
#if VERSION >= V1_0_0_26
    virtual void v26_08();
#endif
    virtual void v8();
    virtual void v9();
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void v10();
    virtual void v11();
#if VERSION > 7
    virtual int *v12(int a, int tag, int b, int c, int d, int e, int v1512_f = 0);
#else
    virtual int *v12(int a, int tag, int b, int c, int d, int e);
#endif
};
Mgr_004ca8e0 *FUN_004ca8e0();

// A 16-byte record of sizes, made on demand.
struct Box_004e8fa0 {
#if VERSION > 8
    Box_004e8fa0();
#else
    Box_004e8fa0() { m_00 = 0; m_04 = 0; m_08 = 0; m_0c = 0; }
#endif
    unsigned m_00, m_04;
    int m_08, m_0c;
#if VERSION >= V1_0_0_26
    int m_10;
#endif
};

// A part of the owner with a field m_04.
struct Owner_004e8ff0 {
    int m_00, m_04;
};

// A rectangle of four numbers.
struct Rect_004e9150 {
    Rect_004e9150();
    Rect_004e9150 *FUN_004e9150(int a, int b, int c, int d);
    Rect_004e9150 *FUN_004e9170(const Rect_004e9150 *o);
    void FUN_004e9190(int a, int b, int c, int d);
    int m_00, m_04, m_08, m_0c;
};

// Four ints made on demand (m_18).
struct Quad_004e8470 {
#if VERSION > 8
    Quad_004e8470(int a, int b, int c, int d);
#else
    Quad_004e8470(int a, int b, int c, int d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
#endif
#if VERSION > 8
    Quad_004e8470(const Quad_004e8470 &o);
#else
    Quad_004e8470(const Quad_004e8470 &o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3]; }
#endif
    int v[4];
};

// A holder of an array of elements, with a count and an optional rect.
class Class_004e7d30 {
public:
    Class_004e7d30();
    char FUN_004e8500(Class_004c0d80 *s);
#if VERSION >= V1_0_0_26
    bool FUN_004e8020(Class_004c0630 *s, int v);
#else
    bool FUN_004e8020(Class_004c0630 *s);
#endif
    char FUN_004e8730(Class_004c0d80 *s);
    char FUN_004e8960(Class_004c0d80 *s);
#if VERSION >= V1_0_0_26
    char FUN_v26_004f9250(Class_004c0d80 *s);
    Cell_00505b90 *FUN_v26_004f95a0(int idx, int y, int x, Class_00504b40 **out);
#endif
    bool FUN_004e8e50(int idx);
    Box_004e8fa0 *FUN_004e8fa0(Owner_004e8ff0 *o);
    char FUN_004e8ff0(Owner_004e8ff0 *o);
    Class_004e7d30 &FUN_004e7d60(const Class_004e7d30 *o);
    void FUN_004e7f80();
    void FUN_004e8270(int a, int b, int c, int d, int e);
    ~Class_004e7d30();
    bool FUN_004e8d00(int pos);
    bool FUN_004e8cf0();
    void *FUN_004e8e10();
    int FUN_004e9100(int a, int b);
    void FUN_004e8340(int v);
    void FUN_004e8380(int v);
    void FUN_004e83c0(int v);
    void FUN_004e8400(int v);
    int FUN_004e8430();
    int FUN_004e8440();
    int FUN_004e8450();
    int FUN_004e8460();
    void FUN_004e8470(int a, int b, int c, int d);
    bool FUN_004e8b90(int idx, int n, Blob_004d2e70 *out);
    bool FUN_004e8be0(int idx, int n, int *out);
    bool FUN_004e8c20(int idx, int a, int b, int c);
    int FUN_004e8c60(int idx);
#if VERSION > 8
    void FUN_v1522_006983e0();
#endif
    Class_0050c470 *FUN_004e8c90(int idx);
    int FUN_004e8cc0(int idx);
    int m_00;
    int m_04;
    int m_08;
#if VERSION < V1_0_0_26
    int m_0c;
#endif
    int m_10;
    int m_14;
    Quad_004e8470 *m_18;
    Box_004e8fa0 *m_1c;
    int m_20;
    Class_00504b40 *m_24;
#if VERSION > 8
    float m_28;
#else
    int m_28;
#endif
    int m_2c;
};

// FUNCTION 0x004e7d30
Class_004e7d30::Class_004e7d30()
{
#if VERSION > 8
    if (0) new Class_00504b40[1];     // FITTED: the order of the functions
#endif
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
#if VERSION < V1_0_0_26
    m_0c = 0;
#endif
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
}

#if VERSION <= 8
// FUNCTION 0x004e7d60
Class_004e7d30 &Class_004e7d30::FUN_004e7d60(const Class_004e7d30 *o)
{
    if (o != this) {
        m_00 = o->m_00;
        m_04 = o->m_04;
        m_08 = o->m_08;
#if VERSION < V1_0_0_26
        m_0c = o->m_0c;
#endif
        m_10 = o->m_10;
        m_28 = o->m_28;
        m_2c = o->m_2c;
        if (o->m_14)
            m_14 = (int)new Class_0050c470((const Class_0050c470 *)o->m_14);
        else
            m_14 = 0;
        if (o->m_18)
            m_18 = new Quad_004e8470(*o->m_18);
        else
            m_18 = 0;
        m_1c = 0;
        m_20 = o->m_20;
        m_24 = new Class_00504b40[m_08];
        for (int i = 0; i < m_08; i++)
            m_24[i] = o->m_24[i];
    }
    return *this;
}

#endif

// FUNCTION 0x004e7f30
Class_004e7d30::~Class_004e7d30()
{
    if (m_24)
        delete[] m_24;
    delete (char *)m_14;
    delete m_18;
    delete (char *)m_1c;
}

#if VERSION <= 8
// FUNCTION 0x004e7f80
void Class_004e7d30::FUN_004e7f80()
{
#if VERSION > 8
    FUN_v1522_006983e0();
#else
    int k = m_08;
    if (k-- != 0) {
        do {
            Class_00504b40 *e;
            if (k < m_08)
                e = &m_24[k];
            else
                e = 0;
            for (int y = 0; y < e->m_58; y++) {
                for (int x = 0; x < e->m_56; x++) {
                    m_10 |= 1 << ((((unsigned)e->m_48->m_04[e->m_58 * x + y].m_00 >> 24) & 1) + 8);
                }
            }
        } while (k-- != 0);
    }
#endif
}
#endif

#if VERSION > 8
// The library's own operator-, written out: as a plain inline function it is ready a round earlier than out of the template (FITTED).
template <> inline std::fpos<int> std::fpos<int>::operator-(std::streamoff _Off) const { return (std::fpos<int>(*this) -= _Off); }
#endif
// FUNCTION 0x004e8020
#if VERSION >= V1_0_0_26
bool Class_004e7d30::FUN_004e8020(Class_004c0630 *s, int v26_v)
#else
bool Class_004e7d30::FUN_004e8020(Class_004c0630 *s)
#endif
{
#if VERSION > 8
    FUN_v1522_006983e0();
#else
    int k = m_08;
    if (k-- != 0) {
        do {
            Class_00504b40 *q;
            if (k < m_08)
                q = &m_24[k];
            else
                q = 0;
            for (int y = 0; y < q->m_58; y++) {
                for (int x = 0; x < q->m_56; x++) {
                    m_10 |= 1 << (((unsigned)q->FUN_004cdc50(y, x)->m_00 >> 24 & 1) + 8);
                }
            }
        } while (k-- != 0);
    }
#endif
    Header_004e8500 h;
    h.m_00 = m_08;
#if VERSION >= V1_0_0_26
    h.m_04 = 0;
#else
    h.m_04 = m_0c;
#endif
    h.m_0c = m_10;
    h.m_10 = m_04;
    h.m_08 = m_2c;
    if (m_14) {
        int *r = (int *)m_14;
        h.m_14 = r[0];
        h.m_18 = r[1];
        h.m_1c = r[2];
        h.m_20 = r[3];
        h.m_24 = r[4];
    } else {
        h.m_14 = 0;
        h.m_18 = 0;
        h.m_1c = 0;
        h.m_20 = 0;
        h.m_24 = 0;
    }
    h.m_28 = m_28;
    int v;
    v = m_18 ? m_18->v[0] : 0;
    h.m_2c = v;
    v = m_18 ? m_18->v[1] : 0;
    h.m_30 = v;
    v = m_18 ? m_18->v[2] : 0;
    h.m_34 = v;
    v = m_18 ? m_18->v[3] : 0;
    h.m_38 = v;
    h.m_3c = m_20;
    long start = s->Stream()->tellp();
    if (s->FUN_004c08f0(&h, 0x40) == 0) {
        long pos = s->Stream()->tellp();
        int err = s->FUN_004c0630();
        int i;
        for (i = 0; err == 0 && i < m_08; i++) {
            int zero = 0;
            s->FUN_004c08f0(&zero, 4);
            err = s->FUN_004c0630();
        }
        err = s->FUN_004c0630();
        for (i = 0; err == 0 && i < m_08; i++) {
            int off = s->Stream()->tellp() - start;
            s->Stream()->seekp(pos);
            s->FUN_004c08f0(&off, 4);
            pos += 4;
            err = s->FUN_004c0630();
            if (err == 0) {
                s->Stream()->seekp(off + start);
                Class_00504b40 *q;
                if (i < m_08)
                    q = &m_24[i];
                else
                    q = 0;
#if VERSION >= V1_0_0_26
                q->FUN_00505360(s, v26_v);
#else
                q->FUN_00505360(s);
#endif
            }
            err = s->FUN_004c0630();
        }
    }
    return s->FUN_004c0630() == 0;
}

// FUNCTION 0x004e8270
void Class_004e7d30::FUN_004e8270(int a, int b, int c, int d, int e)
{
    if (a == 0 && b == 0 && c == 0 && d == 0 && e == 0) {
        if (m_14) {
            delete (char *)m_14;
            m_14 = 0;
        }
    } else if (m_14 == 0) {
        m_14 = (int)new Class_0050c470(a, b, c, d, e);
    } else {
        ((Class_0050c470 *)m_14)->FUN_0050c5a0(a, b, c, d, e);
    }
}

// FUNCTION 0x004e8340
void Class_004e7d30::FUN_004e8340(int v)
{
    if (m_18)
        FUN_004e8470(v, m_18->v[1], m_18->v[2], m_18->v[3]);
    else
        FUN_004e8470(v, 0, 0, 0);
}

// FUNCTION 0x004e8380
void Class_004e7d30::FUN_004e8380(int v)
{
    if (m_18)
        FUN_004e8470(m_18->v[0], v, m_18->v[2], m_18->v[3]);
    else
        FUN_004e8470(0, v, 0, 0);
}

// FUNCTION 0x004e83c0
void Class_004e7d30::FUN_004e83c0(int v)
{
    if (m_18)
        FUN_004e8470(m_18->v[0], m_18->v[1], v, m_18->v[3]);
    else
        FUN_004e8470(0, 0, v, 0);
}

// FUNCTION 0x004e8400
void Class_004e7d30::FUN_004e8400(int v)
{
    if (m_18)
        FUN_004e8470(m_18->v[0], m_18->v[1], m_18->v[2], v);
    else
        FUN_004e8470(0, 0, 0, v);
}

// FUNCTION 0x004e8430
int Class_004e7d30::FUN_004e8430()
{
    if (m_18)
        return m_18->v[0];
    return 0;
}

// FUNCTION 0x004e8440
int Class_004e7d30::FUN_004e8440()
{
    if (m_18)
        return m_18->v[1];
    return 0;
}

// FUNCTION 0x004e8450
int Class_004e7d30::FUN_004e8450()
{
    if (m_18)
        return m_18->v[2];
    return 0;
}

// FUNCTION 0x004e8460
int Class_004e7d30::FUN_004e8460()
{
    if (m_18)
        return m_18->v[3];
    return 0;
}

#if VERSION > 8
// FUNCTION 0x004e8d00
bool Class_004e7d30::FUN_004e8d00(int pos)
{
    Class_00504b40 *n = 0;
    if (pos < 0)
        pos = m_08 + 1;
    int cnt = m_08 + 1;
    n = new Class_00504b40[cnt];
    if (n) {
        if (m_08 != 0) {
            for (int i = 0; i < m_08; i++)
                n[i + (i >= pos)] = m_24[i];
        }
        m_08 = m_08 + 1;
        if (m_24)
            delete[] m_24;
        m_24 = n;
        return true;
    }
    return false;
}
#endif

#if VERSION > 8
// FUNCTION 0x004e8e50
bool Class_004e7d30::FUN_004e8e50(int idx)
{
    if (idx >= 0 && idx < m_08) {
        if (m_08 > 1) {
            int cnt = m_08 - 1;
            Class_00504b40 *n = new Class_00504b40[cnt];
            if (n) {
                m_08 = m_08 - 1;
                for (int i = 0; i < m_08; i++)
                    n[i] = m_24[(i >= idx) + i];
                Class_00504b40 *old = m_24;
                if (old)
                    delete[] old;
                m_24 = n;
                return true;
            }
        } else {
            Class_00504b40 *old = m_24;
            if (old)
                delete[] old;
            m_24 = 0;
            m_08 = 0;
            return true;
        }
    }
    return false;
}
#endif

#if VERSION > 8
inline Quad_004e8470::Quad_004e8470(const Quad_004e8470 &o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3]; }
// FUNCTION 0x004e9190
void Rect_004e9150::FUN_004e9190(int a, int b, int c, int d)
{
    m_00 = a;
    m_04 = b;
    m_08 = c;
    m_0c = d;
}
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so: copies out of headers there (FITTED).
// Which classes they belong to is not known.
inline Box_004e8fa0::Box_004e8fa0() { m_00 = 0; m_04 = 0; m_08 = 0; m_0c = 0; }
struct Part_v1522_006981c0 {
    void Set(int mask);
    char m_00_[0x4];
    int m_04;
};
// FUNCTION v1522 0x006981c0
void Part_v1522_006981c0::Set(int mask)
{
    m_04 |= mask;
}
#endif

#if VERSION > 8
struct Part_v1522_006981d0 {
    void Grow(int value);
    char m_00_[0x8];
    int m_08;
};
// FUNCTION v1522 0x006981d0
void Part_v1522_006981d0::Grow(int value)
{
    if (value > m_08)
        m_08 = value;
}
#endif

#if VERSION > 8
struct Part_v1522_006981e0 {
    void Grow(int value);
    char m_00_[0xc];
    int m_0c;
};
// FUNCTION v1522 0x006981e0
void Part_v1522_006981e0::Grow(int value)
{
    if (value > m_0c)
        m_0c = value;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00532e40 {
    int Get() const;
    int m_00;
};
// FUNCTION v902 0x00532e40
int Part_v902_00532e40::Get() const
{
    return m_00;
}
#endif

#if VERSION > 8
inline Class_0050c470::Class_0050c470() { m_00 = 0; m_04 = 0; m_08 = 0; m_0c = 0; m_10 = 0; }
struct Part_v1522_00698210 {
    Part_v1522_00698210 &Set(int n);
    char m_00_[0xc];
    int m_0c;
};
#if PROGRAM_OF_9 == 1
// (small functions of this program that nothing calls: their names are ours)
struct Part_v901_0046cba0 {
    int Get() const;
    int m_00;
};
// FUNCTION v901 0x0046cba0
int Part_v901_0046cba0::Get() const
{
    return m_00;
}

struct Part_v901_0046cbb0 {
    bool Is() const;
    int m_00;
};
// FUNCTION v901 0x0046cbb0
bool Part_v901_0046cbb0::Is() const
{
    return (m_00 & 0x18000000) == 0x10000000;
}

struct Part_v901_0046cbd0 {
    int Is() const;
    char m_00_[0x3];
    unsigned char m_03;
};
// FUNCTION v901 0x0046cbd0
int Part_v901_0046cbd0::Is() const
{
    return m_03 & 1;
}

struct Part_v901_0046cbe0 {
    int Get() const;
    char m_00_[0x4c];
    int m_4c;
};
// FUNCTION v901 0x0046cbe0
int Part_v901_0046cbe0::Get() const
{
    return m_4c;
}

#endif
// FUNCTION v1522 0x00698210
Part_v1522_00698210 &Part_v1522_00698210::Set(int n)
{
    m_0c |= 1 << (n + 8);
    return *this;
}
#endif

#if VERSION > 8
struct Part_v1522_00698230 {
    int Get() const;
    char m_00_[0x48];
    int m_48;
};
#if PROGRAM_OF_9 == 1
// (a small function of this program that nothing calls: its name is ours)
struct Part_v901_0046cc10 {
    int Get() const;
    char m_00_[0x44];
    int m_44;
};
// FUNCTION v901 0x0046cc10
int Part_v901_0046cc10::Get() const
{
    return m_44;
}

#endif
// FUNCTION v1522 0x00698230
int Part_v1522_00698230::Get() const
{
    return m_48;
}
#endif

#if VERSION > 8
// FUNCTION 0x004e7d60
Class_004e7d30 &Class_004e7d30::FUN_004e7d60(const Class_004e7d30 *o)
{
    if (o != this) {
        m_00 = o->m_00;
        m_04 = o->m_04;
        m_08 = o->m_08;
#if VERSION < V1_0_0_26
        m_0c = o->m_0c;
#endif
        m_10 = o->m_10;
        m_28 = o->m_28;
        m_2c = o->m_2c;
        if (o->m_14)
            m_14 = (int)new Class_0050c470((const Class_0050c470 *)o->m_14);
        else
            m_14 = 0;
        if (o->m_18)
            m_18 = new Quad_004e8470(*o->m_18);
        else
            m_18 = 0;
        m_1c = 0;
        m_20 = o->m_20;
        m_24 = new Class_00504b40[m_08];
        for (int i = 0; i < m_08; i++)
            m_24[i] = o->m_24[i];
    }
    return *this;
}

#endif

// FUNCTION 0x004e8470
void Class_004e7d30::FUN_004e8470(int a, int b, int c, int d)
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    if (a == 0 && b == 0 && c == 0 && d == 0) {
        if (m_18) {
            delete m_18;
            m_18 = 0;
        }
    } else if (m_18 == 0) {
        m_18 = new Quad_004e8470(a, b, c, d);
    } else {
        *m_18 = Quad_004e8470(a, b, c, d);
    }
}

// FUNCTION 0x004e8500
char Class_004e7d30::FUN_004e8500(Class_004c0d80 *s)
{
    long start = s->STREAM->tellg();
    Header_004e8500 h;
    Class_00504b40 *e;
    int k;
    if (s->FUN_004c0dc0(&h, 0x40) == 0) {
    m_04 = h.m_10;
    m_08 = h.m_00;
#if VERSION < V1_0_0_26
    m_0c = h.m_04;
#endif
    m_10 = h.m_0c;
    m_20 = h.m_3c;
    m_28 = h.m_28;
    FUN_004e8270(h.m_14, h.m_18, h.m_1c, h.m_20, h.m_24);
    FUN_004e8470(h.m_2c, h.m_30, h.m_34, h.m_38);
#if VERSION >= V1_0_0_26
    int n = h.m_00;
    m_24 = new Class_00504b40[n];
#else
    m_24 = new Class_00504b40[h.m_00];
#endif
    e = m_24;
#if VERSION >= V1_0_0_26
    while (n-- != 0) {
#else
    while (h.m_00-- != 0) {
#endif
        unsigned long off;
        if (s->FUN_004c0e50(&off) == 0) {
            long pos = s->STREAM->tellg();
            if (s->FUN_004c0d80() == 0) {
                s->STREAM->seekg(off + start);
                if (s->FUN_004c0d80() != 0 || !e->FUN_00505180(s))
                    goto fail;
                s->STREAM->seekg(pos);
            }
        }
        e++;
    }
#if VERSION > 8
    FUN_v1522_006983e0();
#else
    k = m_08;
    if (k-- != 0) {
        do {
            Class_00504b40 *q;
            if (k < m_08)
                q = &m_24[k];
            else
                q = 0;
            for (int y = 0; y < q->m_58; y++) {
                for (int x = 0; x < q->m_56; x++) {
                    m_10 |= 1 << ((((unsigned)q->m_48->m_04[q->m_58 * x + y].m_00 >> 24) & 1) + 8);
                }
            }
        } while (k-- != 0);
    }
#endif
    return 1;
    }
fail:
    return 0;
}

// FUNCTION 0x004e8730
char Class_004e7d30::FUN_004e8730(Class_004c0d80 *s)
{
    long start = s->STREAM->tellg();
    Header_004e8500 h;
    Class_00504b40 *e;
    int k;
    if (s->FUN_004c0dc0(&h, 0x40) == 0) {
    m_04 = h.m_10;
    m_08 = h.m_00;
#if VERSION < V1_0_0_26
    m_0c = h.m_04;
#endif
    m_10 = h.m_0c;
    m_20 = h.m_3c;
    m_28 = h.m_28;
    FUN_004e8270(h.m_14, h.m_18, h.m_1c, h.m_20, h.m_24);
    FUN_004e8470(h.m_2c, h.m_30, h.m_34, h.m_38);
#if VERSION >= V1_0_0_26
    int n = h.m_00;
    m_24 = new Class_00504b40[n];
#else
    m_24 = new Class_00504b40[h.m_00];
#endif
    e = m_24;
#if VERSION >= V1_0_0_26
    while (n-- != 0) {
#else
    while (h.m_00-- != 0) {
#endif
        unsigned long off;
        if (s->FUN_004c0e50(&off) == 0) {
            long pos = s->STREAM->tellg();
            if (s->FUN_004c0d80() == 0) {
                s->STREAM->seekg(off + start);
                if (s->FUN_004c0d80() != 0 || !e->FUN_00505240(s))
                    goto fail;
                s->STREAM->seekg(pos);
            }
        }
        e++;
    }
#if VERSION > 8
    FUN_v1522_006983e0();
#else
    k = m_08;
    if (k-- != 0) {
        do {
            Class_00504b40 *q;
            if (k < m_08)
                q = &m_24[k];
            else
                q = 0;
            for (int y = 0; y < q->m_58; y++) {
                for (int x = 0; x < q->m_56; x++) {
                    m_10 |= 1 << ((((unsigned)q->m_48->m_04[q->m_58 * x + y].m_00 >> 24) & 1) + 8);
                }
            }
        } while (k-- != 0);
    }
#endif
    return 1;
    }
fail:
    return 0;
}

// FUNCTION 0x004e8960
char Class_004e7d30::FUN_004e8960(Class_004c0d80 *s)
{
    long start = s->STREAM->tellg();
    Header_004e8500 h;
    Class_00504b40 *e;
    int k;
    if (s->FUN_004c0dc0(&h, 0x40) == 0) {
    m_04 = h.m_10;
    m_08 = h.m_00;
#if VERSION < V1_0_0_26
    m_0c = h.m_04;
#endif
    m_10 = h.m_0c;
    m_20 = h.m_3c;
    m_28 = h.m_28;
    m_2c = h.m_08;
    FUN_004e8270(h.m_14, h.m_18, h.m_1c, h.m_20, h.m_24);
    FUN_004e8470(h.m_2c, h.m_30, h.m_34, h.m_38);
#if VERSION >= V1_0_0_26
    int n = h.m_00;
    m_24 = new Class_00504b40[n];
#else
    m_24 = new Class_00504b40[h.m_00];
#endif
    e = m_24;
#if VERSION >= V1_0_0_26
    while (n-- != 0) {
#else
    while (h.m_00-- != 0) {
#endif
        unsigned long off;
        if (s->FUN_004c0e50(&off) == 0) {
            long pos = s->STREAM->tellg();
            if (s->FUN_004c0d80() == 0) {
                s->STREAM->seekg(off + start);
                if (s->FUN_004c0d80() != 0 || !e->FUN_005052c0(s))
                    goto fail;
                s->STREAM->seekg(pos);
            }
        }
        e++;
    }
#if VERSION > 8
    FUN_v1522_006983e0();
#else
    k = m_08;
    if (k-- != 0) {
        do {
            Class_00504b40 *q;
            if (k < m_08)
                q = &m_24[k];
            else
                q = 0;
            for (int y = 0; y < q->m_58; y++) {
                for (int x = 0; x < q->m_56; x++) {
                    m_10 |= 1 << ((((unsigned)q->m_48->m_04[q->m_58 * x + y].m_00 >> 24) & 1) + 8);
                }
            }
        } while (k-- != 0);
    }
#endif
    return 1;
    }
fail:
    return 0;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004f9250
char Class_004e7d30::FUN_v26_004f9250(Class_004c0d80 *s)
{
    long start = s->STREAM->tellg();
    Header_004e8500 h;
    Class_00504b40 *e;
    int k;
    if (s->FUN_004c0dc0(&h, 0x40) == 0) {
    m_04 = h.m_10;
    m_08 = h.m_00;
    m_10 = h.m_0c;
    m_20 = h.m_3c;
    m_28 = h.m_28;
    m_2c = h.m_08;
    FUN_004e8270(h.m_14, h.m_18, h.m_1c, h.m_20, h.m_24);
    FUN_004e8470(h.m_2c, h.m_30, h.m_34, h.m_38);
    int n = h.m_00;
    m_24 = new Class_00504b40[n];
    e = m_24;
    while (n-- != 0) {
        unsigned long off;
        if (s->FUN_004c0e50(&off) == 0) {
            long pos = s->STREAM->tellg();
            if (s->FUN_004c0d80() == 0) {
                s->STREAM->seekg(off + start);
                if (s->FUN_004c0d80() != 0 || !e->FUN_v26_00517bb0(s))
                    goto fail;
                s->STREAM->seekg(pos);
            }
        }
        e++;
    }
#if VERSION > 8
    FUN_v1522_006983e0();
#else
    k = m_08;
    if (k-- != 0) {
        do {
            Class_00504b40 *q;
            if (k < m_08)
                q = &m_24[k];
            else
                q = 0;
            for (int y = 0; y < q->m_58; y++) {
                for (int x = 0; x < q->m_56; x++) {
                    m_10 |= 1 << ((((unsigned)q->m_48->m_04[q->m_58 * x + y].m_00 >> 24) & 1) + 8);
                }
            }
        } while (k-- != 0);
    }
#endif
    return 1;
    }
fail:
    return 0;
}
#endif

#if VERSION > 8
// Notes which kinds of cells the pictures have.
// FUNCTION v1522 0x006983e0
void Class_004e7d30::FUN_v1522_006983e0()
{
    int k = m_08;
    while (k != 0) {
        k--;
        Class_00504b40 *q = k < m_08 ? &m_24[k] : 0;
        for (int y = 0; y < q->m_58; y++) {
            for (int x = 0; x < q->m_56; x++)
                m_10 |= 1 << ((((unsigned)q->m_48->m_04[q->m_58 * x + y].m_00 >> 24) & 1) + 8);
        }
    }
}
#endif

// FUNCTION 0x004e8b90
bool Class_004e7d30::FUN_004e8b90(int idx, int n, Blob_004d2e70 *out)
{
    Class_00504b40 *e;
    if (idx < m_08 && (e = &m_24[idx]) != 0) {
        *out = e->m_00[n];
        return true;
    }
    return false;
}

// FUNCTION 0x004e8be0
// FUNCTION v1522 0x006984c0
bool Class_004e7d30::FUN_004e8be0(int idx, int n, int *out)
{
#if VERSION > 8
    Class_00504b40 *e = idx < m_08 ? &m_24[idx] : 0;
    if (e != 0) {
#else
    Class_00504b40 *e;
    if (idx < m_08 && (e = &m_24[idx]) != 0) {
#endif
        *out = (int)&e->m_30[n];
        return true;
    }
    return false;
}

// FUNCTION 0x004e8c20
bool Class_004e7d30::FUN_004e8c20(int idx, int a, int b, int c)
{
#if VERSION > 8
    Class_00504b40 *e = idx < m_08 ? &m_24[idx] : 0;
    if (e) {
        e->FUN_00505940(a, (int *)b, (int *)c);
#else
    if (idx < m_08 && &m_24[idx]) {
        m_24[idx].FUN_00505940(a, (int *)b, (int *)c);
#endif
        return true;
    }
    return false;
}

#if VERSION > 8
#endif

// FUNCTION 0x004e8c60
int Class_004e7d30::FUN_004e8c60(int idx)
{
#if VERSION > 8
    Class_00504b40 *e = idx < m_08 ? &m_24[idx] : 0;
    if (e)
        return (int)e->m_4c;
#else
    if (idx < m_08 && &m_24[idx])
        return (int)m_24[idx].m_4c;
#endif
    return 0;
}

// FUNCTION 0x004e8c90
Class_0050c470 *Class_004e7d30::FUN_004e8c90(int idx)
{
#if VERSION > 8
    Class_00504b40 *e = idx < m_08 ? &m_24[idx] : 0;
    if (e)
        return e->FUN_00505a00();
#else
    if (idx < m_08 && &m_24[idx])
        return m_24[idx].FUN_00505a00();
#endif
    return 0;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004f95a0
Cell_00505b90 *Class_004e7d30::FUN_v26_004f95a0(int idx, int y, int x, Class_00504b40 **out)
{
#if VERSION > 8
    Class_00504b40 *e = idx < m_08 ? &m_24[idx] : 0;
    if (e && y < e->m_58 && x < e->m_56) {
#else
    Class_00504b40 *e;
    if (idx < m_08 && (e = &m_24[idx]) != 0 && y < e->m_58 && x < e->m_56) {
#endif
        if (out)
            *out = e;
        return &e->m_48->m_04[e->m_58 * x + y];
    }
    return 0;
}
#endif

// FUNCTION 0x004e8cc0
int Class_004e7d30::FUN_004e8cc0(int idx)
{
#if VERSION > 8
    Class_00504b40 *e = idx < m_08 ? &m_24[idx] : 0;
    if (e)
        return e->m_58;
#else
    if (idx < m_08 && &m_24[idx])
        return m_24[idx].m_58;
#endif
    return 0;
}

// FUNCTION 0x004e8cf0
bool Class_004e7d30::FUN_004e8cf0()
{
    return FUN_004e8d00(-1);
}

#if VERSION <= 8
// FUNCTION 0x004e8d00
bool Class_004e7d30::FUN_004e8d00(int pos)
{
    Class_00504b40 *n = 0;
    if (pos < 0)
        pos = m_08 + 1;
    int cnt = m_08 + 1;
    n = new Class_00504b40[cnt];
    if (n) {
        if (m_08 != 0) {
            for (int i = 0; i < m_08; i++)
                n[i + (i >= pos)] = m_24[i];
        }
        m_08 = m_08 + 1;
        if (m_24)
            delete[] m_24;
        m_24 = n;
        return true;
    }
    return false;
}
#endif

// FUNCTION 0x004e8e10
void *Class_004e7d30::FUN_004e8e10()
{
    if (m_14 == 0)
        m_14 = (int)new Class_0050c470;
    return (void *)m_14;
}

#if VERSION <= 8
// FUNCTION 0x004e8e50
bool Class_004e7d30::FUN_004e8e50(int idx)
{
    if (idx >= 0 && idx < m_08) {
        if (m_08 > 1) {
            int cnt = m_08 - 1;
            Class_00504b40 *n = new Class_00504b40[cnt];
            if (n) {
                m_08 = m_08 - 1;
                for (int i = 0; i < m_08; i++)
                    n[i] = m_24[(i >= idx) + i];
                Class_00504b40 *old = m_24;
                if (old)
                    delete[] old;
                m_24 = n;
                return true;
            }
        } else {
            Class_00504b40 *old = m_24;
            if (old)
                delete[] old;
            m_24 = 0;
            m_08 = 0;
            return true;
        }
    }
    return false;
}
#endif

// FUNCTION 0x004e8fa0
Box_004e8fa0 *Class_004e7d30::FUN_004e8fa0(Owner_004e8ff0 *o)
{
    if (m_1c == 0) {
        m_1c = new Box_004e8fa0;
        FUN_004e8ff0(o);
    }
    return m_1c;
}

// FUNCTION 0x004e8ff0
char Class_004e7d30::FUN_004e8ff0(Owner_004e8ff0 *o)
{
    int k = m_08;
#if VERSION >= V1_0_0_26
    Box_004e8fa0 *box = m_1c;
    char r = 0;
    int most = 0;
#if VERSION > 8
    while (k != 0) {
        k--;
#else
    while (k-- != 0) {
#endif
#else
    Box_004e8fa0 *box = m_1c;
    if (k-- != 0) {
#endif
        Class_00504b40 *e;
        if (k < m_08)
            e = &m_24[k];
        else
            e = 0;
        for (int y = 0; y < e->m_58; y++) {
            for (int x = 0; x < e->m_56; x++) {
                Cell_00505b90 *c = &e->m_48->m_04[e->m_58 * x + y];
                if ((c->m_00 & 0x18000000) == 0x10000000) {
#if VERSION > 8
                    Mgr_004ca8e0 *m = FUN_004ca8e0();
                    unsigned v = c->m_00;
                    int id = o->m_04;
                    int *h = m->v12(id, 0x44335943, v & 0xffffff, 0, 0, 0);
#else
                    int id = o->m_04;
                    int *h = FUN_004ca8e0()->v12(id, 0x44335943, c->m_00 & 0xffffff, 0, 0, 0);
#endif
                    if (h) {
                        if (h[0x44 / 4] > box->m_08)
                            box->m_08 = h[0x44 / 4];
                        if (h[0x48 / 4] > box->m_0c)
                            box->m_0c = h[0x48 / 4];
                        box->m_04 |= 1;
                    }
                }
#if VERSION >= V1_0_0_26
                if (most < e->m_30[2].m_00)
                    most = e->m_30[2].m_00;
#endif
            }
        }
#if VERSION >= V1_0_0_26
        r = 1;
    }
    box->m_10 = most;
    return r;
#else
        return 1;
    }
    return 0;
#endif
}

// FUNCTION 0x004e9100
int Class_004e7d30::FUN_004e9100(int a, int b)
{
    int r = a;
    int n = m_08;
    if (b < n && b != 0)
        r = (n / b) * r;
    else if (n != 0 && b > n)
        r = r / ((n - 1 + b) / n);
    return r;
}

#if VERSION > 8
// (an inline constructor of a class above, defined here: the order of the copies)
inline Quad_004e8470::Quad_004e8470(int a, int b, int c, int d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
#endif

#if VERSION <= 8
// FUNCTION 0x004e9150
Rect_004e9150 *Rect_004e9150::FUN_004e9150(int a, int b, int c, int d)
{
    m_00 = a;
    m_04 = b;
    m_08 = c;
    m_0c = d;
    return this;
}

// FUNCTION 0x004e9170
Rect_004e9150 *Rect_004e9150::FUN_004e9170(const Rect_004e9150 *o)
{
    m_00 = o->m_00;
    m_04 = o->m_04;
    m_08 = o->m_08;
    m_0c = o->m_0c;
    return this;
}

// FUNCTION 0x004e9190
void Rect_004e9150::FUN_004e9190(int a, int b, int c, int d)
{
    m_00 = a;
    m_04 = b;
    m_08 = c;
    m_0c = d;
}

// FUNCTION 0x004e91b0
Rect_004e9150::Rect_004e9150()
{
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
}
#endif

#if VERSION > 8
#endif
