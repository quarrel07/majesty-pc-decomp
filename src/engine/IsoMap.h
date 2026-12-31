// The classes of src/engine/IsoMap.cpp that stand in the precompiled part.
#ifndef OBJ_005535E0_H
#define OBJ_005535E0_H
#include "common/version.h"
#if VERSION > 8
extern "C" double __cdecl sqrt(double x);       // (the text reads <math.h> behind this: its sqrtf and sqrt(float) stand there)
#endif

#if VERSION > 8
int __stdcall FUN_004c8a80(int a, int b);

// A 16.16 fixed point number.
struct Fix {
    float Float() const { return (float)v * (1.0f / 65536.0f); }
    Fix();
    Fix(int i) { v = i << 16; }
    Fix(const Fix &o) { v = o.v; }
    int v;
    Fix operator*(const Fix &o) const;
    Fix operator+(const Fix &o) const
    {
        Fix r;
        r.v = v + o.v;
        return r;
    }
    Fix &operator-=(const Fix &o)
    {
        v -= o.v;
        return *this;
    }
    Fix operator-(const Fix &o) const
    {
        Fix r;
        r.v = v - o.v;
        return r;
    }
    // FUNCTION v1522 0x005d7b70
    bool operator<=(const Fix &o) const { return v <= o.v; }
};

inline Fix Square(const Fix &a)
{
    return a * a;
}

inline Fix Fix::operator*(const Fix &o) const
{
    Fix r;
    r.v = FUN_004c8a80(v, o.v);
    return r;
}

// A corner of the grid: its copy goes by the name the other files have for it (Point3 of point3.h; that it is the same class is LIKELY).
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define Point3 IsoPoint          // (the same three numbers: under this name the empty constructor has a place in the editor)
#endif
struct Point3 {
    Point3() {}
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline Point3(const Point3 &o) : m_00(o.m_00), m_04(o.m_04), m_08(o.m_08) {}          // (FITTED: no copy)
#endif
    Fix m_00;
    Fix m_04;
    Fix m_08;
};

// Three fixed point numbers.
// (a template: only a template's member stands behind the initializers of <iostream>; its name is MADE UP)
template <class T> class Triple_005537f0 {
public:
    Triple_005537f0() {}
    Triple_005537f0(const T &x, const T &y, const T &z) : m_00(x), m_04(y), m_08(z) {}
    T m_00;
    T m_04;
    T m_08;
};
typedef Triple_005537f0<Fix> Class_005537f0;

// (what uses it is not known; LIKELY three fixed point numbers)
struct Small_v1522_005d7b90 {
    // FUNCTION v1522 0x005d7b90
    Small_v1522_005d7b90(const int &a, const int &b, const int &c) : m_00(a), m_04(b), m_08(c) {}
    int m_00;
    int m_04;
    int m_08;
};
#endif

// Three floats.
#if VERSION > 8
#define Vec3_00438ae0 Vec3     // (one type of the program: its copies have one name, src/game/view/GSIsoGameView.cpp)
struct Vec3_00438ae0 {
#else
class Vec3_00438ae0 {
public:
#endif
#if VERSION > 8
    static float Sq(float v) { return v * v; }        // (as in src/cglib/Cy3DObjDesc.cpp)
#endif
    Vec3_00438ae0() { x = y = z = 0; }
    Vec3_00438ae0(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
    }
#if VERSION <= 8        // (no copy of it before this object)
    Vec3_00438ae0(const Vec3_00438ae0 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
    }
#endif
#if VERSION > 8
    // AT v1522 0x005d7bc0 ?Set@Vec3@@QAEAAU1@MMM@Z
    Vec3_00438ae0 &Set(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
        return *this;
    }
#else
    void Set(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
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
#if VERSION == V1_0_0_28 || (VERSION > V1_1_0_11 && VERSION <= 7)
    // FUNCTION 0x005fe700
    Vec3_00438ae0 &operator/=(float f)
#else
    // AT v1522 0x005d7c10 ??_0Vec3@@QAEAAU0@M@Z
    Vec3_00438ae0 &operator/=(float f)
#endif
    {
        x /= f;
        y /= f;
        z /= f;
        return *this;
    }
    Vec3_00438ae0 operator-(const Vec3_00438ae0 &o) const
    {
        return Vec3_00438ae0(x - o.x, y - o.y, z - o.z);
    }
    Vec3_00438ae0 operator*(float f) const
    {
        return Vec3_00438ae0(f * x, f * y, f * z);
    }
    Vec3_00438ae0 operator/(float f) const
    {
        return Vec3_00438ae0(x / f, y / f, z / f);
    }
#if VERSION == V1_0_0_28 || (VERSION > V1_1_0_11 && VERSION <= 7)
    // FUNCTION 0x005fe730
    float Length() const
#else
    float Length() const
#endif
    {
        float a = x, b = y, c = z;
        return (float)sqrt(a * a + b * b + c * c);
    }
#if VERSION > 8
    float Length_v1522() const
    {
        float a = x, b = y, c = z;
        float s = Sq(b) + Sq(a) + Sq(c);
        return (float)sqrt((double)s);
    }
#endif
    Vec3_00438ae0 &FUN_00553b00()
    {
#if VERSION > 8
        float l = Length_v1522();
#else
        float l = Length();
#endif
#if VERSION > 8
        *this /= l;
#else
#if VERSION > 7
        x /= l;
        y /= l;
        z /= l;
#else
        *this /= l;
#endif
#endif
        return *this;
    }
    float x, y, z;
};
#if VERSION > 8
inline float Dot(const Vec3_00438ae0 &a, const Vec3_00438ae0 &b) { return a.y * b.y + a.x * b.x + a.z * b.z; }
#endif

#endif
