// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object CellFillRange of the link (config/1.0.0.4/sources.tsv).
// AT 0x004c8a99 ?FUN_004c8a99@@YGHHH@Z
// AT 0x004c8a80 ?FUN_004c8a80@@YGHHH@Z
// AT 0x00421620 ??0Fix@@QAE@ABV0@@Z

#include "common/version.h"
#include <iostream>
#include "common/angle.h"

// A fixed point number: a whole number and a fraction in one int.
#if VERSION > 8
struct Fix {
#else
class Fix {
#endif
public:
    Fix() {}
#if VERSION > 8
    Fix(int v) : m_00(v) {}
    Fix(const Fix &o) : m_00(o.m_00) {}
#else
    Fix(const Fix &o);
#endif
    int m_00;
};

struct Class_006faa44 {
#if VERSION > 8
    // FUNCTION v1522 0x00631aa0
    Fix Get7c() { return m_7c; }
#endif
    char m_pad[0x7c];
    Fix m_7c;
};
extern Class_006faa44 *gS_006faa44;

#if VERSION > 8
#define FixedV_0059b8c0 Class_Fix      // (one name for one copy)
#endif
// A fixed point value passed and returned by value (its copy is inline).
#if VERSION > 8
#define FixedV_0059b8c0 Fix         // LIKELY one class: the program has no second copy of its functions
#else
class FixedV_0059b8c0 {
public:
    FixedV_0059b8c0(int v) : m_00(v) {}
#if VERSION <= 8
    FixedV_0059b8c0(const Fix &o) : m_00(o.m_00) {}
#endif
    FixedV_0059b8c0(const FixedV_0059b8c0 &o) : m_00(o.m_00) {}
    int m_00;
};
#endif

struct Rect_0059b900 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

// The grid of RegionFill.cpp (Class_0059ba00, vtable 0x61da70), seen from this file.
struct Fix;
class IsoMap {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void FUN_0059b880(int a, int b, int c, int d);
    virtual void V7();
    virtual void V8();
    virtual FixedV_0059b8c0 FUN_0059b8c0(int a, Fix c, FixedV_0059b8c0 d);
    virtual FixedV_0059b8c0 FUN_0059b900(const Rect_0059b900 *r, Fix f);
#if VERSION > 8
    char m_pad04[0x40];
#else
    char m_pad04[0x38];
#endif
    int m_3c;
};

class Class_0059b880 : public IsoMap {
public:
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V7();
    virtual void V8();
    virtual FixedV_0059b8c0 FUN_0059b8c0(int a, Fix c, FixedV_0059b8c0 d);
    
    void FUNA_0059ba60(int a, int b, Fix f, int c, int d);
};

int __stdcall FUN_004c8a99(int a, int b);
int __stdcall FUN_004c8a80(int a, int b);

// FUNCTION 0x0059b880
void IsoMap::FUN_0059b880(int a, int b, int c, int d)
{
    Fix f;
#if VERSION > 8
    f = gS_006faa44->Get7c();
#else
    f = gS_006faa44->m_7c;
#endif
    ((Class_0059b880 *)this)->FUNA_0059ba60(a, b, f, c, d);
}

// FUNCTION 0x0059b8c0
FixedV_0059b8c0 Class_0059b880::FUN_0059b8c0(int a, Fix c, FixedV_0059b8c0 d)
{
#if VERSION >= V1_0_0_26
    // the count starts at one
    a--;
    if (a <= (FUN_004c8a99(c.m_00, d.m_00) >> 16))
        return FUN_004c8a80(d.m_00, a << 16);
#else
    if (a < (FUN_004c8a99(c.m_00, d.m_00) >> 16))
        return FUN_004c8a80(d.m_00, a << 16);
#endif
    return c.m_00;
}

// FUNCTION 0x0059b900
FixedV_0059b8c0 IsoMap::FUN_0059b900(const Rect_0059b900 *r, Fix f)
{
#if VERSION > 8
    FixedV_0059b8c0 unit = gS_006faa44->m_7c.m_00;
#else
    FixedV_0059b8c0 unit = gS_006faa44->m_7c;
#endif
    f.m_00 = FUN_0059b8c0(r->m_04, f, unit).m_00;
    f.m_00 = FUN_0059b8c0(m_3c - r->m_0c, f, unit).m_00;
#if VERSION > 8
    return f.m_00;
#else
    return f;
#endif
}

#if VERSION > 8
// (LIKELY the names; nothing calls it)
struct Inside_v1522 {
    struct Place { int x, y; };
    bool Has(const Place &p);
    char m_00[0x40];
    int m_40, m_44;
};

// FUNCTION v1522 0x00631ba0
bool Inside_v1522::Has(const Place &p)
{
    if (p.x >= 0 && p.x < m_40 && p.y >= 0 && p.y < m_44)
        return true;
    return false;
}
#endif
