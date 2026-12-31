// What src/game/orders/OrderFollowClone.cpp of version 9 reads in the precompiled part: a place in fixed-point numbers, the order
// (engine/orderentry_v1522.h) and the picture of a unit's part. Their small functions are in line there; the object has the copies
// behind its own functions of the first round (004dee60 to 004def80). The names are ours.
#ifndef ORDERFOLLOWCLONE_V1522_H
#define ORDERFOLLOWCLONE_V1522_H
struct Fix {                    // a 16.16 fixed point number
    int Int() const { return v >> 16; }       // the whole part
    float ToFloat() const { return v * (1.0f / 65536.0f); }
    bool operator==(const Fix &o) const { return v == o.v; }
    int v;
};
struct Point3 {
    Point3(const Fix &a, const Fix &b, const Fix &c) { x.v = a.v; y.v = b.v; z.v = c.v; }
    Point3 &operator=(const Point3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    Fix x, y, z;
};
struct Vec3 {
    int operator==(const Vec3 &o) const
    {
#define F(v) (*(const Fix *)&v)
        return F(x) == F(o.x) && F(y) == F(o.y) && F(z) == F(o.z);
#undef F
    }
    __declspec(noinline) bool operator!=(const Vec3 &o) const { return !(char)(*this == o); }
    int x;
    int y;
    int z;
};
class Class_Actor;
#define ORDER_ENTRY_UNIT Class_Actor *
#include "engine/orderentry_v1522.h"

// The picture of a part of the unit.
struct Info_0058bfe0 {
    int Set() const { return m_08; }          // (004def60)
    int Id() const { return m_24; }           // (004def70)
    int Dir() const { return m_20; }          // (004def80)
    char m_00[8];
    int m_08;
    char m_0c[0x14];
    short m_20;
    char m_22[2];
    short m_24;
};
#endif
