// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj368 of the link (config/1.0.0.4/sources.tsv).
// AT v1522 0x005d90d0 ?resize@?$RWTValOrderedVector@K@@QAEXI@Z
// AT 0x004f5f50 ?FUN_004f5f50@@YAXPBDZZ
// AT 0x005b3870 ?insert@?$vector@HV?$allocator@H@std@@@std@@QAEXPAHIABH@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e88d0 __ftol
// AT 0x00438b00 ??0Vec3_00438ae0@@QAE@MMM@Z
// AT 0x00438ae0 ??0Vec3_00438ae0@@QAE@ABV0@@Z
// AT 0x004371d0 ??DFix@@QBE?AU0@ABU0@@Z
#if VERSION > 7
#include "rw/tvhdict.h"   // FITTED: the order of the initializers
#endif
#include "common/version.h"
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#include "rw/regexp.h"     // for the order of the functions (FITTED)
#endif
#include <iostream>
#include "common/angle.h"
#include "rw/tvordvec.h"
#if VERSION > 8        // (in the precompiled part: its functions stand behind those of the text)
#include "engine/IsoMap.h"
#endif
#include <string.h>
#if VERSION <= 8
#include <math.h>
#endif
#include "engine/IsoMap.h"

#ifndef max
#define max(a, b) (((a) > (b)) ? (a) : (b))
#define min(a, b) (((a) < (b)) ? (a) : (b))
#endif

#if VERSION < V1_0_0_26
int g_0064ed40 =
#include "0064ed40.h"
;
int g_0064ed44 =
#include "0064ed44.h"
;
#else
// (in later versions not with these values, and their place there is not known)
extern int g_0064ed40;
extern int g_0064ed44;
#endif

void FUN_004f5f50(const char *msg, ...);
int __stdcall FUN_004c8a80(int a, int b);
int __stdcall FUN_004c8a99(int a, int b);
#if VERSION > 7
#include "common/floatfix.h"
#else
int __cdecl FUN_004c88d0(float f);
#define FLOAT_BITS(f) (f)
#endif
extern "C" void *__cdecl FUN_005e94fb(unsigned n);
extern "C" void __cdecl FUN_005e8b95(void *p);

typedef char (__cdecl *HeapLess)(int a, int b);


#if VERSION <= 8
// A 16.16 fixed point number.
struct Fix {
    float Float() const
    {
        float f = (float)v;
        return f * (1.0f / 65536.0f);
    }
    Fix() {}
    Fix(int i) { v = i << 16; }
    Fix(const Fix &o) { v = o.v; }
    int v;
    Fix operator*(const Fix &o) const
    {
        Fix r;
        r.v = FUN_004c8a80(v, o.v);
        return r;
    }
    Fix operator+(const Fix &o) const
    {
        Fix r;
        r.v = v + o.v;
        return r;
    }
    Fix &operator-=(const Fix &o)
    {
        v -= o.v;
        return *this;
    }
    Fix operator-(const Fix &o) const
    {
        Fix r;
        r.v = v - o.v;
        return r;
    }
};



inline Fix Square(const Fix &a)
{
    return a * a;
}

inline Fix FloatToFixed(float f)
{
    Fix r;
    r.v = FUN_004c88d0(FLOAT_BITS(f));
    return r;
}
#else
#define FIXED(name, e) float name##_f = e; Fix name; name.v = FUN_004c88d0(FLOAT_BITS(name##_f))      // (written out: the program has no copy of FloatToFixed)
#endif

#if VERSION <= 8
// Three fixed point numbers.
// (a template: only a template's member stands behind the initializers of <iostream>; its name is MADE UP)
template <class T> class Triple_005537f0 {
public:
    Triple_005537f0(const T &x, const T &y, const T &z) : m_00(x), m_04(y), m_08(z) {}
    T m_00;
    T m_04;
    T m_08;
};
typedef Triple_005537f0<Fix> Class_005537f0;
#endif

void __cdecl FUN_00515840(Vec3_00438ae0 *out, const Vec3_00438ae0 *a, const Vec3_00438ae0 *b, const Vec3_00438ae0 *c);

#if VERSION <= 8        // (later in IsoMap.h)
inline float Dot(const Vec3_00438ae0 &a, const Vec3_00438ae0 &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
#endif

struct Point_00550e80 {
    int x, y;
};

// A grid position in one word.
struct Packed_00550e80 {
    int v;
#if VERSION <= 8
    int X() const { return (unsigned)v >> 16; }
    int Y() const { return v & 0xffff; }
#endif
};

#if VERSION > 8       // (written out: the program has no copy of it)
#define PackPoint(x, y) ((x) << 16 | ((y) & 0xffff))
#else
inline int PackPoint(int x, int y)
{
    return x << 16 | (y & 0xffff);
}
#endif

struct Rect_00550e80 {
#if VERSION > 8
    __declspec(dllimport) __forceinline Rect_00550e80() {}       // (FITTED: no copy)
#else
    Rect_00550e80() {}
#endif
    Rect_00550e80(int l, int t, int r, int b)
    {
        left = l;
        top = t;
        right = r;
        bottom = b;
    }
    int left, top, right, bottom;
};

// One corner of the terrain grid: its height, what lies there, its normal and its brightness.
struct Cell_00550e80 {
    Fix m_00;
    unsigned m_04;
    Vec3_00438ae0 m_08;
    unsigned char m_14;
};


// What lights the terrain; only its direction is used here.
struct Light_00550fb0 {
    int m_00[5];
    Vec3_00438ae0 m_14;
};

#if VERSION > 8
// (nothing calls them; the map's, LIKELY: its width, height and cells stand at these places)
struct Small_v1522_005d6af0 {
    int Get44();
    int Get40();
    char pad00[0x40];
    int m_40;
    int m_44;
};
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
template <> __declspec(dllimport) __forceinline std::vector<unsigned long> &RWTValOrderedVector<unsigned long>::std() { return *(std::vector<unsigned long> *)this; }
class Map {                 // (the name src/engine/Map.cpp has for it: the program has one copy of Corners)
public:
    int Corners() const;
    char pad00[0x40];
    int m_40;
    int m_44;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005d6af0
int Small_v1522_005d6af0::Get44()
{
    return m_44;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005d6b00
int Small_v1522_005d6af0::Get40()
{
    return m_40;
}
#endif

// FUNCTION v1522 0x005d6b10
inline int Map::Corners() const
{
    return m_40 * m_44;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005d6b20 {
    struct Item { int m[6]; };
    Item *f(const int *p);
    char pad0[0x40];
    int m_40;
    char pad1[0x10];
    Item *m_54;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005d6b20
Small_v1522_005d6b20::Item *Small_v1522_005d6b20::f(const int *p)
{
    return m_54 + (m_40 * p[1] + p[0]);
}
#endif
#endif

#if VERSION > 8
inline Fix::Fix() {}        // (here, not in the class: Triple_005537f0's constructor calls it and is not compiled late)
#endif

// The terrain grid.
class IsoMap {
public:
    void FUN_00550e80(Cell_00550e80 **c, int x, int y);
    Rect_00550e80 FUN_00550ec0(const Rect_00550e80 *r);
    void FUN_00550f20(int);
    void FUN_00550f30();
    void FUN_00550f40();
    void FUN_00550f70(int v);
    bool FUN_00552ec0(Point_00550e80 *out, const Point_00550e80 *pt, int bit, int dir, int);
    void FUN_00550fb0(const Light_00550fb0 *light, const Rect_00550e80 *r);
    void FUN_005513e0(Vec3_00438ae0 *n1, Vec3_00438ae0 *n2, const Point_00550e80 *pt);
    void FUN_005515a0(int, int);
    float FUN_005515b0(const Point_00550e80 *pt, float add);
    Fix FUN_005515f0(Fix px, Fix py);
    // FUNCTION 0x005517e0
    Cell_00550e80 *FUN_005517e0(int x, int y)
    {
        int i = m_38 * y + x;
        return &m_4c[i];
    }
    Vec3_00438ae0 *FUN_00551800(Vec3_00438ae0 *out, float x, float y);
    void FUN_00551d40(const Point_00550e80 *pt, unsigned bits, bool set);
#if VERSION >= V1_0_0_26
    void FUN_00551f80(const Rect_00550e80 *r, unsigned mask, bool set);
#else
    void FUN_00551f80(const Rect_00550e80 *r, int bit, bool set);
#endif
#if VERSION >= V1_0_0_26
    void FUN_00552020(const Point_00550e80 *pt, unsigned mask, int r);
#else
    void FUN_00552020(const Point_00550e80 *pt, int bit, int r);
#endif
    int FUN_00552220(const Point_00550e80 *pt, unsigned mask, int r);
    bool FUN_00552400(const Point_00550e80 *pt, unsigned mask, int r, int *out);
    bool FUN_005526e0(const Point_00550e80 *pt, unsigned mask, int *out);
    bool FUN_005527d0(const Rect_00550e80 *r, unsigned mask, int *out);
#if VERSION >= V1_0_0_26
    void FUN_v26_00569000(const Rect_00550e80 *r, unsigned test, unsigned bits, bool set);
#endif
    void FUN_00552bb0();
    void FUN_00552ca0(int x, int y);
    void FUN_00552d10(int x, int y, unsigned bits);
    void FUN_00552d80(int x, int y, unsigned bits);
#if VERSION >= V1_0_0_26
    bool FUN_00552e00(const Point_00550e80 *pt, unsigned mask);
#else
    bool FUN_00552e00(const Point_00550e80 *pt, int bit);
#endif
    bool FUN_00552e80(const Point_00550e80 *pt, int bit);

    Cell_00550e80 *GetCell(int i) { return &m_4c[i]; }
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline void SetChanged() { m_50 |= 1; }     // (FITTED: no copy here; src/engine/UnitDrawing.cpp has the program's, at 004c45a0)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    void SetChanged() { m_50 |= 1; }
#endif
    float HeightAt(const Point_00550e80 &p)
    {
        float z = FUN_005517e0(p.x, p.y)->m_00.Float();
        return z;
    }
#if VERSION > 8
    void Vertex(Vec3_00438ae0 &out, const Point_00550e80 &p)
    {
        out.Set((float)p.x, (float)p.y, m_4c[p.y * m_38 + p.x].m_00.v * (1.0f / 65536.0f));
    }
#endif
    int m_00[7];
    RWTValOrderedVector<unsigned long> m_1c;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40[3];
    Cell_00550e80 *m_4c;
    unsigned m_50;
#if VERSION > 8
    Point3 GetCorner(int x, int y)
#else
    Class_005537f0 GetCorner(int x, int y)
#endif
    {
#if VERSION > 8
        if (0)
            ((Map *)0)->Corners();      // FITTED: a use of the inline function
        if (0)
            Square(*(Fix *)0);      // FITTED: only for the order: it calls something that is compiled late
        if (0)
            Class_005537f0();      // FITTED: no code; for the place of this copy
        Point3 r;
        Cell_00550e80 *c = FUN_005517e0(x, y);
        r.m_00 = x;
        r.m_04 = y;
        r.m_08 = c->m_00;
        return r;
#else
        return Class_005537f0(Fix(x), Fix(y), FUN_005517e0(x, y)->m_00);
#endif
    }
    struct Corner : public Class_005537f0 {
        Corner(IsoMap *g, int x, int y) : Class_005537f0(Fix(x), Fix(y), g->FUN_005517e0(x, y)->m_00) {}
    };
};

#if VERSION > 8
#include <math.h>
#endif

// FUNCTION 0x00550e80
void IsoMap::FUN_00550e80(Cell_00550e80 **c, int x, int y)
{
    c[0] = FUN_005517e0(x, y);
    c[1] = c[0] + 1;
    c[2] = c[0] + m_38;
    c[3] = c[2] + 1;
}

// FUNCTION 0x00550ec0
#if VERSION > 8
Rect_00550e80 IsoMap::FUN_00550ec0(const Rect_00550e80 *r)
{
    Rect_00550e80 out;
    if (r != 0) {
        out = *r;
    } else {
        out.right = m_30;
        out.left = out.top = 0;
        out.bottom = m_34;
    }
    if (out.top < 0)
        out.top = 0;
    if (out.bottom > m_34)
        out.bottom = m_34;
    if (out.left < 0)
        out.left = 0;
    if (out.right > m_30)
        out.right = m_30;
    return out;
}
#else
Rect_00550e80 IsoMap::FUN_00550ec0(const Rect_00550e80 *r)
{
    int left, top, right, bottom;
    if (r != 0) {
        left = r->left;
        top = r->top;
        right = r->right;
        bottom = r->bottom;
    } else {
        top = 0;
        left = 0;
        right = m_30;
        bottom = m_34;
    }
    if (top < 0)
        top = 0;
    if (bottom > m_34)
        bottom = m_34;
    if (left < 0)
        left = 0;
    if (right > m_30)
        right = m_30;
    Rect_00550e80 out(left, top, right, bottom);
    return out;
}
#endif

// FUNCTION 0x00550f20
void IsoMap::FUN_00550f20(int)
{
    FUN_004f5f50("Average Heights not in use\r\n");
}

// FUNCTION 0x00550f30
void IsoMap::FUN_00550f30()
{
}

// FUNCTION 0x00550f40
void IsoMap::FUN_00550f40()
{
    for (int i = 0; i < m_38 * m_3c; i++)
#if VERSION > 8
        m_4c[i].m_00 = Fix(0);
#else
        m_4c[i].m_00.v = 0;
#endif
}

// FUNCTION 0x00550f70
void IsoMap::FUN_00550f70(int v)
{
    for (int i = 0; i < m_38 * m_3c; i++)
        m_4c[i].m_00 = Fix(v);
}

// FUNCTION 0x00550fb0
void IsoMap::FUN_00550fb0(const Light_00550fb0 *light, const Rect_00550e80 *r)
{
    Rect_00550e80 c;
    if (r != 0) {
        c = *r;
    } else {
        c.top = 0;
        c.left = 0;
        c.bottom = m_3c - 1;
        c.right = m_38 - 1;
    }
    c.top = max(0, c.top);
    c.left = max(0, c.left);
#if VERSION > 8
    c.right = min(c.right, m_38 - 1);
    c.bottom = min(c.bottom, m_3c - 1);
#else
    int right = m_38 - 1;
    c.right = min(c.right, right);
    int bottom = m_3c - 1;
    c.bottom = min(c.bottom, bottom);
#endif
    Rect_00550e80 e;
    e.left = max(0, c.left - 1);
    e.right = min(c.right, m_30 - 1);
    e.top = max(0, c.top - 1);
    e.bottom = min(c.bottom, m_34 - 1);
    int n = (e.right - e.left + 1) * sizeof(Vec3_00438ae0[2]);
    Vec3_00438ae0 *buf = (Vec3_00438ae0 *)FUN_005e94fb(n * 2);
    Vec3_00438ae0 *prev = buf;
    Vec3_00438ae0 *cur = (Vec3_00438ae0 *)((char *)buf + n);
    Vec3_00438ae0 dir(light->m_14.x, light->m_14.y, light->m_14.z);
    Point_00550e80 p;
    if (c.top > 0) {
#if VERSION > 8
        int j = 0;
        p.y = e.top;
        for (p.x = e.left; p.x <= e.right; p.x++) {
            FUN_005513e0(&cur[j], &cur[j + 1], &p);
            j += 2;
        }
#else
        Vec3_00438ae0 *v = cur;
        p.y = e.top;
        for (p.x = e.left; p.x <= e.right; p.x++) {
            FUN_005513e0(v, v + 1, &p);
            v += 2;
        }
#endif
    }
    for (int y = c.top; y < c.bottom; y++) {
        Vec3_00438ae0 *t = prev;
        prev = cur;
        cur = t;
        if (y < e.bottom) {
            int j = 0;
            p.y = y;
            for (p.x = e.left; p.x <= e.right; p.x++) {
                FUN_005513e0(&cur[j], &cur[j + 1], &p);
                j += 2;
            }
        }
#if VERSION > 8
        int i;
        int x;
        if (c.left > 0)
            i = 0;
        else
            i = -2;
        for (x = c.left; x <= c.right; x++) {
#else
        int i = c.left > 0 ? 0 : -2;
        for (int x = c.left; x <= c.right; x++) {
#endif
            Vec3_00438ae0 sum(0.0f, 0.0f, 0.0f);
            short count = 0;
            if (x > 0) {
                if (y > 0) {
#if VERSION > 8
                    sum += prev[i + 1];
#else
                    sum = prev[i + 1];
#endif
                    count++;
                    if (((x ^ y) & 1) == 0) {
                        sum += prev[i];
                        count++;
                    }
                }
                if (y < m_34) {
                    sum += cur[i];
                    count++;
                    if (((x ^ y) & 1) == 0) {
                        sum += cur[i + 1];
                        count++;
                    }
                }
            }
            if (x < m_30) {
                if (y > 0) {
                    sum += prev[i + 3];
                    count++;
                    if (((x ^ y) & 1) == 0) {
                        sum += prev[i + 2];
                        count++;
                    }
                }
                if (y < m_34) {
                    sum += cur[i + 2];
                    count++;
                    if (((x ^ y) & 1) == 0) {
                        sum += cur[i + 3];
                        count++;
                    }
                }
            }
#if VERSION > 8
            sum /= (float)count;
            float dot = Dot(dir, FUN_005517e0(x, y)->m_08 = sum);
#else
            Vec3_00438ae0 normal = sum / (float)count;
            FUN_005517e0(x, y)->m_08 = normal;
            float dot = Dot(dir, normal);
#endif
#if VERSION > 8
            if (dot < 0.0)
#else
            if (0.0 > dot)
#endif
                dot = 0.0f;
            if (dot > 1.0)
                dot = 1.0f;
            if (dot == 1.0)
                FUN_005517e0(x, y)->m_14 = 255;
            else
                FUN_005517e0(x, y)->m_14 = (unsigned char)(dot * 256.0);
            i += 2;
        }
    }
    FUN_005e8b95(buf);
}

// FUNCTION 0x005513e0
void IsoMap::FUN_005513e0(Vec3_00438ae0 *n1, Vec3_00438ae0 *n2, const Point_00550e80 *pt)
{
#if VERSION > 8
    if (0)
        Small_v1522_005d7b90(0, 0, 0);      // FITTED: nothing is known to use it
#endif
#if VERSION > 8
    Vec3_00438ae0 a, b, d, c;
    Point_00550e80 q = *pt;
    Point_00550e80 p = *pt;
#else
    Point_00550e80 q = *pt;
    Point_00550e80 p = *pt;
    Vec3_00438ae0 a, b, d, c;
#endif
#if VERSION > 8
    Vertex(a, p);
    p.x++;
    Vertex(b, p);
    p.y++;
    Vertex(c, p);
    p.x--;
    Vertex(d, p);
#else
    float za = HeightAt(p);
    a.Set((float)p.x, (float)p.y, za);
    p.x++;
    float zb = HeightAt(p);
    b.Set((float)p.x, (float)p.y, zb);
    p.y++;
    float zc = HeightAt(p);
    c.Set((float)p.x, (float)p.y, zc);
    p.x--;
    float zd = HeightAt(p);
    d.Set((float)p.x, (float)p.y, zd);
#endif
    if (!((q.x ^ q.y) & 1)) {
        FUN_00515840(n1, &a, &b, &c);
        FUN_00515840(n2, &a, &c, &d);
    } else {
        FUN_00515840(n1, &b, &d, &a);
        FUN_00515840(n2, &b, &c, &d);
    }
}

// FUNCTION 0x005515a0
void IsoMap::FUN_005515a0(int, int)
{
}

// FUNCTION 0x005515b0
float IsoMap::FUN_005515b0(const Point_00550e80 *pt, float add)
{
#if VERSION > 8
    float part = (float)FUN_005517e0(pt->x, pt->y)->m_14 * (1.0f / 255.0f);
    return part + add;
#else
    return (float)FUN_005517e0(pt->x, pt->y)->m_14 * (1.0f / 255.0f) + add;
#endif
}

// FUNCTION 0x005515f0
#if VERSION > 8
Fix IsoMap::FUN_005515f0(Fix px, Fix py)
{
    int x = px.v >> 16;
    int y = py.v >> 16;
    if (x < 0 || y < 0 || x + 1 >= m_30 || y + 1 >= m_34)
        return Fix(0);
    Fix fx = px - Fix(x);
    Fix fy = py - Fix(y);
#if VERSION > 8
    Point3 a = GetCorner(x, y);
    Point3 b = GetCorner(x + 1, y);
    Point3 c = GetCorner(x, y + 1);
    Point3 d = GetCorner(x + 1, y + 1);
#else
    Class_005537f0 a = GetCorner(x, y);
    Class_005537f0 b = GetCorner(x + 1, y);
    Class_005537f0 c = GetCorner(x, y + 1);
    Class_005537f0 d = GetCorner(x + 1, y + 1);
#endif
    Fix base, dx, dy;
    if (((x ^ y) & 1) == 0) {
        if (fx.v > fy.v) {
            base = b.m_08;
            dx = a.m_08;
            dy = d.m_08;
            dx -= base;
            dy -= base;
            fx = Fix(1) - fx;
        } else {
#if VERSION > 8
            dx = d.m_08 - c.m_08;
            dy = a.m_08 - c.m_08;
            base = c.m_08;
#else
            base = c.m_08;
            dx = d.m_08;
            dy = a.m_08;
            dx -= base;
            dy -= base;
#endif
            fy = Fix(1) - fy;
        }
    } else {
        if ((fx + fy).v < 0x10000) {
            base = a.m_08;
            dx = b.m_08;
            dy = c.m_08;
            dx -= base;
            dy -= base;
        } else {
#if VERSION > 8
            dx = c.m_08 - d.m_08;
            dy = b.m_08 - d.m_08;
            base = d.m_08;
#else
            base = d.m_08;
            dx = c.m_08;
            dy = b.m_08;
            dx -= base;
            dy -= base;
#endif
            fx = Fix(1) - fx;
            fy = Fix(1) - fy;
        }
    }
    return fx * dx + fy * dy + base;
}
#else
Fix IsoMap::FUN_005515f0(Fix px, Fix py)
{
    int x = px.v >> 16;
    int y = py.v >> 16;
    if (x < 0 || y < 0 || x + 1 >= m_30 || y + 1 >= m_34)
        return Fix(0);
    Fix fx = px - Fix(x);
    Fix fy = py - Fix(y);
    Corner a(this, x, y);
    Corner b(this, x + 1, y);
    Corner c(this, x, y + 1);
    Corner d(this, x + 1, y + 1);
    Fix base, dx, dy;
    if (((x ^ y) & 1) == 0) {
        if (fx.v > fy.v) {
            base = b.m_08;
            dx = a.m_08;
            dy = d.m_08;
            dx -= base;
            dy -= base;
            fx = Fix(1) - fx;
        } else {
            base = c.m_08;
            dx = d.m_08;
            dy = a.m_08;
            dx -= base;
            dy -= base;
            fy = Fix(1) - fy;
        }
    } else {
        if ((fx + fy).v < 0x10000) {
            base = a.m_08;
            dx = b.m_08;
            dy = c.m_08;
            dx -= base;
            dy -= base;
        } else {
            base = d.m_08;
            dx = c.m_08;
            dy = b.m_08;
            dx -= base;
            dy -= base;
            fx = Fix(1) - fx;
            fy = Fix(1) - fy;
        }
    }
    return fx * dx + fy * dy + base;
}
#endif

// FUNCTION 0x00551800
Vec3_00438ae0 *IsoMap::FUN_00551800(Vec3_00438ae0 *out, float x, float y)
{
#if VERSION > 8
    if (0)
        sqrt(0.0f);         // FITTED: a use without code; it brings the library's sqrtf and sqrt(float) (005d6b50, 005d6b70)
#endif
    Vec3_00438ae0 b, c, d;
    Vec3_00438ae0 base, dx, dy;
    Vec3_00438ae0 sx, sy;
    Point_00550e80 q;
    int ix = (int)x;
    int iy = (int)y;
    q.x = ix;
    q.y = iy;
    float fx = x - (float)q.x;
    float fy = y - (float)q.y;
    Point_00550e80 p = q;
    Cell_00550e80 *cell = FUN_005517e0(p.x, p.y);
#if VERSION > 8
    Vec3_00438ae0 a;
    a = cell->m_08;
#else
    Vec3_00438ae0 a = cell->m_08;
#endif
    p.x++;
    cell = FUN_005517e0(p.x, p.y);
    b = cell->m_08;
    p.y++;
    cell = FUN_005517e0(p.x, p.y);
    d = cell->m_08;
    p.x--;
    cell = FUN_005517e0(p.x, p.y);
    c = cell->m_08;
    if (!((q.x ^ q.y) & 1)) {
        if (fx > fy) {
            dx = a - b;
            dy = d - b;
            fx = 1.0f - fx;
            base = b;
        } else {
            dx = d - c;
            dy = a - c;
            fy = 1.0f - fy;
            base = c;
        }
    } else {
        if (fx + fy < 1.0) {
            dx = b - a;
            dy = c - a;
            base = a;
        } else {
            dx = c - d;
            dy = b - d;
            fx = 1.0f - fx;
            fy = 1.0f - fy;
            base = d;
        }
    }
    sx = dx * fx;
    sy = dy * fy;
    *out = base;
    *out += sx;
    *out += sy;
    out->FUN_00553b00();
    return out;
}

// FUNCTION 0x00551d40
void IsoMap::FUN_00551d40(const Point_00550e80 *pt, unsigned bits, bool set)
{
    if (set) {
        FUN_00552d10(pt->x, pt->y, bits);
        FUN_00552d10(pt->x + 1, pt->y, bits);
        FUN_00552d10(pt->x, pt->y + 1, bits);
        FUN_00552d10(pt->x + 1, pt->y + 1, bits);
    } else {
        FUN_00552d80(pt->x, pt->y, bits);
        FUN_00552d80(pt->x + 1, pt->y, bits);
        FUN_00552d80(pt->x, pt->y + 1, bits);
        FUN_00552d80(pt->x + 1, pt->y + 1, bits);
    }
}

// FUNCTION 0x00551f80
#if VERSION >= V1_0_0_26
void IsoMap::FUN_00551f80(const Rect_00550e80 *r, unsigned mask, bool set)
#else
void IsoMap::FUN_00551f80(const Rect_00550e80 *r, int bit, bool set)
#endif
{
    Rect_00550e80 c = FUN_00550ec0(r);
#if VERSION < V1_0_0_26
    unsigned mask = 1 << bit;
#endif
    Point_00550e80 pt;
    for (pt.y = c.top; pt.y < m_34 && pt.y < c.bottom; pt.y++) {
        for (pt.x = c.left; pt.x < m_30 && pt.x < c.right; pt.x++)
            FUN_00551d40(&pt, mask, set);
    }
}

#if VERSION >= V1_0_0_26
// Sets or clears bits in the corners of an area that have one of the bits of another mask.
// FUNCTION v26 0x00569000
void IsoMap::FUN_v26_00569000(const Rect_00550e80 *r, unsigned test, unsigned bits, bool set)
{
    Rect_00550e80 c;
    if (r) {
        c = *r;
    } else {
        c.top = 0;
        c.left = 0;
        c.bottom = m_3c;
        c.right = m_38;
    }
    c.top = c.top < 0 ? 0 : c.top;
    c.left = c.left < 0 ? 0 : c.left;
    c.right = min(c.right, m_38);
    c.bottom = min(c.bottom, m_3c);
    bool changed = false;
    if (set) {
        for (int y = c.top; y < c.bottom; y++) {
            for (int x = c.left; x < c.right; x++) {
                Cell_00550e80 *p = FUN_005517e0(x, y);
                if (p->m_04 & test) {
                    p->m_04 |= bits;
                    FUN_00552ca0(x, y);
                    changed = true;
                }
            }
        }
        if (changed)
            SetChanged();
    } else {
        bits = ~bits;
        for (int y = c.top; y < c.bottom; y++) {
            for (int x = c.left; x < c.right; x++) {
                Cell_00550e80 *p = FUN_005517e0(x, y);
                if (p->m_04 & test) {
                    p->m_04 &= bits;
                    FUN_00552ca0(x, y);
                    changed = true;
                }
            }
        }
        if (changed)
            SetChanged();
    }
}
#endif

// FUNCTION 0x00552020
#if VERSION >= V1_0_0_26
void IsoMap::FUN_00552020(const Point_00550e80 *pt, unsigned mask, int r)
#else
void IsoMap::FUN_00552020(const Point_00550e80 *pt, int bit, int r)
#endif
{
    if (r > 0) {
        Fix rf = Fix(r);
        Fix limit = Square(rf);
#if VERSION < V1_0_0_26
        unsigned mask = 1 << bit;
#endif
        Rect_00550e80 c;
        c.left = max(0, pt->x - r + 1);
        c.top = max(0, pt->y - r + 1);
#if VERSION >= V1_0_0_26 && VERSION < V1_1_0_11
        int right = m_38;
        c.right = min(pt->x + r + 1, right);
#else
        c.right = min(pt->x + r + 1, m_38);
#endif
        c.bottom = min(pt->y + r + 1, m_3c);
#if VERSION > 8
        FIXED(cx, (float)pt->x + 0.5f);
        FIXED(cy, (float)pt->y + 0.5f);
#else
        Fix cx = FloatToFixed((float)pt->x + 0.5f);
        Fix cy = FloatToFixed((float)pt->y + 0.5f);
#endif
        for (int y = c.top; y < c.bottom; y++) {
#if VERSION > 8
            int x = c.left;
            Cell_00550e80 *p = FUN_005517e0(x, y);
            for (; x < c.right; p++, x++) {
#else
            Cell_00550e80 *p = FUN_005517e0(c.left, y);
            for (int x = c.left; x < c.right; p++, x++) {
#endif
#if VERSION >= V1_1_0_11
                if ((p->m_04 & mask) != mask) {
#else
                if ((p->m_04 & mask) == 0) {
#endif
                    Fix dx = Fix(x) - cx;
                    Fix dy = Fix(y) - cy;
#if VERSION > 8
                    if (dx * dx + dy * dy <= limit)
#else
                    if ((dx * dx + dy * dy).v <= limit.v)
#endif
                    {
                        unsigned f = p->m_04 | mask;
                        if (f != p->m_04) {
                            p->m_04 = f;
                            if ((f & 0x80000000) == 0) {
                                m_1c.append(PackPoint(x, y));
                                p->m_04 |= 0x80000000;
                            }
                            SetChanged();
                        }
                    }
                }
            }
        }
    }
}

// FUNCTION 0x00552220
int IsoMap::FUN_00552220(const Point_00550e80 *pt, unsigned mask, int r)
{
    if (r > 0) {
        Fix rf = Fix(r);
        Fix limit = Square(rf);
        Rect_00550e80 c;
        c.left = max(0, pt->x - r + 1);
        c.top = max(0, pt->y - r + 1);
        c.right = min(pt->x + r + 1, m_38);
        c.bottom = min(pt->y + r + 1, m_3c);
#if VERSION > 8
        FIXED(cx, (float)pt->x + 0.5f);
        FIXED(cy, (float)pt->y + 0.5f);
#else
        Fix cx = FloatToFixed((float)pt->x + 0.5f);
        Fix cy = FloatToFixed((float)pt->y + 0.5f);
#endif
        int total = 0;
        int hit = 0;
        for (int y = c.top; y < c.bottom; y++) {
            Cell_00550e80 *p = FUN_005517e0(c.left, y);
            for (int x = c.left; x < c.right; p++, x++) {
                Fix dx = Fix(x) - cx;
                Fix dy = Fix(y) - cy;
#if VERSION > 8
                if (dx * dx + dy * dy <= limit) {
#else
                if ((dx * dx + dy * dy).v <= limit.v) {
#endif
                    total++;
                    if ((p->m_04 & mask) != 0)
                        hit++;
                }
            }
        }
        if (total != 0)
            return hit * 100 / total;
    }
    return 0;
}

#if VERSION == 8
// (a body of its own, here for its place in the object)
inline Triple_005537f0<Fix>::Triple_005537f0(const Fix &x, const Fix &y, const Fix &z) : m_00(x), m_04(y), m_08(z) {}
#endif

// FUNCTION 0x00552400
#if VERSION > 8
bool IsoMap::FUN_00552400(const Point_00550e80 *pt, unsigned mask, int r, int *out)
{
    unsigned bit, i;
    int vals[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
    if (r == 1) {
        Point_00550e80 q = *pt;
        if (q.x >= 0 && q.x < m_30 && q.y >= 0 && q.y < m_34) {
            unsigned a = FUN_005517e0(q.x, q.y)->m_04;
            unsigned b = FUN_005517e0(q.x + 1, q.y)->m_04;
            unsigned c = FUN_005517e0(q.x + 1, q.y + 1)->m_04;
            unsigned d = FUN_005517e0(q.x, q.y + 1)->m_04;
            for (bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
                if (mask & bit) {
                    int n = 0;
                    if (a & bit)
                        n += 25;
                    if (b & bit)
                        n += 25;
                    if (c & bit)
                        n += 25;
                    if (d & bit)
                        n += 25;
                    vals[i] = n;
                }
            }
        }
    } else if (r > 0) {
        Fix rf = Fix(r);
        Fix limit = Square(rf);
        Rect_00550e80 c;
        c.left = max(0, pt->x - r + 1);
        c.top = max(0, pt->y - r + 1);
        c.right = min(pt->x + r + 1, m_38);
        c.bottom = min(pt->y + r + 1, m_3c);
#if VERSION > 8
        FIXED(cx, (float)pt->x + 0.5f);
        FIXED(cy, (float)pt->y + 0.5f);
#else
        Fix cx = FloatToFixed((float)pt->x + 0.5f);
        Fix cy = FloatToFixed((float)pt->y + 0.5f);
#endif
        int total = 0;
        for (int y = c.top; y < c.bottom; y++) {
            Cell_00550e80 *p = FUN_005517e0(c.left, y);
            for (int x = c.left; x < c.right; p++, x++) {
                Fix dx = Fix(x) - cx;
                Fix dy = Fix(y) - cy;
#if VERSION > 8
                if (dx * dx + dy * dy <= limit) {
#else
                if ((dx * dx + dy * dy).v <= limit.v) {
#endif
                    total++;
                    unsigned f = p->m_04;
                    for (bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
                        if ((mask & bit) && (f & bit))
                            vals[i]++;
                    }
                }
            }
        }
        if (total != 0) {
            for (bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
                if (mask & bit)
                    vals[i] = vals[i] * 100 / total;
            }
        }
    }
    bool changed = false;
    for (bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
        if ((mask & bit) && out[i] != vals[i]) {
            out[i] = vals[i];
            changed = true;
        }
    }
    return changed;
}
#else
bool IsoMap::FUN_00552400(const Point_00550e80 *pt, unsigned mask, int r, int *out)
{
    unsigned bit, i;
    int vals[8];
    memset(vals, 0, sizeof vals);
    if (r == 1) {
        Point_00550e80 q = *pt;
        if (q.x >= 0 && q.x < m_30 && q.y >= 0 && q.y < m_34) {
            unsigned a = FUN_005517e0(q.x, q.y)->m_04;
            unsigned b = FUN_005517e0(q.x + 1, q.y)->m_04;
            unsigned c = FUN_005517e0(q.x + 1, q.y + 1)->m_04;
            unsigned d = FUN_005517e0(q.x, q.y + 1)->m_04;
            for (bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
                if (mask & bit) {
                    int n = 0;
                    if (a & bit)
                        n += 25;
                    if (b & bit)
                        n += 25;
                    if (c & bit)
                        n += 25;
                    if (d & bit)
                        n += 25;
                    vals[i] = n;
                }
            }
        }
    } else if (r > 0) {
        Fix rf = Fix(r);
        Fix limit = Square(rf);
        Rect_00550e80 c;
        c.left = max(0, pt->x - r + 1);
        c.top = max(0, pt->y - r + 1);
        c.right = min(pt->x + r + 1, m_38);
        c.bottom = min(pt->y + r + 1, m_3c);
#if VERSION > 8
        FIXED(cx, (float)pt->x + 0.5f);
        FIXED(cy, (float)pt->y + 0.5f);
#else
        Fix cx = FloatToFixed((float)pt->x + 0.5f);
        Fix cy = FloatToFixed((float)pt->y + 0.5f);
#endif
        int total = 0;
        for (int y = c.top; y < c.bottom; y++) {
            Cell_00550e80 *p = FUN_005517e0(c.left, y);
            for (int x = c.left; x < c.right; p++, x++) {
                Fix dx = Fix(x) - cx;
                Fix dy = Fix(y) - cy;
#if VERSION > 8
                if (dx * dx + dy * dy <= limit) {
#else
                if ((dx * dx + dy * dy).v <= limit.v) {
#endif
                    total++;
                    unsigned f = p->m_04;
                    for (bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
                        if ((mask & bit) && (f & bit))
                            vals[i]++;
                    }
                }
            }
        }
        if (total != 0) {
            for (bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
                if (mask & bit)
                    vals[i] = vals[i] * 100 / total;
            }
        }
    }
    bool changed = false;
    for (bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
        if ((mask & bit) && out[i] != vals[i]) {
            out[i] = vals[i];
            changed = true;
        }
    }
    return changed;
}
#endif

#if VERSION >= V1_0_0_26
#define SHARE(i, bit)        \
    if (mask & (bit)) {      \
        int n = 0;           \
        if (a & (bit))       \
            n += 25;         \
        if (b & (bit))       \
            n += 25;         \
        if (c & (bit))       \
            n += 25;         \
        if (d & (bit))       \
            n += 25;         \
        vals[i] = n;         \
    }
#define TAKE(i, bit)                              \
    if ((mask & (bit)) && out[i] != vals[i]) {    \
        out[i] = vals[i];                         \
        changed = true;                           \
    }
// FUNCTION 0x005526e0
#if VERSION > 8
bool IsoMap::FUN_005526e0(const Point_00550e80 *pt, unsigned mask, int *out)
{
    int vals[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
    int x = pt->x;
    int y = pt->y;
    if (x >= 0 && x < m_30 && y >= 0 && y < m_34) {
        Cell_00550e80 *p = FUN_005517e0(x, y);
        unsigned a = p[0].m_04;
        unsigned b = p[1].m_04;
        p = FUN_005517e0(x, y + 1);
        unsigned c = p[1].m_04;
        unsigned d = p[0].m_04;
        SHARE(0, 1)
        SHARE(1, 2)
        SHARE(2, 4)
        SHARE(3, 8)
        SHARE(4, 0x10)
        SHARE(5, 0x20)
        SHARE(6, 0x40)
        SHARE(7, 0x80)
        else {
            unsigned i = 8;
            unsigned bit = 0x80;
            while (i-- != 0) {
                if (mask & bit) {
                    int n = 0;
                    if (a & bit)
                        n += 25;
                    if (b & bit)
                        n += 25;
                    if (c & bit)
                        n += 25;
                    if (d & bit)
                        n += 25;
                    vals[i] = n;
                }
                bit >>= 1;
            }
        }
    }
    bool changed = false;
    TAKE(0, 1)
    TAKE(1, 2)
    TAKE(2, 4)
    TAKE(3, 8)
    TAKE(4, 0x10)
    TAKE(5, 0x20)
    TAKE(6, 0x40)
    TAKE(7, 0x80)
    return changed;
}
#else
bool IsoMap::FUN_005526e0(const Point_00550e80 *pt, unsigned mask, int *out)
{
    int vals[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
    int x = pt->x;
    int y = pt->y;
    if (x >= 0 && x < m_30 && y >= 0 && y < m_34) {
        Cell_00550e80 *p = FUN_005517e0(x, y);
        unsigned a = p[0].m_04;
        unsigned b = p[1].m_04;
        p = FUN_005517e0(x, y + 1);
        unsigned c = p[1].m_04;
        unsigned d = p[0].m_04;
        SHARE(0, 1)
        SHARE(1, 2)
        SHARE(2, 4)
        SHARE(3, 8)
        SHARE(4, 0x10)
        SHARE(5, 0x20)
        SHARE(6, 0x40)
        SHARE(7, 0x80)
        else {
            unsigned bit = 0x80;
            unsigned i = 8;
            while (i-- > 0) {
                if (mask & bit) {
                    int n = 0;
                    if (a & bit)
                        n += 25;
                    if (b & bit)
                        n += 25;
                    if (c & bit)
                        n += 25;
                    if (d & bit)
                        n += 25;
                    vals[i] = n;
                }
                bit >>= 1;
            }
        }
    }
    bool changed = false;
    TAKE(0, 1)
    TAKE(1, 2)
    TAKE(2, 4)
    TAKE(3, 8)
    TAKE(4, 0x10)
    TAKE(5, 0x20)
    TAKE(6, 0x40)
    TAKE(7, 0x80)
    return changed;
}
#endif
#else
// FUNCTION 0x005526e0
bool IsoMap::FUN_005526e0(const Point_00550e80 *pt, unsigned mask, int *out)
{
    int vals[8];
    memset(vals, 0, sizeof vals);
    int x = pt->x;
    int y = pt->y;
    if (x >= 0 && x < m_30 && y >= 0 && y < m_34) {
        Cell_00550e80 *p = FUN_005517e0(x, y);
        unsigned a = p[0].m_04;
        unsigned b = p[1].m_04;
        p = FUN_005517e0(x, y + 1);
        unsigned c = p[1].m_04;
        unsigned d = p[0].m_04;
        for (unsigned bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
            if (mask & bit) {
                int n = 0;
                if (a & bit)
                    n += 25;
                if (b & bit)
                    n += 25;
                if (c & bit)
                    n += 25;
                if (d & bit)
                    n += 25;
                vals[i] = n;
            }
        }
    }
    bool changed = false;
    for (unsigned bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
        if ((mask & bit) && out[i] != vals[i]) {
            out[i] = vals[i];
            changed = true;
        }
    }
    return changed;
}
#endif

// FUNCTION 0x005527d0
#if VERSION > 8
bool IsoMap::FUN_005527d0(const Rect_00550e80 *r, unsigned mask, int *out)
{
    int vals[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
    unsigned bit, i;
    int x = r->left;
    int y = r->top;
    if (x >= 0 && x < m_30 && y >= 0 && y < m_34) {
        unsigned a = FUN_005517e0(x, y)->m_04;
        unsigned b = FUN_005517e0(x + 1, y)->m_04;
        unsigned c = FUN_005517e0(x + 1, y + 1)->m_04;
        unsigned d = FUN_005517e0(x, y + 1)->m_04;
        for (bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
            if (mask & bit) {
                int n = 0;
                if (a & bit)
                    n += 25;
                if (b & bit)
                    n += 25;
                if (c & bit)
                    n += 25;
                if (d & bit)
                    n += 25;
                vals[i] = n;
            }
        }
    }
    x = r->right - 1;
    if (x >= 0 && x < m_30 && y >= 0 && y < m_34) {
        unsigned a = FUN_005517e0(x, y)->m_04;
        unsigned b = FUN_005517e0(x + 1, y)->m_04;
        unsigned c = FUN_005517e0(x + 1, y + 1)->m_04;
        unsigned d = FUN_005517e0(x, y + 1)->m_04;
        for (bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
            if (mask & bit) {
                int n = 0;
                if (a & bit)
                    n += 25;
                if (b & bit)
                    n += 25;
                if (c & bit)
                    n += 25;
                if (d & bit)
                    n += 25;
                if (vals[i] < n)
                    vals[i] = n;
            }
        }
    }
    y = r->bottom;
    if (x >= 0 && x < m_30 && y >= 0 && y < m_34) {
        unsigned a = FUN_005517e0(x, y)->m_04;
        unsigned b = FUN_005517e0(x + 1, y)->m_04;
        unsigned c = FUN_005517e0(x + 1, y + 1)->m_04;
        unsigned d = FUN_005517e0(x, y + 1)->m_04;
        for (bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
            if (mask & bit) {
                int n = 0;
                if (a & bit)
                    n += 25;
                if (b & bit)
                    n += 25;
                if (c & bit)
                    n += 25;
                if (d & bit)
                    n += 25;
                if (vals[i] < n)
                    vals[i] = n;
            }
        }
    }
    x = r->left;
    if (x >= 0 && x < m_30 && y >= 0 && y < m_34) {
        unsigned a = FUN_005517e0(x, y)->m_04;
        unsigned b = FUN_005517e0(x + 1, y)->m_04;
        unsigned c = FUN_005517e0(x + 1, y + 1)->m_04;
        unsigned d = FUN_005517e0(x, y + 1)->m_04;
        for (bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
            if (mask & bit) {
                int n = 0;
                if (a & bit)
                    n += 25;
                if (b & bit)
                    n += 25;
                if (c & bit)
                    n += 25;
                if (d & bit)
                    n += 25;
                if (vals[i] < n)
                    vals[i] = n;
            }
        }
    }
    x = r->left + (r->right - r->left) / 2;
    y = r->top + (r->bottom - r->top) / 2;
    if (x >= 0 && x < m_30 && y >= 0 && y < m_34) {
        unsigned a = FUN_005517e0(x, y)->m_04;
        unsigned b = FUN_005517e0(x + 1, y)->m_04;
        unsigned c = FUN_005517e0(x + 1, y + 1)->m_04;
        unsigned d = FUN_005517e0(x, y + 1)->m_04;
        for (bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
            if (mask & bit) {
                int n = 0;
                if (a & bit)
                    n += 25;
                if (b & bit)
                    n += 25;
                if (c & bit)
                    n += 25;
                if (d & bit)
                    n += 25;
                if (vals[i] < n)
                    vals[i] = n;
            }
        }
    }
    bool changed = false;
    for (bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
        if ((mask & bit) && out[i] != vals[i]) {
            out[i] = vals[i];
            changed = true;
        }
    }
    return changed;
}
#else
bool IsoMap::FUN_005527d0(const Rect_00550e80 *r, unsigned mask, int *out)
{
    int vals[8];
    memset(vals, 0, sizeof vals);
    unsigned bit, i;
    int x = r->left;
    int y = r->top;
    if (x >= 0 && x < m_30 && y >= 0 && y < m_34) {
        unsigned a = FUN_005517e0(x, y)->m_04;
        unsigned b = FUN_005517e0(x + 1, y)->m_04;
        unsigned c = FUN_005517e0(x + 1, y + 1)->m_04;
        unsigned d = FUN_005517e0(x, y + 1)->m_04;
        for (bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
            if (mask & bit) {
                int n = 0;
                if (a & bit)
                    n += 25;
                if (b & bit)
                    n += 25;
                if (c & bit)
                    n += 25;
                if (d & bit)
                    n += 25;
                vals[i] = n;
            }
        }
    }
    x = r->right - 1;
    if (x >= 0 && x < m_30 && y >= 0 && y < m_34) {
        unsigned a = FUN_005517e0(x, y)->m_04;
        unsigned b = FUN_005517e0(x + 1, y)->m_04;
        unsigned c = FUN_005517e0(x + 1, y + 1)->m_04;
        unsigned d = FUN_005517e0(x, y + 1)->m_04;
        for (bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
            if (mask & bit) {
                int n = 0;
                if (a & bit)
                    n += 25;
                if (b & bit)
                    n += 25;
                if (c & bit)
                    n += 25;
                if (d & bit)
                    n += 25;
                if (vals[i] < n)
                    vals[i] = n;
            }
        }
    }
    y = r->bottom;
    if (x >= 0 && x < m_30 && y >= 0 && y < m_34) {
        unsigned a = FUN_005517e0(x, y)->m_04;
        unsigned b = FUN_005517e0(x + 1, y)->m_04;
        unsigned c = FUN_005517e0(x + 1, y + 1)->m_04;
        unsigned d = FUN_005517e0(x, y + 1)->m_04;
        for (bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
            if (mask & bit) {
                int n = 0;
                if (a & bit)
                    n += 25;
                if (b & bit)
                    n += 25;
                if (c & bit)
                    n += 25;
                if (d & bit)
                    n += 25;
                if (vals[i] < n)
                    vals[i] = n;
            }
        }
    }
    x = r->left;
    if (x >= 0 && x < m_30 && y >= 0 && y < m_34) {
        unsigned a = FUN_005517e0(x, y)->m_04;
        unsigned b = FUN_005517e0(x + 1, y)->m_04;
        unsigned c = FUN_005517e0(x + 1, y + 1)->m_04;
        unsigned d = FUN_005517e0(x, y + 1)->m_04;
        for (bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
            if (mask & bit) {
                int n = 0;
                if (a & bit)
                    n += 25;
                if (b & bit)
                    n += 25;
                if (c & bit)
                    n += 25;
                if (d & bit)
                    n += 25;
                if (vals[i] < n)
                    vals[i] = n;
            }
        }
    }
    x = r->left + (r->right - r->left) / 2;
    y = r->top + (r->bottom - r->top) / 2;
    if (x >= 0 && x < m_30 && y >= 0 && y < m_34) {
        unsigned a = FUN_005517e0(x, y)->m_04;
        unsigned b = FUN_005517e0(x + 1, y)->m_04;
        unsigned c = FUN_005517e0(x + 1, y + 1)->m_04;
        unsigned d = FUN_005517e0(x, y + 1)->m_04;
        for (bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
            if (mask & bit) {
                int n = 0;
                if (a & bit)
                    n += 25;
                if (b & bit)
                    n += 25;
                if (c & bit)
                    n += 25;
                if (d & bit)
                    n += 25;
                if (vals[i] < n)
                    vals[i] = n;
            }
        }
    }
    bool changed = false;
    for (bit = 1, i = 0; bit != 0x100; bit <<= 1, i++) {
        if ((mask & bit) && out[i] != vals[i]) {
            out[i] = vals[i];
            changed = true;
        }
    }
    return changed;
}
#endif

// FUNCTION 0x00552bb0
void IsoMap::FUN_00552bb0()
{
#if VERSION > 8
    for (RWTValOrderedVector<unsigned long>::iterator it = m_1c.begin(); it != m_1c.end(); ++it) {
#else
    for (RWTValOrderedVector<unsigned long>::iterator it = m_1c.begin(); it != m_1c.end(); it++) {
#endif
        Packed_00550e80 p;
        p.v = *it;
#if VERSION > 8       // (written out: the program has no copies of X and Y)
        FUN_005517e0((unsigned)p.v >> 16, p.v & 0xffff)->m_04 &= 0x7fffffff;
#else
        FUN_005517e0(p.X(), p.Y())->m_04 &= 0x7fffffff;
#endif
    }
    m_1c.clear();
#if VERSION > 8
    ((RW_VBase<std::vector<unsigned long>, RWTValOrderedVector<unsigned long> > &)m_1c).std().reserve(100);          // (FITTED: by the name that has a place)
#else
    m_1c.std().reserve(100);
#endif
}

// FUNCTION 0x00552ca0
void IsoMap::FUN_00552ca0(int x, int y)
{
    if ((FUN_005517e0(x, y)->m_04 & 0x80000000) == 0) {
        m_1c.append(PackPoint(x, y));
        FUN_005517e0(x, y)->m_04 |= 0x80000000;
    }
}

// FUNCTION 0x00552d10
void IsoMap::FUN_00552d10(int x, int y, unsigned bits)
{
    Cell_00550e80 *c = FUN_005517e0(x, y);
    bits |= c->m_04;
    if (bits != c->m_04) {
        c->m_04 = bits;
        if ((bits & 0x80000000) == 0) {
            m_1c.append(PackPoint(x, y));
            c->m_04 |= 0x80000000;
        }
        SetChanged();
    }
}

// FUNCTION 0x00552d80
void IsoMap::FUN_00552d80(int x, int y, unsigned bits)
{
    Cell_00550e80 *c = FUN_005517e0(x, y);
    unsigned f = c->m_04 & (~bits | 0x80000000);
    if (f != c->m_04) {
        c->m_04 = f;
        if ((f & 0x80000000) == 0) {
            m_1c.append(PackPoint(x, y));
            c->m_04 |= 0x80000000;
        }
        SetChanged();
    }
}

// FUNCTION 0x00552e00
#if VERSION >= V1_0_0_26
bool IsoMap::FUN_00552e00(const Point_00550e80 *pt, unsigned mask)
#else
bool IsoMap::FUN_00552e00(const Point_00550e80 *pt, int bit)
#endif
{
#if VERSION < V1_0_0_26
    unsigned mask = 1 << bit;
#endif
    Cell_00550e80 *c[4];
    FUN_00550e80(c, pt->x, pt->y);
    for (int i = 0; i < 4; i++) {
        if ((c[i]->m_04 & mask) != 0)
            return true;
    }
    return false;
}

// FUNCTION 0x00552e80
bool IsoMap::FUN_00552e80(const Point_00550e80 *pt, int bit)
{
    return (FUN_005517e0(pt->x, pt->y)->m_04 & (1 << bit)) != 0;
}

// FUNCTION 0x00552ec0
bool IsoMap::FUN_00552ec0(Point_00550e80 *out, const Point_00550e80 *pt, int bit, int dir, int)
{
    int mask = 1 << bit;
    Rect_00550e80 c;
    c.left = max(0, pt->x);
    c.top = max(0, pt->y);
#if VERSION > 8
    int v2 = m_30;
    c.right = min(pt->x + 1, v2);
#else
    c.right = min(pt->x + 1, m_30);
#endif
    c.bottom = min(pt->y + 1, m_34);
    Rect_00550e80 r = c;
    int side = dir / 8;
    if (side == 0) {
        for (;;) {
            Point_00550e80 p;
            p.y = c.top;
            p.x = c.left;
            for (; p.x < c.right; p.x++) {
                if ((FUN_005517e0(p.x, p.y)->m_04 & mask) == 0) {
                    *out = p;
                    if (out->x > pt->x)
                        out->x--;
                    return true;
                }
            }
            for (; p.y < c.bottom; p.y++) {
                if ((FUN_005517e0(p.x, p.y)->m_04 & mask) == 0) {
                    *out = p;
                    out->x--;
                    if (out->y > pt->y)
                        out->y--;
                    return true;
                }
            }
            for (; p.x > c.left; p.x--) {
                if ((FUN_005517e0(p.x, p.y)->m_04 & mask) == 0) {
                    *out = p;
                    out->y--;
                    if (out->x > pt->x)
                        out->x--;
                    return true;
                }
            }
            for (; p.y > c.top; p.y--) {
                if ((FUN_005517e0(p.x, p.y)->m_04 & mask) == 0) {
                    *out = p;
                    if (out->y > pt->y)
                        out->y--;
                    return true;
                }
            }
            r.left--;
            r.top--;
            r.right++;
            r.bottom++;
            if (r.left < 0 && r.top < 0 && r.right > m_30 && r.bottom > m_34)
                return false;
            c.left = max(0, r.left);
            c.top = max(0, r.top);
            c.right = min(r.right, m_30);
            c.bottom = min(r.bottom, m_34);
        }
    } else if (side == 1) {
        for (;;) {
            Point_00550e80 p;
            p.y = c.top;
            p.x = c.right;
            for (; p.y < c.bottom; p.y++) {
                if ((FUN_005517e0(p.x, p.y)->m_04 & mask) == 0) {
                    *out = p;
                    out->x--;
                    if (out->y > pt->y)
                        out->y--;
                    return true;
                }
            }
            for (; p.x > c.left; p.x--) {
                if ((FUN_005517e0(p.x, p.y)->m_04 & mask) == 0) {
                    *out = p;
                    out->y--;
                    if (out->x > pt->x)
                        out->x--;
                    return true;
                }
            }
            for (; p.y > c.top; p.y--) {
                if ((FUN_005517e0(p.x, p.y)->m_04 & mask) == 0) {
                    *out = p;
                    if (out->y > pt->y)
                        out->y--;
                    return true;
                }
            }
            for (; p.x < c.right; p.x++) {
                if ((FUN_005517e0(p.x, p.y)->m_04 & mask) == 0) {
                    *out = p;
                    if (out->x > pt->x)
                        out->x--;
                    return true;
                }
            }
            r.left--;
            r.top--;
            r.right++;
            r.bottom++;
            if (r.left < 0 && r.top < 0 && r.right > m_30 && r.bottom > m_34)
                return false;
            c.left = max(0, r.left);
            c.top = max(0, r.top);
            c.right = min(r.right, m_30);
            c.bottom = min(r.bottom, m_34);
        }
    } else if (side == 2) {
        for (;;) {
            Point_00550e80 p;
            p.y = c.bottom;
            p.x = c.right;
            for (; p.x > c.left; p.x--) {
                if ((FUN_005517e0(p.x, p.y)->m_04 & mask) == 0) {
                    *out = p;
                    out->y--;
                    if (out->x > pt->x)
                        out->x--;
                    return true;
                }
            }
            for (; p.y > c.top; p.y--) {
                if ((FUN_005517e0(p.x, p.y)->m_04 & mask) == 0) {
                    *out = p;
                    if (out->y > pt->y)
                        out->y--;
                    return true;
                }
            }
            for (; p.x < c.right; p.x++) {
                if ((FUN_005517e0(p.x, p.y)->m_04 & mask) == 0) {
                    *out = p;
                    if (out->x > pt->x)
                        out->x--;
                    return true;
                }
            }
            for (; p.y < c.bottom; p.y++) {
                if ((FUN_005517e0(p.x, p.y)->m_04 & mask) == 0) {
                    *out = p;
                    out->x--;
                    if (out->y > pt->y)
                        out->y--;
                    return true;
                }
            }
            r.left--;
            r.top--;
            r.right++;
            r.bottom++;
            if (r.left < 0 && r.top < 0 && r.right > m_30 && r.bottom > m_34)
                return false;
            c.left = max(0, r.left);
            c.top = max(0, r.top);
            c.right = min(r.right, m_30);
            c.bottom = min(r.bottom, m_34);
        }
    } else {
        for (;;) {
            Point_00550e80 p;
            p.y = c.bottom;
            p.x = c.left;
            for (; p.y > c.top; p.y--) {
                if ((FUN_005517e0(p.x, p.y)->m_04 & mask) == 0) {
                    *out = p;
                    if (out->y > pt->y)
                        out->y--;
                    return true;
                }
            }
            for (; p.x < c.right; p.x++) {
                if ((FUN_005517e0(p.x, p.y)->m_04 & mask) == 0) {
                    *out = p;
                    if (out->x > pt->x)
                        out->x--;
                    return true;
                }
            }
            for (; p.y < c.bottom; p.y++) {
                if ((FUN_005517e0(p.x, p.y)->m_04 & mask) == 0) {
                    *out = p;
                    out->x--;
                    if (out->y > pt->y)
                        out->y--;
                    return true;
                }
            }
            for (; p.x > c.left; p.x--) {
                if ((FUN_005517e0(p.x, p.y)->m_04 & mask) == 0) {
                    *out = p;
                    out->y--;
                    if (out->x > pt->x)
                        out->x--;
                    return true;
                }
            }
            r.left--;
            r.top--;
            r.right++;
            r.bottom++;
            if (r.left < 0 && r.top < 0 && r.right > m_30 && r.bottom > m_34)
                return false;
            c.left = max(0, r.left);
            c.top = max(0, r.top);
            c.right = min(r.right, m_30);
            c.bottom = min(r.bottom, m_34);
        }
    }
    return false;
}

// FUNCTION 0x005535c0
int *__cdecl FUN_005535c0(int *out, int v)
{
#if VERSION > 8
    if (0)
        Square(*(Fix *)0);      // FITTED: only for the order: it calls something that is compiled late
#endif
    *out = FUN_004c8a99(v << 16, 0x200000);
    return out;
}

#if VERSION > 8
// Members of containers that no call is left of. Which they are is told by the bytes and by their neighbors in the program;
// that they are made here by name is FITTED.
typedef RWTValOrderedVector<unsigned long > Col_v1522_005d90d0;
template void Col_v1522_005d90d0::resize(size_t);
#endif
