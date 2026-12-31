// The particles' numbers and the vectors, for CY3D_ParticleSystem.cpp: in the program of 2011 a part of its precompiled header, so that these three
// functions stand behind everything of the .cpp (MEASURED: the order of 005f89b0..005f8aa0).
#ifndef PARTICLE_VECTORS_H
#define PARTICLE_VECTORS_H
#if VERSION <= 7
const float kClockWrap =
#include "0061db80.h"
;      // seconds until the millisecond clock starts over
#endif
#if VERSION > 8         // (2018: in front of the others again)
const float kClockWrap =
#include "0061db80.h"
;      // seconds until the millisecond clock starts over
#endif
const float kTwoPi =
#include "0061db84.h"
;
#include "common/angle.h"
#include "common/version.h"
#if VERSION <= 8
#if VERSION > 7        // behind the other constants
const float kClockWrap =
#include "0061db80.h"
;      // seconds until the millisecond clock starts over
#endif
#endif
#if VERSION > 8         // (by the order of the functions)
#include <math.h>
#include <windows.h>
#else
#include <windows.h>
#include <math.h>
#endif
#include "rw/tvdlist.h"

#if VERSION > 8
// The size of a float without its sign, from its bits.
inline float AbsBits(float f)
{
    *(int *)&f &= 0x7fffffff;
    return f;
}

// (a dead call asks for it: FITTED)
inline float FUN_v1522_00629830(float x)
{
    float y = x;
    *(int *)&y &= 0x7fffffff;
    return y;
}

static inline float Radians_v1522(float degrees)
{
    return (float)(degrees * kRadiansPerDegree);
}
#endif
#if VERSION > 7
// INLINE v1512 0x005f8a30 ?FUN_00597d80@@YAXPAMMM@Z
inline void FUN_00597d80(float *p, float lo, float hi)
{
    if (*p < lo)
        *p = lo;
    if (*p > hi)
        *p = hi;
}
#else
void FUN_00597d80(float *p, float lo, float hi);
#endif

#if VERSION > 8
inline float Blend(float t, float a, float b)
{
    return t * (b - a) + a;
}
#endif
// Classes not identified yet are named after their first known function.
class Class_004c0d80 {          // an archive: Save4 and Load4 helpers write and read through it
public:
    int FUN_004c0d80();
    int FUN_004c0630();
    int FUN_004c07a0(int v);
    int FUN_004c0840(float v);
    int FUN_004c0e50(unsigned *v);
#if VERSION > 8
    int FUN_004c0e50(int *v);
#endif
    int FUN_004c0ea0(float *v);
};

// Three floats.
#if VERSION > 8
#define Vec3_00438ae0 Vec3     // (one type of the program: its copies have one name, src/game/view/GSIsoGameView.cpp)
struct Vec3_00438ae0 {
#else
class Vec3_00438ae0 {           // three floats
public:
#endif
    Vec3_00438ae0() { x = y = z = 0; }
    Vec3_00438ae0(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
    }
    Vec3_00438ae0(const Vec3_00438ae0 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
    }
#if VERSION > 8 && PROGRAM_OF_9 == 2
    // (the order of the functions in the editor)
    Vec3_00438ae0 &operator*=(float f)
    {
        x *= f;
        y *= f;
        z *= f;
        return *this;
    }
#endif
    Vec3_00438ae0 &operator=(const Vec3_00438ae0 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    Vec3_00438ae0 &operator+=(const Vec3_00438ae0 &o)
    {
        x += o.x;
        y += o.y;
        z += o.z;
        return *this;
    }
#if VERSION > 8
    Vec3_00438ae0 operator+(const Vec3_00438ae0 &o) const
#else
    const Vec3_00438ae0 operator+(const Vec3_00438ae0 &o) const
#endif
    {
        return Vec3_00438ae0(x + o.x, y + o.y, z + o.z);
    }
#if VERSION > 8
    Vec3_00438ae0 operator-(const Vec3_00438ae0 &o) const
#else
    const Vec3_00438ae0 operator-(const Vec3_00438ae0 &o) const
#endif
    {
        return Vec3_00438ae0(x - o.x, y - o.y, z - o.z);
    }
#if VERSION > 8
    Vec3_00438ae0 operator*(float f) const
#else
    const Vec3_00438ae0 operator*(float f) const
#endif
    {
        return Vec3_00438ae0(f * x, f * y, f * z);
    }
#if VERSION > 8
    // (Dead calls ask for these two: FITTED.)
    Vec3_00438ae0 operator/(float f) const
    {
        return Vec3_00438ae0(x / f, y / f, z / f);
    }
    friend Vec3_00438ae0 operator*(float f, const Vec3_00438ae0 &v)
    {
        return Vec3_00438ae0(v.x * f, v.y * f, v.z * f);
    }
    Vec3_00438ae0 &operator/=(const float &f)
    {
        x /= f;
        y /= f;
        z /= f;
        return *this;
    }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Vec3_00438ae0 &operator*=(float f)
    {
        x *= f;
        y *= f;
        z *= f;
        return *this;
    }
#endif
#if VERSION > 8
    float Length() const;       // (another object has it)
#else
    float Length() const
    {
        float a = x, b = y, c = z;
        float sq = a * a + b * b + c * c;
        return (float)sqrt(sq);
    }
#endif
    bool FUN_004c8700(Class_004c0d80 *a);
    bool FUN_004c8740(Class_004c0d80 *a);
    float x, y, z;
};
#if VERSION <= 8
typedef Vec3_00438ae0 Vec3;
#endif

// Four floats: a color or a row of a matrix (ParticleGroup.cpp and Spline.cpp have this class).
struct Vec4 {
#if VERSION > 8
    __declspec(dllimport) __forceinline Vec4() {}          // (FITTED: no copy)
#else
    Vec4() {}
#endif
    // FUNCTION 0x00597620
    Vec4(const Vec4 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
    }
    float x, y, z, w;
};
#if VERSION > 8
#define Vertex_00593c40 Vec4_005fcdf0       // (the name of the finished files: src/engine/ParticleSystemDesc.h, src/engine/Scene.cpp)
struct Vertex_00593c40 : Vec4 {
    Vertex_00593c40() { x = y = z = w = 0; }
    Vertex_00593c40(float a, float b, float c, float d)
    {
        x = a;
        y = b;
        z = c;
        w = d;
    }
    Vertex_00593c40(const Vertex_00593c40 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
    }
    Vertex_00593c40 &operator=(const Vertex_00593c40 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
        return *this;
    }
    bool FUN_005faa60(Class_004c0d80 *a);
    bool FUN_005faaa0(Class_004c0d80 *a);
};

// Counts the particles made and ended, when switched on.
struct Counter {
    Counter()
    {
        Stop();
        Reset();
    }
    void Reset();
    void Stop();
    char Counting();
    void Made()
    {
        if (m_08)
            m_00++;
    }
    void Ended()
    {
        if (m_08)
            m_04++;
    }
    int m_00;
    int m_04;
    char m_08;
};

inline void FUN_00596670(Vec3 v, float *yaw, float *pitch)
{
    if (AbsBits(v.x) < 1e-6f) {
        *yaw = atan2(v.y, 1e-6f);
    } else {
        *yaw = (float)atan2(v.y, v.x);
    }
    *pitch = (float)acos(v.z);
}

inline void FUN_005976a0(Vec3 v, float *yaw, float *pitch, float *len)
{
    *len = v.Length();
    if (*len > 1e-6f)
    {
        v.x /= *len;
        for (int i = 1; i < 3; i++)
            (&v.x)[i] /= *len;
    }
    FUN_00596670(v, yaw, pitch);
}

inline void FUN_00597720(float a, float b, Vec3 *out)
{
    float s = sin(b);
    out->x = cos(a) * s;
    out->y = sin(a) * s;
    out->z = cos(b);
}

// The vector of a given length in a direction.
inline void FromAngles(float yaw, float pitch, float len, Vec3 *out)
{
    FUN_00597720(yaw, pitch, out);
    out->x *= len;
    out->y *= len;
    out->z *= len;
}

static Vertex_00593c40 FUN_00597750(float t, Vec4 a, Vec4 b)
{
    return Vertex_00593c40((b.x - a.x) * t + a.x, (b.y - a.y) * t + a.y, (b.z - a.z) * t + a.z, (b.w - a.w) * t + a.w);
}
#endif
#endif
