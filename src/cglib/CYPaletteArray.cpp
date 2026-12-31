// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT 0x004d6bb0 ?FUN_004d6bb0@@YAXMMMPAM00@Z
// AT 0x004d6d30 ?FUN_004d6d30@@YAXMMMPAM00@Z
// AT 0x004ebaf0 ??0Elem_004ebaf0@@QAE@XZ
// AT 0x004ebc00 ??1Elem_004ebaf0@@QAE@XZ
// AT 0x004ebd70 ??4Elem_004ebaf0@@QAEAAV0@ABV0@@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0061b600 ??_7Class_0050d520@@6B@
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x005e88d0 __ftol

#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#include "common/through.h"
#endif

// An element of the pool: 0x418 bytes (its members are in another object).
class Elem_004ebaf0 {
public:
    Elem_004ebaf0();
    ~Elem_004ebaf0();
    Elem_004ebaf0 &operator=(const Elem_004ebaf0 &o);
    unsigned FUN_004ec160(unsigned i);
#if VERSION > 7
    char m_00[0x1c];
#else
    char m_00[0x18];
#endif
#if VERSION > 7
    struct Entry { unsigned char b, g, r, f; } m_18[256];
#else
    struct Entry { unsigned char r, g, b, f; } m_18[256];
#endif
};

#if VERSION > 7
void FUN_004d6bb0(float r, float g, float b, float *h, float *s, float *l);
void FUN_004d6d30(float h, float s, float l, float *r, float *g, float *b);
#else
void FUN_004d6bb0(double r, double g, double b, double *h, double *s, double *l);
void FUN_004d6d30(double h, double s, double l, double *r, double *g, double *b);
#endif

class Owner_004ea4c0 {
public:
    void FUN_004ea4c0();
};

// A counted pool of elements.
#if VERSION > 8
// What the cached things have in common: the entry of the cache they belong to.
class Base_004db840 {
public:
    Base_004db840() : m_04(0) {}
    virtual void V00();
    virtual void V04();
    Owner_004ea4c0 *m_04;
};
#endif
#if VERSION > 8
class Class_0050d520 : public Base_004db840 {
#else
class Class_0050d520 {
#endif
public:
    Class_0050d520();
    Class_0050d520(int n);
    Class_0050d520(const Class_0050d520 &o);
#if VERSION <= 7
    ~Class_0050d520();
#endif
#if VERSION < 9
    virtual void V0();
    virtual void V1();
#endif
#if VERSION > 7
    virtual ~Class_0050d520();
#endif
    char FUN_0050d690();
    char FUN_0050d6f0();
    char FUN_0050d860(int n);
    void FUN_0050d950(int level, int n);
#if VERSION < 9
    Owner_004ea4c0 *m_04;
#endif
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    Elem_004ebaf0 *m_1c;
};

// FUNCTION 0x0050d520
Class_0050d520::Class_0050d520()
#if VERSION > 8
    : m_08(0), m_0c(0), m_10(-1), m_14(0), m_18(0), m_1c(0)
#else
    : m_04(0), m_08(0), m_0c(0), m_10(-1), m_14(0), m_18(0), m_1c(0)
#endif
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
}

// FUNCTION 0x0050d550
Class_0050d520::Class_0050d520(int n)
#if VERSION > 7
#if VERSION > 8
    : m_08(0), m_0c(0), m_10(-1), m_14(n), m_18(0)
#else
    : m_04(0), m_08(0), m_0c(0), m_10(-1), m_14(n), m_18(0)
#endif
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
#else
#if VERSION > 8
    : m_08(0), m_18(0)
#else
    : m_04(0), m_08(0), m_18(0)
#endif
{
    m_14 = n;
    m_0c = 0;
    m_10 = -1;
#endif
    m_1c = new Elem_004ebaf0[n];
}

// FUNCTION 0x0050d650
Class_0050d520::~Class_0050d520()
{
    m_14 = 0;
    delete [] m_1c;
}

// FUNCTION 0x0050d690
char Class_0050d520::FUN_0050d690()
{
    if (--m_08 <= 0) {
        delete this;
        return 1;
    }
    return 0;
}

// FUNCTION 0x0050d6f0
char Class_0050d520::FUN_0050d6f0()
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    if (m_04 != 0) {
        if (--m_08 <= 0) {
            m_04->FUN_004ea4c0();
            return 1;
        }
    } else {
        if (--m_08 <= 0) {
            delete this;
            return 1;
        }
    }
    return 0;
}

// FUNCTION 0x0050d770
Class_0050d520::Class_0050d520(const Class_0050d520 &o)
#if VERSION < 9
    : m_04(0)
#endif
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    m_14 = o.m_14;
    m_0c = o.m_0c;
    m_10 = o.m_10;
    m_08 = 0;
    m_18 = o.m_18;
    if (m_14 != 0) {
        m_1c = new Elem_004ebaf0[m_14];
        for (int i = 0; i < m_14; i++)
            m_1c[i] = o.m_1c[i];
    } else {
        m_1c = 0;
    }
}

// FUNCTION 0x0050d860
char Class_0050d520::FUN_0050d860(int n)
{
    if (m_14 < n) {
        Elem_004ebaf0 *a = new Elem_004ebaf0[n];
        for (int i = 0; i < m_14; i++)
            a[i] = m_1c[i];
        delete [] m_1c;
#if VERSION > 8
        m_1c = a;
        m_14 = n;
#else
        m_14 = n;
        m_1c = a;
#endif
    }
    return 1;
}

// FUNCTION 0x0050d950
void Class_0050d520::FUN_0050d950(int level, int n)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    if (n != 0 && n > m_14)
        FUN_0050d860(n);
    if (m_10 != level && m_14 >= 2) {
        int count = m_14 - 1;
        Elem_004ebaf0 *src = m_1c;
#if VERSION > 8
        double step = (100 - level) / 100.0 / count;
        double scale = level / 100.0;
#else
        double step = (100 - level) * 0.01 / count;
        double scale = level * 0.01;
#endif
        for (int i = count; i >= 1; i--) {
            Elem_004ebaf0::Entry *p = &m_1c[i].m_18[255];
            for (int j = 255; j >= 0; j--) {
                unsigned c = src->FUN_004ec160(j);
#if VERSION > 7
                float h, s, l, r, g, b;
                FUN_004d6bb0((c >> 16 & 0xff) * 0.00390625f, (c >> 8 & 0xff) * 0.00390625f, (c & 0xff) * 0.00390625f, &h, &s, &l);
#else
                double h, s, l, r, g, b;
                FUN_004d6bb0((c >> 16 & 0xff) * 0.00390625, (c >> 8 & 0xff) * 0.00390625, (c & 0xff) * 0.00390625, &h, &s, &l);
#endif
                l *= scale;
                FUN_004d6d30(h, s, l, &r, &g, &b);
                p->r = (unsigned char)(r * 256.0);
                p->g = (unsigned char)(g * 256.0);
                p->b = (unsigned char)(b * 256.0);
                p--;
            }
            scale += step;
        }
        m_0c = 1;
        m_10 = level;
    }
}

