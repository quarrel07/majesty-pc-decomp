// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj555 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"
#include "common/version.h"

// An archive (writes and reads blocks of bytes).
class Class_004c0d80 {
public:
    int FUN_004c08f0(const void *p, int n);
    int FUN_004c0dc0(void *p, int n);
};

// Four floats (a quaternion or a plane).
#if VERSION > 8
struct Vec4_005fcdf0 {              // (the name the finished files have: src/engine/ParticleSystemDesc.h, src/engine/UnitIMGParticleSystem.cpp)
    Vec4_005fcdf0 &operator=(const Vec4_005fcdf0 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    bool FUN_005faa60(Class_004c0d80 *a);
    bool FUN_005faaa0(Class_004c0d80 *a);
    float x, y, z, w;
};

// FUNCTION 0x005faa60
bool Vec4_005fcdf0::FUN_005faa60(Class_004c0d80 *a)
{
    Vec4_005fcdf0 v;
    v = *this;
    return a->FUN_004c08f0(&v, sizeof(v)) == 0;
}

// FUNCTION 0x005faaa0
bool Vec4_005fcdf0::FUN_005faaa0(Class_004c0d80 *a)
{
    Vec4_005fcdf0 v;
    if (a->FUN_004c0dc0(&v, sizeof(v)) == 0) {
        *this = v;
        return true;
    }
    return false;
}
#else
struct Vertex_00593c40 {
    Vertex_00593c40() {}
    bool FUN_005faa60(Class_004c0d80 *a);
    bool FUN_005faaa0(Class_004c0d80 *a);
    float x, y, z, w;
};

// FUNCTION 0x005faa60
bool Vertex_00593c40::FUN_005faa60(Class_004c0d80 *a)
{
    Vertex_00593c40 v = *this;
    return a->FUN_004c08f0(&v, sizeof(v)) == 0;
}

// FUNCTION 0x005faaa0
bool Vertex_00593c40::FUN_005faaa0(Class_004c0d80 *a)
{
    Vertex_00593c40 v;
    if (a->FUN_004c0dc0(&v, sizeof(v)) == 0) {
        *this = v;
        return true;
    }
    return false;
}
#endif
