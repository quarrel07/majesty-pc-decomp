// CL_FLAGS: /O2 /GX /Ob2 /YX
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): the search for a way over the map. In 1.0.0.4 its functions
// stood on their own with the lists in globals (src/engine/PathFinding.cpp); here one object holds the lists and the settings.
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream>
#include "common/angle.h"
#include <vector>
#include <algorithm>
#include <stdlib.h>
#include "rw/tvordvec.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/through.h"
#endif

struct Point2 {
    Point2() {}
    Point2(int px, int py) : x(px), y(py) {}
    Point2(const Point2 &o)
    {
        x = o.x;
        y = o.y;
    }
    Point2 operator-(const Point2 &o) const { return Point2(x - o.x, y - o.y); }
#if VERSION > 8 && PROGRAM_OF_9 == 2
    // (FITTED: a call that makes no code; the two come a round later)
    int operator==(const Point2 &o) const { Through((class Class_Stream_004c0dc0 *)0); return o.x == x && o.y == y; }
    Point2 operator+(const Point2 &o) const { Through((class Class_Stream_004c0dc0 *)0); return Point2(x + o.x, y + o.y); }
#else
    Point2 operator+(const Point2 &o) const { return Point2(x + o.x, y + o.y); }
#endif
    Point2 operator/(int n) const { return Point2(x / n, y / n); }
    int LengthSq() const { return x * x + y * y; }
#if VERSION <= 8
    bool operator==(const Point2 &o) const { return x == o.x && y == o.y; }
#endif
    int x;
    int y;
    Point2 *FUN_0054fe50(Point2 *out, const Point2 *a);
};
#if VERSION > 8          // (the program has no copy of it)
#define Same(a, b) ((a).x == (b).x && (a).y == (b).y)
#endif

struct Node_0058b070 {
#if VERSION > 8
    Node_0058b070();
#else
    Node_0058b070()
    {
        m_0c.x = 0;
        m_0c.y = 0;
        m_00 = 0;
        m_04 = 0;
        m_08 = 0;
        m_14 = 0;
        m_18 = 0;
    }
#endif
#if VERSION <= 8
    void SetDist(const Point2 &a, const Point2 &b) { m_08 = (b - a).LengthSq(); }
#endif
    int m_00;
    int m_04;
    int m_08;
    Point2 m_0c;
    Node_0058b070 *m_14;
    int m_18;
};

class Class_Grid;
class Class_Pathing;
class Class_0055ac50 {
public:
    int m_pad[VERSION > 8 ? 0x14 : 0x48 / 4];
    int m_48;
    int m_4c;
    void FUN_0055ac50();
    void FUN_0055ae60(int x, int y, Node_0058b070 *n);
    Node_0058b070 *FUN_0055af00(int x, int y);
    void FUN_0055bdf0(Class_Grid *g, Point2 p, int r, unsigned flags);
    bool FUN_0055bcd0(Class_Grid *g, Point2 goal, int a, int b, int c);
};

// The search for the nearest free place (src/engine/PlaceSearch.cpp).
class Class_v26_005a4fa0 {
public:
    Point2 FUN_0058ae80(Class_Pathing *a, Class_Grid *b, Point2 p, Point2 q, int z1, int z2, int c, int z3);
};
Class_v26_005a4fa0 *FUN_v26_005a4fa0();

struct XY_00550470 {
    int x;
    int y;
};

class Class_Cell {
public:
    char m_pad[0x20];
    short m_20;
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
    virtual Class_Cell *V7(int a, int b);
};

class Class_Grid {
public:
    int m_pad[VERSION > 8 ? 0x28 / 4 : 0x18 / 4];
    Class_Cells *m_18;
};
#if VERSION > 8 && PROGRAM_OF_9 == 2

// What a place's height is, and how far two places are apart (its square); nothing calls them in this file (LIKELY members of its classes; the names are ours).
struct Cells_v902_004d97e0 : public Class_Cells {
    int Height(int a);
};
// FUNCTION v902 0x004d97e0
int Cells_v902_004d97e0::Height(int a)
{
    Through((class Class_Stream_004c0dc0 *)0);
    return V7(a, 0)->m_20;
}
struct Search_v26_005a4fa0 {          // (src/engine/PlaceSearch.cpp's class)
    int Distance_v1522(const Point2 &a, const Point2 &b);
};
inline int Search_v26_005a4fa0::Distance_v1522(const Point2 &a, const Point2 &b)
{
    Through((class Class_Stream_004c0dc0 *)0);
    return (b - a).LengthSq();
}

inline Node_0058b070::Node_0058b070()
{
    Through((class Class_Stream_004c0dc0 *)0);          // (FITTED: a round later)
    m_0c.x = 0;
    m_0c.y = 0;
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_14 = 0;
    m_18 = 0;
}
#endif

int FUN_005810b0(Point2 p);

class Class_Pathing {
public:
    int m_pad[VERSION > 8 ? 0x24 : 0x88 / 4];
    Class_0055ac50 *m_88;
};

bool FUN_0054fcd0(Node_0058b070 *a, Node_0058b070 *b);

typedef RWTValOrderedVector<Node_0058b070 *> NodeVector;

class Class_v26_005a5990 {
public:
    Class_v26_005a5990();
    ~Class_v26_005a5990();
    void FUN_v26_005a5a10();
    void FUN_v26_005a5a70();
    void FUN_v26_005a5a90(int steps);
    void FUN_v26_005a5ac0(int length);
    Node_0058b070 *FUN_0054ecf0(Class_0055ac50 *g, Point2 p);
    Node_0058b070 *FUN_0054ed30(Class_Pathing *p, Class_Grid *g, Point2 start, int z, Point2 goal, int range,
                           int depth, int flags);
    int FUN_0054ef30(XY_00550470 *out, int max, Class_Pathing *p, Class_Grid *g, Point2 start, int z,
                     Point2 goal, int range, int depth, int flags);
    int FUN_v26_005a5e60(bool *ok, Class_Pathing *p, Class_Grid *g, Point2 start, Point2 goal, int flags);
    int FUN_0054fb50(Class_0055ac50 *m, Class_Grid *g, Point2 a, Point2 b);
    void FUN_v26_005a6000();
    void FUN_v26_005a6070();
    Node_0058b070 *FUN_v26_005a60d0(Class_0055ac50 *map);
    int FUN_0054fdb0(Class_Grid *g, Node_0058b070 *n, Point2 goal);
    bool FUN_0054fe70(Class_Pathing *p, Class_Grid *g, Node_0058b070 *n, Point2 goal, int a, int depth);
    void FUN_0054ff00(Class_Pathing *p, Class_Grid *g, Node_0058b070 *n, Point2 goal, int a, int depth);
    void FUN_00550000(Class_0055ac50 *m, Class_Grid *g, Node_0058b070 *from, Point2 at, Point2 goal, int cost);
    Node_0058b070 *FUN_005501c0(Class_0055ac50 *g, Point2 p);
    Node_0058b070 *FUN_005501e0(Class_0055ac50 *g, Point2 p);
    void FUN_v26_005a6760(Node_0058b070 *n);
    void FUN_v26_005a6800(Node_0058b070 *n);
    void FUN_v26_005a6950(Node_0058b070 *n);
    void FUN_v26_005a6af0(Node_0058b070 *n);
#if VERSION > 8
    int FUN_00550470(XY_00550470 *out, int max, Class_0055ac50 *unused, Node_0058b070 *n);
#else
    int FUN_00550470(XY_00550470 *out, int max, int unused, Node_0058b070 *n);
#endif

    NodeVector *m_00;           // the places still to be tried, the best one first
    NodeVector *m_04;           // the places tried
    Node_0058b070 *m_08;
    int m_0c;                   // how many there are of m_08
    int m_10;                   // how many of them are used
    int m_14;                   // how many steps a search may take
    int m_18;                   // how long a way may be
};

static Class_v26_005a5990 *g_v26_006c28e4;
#if VERSION > 8 && PROGRAM_OF_9 == 2

// FUNCTION v26 0x005a5fd0
int Class_v26_005a5990::FUN_0054fb50(Class_0055ac50 *m, Class_Grid *g, Point2 a, Point2 b)
{
    Through((class Class_Stream_004c0dc0 *)0);          // (FITTED: a round later)
    return (b - a).LengthSq();
}
#endif

// FUNCTION v26 0x005a5990
Class_v26_005a5990::Class_v26_005a5990()
{
    m_18 = 10;
    m_14 = 0x400;
    m_0c = 0;
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    FUN_v26_005a5a10();
}

// FUNCTION v26 0x005a59c0
Class_v26_005a5990::~Class_v26_005a5990()
{
    delete m_00;
    delete m_04;
    FUN_v26_005a5a70();
}

// FUNCTION v26 0x005a5a10
void Class_v26_005a5990::FUN_v26_005a5a10()
{
    m_0c = m_14 * 8;
    m_08 = new Node_0058b070[m_0c];
}

#if VERSION > 8
// FUNCTION v1522 0x0061a6e0
#else
// FUNCTION v26 0x005a5a70
#endif
void Class_v26_005a5990::FUN_v26_005a5a70()
{
    m_0c = 0;
    delete[] m_08;
}

// FUNCTION v26 0x005a5a90
void Class_v26_005a5990::FUN_v26_005a5a90(int steps)
{
    m_14 = steps;
    FUN_v26_005a5a70();
    FUN_v26_005a5a10();
}

// FUNCTION v26 0x005a5ac0
void Class_v26_005a5990::FUN_v26_005a5ac0(int length)
{
    m_18 = length;
}

// FUNCTION v26 0x005a5ad0
Node_0058b070 *Class_v26_005a5990::FUN_0054ecf0(Class_0055ac50 *g, Point2 p)
{
    Node_0058b070 *n = &m_08[m_10++];
    n->m_0c = p;
    g->FUN_0055ae60(p.x, p.y, n);
    return n;
}

#if VERSION <= 8
inline void DropLast(NodeVector &v)
{
    v.removeLast();
}
#endif

inline void PopHeap(NodeVector &v)
{
    std::pop_heap(v.begin(), v.end(), FUN_0054fcd0);
}

// FUNCTION v26 0x005a5b10
Node_0058b070 *Class_v26_005a5990::FUN_0054ed30(Class_Pathing *p, Class_Grid *g, Point2 start, int z, Point2 goal, int range,
                       int depth, int flags)
{
    Class_0055ac50 *map = p->m_88;
    goal = FUN_v26_005a4fa0()->FUN_0058ae80(p, g, start, goal, z, 0, 0x400, 0);
    map->FUN_0055ac50();
    map->FUN_0055bdf0(g, start, range, flags);
#if VERSION > 8
    Node_0058b070 *n = FUN_0054ecf0(map, start);
    n->m_04 = 0;
    n->m_08 = (goal - start).LengthSq();
    n->m_00 = n->m_04 + n->m_08;
    n->m_14 = 0;
    Node_0058b070 *best = n;
#else
    Node_0058b070 *best = FUN_0054ecf0(map, start);
    best->m_04 = 0;
    best->m_08 = (goal - start).LengthSq();
    best->m_14 = 0;
    best->m_00 = best->m_04 + best->m_08;
#endif
    FUN_v26_005a6760(best);
    for (int i = 0; i < m_14; i++) {
        if (m_00->isEmpty())
            break;
#if VERSION > 8
        n = FUN_v26_005a60d0(map);
#else
        Node_0058b070 *n = FUN_v26_005a60d0(map);
#endif
        if (n->m_08 < best->m_08)
            best = n;
#if VERSION > 8 && PROGRAM_OF_9 == 2
        if (0) goal == goal, ((Search_v26_005a4fa0 *)0)->Distance_v1522(goal, goal);          // (FITTED: no code; the copies are wanted)
#endif
#if VERSION > 8
        if (goal.x == n->m_0c.x && goal.y == n->m_0c.y)
#else
        if (goal == n->m_0c)
#endif
            break;
        FUN_0054ff00(p, g, n, goal, flags, depth);
    }
    return best;
}

// FUNCTION v26 0x005a5d10
int Class_v26_005a5990::FUN_0054ef30(XY_00550470 *out, int max, Class_Pathing *p, Class_Grid *g, Point2 start, int z,
                 Point2 goal, int range, int depth, int flags)
{
    FUN_v26_005a6000();
    Node_0058b070 *n = FUN_0054ed30(p, g, start, z, goal, range, depth, flags);
#if VERSION > 8
    int count = FUN_00550470(out, max, p->m_88, n);
#else
    int count = FUN_00550470(out, max, 0, n);
#endif
    FUN_v26_005a6070();
    if ((range > 0 || depth > 0) && count <= 1)
        return FUN_0054ef30(out, max, p, g, start, z, goal, 0, 0, flags);
    return count;
}

// FUNCTION v26 0x005a5e60
int Class_v26_005a5990::FUN_v26_005a5e60(bool *ok, Class_Pathing *p, Class_Grid *g, Point2 start, Point2 goal, int flags)
{
    FUN_v26_005a6000();
    Class_0055ac50 *map = p->m_88;
#if VERSION > 8
    start = Point2(start.x / 16, start.y / 16);          // (the program has no copy of the operator)
    goal = Point2(goal.x / 16, goal.y / 16);
#else
    start = start / 16;
    goal = goal / 16;
#endif
    Node_0058b070 *n = FUN_0054ed30(p, g, start, 0, goal, 0, 0, flags);
#if VERSION > 8
    *ok = goal.x == n->m_0c.x && goal.y == n->m_0c.y;
#else
    *ok = goal == n->m_0c;
#endif
    int cost = 0;
    Node_0058b070 *at = n;
#if VERSION > 8
    for (; at->m_14 != 0; at = at->m_14)
        cost += FUN_0054fb50(map, g, at->m_0c, at->m_14->m_0c);
#else
    while (at->m_14) {
        cost += FUN_0054fb50(map, g, at->m_0c, at->m_14->m_0c);
        at = at->m_14;
    }
#endif
    FUN_v26_005a6070();
    return cost;
}

#if VERSION <= 8
// FUNCTION v26 0x005a5fd0
int Class_v26_005a5990::FUN_0054fb50(Class_0055ac50 *m, Class_Grid *g, Point2 a, Point2 b)
{
    return (b - a).LengthSq();
}
#endif

// FUNCTION v26 0x005a6000
void Class_v26_005a5990::FUN_v26_005a6000()
{
    if (m_00 == 0)
        m_00 = new NodeVector;
    if (m_04 == 0)
        m_04 = new NodeVector;
    m_10 = 0;
}

// FUNCTION v26 0x005a6070
void Class_v26_005a5990::FUN_v26_005a6070()
{
    if (m_00 != 0)
        m_00->clear();
    if (m_04 != 0)
        m_04->clear();
}

// FUNCTION v26 0x005a60d0
// FUNCTION v1522 0x0061b170
Node_0058b070 *Class_v26_005a5990::FUN_v26_005a60d0(Class_0055ac50 *map)
{
#if VERSION > 8
    std::pop_heap(m_00->begin(), m_00->end(), FUN_0054fcd0);
#else
    PopHeap(*m_00);
#endif
    Node_0058b070 *n = m_00->last();
#if VERSION > 8
    m_00->removeLast();
#else
    DropLast(*m_00);
#endif
    FUN_v26_005a6950(n);
    return n;
}

// FUNCTION v26 0x005a62e0
int Class_v26_005a5990::FUN_0054fdb0(Class_Grid *g, Node_0058b070 *n, Point2 goal)
{
#if VERSION > 8
    if (0) FUN_005501c0(0, goal);       // FITTED: no code; the function stands behind FUN_005501c0
#endif
    int a;
    if (n->m_14 != 0)
        a = FUN_005810b0(n->m_0c - n->m_14->m_0c);
    else
        a = g->m_18->V7(0, 0)->m_20;
    int b = FUN_005810b0(goal - n->m_0c);
    int d = abs(b - a);
    if (d > 0x10)
        d = 0x20 - d;
    return d;
}

// FUNCTION v26 0x005a6380
bool Class_v26_005a5990::FUN_0054fe70(Class_Pathing *p, Class_Grid *g, Node_0058b070 *n, Point2 goal, int a, int depth)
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

// FUNCTION v26 0x005a6420
void Class_v26_005a5990::FUN_0054ff00(Class_Pathing *p, Class_Grid *g, Node_0058b070 *n, Point2 goal, int a, int depth)
{
    Point2 cur = n->m_0c;
    Class_0055ac50 *map = p->m_88;
    Point2 d;
    for (d.x = -1; d.x < 2; d.x++) {
        for (d.y = -1; d.y < 2; d.y++) {
            if (d.x != 0 || d.y != 0) {
                Point2 nb;
                nb = cur + d;
                if (FUN_0054fe70(p, g, n, nb, a, depth)) {
                    int cost = FUN_0054fb50(map, g, cur, nb);
                    FUN_00550000(map, g, n, nb, goal, cost);
                }
            }
        }
    }
}

// FUNCTION v26 0x005a6530
void Class_v26_005a5990::FUN_00550000(Class_0055ac50 *m, Class_Grid *g, Node_0058b070 *from, Point2 at, Point2 goal, int cost)
{
    int total = from->m_04 + cost;
    Node_0058b070 *n = FUN_005501c0(m, at);
    if (n != 0) {
        if (total >= n->m_04)
            return;
        FUN_v26_005a6800(n);
    } else {
        n = FUN_005501e0(m, at);
        if (n != 0) {
            if (total >= n->m_04)
                return;
            FUN_v26_005a6af0(n);
        } else {
            n = FUN_0054ecf0(m, at);
#if VERSION > 8
            n->m_08 = (goal - at).LengthSq();
#else
            n->SetDist(at, goal);
#endif
        }
    }
    n->m_14 = from;
    n->m_04 = total;
    n->m_00 = n->m_04 + n->m_08;
    FUN_v26_005a6760(n);
}

// FUNCTION v26 0x005a6700
Node_0058b070 *Class_v26_005a5990::FUN_005501c0(Class_0055ac50 *g, Point2 p)
{
    Node_0058b070 *n = g->FUN_0055af00(p.x, p.y);
    if (n == 0 || n->m_18 != 1)
        n = 0;
    return n;
}

// FUNCTION v26 0x005a6730
Node_0058b070 *Class_v26_005a5990::FUN_005501e0(Class_0055ac50 *g, Point2 p)
{
    Node_0058b070 *n = g->FUN_0055af00(p.x, p.y);
#if VERSION > 8
    if (n != 0 && n->m_18 == 2)
        return n;
    return 0;
#else
    if (n == 0 || n->m_18 != 2)
        n = 0;
    return n;
#endif
}
// FUNCTION v26 0x005a6760
void Class_v26_005a5990::FUN_v26_005a6760(Node_0058b070 *n)
{
#if VERSION > 8
    m_00->append(n);
#else
    m_00->std().push_back(n);
#endif
    std::push_heap(m_00->begin(), m_00->end(), FUN_0054fcd0);
    n->m_18 = 1;
}

// FUNCTION v26 0x005a6800
void Class_v26_005a5990::FUN_v26_005a6800(Node_0058b070 *n)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    for (NodeVector::iterator it = m_00->begin(); it != m_00->end(); it++) {
#else
    for (NodeVector::iterator it = m_00->begin(); it != m_00->end(); ++it) {
#endif
        if (*it == n) {
            m_00->std().erase(it);
            std::make_heap(m_00->begin(), m_00->end(), FUN_0054fcd0);
            return;
        }
    }
}

// FUNCTION v26 0x005a6950
void Class_v26_005a5990::FUN_v26_005a6950(Node_0058b070 *n)
{
    m_04->append(n);
    n->m_18 = 2;
}

// FUNCTION v26 0x005a6af0
void Class_v26_005a5990::FUN_v26_005a6af0(Node_0058b070 *n)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    for (NodeVector::iterator it = m_04->begin(); it != m_04->end(); it++) {
#else
    for (NodeVector::iterator it = m_04->begin(); it != m_04->end(); ++it) {
#endif
        if (*it == n) {
            m_04->std().erase(it);
            return;
        }
    }
}

// FUNCTION v26 0x005a6b40
#if VERSION > 8
int Class_v26_005a5990::FUN_00550470(XY_00550470 *out, int max, Class_0055ac50 *unused, Node_0058b070 *n)
#else
int Class_v26_005a5990::FUN_00550470(XY_00550470 *out, int max, int unused, Node_0058b070 *n)
#endif
{
    int count = 0;
    Node_0058b070 *p;
    for (p = n; p != 0; p = p->m_14)
        count++;
    int i = count - 1;
    for (p = n; p != 0; p = p->m_14) {
        if (i < max) {
#if VERSION > 8
            ((Point2 *)out)[i] = p->m_0c;
#else
            out[i].x = p->m_0c.x;
            out[i].y = p->m_0c.y;
#endif
        }
        i--;
    }
    return count < max ? count : max;
}

#if VERSION > 8 && PROGRAM_OF_9 != 2
inline Node_0058b070::Node_0058b070()
{
    m_0c.x = 0;
    m_0c.y = 0;
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_14 = 0;
    m_18 = 0;
}

// FUNCTION v26 0x005a5fd0
int Class_v26_005a5990::FUN_0054fb50(Class_0055ac50 *m, Class_Grid *g, Point2 a, Point2 b)
{
    return (b - a).LengthSq();
}
#endif

// FUNCTION v26 0x005a6b90
Class_v26_005a5990 *FUN_v26_005a6b90()
{
    if (g_v26_006c28e4 == 0)
        g_v26_006c28e4 = new Class_v26_005a5990;
    return g_v26_006c28e4;
}

// FUNCTION v26 0x005a6c50
void FUN_v26_005a6c50(Class_v26_005a5990 *finder)
{
    delete g_v26_006c28e4;
    g_v26_006c28e4 = finder;
}

// FUNCTION v26 0x005a6cc0
void FUN_v26_005a6cc0()
{
    delete g_v26_006c28e4;
    g_v26_006c28e4 = 0;
}
#endif
