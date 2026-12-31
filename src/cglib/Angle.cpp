// CL_FLAGS: /O2 /GX /Ob2 /YX
// AT v1512 0x00650100 __CIacos
// The angle between two directions of the plane.
#include "common/version.h"
#if VERSION > 7
#include "common/angle.h"
#include <iostream>
#include <math.h>

#if VERSION > 8
#define Point_v1512_00556600 Vec2_00515c20          // (the program has one copy of the constructor; other objects have it by this name)
#endif
struct Point_v1512_00556600 {
    Point_v1512_00556600(float ax, float ay) : x(ax), y(ay) {}
    float operator*(const Point_v1512_00556600 &o) const { return x * o.x + y * o.y; }
    float x;
    float y;
};

#if VERSION > 8
// (nothing calls it)
// FUNCTION v1522 0x006d4900
float FUN_v1522_006d4900(const float *p)
{
    return (float)acos((double)*p);
}
#endif

#if VERSION > 8
// (nothing calls it)
// FUNCTION v1522 0x006d4920
float FUN_v1522_006d4920(const float *a, const float *b)
{
    return a[1] * b[1] + a[0] * b[0];
}
#endif

// FUNCTION v1512 0x00556600
float FUN_v1512_00556600(const Point_v1512_00556600 *a, const Point_v1512_00556600 *b)
{
    Point_v1512_00556600 across(-a->y, a->x);
#if VERSION > 8
    float cosine = a->x * b->x + a->y * b->y;
#else
    float cosine = *a * *b;
#endif
#if VERSION > 8
    if (!(cosine < -1.0f) && !(cosine > 1.0f)) {
#else
    if (cosine >= -1.0f && cosine <= 1.0f) {
#endif
        float angle = (float)acos(cosine);
#if VERSION > 8
        if ((float)(across.x * b->x + across.y * b->y) > 0.0f)
#else
        if (across * *b > 0.0f)
#endif
            return angle;
        return -angle;
    }
    return 0.0f;
}
#endif
