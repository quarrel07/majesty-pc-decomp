// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// The search for a free place near another, one object of a class now (1.0.0.26 on, config/1.0.0.26/sources.tsv). Up to
// 1.0.0.4 it was functions and variables of FreePlaceSearch.cpp.
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x0054fe50 ??GPoint2@@QBE?AU0@ABU0@@Z
// AT 0x0058f8a0 ?FUN_0058f8a0@ArrayPool@@QAEPAXXZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0061d844 ??_7PathNodeArrayPool@@6B@
// AT 0x0058adc0 ??1PathNodeArrayPool@@UAE@XZ
// AT 0x0058ae20 ?V1@PathNodeArrayPool@@UAEPAXXZ
// AT 0x0058ae70 ?V2@PathNodeArrayPool@@UAEXPAX@Z
// AT 0x0058f5d0 ??0ArrayPool@@QAE@HH@Z
// AT 0x0058f690 ??1ArrayPool@@UAE@XZ
// AT 0x0058fa60 ?FUN_0058fa60@ArrayPool@@QAEXPAX@Z
#include "common/version.h"
#if VERSION >= V1_0_0_26
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
// (1.5.2.28: the precompiled part ends here)
#include "rw/tvordvec.h"
#include <algorithm>
#pragma hdrstop
#include <math.h>
#include "engine/PlaceSearch.h"

class Unit_0058b5c0;

// The map the search marks (its functions lie in another object).
class PathGrid {
public:
    char m_00[VERSION > 8 ? 0x50 : 0x48];
    int m_48;
    int m_4c;
    void FUN_0055ae60(int x, int y, int v);
    int FUN_0055af00(int x, int y);
    bool FUN_0055b1a0(int x, int y) { return x >= 0 && y >= 0 && x < m_48 && y < m_4c; }
    void FUN_v26_00571280();    // clears the marks (before: FUN_005504c0)
    bool FUN_0055bcd0(Unit_0058b5c0 *u, Point2 pt, unsigned flags, int radius, void *check);
};

// The owner of the map.
struct World_0058ae80 {
    char m_00[VERSION > 8 ? 0x90 : 0x88];
    PathGrid *m_88;
};

// A unit (only what is used here).
class Unit_0058b5c0 {
public:
    Point2 FUN_0054c6d0();
    int FUN_0054c4e0(const Point2 &pos, Unit_0058b5c0 *unit, const Point2 &q);
    char m_00[4];
    Point2 m_54;
    char m_5c[VERSION > 8 ? 0x94 - 0xc : 0x84 - 0xc];
    World_0058ae80 *m_84;
};

bool FUN_0054f730(Unit_0058b5c0 *a, Point2 pa, Unit_0058b5c0 *b, Point2 pb);

// The open nodes, kept as a heap.
typedef RWTValOrderedVector<Node_0058b070 *> Heap_0058b9b0;

#if VERSION <= 8
// Taking the last entry, or a run of entries, off a list. FITTED for the order of the functions: as a class template's members they
// are what first asks for the vector's two erase functions, which then stand behind its insert functions.
template <class T>
class ListEnd_v26 {
public:
    typedef RWTValOrderedVector<T> List;
    static void Drop(List &v) { v.std().pop_back(); }
    static void Remove(List &v, typename List::iterator a, typename List::iterator b) { v.std().erase(a, b); }
};
typedef ListEnd_v26<Node_0058b070 *> HeapEnd_0058b9b0;
#endif

#if VERSION > 8
// The open nodes, read as the first of two words. FITTED: a getter with these bytes under a name of its own has no free place; this is 016's.
struct Pair_0043f3e0 {
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline     // (FITTED: the editor has no place for a copy)
#endif
    int First() const { return m_00; }
    int m_00;
    int m_04;
};
#define OPEN_V1522 ((Heap_0058b9b0 *)((const Pair_0043f3e0 *)this)->First())
#endif
class Search_v26_005a4fa0 {
public:
    Search_v26_005a4fa0();
    ~Search_v26_005a4fa0();
    Point2 FUN_0058ae80(World_0058ae80 *world, Unit_0058b5c0 *t, Point2 goal, Point2 start, Unit_0058b5c0 *unit,
                        int radius, unsigned flags, void *check);
    Node_0058b070 *FUN_0058b070(PathGrid *map, Point2 pos);
    Point2 FUN_0058b0d0(PathGrid *map);
    void FUN_0058b170(PathGrid *map, Unit_0058b5c0 *t, const Point2 &at, const Point2 &goal, const Point2 &start,
                      Unit_0058b5c0 *unit);
    void FUN_0058b5c0(PathGrid *map, World_0058ae80 *world, Unit_0058b5c0 *t, const Point2 &pos,
                      const Point2 &goal, const Point2 &start, Unit_0058b5c0 *unit);
    void FUN_0058b6f0(Node_0058b070 *n);
    Point2 FUN_0058b760(Unit_0058b5c0 *t, Unit_0058b5c0 *unit, unsigned flags);
#if VERSION <= 8
    Node_0058b070 *Start_0058b760(PathGrid *map, const Point2 &start);
#endif
    void FUN_v26_005a4840();
#if VERSION > 8
    int Distance_v1522(const Point2 &a, const Point2 &b) { return (b - a).Length2(); }      // its square
#endif
private:
    Heap_0058b9b0 *Open() { return m_00; }
    Heap_0058b9b0 *m_00;        // the open nodes
    PathNodeArrayPool *m_04;        // where the nodes come from
};

static Search_v26_005a4fa0 *g_v26_006c28dc;

#if VERSION <= 8
// The first node: its distance to the goal.
inline void SetGoal_0058b760(Node_0058b070 *n, const Point2 &goal, const Point2 &start)
{
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    Point2 way(goal);
    way.x -= start.x;
    way.y -= start.y;
#else
    Point2 diff(goal.x - start.x, goal.y - start.y);
    Point2 way = diff;
#endif
    n->m_04 = way.FUN_0058b5b0();
    n->m_08 = 0;
    n->m_14 = 0;
}
#endif

#if VERSION <= 8
// Clears the map's marks and takes the node of the start.
inline Node_0058b070 *Search_v26_005a4fa0::Start_0058b760(
    PathGrid *map, const Point2 &start)
{
    map->FUN_v26_00571280();
    Node_0058b070 *n = FUN_0058b070(map, start);
    return n;
}
#endif

// FUNCTION 0x0058b9b0
Search_v26_005a4fa0::Search_v26_005a4fa0()
{
    m_00 = new Heap_0058b9b0(1000);
    m_04 = new PathNodeArrayPool;
}

// FUNCTION v26 0x005a45c0
Search_v26_005a4fa0::~Search_v26_005a4fa0()
{
    delete m_00;
    m_00 = 0;
    delete m_04;
    m_04 = 0;
}

#if VERSION <= 8
#pragma auto_inline(off)
#endif
// FUNCTION 0x0058b070
#if VERSION > 8
inline
#endif
Node_0058b070 *Search_v26_005a4fa0::FUN_0058b070(PathGrid *map, Point2 pos)
{
#if VERSION > 8
    Node_0058b070 *n = (Node_0058b070 *)m_04->Take();
#else
    Node_0058b070 *n = (Node_0058b070 *)m_04->FUN_0058f8a0();
#endif
    n->m_0c = pos;
    map->FUN_0055ae60(pos.x, pos.y, -15);
    return n;
}

#pragma auto_inline(on)
// FUNCTION 0x0058ae80
Point2 Search_v26_005a4fa0::FUN_0058ae80(World_0058ae80 *world, Unit_0058b5c0 *t, Point2 goal, Point2 start, Unit_0058b5c0 *unit, int radius,
                    unsigned flags, void *check)
{
    Point2 best(-1, -1);
    Point2 cur;
    PathGrid *map = world->m_88;
    map->FUN_v26_00571280();
    Node_0058b070 *n = FUN_0058b070(map, start);
#if VERSION > 8
    int dy = goal.y - start.y;
    int dx = goal.x - start.x;
    n->m_04 = dx * dx + dy * dy;
    n->m_08 = 0;
    n->m_14 = 0;
#elif VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    SetGoal_0058b760(n, goal, start);
#else
    n->m_04 = (goal - start).FUN_0058b5b0();
    n->m_08 = 0;
    n->m_14 = 0;
#endif
    FUN_0058b6f0(n);
#if VERSION > 8
    while (!m_00->isEmpty()) {
#else
    while (!m_00->isEmpty()) {
#endif
#if VERSION > 8
        cur = FUN_0058b0d0(world->m_88);
#else
        cur = FUN_0058b0d0(map);
#endif
        if (map->FUN_0055bcd0(t, cur, flags, radius, check)) {
            FUN_0058b170(map, t, cur, goal, start, unit);
        } else {
            best = cur;
            break;
        }
    }
    FUN_v26_005a4840();
    return best;
}

// Gives every open node back to the pool.
// FUNCTION v26 0x005a4840
void Search_v26_005a4fa0::FUN_v26_005a4840()
{
#if VERSION > 8
    for (Heap_0058b9b0::iterator it = m_00->begin(); it != m_00->end(); it++)
#else
    for (Heap_0058b9b0::iterator it = m_00->begin(); it != m_00->end(); ++it)
#endif
        m_04->FUN_0058fa60(*it);
#if VERSION > 8
    m_00->clear();
#else
    Heap_0058b9b0 *v = m_00;
    HeapEnd_0058b9b0::Remove(*v, v->begin(), v->end());
#endif
}

// FUNCTION 0x0058b0a0
inline bool FUN_0058b0a0(Node_0058b070 *a, Node_0058b070 *b)
{
    if (a->m_08 > b->m_08)
        return true;
    if (a->m_08 == b->m_08)
        return a->m_04 > b->m_04;
    return false;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

inline int Point2::operator!=(const Point2 &o) const { return o.x != x || o.y != y; }          // (here in the text by the order of the copies)
#endif

// FUNCTION 0x0058b0d0
Point2 Search_v26_005a4fa0::FUN_0058b0d0(PathGrid *map)
{
    std::pop_heap(m_00->begin(), m_00->end(), FUN_0058b0a0);
#if VERSION > 8
    Node_0058b070 *n = m_00->last();
#else
    Node_0058b070 *n = m_00->std().back();
#endif
    Point2 p;
    p.x = n->m_0c.x;
    p.y = n->m_0c.y;
#if VERSION > 8
    m_00->removeLast();
#else
    HeapEnd_0058b9b0::Drop(*m_00);
#endif
#if VERSION > 8
    m_04->Give(n);
#else
    m_04->FUN_0058fa60(n);
#endif
    return p;
}

#if VERSION <= 8
// The node's distance to the search's start.
inline void SetFirst_0058b5c0(Node_0058b070 *n, const Point2 &pos, const Point2 &start)
{
    int cost = (start - pos).Length2();
    n->m_08 = cost;
}
#endif

// FUNCTION 0x0058b5c0
void Search_v26_005a4fa0::FUN_0058b5c0(PathGrid *map, World_0058ae80 *world, Unit_0058b5c0 *t, const Point2 &pos, const Point2 &goal,
                  const Point2 &start, Unit_0058b5c0 *unit)
{
    if (map->FUN_0055af00(pos.x, pos.y) != -15) {
        Node_0058b070 *n = FUN_0058b070(map, pos);
#if VERSION > 8
        n->m_04 = Distance_v1522(pos, goal);
#else
        n->m_04 = (goal - pos).Length2();
#endif
        if (unit != 0)
            n->m_08 = t->FUN_0054c4e0(pos, unit, unit->FUN_0054c6d0());
        else
#if VERSION > 8
            n->m_08 = Distance_v1522(pos, start);
#else
            SetFirst_0058b5c0(n, pos, start);
#endif
        FUN_0058b6f0(n);
    }
}

// FUNCTION 0x0058b170
void Search_v26_005a4fa0::FUN_0058b170(PathGrid *map, Unit_0058b5c0 *t, const Point2 &at, const Point2 &goal, const Point2 &start,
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

// FUNCTION 0x0058b6f0
void Search_v26_005a4fa0::FUN_0058b6f0(Node_0058b070 *n)
{
#if VERSION > 8
#if VERSION > 8
    m_00->append(n);
#else
    m_00->insert(n);
#endif
#else
    m_00->std().push_back(n);
#endif
    std::push_heap(m_00->begin(), m_00->end(), FUN_0058b0a0);
}

// FUNCTION 0x0058b760
Point2 Search_v26_005a4fa0::FUN_0058b760(Unit_0058b5c0 *t, Unit_0058b5c0 *unit, unsigned flags)
{
    Point2 goal = t->FUN_0054c6d0();
    Point2 start = unit->FUN_0054c6d0();
    Point2 best = Point2(-1, -1);
#if VERSION > 8
    World_0058ae80 *world = t->m_84;
    PathGrid *map = world->m_88;
#else
    PathGrid *map = t->m_84->m_88;
#endif
#if VERSION > 8
    map->FUN_v26_00571280();
    Node_0058b070 *n = FUN_0058b070(map, start);
    int dy = goal.y - start.y;
    int dx = goal.x - start.x;
    n->m_04 = dx * dx + dy * dy;
    n->m_08 = 0;
    n->m_14 = 0;
#else
    Node_0058b070 *n = Start_0058b760(map, start);
    SetGoal_0058b760(n, goal, start);
#endif
    FUN_0058b6f0(n);
    Point2 cur;
#if VERSION > 8
    while (!OPEN_V1522->isEmpty()) {
#else
    while (!Open()->isEmpty()) {
#endif
        cur = FUN_0058b0d0(map);
        if (FUN_0054f730(t, cur, unit, start)) {
            if (map->FUN_0055bcd0(t, cur, flags, 0, 0)) {
                FUN_0058b170(map, t, cur, goal, start, unit);
            } else {
                best = cur;
                break;
            }
        }
    }
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#if VERSION > 8
    OPEN_V1522;                 // FITTED: as below
#else
    Open();                     // FITTED: only the count of small calls that go in shows it
#endif
#endif
    FUN_v26_005a4840();
    if (best != Point2(-1, -1))
        return best;
    return start;
}

// FUNCTION v26 0x005a4fa0
Search_v26_005a4fa0 *FUN_v26_005a4fa0()
{
    if (g_v26_006c28dc == 0)
        g_v26_006c28dc = new Search_v26_005a4fa0;
    return g_v26_006c28dc;
}

// FUNCTION v26 0x005a50e0
void FUN_v26_005a50e0(Search_v26_005a4fa0 *p)
{
    delete g_v26_006c28dc;
    g_v26_006c28dc = p;
}

// FUNCTION v26 0x005a5140
void FUN_v26_005a5140()
{
    delete g_v26_006c28dc;
    g_v26_006c28dc = 0;
}

#endif

#if VERSION > 8
// The square of the distance of two points. (nothing calls it)
struct Point_v1522_006189a0 { int x, y; };
#endif

#if VERSION > 8
inline int Point2::Length2() const
{
    return x * x + y * y;
}
#endif
