// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /YX
// Object obj465 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005fbcf0 ??0Class_005fbcf0@@QAE@XZ
// AT 0x005fbd20 ??0Class_005fbcf0@@QAE@ABV0@@Z
// AT 0x005fbe60 ??4Class_005fbcf0@@QAEAAV0@ABV0@@Z
// AT 0x005fc590 ??DClass_005fbcf0@@QBE?AV0@ABV0@@Z
// AT 0x005fbde0 ?Set@Class_005fbcf0@@QAEAAV1@MMMMMMMMMMMMMMMM@Z

#if VERSION > 8
#include "common/version.h"
#endif
#if VERSION > 8
#include "common/through.h"
#endif
#include <iostream>
#include "common/angle.h"

// A 4x4 float matrix (another object file).
#include <math.h>

class Class_005fbcf0 {
public:
    Class_005fbcf0();
    Class_005fbcf0(const Class_005fbcf0 &o);
    Class_005fbcf0 &Set(float a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8,
                        float a9, float a10, float a11, float a12, float a13, float a14, float a15);
    Class_005fbcf0 &operator=(const Class_005fbcf0 &o);
    Class_005fbcf0 operator*(const Class_005fbcf0 &o) const;
    float m[16];
};
Class_005fbcf0 FUN_005fd5b0();

struct Vec3 {
#if VERSION <= 8                // (the program has no copies of them)
    Vec3() {}
#if VERSION > 7
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
#endif
    Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
#endif
#if VERSION <= 8
    void Set(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
    }
#endif
    float x, y, z;
};

// A view: the three sizes it was made with, the lens values and the matrices.
class Class_00593120 {
public:
    Class_00593120(float a, float b, float c, float fov);
    void FUN_005931a0(const Vec3 *pos);
    void FUN_00593220(const Vec3 *a, const Vec3 *b, const Vec3 *c);
    void FUN_005932c0(float fov);
    void FUN_005933c0(const Class_005fbcf0 &m);
    Vec3 FUN_00593420() const;
    Class_005fbcf0 *FUN_00593460();
    Class_005fbcf0 *FUN_00593470();
    Class_005fbcf0 *FUN_00593480();
    void FUN_00593490(Vec3 *a, Vec3 *b, Vec3 *c) const;
    void FUN_005934e0();
    float m_00;
    float m_04;
    float m_08;
    float m_0c;
    float m_10;
    Class_005fbcf0 m_14;
    Class_005fbcf0 m_54;
    Class_005fbcf0 m_94;
    Class_005fbcf0 m_d4;
    Class_005fbcf0 m_114;
};

// FUNCTION 0x00593120
Class_00593120::Class_00593120(float a, float b, float c, float fov)
    : m_00(a), m_04(b), m_08(c), m_14(FUN_005fd5b0()), m_54(FUN_005fd5b0())
{
    FUN_005932c0(fov);
}

// FUNCTION 0x005931a0
void Class_00593120::FUN_005931a0(const Vec3 *pos)
{
    m_54.m[12] = -pos->x;
    m_54.m[13] = -pos->y;
    m_54.m[14] = -pos->z;
#if VERSION > 8
    FUN_005934e0();
#else
    m_d4 = m_54 * m_14;
    m_114 = m_d4 * m_94;
#endif
}

// FUNCTION 0x00593220
void Class_00593120::FUN_00593220(const Vec3 *a, const Vec3 *b, const Vec3 *c)
{
    m_14.Set(a->x, b->x, c->x, 0, a->y, b->y, c->y, 0, a->z, b->z, c->z, 0, 0, 0, 0, 1.0f);
#if VERSION > 8
    FUN_005934e0();
#else
    m_d4 = m_54 * m_14;
    m_114 = m_d4 * m_94;
#endif
}

// FUNCTION 0x005932c0
void Class_00593120::FUN_005932c0(float fov)
{
#if VERSION > 8
    m_0c = fov;
    fov = tan((float)(fov * 0.5)) * (2 * m_00);
    fov = fov * m_08;
    fov = 2 * atan((float)(fov * 0.5 / m_00));
    m_10 = fov;
    float q;
    if (m_04 == 0)
        q = 1.0f;
    else
        q = m_04 / (m_04 - m_00);
    m_94.Set(1.0f / tan((float)(m_0c * 0.5)), 0, 0, 0, 0, 1.0f / tan((float)(m_10 * 0.5)), 0, 0, 0, 0, q, 1.0f, 0, 0, -q * m_00, 0);
#else
    float t = (float)tan(fov * 0.5f);
    m_0c = fov;
    float w = (m_00 + m_00) * t;
    m_10 = (float)(atan(w * m_08 * 0.5f / m_00) * 2);
    float q;
    if (m_04 == 0.0)
        q = 1.0f;
    else
        q = m_04 / (m_04 - m_00);
    m_94.Set(1.0 / t, 0, 0, 0, 0, 1.0 / tan(m_10 * 0.5f), 0, 0, 0, 0, q, 1.0f, 0, 0, (0 - q) * m_00, 0);
#endif
    FUN_005934e0();
}

// FUNCTION 0x005933c0
void Class_00593120::FUN_005933c0(const Class_005fbcf0 &m)
{
    m_14 = m;
#if VERSION > 8
    FUN_005934e0();
#else
    m_d4 = m_54 * m_14;
    m_114 = m_d4 * m_94;
#endif
}

// FUNCTION 0x00593420
Vec3 Class_00593120::FUN_00593420() const
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions: what calls a template's copy stands behind the others
#endif
#if VERSION > 8
    Vec3 r;                     // (the program has no copy of the constructor with three numbers for it)
    r.x = -m_54.m[12];
    r.y = -m_54.m[13];
    r.z = -m_54.m[14];
    return r;
#elif VERSION > 7
    return Vec3(-m_54.m[12], -m_54.m[13], -m_54.m[14]);
#else
    Vec3 r;
    r.Set(-m_54.m[12], -m_54.m[13], -m_54.m[14]);
    return r;
#endif
}

// FUNCTION 0x00593460
Class_005fbcf0 *Class_00593120::FUN_00593460()
{
    return &m_14;
}

// FUNCTION 0x00593470
Class_005fbcf0 *Class_00593120::FUN_00593470()
{
    return &m_d4;
}

// FUNCTION 0x00593480
Class_005fbcf0 *Class_00593120::FUN_00593480()
{
    return &m_114;
}

// FUNCTION 0x00593490
void Class_00593120::FUN_00593490(Vec3 *a, Vec3 *b, Vec3 *c) const
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions: what calls a template's copy stands behind the others
#endif
#if VERSION > 8
    {
        float y = m_14.m[4], z = m_14.m[8];
        a->x = m_14.m[0];
        a->y = y;
        a->z = z;
    }
    {
        float y = m_14.m[5], z = m_14.m[9];
        b->x = m_14.m[1];
        b->y = y;
        b->z = z;
    }
    {
        float y = m_14.m[6], z = m_14.m[10];
        c->x = m_14.m[2];
        c->y = y;
        c->z = z;
    }
#else
    a->Set(m_14.m[0], m_14.m[4], m_14.m[8]);
    b->Set(m_14.m[1], m_14.m[5], m_14.m[9]);
    c->Set(m_14.m[2], m_14.m[6], m_14.m[10]);
#endif
}

// FUNCTION 0x005934e0
void Class_00593120::FUN_005934e0()
{
    m_d4 = m_54 * m_14;
    m_114 = m_d4 * m_94;
}
