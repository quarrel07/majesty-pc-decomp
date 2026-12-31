// CL_FLAGS: /O2 /GX /Ob2 /YX
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): what stands in space, a turn and a place, twice.
// AT 0x005fab70 ??0Matrix3@@QAE@XZ
// AT 0x005fac80 ??4Matrix3@@QAEAAV0@ABV0@@Z
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream>
#include "common/angle.h"

struct Vec3 {
    Vec3() { x = y = z = 0.0f; }
#if VERSION <= 8
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
#endif
    float x, y, z;
};

class Matrix3 {
public:
    Matrix3();
    Matrix3 &operator=(const Matrix3 &o);
    float m[9];
};

Matrix3 FUN_005fbb90();     // the unit matrix

struct Transform {
    Matrix3 m_00;
    Vec3 m_24;
};

class Class_v26_006236f0 {
public:
    Class_v26_006236f0();
    Transform m_00;
    Transform m_30;
};

// FUNCTION v26 0x006236f0
Class_v26_006236f0::Class_v26_006236f0()
{
    m_00.m_00 = FUN_005fbb90();
#if VERSION > 8
    m_00.m_24.x = 0.0f;
    m_00.m_24.y = 0.0f;
    m_00.m_24.z = 0.0f;
#else
    m_00.m_24.Set(0.0f, 0.0f, 0.0f);
#endif
    m_30.m_00 = FUN_005fbb90();
#if VERSION > 8
    m_30.m_24.x = 0.0f;
    m_30.m_24.y = 0.0f;
    m_30.m_24.z = 0.0f;
#else
    m_30.m_24.Set(0.0f, 0.0f, 0.0f);
#endif
}
#endif
