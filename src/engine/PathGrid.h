// The classes of src/engine/PathGrid.cpp that stand in the precompiled part.
#ifndef OBJ_0055C980_H
#define OBJ_0055C980_H

struct Point2 {
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Point2() {}
    Point2(int ax, int ay) : x(ax), y(ay) {}
    Point2(const Point2 &o)
    {
        x = o.x;
        y = o.y;
    }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Point2();                       // (behind the functions, like Fix's in src/engine/UnitPlace.cpp: who makes a point waits a round)
    Point2(int ax, int ay) : x(ax), y(ay) {}
    Point2(const Point2 &o);
#endif
    Point2 FUN_0054fe50(const Point2 &a) const;
    bool operator==(const Point2 &o) const { return x == o.x && y == o.y; }
    bool operator!=(const Point2 &o) const { return x != o.x || y != o.y; }
    int x;
    int y;
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "engine/PathGrid_fix.h"
#endif

// The footprint of a unit: made on first use.
struct Pair_0055cc10 {
    int a, b;
};

#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// Templates by the order of the functions: 005e0660, 005e0680 and 005e0700 stand behind the lists' own functions, where only members written outside a template class and function templates come. Their real names: NOT KNOWN.
template <class P> class Node_v1522 {
public:
    int m_00;
    P m_04;
    Node_v1522();
};

template <class P> class OnFirstUse_v1522 {
public:
    Node_v1522<P> *FUN_0055cc10();
    int m_00, m_04;
    Node_v1522<P> m_08;
    char m_14[0x20];
    Node_v1522<P> *m_34;
};

template <class P> Node_v1522<P>::Node_v1522()
{
    Pair_0055cc10 p;
    m_00 = 0;
    m_04.x = p.a;
    m_04.y = p.b;
}

// FUNCTION 0x0055cc10
template <class P> Node_v1522<P> *OnFirstUse_v1522<P>::FUN_0055cc10()
{
    if (m_34 == 0)
        m_34 = new Node_v1522<P>;
    return m_34;
}
typedef Node_v1522<Point2> Node_0055cc10;
typedef OnFirstUse_v1522<Point2> CommonUnitDesc_Engine;
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (full specializations: these stand in front of the file's functions, as plain classes do; the names are the templates')
template <class P> class Node_v1522;
template <class P> class OnFirstUse_v1522;
template <> class Node_v1522<Point2> {
public:
    int m_00;
    Point2 m_04;
    Node_v1522()
    {
        Pair_0055cc10 p;
        m_00 = 0;
        m_04.x = p.a;
        m_04.y = p.b;
    }
};

typedef Node_v1522<Point2> Node_0055cc10;

template <> class OnFirstUse_v1522<Point2> {
public:
    // FUNCTION 0x0055cc10
    Node_0055cc10 *FUN_0055cc10()
    {
        if (m_34 == 0)
            m_34 = new Node_0055cc10;
        return m_34;
    }
    int m_00, m_04;
    Node_0055cc10 m_08;
    char m_14[0x20];
    Node_0055cc10 *m_34;
};
typedef OnFirstUse_v1522<Point2> CommonUnitDesc_Engine;
#endif
#else
class Node_0055cc10 {
public:
    int m_00;
    Point2 m_04;
    Node_0055cc10() { m_00 = 0; }
    Node_0055cc10(Pair_0055cc10 p)
    {
        m_04.x = p.a;
        m_00 = 0;
        m_04.y = p.b;
    }
};

class CommonUnitDesc_Engine {
public:
    // FUNCTION 0x0055cc10
    Node_0055cc10 *FUN_0055cc10()
    {
        if (m_34 == 0) {
            Pair_0055cc10 p;
            m_34 = new Node_0055cc10(p);
        }
        return m_34;
    }
    int m_00, m_04;
    Node_0055cc10 m_08;
    char m_14[0x20];
    Node_0055cc10 *m_34;
};

#endif

#endif
