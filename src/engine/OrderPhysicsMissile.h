// A 16.16 number and its sine and cosine, for src/engine/OrderPhysicsMissile.cpp: a header of the precompiled part, because the two stand behind
// the initializers.
#ifndef OBJ_V26_0059A330_H
#define OBJ_V26_0059A330_H

// A 16.16 fixed-point number.
int __stdcall FUN_004c8a80(int a, int b);
int __stdcall FUN_004c8a99(int a, int b);
#if VERSION > 7
#include "common/floatfix.h"
#else
int __cdecl FUN_004c88d0(float f);
#define FLOAT_BITS(f) (f)
#endif
#if VERSION > 7
inline int __cdecl FUN_004c89c0(unsigned x, int frac);
#else
extern "C" int __cdecl FUN_004c89c0(int v, int bits);
#endif

struct Fix {
    Fix() {}
    Fix(int raw, bool) { v = raw; }
    Fix(int n) { v = n << 16; }
    Fix(float f) { v = FUN_004c88d0(FLOAT_BITS(f)); }
    Fix(const Fix &o) { v = o.v; }
    Fix &operator=(const Fix &o) { v = o.v; return *this; }
#if VERSION > 8                      // (the program has no copy of the constructor with two arguments)
    Fix operator+(const Fix &o) const { Fix r; r.v = v + o.v; return r; }
    Fix operator-(const Fix &o) const { Fix r; r.v = v - o.v; return r; }
    Fix operator-() const { Fix r; r.v = -v; return r; }
    Fix operator*(const Fix &o) const { Fix r; r.v = FUN_004c8a80(v, o.v); return r; }
    Fix operator/(const Fix &o) const { Fix r; r.v = FUN_004c8a99(v, o.v); return r; }
#else
    Fix operator+(const Fix &o) const { return Fix(v + o.v, true); }
    Fix operator-(const Fix &o) const { return Fix(v - o.v, true); }
    Fix operator-() const { return Fix(-v, true); }
    Fix operator*(const Fix &o) const { return Fix(FUN_004c8a80(v, o.v), true); }
    Fix operator/(const Fix &o) const { return Fix(FUN_004c8a99(v, o.v), true); }
#endif
    bool operator<(const Fix &o) const { return v < o.v; }
    bool operator==(const Fix &o) const { return v == o.v; }
    int Int() const { return v >> 16; }
    float Float() const { return v * (1.0f / 65536.0f); }
    int v;
};
#if VERSION > 7
Fix FUN_004c8ad0(const CYString &s);
#else
Fix FUN_004c8ad0(const RWCString &s);
#endif
inline Fix Raw(int v) { Fix r; r.v = v; return r; }
inline Fix Sqrt(const Fix &a) { Fix r; r.v = FUN_004c89c0(a.v, 16); return r; }

extern int g_006485bc[];
extern int g_006489bc[];

#if VERSION > 7
inline Fix Sin(const Fix &angle);
inline Fix Cos(const Fix &angle);
#endif
#endif

// In the program of 2011 the bodies stand among those of the source file, which reads this part where they belong.
#if VERSION <= 7
#define SIN_AND_COS_HERE
#endif
#ifdef SIN_AND_COS_HERE
#ifndef SIN_AND_COS_DONE
#define SIN_AND_COS_DONE
#include "common/fixsqrt.h"
// By the tables of 256 steps to the turn.
// FUNCTION v26 0x0059a390
inline Fix Sin(const Fix &angle)
{
    int a = FUN_004c8a80(angle.v, 0x28be60) >> 16;
    while (a > 0x100)
        a -= 0x100;
    while (a < 0)
        a += 0x100;
    return Raw(g_006485bc[a]);
}
// FUNCTION v26 0x0059a3e0
inline Fix Cos(const Fix &angle)
{
    int a = FUN_004c8a80(angle.v, 0x28be60) >> 16;
    while (a > 0x100)
        a -= 0x100;
    while (a < 0)
        a += 0x100;
    return Raw(g_006489bc[a]);
}
#endif
#endif
