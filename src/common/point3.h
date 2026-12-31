// Places on the ground: points of the screen, 16.16 fixed point numbers and three of them.
#ifndef POINT3_H
#define POINT3_H
#include "common/version.h"

struct Point2 {
    Point2() {}
    Point2(int a, int b) : x(a), y(b) {}
    Point2(const Point2 &o) : x(o.x), y(o.y) {}
    int x, y;
};

// 16.16 fixed point numbers, and places on the ground in them.
#if VERSION > 7
#include "common/floatfix.h"
#else
int __cdecl FUN_004c88d0(int bits);
#endif
int __stdcall FUN_004c8a99(int a, int b);
struct Fix {
    Fix() {}
    Fix(const Fix &o) : v(o.v) {}
    Fix(int n) : v(n << 16) {}
    Fix(const char *text);
#if VERSION > 8
    Fix(float f) { float t = f; v = FUN_004c88d0(*(FLOATFIX_ARG *)&t); }      // (the copy is made after the object's address is known: FITTED)
#elif VERSION > 7
    Fix(float f) : v(FUN_004c88d0(*(FLOATFIX_ARG *)&f)) {}
#else
    Fix(float f) : v(FUN_004c88d0(*(int *)&f)) {}
#endif
    Fix &operator=(const Fix &o) { v = o.v; return *this; }
    Fix &operator+=(const Fix &o) { v += o.v; return *this; }
#if VERSION > 8
#ifdef FIX_ORDER_LATER      // (a file that has their text itself, where the program has the copies: src/game/view/BuildPlacement.cpp)
    bool operator<(const Fix &o) const;
    bool operator>(const Fix &o) const;
#else
    bool operator<(const Fix &o) const { return v < o.v; }
    bool operator>(const Fix &o) const { return v > o.v; }
#endif
#else
    bool operator<(const Fix &o) const { return v < o.v; }
    bool operator>(const Fix &o) const { return v > o.v; }
#endif
    int v;
};
inline Fix operator-(const Fix &a, const Fix &b)
{
    Fix r;
    r.v = a.v - b.v;
    return r;
}
inline Fix operator/(const Fix &a, const Fix &b)
{
    Fix r;
    r.v = FUN_004c8a99(a.v, b.v);
    return r;
}
#if VERSION > 7
class CYString;
Fix __cdecl FUN_004c8ad0(const CYString &s);
#else
class RWCString;
Fix __cdecl FUN_004c8ad0(const RWCString &s);
#endif
struct Int_00421660 {
    Int_00421660(const Int_00421660 &o) : v(o.v) {}
    int v;
};
struct Int_00421620 {
    Int_00421620(const Int_00421620 &o);
    int v;
};
struct Point3 {
    Point3() {}
#if VERSION >= V1_0_0_26
    Point3(const Point3 &o);
#else
    Point3(const Point3 &o) : x(o.x), y(o.y), z(o.z) {}
#endif
    const Int_00421620 &FUN_00421650() const;
    const Int_00421660 &FUN_00421660() const;
    Fix x, y, z;
};
#endif
