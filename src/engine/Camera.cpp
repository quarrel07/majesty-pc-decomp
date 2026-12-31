// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj455 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e88d0 __ftol
// AT 0x004371d0 ??DFix@@QBE?AU0@ABU0@@Z
// AT 0x004c88d0 ?FUN_004c88d0@@YAHM@Z
// AT 0x004c8a80 ?FUN_004c8a80@@YGHHH@Z
// AT 0x004c8a99 ?FUN_004c8a99@@YGHHH@Z
#include <iostream>
#include "common/angle.h"
#include <math.h>


// The view's 16.16 fixed-point number (as src/engine/IsoGameView.cpp). FITTED: the copies of a finished result and the two
// getters below leave no code; as call sites they give each inline function the share of the budget both compilers need.
int __stdcall FUN_004c8a80(int a, int b);
int __stdcall FUN_004c8a99(int a, int b);
#if VERSION > 7
#include "common/floatfix.h"
#else
int __cdecl FUN_004c88d0(float f);
#define FLOAT_BITS(f) (f)
#endif
extern int g_006485bc[];
extern int g_006489bc[];
#if VERSION < 9       // (the program of 2018 has no copy of it)
inline int FixFrom(double f) { float g = (float)f; return FUN_004c88d0(FLOAT_BITS(g)); }
#endif

struct Fix {
    int v;
    Fix() {}
    Fix(const Fix &o) : v(o.v) {}
    Fix &operator=(const Fix &o) { v = o.v; return *this; }
    Fix(int i) : v(i << 16) {}
#if VERSION > 8
    Fix(float f) { float g = (float)(double)f; v = FUN_004c88d0(FLOAT_BITS(g)); }
#else
    Fix(float f) : v(FixFrom(f)) {}
#endif
    Fix operator*(const Fix &o) const;
    Fix operator/(const Fix &o) const;
};

inline Fix ViewFixRaw(int v)
{
    Fix r;
    r.v = v;
    return Fix(r);
}

inline Fix Fix::operator*(const Fix &o) const
{
    Fix r;
    r.v = FUN_004c8a80(v, o.v);
    return r;
}

inline Fix Fix::operator/(const Fix &o) const
{
    Fix r;
    r.v = FUN_004c8a99(v, o.v);
    return r;
}

#if VERSION < 9       // (the program of 2018 has no copy of it)
// Degrees to radians.
inline Fix FixRad(int a)
{
    Fix r;
    r.v = FUN_004c8a80(a << 16, 0x3243f);
    r.v = FUN_004c8a99(r.v, 0xb40000);
    return r;
}
#endif

// The table index of an angle.
inline int ViewFixIndex(const Fix &angle)
{
    int a = (angle * ViewFixRaw(0x28be60)).v >> 16;
    while (a > 0x100)
        a -= 0x100;
    while (a < 0)
        a += 0x100;
    return a;
}

inline Fix FixSin(const Fix &a) { int i = ViewFixIndex(a); return ViewFixRaw(g_006489bc[i]); }
inline Fix FixCos(const Fix &a) { int i = ViewFixIndex(a); return ViewFixRaw(g_006485bc[i]); }

#if VERSION > 8 && PROGRAM_OF_9 == 2
inline Fix FixCot(const Fix &a);
#else
inline Fix FixCot(const Fix &a) { return Fix(FixCos(a) / FixSin(a)); }
#endif

#if VERSION > 8
#define IsoRad(a) ((a) * 3.141592653589793 / 180.0)      // (a macro: the program has no copy of it)
#else
inline double IsoRad(int a)
{
    return a * 0.017453292519943295;
}
#endif

struct Item_00591fb0 {
    int m_00;
    int m_04;
};

struct List_00591fb0 {
    int m_00;
    Item_00591fb0 *m_04;
};

class Class_00591cb0 {
public:
    Class_00591cb0(int angle, int dir, float speed);
    void FUN_00591da0(float f);
    void FUN_00591eb0(int a);
    void FUN_00591f60(int angle);
    void FUN_00591fb0(List_00591fb0 *l);
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_pad14[0x24 - 0x14];
    float m_24;
    float m_28;
    float m_2c;
    Fix m_30;
    Fix m_34;
    Fix m_38;
    float m_3c;
    float m_40;
    float m_44;
    int m_48;
    char m_pad4c[0x74 - 0x4c];
    int m_74;
    float m_78;
    Fix m_7c;
#if VERSION > 8
#define Speed() m_78                // (macros: the program has no copy of them)
#define TileSize() 32
#else
    float Speed() const { return m_78; }
    int TileSize() const { return 32; }
#endif
};

#if VERSION > 8
struct Zero3_v1522 {
    float x, y, z;
    void Set(float a, float b, float c) { z = c; y = b; x = a; }
};
#endif
// FUNCTION 0x00591cb0
Class_00591cb0::Class_00591cb0(int angle, int dir, float speed)
{
#if VERSION > 8
    Zero3_v1522 &z = *(Zero3_v1522 *)&m_3c;
    z.x = z.y = z.z = 0;
#else
    m_3c = m_40 = m_44 = 0;
#endif
    m_00 = 0;
    m_08 = 0;
    m_04 = 0;
    m_10 = 0;
    m_0c = 0;
    m_48 = 0;
    m_78 = 0;
    FUN_00591f60(angle);
    FUN_00591da0(speed);
#if VERSION > 8
    FUN_00591eb0(dir);
#else
    Fix r = FixRad(dir);
    m_7c = Fix(Fix(FixCot(r)));
#endif
}

#if VERSION <= 8
// FUNCTION 0x00591da0
void Class_00591cb0::FUN_00591da0(float z)
{
    m_78 = z;
    float s = z * 32.0f;
    m_24 = s;
    double rad = IsoRad(m_74);
    m_28 = (float)(sin(rad) * (double)s);
    m_2c = (float)(cos(rad) * (double)s);
    m_30 = Fix(32);
#if VERSION > 8
    Fix a;
    a.v = FUN_004c8a80(m_74 << 16, 0x3243f);
    a.v = FUN_004c8a99(a.v, 0xb40000);
    m_38 = Fix(Fix(Fix(TileSize()) * Fix(Speed()) * FixSin(a)));
    Fix b;
    b.v = FUN_004c8a80(m_74 << 16, 0x3243f);
    b.v = FUN_004c8a99(b.v, 0xb40000);
    m_34 = Fix(Fix(Fix(TileSize()) * Fix(Speed()) * FixCos(b)));
#else
    m_38 = Fix(Fix(Fix(TileSize()) * Fix(Speed()) * FixSin(FixRad(m_74))));
    m_34 = Fix(Fix(Fix(TileSize()) * Fix(Speed()) * FixCos(FixRad(m_74))));
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x00591eb0
void Class_00591cb0::FUN_00591eb0(int deg)
{
#if VERSION > 8
    Fix angle;
    angle.v = FUN_004c8a80(deg << 16, 0x3243f);
    angle.v = FUN_004c8a99(angle.v, 0xb40000);
#else
    Fix angle = FixRad(deg);
#endif
    m_7c = FixCot(angle);
}
#endif

// FUNCTION 0x00591f60
void Class_00591cb0::FUN_00591f60(int angle)
{
    m_74 = angle;
    float *dir = &m_3c;
    dir[0] = 0;
    dir[1] = (float)cos(IsoRad(m_74));
    dir[2] = (float)sin(IsoRad(m_74));
    if (m_78 != 0.0f)
        FUN_00591da0(m_78);
}

// FUNCTION 0x00591fb0
void Class_00591cb0::FUN_00591fb0(List_00591fb0 *l)
{
    Item_00591fb0 *p = l->m_04;
    int n = l->m_00;
    while (n--) {
        p->m_04 = (int)((float)(p->m_04 << 5) / m_28);
        p++;
    }
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// (the order of the functions in the editor)
inline Fix FixCot(const Fix &a) { return Fix(FixCos(a) / FixSin(a)); }
#endif

#if VERSION > 8
// FUNCTION 0x00591da0
void Class_00591cb0::FUN_00591da0(float z)
{
    m_78 = z;
    float s = z * 32.0f;
    m_24 = s;
    double rad = IsoRad(m_74);
    m_28 = (float)(sin(rad) * (double)s);
    m_2c = (float)(cos(rad) * (double)s);
    m_30 = Fix(32);
#if VERSION > 8
    Fix a;
    a.v = FUN_004c8a80(m_74 << 16, 0x3243f);
    a.v = FUN_004c8a99(a.v, 0xb40000);
    m_38 = Fix(Fix(Fix(TileSize()) * Fix(Speed()) * FixSin(a)));
    Fix b;
    b.v = FUN_004c8a80(m_74 << 16, 0x3243f);
    b.v = FUN_004c8a99(b.v, 0xb40000);
    m_34 = Fix(Fix(Fix(TileSize()) * Fix(Speed()) * FixCos(b)));
#else
    m_38 = Fix(Fix(Fix(TileSize()) * Fix(Speed()) * FixSin(FixRad(m_74))));
    m_34 = Fix(Fix(Fix(TileSize()) * Fix(Speed()) * FixCos(FixRad(m_74))));
#endif
}

// FUNCTION 0x00591eb0
void Class_00591cb0::FUN_00591eb0(int deg)
{
#if VERSION > 8
    Fix angle;
    angle.v = FUN_004c8a80(deg << 16, 0x3243f);
    angle.v = FUN_004c8a99(angle.v, 0xb40000);
#else
    Fix angle = FixRad(deg);
#endif
    m_7c = FixCot(angle);
}
#endif
