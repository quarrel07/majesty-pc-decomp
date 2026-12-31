// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj324 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"

#include <math.h>
#include "cglib/Convex.h"

#if VERSION > 8
// The text of 2018: the small members in the classes, whose copies the program has in front of the first function here.
struct Vec3 {
    Vec3() { x = y = z = 0; }
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator-(const Vec3 &o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    Vec3 operator*(float f) const { return Vec3(x * f, y * f, z * f); }
    // AT v1522 0x005d7c70 ?Length@Vec3@@QBEMXZ
    float Length() const;
    float x, y, z;
};
inline float Dot(const Vec3 &a, const Vec3 &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

// A ball: its center and its radius.
class Probe_00515840 {
public:
    const Vec3 &Center() const { return m_00; }
    float Radius() const { return m_0c; }
    Vec3 m_00;
    float m_0c;
};

// A plane: a point on it and its unit normal.
class Plane_00515840 {
public:
    const Vec3 &Point() const { return m_00; }
    const Vec3 &Normal() const { return m_0c; }
    Vec3 m_00;
    Vec3 m_0c;
};

// A convex region: the number of planes, then the planes.
class Region_00515a70 {
public:
    int Count() const { return m_00; }
    const Plane_00515840 &Side(int i) const { return m_04[i]; }
    int m_00;
    Plane_00515840 m_04[1];
};

// A box: its two corners.
class Box_v1522_006a5a70 {
public:
    const Vec3 &Low() const { return m_00; }
    const Vec3 &High() const { return m_0c; }
    Vec3 m_00;
    Vec3 m_0c;
};

int FUN_v1522_006a5a90(const Vec3 &p, const Plane_00515840 &plane);

// Whether a box touches a convex region.
// FUNCTION 0x005158f0
bool __cdecl FUN_005158f0(const Box_v1522_006a5a70 &box, const Region_00515a70 &r)
{
    Vec3 p[8];
    Vec3 lo;
    lo.x = box.Low().x;
    lo.y = box.Low().y;
    lo.z = box.Low().z;
    Vec3 hi;
    hi.x = box.High().x;
    hi.y = box.High().y;
    hi.z = box.High().z;
    p[0].x = lo.x;
    p[0].y = lo.y;
    p[0].z = lo.z;
    p[1].x = lo.x;
    p[1].y = lo.y;
    p[1].z = hi.z;
    p[2].x = lo.x;
    p[2].y = hi.y;
    p[2].z = lo.z;
    p[3].x = lo.x;
    p[3].y = hi.y;
    p[3].z = hi.z;
    p[4].x = hi.x;
    p[4].y = lo.y;
    p[4].z = lo.z;
    p[5].x = hi.x;
    p[5].y = lo.y;
    p[5].z = hi.z;
    p[6].x = hi.x;
    p[6].y = hi.y;
    p[6].z = lo.z;
    p[7].x = hi.x;
    p[7].y = hi.y;
    p[7].z = hi.z;
    for (int i = 0; i < r.Count(); i++) {
        bool in = false;
        for (int j = 0; j < 8; j++) {
            if (FUN_v1522_006a5a90(p[j], r.Side(i))) {
                in = true;
                break;
            }
        }
        if (!in)
            return false;
    }
    return true;
}

// Whether some of a ball is in front of a plane.
// FUNCTION v1522 0x006a5e90
int FUN_v1522_006a5e90(const Probe_00515840 &ball, const Plane_00515840 &plane)
{
    Vec3 d = plane.Normal() * ball.Radius();
    return FUN_v1522_006a5a90(Vec3(ball.Center().x + d.x, ball.Center().y + d.y, ball.Center().z + d.z), plane);
}

// Whether some of a ball is in a convex region.
// FUNCTION v1522 0x006a5f00
bool __cdecl FUN_00515a70(const Probe_00515840 &ball, const Region_00515a70 &r)
{
    for (int i = 0; i < r.Count(); i++) {
        if (!FUN_v1522_006a5e90(ball, r.Side(i)))
            return false;
    }
    return true;
}

// Whether a place is in front of a plane.
// FUNCTION v1522 0x006a5a90
int FUN_v1522_006a5a90(const Vec3 &p, const Plane_00515840 &plane)
{
    float f = Dot(plane.Normal(), p - plane.Point());
    return f > 0.0f ? 1 : 0;
}

// Whether a point lies inside a triangle: on the same side of its three edges.
// FUNCTION 0x005156c0
int FUN_005156c0(const Vec2_00515c20 &a, const Vec2_00515c20 &b, const Vec2_00515c20 &c, const Vec2_00515c20 &p)
{
    int side;
    float k;
    {
        Vec2_00515c20 u(c - b);
        Vec2_00515c20 v(a - b);
        k = v.y * u.x - u.y * v.x;
    }
    if (k < 0.0)
        side = 0;
    else if (k > 0.0)
        side = 1;
    else
        return 0;
    {
        Vec2_00515c20 u(p - c);
        Vec2_00515c20 v(a - c);
        k = u.x * v.y - v.x * u.y;
    }
    if (k < 0.0) {
        if (side)
            return 0;
    } else if (k > 0.0) {
        if (!side)
            return 0;
    } else
        return 0;
    {
        Vec2_00515c20 u(b - p);
        Vec2_00515c20 v(a - p);
        k = u.x * v.y - v.x * u.y;
    }
    if (k < 0.0) {
        if (side)
            return 0;
    } else if (k > 0.0) {
        if (!side)
            return 0;
    } else
        return 0;
    return 1;
}

// The unit normal of the triangle a, b, c.
// FUNCTION 0x00515840
void __cdecl FUN_00515840(Vec3 *out, const Vec3 *a, const Vec3 *b, const Vec3 *c)
{
    Vec3 u = *b - *a;
    Vec3 v = *c - *a;
    Vec3 n;
    n.x = u.y * v.z - u.z * v.y;
    n.y = u.z * v.x - u.x * v.z;
    n.z = u.x * v.y - u.y * v.x;
    out->x = n.x;
    out->y = n.y;
    out->z = n.z;
    float len = out->Length();
    out->x = n.x / len;
    out->y = n.y / len;
    out->z = n.z / len;
}
#else
// A point and a distance along its direction.
class Probe_00515840 {
public:
    float m_00;
    float m_04;
    float m_08;
    float m_0c;
};

// A plane: a point on it and its unit normal.
class Plane_00515840 {
public:
    float m_00;
    float m_04;
    float m_08;
    float m_0c;
    float m_10;
    float m_14;
};

// A convex region: the number of planes, then the planes.
class Region_00515a70 {
public:
    int m_00;
    Plane_00515840 m_04[1];
};

// A vector of three numbers, and the operations the functions here use on it.
struct V3 {
    V3() { x = y = z = 0; }
    V3(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
    }
    void Set(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
    }
    float x, y, z;
};
inline V3 Mul(const V3 &a, float k)
{
    return V3(a.x * k, a.y * k, a.z * k);
}
inline V3 Add(const V3 &a, const V3 &b)
{
    return V3(a.x + b.x, a.y + b.y, a.z + b.z);
}
inline V3 Sub(const V3 &a, const V3 &b)
{
    return V3(a.x - b.x, a.y - b.y, a.z - b.z);
}
inline float Dot(const V3 &a, const V3 &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

inline V3 Cross(const V3 &a, const V3 &b)
{
    return V3(b.z * a.y - a.z * b.y, a.z * b.x - b.z * a.x, a.x * b.y - b.x * a.y);
}

// Whether a point lies inside a triangle: on the same side of its three edges.
// FUNCTION 0x005156c0
int FUN_005156c0(const Vec2_00515c20 &a, const Vec2_00515c20 &b, const Vec2_00515c20 &c, const Vec2_00515c20 &p)
{
    int side;
    float k;
    {
        Vec2_00515c20 u(c - b);
        Vec2_00515c20 v(a - b);
#if VERSION > 7
        k = u.X() * v.y - u.y * v.X();
#else
        k = u.X() * v.Y() - u.Y() * v.X();
#endif
    }
    if (k < 0.0)
        side = 0;
    else if (k > 0.0)
        side = 1;
    else
        return 0;
    {
        Vec2_00515c20 u(p - c);
        Vec2_00515c20 v(a - c);
        k = u.X() * v.Y() - u.Y() * v.X();
    }
    if (k < 0.0) {
        if (side)
            return 0;
    } else if (k > 0.0) {
        if (!side)
            return 0;
    } else
        return 0;
    {
        Vec2_00515c20 u(b - p);
        Vec2_00515c20 v(a - p);
        k = u.X() * v.Y() - u.Y() * v.X();
    }
    if (k < 0.0) {
        if (side)
            return 0;
    } else if (k > 0.0) {
        if (!side)
            return 0;
    } else
        return 0;
    return 1;
}

// The unit normal of the triangle a, b, c.
// FUNCTION 0x00515840
void __cdecl FUN_00515840(V3 *out, const V3 *a, const V3 *b, const V3 *c)
{
    V3 u = Sub(*b, *a);
    V3 v = Sub(*c, *a);
    V3 n = Cross(u, v);
#if VERSION > 7
    float len = (float)sqrt(n.x * n.x + n.y * n.y + n.z * n.z);
#else
    float len = (float)sqrt(Dot(n, n));
#endif
    out->Set(n.x / len, n.y / len, n.z / len);
}

// The dot product as the plane tests spell it.
inline float Dot_005158f0(const V3 &a, const V3 &b)
{
    return a.x * b.x + (a.y * b.y + a.z * b.z);
}

#if VERSION > 7
// Whether a point is on the front side of a plane.
inline bool Front_005158f0(const V3 &v, Plane_00515840 *q)
{
    if (Dot(Sub(v, *(V3 *)&q->m_00), *(V3 *)&q->m_0c) <= 0.0f)
        return false;
    return true;
}

// Whether any of a box's eight corners is on the front side of a plane.
inline bool Any_005158f0(const V3 *p, Plane_00515840 *q)
{
    for (int j = 0; j < 8; j++, p++) {
        if (Front_005158f0(*p, q))
            return true;
    }
    return false;
}
#else
// Whether a point is on the front side of a plane.
inline int Front_005158f0(const V3 &v, Plane_00515840 *q)
{
    if (0.0f < Dot_005158f0(Sub(v, *(V3 *)&q->m_00), *(V3 *)&q->m_0c))
        return 1;
    return 0;
}

// Whether any of a box's eight corners is on the front side of a plane.
inline bool Any_005158f0(const V3 *p, Plane_00515840 *q)
{
    for (int j = 0; j < 8; j++) {
        if (Front_005158f0(p[j], q))
            return true;
    }
    return false;
}
#endif

// Whether a box, given by its two corners, touches a convex region.
// FUNCTION 0x005158f0
bool __cdecl FUN_005158f0(const V3 *box, Region_00515a70 *r)
{
    V3 p[8];
    V3 lo;
    lo.x = box[0].x;
    lo.y = box[0].y;
    lo.z = box[0].z;
    V3 hi;
    hi.x = box[1].x;
    hi.y = box[1].y;
    hi.z = box[1].z;
    p[0].Set(lo.x, lo.y, lo.z);
    p[1].Set(lo.x, lo.y, hi.z);
    p[2].Set(lo.x, hi.y, lo.z);
    p[3].Set(lo.x, hi.y, hi.z);
    p[4].Set(hi.x, lo.y, lo.z);
    p[5].Set(hi.x, lo.y, hi.z);
    p[6].Set(hi.x, hi.y, lo.z);
    p[7].Set(hi.x, hi.y, hi.z);
    for (int i = 0; i < r->m_00; i++) {
#if VERSION > 7
        if (!Any_005158f0(p, &r->m_04[i]))
            return false;
#else
        Plane_00515840 *q = &r->m_04[i];
        if (!Any_005158f0(p, q))
            return false;
#endif
    }
    return true;
}

// Whether a probe's point, pushed out by its radius, is on the plane's front side.
inline bool Inside_00515a70(Probe_00515840 *p, Plane_00515840 *q)
{
    V3 d = Sub(Add(*(V3 *)&p->m_00, Mul(*(V3 *)&q->m_0c, p->m_0c)), *(V3 *)&q->m_00);
    return Dot(d, *(V3 *)&q->m_0c) > 0.0f;
}

// FUNCTION 0x00515a70
bool __cdecl FUN_00515a70(Probe_00515840 *p, Region_00515a70 *r)
{
    for (int i = 0; i < r->m_00; i++) {
        if (!Inside_00515a70(p, &r->m_04[i]))
            return false;
    }
    return true;
}

// FUNCTION 0x00515b10
int FUN_00515b10(Probe_00515840 *p, Plane_00515840 *q)
{
    V3 *pos = (V3 *)&p->m_00;
    V3 *pt = (V3 *)&q->m_00;
    V3 *n = (V3 *)&q->m_0c;
    V3 d = Sub(Add(*pos, Mul(*n, p->m_0c)), *pt);
    if (0.0f < Dot_005158f0(d, *n))
        return 1;
    return 0;
}
#endif
