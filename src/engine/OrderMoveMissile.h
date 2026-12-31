// The points of src/engine/OrderMoveMissile.cpp: read in the precompiled part, so that the sum stands behind the initializers.
#ifndef OBJ_V26_0059B9F0_H
#define OBJ_V26_0059B9F0_H
#include "common/version.h"

// A 16.16 fixed-point number.
int __stdcall FUN_004c8a80(int a, int b);
int __stdcall FUN_004c8a99(int a, int b);

struct Fix {
    Fix() {}
    Fix(int raw, bool) { v = raw; }
    Fix(int n) { v = n << 16; }
    Fix(const Fix &o) { v = o.v; }
#if VERSION > 8
#else
    Fix &operator=(const Fix &o) { v = o.v; return *this; }
#endif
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
inline Fix Cells(int v) { return Fix(v) / Fix(32); }

#if VERSION > 8
struct Point2 {                 // (one type with the map's: its copy constructor is the first object's)
    Point2() {}
    Point2(const Point2 &o) { x = o.x; y = o.y; }
    int x, y;
};
typedef Point2 Place;
#else
struct Place {
    Place() {}
    Place(const Place &o) { x = o.x; y = o.y; }
    int x, y;
};
#endif

struct Point3 {
    Point3() {}
    int FUN_v26_004d4710(class Class_004c0d80 *ar);
    int FUN_v26_004d4750(class Class_004c0d80 *ar);
    Point3(const Point3 &o) { x.v = o.x.v; y.v = o.y.v; z.v = o.z.v; }
    const Fix &FUN_00421650() const;
    const Fix &FUN_00421660() const;
    Point3(const Fix &a, const Fix &b, const Fix &c) { x = a; y = b; z = c; }
#if VERSION > 8
    Point3 &operator=(const Point3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
#endif
    Point3 operator+(const Point3 &o) const;
    Fix x, y, z;
};

#if VERSION <= 8
// FUNCTION v26 0x0059ba50
inline Point3 Point3::operator+(const Point3 &o) const
{
    return Point3(x + o.x, y + o.y, z + o.z);
}
#else                                    // (the program has an earlier file's copy)
inline Point3 Point3::operator+(const Point3 &o) const
{
    return Point3(x + o.x, y + o.y, z + o.z);
}
#endif

#endif
