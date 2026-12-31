// Three floats, as CYSndManager uses them.
#ifndef OBJ_004C7680_H
#define OBJ_004C7680_H
#include "common/version.h"
#include <math.h>

// Three floats.
#if VERSION > 8
struct Vec3_00438ae0 {
#else
class Vec3_00438ae0 {
public:
#endif
    Vec3_00438ae0() { x = y = z = 0; }
    Vec3_00438ae0(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
    }
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11 || SOUNDEDIT
    Vec3_00438ae0(const Vec3_00438ae0 &o) { x = o.x; y = o.y; z = o.z; }     // the Service Packs 4 and 5 put it out here
#else
    Vec3_00438ae0(const Vec3_00438ae0 &o);
#endif
    void Set(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
    }
    Vec3_00438ae0 &operator=(const Vec3_00438ae0 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    Vec3_00438ae0 operator-(const Vec3_00438ae0 &o) const
    {
        return Vec3_00438ae0(x - o.x, y - o.y, z - o.z);
    }
#if VERSION > 8
    // AT v1522 0x005d7c70 ?Length_v1522@Vec3@@QBEMXZ
    float Length_v1522() const;
    // AT v1522 0x0064b040 ?Square_v1522@Vec3@@QBEMXZ
    float Square_v1522() const;
#endif
    Vec3_00438ae0 &Normalize()
    {
#if VERSION > 8
        float l = Length_v1522();
#else
        float a = x, b = y, c = z;
        float l = (float)sqrt(a * a + b * b + c * c);
#endif
        x = x / l;
        y = y / l;
        z = z / l;
        return *this;
    }
    Vec3_00438ae0 &operator/=(float f)
    {
        x /= f;
        y /= f;
        z /= f;
        return *this;
    }
    float X() const { return x; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    float x, y, z;
};

#endif
