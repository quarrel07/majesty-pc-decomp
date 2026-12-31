// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj556 of the link (config/1.0.0.4/sources.tsv).

#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "common/version.h"

// A vector of three floats (the matrix applied to it by operator*); not identified yet.
#if VERSION > 8
#define Class_Vec3_005fb6b0 Vec3        // one type of the program: one name in 2018 (src/engine/Directions.cpp)
#endif
struct Class_Vec3_005fb6b0 {
    Class_Vec3_005fb6b0() {}
    Class_Vec3_005fb6b0(float a, float b, float c) { x = a; y = b; z = c; }
    Class_Vec3_005fb6b0(const Class_Vec3_005fb6b0 &o) { x = o.x; y = o.y; z = o.z; }
    float x, y, z;
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
#define Class_Vec2_005fbb50 Vec2_00515c20          // (one class in the program: its constructor is one copy, 004d38a0)
#endif
// A point of two floats (what FUN_005fbb50 maps through the matrix); not identified yet.
struct Class_Vec2_005fbb50 {
    Class_Vec2_005fbb50(float a, float b) { x = a; y = b; }
    float x, y;
};
#include <math.h>

#if VERSION >= V1_0_0_26
class Class_004c0630 {
public:
    int FUN_004c0840(float f);
};
class Class_004c0d80 {
public:
    int FUN_004c0ea0(float *f);
};
#endif

// Class_005fab70: a 3 x 3 matrix of floats (a 2D transform: translation in the last row); not identified yet.
class Class_005fab70 {
public:
    Class_005fab70();
    Class_005fab70(const Class_005fab70 &o);
    Class_005fab70(float a, float b, float c, float d, float e, float f, float g, float h, float i);
    Class_005fab70 &operator=(const Class_005fab70 &o);
    Class_005fab70 &operator+=(const Class_005fab70 &o);
    Class_005fab70 &operator-=(const Class_005fab70 &o);
    Class_005fab70 &operator*=(const Class_005fab70 &o);
    Class_005fab70 &operator*=(float s);
    Class_005fab70 &operator/=(float s);
    Class_005fab70 operator+(const Class_005fab70 &o) const;
    Class_005fab70 operator-(const Class_005fab70 &o) const;
    Class_005fab70 operator-() const;
    Class_005fab70 operator*(const Class_005fab70 &o) const;
    Class_005fab70 operator*(float s) const;
    Class_005fab70 operator/(float s) const;
    int operator==(const Class_005fab70 &o) const;
    bool operator!=(const Class_005fab70 &o) const;
    Class_Vec3_005fb6b0 operator*(const Class_Vec3_005fb6b0 &v) const;
    Class_005fab70 FUN_005fb790() const;
    Class_005fab70 FUN_005fb820() const;
    Class_005fab70 FUN_005fb9a0() const;
    float FUN_005fbab0() const;
    bool FUN_005fbaf0() const;
#if VERSION >= V1_0_0_26
    bool FUN_v26_0061b650(Class_004c0630 *out);
    bool FUN_v26_0061b6f0(Class_004c0d80 *in);
#endif
#if VERSION > 8
    Class_Vec2_005fbb50 FUN_005fbb50(const Class_Vec2_005fbb50 &p) const;
#else
    void FUN_005fbb50(Class_Vec2_005fbb50 &out, const Class_Vec2_005fbb50 &p) const;
#endif
    Class_005fab70 &Set(float a, float b, float c, float d, float e, float f, float g, float h, float i);
    // Row r.
#if VERSION > 8
    const float *operator[](int r) const;       // (defined behind the last function, which puts everything that uses it in a later group)
    float *operator[](int r);
#else
    const float *operator[](int r) const { return &m_00[r * 3]; }
#endif
    // The determinant.
#if VERSION > 8
#define Det FUN_005fbab0       // (the program has no copy of its own of it)
#else
    float Det() const { return FUN_005fbab0(); }
#endif
    // Row r of this matrix times column c of o. Its nine expansions in the two products use up the inline budget,
    // which is why Set and the constructor stay calls there.
#if VERSION <= 8
    float RowCol(const Class_005fab70 &o, int r, int c) const
    {
        return (*this)[r][0] * o[0][c] + (*this)[r][1] * o[1][c] + (*this)[r][2] * o[2][c];
    }
#endif
    float m_00[9];
};

#if VERSION > 8
float FUN_v1522_006ae560(const Class_005fab70 &a, const Class_005fab70 &b, int r, int c);
#define RowCol(o, r, c) FUN_v1522_006ae560(*this, o, r, c)
#endif
Class_005fab70 operator*(float s, const Class_005fab70 &m);
Class_Vec3_005fb6b0 operator*(const Class_Vec3_005fb6b0 &v, const Class_005fab70 &m);
float __cdecl FUN_005fb960(const Class_005fab70 *m, int r1, int r2, int c1, int c2);
void __cdecl FUN_005fbb90(Class_005fab70 *m);
void __cdecl FUN_005fbbc0(Class_005fab70 *m, float deg);
void __cdecl FUN_005fbc10(Class_005fab70 *m, float sx, float sy);
void __cdecl FUN_005fbc40(Class_005fab70 *m, float tx, float ty);

// FUNCTION 0x005fab70
Class_005fab70::Class_005fab70()
{
    Set(0, 0, 0, 0, 0, 0, 0, 0, 0);
}

// FUNCTION 0x005fab90
Class_005fab70::Class_005fab70(const Class_005fab70 &o)
{
    Set(o.m_00[0], o.m_00[1], o.m_00[2], o.m_00[3], o.m_00[4], o.m_00[5], o.m_00[6], o.m_00[7], o.m_00[8]);
}

// FUNCTION 0x005fabe0
Class_005fab70::Class_005fab70(float a, float b, float c, float d, float e, float f, float g, float h, float i)
{
    Set(a, b, c, d, e, f, g, h, i);
}

// FUNCTION 0x005fac30
Class_005fab70 &Class_005fab70::Set(float a, float b, float c, float d, float e, float f, float g, float h, float i)
{
    m_00[0] = a;
    m_00[1] = b;
    m_00[2] = c;
    m_00[3] = d;
    m_00[4] = e;
    m_00[5] = f;
    m_00[6] = g;
    m_00[7] = h;
    m_00[8] = i;
    return *this;
}

// FUNCTION 0x005fac80
Class_005fab70 &Class_005fab70::operator=(const Class_005fab70 &o)
{
#if VERSION > 8
    return Set(o[0][0], o[0][1], o[0][2], o[1][0], o[1][1], o[1][2], o[2][0], o[2][1], o[2][2]);
#else
    return Set(o.m_00[0], o.m_00[1], o.m_00[2], o.m_00[3], o.m_00[4], o.m_00[5], o.m_00[6], o.m_00[7], o.m_00[8]);
#endif
}

// FUNCTION 0x005facd0
Class_005fab70 &Class_005fab70::operator+=(const Class_005fab70 &o)
{
#if VERSION > 8
    m_00[0] = o[0][0] + m_00[0];
    m_00[1] = o[0][1] + m_00[1];
    m_00[2] = o[0][2] + m_00[2];
    m_00[3] = o[1][0] + m_00[3];
    m_00[4] = o[1][1] + m_00[4];
    m_00[5] = o[1][2] + m_00[5];
    m_00[6] = o[2][0] + m_00[6];
    m_00[7] = o[2][1] + m_00[7];
    m_00[8] = o[2][2] + m_00[8];
    return *this;
#else
    m_00[0] = o.m_00[0] + m_00[0];
    m_00[1] = o.m_00[1] + m_00[1];
    m_00[2] = o.m_00[2] + m_00[2];
    m_00[3] = o.m_00[3] + m_00[3];
    m_00[4] = o.m_00[4] + m_00[4];
    m_00[5] = o.m_00[5] + m_00[5];
    m_00[6] = o.m_00[6] + m_00[6];
    m_00[7] = o.m_00[7] + m_00[7];
    m_00[8] = o.m_00[8] + m_00[8];
    return *this;
#endif
}

// FUNCTION 0x005fad30
Class_005fab70 &Class_005fab70::operator-=(const Class_005fab70 &o)
{
#if VERSION > 8
    m_00[0] = m_00[0] - o[0][0];
    m_00[1] = m_00[1] - o[0][1];
    m_00[2] = m_00[2] - o[0][2];
    m_00[3] = m_00[3] - o[1][0];
    m_00[4] = m_00[4] - o[1][1];
    m_00[5] = m_00[5] - o[1][2];
    m_00[6] = m_00[6] - o[2][0];
    m_00[7] = m_00[7] - o[2][1];
    m_00[8] = m_00[8] - o[2][2];
    return *this;
#else
    m_00[0] = m_00[0] - o.m_00[0];
    m_00[1] = m_00[1] - o.m_00[1];
    m_00[2] = m_00[2] - o.m_00[2];
    m_00[3] = m_00[3] - o.m_00[3];
    m_00[4] = m_00[4] - o.m_00[4];
    m_00[5] = m_00[5] - o.m_00[5];
    m_00[6] = m_00[6] - o.m_00[6];
    m_00[7] = m_00[7] - o.m_00[7];
    m_00[8] = m_00[8] - o.m_00[8];
    return *this;
#endif
}

// FUNCTION 0x005fad90
Class_005fab70 &Class_005fab70::operator*=(const Class_005fab70 &o)
{
    Set(RowCol(o, 0, 0),
        RowCol(o, 0, 1),
        RowCol(o, 0, 2),
        RowCol(o, 1, 0),
        RowCol(o, 1, 1),
        RowCol(o, 1, 2),
        RowCol(o, 2, 0),
        RowCol(o, 2, 1),
        RowCol(o, 2, 2));
    return *this;
}

// FUNCTION 0x005fae90
Class_005fab70 &Class_005fab70::operator*=(float s)
{
    m_00[0] = s * m_00[0];
    m_00[1] = s * m_00[1];
    m_00[2] = s * m_00[2];
    m_00[3] = s * m_00[3];
    m_00[4] = s * m_00[4];
    m_00[5] = s * m_00[5];
    m_00[6] = s * m_00[6];
    m_00[7] = s * m_00[7];
    m_00[8] = s * m_00[8];
    return *this;
}

// FUNCTION 0x005faef0
Class_005fab70 &Class_005fab70::operator/=(float s)
{
#if VERSION > 8
    float k = 1.0f / s;
    m_00[0] *= k;
    m_00[1] *= k;
    m_00[2] *= k;
    m_00[3] *= k;
    m_00[4] *= k;
    m_00[5] *= k;
    m_00[6] *= k;
    m_00[7] *= k;
    m_00[8] *= k;
#else
    s = 1.0f / s;
    m_00[0] = s * m_00[0];
    m_00[1] = s * m_00[1];
    m_00[2] = s * m_00[2];
    m_00[3] = s * m_00[3];
    m_00[4] = s * m_00[4];
    m_00[5] = s * m_00[5];
    m_00[6] = s * m_00[6];
    m_00[7] = s * m_00[7];
    m_00[8] = s * m_00[8];
#endif
    return *this;
}

// FUNCTION 0x005faf50
Class_005fab70 Class_005fab70::operator+(const Class_005fab70 &o) const
{
    return Class_005fab70(o.m_00[0] + m_00[0], o.m_00[1] + m_00[1], o.m_00[2] + m_00[2], o.m_00[3] + m_00[3],
                          o.m_00[4] + m_00[4], o.m_00[5] + m_00[5], o.m_00[6] + m_00[6], o.m_00[7] + m_00[7],
                          o.m_00[8] + m_00[8]);
}

// FUNCTION 0x005faff0
Class_005fab70 Class_005fab70::operator-(const Class_005fab70 &o) const
{
    return Class_005fab70(m_00[0] - o.m_00[0], m_00[1] - o.m_00[1], m_00[2] - o.m_00[2], m_00[3] - o.m_00[3],
                          m_00[4] - o.m_00[4], m_00[5] - o.m_00[5], m_00[6] - o.m_00[6], m_00[7] - o.m_00[7],
                          m_00[8] - o.m_00[8]);
}

// FUNCTION 0x005fb090
Class_005fab70 Class_005fab70::operator-() const
{
    return Class_005fab70(-m_00[0], -m_00[1], -m_00[2], -m_00[3], -m_00[4], -m_00[5], -m_00[6], -m_00[7], -m_00[8]);
}

// FUNCTION 0x005fb130
Class_005fab70 Class_005fab70::operator*(const Class_005fab70 &o) const
{
    return Class_005fab70(RowCol(o, 0, 0),
                          RowCol(o, 0, 1),
                          RowCol(o, 0, 2),
                          RowCol(o, 1, 0),
                          RowCol(o, 1, 1),
                          RowCol(o, 1, 2),
                          RowCol(o, 2, 0),
                          RowCol(o, 2, 1),
                          RowCol(o, 2, 2));
}

// FUNCTION 0x005fb240
Class_005fab70 Class_005fab70::operator*(float s) const
{
    return Class_005fab70(s * m_00[0], s * m_00[1], s * m_00[2], s * m_00[3], s * m_00[4], s * m_00[5], s * m_00[6],
                          s * m_00[7], s * m_00[8]);
}

// FUNCTION 0x005fb2f0
Class_005fab70 Class_005fab70::operator/(float s) const
{
    s = 1.0f / s;
    return Class_005fab70(s * m_00[0], s * m_00[1], s * m_00[2], s * m_00[3], s * m_00[4], s * m_00[5], s * m_00[6],
                          s * m_00[7], s * m_00[8]);
}

// FUNCTION 0x005fb390
Class_005fab70 operator*(float s, const Class_005fab70 &m)
{
    return Class_005fab70(s * m.m_00[0], s * m.m_00[1], s * m.m_00[2], s * m.m_00[3], s * m.m_00[4], s * m.m_00[5],
                          s * m.m_00[6], s * m.m_00[7], s * m.m_00[8]);
}

#if VERSION > 8
// FUNCTION 0x005fb440
int Class_005fab70::operator==(const Class_005fab70 &o) const
{
    return Near(m_00[0], o.m_00[0]) && Near(m_00[1], o.m_00[1]) && Near(m_00[2], o.m_00[2]) && Near(m_00[3], o.m_00[3]) && Near(m_00[4], o.m_00[4]) &&
           Near(m_00[5], o.m_00[5]) && Near(m_00[6], o.m_00[6]) && Near(m_00[7], o.m_00[7]) && Near(m_00[8], o.m_00[8]);
}
#else
// FUNCTION 0x005fb440
int Class_005fab70::operator==(const Class_005fab70 &o) const
{
    float a, b;
    b = o.m_00[0];
    a = m_00[0];
    if (a <= b) {
        if (a < b - kEpsilon)
            return 0;
    } else if (a <= kEpsilon + b) {
    } else
        return 0;
    b = o.m_00[1];
    a = m_00[1];
    if (a <= b) {
        if (a < b - kEpsilon)
            return 0;
    } else if (a <= kEpsilon + b) {
    } else
        return 0;
    b = o.m_00[2];
    a = m_00[2];
    if (a <= b) {
        if (a < b - kEpsilon)
            return 0;
    } else if (a <= kEpsilon + b) {
    } else
        return 0;
    b = o.m_00[3];
    a = m_00[3];
    if (a <= b) {
        if (a < b - kEpsilon)
            return 0;
    } else if (a <= kEpsilon + b) {
    } else
        return 0;
    b = o.m_00[4];
    a = m_00[4];
    if (a <= b) {
        if (a < b - kEpsilon)
            return 0;
    } else if (a <= kEpsilon + b) {
    } else
        return 0;
    b = o.m_00[5];
    a = m_00[5];
    if (a <= b) {
        if (a < b - kEpsilon)
            return 0;
    } else if (a <= kEpsilon + b) {
    } else
        return 0;
    b = o.m_00[6];
    a = m_00[6];
    if (a <= b) {
        if (a < b - kEpsilon)
            return 0;
    } else if (a <= kEpsilon + b) {
    } else
        return 0;
    b = o.m_00[7];
    a = m_00[7];
    if (a <= b) {
        if (a < b - kEpsilon)
            return 0;
    } else if (a <= kEpsilon + b) {
    } else
        return 0;
    b = o.m_00[8];
    a = m_00[8];
    if (a <= b) {
        if (a < b - kEpsilon)
            return 0;
    } else if (a <= kEpsilon + b) {
    } else
        return 0;
    return 1;
}
#endif

// FUNCTION 0x005fb690
bool Class_005fab70::operator!=(const Class_005fab70 &o) const
{
    return !(char)(*this == o);
}

// FUNCTION 0x005fb6b0
Class_Vec3_005fb6b0 Class_005fab70::operator*(const Class_Vec3_005fb6b0 &v) const
{
#if VERSION > 8
    return Class_Vec3_005fb6b0(v.x * (*this)[0][0] + (*this)[0][1] * v.y + (*this)[0][2] * v.z,
                               (*this)[1][0] * v.x + (*this)[1][1] * v.y + (*this)[1][2] * v.z,
                               (*this)[2][0] * v.x + (*this)[2][1] * v.y + (*this)[2][2] * v.z);
#else
    return Class_Vec3_005fb6b0(v.x * m_00[0] + m_00[2] * v.z + m_00[1] * v.y,
                               m_00[5] * v.z + m_00[3] * v.x + m_00[4] * v.y,
                               m_00[8] * v.z + m_00[6] * v.x + m_00[7] * v.y);
#endif
}

// FUNCTION 0x005fb720
Class_Vec3_005fb6b0 operator*(const Class_Vec3_005fb6b0 &v, const Class_005fab70 &m)
{
#if VERSION > 8
    return Class_Vec3_005fb6b0(m[1][0] * v.y + v.x * m[0][0] + m[2][0] * v.z,
                               m[0][1] * v.x + m[1][1] * v.y + m[2][1] * v.z,
                               m[0][2] * v.x * v.y * m[1][2] + m[2][2] * v.z);
#else
    return Class_Vec3_005fb6b0(m.m_00[3] * v.y + v.z * m.m_00[6] + v.x * m.m_00[0],
#if VERSION > 7
                               m.m_00[4] * v.y + (m.m_00[1] * v.x + m.m_00[7] * v.z),
                               m.m_00[8] * v.z + m.m_00[2] * v.x * v.y * m.m_00[5]);
#else
                               m.m_00[4] * v.y + m.m_00[1] * v.x + m.m_00[7] * v.z,
                               m.m_00[8] * v.z + m.m_00[5] * m.m_00[2] * v.y * v.x);
#endif
#endif
}

// FUNCTION 0x005fb790
Class_005fab70 Class_005fab70::FUN_005fb790() const
{
    return Class_005fab70(m_00[0], m_00[3], m_00[6], m_00[1], m_00[4], m_00[7], m_00[2], m_00[5], m_00[8]);
}

// FUNCTION 0x005fb820
Class_005fab70 Class_005fab70::FUN_005fb820() const
{
    float inv = 1.0f / Det();
    return FUN_005fb9a0() * inv;
}

#if VERSION <= 8
// FUNCTION 0x005fb960
#if VERSION > 7        // (expanded everywhere, no copy left)
inline
#endif
float __cdecl FUN_005fb960(const Class_005fab70 *m, int r1, int r2, int c1, int c2)
{
    return m->m_00[r2 * 3 + c2] * m->m_00[r1 * 3 + c1] - m->m_00[r2 * 3 + c1] * m->m_00[r1 * 3 + c2];
}
#endif

// FUNCTION 0x005fb9a0
Class_005fab70 Class_005fab70::FUN_005fb9a0() const
{
    Class_005fab70 t;
#if VERSION > 8
    t[0][0] = FUN_005fb960(this, 1, 2, 1, 2);
    t[0][1] = -FUN_005fb960(this, 0, 2, 1, 2);
    t[0][2] = FUN_005fb960(this, 0, 1, 1, 2);
    t[1][0] = -FUN_005fb960(this, 1, 2, 0, 2);
    t[1][1] = FUN_005fb960(this, 0, 2, 0, 2);
    t[1][2] = -FUN_005fb960(this, 0, 1, 0, 2);
    t[2][0] = FUN_005fb960(this, 1, 2, 0, 1);
    t[2][1] = -FUN_005fb960(this, 0, 2, 0, 1);
    t[2][2] = FUN_005fb960(this, 0, 1, 0, 1);
#else
    t.m_00[0] = FUN_005fb960(this, 1, 2, 1, 2);
    t.m_00[1] = -FUN_005fb960(this, 0, 2, 1, 2);
    t.m_00[2] = FUN_005fb960(this, 0, 1, 1, 2);
    t.m_00[3] = -FUN_005fb960(this, 1, 2, 0, 2);
    t.m_00[4] = FUN_005fb960(this, 0, 2, 0, 2);
    t.m_00[5] = -FUN_005fb960(this, 0, 1, 0, 2);
    t.m_00[6] = FUN_005fb960(this, 1, 2, 0, 1);
    t.m_00[7] = -FUN_005fb960(this, 0, 2, 0, 1);
    t.m_00[8] = FUN_005fb960(this, 0, 1, 0, 1);
#endif
    return t;
}

// FUNCTION 0x005fbab0
float Class_005fab70::FUN_005fbab0() const
{
    return FUN_005fb960(this, 1, 2, 1, 2) * (*this)[0][0] - FUN_005fb960(this, 1, 2, 0, 2) * (*this)[0][1] +
           FUN_005fb960(this, 1, 2, 0, 1) * (*this)[0][2];
}

#if VERSION > 7
// The size of a float without its sign, from its bits.
inline float AbsBits(float f)
{
    int i = *(int *)&f & 0x7fffffff;
    return *(float *)&i;
}
#endif

// FUNCTION 0x005fbaf0
bool Class_005fab70::FUN_005fbaf0() const
{
#if VERSION > 8
    float d = Det();
#else
    float d = (m_00[4] * m_00[8] - m_00[7] * m_00[5]) * m_00[0] - (m_00[3] * m_00[8] - m_00[6] * m_00[5]) * m_00[1] +
              (m_00[7] * m_00[3] - m_00[6] * m_00[4]) * m_00[2];
#endif
#if VERSION > 7
#if VERSION > 8
    *(int *)&d &= 0x7fffffff;
    return d < kEpsilon;
#else
    return AbsBits(d) < kEpsilon;
#endif
#else
    if (d < 0.0f)
        d = -d;
    return d < kEpsilon;
#endif
}

#if VERSION > 8
// (nothing calls it)
// FUNCTION v1522 0x006af100
Class_Vec2_005fbb50 Class_005fab70::FUN_005fbb50(const Class_Vec2_005fbb50 &p) const
{
    return Class_Vec2_005fbb50((*this)[0][0] * p.x + (*this)[1][0] * p.y + (*this)[2][0], (*this)[0][1] * p.x + (*this)[1][1] * p.y + (*this)[2][1]);
}
#else
// FUNCTION 0x005fbb50
void Class_005fab70::FUN_005fbb50(Class_Vec2_005fbb50 &out, const Class_Vec2_005fbb50 &p) const
{
#if VERSION > 7
    float x = p.y * m_00[3] + p.x * m_00[0] + m_00[6];
    float y = m_00[1] * p.x + m_00[4] * p.y + m_00[7];
    out.x = x;
    out.y = y;
#else
    Class_Vec2_005fbb50 v(p.y * m_00[3] + p.x * m_00[0] + m_00[6], m_00[1] * p.x + m_00[4] * p.y + m_00[7]);
    out.x = v.x;
    out.y = v.y;
#endif
}
#endif

// FUNCTION 0x005fbb90
void __cdecl FUN_005fbb90(Class_005fab70 *m)
{
#if VERSION > 8
    (*m)[0][0] = 1.0f;
    (*m)[0][1] = 0;
    (*m)[0][2] = 0;
    (*m)[1][0] = 0;
    (*m)[1][1] = 1.0f;
    (*m)[1][2] = 0;
    (*m)[2][0] = 0;
    (*m)[2][1] = 0;
    (*m)[2][2] = 1.0f;
#else
    m->m_00[0] = 1.0f;
    m->m_00[1] = 0;
    m->m_00[2] = 0;
    m->m_00[3] = 0;
    m->m_00[4] = 1.0f;
    m->m_00[5] = 0;
    m->m_00[6] = 0;
    m->m_00[7] = 0;
    m->m_00[8] = 1.0f;
#endif
}

// FUNCTION 0x005fbbc0
void __cdecl FUN_005fbbc0(Class_005fab70 *m, float deg)
{
    float r = kRadiansPerDegree * deg;
    float s = (float)sin(r);
    float c = (float)cos(r);
#if VERSION > 7
#if VERSION > 8
    if (0) (*m)[0];     // FITTED: only for its place among the functions that use operator[]
#endif
    m->Set(c, s, 0, -s, c, 0, 0, 0, 1.0f);
#else
    *m = Class_005fab70(c, s, 0, -s, c, 0, 0, 0, 1.0f);
#endif
}

// FUNCTION 0x005fbc10
void __cdecl FUN_005fbc10(Class_005fab70 *m, float sx, float sy)
{
#if VERSION > 7
#if VERSION > 8
    if (0) (*m)[0];     // FITTED: only for its place among the functions that use operator[]
#endif
    m->Set(sx, 0, 0, 0, sy, 0, 0, 0, 1.0f);
#else
    *m = Class_005fab70(sx, 0, 0, 0, sy, 0, 0, 0, 1.0f);
#endif
}

// FUNCTION 0x005fbc40
void __cdecl FUN_005fbc40(Class_005fab70 *m, float tx, float ty)
{
#if VERSION > 7
#if VERSION > 8
    if (0) (*m)[0];     // FITTED: only for its place among the functions that use operator[]
#endif
    m->Set(1.0f, 0, 0, 0, 1.0f, 0, tx, ty, 1.0f);
#else
    *m = Class_005fab70(1.0f, 0, 0, 0, 1.0f, 0, tx, ty, 1.0f);
#endif
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0061b650
bool Class_005fab70::FUN_v26_0061b650(Class_004c0630 *out)
{
    if (out->FUN_004c0840(m_00[0]) == 0 &&
        out->FUN_004c0840(m_00[1]) == 0 &&
        out->FUN_004c0840(m_00[2]) == 0 &&
        out->FUN_004c0840(m_00[3]) == 0 &&
        out->FUN_004c0840(m_00[4]) == 0 &&
        out->FUN_004c0840(m_00[5]) == 0 &&
        out->FUN_004c0840(m_00[6]) == 0 &&
        out->FUN_004c0840(m_00[7]) == 0 &&
        out->FUN_004c0840(m_00[8]) == 0)
        return true;
    return false;
}

// FUNCTION v26 0x0061b6f0
bool Class_005fab70::FUN_v26_0061b6f0(Class_004c0d80 *in)
{
    if (in->FUN_004c0ea0(&m_00[0]) == 0 &&
        in->FUN_004c0ea0(&m_00[1]) == 0 &&
        in->FUN_004c0ea0(&m_00[2]) == 0 &&
        in->FUN_004c0ea0(&m_00[3]) == 0 &&
        in->FUN_004c0ea0(&m_00[4]) == 0 &&
        in->FUN_004c0ea0(&m_00[5]) == 0 &&
        in->FUN_004c0ea0(&m_00[6]) == 0 &&
        in->FUN_004c0ea0(&m_00[7]) == 0 &&
        in->FUN_004c0ea0(&m_00[8]) == 0)
        return true;
    return false;
}
#endif
// AT v1522 0x00651d70 ?Near@@YA_NMM@Z

#if VERSION > 8
// (nothing calls it)
// FUNCTION v1522 0x006ae500
float FUN_v1522_006ae500(float x)
{
    return 1.0f / x;
}

// FUNCTION v1522 0x006ae520
int FUN_v1522_006ae520(float f)
{
    float a = f;
    *(int *)&a &= 0x7fffffff;
    return a < kEpsilon;
}
#endif

#if VERSION > 8
inline const float *Class_005fab70::operator[](int r) const { return &m_00[r * 3]; }
inline float *Class_005fab70::operator[](int r) { return &m_00[r * 3]; }

// Row r of one matrix times column c of another.
// FUNCTION v1522 0x006ae560
inline float FUN_v1522_006ae560(const Class_005fab70 &a, const Class_005fab70 &b, int r, int c)
{
    return a[r][0] * b[0][c] + a[r][1] * b[1][c] + a[r][2] * b[2][c];
}

// FUNCTION v1522 0x006ae5a0
inline float __cdecl FUN_005fb960(const Class_005fab70 *m, int r1, int r2, int c1, int c2)
{
    return m->m_00[r2 * 3 + c2] * m->m_00[r1 * 3 + c1] - m->m_00[r2 * 3 + c1] * m->m_00[r1 * 3 + c2];
}
#endif
