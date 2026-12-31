// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj561 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"

struct Vec3 {
    float x, y, z;
};

void FUN_00525f60(Vec3 *out, const Vec3 *v);
void FUN_00526160(Vec3 *v, float s);

// A light's direction and strength (GE_Level keeps one at +0x5c, Rec_5c in GE_Level.cpp).
struct Light_00600480 {
    Vec3 m_00;
    float m_0c;
    float m_10;
    Vec3 m_14;
};

// FUNCTION 0x00600480
void FUN_00600480(Light_00600480 *l, const Vec3 *dir)
{
    l->m_00 = *dir;
    FUN_00525f60(&l->m_14, &l->m_00);
    FUN_00526160(&l->m_14, l->m_0c);
}

// FUNCTION 0x006004c0
void FUN_006004c0(Light_00600480 *l, float s)
{
    l->m_0c = s;
    FUN_00525f60(&l->m_14, &l->m_00);
    FUN_00526160(&l->m_14, l->m_0c);
}

// FUNCTION 0x006004f0
void FUN_006004f0(Light_00600480 *l, float v)
{
    l->m_10 = v;
}

// FUNCTION 0x00600500
void FUN_00600500(Light_00600480 *l, const Vec3 *dir, float s, float v)
{
    l->m_0c = s;
    l->m_10 = v;
    l->m_00 = *dir;
    FUN_00525f60(&l->m_14, &l->m_00);
    FUN_00526160(&l->m_14, l->m_0c);
}
