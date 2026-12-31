// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj212 of the link (config/1.0.0.4/sources.tsv).

#if VERSION > 8
#include "common/through.h"
#endif
#include <iostream>
#include "common/angle.h"

// A point in 16.16 fixed point.
struct Point3 {
    int x, y, z;
};

// An archive (writes and reads blocks of bytes).
class Class_004c0d80 {
public:
    int FUN_004c08f0(const void *p, int n);
    int FUN_004c0dc0(void *p, int n);
};

// A point in floats.
struct Vec3_00438ae0 {
    Vec3_00438ae0() {}
    Vec3_00438ae0(const Point3 &p);
    bool FUN_004c8700(Class_004c0d80 *a);
    bool FUN_004c8740(Class_004c0d80 *a);
    float x, y, z;
};

// FUNCTION 0x004c86d0
Vec3_00438ae0::Vec3_00438ae0(const Point3 &p)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions: what calls a template's copy stands behind the others
#endif
    x = p.x * (1.0f / 65536.0f);
    y = p.y * (1.0f / 65536.0f);
    z = p.z * (1.0f / 65536.0f);
}

// FUNCTION 0x004c8700
bool Vec3_00438ae0::FUN_004c8700(Class_004c0d80 *a)
{
#if VERSION > 8
    struct { float x, y, z; } v;       // (without a constructor: no copy of one stands in the program for this object)
    v.x = x;
    v.y = y;
    v.z = z;
#else
    Vec3_00438ae0 v = *this;
#endif
    return a->FUN_004c08f0(&v, sizeof(v)) == 0;
}

// FUNCTION 0x004c8740
bool Vec3_00438ae0::FUN_004c8740(Class_004c0d80 *a)
{
#if VERSION > 8
    struct { float x, y, z; } v;
#else
    Vec3_00438ae0 v;
#endif
    if (a->FUN_004c0dc0(&v, sizeof(v)) == 0) {
#if VERSION > 8
        x = v.x;
        y = v.y;
        z = v.z;
#else
        *this = v;
#endif
        return true;
    }
    return false;
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
struct Part_v1522_0067c5b0 {
    int *At(int i);
    int m_00[3];
};
// FUNCTION v1522 0x0067c5b0
int *Part_v1522_0067c5b0::At(int i)
{
    return &m_00[i];
}
#endif
