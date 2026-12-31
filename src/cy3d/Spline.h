// The vectors and streams of src/cy3d/Spline.cpp: in the precompiled part of the original, for its last two functions stand
// behind the initializers.
#ifndef OBJ_V26_0061DF70_H
#define OBJ_V26_0061DF70_H
#include "common/version.h"
#if VERSION >= V1_0_0_26

class Class_004c0630 {
public:
    int FUN_004c0630();
    int FUN_004c07a0(int n);
    int FUN_004c0840(float f);
};

class Class_004c0d80 {
public:
    int FUN_004c0d80();
    int FUN_004c0e50(int *n);
    int FUN_004c0ea0(float *f);
};

struct Vec3 {
    Vec3() { x = y = z = 0.0f; }
    Vec3(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    Vec3(const Vec3 &o) { x = o.x; y = o.y; z = o.z; }
    Vec3 &operator=(const Vec3 &o)
    {
#if VERSION > 8
        SetX(o.X());
        SetY(o.Y());
        SetZ(o.Z());
#else
        x = o.x;
        y = o.y;
        z = o.z;
#endif
        return *this;
    }
    Vec3 operator+(const Vec3 &o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
#if VERSION > 8
    static float Sq(float a) { return a * a; }     // (its copy is the one of src/engine/IsoMap.cpp)
    float X() const;
    void SetX(float f);
    float Y() const;
    void SetY(float f);
    float Z() const;
    void SetZ(float f);
#endif
    bool FUN_004c8700(Class_004c0630 *out);
    bool FUN_004c8740(Class_004c0d80 *in);
    float x, y, z;
};

#if VERSION > 8
// The four floats by the name the matrices' file has for them (src/cy3d/Matrix4.cpp): the program's copy of this constructor is that type's.
struct Vec4_005fcdf0 {
    Vec4_005fcdf0(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
    float x, y, z, w;
};
#endif

struct Vec4 {
    Vec4() {}
#if VERSION <= 8
    Vec4(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
#endif
    Vec4(const Vec4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    Vec4 &operator=(const Vec4 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
        return *this;
    }
    // FUNCTION v26 0x006212c0
#if VERSION > 8
    float FUN_v26_006212c0() const;
#else
    float FUN_v26_006212c0() const
    {
        float a = x, b = y, c = z, d = w;
        return a * a + b * b + c * c + d * d;
    }
#endif
    float x, y, z, w;
};

#if VERSION > 8
float Dot(const Vec4 &a, const Vec4 &b);     // (in the .cpp)
#else
// FUNCTION v26 0x006212f0
inline float Dot(const Vec4 &a, const Vec4 &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w;
}
#endif

#endif
#endif
