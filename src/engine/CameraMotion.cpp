// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): the changes that can be made to a view (src/engine/CameraView.cpp):
// turn it, turn it further, move it.
// AT 0x005fbcf0 ??0Class_005fbcf0@@QAE@XZ
// AT 0x005fbd20 ??0Class_005fbcf0@@QAE@ABV0@@Z
// AT 0x005fbe60 ??4Class_005fbcf0@@QAEAAV0@ABV0@@Z
// AT 0x005fc590 ??DClass_005fbcf0@@QBE?AV0@ABV0@@Z
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream>
#include "common/angle.h"
#include <math.h>

// A 4x4 float matrix (another object file).
class Class_005fbcf0 {
public:
    Class_005fbcf0();
    Class_005fbcf0(const Class_005fbcf0 &o);
    Class_005fbcf0 &operator=(const Class_005fbcf0 &o);
    Class_005fbcf0 operator*(const Class_005fbcf0 &o) const;
    const Class_005fbcf0 FUN_005fcf60() const;
    float m[16];
};
const Class_005fbcf0 FUN_005fd870(int axis, float c, float s);
extern float gF_006981e8[];
extern float g_006985f0[];

struct Vec3 {
    Vec3() { x = y = z = 0; }
    Vec3(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    Vec3 &operator=(const Vec3 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    Vec3 operator+(const Vec3 &o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
#if VERSION > 8
    Vec3 operator*(float f) const;      // (defined behind the functions)
#else
    Vec3 operator*(float f) const { return Vec3(x * f, y * f, z * f); }
#endif
    Vec3 &operator+=(const Vec3 &o)
    {
        x += o.x;
        y += o.y;
        z += o.z;
        return *this;
    }
#if VERSION > 8
    Vec3 &operator*=(float f);          // (defined behind the functions)
#else
    Vec3 &operator*=(float f)
    {
        x *= f;
        y *= f;
        z *= f;
        return *this;
    }
#endif
    Vec3 &operator/=(float f)
    {
        x /= f;
        y /= f;
        z /= f;
        return *this;
    }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
#if VERSION > 8
    // AT v1522 0x005d7c70 ?Length_v1522@Vec3@@QBEMXZ
    float Length_v1522() const;
    // LIKELY: arguments by reference (the order of a later product's factors shows it).
    // FITTED: the program has no copy of it, so it is written as one that another module keeps.
    __declspec(dllimport) void Put(const float &ax, const float &ay, const float &az) { x = ax; y = ay; z = az; }
#endif
    float x, y, z;
};

class Class_00593120 {          // a view
public:
    void FUN_005931a0(const Vec3 *pos);
    void FUN_005933c0(const Class_005fbcf0 &m);
    Vec3 FUN_00593420() const;
    Class_005fbcf0 *FUN_00593460();
    void FUN_00593490(Vec3 *a, Vec3 *b, Vec3 *c) const;
};

class CameraMotion {
public:
    virtual void Apply(Class_00593120 *view) = 0;
};

class RotateWorldAbsoluteCameraMotion : public CameraMotion {
public:
    RotateWorldAbsoluteCameraMotion(int x, int y, int z);
    virtual void Apply(Class_00593120 *view);
    int m_04;
    int m_08;
    int m_0c;
};

class RotateWorldRelativeCameraMotion : public CameraMotion {
public:
    RotateWorldRelativeCameraMotion(int x, int y, int z);
    virtual void Apply(Class_00593120 *view);
    int m_04;
    int m_08;
    int m_0c;
};

class RotateRelativeCameraMotion : public CameraMotion {
public:
    RotateRelativeCameraMotion(int x, int y, int z);
    virtual void Apply(Class_00593120 *view);
    int m_04;
    int m_08;
    int m_0c;
};

class TranslateRelativeCameraMotion : public CameraMotion {
public:
    TranslateRelativeCameraMotion(float x, float y, float z);
    virtual void Apply(Class_00593120 *view);
    float m_04;
    float m_08;
    float m_0c;
};

class TranslateZRelativeCameraMotion : public CameraMotion {
public:
    TranslateZRelativeCameraMotion(float distance);
    virtual void Apply(Class_00593120 *view);
    float m_04;
};

// FUNCTION v26 0x005b0050
RotateWorldAbsoluteCameraMotion::RotateWorldAbsoluteCameraMotion(int x, int y, int z) : m_04(x), m_08(y), m_0c(z)
{
}

// Turns the view to the three angles.
// FUNCTION v26 0x005b0070
void RotateWorldAbsoluteCameraMotion::Apply(Class_00593120 *view)
{
    Class_005fbcf0 a = FUN_005fd870(0, g_006985f0[m_04], gF_006981e8[m_04]);
    Class_005fbcf0 b = FUN_005fd870(1, g_006985f0[m_08], gF_006981e8[m_08]);
    Class_005fbcf0 c = FUN_005fd870(2, g_006985f0[m_0c], gF_006981e8[m_0c]);
    view->FUN_005933c0(c * b * a);
}

// FUNCTION v26 0x005b0150
RotateWorldRelativeCameraMotion::RotateWorldRelativeCameraMotion(int x, int y, int z) : m_04(x), m_08(y), m_0c(z)
{
}

// Turns the view further, about the map's axes.
// FUNCTION v26 0x005b0170
void RotateWorldRelativeCameraMotion::Apply(Class_00593120 *view)
{
    Class_005fbcf0 a = FUN_005fd870(0, g_006985f0[m_04], gF_006981e8[m_04]);
    Class_005fbcf0 b = FUN_005fd870(1, g_006985f0[m_08], gF_006981e8[m_08]);
    Class_005fbcf0 c = FUN_005fd870(2, g_006985f0[m_0c], gF_006981e8[m_0c]);
    Class_005fbcf0 turn = (c * b * a).FUN_005fcf60();
    Class_005fbcf0 now;
    now = *view->FUN_00593460();
    view->FUN_005933c0(turn * now);
}

// FUNCTION v26 0x005b02b0
RotateRelativeCameraMotion::RotateRelativeCameraMotion(int x, int y, int z) : m_04(x), m_08(y), m_0c(z)
{
}

// Turns the view further, about its own axes.
// FUNCTION v26 0x005b02d0
void RotateRelativeCameraMotion::Apply(Class_00593120 *view)
{
    Class_005fbcf0 a = FUN_005fd870(0, g_006985f0[m_04], gF_006981e8[m_04]);
    Class_005fbcf0 b = FUN_005fd870(1, g_006985f0[m_08], gF_006981e8[m_08]);
    Class_005fbcf0 c = FUN_005fd870(2, g_006985f0[m_0c], gF_006981e8[m_0c]);
    Class_005fbcf0 now;
    now = *view->FUN_00593460();
    view->FUN_005933c0(now * c * b * a);
}

// FUNCTION v26 0x005b03e0
TranslateRelativeCameraMotion::TranslateRelativeCameraMotion(float x, float y, float z) : m_04(x), m_08(y), m_0c(z)
{
}

// Moves the view along its own axes.
// FUNCTION v26 0x005b0400
void TranslateRelativeCameraMotion::Apply(Class_00593120 *view)
{
    Vec3 a, b, c, pos;
    view->FUN_00593490(&a, &b, &c);
    pos = view->FUN_00593420();
    a *= m_04;
    b *= m_08;
    c *= m_0c;
    pos = pos + a + b + c;
    view->FUN_005931a0(&pos);
}

// FUNCTION v26 0x005b0590
TranslateZRelativeCameraMotion::TranslateZRelativeCameraMotion(float distance) : m_04(distance)
{
}

// Moves the view the way it looks, at the same height.
// FUNCTION v26 0x005b05b0
void TranslateZRelativeCameraMotion::Apply(Class_00593120 *view)
{
    Vec3 a, b, c, pos;
    view->FUN_00593490(&a, &b, &c);
    pos = view->FUN_00593420();
    if (c.x != 0.0 || c.y != 0.0f) {
#if VERSION > 8
        Vec3 dir(c.x, c.y, 0.0f);
        float len = dir.Length_v1522();
        dir.Put(c.x / len, c.y / len, 0.0f / len);
#else
        Vec3 dir(c.x, c.y, 0.0f);
        dir /= dir.Length();
#endif
        pos += dir * m_04;
        view->FUN_005931a0(&pos);
    }
}

#if VERSION > 8
// FUNCTION v1522 0x00628580
inline Vec3 &Vec3::operator*=(float f)
{
    x *= f;
    y *= f;
    z *= f;
    return *this;
}

inline Vec3 Vec3::operator*(float f) const { return Vec3(x * f, y * f, z * f); }
#endif
#endif

