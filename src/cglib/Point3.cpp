// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj213 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"
#include "common/version.h"

#if VERSION > 7
#include "common/floatfix.h"

#if VERSION <= 8 || PROGRAM_OF_9 != 2         // (in the editor they still are an object of their own, far in front of this one: between obj348 and obj215b)
// The cosine and the sine of a 256th of a circle; an object of its own had them before (FloatToFixed.cpp).
int g_006485bc[256] = {
#include "006485bc.h"
};
int g_006489bc[256] = {
#include "006489bc.h"
};
#endif
#else
int FUN_004c88d0(float f);
#define FLOAT_BITS(f) (f)
#endif

#if VERSION < 9       // (the program of 2018 has no copy of it)
inline int Fixed_004c8800(float f) { return FUN_004c88d0(FLOAT_BITS(f)); }
#endif

// A point in floats.
struct Vec3_00438ae0 {
    float x, y, z;
};

// A point in 16.16 fixed point (Vec3.cpp has the conversion the other way).
struct Point3 {
    Point3(const Vec3_00438ae0 &v);
    int x, y, z;
};

// FUNCTION 0x004c8800
Point3::Point3(const Vec3_00438ae0 &v)
{
#if VERSION > 8
    float f = v.x;
    x = FUN_004c88d0(FLOAT_BITS(f));
    f = v.y;
    y = FUN_004c88d0(FLOAT_BITS(f));
    f = v.z;
    z = FUN_004c88d0(FLOAT_BITS(f));
#else
    x = Fixed_004c8800(v.x);
    y = Fixed_004c8800(v.y);
    z = Fixed_004c8800(v.z);
#endif
}

#if VERSION >= V1_0_0_26
// New in 1.0.0.26: three numbers read from and written to a stream in one block.
class Class_004c0d80 {
public:
    int FUN_004c0d80();
    int FUN_004c0dc0(void *buf, int n);
};
class Class_004c0630 {
public:
    int FUN_004c0630();
    void FUN_v26_004cd6b0(const void *buf, int n);
};
struct Triple_v26_004d4750 {
    int m_00;
    int m_04;
    int m_08;
    int FUN_v26_004d4750(Class_004c0d80 *in);
    int FUN_v26_004d4710(Class_004c0630 *out);
};

// FUNCTION v26 0x004d4710
int Triple_v26_004d4750::FUN_v26_004d4710(Class_004c0630 *out)
{
    Triple_v26_004d4750 t = *this;
    out->FUN_v26_004cd6b0(&t, sizeof t);
    return !out->FUN_004c0630();
}

// FUNCTION v26 0x004d4750
int Triple_v26_004d4750::FUN_v26_004d4750(Class_004c0d80 *in)
{
    Triple_v26_004d4750 t;
    if (!in->FUN_004c0dc0(&t, sizeof t))
        *this = t;
    return !in->FUN_004c0d80();
}
#endif
