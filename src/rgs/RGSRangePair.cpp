// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj516 of the link (config/1.0.0.4/sources.tsv): a pair of Pair_005b6e00 values.
// AT 0x005b6e10 ??0Pair_005b6e00@@QAE@ABV0@@Z
// AT 0x005b6e30 ??0Pair_005b6e00@@QAE@HH@Z
// AT 0x005b6e50 ??1Pair_005b6e00@@QAE@XZ
// AT 0x005b6e60 ??4Pair_005b6e00@@QAEAAV0@ABV0@@Z
// AT 0x005b6ea0 ?FUN_005b6ea0@Pair_005b6e00@@QAEXH@Z
// AT 0x005b6eb0 ?FUN_005b6eb0@Pair_005b6e00@@QAEXH@Z
// AT 0x004c0610 ??1Writer_004c0630@@QAE@XZ
// AT 0x004c0d60 ??1Reader_004c0d80@@QAE@XZ
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#define Reader_004c0d80 Class_004c0d80       // (one type in 2018: it has one copy of the inline constructor)
#define Writer_004c0630 Class_004c0630
#endif

// A value and its maximum (src/rgs/RGSRange.cpp).
class Pair_005b6e00 {
public:
    Pair_005b6e00(const Pair_005b6e00 &o);
    Pair_005b6e00(int a, int b);
    ~Pair_005b6e00();
    Pair_005b6e00 &operator=(const Pair_005b6e00 &o);
    void FUN_005b6ea0(int v);
    void FUN_005b6eb0(int v);
#if VERSION > 8
    bool operator==(const Pair_005b6e00 &o) const;
#endif
    int m_00;
    int m_04;
};

class Writer_004c0630 {
public:
#if VERSION > 7
#if VERSION > 8
    Writer_004c0630(std::ostream *s) : m_00(s), m_04(0), m_08(0), m_0c(0) {}
#else
    Writer_004c0630(void *s) : m_00(s), m_04(0), m_08(0), m_0c(0) {}
#endif
#else
    Writer_004c0630(void *s) : m_00(s), m_04(0), m_08(0) {}
#endif
    ~Writer_004c0630();
    void *m_00;
    int m_04;
    char m_08;
#if VERSION > 7
    int m_0c;
#endif
};

class Reader_004c0d80 {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 7
#if VERSION > 8
    Reader_004c0d80(std::istream *s) : m_00(s), m_04(0), m_08(0), v26_09(0), m_0c(0), m_v1512_18(-1) {}
#else
    Reader_004c0d80(void *s) : m_00(s), m_04(0), m_08(0), v26_09(0), m_0c(0), m_v1512_18(-1) {}
#endif
#else
    Reader_004c0d80(void *s) : m_00(s), m_04(0), m_08(0), v26_09(0) {}
#endif
#else
    Reader_004c0d80(void *s) : m_00(s), m_04(0), m_08(0) {}
#endif
    ~Reader_004c0d80();
    int FUN_004c0e50(unsigned long *v);
    void *m_00;
    int m_04;
    char m_08;
#if VERSION >= V1_0_0_26
    char v26_09;
    int v26_0c;
    int v26_10;
#endif
#if VERSION > 7
    int m_0c;
    int m_v1512_18;
#endif
};

int g_0065050c =
#include "0065050c.h"
;

void *FUN_005b6ec0(void *s, Pair_005b6e00 *p);
void *FUN_005b6f40(void *s, Pair_005b6e00 *p);

class Class_Pair2_005b6a30 {
public:
    Class_Pair2_005b6a30();
    Class_Pair2_005b6a30(const Class_Pair2_005b6a30 &o);
    Class_Pair2_005b6a30(Pair_005b6e00 a, Pair_005b6e00 b, int c, int d);
    ~Class_Pair2_005b6a30();
    Class_Pair2_005b6a30 &operator=(const Class_Pair2_005b6a30 &o);
    void FUN_005b6b60(int a, int b);
    void FUN_005b6c20(int a, int b);
#if VERSION > 8
    Pair_005b6e00 &FUN_005b6c00();
    Pair_005b6e00 &FUN_005b6c40();
#else
    Pair_005b6e00 FUN_005b6c00();
    Pair_005b6e00 FUN_005b6c40();
#endif
#if VERSION > 8
    bool operator==(const Class_Pair2_005b6a30 &o) const;
    void Clear();
#endif
    Pair_005b6e00 m_00;
    Pair_005b6e00 m_08;
};

// FUNCTION 0x005b6a30
Class_Pair2_005b6a30::Class_Pair2_005b6a30()
    : m_00(0, 100), m_08(0, 20)
{
}

// FUNCTION 0x005b6a80
Class_Pair2_005b6a30::Class_Pair2_005b6a30(const Class_Pair2_005b6a30 &o)
    : m_00(o.m_00), m_08(o.m_08)
{
}

#if VERSION > 8
// FUNCTION v1522 0x00557de0
#else
// FUNCTION 0x005b6ae0
#endif
Class_Pair2_005b6a30::~Class_Pair2_005b6a30()
{
}

// FUNCTION 0x005b6b30
Class_Pair2_005b6a30 &Class_Pair2_005b6a30::operator=(const Class_Pair2_005b6a30 &o)
{
    if (this != &o) {
        m_08 = o.m_08;
        m_00 = o.m_00;
    }
    return *this;
}

// FUNCTION 0x005b6b60
void Class_Pair2_005b6a30::FUN_005b6b60(int a, int b)
{
    m_00.FUN_005b6ea0(a);
    m_00.FUN_005b6eb0(b);
}

#if VERSION > 8
// FUNCTION v1522 0x00557e90
#else
// FUNCTION 0x005b6b80
#endif
Class_Pair2_005b6a30::Class_Pair2_005b6a30(Pair_005b6e00 a, Pair_005b6e00 b, int c, int d)
    : m_00(a), m_08(b)
{
}

// FUNCTION 0x005b6c00
#if VERSION > 8
Pair_005b6e00 &Class_Pair2_005b6a30::FUN_005b6c00()
#else
Pair_005b6e00 Class_Pair2_005b6a30::FUN_005b6c00()
#endif
{
    return m_00;
}

// FUNCTION 0x005b6c20
void Class_Pair2_005b6a30::FUN_005b6c20(int a, int b)
{
    m_08.FUN_005b6ea0(a);
    m_08.FUN_005b6eb0(b);
}

// FUNCTION 0x005b6c40
#if VERSION > 8
Pair_005b6e00 &Class_Pair2_005b6a30::FUN_005b6c40()
#else
Pair_005b6e00 Class_Pair2_005b6a30::FUN_005b6c40()
#endif
{
    return m_08;
}

#if VERSION > 8
// FUNCTION v1522 0x00557f50
bool Class_Pair2_005b6a30::operator==(const Class_Pair2_005b6a30 &o) const
{
    return m_00 == o.m_00 && m_08 == o.m_08;
}

// FUNCTION v1522 0x00557f90
void Class_Pair2_005b6a30::Clear()
{
    m_08.FUN_005b6ea0(0);
    m_08.FUN_005b6eb0(0);
    m_00.FUN_005b6ea0(0);
    m_00.FUN_005b6eb0(0);
}
#endif

// FUNCTION 0x005b6c60
void *FUN_005b6c60(void *s, Class_Pair2_005b6a30 *o)
{
#if VERSION > 8
    Writer_004c0630 w((std::ostream *)s);
#else
    Writer_004c0630 w(s);
#endif
    FUN_005b6ec0(s, &o->m_00);
    FUN_005b6ec0(s, &o->m_08);
    return s;
}

// FUNCTION 0x005b6cd0
void *FUN_005b6cd0(void *s, Class_Pair2_005b6a30 *o)
{
#if VERSION > 8
    Reader_004c0d80 r((std::istream *)s);
#else
    Reader_004c0d80 r(s);
#endif
    if (g_0065050c == 0x33434752) {
        FUN_005b6f40(s, &o->m_00);
        FUN_005b6f40(s, &o->m_08);
    } else {
        FUN_005b6f40(s, &o->m_00);
        FUN_005b6f40(s, &o->m_08);
        unsigned long v;
        r.FUN_004c0e50(&v);
        r.FUN_004c0e50(&v);
    }
    return s;
}

