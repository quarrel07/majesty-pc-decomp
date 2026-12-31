// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj447 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x0054fe50 ??GPoint2@@QBE?AU0@ABU0@@Z
// AT 0x0061d844 ??_7PathNodeArrayPool@@6B@
// AT 0x0058f5d0 ??0ArrayPool@@QAE@HH@Z
// AT 0x0058f690 ??1ArrayPool@@UAE@XZ
// AT 0x0058f8a0 ?FUN_0058f8a0@ArrayPool@@QAEPAXXZ
// AT 0x0058fa60 ?FUN_0058fa60@ArrayPool@@QAEXPAX@Z
#include "common/version.h"
#if VERSION < V1_0_0_26         // (from 1.0.0.26 on in PlaceSearch.cpp and PathNodeArrayPool.cpp)

#include <iostream>
#include "common/angle.h"
#include "rw/tvordvec.h"
#include <algorithm>
#include <math.h>
// The headers from here on stand behind the precompiled part. Which ones they were is FITTED: they have the amount of
// inline functions that puts the initializers of <iostream> in their places.
#pragma hdrstop
#include <windows.h>
#include <limits>


// The base of the pools of fixed-size elements (its functions lie in another object).
class ArrayPool {
public:
    ArrayPool(int perBlock, int size);
    virtual ~ArrayPool();
    virtual void *V1() = 0;
    virtual void V2(void *p) = 0;
    void *FUN_0058f8a0();
    void FUN_0058fa60(void *p);
    int m_04;
    int m_08;
    std::vector<void *> m_0c;
    std::vector<void *> m_1c;
};

// A point on the map.
struct Pair_0058b070 {
    int x, y;
};
struct Point2 : public Pair_0058b070 {
    Point2() {}
    Point2(int a, int b)
    {
        x = a;
        y = b;
    }
    Point2(const Point2 &o)
    {
        x = o.x;
        y = o.y;
    }
    Point2 &operator-=(const Point2 &o)
    {
        x -= o.x;
        y -= o.y;
        return *this;
    }
    Point2 operator-(const Point2 &o) const
    {
        Point2 r(*this);
        r -= o;
        return r;
    }
    bool operator==(const Point2 &o) const { return x == o.x && y == o.y; }
    bool operator!=(const Point2 &o) const { return x != o.x || y != o.y; }
    Point2 &operator=(const Point2 &o)
    {
        x = o.x;
        y = o.y;
        return *this;
    }
    int FUN_0058b5b0() const;
};

// A node of the search: 28 bytes, taken from the pool.
struct PathNode {
    PathNode()
    {
        m_0c.x = 0;
        m_0c.y = 0;
        m_00 = 0;
        m_04 = 0;
        m_08 = 0;
        m_14 = 0;
        m_18 = 0;
    }
    int m_00, m_04, m_08;
    Pair_0058b070 m_0c;
    int m_14, m_18;
};

// The pool of the search's nodes.
class PathNodeArrayPool : public ArrayPool {
public:
    PathNodeArrayPool() : ArrayPool(1000, 28) {}
    virtual ~PathNodeArrayPool();
    virtual void *V1();
    virtual void V2(void *p);
};

// FUNCTION 0x0058adc0
PathNodeArrayPool::~PathNodeArrayPool()
{
    for (std::vector<void *>::iterator it = m_0c.begin(); it != m_0c.end(); ++it)
        delete *it;
}

// FUNCTION 0x0058ae20
void *PathNodeArrayPool::V1()
{
    return new PathNode[m_08];
}

// FUNCTION 0x0058ae70
void PathNodeArrayPool::V2(void *p)
{
    delete p;
}

class Unit_0058b5c0;

// The map the search marks (its functions lie in another object).
class PathGrid {
public:
    char m_00[0x48];
    int m_48;
    int m_4c;
    void FUN_0055ae60(int x, int y, int v);
    int FUN_0055af00(int x, int y);
    bool FUN_0055b1a0(int x, int y) { return x >= 0 && y >= 0 && x < m_48 && y < m_4c; }
    bool FUN_0055bcd0(Unit_0058b5c0 *u, Point2 pt, unsigned flags, int radius, void *check);
};

// The owner of the map.
struct World_0058ae80 {
    char m_00[0x88];
    PathGrid *m_88;
};

// A unit (only what is used here).
class Unit_0058b5c0 {
public:
    Point2 Pos() const { return m_54; }
    int FUN_0054c4e0(const Point2 &pos, Unit_0058b5c0 *unit, const Point2 &q);
    char m_00[0x54];
    Point2 m_54;
    char m_5c[0x84 - 0x5c];
    World_0058ae80 *m_84;
};

void FUN_005504c0(PathGrid *map);
bool FUN_0054f730(Unit_0058b5c0 *a, Point2 pa, Unit_0058b5c0 *b, Point2 pb);

// The open nodes, kept as a heap.
typedef RWTValOrderedVector<PathNode *> Heap_0058b9b0;

void FUN_0058b170(PathGrid *map, Unit_0058b5c0 *t, const Point2 &at, const Point2 &goal, const Point2 &start,
                  Unit_0058b5c0 *unit);
inline void FUN_0058b6f0(PathGrid *map, PathNode *n);
inline void FUN_0058b5c0(PathGrid *map, World_0058ae80 *world, Unit_0058b5c0 *t, const Point2 &pos, const Point2 &goal,
                  const Point2 &start, Unit_0058b5c0 *unit);

static PathNodeArrayPool *gAM_006facbc;
static Heap_0058b9b0 *g_006facb8;

inline PathNode *FUN_0058b070(PathGrid *map, Point2 pos);
Point2 FUN_0058b0d0();


// The first node: its distance to the goal.
inline void SetGoal_0058b760(PathNode *n, const Point2 &goal, const Point2 &start)
{
    n->m_04 = (goal - start).FUN_0058b5b0();
    n->m_08 = 0;
    n->m_14 = 0;
}

// Clears the map's marks and takes the node of the start.
inline PathNode *Start_0058b760(
    PathGrid *map, const Point2 &start)
{
    FUN_005504c0(map);
    PathNode *n = FUN_0058b070(map, start);
    return n;
}

// Gives every open node back to the pool.
inline void Clear_0058ae80()
{
    for (Heap_0058b9b0::iterator it = g_006facb8->begin(); it != g_006facb8->end(); ++it)
        gAM_006facbc->FUN_0058fa60(*it);
    Heap_0058b9b0 *v = g_006facb8;
    v->std().erase(v->begin(), v->end());
}

// FUNCTION 0x0058ae80
Point2 FUN_0058ae80(World_0058ae80 *world, Unit_0058b5c0 *t, Point2 goal, Point2 start, Unit_0058b5c0 *unit, int radius,
                    unsigned flags, void *check)
{
    Point2 best(-1, -1);
    Point2 cur;
    PathGrid *map = world->m_88;
    FUN_005504c0(map);
    PathNode *n = FUN_0058b070(map, start);
    n->m_04 = (goal - start).FUN_0058b5b0();
    n->m_08 = 0;
    n->m_14 = 0;
    FUN_0058b6f0(map, n);
    while (!g_006facb8->isEmpty()) {
        cur = FUN_0058b0d0();
        if (map->FUN_0055bcd0(t, cur, flags, radius, check)) {
            FUN_0058b170(map, t, cur, goal, start, unit);
        } else {
            best = cur;
            break;
        }
    }
    Clear_0058ae80();
    return best;
}

// FUNCTION 0x0058b070
inline PathNode *FUN_0058b070(PathGrid *map, Point2 pos)
{
    PathNode *n = (PathNode *)gAM_006facbc->FUN_0058f8a0();
    n->m_0c = pos;
    map->FUN_0055ae60(pos.x, pos.y, -15);
    return n;
}

// FUNCTION 0x0058b0a0
inline bool FUN_0058b0a0(PathNode *a, PathNode *b)
{
    if (a->m_08 > b->m_08)
        return true;
    if (a->m_08 == b->m_08)
        return a->m_04 > b->m_04;
    return false;
}

// FUNCTION 0x0058b0d0
Point2 FUN_0058b0d0()
{
    std::pop_heap(g_006facb8->begin(), g_006facb8->end(), FUN_0058b0a0);
    PathNode *n = g_006facb8->std().back();
    Point2 p;
    p.x = n->m_0c.x;
    p.y = n->m_0c.y;
    g_006facb8->std().pop_back();
    gAM_006facbc->FUN_0058fa60(n);
    return p;
}

// FUNCTION 0x0058b170
void FUN_0058b170(PathGrid *map, Unit_0058b5c0 *t, const Point2 &at, const Point2 &goal, const Point2 &start,
                  Unit_0058b5c0 *unit)
{
    World_0058ae80 *world = t->m_84;
    Point2 p(at.x - 1, at.y - 1);
    if (map->FUN_0055b1a0(p.x, p.y) != 0)
        FUN_0058b5c0(map, world, t, p, goal, start, unit);
    p.y++;
    if (map->FUN_0055b1a0(p.x, p.y) != 0)
        FUN_0058b5c0(map, world, t, p, goal, start, unit);
    p.y++;
    if (map->FUN_0055b1a0(p.x, p.y) != 0)
        FUN_0058b5c0(map, world, t, p, goal, start, unit);
    p.x++;
    p.y = at.y - 1;
    if (map->FUN_0055b1a0(p.x, p.y) != 0)
        FUN_0058b5c0(map, world, t, p, goal, start, unit);
    p.y += 2;
    if (map->FUN_0055b1a0(p.x, p.y) != 0)
        FUN_0058b5c0(map, world, t, p, goal, start, unit);
    p.x++;
    p.y = at.y - 1;
    if (map->FUN_0055b1a0(p.x, p.y) != 0)
        FUN_0058b5c0(map, world, t, p, goal, start, unit);
    p.y++;
    if (map->FUN_0055b1a0(p.x, p.y) != 0)
        FUN_0058b5c0(map, world, t, p, goal, start, unit);
    p.y++;
    if (map->FUN_0055b1a0(p.x, p.y) != 0)
        FUN_0058b5c0(map, world, t, p, goal, start, unit);
}

// FUNCTION 0x0058b5b0
inline int Point2::FUN_0058b5b0() const
{
    return x * x + y * y;
}


// FUNCTION 0x0058b5c0
inline void FUN_0058b5c0(PathGrid *map, World_0058ae80 *world, Unit_0058b5c0 *t, const Point2 &pos, const Point2 &goal,
                  const Point2 &start, Unit_0058b5c0 *unit)
{
    if (map->FUN_0055af00(pos.x, pos.y) != -15) {
        PathNode *n = FUN_0058b070(map, pos);
        n->m_04 = (goal - pos).FUN_0058b5b0();
        if (unit != 0)
            n->m_08 = t->FUN_0054c4e0(pos, unit, unit->Pos());
        else
            n->m_08 = (start - pos).FUN_0058b5b0();
        FUN_0058b6f0(map, n);
    }
}

// FUNCTION 0x0058b6f0
inline void FUN_0058b6f0(PathGrid *map, PathNode *n)
{
    g_006facb8->std().push_back(n);
    std::push_heap(g_006facb8->begin(), g_006facb8->end(), FUN_0058b0a0);
}

// FUNCTION 0x0058b760
Point2 FUN_0058b760(Unit_0058b5c0 *t, Unit_0058b5c0 *unit, unsigned flags)
{
    Point2 goal = t->Pos();
    Point2 start = unit->Pos();
    Point2 best(-1, -1);
    PathGrid *map = t->m_84->m_88;
    PathNode *n = Start_0058b760(map, start);
    SetGoal_0058b760(n, goal, start);
    FUN_0058b6f0(map, n);
    while (!g_006facb8->isEmpty()) {
        Point2 cur = FUN_0058b0d0();
        if (FUN_0054f730(t, cur, unit, start)) {
            if (map->FUN_0055bcd0(t, cur, flags, 0, 0)) {
                FUN_0058b170(map, t, cur, goal, start, unit);
            } else {
                best = cur;
                break;
            }
        }
    }
    Clear_0058ae80();
    if (best != Point2(-1, -1))
        return best;
    return start;
}

// FUNCTION 0x0058b9b0
void FUN_0058b9b0()
{
    if (g_006facb8 == 0) {
        g_006facb8 = new Heap_0058b9b0(1000);
        gAM_006facbc = new PathNodeArrayPool;
    }
}

// FUNCTION 0x0058baf0
void FUN_0058baf0()
{
    delete g_006facb8;
    g_006facb8 = 0;
    delete gAM_006facbc;
    gAM_006facbc = 0;
}
#endif
