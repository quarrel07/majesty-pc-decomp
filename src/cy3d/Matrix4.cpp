// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj557 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include <math.h>
#include "common/angle.h"
#include "common/version.h"

#if VERSION >= V1_0_0_26
class Class_004c0630 {
public:
    int FUN_004c0630();
};
class Class_004c0d80 {
public:
    int FUN_004c0d80();
};
#endif

struct Vec4_005fcdf0 {
#if VERSION >= V1_0_0_26
    Vec4_005fcdf0() { x = y = z = w = 0.0f; }
#else
    Vec4_005fcdf0() {}
#endif
    Vec4_005fcdf0(const Vec4_005fcdf0 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
#if VERSION > 8
    Vec4_005fcdf0(float ax, float ay, float az, float aw);
#else
    Vec4_005fcdf0(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
#endif
#if VERSION >= V1_0_0_26
    bool FUN_005faa60(Class_004c0630 *out);
    bool FUN_005faaa0(Class_004c0d80 *in);
#endif
    float x;
    float y;
    float z;
    float w;
};

#if VERSION > 8
#define Vec3_005fd540 Vec3              // one type of the program: one name in 2018 (src/engine/Directions.cpp)
#endif
struct Vec3_005fd540 {
    Vec3_005fd540() {}
    Vec3_005fd540(const Vec3_005fd540 &o) { x = o.x; y = o.y; z = o.z; }
    Vec3_005fd540(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    float x;
    float y;
    float z;
};

#if VERSION > 8
struct Vec3_00438ae0 {
    float Length_v1522() const;
    float x, y, z;
};

#endif
// Class_005fbcf0: a 4x4 float matrix (sixteen floats, 64 bytes).
class Class_005fbcf0 {
public:
    Class_005fbcf0();
    Class_005fbcf0(const Class_005fbcf0 &o);
    Class_005fbcf0(float a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8, float a9,
                   float a10, float a11, float a12, float a13, float a14, float a15);
    Class_005fbcf0 &Set(float a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8, float a9,
                          float a10, float a11, float a12, float a13, float a14, float a15);
    Class_005fbcf0 &operator=(const Class_005fbcf0 &o);
    Class_005fbcf0 &operator+=(const Class_005fbcf0 &o);
    Class_005fbcf0 &operator-=(const Class_005fbcf0 &o);
    Class_005fbcf0 &operator*=(const Class_005fbcf0 &o);
    Class_005fbcf0 &operator*=(float f);
    Class_005fbcf0 &operator/=(float f);
    Class_005fbcf0 operator+(const Class_005fbcf0 &o) const;
    Class_005fbcf0 operator-(const Class_005fbcf0 &o) const;
    Class_005fbcf0 operator-() const;
    Class_005fbcf0 operator*(const Class_005fbcf0 &o) const;
    Class_005fbcf0 operator*(float f) const;
    bool operator==(const Class_005fbcf0 &o) const;
#if VERSION > 8
    bool operator!=(const Class_005fbcf0 &o) const;
#else
    int operator!=(const Class_005fbcf0 &o) const;
#endif
    Class_005fbcf0 FUN_005fcf60() const;
    Class_005fbcf0 FUN_005fd000() const;
    Class_005fbcf0 FUN_005fd1a0() const;
    int FUN_005fd480() const;
    float FUN_005fd3c0() const;
    Vec4_005fcdf0 operator*(const Vec4_005fcdf0 &v) const;
    Vec3_005fd540 FUN_005fd540(const Vec3_005fd540 &v) const;
    Class_005fbcf0 operator/(float f) const;
#if VERSION > 8
    float *operator[](int row);         // (both defined behind the functions)
    const float *operator[](int row) const;
#endif
#if VERSION >= V1_0_0_26
    Vec4_005fcdf0 FUN_v26_0061db50(int row) const;
    void FUN_v26_0061dc60(int row, const Vec4_005fcdf0 &v);
    bool FUN_v26_0061dc90(Class_004c0630 *out) const;
    bool FUN_v26_0061dd90(Class_004c0d80 *in);
#endif

    struct Row {
        float v[4];
    };
    union {
        float m[16];
        Row r[4];
    };
};


// 2018 reads the matrix by row and column. LIKELY: the order of the functions shows a call, the bytes are the same either way.
inline float FUN_005fc1b0(const Class_005fbcf0 *a, const Class_005fbcf0 *b, int row, int col);
float FUN_005fd0e0(const float *m, int r1, int r2, int r3, int c1, int c2, int c3);


// FUNCTION 0x005fbcf0
Class_005fbcf0::Class_005fbcf0()
{
    Set(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}

// FUNCTION 0x005fbd20
Class_005fbcf0::Class_005fbcf0(const Class_005fbcf0 &o)
{
    Set(o.m[0], o.m[1], o.m[2], o.m[3], o.m[4], o.m[5], o.m[6], o.m[7], o.m[8], o.m[9], o.m[10], o.m[11], o.m[12],
        o.m[13], o.m[14], o.m[15]);
}

// FUNCTION 0x005fbd80
Class_005fbcf0::Class_005fbcf0(float a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7,
                                      float a8, float a9, float a10, float a11, float a12, float a13, float a14,
                                      float a15)
{
    Set(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15);
}

// FUNCTION 0x005fbde0
Class_005fbcf0 &Class_005fbcf0::Set(float a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8,
                         float a9, float a10, float a11, float a12, float a13, float a14, float a15)
{
    m[0] = a0;
    m[1] = a1;
    m[2] = a2;
    m[3] = a3;
    m[4] = a4;
    m[5] = a5;
    m[6] = a6;
    m[7] = a7;
    m[8] = a8;
    m[9] = a9;
    m[10] = a10;
    m[11] = a11;
    m[12] = a12;
    m[13] = a13;
    m[14] = a14;
    m[15] = a15;
    return *this;
}

// FUNCTION 0x005fbe60
Class_005fbcf0 &Class_005fbcf0::operator=(const Class_005fbcf0 &o)
{
#if VERSION > 8
    Set(o[0][0], o[0][1], o[0][2], o[0][3], o[1][0], o[1][1], o[1][2], o[1][3], o[2][0], o[2][1], o[2][2], o[2][3], o[3][0],
        o[3][1], o[3][2], o[3][3]);
#else
    Set(o.m[0], o.m[1], o.m[2], o.m[3], o.m[4], o.m[5], o.m[6], o.m[7], o.m[8], o.m[9], o.m[10], o.m[11], o.m[12],
        o.m[13], o.m[14], o.m[15]);
#endif
    return *this;
}

// FUNCTION 0x005fbec0
Class_005fbcf0 &Class_005fbcf0::operator+=(const Class_005fbcf0 &o)
{
#if VERSION > 8
    (*this)[0][0] = o[0][0] + (*this)[0][0];
    (*this)[0][1] = o[0][1] + (*this)[0][1];
    (*this)[0][2] = o[0][2] + (*this)[0][2];
    (*this)[0][3] = o[0][3] + (*this)[0][3];
    (*this)[1][0] = o[1][0] + (*this)[1][0];
    (*this)[1][1] = o[1][1] + (*this)[1][1];
    (*this)[1][2] = o[1][2] + (*this)[1][2];
    (*this)[1][3] = o[1][3] + (*this)[1][3];
    (*this)[2][0] = o[2][0] + (*this)[2][0];
    (*this)[2][1] = o[2][1] + (*this)[2][1];
    (*this)[2][2] = o[2][2] + (*this)[2][2];
    (*this)[2][3] = o[2][3] + (*this)[2][3];
    (*this)[3][0] = o[3][0] + (*this)[3][0];
    (*this)[3][1] = o[3][1] + (*this)[3][1];
    (*this)[3][2] = o[3][2] + (*this)[3][2];
    (*this)[3][3] = o[3][3] + (*this)[3][3];
#else
    m[0] = o.m[0] + m[0];
    m[1] = o.m[1] + m[1];
    m[2] = o.m[2] + m[2];
    m[3] = o.m[3] + m[3];
    m[4] = o.m[4] + m[4];
    m[5] = o.m[5] + m[5];
    m[6] = o.m[6] + m[6];
    m[7] = o.m[7] + m[7];
    m[8] = o.m[8] + m[8];
    m[9] = o.m[9] + m[9];
    m[10] = o.m[10] + m[10];
    m[11] = o.m[11] + m[11];
    m[12] = o.m[12] + m[12];
    m[13] = o.m[13] + m[13];
    m[14] = o.m[14] + m[14];
    m[15] = o.m[15] + m[15];
#endif
    return *this;
}

// FUNCTION 0x005fbf60
Class_005fbcf0 &Class_005fbcf0::operator-=(const Class_005fbcf0 &o)
{
#if VERSION > 8
    (*this)[0][0] = (*this)[0][0] - o[0][0];
    (*this)[0][1] = (*this)[0][1] - o[0][1];
    (*this)[0][2] = (*this)[0][2] - o[0][2];
    (*this)[0][3] = (*this)[0][3] - o[0][3];
    (*this)[1][0] = (*this)[1][0] - o[1][0];
    (*this)[1][1] = (*this)[1][1] - o[1][1];
    (*this)[1][2] = (*this)[1][2] - o[1][2];
    (*this)[1][3] = (*this)[1][3] - o[1][3];
    (*this)[2][0] = (*this)[2][0] - o[2][0];
    (*this)[2][1] = (*this)[2][1] - o[2][1];
    (*this)[2][2] = (*this)[2][2] - o[2][2];
    (*this)[2][3] = (*this)[2][3] - o[2][3];
    (*this)[3][0] = (*this)[3][0] - o[3][0];
    (*this)[3][1] = (*this)[3][1] - o[3][1];
    (*this)[3][2] = (*this)[3][2] - o[3][2];
    (*this)[3][3] = (*this)[3][3] - o[3][3];
#else
    m[0] = m[0] - o.m[0];
    m[1] = m[1] - o.m[1];
    m[2] = m[2] - o.m[2];
    m[3] = m[3] - o.m[3];
    m[4] = m[4] - o.m[4];
    m[5] = m[5] - o.m[5];
    m[6] = m[6] - o.m[6];
    m[7] = m[7] - o.m[7];
    m[8] = m[8] - o.m[8];
    m[9] = m[9] - o.m[9];
    m[10] = m[10] - o.m[10];
    m[11] = m[11] - o.m[11];
    m[12] = m[12] - o.m[12];
    m[13] = m[13] - o.m[13];
    m[14] = m[14] - o.m[14];
    m[15] = m[15] - o.m[15];
#endif
    return *this;
}

// FUNCTION 0x005fc000
Class_005fbcf0 &Class_005fbcf0::operator*=(const Class_005fbcf0 &o)
{
    Set(
        FUN_005fc1b0(this, &o, 0, 0),
        FUN_005fc1b0(this, &o, 0, 1),
        FUN_005fc1b0(this, &o, 0, 2),
        FUN_005fc1b0(this, &o, 0, 3),
        FUN_005fc1b0(this, &o, 1, 0),
        FUN_005fc1b0(this, &o, 1, 1),
        FUN_005fc1b0(this, &o, 1, 2),
        FUN_005fc1b0(this, &o, 1, 3),
        FUN_005fc1b0(this, &o, 2, 0),
        FUN_005fc1b0(this, &o, 2, 1),
        FUN_005fc1b0(this, &o, 2, 2),
        FUN_005fc1b0(this, &o, 2, 3),
        FUN_005fc1b0(this, &o, 3, 0),
        FUN_005fc1b0(this, &o, 3, 1),
        FUN_005fc1b0(this, &o, 3, 2),
        FUN_005fc1b0(this, &o, 3, 3));
    return *this;
}

#if VERSION <= 8
// FUNCTION 0x005fc1b0
inline float FUN_005fc1b0(const Class_005fbcf0 *a, const Class_005fbcf0 *b, int row, int col)
{
#if VERSION > 8
    return a->r[row].v[0] * b->r[0].v[col] + a->r[row].v[1] * b->r[1].v[col] + a->r[row].v[2] * b->r[2].v[col] + a->r[row].v[3] * b->r[3].v[col];
#else
    return b->r[3].v[col] * a->r[row].v[3] + b->r[2].v[col] * a->r[row].v[2] + b->r[1].v[col] * a->r[row].v[1] +
           b->r[0].v[col] * a->r[row].v[0];
#endif
}
#endif

// FUNCTION 0x005fc1f0
Class_005fbcf0 &Class_005fbcf0::operator*=(float f)
{
    m[0] = f * m[0];
    m[1] = f * m[1];
    m[2] = f * m[2];
    m[3] = f * m[3];
    m[4] = f * m[4];
    m[5] = f * m[5];
    m[6] = f * m[6];
    m[7] = f * m[7];
    m[8] = f * m[8];
    m[9] = f * m[9];
    m[10] = f * m[10];
    m[11] = f * m[11];
    m[12] = f * m[12];
    m[13] = f * m[13];
    m[14] = f * m[14];
    m[15] = f * m[15];
    return *this;
}

// FUNCTION 0x005fc2a0
Class_005fbcf0 &Class_005fbcf0::operator/=(float f)
{
#if VERSION > 8
    float g = 1.0f / f;
    m[0] = g * m[0];
    m[1] = g * m[1];
    m[2] = g * m[2];
    m[3] = g * m[3];
    m[4] = g * m[4];
    m[5] = g * m[5];
    m[6] = g * m[6];
    m[7] = g * m[7];
    m[8] = g * m[8];
    m[9] = g * m[9];
    m[10] = g * m[10];
    m[11] = g * m[11];
    m[12] = g * m[12];
    m[13] = g * m[13];
    m[14] = g * m[14];
    m[15] = g * m[15];
#else
    f = 1.0f / f;
    m[0] = f * m[0];
    m[1] = f * m[1];
    m[2] = f * m[2];
    m[3] = f * m[3];
    m[4] = f * m[4];
    m[5] = f * m[5];
    m[6] = f * m[6];
    m[7] = f * m[7];
    m[8] = f * m[8];
    m[9] = f * m[9];
    m[10] = f * m[10];
    m[11] = f * m[11];
    m[12] = f * m[12];
    m[13] = f * m[13];
    m[14] = f * m[14];
    m[15] = f * m[15];
#endif
    return *this;
}

// FUNCTION 0x005fc330
Class_005fbcf0 Class_005fbcf0::operator+(const Class_005fbcf0 &o) const
{
    return Class_005fbcf0(
        o.m[0] + m[0],
        o.m[1] + m[1],
        o.m[2] + m[2],
        o.m[3] + m[3],
        o.m[4] + m[4],
        o.m[5] + m[5],
        o.m[6] + m[6],
        o.m[7] + m[7],
        o.m[8] + m[8],
        o.m[9] + m[9],
        o.m[10] + m[10],
        o.m[11] + m[11],
        o.m[12] + m[12],
        o.m[13] + m[13],
        o.m[14] + m[14],
        o.m[15] + m[15]);
}

// FUNCTION 0x005fc400
Class_005fbcf0 Class_005fbcf0::operator-(const Class_005fbcf0 &o) const
{
    return Class_005fbcf0(
        m[0] - o.m[0],
        m[1] - o.m[1],
        m[2] - o.m[2],
        m[3] - o.m[3],
        m[4] - o.m[4],
        m[5] - o.m[5],
        m[6] - o.m[6],
        m[7] - o.m[7],
        m[8] - o.m[8],
        m[9] - o.m[9],
        m[10] - o.m[10],
        m[11] - o.m[11],
        m[12] - o.m[12],
        m[13] - o.m[13],
        m[14] - o.m[14],
        m[15] - o.m[15]);
}

// FUNCTION 0x005fc4d0
Class_005fbcf0 Class_005fbcf0::operator-() const
{
    return Class_005fbcf0(
        -m[0],
        -m[1],
        -m[2],
        -m[3],
        -m[4],
        -m[5],
        -m[6],
        -m[7],
        -m[8],
        -m[9],
        -m[10],
        -m[11],
        -m[12],
        -m[13],
        -m[14],
        -m[15]);
}

// FUNCTION 0x005fc590
Class_005fbcf0 Class_005fbcf0::operator*(const Class_005fbcf0 &o) const
{
    return Class_005fbcf0(
        FUN_005fc1b0(this, &o, 0, 0),
        FUN_005fc1b0(this, &o, 0, 1),
        FUN_005fc1b0(this, &o, 0, 2),
        FUN_005fc1b0(this, &o, 0, 3),
        FUN_005fc1b0(this, &o, 1, 0),
        FUN_005fc1b0(this, &o, 1, 1),
        FUN_005fc1b0(this, &o, 1, 2),
        FUN_005fc1b0(this, &o, 1, 3),
        FUN_005fc1b0(this, &o, 2, 0),
        FUN_005fc1b0(this, &o, 2, 1),
        FUN_005fc1b0(this, &o, 2, 2),
        FUN_005fc1b0(this, &o, 2, 3),
        FUN_005fc1b0(this, &o, 3, 0),
        FUN_005fc1b0(this, &o, 3, 1),
        FUN_005fc1b0(this, &o, 3, 2),
        FUN_005fc1b0(this, &o, 3, 3));
}

// FUNCTION 0x005fc750
Class_005fbcf0 Class_005fbcf0::operator*(float f) const
{
    return Class_005fbcf0(
        f * m[0],
        f * m[1],
        f * m[2],
        f * m[3],
        f * m[4],
        f * m[5],
        f * m[6],
        f * m[7],
        f * m[8],
        f * m[9],
        f * m[10],
        f * m[11],
        f * m[12],
        f * m[13],
        f * m[14],
        f * m[15]);
}

// FUNCTION 0x005fc830
Class_005fbcf0 Class_005fbcf0::operator/(float f) const
{
    f = 1.0f / f;
    return Class_005fbcf0(
        f * m[0],
        f * m[1],
        f * m[2],
        f * m[3],
        f * m[4],
        f * m[5],
        f * m[6],
        f * m[7],
        f * m[8],
        f * m[9],
        f * m[10],
        f * m[11],
        f * m[12],
        f * m[13],
        f * m[14],
        f * m[15]);
}

// FUNCTION 0x005fc8f0
Class_005fbcf0 operator*(float f, const Class_005fbcf0 &o)
{
    return Class_005fbcf0(
        f * o.m[0],
        f * o.m[1],
        f * o.m[2],
        f * o.m[3],
        f * o.m[4],
        f * o.m[5],
        f * o.m[6],
        f * o.m[7],
        f * o.m[8],
        f * o.m[9],
        f * o.m[10],
        f * o.m[11],
        f * o.m[12],
        f * o.m[13],
        f * o.m[14],
        f * o.m[15]);
}

// FUNCTION 0x005fc9d0
bool Class_005fbcf0::operator==(const Class_005fbcf0 &o) const
{
    return Near(m[0], o.m[0]) &&
           Near(m[1], o.m[1]) &&
           Near(m[2], o.m[2]) &&
           Near(m[3], o.m[3]) &&
           Near(m[4], o.m[4]) &&
           Near(m[5], o.m[5]) &&
           Near(m[6], o.m[6]) &&
           Near(m[7], o.m[7]) &&
           Near(m[8], o.m[8]) &&
           Near(m[9], o.m[9]) &&
           Near(m[10], o.m[10]) &&
           Near(m[11], o.m[11]) &&
           Near(m[12], o.m[12]) &&
           Near(m[13], o.m[13]) &&
           Near(m[14], o.m[14]) &&
           Near(m[15], o.m[15]);
}

// FUNCTION 0x005fcdd0
#if VERSION > 8
bool Class_005fbcf0::operator!=(const Class_005fbcf0 &o) const
{
    return !(*this == o);
}
#else
int Class_005fbcf0::operator!=(const Class_005fbcf0 &o) const
{
    return !(*this == o);
}
#endif

// FUNCTION 0x005fcdf0
Vec4_005fcdf0 Class_005fbcf0::operator*(const Vec4_005fcdf0 &v) const
{
#if VERSION > 7
#if VERSION > 8
    return Vec4_005fcdf0(v.x * (*this)[0][0] + v.y * (*this)[0][1] + v.z * (*this)[0][2] + v.w * (*this)[0][3],
                    v.x * (*this)[1][0] + v.y * (*this)[1][1] + v.z * (*this)[1][2] + v.w * (*this)[1][3],
                    v.x * (*this)[2][0] + v.y * (*this)[2][1] + v.z * (*this)[2][2] + v.w * (*this)[2][3],
                    v.x * (*this)[3][0] + v.y * (*this)[3][1] + v.z * (*this)[3][2] + v.w * (*this)[3][3]);
#else
    return Vec4_005fcdf0(v.x * m[0] + v.y * m[1] + v.z * m[2] + v.w * m[3],
                    v.x * m[4] + v.y * m[5] + v.z * m[6] + v.w * m[7],
                    v.x * m[8] + v.y * m[9] + v.z * m[10] + v.w * m[11],
                    v.x * m[12] + v.y * m[13] + v.z * m[14] + v.w * m[15]);
#endif
#else
#if VERSION > 8
    Vec4_005fcdf0 r(v.x * (*this)[0][0] + v.y * (*this)[0][1] + v.z * (*this)[0][2] + v.w * (*this)[0][3],
                    v.x * (*this)[1][0] + v.y * (*this)[1][1] + v.z * (*this)[1][2] + v.w * (*this)[1][3],
                    v.x * (*this)[2][0] + v.y * (*this)[2][1] + v.z * (*this)[2][2] + v.w * (*this)[2][3],
                    v.x * (*this)[3][0] + v.y * (*this)[3][1] + v.z * (*this)[3][2] + v.w * (*this)[3][3]);
#else
    Vec4_005fcdf0 r(v.x * m[0] + v.y * m[1] + v.z * m[2] + v.w * m[3],
                    v.x * m[4] + v.y * m[5] + v.z * m[6] + v.w * m[7],
                    v.x * m[8] + v.y * m[9] + v.z * m[10] + v.w * m[11],
                    v.x * m[12] + v.y * m[13] + v.z * m[14] + v.w * m[15]);
#endif
    return r;
#endif
}

// FUNCTION 0x005fcea0
Vec4_005fcdf0 operator*(const Vec4_005fcdf0 &v, const Class_005fbcf0 &mat)
{
    float x, y, z, w;
    __asm {
        mov     eax, v
        mov     ebx, mat
        fld     dword ptr [eax]
        fmul    dword ptr [ebx + 0]
        fld     dword ptr [eax + 4]
        fmul    dword ptr [ebx + 16]
        fld     dword ptr [eax + 8]
        fmul    dword ptr [ebx + 32]
        fxch    st(2)
        fld     dword ptr [eax + 12]
        fmul    dword ptr [ebx + 48]
        fxch    st(2)
        faddp   st(1), st
        faddp   st(1), st
        faddp   st(1), st
        fstp    x
        fld     dword ptr [eax]
        fmul    dword ptr [ebx + 4]
        fld     dword ptr [eax + 4]
        fmul    dword ptr [ebx + 20]
        fld     dword ptr [eax + 8]
        fmul    dword ptr [ebx + 36]
        fxch    st(2)
        fld     dword ptr [eax + 12]
        fmul    dword ptr [ebx + 52]
        fxch    st(2)
        faddp   st(1), st
        faddp   st(1), st
        faddp   st(1), st
        fstp    y
        fld     dword ptr [eax]
        fmul    dword ptr [ebx + 8]
        fld     dword ptr [eax + 4]
        fmul    dword ptr [ebx + 24]
        fld     dword ptr [eax + 8]
        fmul    dword ptr [ebx + 40]
        fxch    st(2)
        fld     dword ptr [eax + 12]
        fmul    dword ptr [ebx + 56]
        fxch    st(2)
        faddp   st(1), st
        faddp   st(1), st
        faddp   st(1), st
        fstp    z
        fld     dword ptr [eax]
        fmul    dword ptr [ebx + 12]
        fld     dword ptr [eax + 4]
        fmul    dword ptr [ebx + 28]
        fld     dword ptr [eax + 8]
        fmul    dword ptr [ebx + 44]
        fxch    st(2)
        fld     dword ptr [eax + 12]
        fmul    dword ptr [ebx + 60]
        fxch    st(2)
        faddp   st(1), st
        faddp   st(1), st
        faddp   st(1), st
        fstp    w
    }
    return Vec4_005fcdf0(x, y, z, w);
}

// FUNCTION 0x005fcf60
Class_005fbcf0 Class_005fbcf0::FUN_005fcf60() const
{
    return Class_005fbcf0(
        m[0],
        m[4],
        m[8],
        m[12],
        m[1],
        m[5],
        m[9],
        m[13],
        m[2],
        m[6],
        m[10],
        m[14],
        m[3],
        m[7],
        m[11],
        m[15]);
}

#if VERSION > 8
// FUNCTION 0x005fd000
Class_005fbcf0 Class_005fbcf0::FUN_005fd000() const
{
    float inv = 1.0f / FUN_005fd3c0();
    return FUN_005fd1a0() * inv;
}
#else
// FUNCTION 0x005fd000
Class_005fbcf0 Class_005fbcf0::FUN_005fd000() const
{
    float det = FUN_005fd0e0(m, 1, 2, 3, 0, 1, 3) * m[2] +
                ((((m[14] * m[9] - m[10] * m[13]) * m[7]) +
                  ((m[10] * m[15] - m[14] * m[11]) * m[5] - (m[15] * m[9] - m[13] * m[11]) * m[6])) * m[0] -
                 FUN_005fd0e0(m, 1, 2, 3, 0, 2, 3) * m[1]) -
                FUN_005fd0e0(m, 1, 2, 3, 0, 1, 2) * m[3];
    return FUN_005fd1a0() * (1.0f / det);
}
#endif

#if VERSION <= 8
// FUNCTION 0x005fd0e0
float FUN_005fd0e0(const float *m, int r1, int r2, int r3, int c1, int c2, int c3)
{
    return (m[c1 + r2 * 4] * m[c2 + r3 * 4] - m[c2 + r2 * 4] * m[c1 + r3 * 4]) * m[c3 + r1 * 4] +
           ((m[c2 + r2 * 4] * m[c3 + r3 * 4] - m[c2 + r3 * 4] * m[c3 + r2 * 4]) * m[c1 + r1 * 4] - (m[c1 + r2 * 4] * m[c3 + r3 * 4] - m[c3 + r2 * 4] * m[c1 + r3 * 4]) * m[c2 + r1 * 4]);
}
#endif

static inline float Det3(const float *m, int r1, int r2, int r3, int c1, int c2, int c3)
{
    return (m[c1 + r2 * 4] * m[c2 + r3 * 4] - m[c2 + r2 * 4] * m[c1 + r3 * 4]) * m[c3 + r1 * 4] +
           ((m[c2 + r2 * 4] * m[c3 + r3 * 4] - m[c2 + r3 * 4] * m[c3 + r2 * 4]) * m[c1 + r1 * 4] - (m[c1 + r2 * 4] * m[c3 + r3 * 4] - m[c3 + r2 * 4] * m[c1 + r3 * 4]) * m[c2 + r1 * 4]);
}

static inline float Minor(const float *m, int r1, int r2, int r3, int c1, int c2, int c3)
{
    return m[r1 * 4 + c1] * (m[r2 * 4 + c2] * m[r3 * 4 + c3] - m[r2 * 4 + c3] * m[r3 * 4 + c2]) -
           m[r1 * 4 + c2] * (m[r2 * 4 + c1] * m[r3 * 4 + c3] - m[r2 * 4 + c3] * m[r3 * 4 + c1]) +
           m[r1 * 4 + c3] * (m[r2 * 4 + c1] * m[r3 * 4 + c2] - m[r2 * 4 + c2] * m[r3 * 4 + c1]);
}

#if VERSION > 8
// FUNCTION v1522 0x006b0670
Class_005fbcf0 Class_005fbcf0::FUN_005fd1a0() const
{
    Class_005fbcf0 r;
    r[0][0] = FUN_005fd0e0(m, 1, 2, 3, 1, 2, 3);
    r[0][1] = -FUN_005fd0e0(m, 0, 2, 3, 1, 2, 3);
    r[0][2] = FUN_005fd0e0(m, 0, 1, 3, 1, 2, 3);
    r[0][3] = -FUN_005fd0e0(m, 0, 1, 2, 1, 2, 3);
    r[1][0] = -FUN_005fd0e0(m, 1, 2, 3, 0, 2, 3);
    r[1][1] = FUN_005fd0e0(m, 0, 2, 3, 0, 2, 3);
    r[1][2] = -FUN_005fd0e0(m, 0, 1, 3, 0, 2, 3);
    r[1][3] = FUN_005fd0e0(m, 0, 1, 2, 0, 2, 3);
    r[2][0] = FUN_005fd0e0(m, 1, 2, 3, 0, 1, 3);
    r[2][1] = -FUN_005fd0e0(m, 0, 2, 3, 0, 1, 3);
    r[2][2] = FUN_005fd0e0(m, 0, 1, 3, 0, 1, 3);
    r[2][3] = -FUN_005fd0e0(m, 0, 1, 2, 0, 1, 3);
    r[3][0] = -FUN_005fd0e0(m, 1, 2, 3, 0, 1, 2);
    r[3][1] = FUN_005fd0e0(m, 0, 2, 3, 0, 1, 2);
    r[3][2] = -FUN_005fd0e0(m, 0, 1, 3, 0, 1, 2);
    r[3][3] = FUN_005fd0e0(m, 0, 1, 2, 0, 1, 2);
    return r;
}
#else
// FUNCTION 0x005fd1a0
Class_005fbcf0 Class_005fbcf0::FUN_005fd1a0() const
{
    Class_005fbcf0 r;
    r.m[0] = Minor(m, 1, 2, 3, 1, 2, 3);
    r.m[1] = -Minor(m, 0, 2, 3, 1, 2, 3);
    r.m[2] = Minor(m, 0, 1, 3, 1, 2, 3);
    r.m[3] = -FUN_005fd0e0(m, 0, 1, 2, 1, 2, 3);
    r.m[4] = -FUN_005fd0e0(m, 1, 2, 3, 0, 2, 3);
    r.m[5] = FUN_005fd0e0(m, 0, 2, 3, 0, 2, 3);
    r.m[6] = -FUN_005fd0e0(m, 0, 1, 3, 0, 2, 3);
    r.m[7] = FUN_005fd0e0(m, 0, 1, 2, 0, 2, 3);
    r.m[8] = FUN_005fd0e0(m, 1, 2, 3, 0, 1, 3);
    r.m[9] = -FUN_005fd0e0(m, 0, 2, 3, 0, 1, 3);
    r.m[10] = FUN_005fd0e0(m, 0, 1, 3, 0, 1, 3);
    r.m[11] = -FUN_005fd0e0(m, 0, 1, 2, 0, 1, 3);
    r.m[12] = -FUN_005fd0e0(m, 1, 2, 3, 0, 1, 2);
    r.m[13] = FUN_005fd0e0(m, 0, 2, 3, 0, 1, 2);
    r.m[14] = -FUN_005fd0e0(m, 0, 1, 3, 0, 1, 2);
    r.m[15] = FUN_005fd0e0(m, 0, 1, 2, 0, 1, 2);
    return r;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x006b0830
float Class_005fbcf0::FUN_005fd3c0() const
{
    return FUN_005fd0e0(m, 1, 2, 3, 1, 2, 3) * m[0] - FUN_005fd0e0(m, 1, 2, 3, 0, 2, 3) * m[1] + FUN_005fd0e0(m, 1, 2, 3, 0, 1, 3) * m[2] -
           FUN_005fd0e0(m, 1, 2, 3, 0, 1, 2) * m[3];
}
#else
// FUNCTION 0x005fd3c0
float Class_005fbcf0::FUN_005fd3c0() const
{
    return (((m[15] * m[9] - m[13] * m[11]) * m[4] - (m[8] * m[15] - m[12] * m[11]) * m[5]) + (m[8] * m[13] - m[12] * m[9]) * m[7]) * m[2] +
           ((((m[10] * m[15] - m[14] * m[11]) * m[5] - (m[15] * m[9] - m[13] * m[11]) * m[6]) + (m[14] * m[9] - m[10] * m[13]) * m[7]) * m[0] -
            (((m[10] * m[15] - m[14] * m[11]) * m[4] - (m[8] * m[15] - m[12] * m[11]) * m[6]) + (m[14] * m[8] - m[12] * m[10]) * m[7]) * m[1]) -
           FUN_005fd0e0(m, 1, 2, 3, 0, 1, 2) * m[3];
}
#endif

#if VERSION > 7
inline float AbsBits_005fe030(float f)
{
    int u = *(int *)&f & 0x7fffffff;
    return *(float *)&u;
}
#endif

#if VERSION > 8
// FUNCTION 0x005fd480
int Class_005fbcf0::FUN_005fd480() const
{
    float det = FUN_005fd3c0();
    *(int *)&det &= 0x7fffffff;
    return det < kEpsilon;
}
#else
// FUNCTION 0x005fd480
int Class_005fbcf0::FUN_005fd480() const
{
    float det = FUN_005fd0e0(m, 1, 2, 3, 0, 1, 3) * m[2] +
                ((((m[14] * m[9] - m[10] * m[13]) * m[7]) +
                  ((m[10] * m[15] - m[14] * m[11]) * m[5] - (m[15] * m[9] - m[13] * m[11]) * m[6])) * m[0] -
                 FUN_005fd0e0(m, 1, 2, 3, 0, 2, 3) * m[1]) -
                FUN_005fd0e0(m, 1, 2, 3, 0, 1, 2) * m[3];
#if VERSION > 7
    det = AbsBits_005fe030(det);
#else
    if (det < 0.0f)
        det = -det;
#endif
    if (det < kEpsilon)
        return 1;
    return 0;
}
#endif

// FUNCTION 0x005fd540
Vec3_005fd540 Class_005fbcf0::FUN_005fd540(const Vec3_005fd540 &v) const
{
#if VERSION > 7
#if VERSION > 8
    return Vec3_005fd540(v.x * (*this)[0][0] + v.y * (*this)[1][0] + v.z * (*this)[2][0] + (*this)[3][0],
                         v.x * (*this)[0][1] + v.y * (*this)[1][1] + v.z * (*this)[2][1] + (*this)[3][1],
                         v.x * (*this)[0][2] + v.y * (*this)[1][2] + v.z * (*this)[2][2] + (*this)[3][2]);
#else
    return Vec3_005fd540(v.x * m[0] + v.y * m[4] + v.z * m[8] + m[12],
                         v.x * m[1] + v.y * m[5] + v.z * m[9] + m[13],
                         v.x * m[2] + v.y * m[6] + v.z * m[10] + m[14]);
#endif
#else
#if VERSION > 8
    Vec3_005fd540 r(v.x * (*this)[0][0] + v.y * (*this)[1][0] + v.z * (*this)[2][0] + (*this)[3][0],
                         v.x * (*this)[0][1] + v.y * (*this)[1][1] + v.z * (*this)[2][1] + (*this)[3][1],
                         v.x * (*this)[0][2] + v.y * (*this)[1][2] + v.z * (*this)[2][2] + (*this)[3][2]);
#else
    Vec3_005fd540 r(v.x * m[0] + v.y * m[4] + v.z * m[8] + m[12],
                         v.x * m[1] + v.y * m[5] + v.z * m[9] + m[13],
                         v.x * m[2] + v.y * m[6] + v.z * m[10] + m[14]);
#endif
    return r;
#endif
}

// FUNCTION 0x005fd5b0
Class_005fbcf0 FUN_005fd5b0()
{
    return Class_005fbcf0(
        1.0f,
        0.0f,
        0.0f,
        0.0f,
        0.0f,
        1.0f,
        0.0f,
        0.0f,
        0.0f,
        0.0f,
        1.0f,
        0.0f,
        0.0f,
        0.0f,
        0.0f,
        1.0f);
}

#if VERSION > 8
#define Sin_v1522(a) sin((float)(a))     // (<math.h>'s own functions for a float)
#define Cos_v1522(a) cos((float)(a))

// FUNCTION 0x005fd600
Class_005fbcf0 FUN_005fd600(float angle, const Vec3_00438ae0 &axis)
{
    Class_005fbcf0 r;
    float len = axis.Length_v1522();
    float x = axis.x / len;
    float y = axis.y / len;
    float z = axis.z / len;
    float xx = x * x;
    float yy = y * y;
    float zz = z * z;
    float a = kRadiansPerDegree * angle;
    float s = Sin_v1522(a);
    float c = Cos_v1522(a);
    float k = 1.0f - c;
    r[0][0] = (1.0f - xx) * c + xx;
    r[1][1] = (1.0f - yy) * c + yy;
    r[2][2] = (1.0f - zz) * c + zz;
    r[0][1] = x * y * k + z * s;
    r[0][2] = x * z * k - y * s;
    r[1][0] = x * y * k - z * s;
    r[1][2] = y * z * k + x * s;
    r[2][0] = x * z * k + y * s;
    r[2][1] = y * z * k - x * s;
    r[0][3] = r[1][3] = r[2][3] = r[3][0] = r[3][1] = r[3][2] = 0.0f;
    r[3][3] = 1.0f;
    return r;
}
#else
// FUNCTION 0x005fd600
Class_005fbcf0 FUN_005fd600(float angle, const float *axis)
{
    Class_005fbcf0 r;
    float ax = axis[0];
    float ay = axis[1];
    float az = axis[2];
    float len = (float)sqrt(ax * ax + ay * ay + az * az);
    float x = axis[0] / len;
    float y = axis[1] / len;
    float z = axis[2] / len;
    float xx = x * x;
    float yy = y * y;
    float zz = z * z;
    float s = (float)sin(kRadiansPerDegree * angle);
    float c = (float)cos(kRadiansPerDegree * angle);
    float k = 1.0f - c;
    r.m[0] = (1.0f - xx) * c + xx;
    r.m[5] = (1.0f - yy) * c + yy;
    r.m[10] = (1.0f - zz) * c + zz;
    r.m[1] = k * y * x + s * z;
    r.m[2] = k * z * x - s * y;
    r.m[4] = k * y * x - s * z;
    r.m[6] = k * z * y + s * x;
    r.m[8] = k * z * x + s * y;
    r.m[9] = k * z * y - s * x;
    r.m[3] = r.m[7] = r.m[11] = r.m[12] = r.m[13] = r.m[14] = 0.0f;
    r.m[15] = 1.0f;
    return r;
}
#endif

// FUNCTION 0x005fd7c0
Class_005fbcf0 FUN_005fd7c0(float x, float y, float z)
{
    return Class_005fbcf0(
        x,
        0.0f,
        0.0f,
        0.0f,
        0.0f,
        y,
        0.0f,
        0.0f,
        0.0f,
        0.0f,
        z,
        0.0f,
        0.0f,
        0.0f,
        0.0f,
        1.0f);
}

// FUNCTION 0x005fd810
Class_005fbcf0 FUN_005fd810(float x, float y, float z)
{
    return Class_005fbcf0(
        1.0f,
        0.0f,
        0.0f,
        0.0f,
        0.0f,
        1.0f,
        0.0f,
        0.0f,
        0.0f,
        0.0f,
        1.0f,
        0.0f,
        x,
        y,
        z,
        1.0f);
}

// FUNCTION 0x005fd870
Class_005fbcf0 FUN_005fd870(int axis, float s, float c)
{
    switch (axis) {
    case 0:
        return Class_005fbcf0(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, c, s, 0.0f, 0.0f, -s, c, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f);
    case 1:
        return Class_005fbcf0(c, 0.0f, -s, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, s, 0.0f, c, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f);
    case 2:
        return Class_005fbcf0(c, s, 0.0f, 0.0f, -s, c, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f);
    }
    return Class_005fbcf0(c, s, 0.0f, 0.0f, -s, c, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f);
}

// FUNCTION 0x005fd9a0
Class_005fbcf0 FUN_005fd9a0()
{
    return Class_005fbcf0(
        -1.0f,
        3.0f,
        -3.0f,
        1.0f,
        3.0f,
        -6.0f,
        3.0f,
        0.0f,
        -3.0f,
        3.0f,
        0.0f,
        0.0f,
        1.0f,
        0.0f,
        0.0f,
        0.0f);
}

// FUNCTION 0x005fda10
Class_005fbcf0 FUN_005fda10()
{
    return Class_005fbcf0(
        -1.0f,
        3.0f,
        -3.0f,
        1.0f,
        3.0f,
        -6.0f,
        3.0f,
        0.0f,
        -3.0f,
        0.0f,
        3.0f,
        0.0f,
        1.0f,
        4.0f,
        1.0f,
        0.0f) / 6.0f;
}

// FUNCTION 0x005fda90
Class_005fbcf0 FUN_005fda90()
{
    return Class_005fbcf0(
        -1.0f,
        3.0f,
        -3.0f,
        1.0f,
        2.0f,
        -5.0f,
        4.0f,
        -1.0f,
        -1.0f,
        0.0f,
        1.0f,
        0.0f,
        0.0f,
        2.0f,
        0.0f,
        0.0f) / 2.0f;
}

// FUNCTION 0x005fdb10
Class_005fbcf0 FUN_005fdb10()
{
    return Class_005fbcf0(
        2.0f,
        1.0f,
        -2.0f,
        1.0f,
        -3.0f,
        -2.0f,
        3.0f,
        -1.0f,
        0.0f,
        1.0f,
        0.0f,
        0.0f,
        1.0f,
        0.0f,
        0.0f,
        0.0f);
}

#if VERSION > 8
// FUNCTION 0x005fdb80
Class_005fbcf0 FUN_005fdb80(float p)
{
    const float sixth = 0.16666667f;
    Class_005fbcf0 r;
    r[0][0] = -p * sixth;
    r[0][1] = (12.0f - 9.0f * p) * sixth;
    r[0][2] = (9.0f * p - 12.0f) * sixth;
    r[0][3] = p * sixth;
    r[1][0] = 3.0f * sixth * p;
    r[1][1] = (12.0f * p - 18.0f) * sixth;
    r[1][2] = (18.0f - 15.0f * p) * sixth;
    r[1][3] = 0.0f;
    r[2][0] = -3.0f * sixth * p;
    r[2][1] = 0.0f;
    r[2][2] = 3.0f * sixth * p;
    r[2][3] = 0.0f;
    r[3][0] = p * sixth;
    r[3][1] = (6.0f - 2.0f * p) * sixth;
    r[3][2] = p * sixth;
    r[3][3] = 0.0f;
    return r;
}
#else
// FUNCTION 0x005fdb80
Class_005fbcf0 FUN_005fdb80(float p)
{
    Class_005fbcf0 r;
    float np = -p;
    r.m[0] = np * 0.16666667f;
    r.m[7] = 0.0f;
    r.m[9] = 0.0f;
    r.m[11] = 0.0f;
    r.m[15] = 0.0f;
    r.m[1] = (12.0f - 9.0f * p) * 0.16666667f;
    r.m[2] = (9.0f * p - 12.0f) * 0.16666667f;
    r.m[3] = 0.16666667f * p;
    r.m[4] = r.m[3] * 3.0f;
    r.m[5] = (12.0f * p - 18.0f) * 0.16666667f;
    r.m[6] = (18.0f - 15.0f * p) * 0.16666667f;
    r.m[8] = r.m[3] * -3.0f;
    r.m[10] = r.m[4];
    r.m[12] = r.m[3];
    r.m[13] = (6.0f - (p + p)) * 0.16666667f;
    r.m[14] = r.m[3];
    return r;
}
#endif

#if VERSION > 8
// FUNCTION 0x005fdca0
Class_005fbcf0 FUN_005fdca0(float p)
{
    Class_005fbcf0 r;
    r[0][0] = -p;
    r[0][1] = 2.0f - p;
    r[0][2] = p - 2.0f;
    r[0][3] = p;
    r[1][0] = 2.0f * p;
    r[1][1] = p - 3.0f;
    r[1][2] = 3.0f - 2.0f * p;
    r[1][3] = -p;
    r[2][0] = -p;
    r[2][1] = 0.0f;
    r[2][2] = p;
    r[2][3] = 0.0f;
    r[3][0] = 0.0f;
    r[3][1] = 1.0f;
    r[3][2] = 0.0f;
    r[3][3] = 0.0f;
    return r;
}
#else
// FUNCTION 0x005fdca0
Class_005fbcf0 FUN_005fdca0(float p)
{
    Class_005fbcf0 r;
    float n = -p;
    r.m[0] = n;
    r.m[1] = 2.0f - p;
    r.m[2] = p - 2.0f;
    r.m[3] = p;
    r.m[10] = p;
    r.m[9] = 0.0f;
    r.m[11] = 0.0f;
    r.m[12] = 0.0f;
    r.m[13] = 1.0f;
    r.m[4] = p + p;
    r.m[14] = 0.0f;
    r.m[15] = 0.0f;
    r.m[5] = p - 3.0f;
    r.m[6] = 3.0f - (p + p);
    r.m[7] = n;
    r.m[8] = n;
    return r;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x006b1030
Class_005fbcf0 FUN_005fdd80(float p, float q)
{
    Class_005fbcf0 r;
    r[0][0] = (p - 1.0f) * q;
    r[0][1] = 2.0f - p * q;
    r[0][2] = (1.0f - p) * q - 2.0f;
    r[0][3] = p * q;
    r[1][0] = q * 2.0f * (1.0f - p);
    r[1][1] = (3.0f * p - 1.0f) * q - 3.0f;
    r[1][2] = 3.0f - q;
    r[1][3] = -q * p;
    r[2][0] = (p - 1.0f) * q;
    r[2][1] = (1.0f - 2.0f * p) * q;
    r[2][2] = p * q;
    r[2][3] = 0.0f;
    r[3][0] = 0.0f;
    r[3][1] = 1.0f;
    r[3][2] = 0.0f;
    r[3][3] = 0.0f;
    return r;
}
#else
// FUNCTION 0x005fdd80
Class_005fbcf0 FUN_005fdd80(float p, float q)
{
    Class_005fbcf0 r;
    r.m[0] = (p - 1.0f) * q;
    r.m[1] = 2.0f - p * q;
    r.m[2] = (1.0f - p) * q - 2.0f;
    r.m[3] = p * q;
    r.m[4] = 2.0f * (1.0f - p) * q;
    r.m[5] = (3.0f * p - 1.0f) * q - 3.0f;
    r.m[6] = 3.0f - q;
    r.m[7] = -(p * q);
    r.m[8] = (p - 1.0f) * q;
    r.m[9] = (1.0f - 2.0f * p) * q;
    r.m[10] = p * q;
    r.m[11] = 0.0f;
    r.m[12] = 0.0f;
    r.m[13] = 1.0f;
    r.m[14] = 0.0f;
    r.m[15] = 0.0f;
    return r;
}
#endif

#if VERSION > 8
// FUNCTION 0x005fdea0
Class_005fbcf0 FUN_005fdea0(float p, float q)
{
    Class_005fbcf0 r;
    float p2 = p * p;
    float p3 = p2 * p;
    float k = 1.0f / (2.0f * p3 + q + 4.0f * p2 + 4.0f * p + 2.0f);
    r[0][0] = -k * 2.0f * p3;
    r[0][1] = k * 2.0f * (p3 + q + p2 + p);
    r[0][2] = -k * 2.0f * (p2 + q + p + 1.0f);
    r[0][3] = k * 2.0f;
    r[1][0] = k * 6.0f * p3;
    r[1][1] = -k * 3.0f * (2.0f * p3 + q + 2.0f * p2);
    r[1][2] = k * 3.0f * (q + 2.0f * p2);
    r[1][3] = 0.0f;
    r[2][0] = -k * 6.0f * p3;
    r[2][1] = k * 6.0f * (p3 - p);
    r[2][2] = k * 6.0f * p;
    r[2][3] = 0.0f;
    r[3][0] = k * 2.0f * p3;
    r[3][1] = k * (4.0f * (p2 + p) + q);
    r[3][2] = k * 2.0f;
    r[3][3] = 0.0f;
    return r;
}
#else
// FUNCTION 0x005fdea0
Class_005fbcf0 FUN_005fdea0(float p, float q)
{
    Class_005fbcf0 r;
    float p2 = p * p;
    float p3 = p2 * p;
    float k = 1.0f / (2.0f * p3 + 4.0f * p2 + 4.0f * p + q + 2.0f);
    r.m[0] = -2.0f * p3 * k;
    r.m[1] = 2.0f * (p3 + p2 + p + q) * k;
    r.m[2] = -2.0f * (p2 + p + q + 1.0f) * k;
    r.m[3] = 2.0f * k;
    r.m[4] = 6.0f * p3 * k;
    r.m[5] = -3.0f * (2.0f * p3 + 2.0f * p2 + q) * k;
    r.m[6] = 3.0f * (2.0f * p2 + q) * k;
    r.m[7] = 0.0f;
    r.m[8] = -6.0f * p3 * k;
    r.m[9] = 6.0f * (p3 - p) * k;
    r.m[10] = 6.0f * p * k;
    r.m[11] = 0.0f;
    r.m[12] = 2.0f * p3 * k;
    r.m[13] = (4.0f * (p2 + p) + q) * k;
    r.m[14] = 2.0f * k;
    r.m[15] = 0.0f;
    return r;
}
#endif

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0061db50
Vec4_005fcdf0 Class_005fbcf0::FUN_v26_0061db50(int row) const
{
    switch (row) {
    case 0:
#if VERSION > 8
        return Vec4_005fcdf0((*this)[0][0], (*this)[0][1], (*this)[0][2], (*this)[0][3]);
#else
        return Vec4_005fcdf0(m[0], m[1], m[2], m[3]);
#endif
    case 1:
#if VERSION > 8
        return Vec4_005fcdf0((*this)[1][0], (*this)[1][1], (*this)[1][2], (*this)[1][3]);
#else
        return Vec4_005fcdf0(m[4], m[5], m[6], m[7]);
#endif
    case 2:
#if VERSION > 8
        return Vec4_005fcdf0((*this)[2][0], (*this)[2][1], (*this)[2][2], (*this)[2][3]);
#else
        return Vec4_005fcdf0(m[8], m[9], m[10], m[11]);
#endif
    case 3:
#if VERSION > 8
        return Vec4_005fcdf0((*this)[3][0], (*this)[3][1], (*this)[3][2], (*this)[3][3]);
#else
        return Vec4_005fcdf0(m[12], m[13], m[14], m[15]);
#endif
    }
    return Vec4_005fcdf0(0.0f, 0.0f, 0.0f, 0.0f);
}

// FUNCTION v26 0x0061dc60
void Class_005fbcf0::FUN_v26_0061dc60(int row, const Vec4_005fcdf0 &v)
{
#if VERSION > 8
    switch (row) {
    case 0:
    case 1:
    case 2:
    case 3:
#else
    if (row >= 0 && row <= 3) {
#endif
#if VERSION > 8
        (*this)[row][0] = v.x;
        (*this)[row][1] = v.y;
        (*this)[row][2] = v.z;
        (*this)[row][3] = v.w;
#else
        m[row * 4] = v.x;
        m[row * 4 + 1] = v.y;
        m[row * 4 + 2] = v.z;
        m[row * 4 + 3] = v.w;
#endif
    }
}

// FUNCTION v26 0x0061dc90
bool Class_005fbcf0::FUN_v26_0061dc90(Class_004c0630 *out) const
{
    Vec4_005fcdf0 a = FUN_v26_0061db50(0);
    Vec4_005fcdf0 b = FUN_v26_0061db50(1);
    Vec4_005fcdf0 c = FUN_v26_0061db50(2);
    Vec4_005fcdf0 d = FUN_v26_0061db50(3);
    if (a.FUN_005faa60(out) && b.FUN_005faa60(out) && c.FUN_005faa60(out) && d.FUN_005faa60(out))
        return true;
    return out->FUN_004c0630() == 0;
}

// FUNCTION v26 0x0061dd90
bool Class_005fbcf0::FUN_v26_0061dd90(Class_004c0d80 *in)
{
    Vec4_005fcdf0 a, b, c, d;
    if (a.FUN_005faaa0(in) && b.FUN_005faaa0(in) && c.FUN_005faaa0(in) && d.FUN_005faaa0(in)) {
#if VERSION > 8
        (*this)[0][0] = a.x;
        (*this)[0][1] = a.y;
        (*this)[0][2] = a.z;
        (*this)[0][3] = a.w;
        (*this)[1][0] = b.x;
        (*this)[1][1] = b.y;
        (*this)[1][2] = b.z;
        (*this)[1][3] = b.w;
        (*this)[2][0] = c.x;
        (*this)[2][1] = c.y;
        (*this)[2][2] = c.z;
        (*this)[2][3] = c.w;
        (*this)[3][0] = d.x;
        (*this)[3][1] = d.y;
        (*this)[3][2] = d.z;
        (*this)[3][3] = d.w;
#else
        m[0] = a.x;
        m[1] = a.y;
        m[2] = a.z;
        m[3] = a.w;
        m[4] = b.x;
        m[5] = b.y;
        m[6] = b.z;
        m[7] = b.w;
        m[8] = c.x;
        m[9] = c.y;
        m[10] = c.z;
        m[11] = c.w;
        m[12] = d.x;
        m[13] = d.y;
        m[14] = d.z;
        m[15] = d.w;
#endif
        return true;
    }
    return in->FUN_004c0d80() == 0;
}
#endif
// AT v1522 0x00651d70 ?Near@@YA_NMM@Z
// AT v1522 0x006b0670 ?FUN_005fd1a0@Class_005fbcf0@@QBE?AV1@XZ
// AT v1522 0x006b0830 ?FUN_005fd3c0@Class_005fbcf0@@QBEMXZ
// AT v1522 0x006af520 ?FUN_005fd0e0@@YAMPBMHHHHHH@Z
// AT v1522 0x005d7c70 ?Length_v1522@Vec3_00438ae0@@QBEMXZ

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006af4b0 {
    int *f(int i);
    int m[4];
};

// FUNCTION v1522 0x006af4b0
int *Small_v1522_006af4b0::f(int i)
{
    return &m[i];
}
#endif

#if VERSION > 8
inline float *Class_005fbcf0::operator[](int row) { return r[row].v; }

// FUNCTION v1522 0x006af4d0
inline const float *Class_005fbcf0::operator[](int row) const { return r[row].v; }

// FUNCTION 0x005fc1b0
inline float FUN_005fc1b0(const Class_005fbcf0 *a, const Class_005fbcf0 *b, int row, int col)
{
#if VERSION > 8
    return a->r[row].v[0] * b->r[0].v[col] + a->r[row].v[1] * b->r[1].v[col] + a->r[row].v[2] * b->r[2].v[col] + a->r[row].v[3] * b->r[3].v[col];
#else
    return b->r[3].v[col] * a->r[row].v[3] + b->r[2].v[col] * a->r[row].v[2] + b->r[1].v[col] * a->r[row].v[1] +
           b->r[0].v[col] * a->r[row].v[0];
#endif
}

// FUNCTION 0x005fd0e0
float FUN_005fd0e0(const float *m, int r1, int r2, int r3, int c1, int c2, int c3)
{
    return (m[c1 + r2 * 4] * m[c2 + r3 * 4] - m[c2 + r2 * 4] * m[c1 + r3 * 4]) * m[c3 + r1 * 4] +
           ((m[c2 + r2 * 4] * m[c3 + r3 * 4] - m[c2 + r3 * 4] * m[c3 + r2 * 4]) * m[c1 + r1 * 4] - (m[c1 + r2 * 4] * m[c3 + r3 * 4] - m[c3 + r2 * 4] * m[c1 + r3 * 4]) * m[c2 + r1 * 4]);
}

inline Vec4_005fcdf0::Vec4_005fcdf0(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
#endif
