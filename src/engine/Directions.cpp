// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj422 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e88d0 __ftol
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <iostream>
#include "common/angle.h"
#include <math.h>
#include <stdlib.h>


struct Point2 {
    int x, y;
    Point2() {}
    Point2(int a, int b) : x(a), y(b) {}
    Point2(const Point2 &o)
    {
        x = o.x;
        y = o.y;
    }
    Point2 operator-(const Point2 &o) const
    {
        return Point2(x - o.x, y - o.y);
    }
};
struct Obj_00581260 {
    Point2 FUN_0054bf40();
};
int FUN_005810b0(Point2 p);

#if VERSION <= 8
// FUNCTION 0x005810b0
int FUN_005810b0(Point2 p)
{
    int ax = abs(p.x);
    int ay = abs(p.y);
    if (ax == 0)
        return p.y >= 0 ? 16 : 0;
    if (ay == 0)
        return p.x >= 0 ? 8 : 24;
    int dir;
    if (p.x > 0 && p.y < 0) {
        if (ax <= ay)
            dir = ax * 100 / ay / 25;
        else
            dir = 8 - ay * 100 / ax / 25;
    } else if (p.x > 0 && p.y > 0) {
        if (ax <= ay)
            dir = 16 - ax * 100 / ay / 25;
        else
            dir = ay * 100 / ax / 25 + 8;
    } else if (p.x < 0 && p.y > 0) {
        if (ax <= ay)
            dir = ax * 100 / ay / 25 + 16;
        else
            dir = 24 - ay * 100 / ax / 25;
    } else {
        if (ax <= ay)
            dir = 32 - ax * 100 / ay / 25;
        else
            dir = ay * 100 / ax / 25 + 24;
    }
    if (dir >= 32)
        dir -= 32;
    return dir;
}
#else
int FUN_005810b0(Point2 p);
#endif

#if VERSION <= 8
// FUNCTION 0x00581260
void FUN_00581260(Obj_00581260 *a, Point2 pt)
{
    FUN_005810b0(pt - a->FUN_0054bf40());
}
#else
void FUN_00581260(Obj_00581260 *a, Point2 pt);
#endif

#if VERSION <= 8
// FUNCTION 0x005812a0
void FUN_005812a0(Obj_00581260 *a, Obj_00581260 *b)
{
    FUN_00581260(a, b->FUN_0054bf40());
}
#else
void FUN_005812a0(Obj_00581260 *a, Obj_00581260 *b);
#endif

// FUNCTION 0x005812d0
int FUN_005812d0(int x)
{
#if VERSION > 8
    while (x > 32)
        x -= 32;
    while (x < 0)
        x += 32;
#else
    if (0x20 < x)
        x = x + ((unsigned)(x - 1) >> 5) * -0x20;
    if (x < 0)
        x = x + (((0x1fu - x) / 32) * 32);
#endif
    return x;
}

// FUNCTION 0x00581300
int FUN_00581300(int a, int b)
{
    return FUN_005812d0(b + a);
}

// FUNCTION 0x00581330
int FUN_00581330(int *out, int a, int b)
{
    int v = abs(a - b);
    *out = v;
    if (0x10 < v) {
        *out = 0x20 - v;
#if VERSION > 8
        return a <= b ? 1 : -1;
#else
        return (((a <= b) - 1) & 0xfffffffe) + 1;
#endif
    }
#if VERSION > 8
    return a <= b ? -1 : 1;
#else
    return (((a <= b) - 1) & 2) - 1;
#endif
}

// FUNCTION 0x00581380
int FUN_00581380(double a)
{
#if VERSION > 8
    return (unsigned)(a * 32.0 / 6.283185307179586);
#else
    return (int)(a * 5.092958178940651);
#endif
}

// FUNCTION 0x00581390
double FUN_00581390(unsigned dir)
{
#if VERSION > 8
    return dir * 6.283185307179586 / 32;
#else
    return dir * 0.19634954084936207;
#endif
}

#if VERSION > 8
struct Vec3_0059d9e0 {                  // as in src/engine/VisibleImage.cpp, whose call hands over a whole vector
    Vec3_0059d9e0(const Vec3_0059d9e0 &o) { x = o.x; y = o.y; z = o.z; }
    float x, y, z;
};
#endif
#if VERSION <= 8
// FUNCTION 0x005813c0
double FUN_005813c0(float x, float y)
{
    if (x == 0.0f) {
        if (y > 0.0f)
            return 3.141592653589793;
        return 0.0;
    }
    if (y == 0.0f) {
        if (x > 0.0f)
            return 1.5707963267948966;
        return 4.71238898038469;
    }
    if (x > 0.0f) {
        if (y > 0.0f)
            return atan(y / x) + 1.5707963267948966;
        return atan(-(x / y));
    }
    if (y > 0.0f)
        return atan(-(x / y)) + 3.141592653589793;
    return atan(y / x) + 4.71238898038469;
}
#else
double FUN_005813c0(Vec3_0059d9e0 v);
#endif

#if VERSION > 8
#define Vec3_00581480 Vec3      // one type of the program: one name in 2018
struct Vec3_00581480 {
#else
struct Vec3_00581480 {
#endif
    float x, y, z;
#if VERSION > 8
    Vec3_00581480() { x = y = z = 0; }
    float &operator[](int i) { return (&x)[i]; }
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
#endif
    Vec3_00581480(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
    }
    Vec3_00581480(const Vec3_00581480 &o)
    {
#if VERSION > 8
        Through((Class_Stream_004c0dc0 *)0);   // FITTED for the order of the functions
#endif
        x = o.x;
        y = o.y;
        z = o.z;
    }
};

#if VERSION <= 8
// FUNCTION 0x00581480
Vec3_00581480 FUN_00581480(double angle, double len)
{
    Vec3_00581480 v((float)(sin(angle) * len), (float)-(cos(angle) * len), 0.0f);
    return v;
}
#else
Vec3_00581480 FUN_00581480(double angle, double len);
#endif

// FUNCTION 0x005814b0
double FUN_005814b0(double a)
{
    while (a > 6.283185307179586)
        a = a - 6.283185307179586;
    while (a < 0.0)
        a = a + 6.283185307179586;
    return a;
}

// FUNCTION 0x00581500
double FUN_00581500(double a, double b)
{
#if VERSION > 8
    return FUN_005814b0(a + b);
#else
    for (a = a + b; a > 6.283185307179586; a = a - 6.283185307179586)
        ;
    while (a < 0.0)
        a = a + 6.283185307179586;
    return a;
#endif
}


// FUNCTION 0x00581550
double FUN_00581550(double *out, double a, double b)
{
    double d = fabs(a - b);
    *out = d;
    if (d > 3.141592653589793) {
        *out = 6.283185307179586 - d;
#if VERSION > 8
        return a > b ? -1 : 1;
#else
        int r = -1;
        if (a <= b)
            r = 1;
        return r;
#endif
    }
#if VERSION > 8
    return a > b ? 1 : -1;
#else
    int r2 = 1;
    if (a <= b)
        r2 = -1;
    return r2;
#endif
}

#if VERSION > 8
// FUNCTION 0x005810b0
int FUN_005810b0(Point2 p)
{
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions: what calls a template's copy stands behind the others
    int ax = abs(p.x);
    int ay = abs(p.y);
    if (ax == 0)
        return p.y >= 0 ? 16 : 0;
    if (ay == 0)
        return p.x >= 0 ? 8 : 24;
    int dir;
    if (p.x > 0 && p.y < 0) {
        if (ax <= ay)
            dir = ax * 100 / ay / 25;
        else
            dir = 8 - ay * 100 / ax / 25;
    } else if (p.x > 0 && p.y > 0) {
        if (ax <= ay)
            dir = 16 - ax * 100 / ay / 25;
        else
            dir = ay * 100 / ax / 25 + 8;
    } else if (p.x < 0 && p.y > 0) {
        if (ax <= ay)
            dir = ax * 100 / ay / 25 + 16;
        else
            dir = 24 - ay * 100 / ax / 25;
    } else {
        if (ax <= ay)
            dir = 32 - ax * 100 / ay / 25;
        else
            dir = ay * 100 / ax / 25 + 24;
    }
    if (dir >= 32)
        dir -= 32;
    return dir;
}

// FUNCTION 0x00581260
void FUN_00581260(Obj_00581260 *a, Point2 pt)
{
    FUN_005810b0(pt - a->FUN_0054bf40());
}

// FUNCTION 0x005812a0
void FUN_005812a0(Obj_00581260 *a, Obj_00581260 *b)
{
    FUN_00581260(a, b->FUN_0054bf40());
}

// FUNCTION 0x005813c0
double FUN_005813c0(Vec3_0059d9e0 v)
{
    const float &x = v.x;
    const float &y = v.y;
    if (x == 0.0f) {
        return (y > 0.0f) ? 3.141592653589793 : 0.0;
    }
    if (y == 0.0f) {
        if (x > 0.0f)
            return 1.5707963267948966;
        return 4.71238898038469;
    }
    if (x > 0.0f) {
        if (y > 0.0f)
            return atan(y / x) + 1.5707963267948966;
        return atan(-x / y);
    }
    if (y > 0.0f)
        return atan(-x / y) + 3.141592653589793;
    return atan(y / x) + 4.71238898038469;
}

// FUNCTION 0x00581480
Vec3_00581480 FUN_00581480(double angle, double len)
{
    Vec3_00581480 v;
    v[0] = (float)(sin(angle) * len);
    v[1] = (float)-(cos(angle) * len);
    v[2] = 0.0f;
    return v;
}
#endif
