// The search for a free place near another (src/engine/PlaceSearch.cpp): its nodes and the pool they come from, which has an object
// of its own from 1.0.0.26 on (src/engine/PathNodeArrayPool.cpp).
#ifndef OBJ_V26_005A51D0_H
#define OBJ_V26_005A51D0_H
#include <vector>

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
#if VERSION > 8
    int m_1c[4];
#else
    std::vector<void *> m_1c;
#endif
};

// A point on the map.
#if VERSION > 8
#define Length2 LengthSq         // (the name another file has for the copy at 005d6070)
#endif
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
#if VERSION > 8
        r.x -= o.x;
        r.y -= o.y;
#else
        r -= o;
#endif
        return r;
    }
    bool operator==(const Point2 &o) const { return x == o.x && y == o.y; }
#if VERSION > 8 && PROGRAM_OF_9 == 2
    int operator!=(const Point2 &o) const;          // (src/engine/PlaceSearch.cpp)
#else
    bool operator!=(const Point2 &o) const { return x != o.x || y != o.y; }
#endif
#if VERSION <= 8
    Point2 &operator=(const Point2 &o)
    {
        x = o.x;
        y = o.y;
        return *this;
    }
#endif
#if VERSION > 8
    int Length2() const;
#else
    int Length2() const { return x * x + y * y; }
#endif
    // FUNCTION v26 0x005a4f90
    int FUN_0058b5b0() const
    {
        int dy = y;
        return x * x + dy * dy;
    }
};

// A node of the search: 28 bytes, taken from the pool.
struct Node_0058b070 {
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
#if VERSION > 8
    void *Take() { return FUN_0058f8a0(); }
    void Give(void *p) { FUN_0058fa60(p); }
#endif
};

#endif
