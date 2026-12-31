// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// AT v1512 0x00424360 ?FUN_004c88d0@@YAHUReal_004c88d0@@@Z
// AT 0x0059c370 ??0Map@@QAE@HHH@Z
// AT 0x0059c490 ??0Map@@QAE@H@Z
// AT 0x0059c5e0 ??1Map@@UAE@XZ
// AT 0x0056a540 ?Set@Vec3_0056a540@@QAEAAU1@MMM@Z
// AT 0x00515c20 ??0Vec2_00515c20@@QAE@ABU0@@Z
// AT 0x005517e0 ?FUN_005517e0@IsoMap@@QAEPAUCell_00550e80@@HH@Z
// AT 0x005e88d0 __ftol
// Object obj458 of the link (config/1.0.0.4/sources.tsv).

#if VERSION > 8
#include "common/version.h"
#endif
#include <iostream>
#include "common/angle.h"
#include <math.h>
#include "rw/tvordvec.h"
#if VERSION > 8
#define Fixed_00590ed0 Fix
#define Float ToFloat     // (its name in the program's other files)
#endif
#include "engine/IsoMapDraw.h"
#if VERSION > 8
#include <stddef.h>          // the headers above stand inside the precompiled part: by the order of the functions
#endif

// A point of the ground.
#if VERSION > 8
#define Vec3_0056a540 Vec3     // one class in the program: Set is its copy at 005d7bc0
#endif
struct Vec3_0056a540 {
    Vec3_0056a540() { x = y = z = 0; }
    Vec3_0056a540(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
    }
#if VERSION > 8
    Vec3_0056a540 &Set(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
        return *this;
    }
#else
    Vec3_0056a540 &Set(float a, float b, float c);
#endif
    void Put(float a, float b, float c) { Set(a, b, c); }
    float x;
    float y;
    float z;
};

#if VERSION > 8
// A cell, by the name obj368 has for it.
struct Point_00550e80 {
    int x;
    int y;
};
#endif
// The size of a cell on the screen: width, height and the height of one step.
struct Class_Scale {
    void Project(const Vec3_0056a540 &v, Vec2_00515c20 &p) const
    {
        p.x = v.x * m_00;
        p.y = v.y * m_04 - v.z * m_08;
    }
    Class_Point FUN_005517e0(const Vec2_00515c20 &v) const
    {
        Vec3_0056a540 c(v.x / m_00, v.y / m_04, 0);
        Class_Point p;
        p.x = FUN_004c88d0(FLOAT_BITS(c.x)) >> 16;
        p.y = FUN_004c88d0(FLOAT_BITS(c.y)) >> 16;
        return p;
    }
    Vec2_00515c20 To(const Vec3_0056a540 &v) const { return Vec2_00515c20(v.x * m_00, v.y * m_04 - v.z * m_08); }
    float Depth(float h, float y) const { return y * m_04 - h * m_08; }
    float m_00;
    float m_04;
    float m_08;
};

struct Class_Rect {
#if VERSION > 8
    __declspec(dllimport) __forceinline Class_Rect() {}          // (FITTED: no copy)
#else
    Class_Rect() {}
#endif
    Class_Rect(int a, int b, int c, int d)
    {
        x0 = a;
        y0 = b;
        x1 = c;
        y1 = d;
    }
    int x0;
    int y0;
    int x1;
    int y1;
};

struct Class_FPoint {
    float x;
    float y;
};

int __cdecl FUN_005156c0(const Vec2_00515c20 *a, const Vec2_00515c20 *b, const Vec2_00515c20 *c, const Vec2_00515c20 *d);

#if VERSION > 8
// (written out: the program has no copies of these)
#define PutPoint_v1522(v, p) \
    { \
        float h_; \
        { \
            int j_ = (p).y; \
            int i_ = (p).x; \
            h_ = (float)m_4c[m_38 * j_ + i_].m_00.m_00 * (1.0f / 65536.0f); \
        } \
        (v).Set((float)(p).x, (float)(p).y, h_); \
    }
#define Project_v1522(s, v, p) \
    { \
        const Vec3_0056a540 &g_ = (v); \
        Vec2_00515c20 &o_ = (p); \
        o_.x = g_.x * (s)->m_00; \
        o_.y = g_.y * (s)->m_04 - g_.z * (s)->m_08; \
    }
#define ProjectBy_v1522(s, v, p) \
    { \
        const float *q_ = &(v).x; \
        (p).x = q_[0] * (s)->m_00; \
        (p).y = q_[1] * (s)->m_04 - q_[2] * (s)->m_08; \
    }
#endif
struct Fixed_00590ed0;
struct Light_00550fb0;
struct Rect_00550e80;
struct Rect_0059b900;
class IsoMap : public Map {
public:
    IsoMap(int a, int b, int c);
    IsoMap(int a);
    virtual ~IsoMap();
    virtual void V1();
    virtual void V2();
    virtual void FUN_005515a0(int, int);
    virtual void FUN_00550fb0(const Light_00550fb0 *, const Rect_00550e80 *);
    virtual void V5();
    virtual void FUN_0059b880(int, int, int, int);
    virtual void V7();
    virtual void FUN_00590ed0(const Class_Point *p, int amount, const Class_Scale *s);
    virtual void V9();
    virtual Fixed_00590ed0 FUN_0059b900(const Rect_0059b900 *, Fixed_00590ed0);
    Class_Rect FUN_005911b0(const Class_FPoint *f);
    unsigned FUN_005919e0(const Class_Rect *r, int y, int x, int x1, const Class_Scale *s);
    bool FUN_005916c0(Class_Point *cell, int *flag, const Class_Point *pt, const Class_Scale *s);
    bool FUN_00591790(int *flag, const Class_Point *pt, const Class_Point *cell, const Class_Scale *s);
    void FUN_00590f20(int add, const Class_Scale *s);
    void FUN_00591100(Class_Rect *cells, const Class_Rect *r, const Class_Scale *s);
    void FUN_00591020(Class_Rect *out, const Class_Rect *r, const Class_Scale *s);
    int FUN_00591220(Class_Point *out, const Class_Point *pt, int mode, const Class_Scale *s);
    Cell_00550e80 *FUN_005517e0(int x, int y)
    {
        int i = m_38 * y + x;
        return &m_4c[i];
    }
    float Height(int x, int y) { return FUN_005517e0(x, y)->m_00.Float(); }
    Vec3_0056a540 Ground(int x, int y) { return Vec3_0056a540((float)x, (float)y, Height(x, y)); }
    float HeightAt(const Class_Point &p) { return Height(p.x, p.y); }
#if VERSION > 8
    __declspec(noinline) void Vertex(Vec3_0056a540 &v, const Point_00550e80 &p) { v.Set((float)p.x, (float)p.y, FUN_005517e0(p.x, p.y)->m_00.Float()); }
#endif
    Cell_00550e80 *CellAt(const Class_Point &p) { return FUN_005517e0(p.x, p.y); }
#if VERSION > 8
    void Corner(const Class_Point &p, Vec3_0056a540 &v) { v.Set((float)p.x, (float)p.y, Height(p.x, p.y)); }
#else
    void Corner(const Class_Point &p, Vec3_0056a540 &v) { v.Put((float)p.x, (float)p.y, FUN_005517e0(p.x, p.y)->m_00.Float()); }
#endif
    void Corner2(const Class_Point &p, Vec3_0056a540 &v, Vec2_00515c20 &out, const Class_Scale *s)
    {
        v.Set((float)p.x, (float)p.y, Height(p.x, p.y));
        s->Project(v, out);
    }
    char m_04[VERSION > 8 ? 0x34 : 0x2c];
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    char m_40[0xc];
    Cell_00550e80 *m_4c;
};




#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004d3970 {
    struct Pair { int m_00, m_04; };
    Pair *Tile(Pair *to, const Real_004c88d0 *f) const;
};
// FUNCTION v902 0x004d3970
Part_v902_004d3970::Pair *Part_v902_004d3970::Tile(Pair *to, const Real_004c88d0 *f) const
{
    to->m_00 = FUN_004c88d0(f[0]) >> 16;
    to->m_04 = FUN_004c88d0(f[1]) >> 16;
    return to;
}
#endif

// FUNCTION 0x00590e50
IsoMap::IsoMap(int a, int b, int c) : Map(a, b, c)
{
}

#if VERSION > 8
#endif

// FUNCTION 0x00590ea0
IsoMap::IsoMap(int a) : Map(a)
{
}

// FUNCTION 0x00590ec0
IsoMap::~IsoMap()
{
}

#if VERSION > 8
// FUNCTION 0x005911b0
Class_Rect IsoMap::FUN_005911b0(const Class_FPoint *f)
{
    int d = (int)((m_34 - 2) * f->y);
    int c = (int)((m_30 - 2) * f->x);
    Class_Rect r;
    r.x0 = 0;
    r.y0 = 0;
    r.x1 = c;
    r.y1 = d;
    return r;
}
#endif


// FUNCTION 0x00590ed0
void IsoMap::FUN_00590ed0(const Class_Point *p, int amount, const Class_Scale *s)
{
#if VERSION > 8
    if (0) FUN_v1522_006236d0(0, 0, 0);     // FITTED
#endif
#if VERSION > 8
    Vec3_0056a540 v((float)p->x, (float)p->y, FUN_005517e0(p->x, p->y)->m_00.Float());
#else
    Vec3_0056a540 v((float)p->x, (float)p->y, Height(p->x, p->y));
#endif
#if VERSION > 8
    float f = (*(Vec2_00515c20 *)&v)[2] - (float)amount / s->m_08;
    FUN_005517e0(p->x, p->y)->m_00.m_00 = FUN_004c88d0(FLOAT_BITS(f));
#else
    FUN_005517e0(p->x, p->y)->m_00.Set(v.z - (float)amount / s->m_08);
#endif
}

// FUNCTION 0x00590f20
void IsoMap::FUN_00590f20(int add, const Class_Scale *s)
{
    Class_Point p;
    for (p.y = 0; p.y < m_34; p.y++) {
        for (p.x = 0; p.x < m_30; p.x++) {
#if VERSION > 8
            int x2 = p.x;
            int y2 = p.y;
#if VERSION > 8
            Class_Point q;
            q.x = x2;
            q.y = y2 + 1;
#else
            Class_Point q(x2, y2 + 1);
#endif
            float corner[3];            // not cleared first, as Vec3_0056a540 would be
            Vec3_0056a540 &v = *(Vec3_0056a540 *)corner;
            PutPoint_v1522(v, p);
            Vec2_00515c20 a;
            ProjectBy_v1522(s, v, a);
            PutPoint_v1522(v, q);
            Vec2_00515c20 b;
            ProjectBy_v1522(s, v, b);
            int t = (int)(a[1] - b[1] + 1.0) + add;
            if (t > 0) {
                float f = v.z - (float)t / s->m_08;
                Cell_00550e80 *c = FUN_005517e0(q.x, q.y);
                {
                    int u = *(int *)&f;
                    unsigned a_ = u & 0x7fffffff;
                    int k_;
                    if (*(float *)&a_ < 1.52587890625e-05) {
                        k_ = 0;
                    } else {
                        int shift = 0x86 - ((u >> 23) & 0xff);
                        int r;
                        if (shift > 0)
                            r = (int)((u & 0x7fffff) | 0x800000) >> shift;
                        else
                            r = (int)((u & 0x7fffff) | 0x800000) << -shift;
                        if (u & 0x80000000)
                            k_ = -r;
                        else
                            k_ = r;
                    }
                    c->m_00.m_00 = k_;
                }
            }
#else
#if VERSION > 8
            Class_Point q;
            q.x = p.x;
            q.y = p.y + 1;
#else
            Class_Point q(p.x, p.y + 1);
#endif
            Vec3_0056a540 v((float)p.x, (float)p.y, Height(p.x, p.y));
            float ya = v.y * s->m_04 - v.z * s->m_08;
            v.x = (float)q.x;
            v.y = (float)q.y;
            v.z = Height(q.x, q.y);
            Vec2_00515c20 b(v.x * s->m_00, v.y * s->m_04 - v.z * s->m_08);
            int t = (int)(ya - b.y + 1.0) + add;
            if (t > 0)
                FUN_005517e0(q.x, q.y)->m_00.Set(v.z - (float)t / s->m_08);
#endif
        }
    }
}

// A cell's coordinate, at least 0.
inline int NotNegative_v1512(int v) { return v < 0 ? 0 : v; }

// FUNCTION 0x00591020
void IsoMap::FUN_00591020(Class_Rect *out, const Class_Rect *r, const Class_Scale *s)
{
#if VERSION > 8
    Class_Point a;
    {
        Vec2_00515c20 v((float)r->x0, (float)r->y0);
        Vec3_0056a540 c(v.x / s->m_00, v.y / s->m_04, 0);
        Class_Point p;
        p.x = FUN_004c88d0(FLOAT_BITS(c.x)) >> 16;
        p.y = FUN_004c88d0(FLOAT_BITS(c.y)) >> 16;
        a = p;
    }
#else
    Class_Point a(s->FUN_005517e0(Vec2_00515c20((float)r->x0, (float)r->y0)));
#endif
#if VERSION > 8
    out->x0 = a.x < 0 ? 0 : a.x;
#else
    out->x0 = NotNegative_v1512(a.x);
#endif
#if VERSION > 8
    out->y0 = a.y < 0 ? 0 : a.y;
#else
    out->y0 = NotNegative_v1512(a.y);
#endif
#if VERSION > 8
    Class_Point b;
    {
        Vec2_00515c20 v((float)r->x1, (float)r->y1);
        Vec3_0056a540 c(v.x / s->m_00, v.y / s->m_04, 0);
        Class_Point p;
        p.x = FUN_004c88d0(FLOAT_BITS(c.x)) >> 16;
        p.y = FUN_004c88d0(FLOAT_BITS(c.y)) >> 16;
        b = p;
    }
#else
    Class_Point b(s->FUN_005517e0(Vec2_00515c20((float)r->x1, (float)r->y1)));
#endif
    out->x1 = b.x < m_30 - 1 ? b.x : m_30 - 1;
    out->y1 = b.y < m_34 - 1 ? b.y : m_34 - 1;
}

// FUNCTION 0x00591100
void IsoMap::FUN_00591100(Class_Rect *cells, const Class_Rect *r, const Class_Scale *s)
{
    unsigned f;
#if VERSION > 8
    int y = cells->y0;
    f = FUN_005919e0(r, y, cells->x0, cells->x1 + 1, s);
    while (((f & 2) || (f & 4)) && y > 0) {
        y--;
        f = FUN_005919e0(r, y, cells->x0, cells->x1 + 1, s);
    }
    while (!(f & 2) && !(f & 4) && y < m_34) {
        y++;
        f = FUN_005919e0(r, y, cells->x0, cells->x1 + 1, s);
    }
    cells->y0 = y - 1;
    if (y - 1 < 0)
        cells->y0 = 0;
    y = cells->y1;
    f = FUN_005919e0(r, y, cells->x0, cells->x1 + 1, s);
    while (((f & 2) || (f & 1)) && y < m_34) {
        y++;
        f = FUN_005919e0(r, y, cells->x0, cells->x1 + 1, s);
    }
    cells->y1 = y;
    if (y > m_3c - 2)
        cells->y1 = m_3c - 2;
#else
    int y;
    for (y = cells->y0; f = FUN_005919e0(r, y, cells->x0, cells->x1 + 1, s), (f & 6) != 0 && 0 < y; y--)
        ;
    while ((f & 2) == 0 && (f & 4) == 0 && y < m_34) {
        y++;
        f = FUN_005919e0(r, y, cells->x0, cells->x1 + 1, s);
    }
    cells->y0 = y - 1;
    if (y - 1 < 0)
        cells->y0 = 0;
    for (y = cells->y1; f = FUN_005919e0(r, y, cells->x0, cells->x1 + 1, s), (f & 3) != 0 && y < m_34; y++)
        ;
    cells->y1 = y;
#if VERSION > 7
    if (y > m_3c - 2)
        cells->y1 = m_3c - 2;
#else
    if (y > m_3c)
        cells->y1 = m_3c;
#endif
#endif
}

#if VERSION <= 8
// FUNCTION 0x005911b0
Class_Rect IsoMap::FUN_005911b0(const Class_FPoint *f)
{
    Class_Rect r(0, 0, (int)((m_30 - 2) * f->x), (int)((m_34 - 2) * f->y));
    return r;
}
#endif

// FUNCTION 0x00591220
int IsoMap::FUN_00591220(Class_Point *out, const Class_Point *pt, int mode, const Class_Scale *s)
{
    Vec3_0056a540 v;
    Vec2_00515c20 a, b, c, d, p;
    int flag;
    Class_Point cell;
    if (!FUN_005916c0(&cell, &flag, pt, s))
        return 0;
    p.x = (float)pt->x;
    p.y = (float)pt->y;
    Class_Point t = cell;
#if VERSION > 8
    PutPoint_v1522(v, t);
#else
    Corner(t, v);
#endif
#if VERSION > 8
    Project_v1522(s, v, a);
#else
    s->Project(v, a);
#endif
    t.x++;
#if VERSION > 8
    PutPoint_v1522(v, t);
#else
    Corner(t, v);
#endif
#if VERSION > 8
    Project_v1522(s, v, b);
#else
    s->Project(v, b);
#endif
    t.y++;
#if VERSION > 8
    PutPoint_v1522(v, t);
#else
    Corner(t, v);
#endif
#if VERSION > 8
    Project_v1522(s, v, c);
#else
    s->Project(v, c);
#endif
    t.x--;
#if VERSION > 8
    PutPoint_v1522(v, t);
#else
    Corner(t, v);
#endif
#if VERSION > 8
    Project_v1522(s, v, d);
#else
    s->Project(v, d);
#endif
    short corner;
    if (mode == 0) {
        float best = (float)(p - a).Length();
        corner = 1;
        float len = (float)(p - b).Length();
        if (len < best) {
            best = len;
            corner = 2;
        }
        len = (float)(p - d).Length();
        if (len < best) {
            best = len;
            corner = 3;
        }
        len = (float)(p - c).Length();
        if (len < best)
            corner = 4;
    } else if (mode == 1) {
        float best = (float)(p - d).Length();
        corner = 3;
        if ((p - c).Length() < best)
            corner = 4;
    } else {
        float best = (float)(p - a).Length();
        corner = 1;
        float len = (float)(p - b).Length();
        if (len < best)
            corner = 2;
    }
    switch (corner) {
    case 1:
        out->x = cell.x;
        out->y = cell.y;
        break;
    case 2:
        out->x = cell.x + 1;
        out->y = cell.y;
        break;
    case 3:
        out->x = cell.x;
        out->y = cell.y + 1;
        break;
    case 4:
        out->x = cell.x + 1;
        out->y = cell.y + 1;
        break;
    }
    return corner;
}

// FUNCTION 0x005916c0
bool IsoMap::FUN_005916c0(Class_Point *cell, int *flag, const Class_Point *pt, const Class_Scale *s)
{
#if VERSION > 8
    if (pt->x < 0 || pt->y < 0)
        return false;
    {
#else
    if (pt->x >= 0 && pt->y >= 0) {
#endif
        Class_Rect rc;
        rc.x0 = rc.x1 = pt->x;
        rc.y0 = rc.y1 = pt->y;
        Class_Rect cells;
        FUN_00591020(&cells, &rc, s);
        FUN_00591100(&cells, &rc, s);
        for (cell->x = cells.x0; cell->x <= cells.x1; cell->x++) {
            for (cell->y = cells.y0; cell->y <= cells.y1; cell->y++) {
                if (FUN_00591790(flag, pt, cell, s))
                    return true;
            }
        }
    }
    return false;
}

// FUNCTION 0x00591790
bool IsoMap::FUN_00591790(int *flag, const Class_Point *pt, const Class_Point *cell, const Class_Scale *s)
{
    Vec2_00515c20 a, b, d, c, p;
    p.x = (float)pt->x;
    p.y = (float)pt->y;
    Class_Point t = *cell;
    Class_Point q = t;
#if VERSION > 8
    Vec3_0056a540 v;
    PutPoint_v1522(v, t);
    Project_v1522(s, v, a);
    t.x++;
    PutPoint_v1522(v, t);
    Project_v1522(s, v, b);
    t.y++;
    PutPoint_v1522(v, t);
    Project_v1522(s, v, c);
    t.x--;
    PutPoint_v1522(v, t);
#else
    Vec3_0056a540 v((float)t.x, (float)t.y, (Height(t.x, t.y)));
    a.Set(v.x * s->m_00, (v.y * s->m_04) - (v.z * s->m_08));
    t.x++;
    v.x = (float)t.x;
    v.y = (float)t.y;
    v.z = HeightAt(t);
    s->Project(v, b);
    t.y++;
    v.x = (float)t.x;
    v.y = (float)t.y;
    v.z = HeightAt(t);
    s->Project(v, c);
    t.x--;
    v.x = (float)t.x;
    v.y = (float)t.y;
    v.z = HeightAt(t);
#endif
#if VERSION > 8
    Project_v1522(s, v, d);
#else
    s->Project(v, d);
#endif
    if (((q.x ^ q.y) & 1) == 0) {
        if (FUN_005156c0(&p, &a, &b, &c) != 0) {
            *flag = 1;
            return true;
        }
        if (FUN_005156c0(&p, &a, &d, &c) != 0) {
            *flag = 0;
            return true;
        }
    } else {
        if (FUN_005156c0(&p, &a, &b, &d) != 0) {
            *flag = 1;
            return true;
        }
        if (FUN_005156c0(&p, &b, &d, &c) != 0) {
            *flag = 0;
            return true;
        }
    }
    return false;
}

// FUNCTION 0x005919e0
unsigned IsoMap::FUN_005919e0(const Class_Rect *r, int y, int x, int x1, const Class_Scale *s)
{
#if VERSION > 8
    Vec3_0056a540 v;
    Class_Point cell;
    unsigned flags = 0;
    cell.y = y;
    if (y >= 0 && y < m_34) {
        for (cell.x = x; cell.x < m_30 && cell.x <= x1; cell.x++) {
            if (cell.x >= 0) {
                Vertex(v, *(Point_00550e80 *)&cell);
                Vec2_00515c20 at;
                ProjectBy_v1522(s, v, at);
                int h = (int)at[1];
#else
    unsigned flags = 0;
    if (y >= 0 && y < m_34) {
        for (int i = x; i < m_30 && i <= x1; i++) {
            if (i >= 0) {
                Vec3_0056a540 v((float)i, (float)y, Height(i, y));
                int h = (int)(v.y * s->m_04 - v.z * s->m_08);
#endif
                if (h < r->y0)
                    flags |= 1;
                else if (h > r->y1)
                    flags |= 4;
                else
                    flags |= 2;
            }
        }
    }
    return flags;
}
