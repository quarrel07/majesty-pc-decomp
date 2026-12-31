// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v20: /O2 /GX /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj332 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
#include "common/version.h"

#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#if !AUTOMENU_10
#pragma hdrstop
#endif
#include <math.h>
#include <fstream>

// Input stream with an error state (functions in another object).
class Class_004c0d80 {
public:
    int FUN_004c0d80();
    int FUN_004c0e00(int *v);
#if VERSION >= V1_0_0_26
    int FUN_v26_004cdd00(int *v);
#endif
};

// Output stream with an error state (functions in another object).
class Class_004c0630 {
public:
    int FUN_004c0630();
    int FUN_004c0750(int v);
#if VERSION >= V1_0_0_26
    int FUN_v26_004cd470(int v);
#endif
};

// 8-byte cell of a layer (class Cell_00505b90 in MapLayers.cpp: ctor 00505b90).
#if VERSION > 8
#define Bit(v, n) ((bool)((unsigned)(v) >> (n) & 1))      // no copy of it stands in the program of 2018
#else
inline bool Bit(unsigned v, int n) { return v >> n & 1; }
#endif

struct Cell_00505b90 {
#if VERSION > 8
    Cell_00505b90();
#else
    Cell_00505b90() { m_00 = 0x40000000; m_04 = 0; m_06 = 0; }
#endif
    int m_00;
    short m_04, m_06;
#if VERSION > 8
    unsigned int Flags() const;
#else
    unsigned int Flags() const { return m_00; }
#endif
    char FUN_00527500(Class_004c0d80 *s);
    void FUN_00527580(Class_004c0630 *s);
};
#if VERSION > 8
// Called by nothing: the helper for arrays is wanted here first, so FUN_00523410 does not wait for it (FITTED).
static inline Cell_00505b90 *Make_v1522(int n) { return new Cell_00505b90[n]; }
#endif

class Layer_005233e0 {
public:
    Layer_005233e0();
    ~Layer_005233e0();
    int m_00;
    Cell_00505b90 *m_04;
    Layer_005233e0 &FUN_00523410(const Layer_005233e0 &o, int w, int h);
    bool FUN_005234f0(Class_004c0d80 *s, int w, int h);
    bool FUN_005235a0(Class_004c0d80 *s, int w, int h);
    bool FUN_005235f0(Class_004c0630 *s, int w, int h);
    int FUN_00523690(int a, int w, int h);
    bool FUN_005236d0(int a, int w, int h);
    bool FUN_005237d0(int a, int b, int w, int h);
    bool FUN_00523850(int a, int b, int w, int h);
    bool FUN_005239c0(int a, int w, int h);
    bool FUN_00523af0(int a, int w, int h);
    bool FUN_00523c10(int x, int y, int w, int h);
};

// FUNCTION 0x005233e0
Layer_005233e0::Layer_005233e0()
{
    m_00 = 0;
    m_04 = 0;
}

// FUNCTION 0x005233f0
Layer_005233e0::~Layer_005233e0()
{
    if (m_04)
        delete[] m_04;
    m_04 = 0;
}

#if VERSION > 8
// FUNCTION 0x005237d0
bool Layer_005233e0::FUN_005237d0(int a, int b, int w, int h)
{
    if (a < w && a >= 0) {
        if (b >= 0 && b < h - 1) {
            for (int i = b; i < h - 1; i++)
                m_04[i * w + a] = m_04[(i + 1) * w + a];
        }
        return true;
    }
    return false;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006e50f0 {
    void f();
    int m;
};

// FUNCTION v1522 0x006e50f0
void Small_v1522_006e50f0::f()
{
    m = 0x40000000;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00523410
Layer_005233e0 &Layer_005233e0::FUN_00523410(const Layer_005233e0 &o, int w, int h)
{
    if (&o != this) {
        delete[] m_04;
        int n = w * h;
        if (n != 0) {
            Cell_00505b90 *p = new Cell_00505b90[n];
            m_04 = p;
            if (p) {
                Cell_00505b90 *src = o.m_04;
                for (int y = 0; y < h; y++) {
                    for (int x = 0; x < w; x++)
                        p[y * w + x] = src[y * w + x];
                }
            }
        } else {
            m_04 = 0;
        }
    }
    return *this;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
inline Cell_00505b90::Cell_00505b90() { m_00 = 0x40000000; m_04 = 0; m_06 = 0; }      // LIKELY here: the order of the functions
inline unsigned int Cell_00505b90::Flags() const { return m_00; }

struct Small_v1522_006e5130 {
    void Set00(int v);
    int m_00;
};

// FUNCTION v1522 0x006e5130
void Small_v1522_006e5130::Set00(int v)
{
    m_00 = v;
}

// FUNCTION 0x00523410
Layer_005233e0 &Layer_005233e0::FUN_00523410(const Layer_005233e0 &o, int w, int h)
{
    if (&o != this) {
        delete[] m_04;
        int n = w * h;
        if (n != 0) {
            Cell_00505b90 *p = new Cell_00505b90[n];
            m_04 = p;
            if (p) {
                Cell_00505b90 *src = o.m_04;
                for (int y = 0; y < h; y++) {
                    for (int x = 0; x < w; x++)
                        p[y * w + x] = src[y * w + x];
                }
            }
        } else {
            m_04 = 0;
        }
    }
    return *this;
}
#endif

// FUNCTION 0x005234f0
bool Layer_005233e0::FUN_005234f0(Class_004c0d80 *s, int w, int h)
{
    Cell_00505b90 *c = m_04 = new Cell_00505b90[w * h];
    for (int y = 0; y < h; y++) {
        for (int x = 0; x < w; x++, c++) {
            if (!c->FUN_00527500(s))
                return false;
        }
    }
    return s->FUN_004c0d80() == 0;
}

// FUNCTION 0x005235a0
bool Layer_005233e0::FUN_005235a0(Class_004c0d80 *s, int w, int h)
{
    int n;
#if VERSION >= V1_0_0_26
    if (s->FUN_v26_004cdd00(&n) == 0) {
#else
    if (s->FUN_004c0e00(&n) == 0) {
#endif
        m_00 = n;
        return FUN_005234f0(s, w, h);
    }
    return s->FUN_004c0d80() == 0;
}

// FUNCTION 0x005235f0
bool Layer_005233e0::FUN_005235f0(Class_004c0630 *s, int w, int h)
{
    int id = m_00;
#if VERSION >= V1_0_0_26
    if (s->FUN_v26_004cd470(id) == 0) {
#else
    if (s->FUN_004c0750(id) == 0) {
#endif
        int x, y;
        for (y = 0; s->FUN_004c0630() == 0 && y < h; y++) {
            for (x = 0; s->FUN_004c0630() == 0 && x < w; x++)
                m_04[y * w + x].FUN_00527580(s);
        }
    }
    return s->FUN_004c0630() == 0;
}

// FUNCTION 0x00523690
int Layer_005233e0::FUN_00523690(int a, int w, int h)
{
#if VERSION > 8
    int i = 0;
    while (i < h) {
        if (!Bit(~(m_04[a + i * w].Flags() >> 30), 0))
            return i;
        i++;
    }
    return i;
#else
    int i;
    for (i = 0; i < h; i++) {
        if (!Bit(~(m_04[a + i * w].Flags() >> 30), 0))
            break;
    }
    return i;
#endif
}

// FUNCTION 0x005236d0
bool Layer_005233e0::FUN_005236d0(int a, int w, int h)
{
    int rows = 1;
    if (h != 0)
        rows = h;
    int n = (w + 1) * rows;
    Cell_00505b90 *p = new Cell_00505b90[n];
    if (p) {
        if (w != 0) {
            for (int y = 0; y < h; y++) {
                for (int x = 0; x < w; x++)
                    p[y * (w + 1) + x + (x >= a)] = m_04[y * w + x];
            }
        }
        if (m_04)
            delete[] m_04;
        m_04 = p;
        return true;
    }
    return false;
}

#if VERSION <= 8
// FUNCTION 0x005237d0
bool Layer_005233e0::FUN_005237d0(int a, int b, int w, int h)
{
    if (a < w && a >= 0) {
        if (b >= 0 && b < h - 1) {
            for (int i = b; i < h - 1; i++)
                m_04[i * w + a] = m_04[(i + 1) * w + a];
        }
        return true;
    }
    return false;
}
#endif



// FUNCTION 0x00523850
bool Layer_005233e0::FUN_00523850(int a, int b, int w, int h)
{
    if (a < w && a >= 0) {
        if (b < 0)
            b = h;
        Cell_00505b90 *p = new Cell_00505b90[(h + 1) * w];
        if (p) {
            for (int y = 0; y < h; y++) {
                for (int x = 0; x < w; x++)
                    p[((x == a && y >= b) + y) * w + x] = m_04[y * w + x];
            }
            if (m_04)
                delete[] m_04;
            m_04 = p;
            return true;
        }
    } else if (w == 0) {
        if (m_04)
            delete[] m_04;
        m_04 = new Cell_00505b90[1];
        if (m_04)
            return true;
    }
    return false;
}

// FUNCTION 0x005239c0
bool Layer_005233e0::FUN_005239c0(int a, int w, int h)
{
    if (w > 1) {
#if VERSION > 8
        Cell_00505b90 *p = new Cell_00505b90[(w - 1) * h];
        if (p) {
        w--;
        for (int y = 0; y < h; y++) {
            for (int x = 0; x < w; x++)
                p[y * w + x] = m_04[(x >= a) + (w + 1) * y + x];
        }
        if (m_04)
            delete[] m_04;
        m_04 = p;
        return true;
        }
        return false;
    }
#else
        Cell_00505b90 *p = new Cell_00505b90[(w - 1) * h];
        if (!p)
            return false;
        w--;
        for (int y = 0; y < h; y++) {
            for (int x = 0; x < w; x++)
                p[y * w + x] = m_04[(x >= a) + (w + 1) * y + x];
        }
        if (m_04)
            delete[] m_04;
        m_04 = p;
        return true;
    }
#endif
    if (m_04)
        delete[] m_04;
    m_04 = 0;
    return true;
}

// FUNCTION 0x00523af0
bool Layer_005233e0::FUN_00523af0(int a, int w, int h)
{
    if (h > 1) {
#if VERSION > 8
        Cell_00505b90 *p = new Cell_00505b90[(h - 1) * w];
        if (p) {
        h--;
        for (int y = 0; y < h; y++) {
            for (int x = 0; x < w; x++)
                p[y * w + x] = m_04[((y >= a) + y) * w + x];
        }
        if (m_04)
            delete[] m_04;
        m_04 = p;
        return true;
        }
        return false;
    }
#else
        Cell_00505b90 *p = new Cell_00505b90[(h - 1) * w];
        if (!p)
            return false;
        h--;
        for (int y = 0; y < h; y++) {
            for (int x = 0; x < w; x++)
                p[y * w + x] = m_04[((y >= a) + y) * w + x];
        }
        if (m_04)
            delete[] m_04;
        m_04 = p;
        return true;
    }
#endif
    if (m_04)
        delete[] m_04;
    m_04 = 0;
    return true;
}

// FUNCTION 0x00523c10
bool Layer_005233e0::FUN_00523c10(int x, int y, int w, int h)
{
    Cell_00505b90 *c = &m_04[y * w + x];
    for (int i = 1; y + i < h; i++) {
        Cell_00505b90 *n = &m_04[i * w + x];
        *c = *n;
        c = n;
    }
    c->m_00 = 0x40000000;
    return true;
}


