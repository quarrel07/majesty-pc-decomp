// CL_FLAGS: /O2 /GX /Ob2 /YX
// AT 0x005e88d0 __ftol
// AT 0x005e94fb _malloc
// AT 0x005fab70 ??0Class_005fab70@@QAE@XZ
// AT 0x005fac30 ?Set@Class_005fab70@@QAEAAV1@MMMMMMMMM@Z
// AT 0x005fac80 ??4Class_005fab70@@QAEAAV0@ABV0@@Z
// AT 0x005fb130 ??DClass_005fab70@@QBE?AV0@ABV0@@Z
// AT 0x00438ae0 ?Set@Vector_005fe700@@QAEAAV1@ABV1@@Z
// AT 0x00438ae0 ?Set@Vec3_00438ae0@@QAEAAV1@ABV1@@Z
// AT 0x00438b00 ??0Vector_005fe700@@QAE@MMM@Z
// AT v1512 0x00556580 ?Put@Vector_005fe700@@QAEAAV1@MMM@Z
// AT 0x005fe700 ??_0Vector_005fe700@@QAEAAV0@M@Z
// AT 0x005fe730 ?Length@Vector_005fe700@@QBEMXZ
// AT 0x00438b00 ??0Vec3_00438ae0@@QAE@MMM@Z
// AT 0x005fe700 ??_0Vec3_00438ae0@@QAEAAV0@M@Z
// AT 0x005fe730 ?Length@Vec3_00438ae0@@QBEMXZ
// Object obj558 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <math.h>
#include <stdlib.h>

extern float gF_006981e8[];
extern float g_006985f0[];

#if VERSION == V1_0_0_28 || VERSION == 6 || VERSION == 7
// There two of its functions are the copies of src/engine/IsoMap.cpp, so it has to be the class of that file.
#define Vector_005fe700 Vec3_00438ae0
#endif
#if VERSION > 8
#define Vector_005fe700 Vec3            // one type of the program: one name in 2018 (src/engine/Directions.cpp)
struct Vector_005fe700 {
    Vector_005fe700() { m_00 = m_04 = m_08 = 0; }
#else
class Vector_005fe700 {
public:
    Vector_005fe700() {}
#endif
#if VERSION > 8
    Vector_005fe700(float a, float b, float c) : m_00(a), m_04(b), m_08(c) {}
#else
    Vector_005fe700(float a, float b, float c);
#endif
    // Not its operator=: from 1.0.0.28 on that is another copy (005693b0) than the function called here (the name is made up).
    Vector_005fe700 &Set(const Vector_005fe700 &o);
#if VERSION > 7
    // Sets the three numbers in place. LIKELY its own function: LINK keeps one copy for it and the constructor (the name is made up).
    Vector_005fe700 &Put(float a, float b, float c);
#endif
    Vector_005fe700 &operator/=(float d);
    float Length() const;
#if VERSION <= 8
    void Zero() { m_00 = m_04 = m_08 = 0; }
#endif
    float &X() { return m_00; }
    Vector_005fe700 operator*(float s) const { return Vector_005fe700(m_00 * s, m_04 * s, m_08 * s); }
    Vector_005fe700 operator+(const Vector_005fe700 &o) const
    {
        return Vector_005fe700(m_00 + o.m_00, m_04 + o.m_04, m_08 + o.m_08);
    }
    float m_00;
    float m_04;
    float m_08;
};

inline Vector_005fe700 Cross(const Vector_005fe700 &a, const Vector_005fe700 &b)
{
    return Vector_005fe700(a.m_04 * b.m_08 - a.m_08 * b.m_04, a.m_08 * b.m_00 - a.m_00 * b.m_08,
                           a.m_00 * b.m_04 - a.m_04 * b.m_00);
}

#if VERSION > 8         // the inline function of src/cglib/VectorMath.cpp, whose object keeps the copy
inline void FUN_00525d70(Vector_005fe700 *v, float x, float y, float z)
{
    v->m_00 = x;
    v->m_04 = y;
    v->m_08 = z;
}
#else
inline void SetV(Vector_005fe700 &d, float a, float b, float c)
{
    d.m_00 = a;
    d.m_04 = b;
    d.m_08 = c;
}
#endif

// A 3 x 3 matrix of floats (src/cy3d/Matrix3.cpp).
class Class_005fab70 {
public:
    Class_005fab70();
    Class_005fab70 &operator=(const Class_005fab70 &o);
    Class_005fab70 operator*(const Class_005fab70 &o) const;
    Class_005fab70 &Set(float a, float b, float c, float d, float e, float f, float g, float h, float i);
    float m_00[9];
};

Class_005fab70 __cdecl FUN_005fbb90();

inline float Cos(unsigned char a) { return gF_006981e8[a]; }
inline float Sin(unsigned char a) { return g_006985f0[a]; }

#if VERSION <= 8
// FUNCTION 0x005fe0b0
void __cdecl FUN_005fe0b0(int *pitch, int *yaw, float *dir)
{
    double p = dir[2] != 0.0 || dir[1] != 0.0 ? -atan2(dir[1], dir[2]) : 0.0;
    double y = dir[2] != 0.0 || dir[0] != 0.0 ? atan2(dir[0], dir[2]) : 0.0;
    if (p < 0.0)
        p += 6.283185307179586;
    if (y < 0.0)
        y += 6.283185307179586;
    *pitch = (int)(p * (512 / 6.283185307179586)) >> 1;
    *yaw = (int)(y * (512 / 6.283185307179586)) >> 1;
}
#endif

// FUNCTION 0x005fe170
void __cdecl FUN_005fe170(Class_005fab70 *out, int ax, int ay, int az)
{
    Class_005fab70 x;
    Class_005fab70 y;
    Class_005fab70 z;
    Class_005fab70 xy;
    ax &= 0xff;
    ay &= 0xff;
    az &= 0xff;
    x.Set(1.0f, 0, 0, 0, gF_006981e8[ax], -g_006985f0[ax], 0, g_006985f0[ax], gF_006981e8[ax]);
    y.Set(gF_006981e8[ay], 0, g_006985f0[ay], 0, 1.0f, 0, -g_006985f0[ay], 0, gF_006981e8[ay]);
    z.Set(gF_006981e8[az], -g_006985f0[az], 0, g_006985f0[az], gF_006981e8[az], 0, 0, 0, 1.0f);
    xy = x * y;
    *out = xy * z;
}

#if VERSION > 8
extern "C" void __cdecl FUN_00600480(void *dst, void *src);

// A record holding a block at +0x4c.
class Class_005fe560 {
public:
    char m_00[0x4c];
    char m_4c[0x0c];
    float m_58;
    float m_5c;
};

// FUNCTION 0x005fe560
void __cdecl FUN_005fe560(Class_005fe560 *o, float *src)
{
    o->m_5c = src[4];
    o->m_58 = src[3];
    FUN_00600480(o->m_4c, src);
}

// FUNCTION 0x005fe0b0
void __cdecl FUN_005fe0b0(int *pitch, int *yaw, float *dir)
{
    double p = dir[2] != 0.0 || dir[1] != 0.0 ? -atan2((double)dir[1], (double)dir[2]) : 0.0;
    double y = dir[2] != 0.0 || dir[0] != 0.0 ? atan2((double)dir[0], (double)dir[2]) : 0.0;
    if (p < 0.0)
        p += 6.283185307179586;
    if (y < 0.0)
        y += 6.283185307179586;
    *pitch = (int)(p * 256.0 / 3.141592653589793) >> 1;
    *yaw = (int)(y * 256.0 / 3.141592653589793) >> 1;
}

// FUNCTION 0x005fe2d0
void __cdecl FUN_005fe2d0(Class_005fab70 *out, const Vector_005fe700 *dir)
{
    Vector_005fe700 v;
    Vector_005fe700 w;
    {   // the axis has an end before Set() is called: its place is used again
        Vector_005fe700 axis;
        Vector_005fe700 u;
        Vector_005fe700 c;
        Vector_005fe700 t;
        if (dir->m_00 == 0.0 && dir->m_04 == 0.0) {
            *out = FUN_005fbb90();
            return;
        }
        float v2 = dir->m_04;
        FUN_00525d70(&axis, -v2, dir->m_00, 0);
        float len = axis.Length();
        axis.m_00 /= len;
        axis.m_04 /= len;
        axis.m_08 = 0.0f / len;
        u = axis * axis.m_00;
        c = Cross(*dir, axis);
        t = c * -axis.m_04;
        v = t + u;
    }
    w = Cross(*dir, v);
    out->Set(v.m_00, w.m_00, dir->m_00, v.m_04, w.m_04, dir->m_04, v.m_08, w.m_08, dir->m_08);
}
#elif VERSION > 7
// FUNCTION 0x005fe2d0
void __cdecl FUN_005fe2d0(Class_005fab70 *out, const Vector_005fe700 *dir)
{
    Vector_005fe700 axis;
    axis.Zero();
    if (dir->m_00 == 0.0 && dir->m_04 == 0.0) {
        *out = FUN_005fbb90();
        return;
    }
    SetV(axis, -dir->m_04, dir->m_00, 0);
    float len = axis.Length();
    axis /= len;
    Vector_005fe700 u;
    Vector_005fe700 w;
    float xx = axis.m_00 * axis.m_00;
    SetV(u, xx, axis.m_04 * axis.m_00, axis.m_08 * axis.m_00);
    w.Put(dir->m_04 * axis.m_08 - dir->m_08 * axis.m_04, dir->m_08 * axis.m_00 - dir->m_00 * axis.m_08,
                        dir->m_00 * axis.m_04 - dir->m_04 * axis.m_00);
    float s = -axis.m_04;
    w.Put(w.X() * s, w.m_04 * s, w.m_08 * s);
    u.Put(u.m_00 + w.m_00, u.m_04 + w.m_04, u.m_08 + w.m_08);
    w.Put(dir->m_04 * u.m_08 - dir->m_08 * u.m_04, dir->m_08 * u.m_00 - dir->m_00 * u.m_08,
                        dir->m_00 * u.m_04 - dir->m_04 * u.m_00);
    out->Set(u.m_00, w.m_00, dir->m_00, u.m_04, w.m_04, dir->m_04, u.m_08, w.m_08, dir->m_08);
}
#else
// FUNCTION 0x005fe2d0
void __cdecl FUN_005fe2d0(Class_005fab70 *out, const Vector_005fe700 *dir)
{
    Vector_005fe700 axis;
    axis.Zero();
    if (dir->m_00 == 0.0 && dir->m_04 == 0.0) {
        *out = FUN_005fbb90();
        return;
    }
    SetV(axis, -dir->m_04, dir->m_00, 0);
    float len = axis.Length();
    axis /= len;
    Vector_005fe700 u;
    Vector_005fe700 w;
    float xx = axis.m_00 * axis.m_00;
    SetV(u, xx, axis.m_04 * axis.m_00, axis.m_08 * axis.m_00);
    w.Set(Vector_005fe700(dir->m_04 * axis.m_08 - dir->m_08 * axis.m_04, dir->m_08 * axis.m_00 - dir->m_00 * axis.m_08,
                        dir->m_00 * axis.m_04 - dir->m_04 * axis.m_00));
    float s = -axis.m_04;
    w.Set(Vector_005fe700(w.X() * s, w.m_04 * s, w.m_08 * s));
    u.Set(Vector_005fe700(u.m_00 + w.m_00, u.m_04 + w.m_04, u.m_08 + w.m_08));
    w.Set(Vector_005fe700(dir->m_04 * u.m_08 - dir->m_08 * u.m_04, dir->m_08 * u.m_00 - dir->m_00 * u.m_08,
                        dir->m_00 * u.m_04 - dir->m_04 * u.m_00));
    out->Set(u.m_00, w.m_00, dir->m_00, u.m_04, w.m_04, dir->m_04, u.m_08, w.m_08, dir->m_08);
}
#endif

// FUNCTION 0x005fe4d0
void __cdecl FUN_005fe4d0(float *a, float *b, float *c, float *d)
{
    a[0] = b[0] * c[0];
    a[1] = c[1] * b[1] - c[2] * b[2];
#if VERSION > 8
    float t = b[0] * d[0] + d[1] * b[1] + d[2] * b[2];
    a[2] = 16535.0f - t;
#else
    a[2] = 16535.0f - (b[0] * d[0] + d[1] * b[1] + d[2] * b[2]);
#endif
}

// A record with a vector at +0x3c and a scaled copy of it at +0x24.
class Class_005fe520 {
public:
    char m_00[0x24];
    float m_24, m_28, m_2c;
    char m_30[0xc];
    float m_3c, m_40, m_44;
    char m_48[0x28];
    float m_70;
};

#if VERSION <= 8
inline void ScaleDir(float *out, const float *dir, const float &d)
{
    out[0] = d;
    out[1] = dir[2] * d;
    out[2] = dir[1] * d;
}
#endif

// FUNCTION 0x005fe520
void __cdecl FUN_005fe520(Class_005fe520 *o, float v, float *dir)
{
    o->m_70 = v;
    if (dir != 0) {
        o->m_3c = dir[0];
        o->m_40 = dir[1];
        o->m_44 = dir[2];
    }
#if VERSION > 8
    float *out = &o->m_24;
    const float *from = &o->m_3c;
    const float &d = o->m_70;
    out[0] = d;
    out[1] = from[2] * d;
    out[2] = from[1] * d;
#else
    ScaleDir(&o->m_24, &o->m_3c, o->m_70);
#endif
}

#if VERSION <= 8
extern "C" void __cdecl FUN_00600480(void *dst, void *src);

// A record holding a block at +0x4c.
class Class_005fe560 {
public:
    char m_00[0x4c];
    char m_4c[0x0c];
    int m_58;
    int m_5c;
};

// FUNCTION 0x005fe560
void __cdecl FUN_005fe560(Class_005fe560 *o, int *src)
{
    o->m_5c = src[4];
    o->m_58 = src[3];
    FUN_00600480(o->m_4c, src);
}
#endif

extern "C" void __stdcall FUN_004d2e70(void *p, int size, int val);

// The whole of the record: two rectangles, the direction block and the light at +0x4c.
class Class_005fe590 {
public:
    int m_00, m_04, m_08, m_0c, m_10;
    int m_14, m_18, m_1c, m_20;
    float m_24, m_28, m_2c;
    char m_30[0xc];
    float m_3c, m_40, m_44;
    int m_48;
    char m_4c[0x0c];
#if VERSION > 8
    float m_58;
    float m_5c;
#else
    int m_58;
    int m_5c;
#endif
    char m_60[0x10];
    float m_70;
};

// FUNCTION 0x005fe590
Class_005fe590 *__cdecl FUN_005fe590(float v, int extra)
{
    float light[9];
    float dir[3];
    Class_005fe590 *o = (Class_005fe590 *)malloc(extra + sizeof(Class_005fe590));
    if (o != 0) {
        FUN_004d2e70(o, extra + sizeof(Class_005fe590), 0);
        o->m_14 = o->m_00 = 0;
        o->m_18 = o->m_04 = 0;
        o->m_08 = 0;
        o->m_0c = o->m_1c = 640;
        o->m_10 = o->m_20 = 480;
        o->m_48 = 0;
        dir[0] = 0;
        dir[1] = (float)cos(0.9599310885968813);
        dir[2] = (float)sin(0.9599310885968813);
        light[0] = 1.0f;
        light[1] = 1.0f;
        light[2] = 1.0f;
        light[3] = 1.0f;
        light[4] = 0.4f;
        FUN_005fe520((Class_005fe520 *)o, v, dir);
#if VERSION > 8
        FUN_005fe560((Class_005fe560 *)o, light);
#else
        FUN_005fe560((Class_005fe560 *)o, (int *)light);
#endif
    }
    return o;
}
// AT v1522 0x005d7c70 ?Length@Vector_005fe700@@QBEMXZ
