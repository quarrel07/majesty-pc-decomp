// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj341 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005ea0ab _fprintf
// AT 0x005e9f45 _fflush
// AT v1512 0x0065041f _fprintf
// AT v1512 0x006502b9 _fflush
#if VERSION <= 8
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <math.h>
#include <stdio.h>
#endif

// A small 3D vector library: plain C functions taking pointers.

struct Vec3 {
    float x, y, z;
};

// A 3x3 matrix, nine floats in row order.
struct Mat3 {
    float m[9];
};

// A 3x3 matrix followed by a translation.
struct Mat43 {
    float m[12];
};

// A sphere: center, then two floats (the radius and its square).
struct Sphere {
    Vec3 c;
    float r;
    float r2;
};

// A plane: a point on it and its normal.
struct Plane {
    Vec3 p;
    Vec3 n;
};

// A convex volume: a count, then that many planes.
struct Hull {
    int count;
    Plane pl[1];
};

void __stdcall FUN_004d2e70(void *p, int n, int v);

struct Vec2 {
    float x, y;
};

// A line segment.
struct Segment {
    Vec3 a;
    Vec3 b;
};

// An axis-aligned box: low and high on each axis.
struct Box3 {
    float x0, x1;
    float y0, y1;
    float z0, z1;
};


void FUN_00525ef0(Vec3 *out, const Vec3 *a, const Vec3 *b);
void FUN_00525f60(Vec3 *out, const Vec3 *v);
void FUN_005260b0(Vec3 *out, const Vec3 *a, const Vec3 *b);
#if VERSION > 8
float FUN_00526060(const Vec3 *v);
#endif
extern int FUN_00526580(const Sphere *s, const Segment *g);
int FUN_00526700(const Sphere *s, const Plane *r, Vec3 *out);
int FUN_00526830(const Vec3 *p, const Sphere *s);

// FUNCTION 0x00525d70
#if VERSION > 8
inline              // (src/cy3d/Directions3D.cpp has it in line)
#endif
void FUN_00525d70(Vec3 *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

// FUNCTION 0x00525d90
void FUN_00525d90(Vec3 *dst, const Vec3 *src, int i)
{
    dst->x = src[i].x;
    dst->y = src[i].y;
    dst->z = src[i].z;
}

#if VERSION <= 8
// FUNCTION 0x00525dc0
void FUN_00525dc0(Vec3 *out, const Vec3 *p0, const Vec3 *p1, const Vec3 *p2)
{
    Vec3 a, b, n;
    FUN_00525ef0(&a, p1, p0);
    FUN_00525ef0(&b, p2, p0);
    FUN_005260b0(&n, &a, &b);
    FUN_00525f60(out, &n);
}
#else
// FUNCTION 0x00525dc0
void FUN_00525dc0(Vec3 *out, const Vec3 *p0, const Vec3 *p1, const Vec3 *p2)
{
    Vec3 a, b, n;
    FUN_00525ef0(&a, p1, p0);
    FUN_00525ef0(&b, p2, p0);
    FUN_005260b0(&n, &a, &b);
    FUN_00525f60(out, &n);
}
#endif

// FUNCTION 0x00525e90
void FUN_00525e90(Vec3 *out, const Vec3 *a, const Vec3 *b)
{
    out->x = a->x + b->x;
    out->y = a->y + b->y;
    out->z = a->z + b->z;
}

// FUNCTION 0x00525ec0
void FUN_00525ec0(Vec3 *a, const Vec3 *b)
{
    a->x = a->x + b->x;
    a->y = b->y + a->y;
    a->z = b->z + a->z;
}

// FUNCTION 0x00525ef0
void FUN_00525ef0(Vec3 *out, const Vec3 *a, const Vec3 *b)
{
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}

// FUNCTION 0x00525f20
int FUN_00525f20(const Vec3 *a, const Vec3 *b)
{
    return a->x == b->x && a->y == b->y && a->z == b->z;
}

#if VERSION > 8
// (what stands above has its place in front of the copies of <math.h>)
#include <math.h>
#include <stdio.h>
#endif

#if VERSION <= 8
// FUNCTION 0x00525f60
void FUN_00525f60(Vec3 *out, const Vec3 *v)
{
#if VERSION > 8
    float d = v->x * v->x + v->y * v->y + v->z * v->z;
    float len = sqrt((double)d);
#else
    float len = (float)sqrt(v->x * v->x + v->y * v->y + v->z * v->z);
#endif
    if (len == 0.0f) {
        out->x = 0.0f;
        out->y = 0.0f;
        out->z = 0.0f;
        return;
    }
    float inv = 1.0f / len;
    out->x = inv * v->x;
    out->y = inv * v->y;
    out->z = inv * v->z;
}
#else
// FUNCTION 0x00525f60
void FUN_00525f60(Vec3 *out, const Vec3 *v)
{
    float len = sqrt((double)FUN_00526060(v));
    if (len == 0.0f) {
        out->x = 0.0f;
        out->y = 0.0f;
        out->z = 0.0f;
        return;
    }
    float inv = 1.0f / len;
    out->x = inv * v->x;
    out->y = inv * v->y;
    out->z = inv * v->z;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00525fd0
void FUN_00525fd0(Vec3 *v)
{
#if VERSION > 8
    float d = v->x * v->x + v->y * v->y + v->z * v->z;
    float len = sqrt((double)d);
#else
    float len = (float)sqrt(v->x * v->x + v->y * v->y + v->z * v->z);
#endif
    if (len == 0.0f) {
        v->x = 0.0f;
        v->y = 0.0f;
        v->z = 0.0f;
        return;
    }
    float inv = 1.0f / len;
    v->x = inv * v->x;
    v->y = inv * v->y;
    v->z = inv * v->z;
}
#else
// FUNCTION 0x00525fd0
void FUN_00525fd0(Vec3 *v)
{
    float len = sqrt((double)FUN_00526060(v));
    if (len == 0.0f) {
        v->x = 0.0f;
        v->y = 0.0f;
        v->z = 0.0f;
        return;
    }
    float inv = 1.0f / len;
    v->x = inv * v->x;
    v->y = inv * v->y;
    v->z = inv * v->z;
}
#endif

// FUNCTION 0x00526030
float FUN_00526030(const Vec3 *v)
{
    return (float)sqrt(v->x * v->x + v->y * v->y + v->z * v->z);
}

// FUNCTION 0x00526060
float FUN_00526060(const Vec3 *v)
{
    return v->x * v->x + v->y * v->y + v->z * v->z;
}

// FUNCTION 0x00526090
float FUN_00526090(const Vec3 *a, const Vec3 *b)
{
#if VERSION > 8
    return a->x * b->x + a->y * b->y + a->z * b->z;
#else
    return a->z * b->z + a->y * b->y + a->x * b->x;
#endif
}

// FUNCTION 0x005260b0
void FUN_005260b0(Vec3 *out, const Vec3 *a, const Vec3 *b)
{
    out->x = b->z * a->y - a->z * b->y;
    out->y = a->z * b->x - b->z * a->x;
    out->z = a->x * b->y - b->x * a->y;
}

#if VERSION > 8
// FUNCTION v1522 0x006a8200
void FUN_005260f0(Vec3 *dst, const Vec3 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}
#else
// FUNCTION 0x005260f0
void FUN_005260f0(Vec3 *dst, const Vec3 *src)
{
    *dst = *src;
}
#endif

// FUNCTION 0x00526110
void FUN_00526110(Vec3 *dst, const Vec3 *src)
{
    dst->x = -src->x;
    dst->y = -src->y;
    dst->z = -src->z;
}

// FUNCTION 0x00526130
void FUN_00526130(Vec3 *dst, const Vec3 *src, float s)
{
    dst->x = s * src->x;
    dst->y = s * src->y;
    dst->z = s * src->z;
}

// FUNCTION 0x00526160
void FUN_00526160(Vec3 *v, float s)
{
    v->x = s * v->x;
    v->y = s * v->y;
    v->z = s * v->z;
}

// FUNCTION 0x00526190
void FUN_00526190(Vec3 *dst, const Vec3 *src, float s)
{
    float inv = 1.0f / s;
    dst->x = inv * src->x;
    dst->y = inv * src->y;
    dst->z = inv * src->z;
}

// FUNCTION 0x005261c0
void FUN_005261c0(Vec3 *v, float s)
{
    float inv = 1.0f / s;
    v->x = inv * v->x;
    v->y = inv * v->y;
    v->z = inv * v->z;
}

// FUNCTION 0x005261f0
void FUN_005261f0(Vec3 *v)
{
    v->x = 0.0f;
    v->y = 0.0f;
    v->z = 0.0f;
}

// FUNCTION 0x00526200
void FUN_00526200(Vec2 *out, const Vec2 *a, const Vec2 *b)
{
    out->x = a->x - b->x;
    out->y = a->y - b->y;
}

// FUNCTION 0x00526220
float FUN_00526220(const Vec2 *v)
{
    return (float)sqrt(v->x * v->x + v->y * v->y);
}

// FUNCTION 0x00526240
// FUNCTION v1522 0x006a8370
float FUN_00526240(const Vec2 *a, const Vec2 *b)
{
#if VERSION > 8
    Vec2 d;
    d.x = a->x - b->x;
    d.y = a->y - b->y;
    return (float)sqrt(d.x * d.x + d.y * d.y);
#else
    float dx = a->x - b->x;
    float dy = a->y - b->y;
    return (float)sqrt(dx * dx + dy * dy);
#endif
}

// FUNCTION 0x00526270
int FUN_00526270(const Sphere *a, const Sphere *b)
{
    float dx = a->c.x - b->c.x;
    float dy = a->c.y - b->c.y;
    float dz = a->c.z - b->c.z;
#if VERSION > 8
    float d = dx * dx + dy * dy + dz * dz;
    return d <= (double)a->r2 + b->r2;
#else
    return dx * dx + dy * dy + dz * dz <= a->r2 + b->r2;
#endif
}

#if VERSION <= 8
// FUNCTION 0x005262c0
int FUN_005262c0(const Sphere *s, const Segment *g, Vec3 *out)
{
    Plane ray;
    if (FUN_00526830(&g->a, s))
        return 0;
    if (!FUN_00526580(s, g))
        return 0;
    if (out) {
        FUN_00525ef0(&ray.n, &g->b, &g->a);
        FUN_00525fd0(&ray.n);
        FUN_00525d90(&ray.p, &g->a, 0);
        FUN_00526700(s, &ray, out);
    }
    return 1;
}
#else
// FUNCTION 0x005262c0
int FUN_005262c0(const Sphere *s, const Segment *g, Vec3 *out)
{
    Plane ray;
    if (FUN_00526830(&g->a, s))
        return 0;
    if (!FUN_00526580(s, g))
        return 0;
    if (out) {
        FUN_00525ef0(&ray.n, &g->b, &g->a);
        FUN_00525fd0(&ray.n);
        FUN_00525d90(&ray.p, &g->a, 0);
        FUN_00526700(s, &ray, out);
    }
    return 1;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00526580
extern inline int FUN_00526580(const Sphere *s, const Segment *g)
{
    if (FUN_00526830(&g->b, s))
        return 1;
    Vec3 d, e, f, n;
    FUN_00525ef0(&d, &g->b, &g->a);
    FUN_00525ef0(&e, &s->c, &g->b);
    FUN_005260b0(&n, &d, &e);
    float nn = FUN_00526060(&n);
#if VERSION > 8
    if (nn > FUN_00526060(&d) * (double)s->r2)
#else
    float lim = FUN_00526060(&d) * s->r2;
    if (nn > lim)
#endif
        return 0;
    FUN_00525ef0(&f, &s->c, &g->a);
    float tb = FUN_00526090(&e, &d);
    float ta = FUN_00526090(&f, &d);
    return (tb >= 0.0 && ta <= 0.0) || (tb <= 0.0 && ta >= 0.0);
}
#else
// FUNCTION 0x00526580
extern inline int FUN_00526580(const Sphere *s, const Segment *g)
{
    if (FUN_00526830(&g->b, s))
        return 1;
    Vec3 d, e, f, n;
    FUN_00525ef0(&d, &g->b, &g->a);
    FUN_00525ef0(&e, &s->c, &g->b);
    FUN_005260b0(&n, &d, &e);
    float nn = FUN_00526060(&n);
#if VERSION > 8
    if (nn > FUN_00526060(&d) * (double)s->r2)
#else
    float lim = FUN_00526060(&d) * s->r2;
    if (nn > lim)
#endif
        return 0;
    FUN_00525ef0(&f, &s->c, &g->a);
    float tb = FUN_00526090(&e, &d);
    float ta = FUN_00526090(&f, &d);
    return (tb >= 0.0 && ta <= 0.0) || (tb <= 0.0 && ta >= 0.0);
}
#endif

// FUNCTION 0x00526700
int FUN_00526700(const Sphere *s, const Plane *r, Vec3 *out)
{
    Vec3 d, q;
    FUN_00525ef0(&d, &s->c, &r->p);
    float b = FUN_00526090(&d, &r->n);
    float disc = s->r2 - (FUN_00526060(&d) - b * b);
    if (disc < 0.0)
        return 0;
    float t = b - (float)sqrt(disc);
    FUN_00526130(&q, &r->n, t);
    FUN_00525e90(out, &r->p, &q);
    return 1;
}

#if VERSION <= 8
// FUNCTION 0x005267b0
void FUN_005267b0(Hull *h)
{
    for (int i = 0; i < h->count; i++)
        FUN_00525fd0(&h->pl[i].n);
}
#else
// FUNCTION 0x005267b0
void FUN_005267b0(Hull *h)
{
    for (int i = 0; i < h->count; i++)
        FUN_00525fd0(&h->pl[i].n);
}
#endif

// FUNCTION 0x00526830
int FUN_00526830(const Vec3 *p, const Sphere *s)
{
    float dx = p->x - s->c.x;
    float dy = p->y - s->c.y;
    float dz = p->z - s->c.z;
#if VERSION > 8
    float d = dx * dx + dy * dy + dz * dz;
    return d <= s->r2;
#else
    return dx * dx + dy * dy + dz * dz <= s->r2;
#endif
}

// FUNCTION 0x00526880
void FUN_00526880(Mat3 *dst, const Mat3 *src)
{
    dst->m[0] = src->m[0];
    dst->m[1] = src->m[1];
    dst->m[2] = src->m[2];
    dst->m[3] = src->m[3];
    dst->m[4] = src->m[4];
    dst->m[5] = src->m[5];
    dst->m[6] = src->m[6];
    dst->m[7] = src->m[7];
    dst->m[8] = src->m[8];
}

// FUNCTION 0x005268c0
void FUN_005268c0(Mat3 *dst, const Vec3 *a, const Vec3 *b, const Vec3 *c)
{
    dst->m[0] = a->x;
    dst->m[1] = a->y;
    dst->m[2] = a->z;
    dst->m[3] = b->x;
    dst->m[4] = b->y;
    dst->m[5] = b->z;
    dst->m[6] = c->x;
    dst->m[7] = c->y;
    dst->m[8] = c->z;
}

// FUNCTION 0x00526910
void FUN_00526910(Mat3 *dst, const Vec3 *a, const Vec3 *b, const Vec3 *c)
{
    dst->m[0] = a->x;
    dst->m[1] = b->x;
    dst->m[2] = c->x;
    dst->m[3] = a->y;
    dst->m[4] = b->y;
    dst->m[5] = c->y;
    dst->m[6] = a->z;
    dst->m[7] = b->z;
    dst->m[8] = c->z;
}

// FUNCTION 0x00526960
void FUN_00526960(Mat3 *o, const Mat3 *a, const Mat3 *b)
{
#if VERSION > 8
    o->m[0] = a->m[0] * b->m[0] + a->m[1] * b->m[3] + a->m[2] * b->m[6];
    o->m[1] = a->m[0] * b->m[1] + a->m[1] * b->m[4] + a->m[2] * b->m[7];
    o->m[2] = a->m[0] * b->m[2] + a->m[1] * b->m[5] + a->m[2] * b->m[8];
    o->m[3] = a->m[3] * b->m[0] + a->m[4] * b->m[3] + a->m[5] * b->m[6];
    o->m[4] = a->m[3] * b->m[1] + a->m[4] * b->m[4] + a->m[5] * b->m[7];
    o->m[5] = a->m[3] * b->m[2] + a->m[4] * b->m[5] + a->m[5] * b->m[8];
    o->m[6] = a->m[6] * b->m[0] + a->m[7] * b->m[3] + a->m[8] * b->m[6];
    o->m[7] = a->m[6] * b->m[1] + a->m[7] * b->m[4] + a->m[8] * b->m[7];
    o->m[8] = a->m[6] * b->m[2] + a->m[7] * b->m[5] + a->m[8] * b->m[8];
#else
    o->m[0] = a->m[1] * b->m[3] + a->m[0] * b->m[0] + a->m[2] * b->m[6];
    o->m[1] = a->m[1] * b->m[4] + b->m[7] * a->m[2] + b->m[1] * a->m[0];
    o->m[2] = a->m[1] * b->m[5] + b->m[8] * a->m[2] + b->m[2] * a->m[0];
    o->m[3] = a->m[4] * b->m[3] + a->m[5] * b->m[6] + a->m[3] * b->m[0];
    o->m[4] = a->m[5] * b->m[7] + a->m[4] * b->m[4] + a->m[3] * b->m[1];
    o->m[5] = a->m[5] * b->m[8] + a->m[4] * b->m[5] + a->m[3] * b->m[2];
    o->m[6] = a->m[6] * b->m[0] + b->m[6] * a->m[8] + a->m[7] * b->m[3];
    o->m[7] = b->m[7] * a->m[8] + b->m[4] * a->m[7] + b->m[1] * a->m[6];
    o->m[8] = b->m[8] * a->m[8] + b->m[5] * a->m[7] + b->m[2] * a->m[6];
#endif
}

// FUNCTION 0x00526a50
// FUNCTION v1522 0x006a8770
Vec3 *FUN_00526a50(Vec3 *o, const Mat3 *m, const Vec3 *v)
{
#if VERSION > 8
    o->x = m->m[0] * v->x + m->m[1] * v->y + m->m[2] * v->z;
    o->y = m->m[3] * v->x + m->m[4] * v->y + m->m[5] * v->z;
    o->z = m->m[6] * v->x + m->m[7] * v->y + m->m[8] * v->z;
#else
    o->x = m->m[2] * v->z + m->m[1] * v->y + m->m[0] * v->x;
    o->y = m->m[5] * v->z + m->m[3] * v->x + m->m[4] * v->y;
    o->z = m->m[8] * v->z + m->m[6] * v->x + m->m[7] * v->y;
#endif
    return o;
}

// FUNCTION 0x00526ab0
// FUNCTION v1522 0x006a87d0
Vec3 *FUN_00526ab0(Vec3 *o, const Vec3 *v, const Mat3 *m)
{
#if VERSION > 8
    o->x = m->m[0] * v->x + m->m[3] * v->y + m->m[6] * v->z;
    o->y = m->m[1] * v->x + m->m[4] * v->y + m->m[7] * v->z;
    o->z = m->m[2] * v->x + m->m[5] * v->y + m->m[8] * v->z;
#else
    o->x = m->m[3] * v->y + v->z * m->m[6] + v->x * m->m[0];
    o->y = m->m[4] * v->y + m->m[1] * v->x + m->m[7] * v->z;
    o->z = m->m[5] * v->y + m->m[2] * v->x + m->m[8] * v->z;
#endif
    return o;
}

// FUNCTION 0x00526b10
void FUN_00526b10(Mat3 *dst, const Mat3 *src)
{
    dst->m[0] = src->m[0];
    dst->m[1] = src->m[3];
    dst->m[2] = src->m[6];
    dst->m[3] = src->m[1];
    dst->m[4] = src->m[4];
    dst->m[5] = src->m[7];
    dst->m[6] = src->m[2];
    dst->m[7] = src->m[5];
    dst->m[8] = src->m[8];
}

// FUNCTION 0x00526b50
void FUN_00526b50(Mat3 *m)
{
    FUN_004d2e70(m, 0x24, 0);
}

// FUNCTION 0x00526b60
void FUN_00526b60(Mat3 *m)
{
    FUN_004d2e70(m, 0x24, 0);
    m->m[8] = 1.0f;
    m->m[4] = 1.0f;
    m->m[0] = 1.0f;
}

// FUNCTION 0x00526b80
void FUN_00526b80(const Mat3 *m, FILE *f)
{
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            fprintf(f, "%+8.8f ", m->m[i * 3 + j]);
        }
        fprintf(f, "\n");
    }
    fflush(f);
}

// FUNCTION 0x00526bf0
void FUN_00526bf0(Mat3 *m, float s, float c)
{
    FUN_004d2e70(m, 0x24, 0);
    m->m[0] = 1.0f;
    m->m[4] = m->m[8] = c;
    m->m[5] = -(m->m[7] = s);
}

// FUNCTION 0x00526c30
void FUN_00526c30(Mat3 *m, float s, float c)
{
    FUN_004d2e70(m, 0x24, 0);
    m->m[4] = 1.0f;
    m->m[0] = m->m[8] = c;
    m->m[6] = -(m->m[2] = s);
}

// FUNCTION 0x00526c70
void FUN_00526c70(Mat3 *m, float s, float c)
{
    FUN_004d2e70(m, 0x24, 0);
    m->m[8] = 1.0f;
    m->m[0] = m->m[4] = c;
    m->m[1] = -(m->m[3] = s);
}

// FUNCTION 0x00526cb0
void FUN_00526cb0(Mat43 *dst, const Mat43 *src)
{
    dst->m[0] = src->m[0];
    dst->m[1] = src->m[1];
    dst->m[2] = src->m[2];
    dst->m[3] = src->m[3];
    dst->m[4] = src->m[4];
    dst->m[5] = src->m[5];
    dst->m[6] = src->m[6];
    dst->m[7] = src->m[7];
    dst->m[8] = src->m[8];
    dst->m[9] = src->m[9];
    dst->m[10] = src->m[10];
    dst->m[11] = src->m[11];
}

// FUNCTION 0x00526d00
Mat43 *FUN_00526d00(Mat43 *o, const Mat43 *a, const Mat43 *b)
{
    FUN_00526960((Mat3 *)o, (const Mat3 *)a, (const Mat3 *)b);
#if VERSION > 8
    o->m[9] = a->m[0] * b->m[9] + a->m[1] * b->m[10] + a->m[2] * b->m[11] + a->m[9];
    o->m[10] = a->m[3] * b->m[9] + a->m[4] * b->m[10] + a->m[5] * b->m[11] + a->m[10];
    o->m[11] = a->m[6] * b->m[9] + a->m[7] * b->m[10] + a->m[8] * b->m[11] + a->m[11];
#else
    o->m[9] = a->m[1] * b->m[10] + a->m[2] * b->m[11] + b->m[9] * a->m[0] + a->m[9];
    o->m[10] = a->m[4] * b->m[10] + a->m[3] * b->m[9] + a->m[5] * b->m[11] + a->m[10];
    o->m[11] = a->m[7] * b->m[10] + a->m[6] * b->m[9] + a->m[8] * b->m[11] + a->m[11];
#endif
    return o;
}

// FUNCTION 0x00526d80
// FUNCTION v1522 0x006a8a70
Vec3 *FUN_00526d80(Vec3 *o, const Mat43 *m, const Vec3 *v)
{
#if VERSION > 8
    o->x = m->m[0] * v->x + m->m[1] * v->y + m->m[2] * v->z + m->m[9];
    o->y = m->m[3] * v->x + m->m[4] * v->y + m->m[5] * v->z + m->m[10];
    o->z = m->m[6] * v->x + m->m[7] * v->y + m->m[8] * v->z + m->m[11];
#else
    o->x = m->m[2] * v->z + m->m[1] * v->y + m->m[0] * v->x + m->m[9];
    o->y = m->m[5] * v->z + m->m[3] * v->x + m->m[4] * v->y + m->m[10];
    o->z = m->m[8] * v->z + m->m[6] * v->x + m->m[7] * v->y + m->m[11];
#endif
    return o;
}

// FUNCTION 0x00526de0
Mat43 *FUN_00526de0(Mat43 *dst, const Mat43 *src)
{
    dst->m[0] = src->m[0];
    dst->m[1] = src->m[3];
    dst->m[2] = src->m[6];
    dst->m[3] = src->m[1];
    dst->m[4] = src->m[4];
    dst->m[5] = src->m[7];
    dst->m[6] = src->m[2];
    dst->m[7] = src->m[5];
    dst->m[8] = src->m[8];
    dst->m[9] = -src->m[9];
    dst->m[10] = -src->m[10];
    dst->m[11] = -src->m[11];
    return dst;
}

// FUNCTION 0x00526e40
void FUN_00526e40(Mat43 *m)
{
    FUN_004d2e70(m, 0x30, 0);
}

// FUNCTION 0x00526e50
void FUN_00526e50(Mat43 *m)
{
    FUN_004d2e70(m, 0x30, 0);
    m->m[8] = 1.0f;
    m->m[4] = 1.0f;
    m->m[0] = 1.0f;
}

// FUNCTION 0x00526e70
int FUN_00526e70(const Vec3 *p, const Vec3 *a, const Vec3 *b, const Vec3 *c)
{
    int pos;
    Vec2 u, v;
    FUN_00526200(&u, (const Vec2 *)b, (const Vec2 *)a);
    FUN_00526200(&v, (const Vec2 *)p, (const Vec2 *)a);
    float cr = u.x * v.y - u.y * v.x;
    if (cr < 0.0)
        pos = 0;
    else if (cr > 0.0)
        pos = 1;
    else
        return 0;
    FUN_00526200(&u, (const Vec2 *)c, (const Vec2 *)b);
    FUN_00526200(&v, (const Vec2 *)p, (const Vec2 *)b);
    cr = u.x * v.y - u.y * v.x;
    if (cr < 0.0) {
        if (pos)
            return 0;
    } else if (cr > 0.0) {
        if (!pos)
            return 0;
    } else
        return 0;
    FUN_00526200(&u, (const Vec2 *)a, (const Vec2 *)c);
    FUN_00526200(&v, (const Vec2 *)p, (const Vec2 *)c);
    cr = u.x * v.y - u.y * v.x;
    if (cr < 0.0) {
        if (pos)
            return 0;
    } else if (cr > 0.0) {
        if (!pos)
            return 0;
    } else
        return 0;
    return 1;
}

// FUNCTION 0x00526f60
int FUN_00526f60(Vec3 *out, const Plane *a, const Plane *b)
{
    float den = FUN_00526090(&b->n, &a->n);
#if VERSION > 8
    bool f2 = den == 0.0f;
    if (f2)
#else
    if (den == 0.0f)
#endif
        return 0;
    Vec3 d;
    FUN_00525ef0(&d, &a->p, &b->p);
    float inv = 1.0f / den;
    float t = FUN_00526090(&d, &a->n) * inv;
    Vec3 q;
    FUN_00526130(&q, &b->n, t);
    FUN_00525e90(out, &q, &b->p);
    return 1;
}

// FUNCTION 0x00527000
int FUN_00527000(const Vec3 *p, const Plane *pl)
{
    Vec3 d;
    FUN_00525ef0(&d, p, &pl->p);
#if VERSION > 8
    float s = FUN_00526090(&d, &pl->n);
    return s > 0.0f;
#else
    return FUN_00526090(&d, &pl->n) > 0.0f;
#endif
}

// FUNCTION 0x00527040
int FUN_00527040(const Sphere *s, const Plane *pl)
{
    Vec3 q;
    FUN_00526130(&q, &pl->n, s->r);
    FUN_00525ec0(&q, &s->c);
    return FUN_00527000(&q, pl);
}

// FUNCTION 0x005270d0
int FUN_005270d0(const Sphere *s, const Hull *h)
{
    for (int i = 0, n = h->count; i < n; i++) {
#if VERSION > 8
        if (!FUN_00527040(s, &h->pl[i]))
#else
        Vec3 q;
        FUN_00526130(&q, &h->pl[i].n, s->r);
        FUN_00525ec0(&q, &s->c);
        if (!FUN_00527000(&q, &h->pl[i]))
#endif
            return 0;
    }
    return 1;
}

// FUNCTION 0x00527180
int FUN_00527180(const Box3 *b, const Hull *h)
{
    Vec3 c[8];
    FUN_00525d70(&c[0], b->x0, b->y0, b->z0);
    FUN_00525d70(&c[1], b->x0, b->y0, b->z1);
    FUN_00525d70(&c[2], b->x0, b->y1, b->z0);
    FUN_00525d70(&c[3], b->x0, b->y1, b->z1);
    FUN_00525d70(&c[4], b->x1, b->y0, b->z0);
    FUN_00525d70(&c[5], b->x1, b->y0, b->z1);
    FUN_00525d70(&c[6], b->x1, b->y1, b->z0);
    FUN_00525d70(&c[7], b->x1, b->y1, b->z1);
    for (int i = 0; i < h->count; i++) {
        int in = 0;
        for (int j = 0; j < 8; j++) {
            if (FUN_00527000(&c[j], &h->pl[i])) {
                in = 1;
                break;
            }
        }
        if (!in)
            return 0;
    }
    return 1;
}

// FUNCTION 0x005272a0
int FUN_005272a0(const Box3 *b, const Hull *h)
{
    Vec3 c[8];
    FUN_00525d70(&c[0], b->x0, b->y0, b->z0);
    FUN_00525d70(&c[1], b->x0, b->y0, b->z1);
    FUN_00525d70(&c[2], b->x0, b->y1, b->z0);
    FUN_00525d70(&c[3], b->x0, b->y1, b->z1);
    FUN_00525d70(&c[4], b->x1, b->y0, b->z0);
    FUN_00525d70(&c[5], b->x1, b->y0, b->z1);
    FUN_00525d70(&c[6], b->x1, b->y1, b->z0);
    FUN_00525d70(&c[7], b->x1, b->y1, b->z1);
    int cut = 0;
    for (int i = 0; i < h->count; i++) {
        int in = 0;
        for (int j = 0; j < 8; j++) {
            if (FUN_00527000(&c[j], &h->pl[i]))
                in = 1;
            else
                cut = 1;
        }
        if (!in)
            return 0;
    }
    if (cut)
        return 2;
    return 1;
}

// FUNCTION 0x005273e0
void FUN_005273e0(float *o, const float *a, const float *b)
{
    float p = b[1] * a[0];
    float q = a[1] * b[3];
    o[0] = q + p;
    o[1] = q * b[2] - p * b[0] - a[2] * b[4];
}

// FUNCTION 0x00527420
void FUN_00527420(Vec2 *o, const Vec3 *a, const Vec3 *b)
{
    o->x = a->x * b->x;
    o->y = a->y * b->y - a->z * b->z;
}

// FUNCTION 0x00527450
void FUN_00527450(Vec3 *o, const Vec3 *a, const Vec3 *b)
{
    o->x = a->x / b->x;
    o->y = a->y / b->y;
    o->z = 0.0f;
}

