// The classes of src/engine/IsoMapDraw.cpp.
#ifndef OBJ_00591A90_H
#define OBJ_00591A90_H

// Base class not identified yet, named after its first known constructor; only its constructors and
// destructor are used here.
class Map {
public:
    Map(int a, int b, int c);
    Map(int a);
    virtual ~Map();
};

#if VERSION > 7
// A float handed over by its bits.
struct Real_004c88d0 {
    float v;
};
#define FLOATFIX_ARG Real_004c88d0
#define FLOAT_BITS(f) (*(const Real_004c88d0 *)&(f))
#include "common/floatfix.h"
#else
#define FLOAT_BITS(f) (f)
int __cdecl FUN_004c88d0(float f);
#endif

// A 16.16 fixed-point number.
struct Fixed_00590ed0 {
    void Set(float f) { m_00 = FUN_004c88d0(FLOAT_BITS(f)); }
    float Float() const { return (float)m_00 * (1.0f / 65536.0f); }
    int Int() const { return m_00 >> 16; }
    int m_00;
};

// One cell of a grid: 24 bytes, its height first.
struct Cell_00550e80 {
    Fixed_00590ed0 m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
};

struct Class_Point {
#if VERSION > 8
    __declspec(dllimport) __forceinline Class_Point() {}          // (FITTED: no copy)
#else
    Class_Point() {}
#endif
#if VERSION <= 8        // (1.5.2.28: the program has no copy under this name)
    Class_Point(int a, int b)
    {
        x = a;
        y = b;
    }
#endif
    int x;
    int y;
};

// A point on the screen.
struct Vec2_00515c20 {
    Vec2_00515c20() { x = y = 0; }
    Vec2_00515c20(float a, float b)
    {
        x = a;
        y = b;
    }
    void Set(float a, float b)
    {
        x = a;
        y = b;
    }
    Vec2_00515c20(const Vec2_00515c20 &o)
    {
        x = o.x;
        y = o.y;
    }
#if VERSION > 8
    float &operator[](int i) { return (&x)[i]; }
#endif
    // FUNCTION 0x00591b10
    Vec2_00515c20 operator-(const Vec2_00515c20 &o) const
    {
        return Vec2_00515c20(x - o.x, y - o.y);
    }
    // FUNCTION 0x00591b30
#if VERSION > 8
    __declspec(noinline) float Length() const { float a = x, b = y; a = a * a; b = b * b; a = a + b; return (float)sqrt(a); }
#else
    float Length() const { float a = x, b = y; return (float)sqrt(a * a + b * b); }
#endif
    float x;
    float y;
};

#if VERSION > 8
// Two points' quotient, the third number 0 (nothing calls it; as a function in line of this header by its place).
// FUNCTION v1522 0x006236d0
inline void FUN_v1522_006236d0(float *out, const float *a, const float *b)
{
    out[0] = a[0] / b[0];
    out[1] = a[1] / b[1];
    out[2] = 0;
}
#endif

#endif
