// A place in three floats.
#ifndef VEC3F_H
#define VEC3F_H
#include "common/version.h"

#include "common/point3.h"

// Three floats.
class Vec3_00438ae0 {
public:
    Vec3_00438ae0(const Point3 &v);
    Vec3_00438ae0() {}
    Vec3_00438ae0(const Vec3_00438ae0 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_00438ae0(float a, float b, float c) : x(a), y(b), z(c) {}
    float x, y, z;
};
inline Vec3_00438ae0 operator-(const Vec3_00438ae0 &a, const Vec3_00438ae0 &b)
{
#if VERSION >= V1_0_0_26
    return Vec3_00438ae0(a.x - b.x, a.y - b.y, a.z - b.z);
#else
    Vec3_00438ae0 r(a.x - b.x, a.y - b.y, a.z - b.z);
    return r;
#endif
}

#if VERSION >= V1_0_0_26
inline Vec3_00438ae0 operator+(const Vec3_00438ae0 &a, const Vec3_00438ae0 &b)
{
    return Vec3_00438ae0(a.x + b.x, a.y + b.y, a.z + b.z);
}
#endif

#endif
