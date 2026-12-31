// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj367 of the link (config/1.0.0.4/sources.tsv).
// AT 0x006fa9cc __Wios_init
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x005e1930 ??3@YAXPAX@Z
#include "common/version.h"

#include <iostream>
#include <windows.h>
#include <vector>
#include "common/angle.h"
#include <list>
#include <algorithm>
#include <stdlib.h>
#include "rw/tvordvec.h"
#include "rw/tvdlist.h"

struct Point2 {
    Point2() {}
    Point2(int px, int py) : x(px), y(py) {}
    Point2(const Point2 &o)
    {
        x = o.x;
        y = o.y;
    }
    Point2 operator-(const Point2 &o) const;
    Point2 operator+(const Point2 &o) const { return Point2(x + o.x, y + o.y); }
    Point2 operator/(int n) const { return Point2(x / n, y / n); }
    Point2 Minus(const Point2 &o) const { return Point2(x - o.x, y - o.y); }     // operator- where the original has it inline
    int LengthSq() const { return x * x + y * y; }
    bool operator==(const Point2 &o) const { return x == o.x && y == o.y; }
    int x;
    int y;
};

struct PathNode {
    PathNode();
    int m_00;
    int m_04;
    int m_08;
    Point2 m_0c;
    PathNode *m_14;
    int m_18;
    void SetDist(const Point2 &a, const Point2 &b) { m_08 = b.Minus(a).LengthSq(); }
};

class Class_0054c6d0 {
public:
    Point2 FUN_0054c6d0();
};

int FUN_0054f730(Class_0054c6d0 *a, Point2 pb, Class_0054c6d0 *b, Point2 pa);

struct BitGrid_0054f730 {
    int m_pad[8 / 4];
    int m_08;
    int m_pad2[(0x14 - 0x0c) / 4];
    unsigned char *m_14;
    int Test(int x, int y) const { unsigned char *row = m_14 + m_08 * y; return row[x / 8] & (1 << (x % 8)); }
};

// The outline of a sprite: how far to move from a point of it to its edge.
class Mask_0058bd80 {
public:
    void FUN_0058bd80(int x, int y, int *dx, int *dy);
};

struct Rect_0054f730 {
    int l, t, r, b;
    void Offset(int dx, int dy)
    {
        l += dx;
        r += dx;
        t += dy;
        b += dy;
    }
};

#if VERSION > 8
// What a picture's bit is asked by: the copy that is linked is the first of them (0043b730).
struct Sprite_0055d050 {
    bool Flag2() { return (m_3c >> 2 & 1) != 0; }
    int m_pad[0x3c / 4];
    unsigned m_3c;
};
#endif
struct Info_0054f730 {
    int m_pad[0x14 / 4];
    Rect_0054f730 m_14;
    int m_pad2[(0x2c - 0x24) / 4];
    BitGrid_0054f730 *m_2c;
    Mask_0058bd80 *m_30;
    int m_pad3[(0x3c - 0x34) / 4];
    unsigned m_3c;
#if VERSION <= 8
    bool Bit2() const { return (m_3c >> 2) & 1; }
#endif
    bool Bit3() const { return (m_3c >> 3) & 1; }
    void FUN_0055d050();
    void FUN_0055d160();
    const Rect_0054f730 &Bounds()
    {
#if VERSION > 8
        if (!((Sprite_0055d050 *)this)->Flag2())
#else
        if (!Bit2())
#endif
            FUN_0055d050();
        return m_14;
    }
};

struct Mid_0054f730 {
    int m_pad[0x14 / 4];
    Info_0054f730 *m_14;
};

struct Obj_0054f730 {
    int m_pad[0x54 / 4];
    Point2 m_54;
#if VERSION > 8
    int m_pad2[(0x90 - 0x5c) / 4];
#else
    int m_pad2[(0x80 - 0x5c) / 4];
#endif
    Mid_0054f730 *m_80;
    Point2 Pos() const { return m_54; }
};


inline Rect_0054f730 ObjRect(Obj_0054f730 *o, const Point2 &p)
{
    const Rect_0054f730 &s = o->m_80->m_14->Bounds();
    Rect_0054f730 r;
    r.l = s.l + p.x;
    r.r = s.r + p.x;
    r.t = s.t + p.y;
    r.b = s.b + p.y;
    return r;
}

inline Mask_0058bd80 *ObjMask(Obj_0054f730 *o)
{
    Info_0054f730 *i = o->m_80->m_14;
    if (!i->Bit3())
        i->FUN_0055d160();
    return i->m_30;
}

// The point moved onto the outline, if there is one.
inline void ToOutline(Mask_0058bd80 *mask, const Rect_0054f730 &r, int &x, int &y)
{
    if (mask) {
        int dx, dy;
        mask->FUN_0058bd80(x - r.l, y - r.t, &dx, &dy);
        x += dx;
        y += dy;
    }
}

void FUN_004cedd0(Rect_0054f730 *a, Rect_0054f730 *b);

class Class_Grid;

class Class_Grid;
class Class_Pathing;
class Class_0055ac50 {
public:
    int m_pad[VERSION > 8 ? 0x14 : 0x48 / 4];
    int m_48;
    int m_4c;
#if VERSION > 8 && PROGRAM_OF_9 != 2
    bool InBounds(int x, int y);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Point2 FUN_00559ce0(const Point2 &p) const;
#endif
    void FUN_0055ac50();
    void FUN_0055ae60(int x, int y, PathNode *n);
    PathNode *FUN_0055af00(int x, int y);
    void FUN_0055bdf0(Class_Grid *g, Point2 p, int r, unsigned flags);
    bool FUN_0055bcd0(Class_Grid *g, Point2 goal, int a, int b, int c);
    Point2 FUN_0054f960(Class_Pathing *a, Class_Grid *b, Point2 p, int c);
};

#if VERSION >= V1_0_0_26
// Looks for a free place near one (its functions are in another object).
class Search_v26_005a4fa0 {
public:
    Point2 FUN_0058ae80(Class_Pathing *a, Class_Grid *b, Point2 p, Point2 q, int z1, int z2, int c, int z3);
};
Search_v26_005a4fa0 *FUN_v26_005a4fa0();
#define FUN_0058ae80 FUN_v26_005a4fa0()->FUN_0058ae80
#else
Point2 FUN_0058ae80(Class_Pathing *a, Class_Grid *b, Point2 p, Point2 q, int z1, int z2, int c, int z3);
#endif

inline void Clamp_0054f960(int &v, int maxv)
{
    int m = (maxv < v) ? maxv : v;
    if (m > 0) {
        if (maxv < v)
            v = maxv;
    } else
        v = 0;
}

typedef RWTValOrderedVector<PathNode *> OpenVector;
#if VERSION >= V1_0_0_26
typedef RWTValOrderedVector<PathNode *> ClosedList;
#else
typedef RWTValDlist<PathNode *> ClosedList;
#endif

struct XY_00550470 {
    int x;
    int y;
};

class Class_0058b9b0 {
public:
};
void FUN_0058b9b0();
void FUN_0058baf0();
#if VERSION < V1_0_0_26
static int gE_006fa9d4;
extern int g_0064ed44;
#endif

bool FUN_0054fcd0(PathNode *a, PathNode *b);   // 1.0.0.26: in PathOrder.cpp

class Class_Cell {
public:
#if VERSION >= V1_0_0_26
    char m_pad[0x20];
    short m_08;
#else
    int m_pad[2];
    int m_08;
#endif
};

class Class_Cells {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    
#if VERSION < V1_0_0_26
    virtual void V7();
    virtual void V8();
#endif
    virtual Class_Cell *V9(int a, int b);
};

class Class_Grid {
public:
    int m_pad[0x18 / 4];
    Class_Cells *m_18;
};

int FUN_005810b0(Point2 p);


class Class_Pathing {
public:
    int m_pad[VERSION > 8 ? 0x24 : 0x88 / 4];
    Class_0055ac50 *m_88;
};

#if VERSION > 8 && PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005d97f0
bool Class_0055ac50::InBounds(int x, int y)
{
    return x >= 0 && y >= 0 && x < m_48 && y < m_4c;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (the same function by the name that its callers in the other files use; LIKELY one class with the one above)
class PathGrid {
public:
    bool FUN_0055b1a0(int x, int y);
    int m_pad[0x50 / 4];
    int m_50;
    int m_54;
};
// FUNCTION v902 0x004a2a70
inline bool PathGrid::FUN_0055b1a0(int x, int y)
{
    return x >= 0 && y >= 0 && x < m_50 && y < m_54;
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// (PathGrid's function of that number, OrderMove.cpp: the class is LIKELY one with this)
// FUNCTION v902 0x004a2aa0
Point2 Class_0055ac50::FUN_00559ce0(const Point2 &p) const
{
    if (0)                                      // (FITTED: asks for the copy above)
        ((PathGrid *)0)->FUN_0055b1a0(0, 0);
    return Point2(p.x << 4, p.y << 4);
}
#endif

#if VERSION >= V1_0_0_26
// The path finder: what were functions and variables of this file became a class with one object
// (src/engine/PathSearch.cpp).
class Class_v26_005a5990 {
public:
    int FUN_0054ef30(XY_00550470 *out, int max, Class_Pathing *p, Class_Grid *g, Point2 start, int z,
                     Point2 goal, int range, int depth, int flags);
    int FUN_v26_005a5e60(bool *ok, Class_Pathing *p, Class_Grid *g, Point2 start, Point2 goal, int flags);
};
Class_v26_005a5990 *FUN_v26_005a6b90();
#else
void FUN_00550000(Class_0055ac50 *m, Class_Grid *g, PathNode *n, Point2 nb, Point2 goal, int cost);

PathNode *FUN_0054ecf0(Class_0055ac50 *g, Point2 p);
PathNode *FUN_005501c0(Class_0055ac50 *g, Point2 p);
PathNode *FUN_005501e0(Class_0055ac50 *g, Point2 p);
int FUN_0054fb50(Class_0055ac50 *m, Class_Grid *g, Point2 a, Point2 b);
void FUN_0054fb70();
void FUN_0054fc10();
PathNode *FUN_0054fcf0();
void FUN_0054ff00(Class_Pathing *p, Class_Grid *g, PathNode *n, Point2 goal, int a, int depth);
void FUN_00550200(PathNode *n);
void FUN_00550290(PathNode *n);
void FUN_005503c0(PathNode *n);
void FUN_00550420(PathNode *n);
int FUN_00550470(XY_00550470 *out, int max, int unused, PathNode *n);

static PathNode *g_006fa9c0;
static OpenVector *gN_006fa9c8;
static ClosedList *gAAN_006fa9c4;
static int gF_006fa9d0;

// FUNCTION 0x0054ecf0
PathNode *FUN_0054ecf0(Class_0055ac50 *g, Point2 p)
{
    PathNode *n = &g_006fa9c0[gF_006fa9d0++];
    n->m_0c = p;
    g->FUN_0055ae60(p.x, p.y, n);
    return n;
}

inline void DropLast(OpenVector &v)
{
    v.std().erase(v.std().end() - 1);
}

inline void PopHeap(OpenVector &v)
{
    std::pop_heap(v.begin(), v.end(), FUN_0054fcd0);
}

// FUNCTION 0x0054ed30
PathNode *FUN_0054ed30(Class_Pathing *p, Class_Grid *g, Point2 start, int z, Point2 goal, int range,
                       int depth, int flags)
{
    Class_0055ac50 *map = p->m_88;
    goal = FUN_0058ae80(p, g, start, goal, z, 0, 0x400, 0);
    map->FUN_0055ac50();
    map->FUN_0055bdf0(g, start, range, flags);
    PathNode *best = FUN_0054ecf0(map, start);
    best->m_04 = 0;
    best->m_08 = goal.Minus(start).LengthSq();
    best->m_14 = 0;
    best->m_00 = best->m_04 + best->m_08;
    FUN_00550200(best);
    for (int i = 0; i < g_0064ed44; i++) {
        if (gN_006fa9c8->isEmpty())
            break;
        PathNode *n = FUN_0054fcf0();
        if (n->m_08 < best->m_08)
            best = n;
        if (goal == n->m_0c)
            break;
        FUN_0054ff00(p, g, n, goal, flags, depth);
    }
    return best;
}

// FUNCTION 0x0054ef30
int FUN_0054ef30(XY_00550470 *out, int max, Class_Pathing *p, Class_Grid *g, Point2 start, int z,
                 Point2 goal, int range, int depth, int flags)
{
    FUN_0054fb70();
    PathNode *n = FUN_0054ed30(p, g, start, z, goal, range, depth, flags);
    int count = FUN_00550470(out, max, 0, n);
    FUN_0054fc10();
    if ((range > 0 || depth > 0) && count <= 1)
        return FUN_0054ef30(out, max, p, g, start, z, goal, 0, 0, flags);
    return count;
}
#endif

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00567a50
int __cdecl FUN_v26_00567a50(XY_00550470 *out, int max, Class_Pathing *p, Class_Grid *g, Point2 start, int z,
                             Point2 goal, int range, int depth, int flags)
{
    return FUN_v26_005a6b90()->FUN_0054ef30(out, max, p, g, start, z, goal, range, depth, flags);
}

// FUNCTION v26 0x00567ab0
int __cdecl FUN_v26_00567ab0(bool *ok, Class_Pathing *p, Class_Grid *g, Point2 start, Point2 goal, int flags)
{
    return FUN_v26_005a6b90()->FUN_v26_005a5e60(ok, p, g, start, goal, flags);
}
#endif

// FUNCTION 0x0054f060
Point2 FUN_0054f060(bool *ok, Class_Pathing *p, Class_Grid *g, Point2 at, int range, int flags, int h)
{
#if VERSION < V1_0_0_26
    p->m_88->FUN_0055ac50();
#endif
#if VERSION > 8
    int ty = at.y / 16, tx = at.x / 16;
    Point2 tile(tx, ty);          // (the program has no copy of the operator)
#else
    Point2 tile = at / 16;
#endif
    Point2 r = FUN_0058ae80(p, g, tile, tile, 0, range, flags | 0x800, h);
    Class_0055ac50 *map = p->m_88;
    if (r.x >= 0 && r.y >= 0 && r.x < map->m_48 && r.y < map->m_4c)
        *ok = true;
    else
        *ok = false;
    return Point2(r.x * 16, r.y * 16);
}

#if VERSION < V1_0_0_26
// FUNCTION 0x0054f120
Point2 FUN_0054f120(Obj_0054f730 *a, Obj_0054f730 *b)
{
    const Point2 &q = a->Pos();
    const Rect_0054f730 &sa = a->m_80->m_14->Bounds();
    Rect_0054f730 ra;
    ra.l = sa.l + q.x;
    ra.r = sa.r + q.x;
    ra.t = sa.t + q.y;
    ra.b = sa.b + q.y;
    Point2 p = b->m_54;
    const Rect_0054f730 &sb = b->m_80->m_14->Bounds();
    Rect_0054f730 rb;
    rb.l = sb.l + p.x;
    rb.r = sb.r + p.x;
    rb.t = sb.t + p.y;
    rb.b = sb.b + p.y;
    Mask_0058bd80 *mask = ObjMask(b);
    if (rb.b <= ra.t) {
        if (rb.r <= ra.l) {
            p.x = rb.r;
            p.y = rb.b;
            if (mask) {
                int dx, dy;
                mask->FUN_0058bd80(p.x - rb.l, p.y - rb.t, &dx, &dy);
                p.x += dx;
                p.y += dy;
            }
        } else if (rb.l >= ra.r) {
            p.x = rb.l;
            p.y = rb.b;
            if (mask) {
                int dx, dy;
                mask->FUN_0058bd80(p.x - rb.l, p.y - rb.t, &dx, &dy);
                p.x += dx;
                p.y += dy;
            }
        } else {
            p.x = q.x;
            p.y = rb.b;
            if (mask) {
                int dx, dy;
                mask->FUN_0058bd80(p.x - rb.l, p.y - rb.t, &dx, &dy);
                p.x += dx;
                p.y += dy;
            }
        }
    } else if (rb.t >= ra.b) {
        if (rb.r <= ra.l) {
            p.x = rb.r;
            p.y = rb.t;
            if (mask) {
                int dx, dy;
                mask->FUN_0058bd80(p.x - rb.l, p.y - rb.t, &dx, &dy);
                p.x += dx;
                p.y += dy;
            }
        } else if (rb.l >= ra.r) {
            p.x = rb.l;
            p.y = rb.t;
            if (mask) {
                int dx, dy;
                mask->FUN_0058bd80(p.x - rb.l, p.y - rb.t, &dx, &dy);
                p.x += dx;
                p.y += dy;
            }
        } else {
            p.x = q.x;
            p.y = rb.t;
            if (mask) {
                int dx, dy;
                mask->FUN_0058bd80(p.x - rb.l, p.y - rb.t, &dx, &dy);
                p.x += dx;
                p.y += dy;
            }
        }
    } else {
        if (rb.r <= ra.l) {
            p.x = rb.r;
            p.y = q.y;
            if (mask) {
                int dx, dy;
                mask->FUN_0058bd80(p.x - rb.l, p.y - rb.t, &dx, &dy);
                p.x += dx;
                p.y += dy;
            }
        } else if (rb.l >= ra.r) {
            p.x = rb.l;
            p.y = q.y;
            if (mask) {
                int dx, dy;
                mask->FUN_0058bd80(p.x - rb.l, p.y - rb.t, &dx, &dy);
                p.x += dx;
                p.y += dy;
            }
        } else {
            p.x = q.x;
            p.y = q.y;
        }
    }
    return p;
}

// FUNCTION 0x0054f450
Point2 FUN_0054f450(Point2 q, int dir, Obj_0054f730 *o)
{
    dir %= 8;
    Point2 at;
    at = o->m_54;
    Rect_0054f730 r = ObjRect(o, at);
    Mask_0058bd80 *mask = ObjMask(o);
    Point2 p;
    if (dir == 7) {
        p.x = r.r;
        p.y = r.b;
        ToOutline(mask, r, p.x, p.y);
    } else if (dir == 1) {
        p.x = r.l;
        p.y = r.b;
        ToOutline(mask, r, p.x, p.y);
    } else if (dir == 0) {
        p.x = q.x;
        p.y = r.b;
        ToOutline(mask, r, p.x, p.y);
    } else if (dir == 5) {
        p.x = r.r;
        p.y = r.t;
        ToOutline(mask, r, p.x, p.y);
    } else if (dir == 3) {
        p.x = r.l;
        p.y = r.t;
        ToOutline(mask, r, p.x, p.y);
    } else if (dir == 4) {
        p.x = q.x;
        p.y = r.t;
        ToOutline(mask, r, p.x, p.y);
    } else if (dir == 6) {
        p.x = r.r;
        p.y = q.y;
        ToOutline(mask, r, p.x, p.y);
    } else if (dir == 2) {
        p.x = r.l;
        p.y = q.y;
        ToOutline(mask, r, p.x, p.y);
    } else {
        p.x = q.x;
        p.y = q.y;
    }
    return p;
}
#endif

// FUNCTION 0x0054f730
bool FUN_0054f730(Obj_0054f730 *a, int ax, int ay, Obj_0054f730 *b, int bx, int by)
{
    Rect_0054f730 r1, r2;
    Info_0054f730 *i = a->m_80->m_14;
#if VERSION > 8
    if (!((Sprite_0055d050 *)i)->Flag2())
#else
    if (!i->Bit2())
#endif
        i->FUN_0055d050();
    r1.l = i->m_14.l + ax;
    r1.r = i->m_14.r + ax;
    r1.t = i->m_14.t + ay;
    r1.b = i->m_14.b + ay;
    r1.l--;
    r1.r++;
    r1.t--;
    r1.b++;
    i = b->m_80->m_14;
#if VERSION > 8
    if (!((Sprite_0055d050 *)i)->Flag2())
#else
    if (!i->Bit2())
#endif
        i->FUN_0055d050();
    r2.l = i->m_14.l + bx;
    r2.r = i->m_14.r + bx;
    r2.t = i->m_14.t + by;
    r2.b = i->m_14.b + by;
    i = b->m_80->m_14;
    if ((i->m_3c & 1) == 0)
        i->FUN_0055d160();
    BitGrid_0054f730 *bits = i->m_2c;
    if (r2.t < r1.b && r2.b > r1.t && r2.l < r1.r && r2.r > r1.l) {
        if (bits != 0) {
        FUN_004cedd0(&r1, &r2);
#if VERSION > 8
        {
            int dy = -r2.t, dx = -r2.l;          // (written out: the program has no copies of the two functions)
            r1.l += dx;
            r1.r += dx;
            r1.t += dy;
            r1.b += dy;
        }
#else
        r1.Offset(-r2.l, -r2.t);
#endif
        for (int y = r1.t; y < r1.b; y++) {
            for (int x = r1.l; x < r1.r; x++) {
#if VERSION > 8
                unsigned char *row = bits->m_14 + bits->m_08 * y;
                if (row[x / 8] & (1 << (x % 8)))
#else
                if (bits->Test(x, y))
#endif
                    return true;
            }
        }
        } else
            return true;
    }
    return false;
}

// FUNCTION 0x0054f910
int FUN_0054f910(Class_0054c6d0 *a, Class_0054c6d0 *b)
{
    return FUN_0054f730(a, a->FUN_0054c6d0(), b, b->FUN_0054c6d0());
}

#if VERSION < V1_0_0_26             // (from 1.0.0.26 on in src/engine/PathGrid.cpp)
// FUNCTION 0x0054f960
Point2 Class_0055ac50::FUN_0054f960(Class_Pathing *a, Class_Grid *b, Point2 p, int c)
{
    FUN_0055ac50();
    Clamp_0054f960(p.x, m_48);
    Clamp_0054f960(p.y, m_4c);
    p = FUN_0058ae80(a, b, p, p, 0, 0, c, 0);
    return p;
}
#endif

#if VERSION < V1_0_0_26             // (from 1.0.0.26 on a class, src/engine/PathSearch.cpp)
// FUNCTION 0x0054fa10
int FUN_0054fa10(bool *ok, Class_Pathing *p, Class_Grid *g, Point2 start, Point2 goal, int flags)
{
    FUN_0054fb70();
    Class_0055ac50 *map = p->m_88;
    start = start / 16;
    goal = goal / 16;
    PathNode *n = FUN_0054ed30(p, g, start, 0, goal, 0, 0, flags);
    *ok = goal == n->m_0c;
    int cost = 0;
    PathNode *at = n;
    while (at->m_14) {
        cost += FUN_0054fb50(map, g, at->m_0c, at->m_14->m_0c);
        at = at->m_14;
    }
    FUN_0054fc10();
    return cost;
}

// FUNCTION 0x0054fb50
int FUN_0054fb50(Class_0055ac50 *m, Class_Grid *g, Point2 a, Point2 b)
{
    Point2 d = b.Minus(a);
    return d.x * d.x + d.y * d.y;
}

// FUNCTION 0x0054fb70
void FUN_0054fb70()
{
    gN_006fa9c8 = new OpenVector;
    gAAN_006fa9c4 = new ClosedList;
    gF_006fa9d0 = 0;
}

// FUNCTION 0x0054fc10
void FUN_0054fc10()
{
    delete gN_006fa9c8;
    delete gAAN_006fa9c4;
}

// FUNCTION 0x0054fcd0
bool FUN_0054fcd0(PathNode *a, PathNode *b)
{
    return a->m_00 > b->m_00;
}

// FUNCTION 0x0054fcf0
PathNode *FUN_0054fcf0()
{
    PopHeap(*gN_006fa9c8);
    PathNode *n = gN_006fa9c8->last();
    DropLast(*gN_006fa9c8);
    FUN_005503c0(n);
    return n;
}

// FUNCTION 0x0054fdb0
int FUN_0054fdb0(Class_Grid *g, PathNode *n, Point2 goal)
{
    int a;
    if (n->m_14 != 0)
        a = FUN_005810b0(n->m_0c - n->m_14->m_0c);
    else
        a = g->m_18->V9(0, 0)->m_08;
    int b = FUN_005810b0(goal - n->m_0c);
    int d = abs(b - a);
    if (d > 0x10)
        d = 0x20 - d;
    return d;
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x0054fe50
inline Point2 Point2::operator-(const Point2 &o) const
{
    Point2 r(*this);
    r.x -= o.x;
    r.y -= o.y;
    return r;
}
#endif

#if VERSION < V1_0_0_26             // (from 1.0.0.26 on a class, src/engine/PathSearch.cpp)
// FUNCTION 0x0054fe70
bool FUN_0054fe70(Class_Pathing *p, Class_Grid *g, PathNode *n, Point2 goal, int a, int depth)
{
    if (p->m_88->FUN_0055bcd0(g, goal, a, 0, 0))
        return false;
    int i = 0;
    int sum = 0;
    for (; n != 0 && i < depth; i++) {
        sum += FUN_0054fdb0(g, n, goal);
        goal = n->m_0c;
        n = n->m_14;
    }
    return sum <= 4;
}

// FUNCTION 0x0054ff00
void FUN_0054ff00(Class_Pathing *p, Class_Grid *g, PathNode *n, Point2 goal, int a, int depth)
{
    Point2 cur = n->m_0c;
    Class_0055ac50 *map = p->m_88;
    for (int dx = -1; dx < 2; dx++) {
        for (int dy = -1; dy < 2; dy++) {
            if (dx != 0 || dy != 0) {
                Point2 nb = cur + Point2(dx, dy);
                if (FUN_0054fe70(p, g, n, nb, a, depth)) {
                    int cost = FUN_0054fb50(map, g, cur, nb);
                    FUN_00550000(map, g, n, nb, goal, cost);
                }
            }
        }
    }
}

// FUNCTION 0x00550000
void FUN_00550000(Class_0055ac50 *m, Class_Grid *g, PathNode *from, Point2 at, Point2 goal, int cost)
{
    int total = from->m_04 + cost;
    PathNode *n = FUN_005501c0(m, at);
    if (n != 0) {
        if (total >= n->m_04)
            return;
        FUN_00550290(n);
    } else {
        n = FUN_005501e0(m, at);
        if (n != 0) {
            if (total >= n->m_04)
                return;
            FUN_00550420(n);
        } else {
            n = FUN_0054ecf0(m, at);
            n->SetDist(at, goal);
        }
    }
    n->m_14 = from;
    n->m_04 = total;
    n->m_00 = n->m_04 + n->m_08;
    FUN_00550200(n);
}

// FUNCTION 0x005501c0
PathNode *FUN_005501c0(Class_0055ac50 *g, Point2 p)
{
    PathNode *n = g->FUN_0055af00(p.x, p.y);
    if (n == 0 || n->m_18 != 1)
        n = 0;
    return n;
}

// FUNCTION 0x005501e0
PathNode *FUN_005501e0(Class_0055ac50 *g, Point2 p)
{
    PathNode *n = g->FUN_0055af00(p.x, p.y);
    if (n == 0 || n->m_18 != 2)
        n = 0;
    return n;
}

// FUNCTION 0x00550200
void FUN_00550200(PathNode *n)
{
    gN_006fa9c8->append(n);
    std::push_heap(gN_006fa9c8->begin(), gN_006fa9c8->end(), FUN_0054fcd0);
    n->m_18 = 1;
}

// FUNCTION 0x00550290
void FUN_00550290(PathNode *n)
{
    for (OpenVector::iterator it = gN_006fa9c8->begin(); it != gN_006fa9c8->end(); ++it) {
        if (*it == n) {
            gN_006fa9c8->std().erase(it);
            std::make_heap(gN_006fa9c8->begin(), gN_006fa9c8->end(), FUN_0054fcd0);
            return;
        }
    }
}

// FUNCTION 0x005503c0
void FUN_005503c0(PathNode *n)
{
    gAAN_006fa9c4->append(n);
    n->m_18 = 2;
}

// FUNCTION 0x00550420
void FUN_00550420(PathNode *n)
{
    for (ClosedList::iterator it = gAAN_006fa9c4->begin(); it != gAAN_006fa9c4->end(); ++it) {
        if (*it == n) {
            gAAN_006fa9c4->std().erase(it);
            return;
        }
    }
}

// FUNCTION 0x00550470
int FUN_00550470(XY_00550470 *out, int max, int unused, PathNode *n)
{
    int count = 0;
    PathNode *p;
    for (p = n; p != 0; p = p->m_14)
        count++;
    int i = count - 1;
    for (p = n; p != 0; p = p->m_14) {
        if (i < max) {
            out[i].x = p->m_0c.x;
            out[i].y = p->m_0c.y;
        }
        i--;
    }
    return count < max ? count : max;
}

// FUNCTION 0x005504c0
void FUN_005504c0(Class_0055ac50 *p)
{
    p->FUN_0055ac50();
}

inline PathNode::PathNode()
{
    m_0c.x = 0;
    m_0c.y = 0;
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_14 = 0;
    m_18 = 0;
}

// FUNCTION 0x005504d0
void FUN_005504d0()
{
    if (gE_006fa9d4 == 0) {
        gE_006fa9d4 = g_0064ed44 * 8;
        delete[] g_006fa9c0;
        g_006fa9c0 = new PathNode[gE_006fa9d4];
    }
    gF_006fa9d0 = 0;
    FUN_0058b9b0();
}

// FUNCTION 0x00550570
void FUN_00550570()
{
    gE_006fa9d4 = 0;
    delete[] g_006fa9c0;
    g_006fa9c0 = 0;
    gF_006fa9d0 = 0;
    FUN_0058baf0();
}
#else

#endif
