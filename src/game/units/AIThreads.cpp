// CL_FLAGS: /O2 /GX /Ob2 /GR
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX+
// Object obj027 of the link (config/1.0.0.4/sources.tsv).
#if VERSION > 7
#include "rw/collstr.h"  // FITTED: the order of the initializers
#endif
#include "common/version.h"

#include "common/angle.h"

// A game setting looked up by name; gives an int.
class Class_005c7d40 {
public:
    int FUN_005c7d70();
    int m_00;
    int m_04;
};

class Pseudo_LowPriorityThread {
public:
    virtual void V0();
    virtual void V1();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
};

class Thread_NeedHeroes : public Pseudo_LowPriorityThread {
public:
    virtual void V0();
    virtual void V1();
    Class_005c7d40 m_18;
};

class Thread_LowTreasury : public Pseudo_LowPriorityThread {
public:
    virtual void V0();
    virtual void V1();
    Class_005c7d40 m_18;
    Class_005c7d40 m_20;
};

class Thread_ElvesAvailable : public Pseudo_LowPriorityThread {
public:
    virtual void V0();
    virtual void V1();
    Class_005c7d40 m_18;
};

class Thread_DwarvesAvailable : public Pseudo_LowPriorityThread {
public:
    virtual void V0();
    virtual void V1();
    Class_005c7d40 m_18;
};


#if VERSION <= 8
// FUNCTION 0x0042a5c0
void Pseudo_LowPriorityThread::V0()
{
}

// FUNCTION 0x0042a5d0
void Pseudo_LowPriorityThread::V1()
{
}

// FUNCTION 0x0042a5e0
void Thread_NeedHeroes::V0()
{
    m_08 = m_18.FUN_005c7d70();
}

// FUNCTION 0x0042a5f0
void Thread_LowTreasury::V0()
{
    m_08 = m_18.FUN_005c7d70();
    m_0c = m_20.FUN_005c7d70();
}

// FUNCTION 0x0042a610
void Thread_ElvesAvailable::V0()
{
    m_08 = m_18.FUN_005c7d70();
}

// FUNCTION 0x0042a620
void Thread_DwarvesAvailable::V0()
{
    m_08 = m_18.FUN_005c7d70();
}
#endif

// AT 0x00421620 ??0Fix@@QAE@ABU0@@Z
// AT 0x00421630 ??KFix@@QBE?AU0@ABU0@@Z
// AT 0x00420420 ??0Point3@@QAE@ABU0@@Z

int __stdcall FUN_004c8a99(int a, int b);

#if VERSION > 8
// A rectangle moved, by the name it has in the other files.
struct Rect_00555740 {
    int l, t, r, b;
};
// FUNCTION v1522 0x00446e60
inline void Offset_00555890(Rect_00555740 *box, int x, int y)
{
    box->l += x;
    box->r += x;
    box->t += y;
    box->b += y;
}
#endif

// A fixed point number.
struct Fix {
    Fix() {}
    Fix(int n) : m_00(n << 16) {}
    Fix(const Fix &o) : m_00(o.m_00) {}
    Fix &operator=(const Fix &o) { m_00 = o.m_00; return *this; }
    Fix operator+(const Fix &o) const;
    Fix operator-(const Fix &o) const;
    Fix operator/(const Fix &o) const
    {
        Fix r;
        r.m_00 = FUN_004c8a99(m_00, o.m_00);
        return r;
    }
    int Int() const { return m_00 >> 16; }
    int m_00;
};

struct Point2 {
    Point2() {}
    Point2(int a, int b) : x(a), y(b) {}
    Point2(const Point2 &o) : x(o.x), y(o.y) {}
    int x, y;
};

struct Rect4 {
    void Offset(const Point2 &p)
    {
        l += p.x;
        r += p.x;
        t += p.y;
        b += p.y;
    }
    int l, t, r, b;
};

// A place in the world: x, y and the ground height there.
struct Point3 {
    Point3() {}
    Point3(const Point3 &o) : x(o.x), y(o.y), z(o.z) {}
    const Fix &FUN_00421650() const;
    const Fix &FUN_00421660() const;
    Point2 Cell() const { return Point2(x.Int(), y.Int()); }
    Fix x, y, z;
};

// The heights of the map.
class HeightGrid {
public:
    char m_pad[VERSION > 8 ? 0x40 : 0x38];
    int m_38;
    int m_3c;
    int Width() { return m_38; }
    int Height() { return m_3c; }
    Fix FUN_00435b10(int v)
    {
        return Fix(v) / Fix(32);
    }
    Fix FUN_005515f0(Fix x, Fix y);
    Point3 FUN_0042a820(const Point2 &pt);
    void FUN_00552020(const Point2 &at, int player, int amount);
};

#if VERSION > 8
// What a picture's bit is asked by: the copy that is linked is the first of them (0043b730).
struct Sprite_0055d050 {
    bool Flag2() { return (m_3c >> 2 & 1) != 0; }
    int m_pad[0x3c / 4];
    unsigned m_3c;
};
#endif
class Sprite_0042a9a0 {
public:
    Rect4 *FUN_0042a9a0();
#if VERSION > 8
    void FUN_0055d050();
    int m_00;
    Rect4 m_04;
    char m_pad[0x28];
    unsigned m_3c;
#endif
};

struct Type_0042a630 {
    char m_pad[4];
    int m_04;
#if VERSION > 8
    int m_08;           // the kind: 2 and 3 are buildings
    char m_pad2[8];
#else
    char m_pad2[0xc];
#endif
    Sprite_0042a9a0 *m_14;
};

#if VERSION >= V1_0_0_26
class World_0042a630;
// A player as far as the ground's marks need it.
class Player_0042a630 {
public:
    virtual void V0();
    virtual int V1(World_0042a630 *w);
};
#endif

class World_0042a630 {
public:
#if VERSION >= V1_0_0_26
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual Player_0042a630 *V6(int player);
    char m_pad[VERSION > 8 ? 0x84 : 0x7c];
#else
    char m_pad[0x80];
#endif
    HeightGrid *m_80;
};

class GplUnit {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void V4(); virtual void V5(); virtual void V6(); virtual int V7();
    virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30();
    virtual char V31(int a);
    virtual char V32();
    int FUN_00541860(int code, int b);
    Point2 FUN_0054bf40();
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    unsigned m_64;
    char m_pad2[8];
    int m_70;
    char m_pad3[0xc];
    Type_0042a630 *m_80;
#if VERSION >= V1_0_0_26
    bool FUN_00542340();
#endif
#if VERSION > 8
    bool IsBuilding() { return m_80->m_08 == 3 || m_80->m_08 == 2; }
#endif
    HeightGrid *Grid() { return m_84->m_80; }
    World_0042a630 *m_84;
};

#if VERSION > 8
// How strongly a building counts at the place it stands on, and the middle of that place.
// FUNCTION v1522 0x00446ec0
static void Spread_0042a630(GplUnit *u, Point3 &mid, int &amount)
{
    if (0) Offset_00555890(0, 0, 0);        // FITTED: it asks for the copy
    World_0042a630 *w = u->m_84;
    Sprite_0042a9a0 *s = u->m_80->m_14;
    if (!((Sprite_0055d050 *)s)->Flag2())
        s->FUN_0055d050();
    Rect4 *src = &s->m_04;
    Rect4 box = *src;
    Point2 at = u->FUN_0054bf40();
    box.l += at.x;
    box.r += at.x;
    box.t += at.y;
    box.b += at.y;
    Point3 a = w->m_80->FUN_0042a820(Point2(box.l, box.t));
    Point3 b(w->m_80->FUN_0042a820(Point2(box.r, box.b)));
    mid.x = (b.x + a.x) / Fix(2);
    mid.y = (b.y + a.y) / Fix(2);
    mid.z = 0;
    int n;
    if (u->V31(0) || u->V32())
        n = u->FUN_00541860(0x3555041, 0) / 32;
    else
        n = 0;
    amount = (b.x - a.x + b.y - a.y).Int() / 4 + n;
}

// FUNCTION 0x0042a630
void FUN_0042a630(GplUnit *u)
{
    if (!(~(u->m_64 >> 1) & 1) || u->FUN_00542340() || !(u->m_80->m_08 == 3 || u->m_80->m_08 == 2))
        return;
    Point3 mid;
    int amount;
    Spread_0042a630(u, mid, amount);
    if (amount != 0) {
        Point2 at = Point2(mid.x.Int(), mid.y.Int());
        World_0042a630 *w = u->m_84;
        // The players that see what this unit sees: a bit each.
        Player_0042a630 *p = w->V6(u->V7());
        int mask = p ? p->V1(w) : 1 << u->V7();
        u->m_84->m_80->FUN_00552020(at, mask, amount);
    }
}
#else
// How strongly a building counts at the place it stands on, and the middle of that place.
inline int Spread_0042a630(GplUnit *u, Point3 &mid)
{
    int kind = u->m_80->m_04 & 0xff00;
    if (kind != 0x5600 && kind != 0x4200)
        return 0;
    World_0042a630 *w = u->m_84;
    Rect4 *src = u->m_80->m_14->FUN_0042a9a0();
    Rect4 box = *src;
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    Point2 at = u->FUN_0054bf40();
    box.Offset(at);
#else
    box.Offset(u->FUN_0054bf40());
#endif
    Point3 a = w->m_80->FUN_0042a820(Point2(box.l, box.t));
    Point3 b(w->m_80->FUN_0042a820(Point2(box.r, box.b)));
    mid.x = (a.x + b.x) / Fix(2);
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    mid.y = (b.y + a.y) / Fix(2);
#else
    mid.y = (a.y + b.y) / Fix(2);
#endif
    int n;
    if (u->V31(0) || u->V32())
        n = u->FUN_00541860(0x3555041, 0) / 32;
    else
        n = 0;
    return (b.x - a.x + b.y - a.y).Int() / 4 + n;
}

// FUNCTION 0x0042a630
void FUN_0042a630(GplUnit *u)
{
#if VERSION >= V1_0_0_26
    if (!(~(u->m_64 >> (VERSION > 8)) & (VERSION > 8 ? 1 : 2)) || u->FUN_00542340())
#else
    if (!(~(u->m_64 >> (VERSION > 8)) & (VERSION > 8 ? 1 : 2)))
#endif
        return;
    Point3 mid;
    int amount = Spread_0042a630(u, mid);
    if (amount != 0)
#if VERSION >= V1_0_0_26
    {
        Point2 at = mid.Cell();
        World_0042a630 *w = u->m_84;
        // The players that see what this unit sees: a bit each.
        Player_0042a630 *p = w->V6(u->V7());
        int mask = p ? p->V1(w) : 1 << u->V7();
        u->m_84->m_80->FUN_00552020(at, mask, amount);
    }
#else
        u->Grid()->FUN_00552020(mid.Cell(), u->m_70, amount);
#endif
}
#endif



#if VERSION > 8       // (the program has no copies of the two)
#define Width() m_38
#define Height() m_3c
#endif
#if VERSION <= 8      // (of the program of 2018 the copy of src/game/app/ScriptOperations.cpp stands)
// FUNCTION 0x0042a820
#endif
inline Point3 HeightGrid::FUN_0042a820(const Point2 &pt)
{
    Point3 p;
    p.x = FUN_00435b10(pt.x);
    p.y = FUN_00435b10(pt.y);
#if VERSION > 8
    int x = ((const short *)&p.x.m_00)[1];
    int y = ((const short *)&p.y.m_00)[1];
#else
    int x = p.x.Int();
    int y = p.y.Int();
#endif
    if (x >= 0 && x < Width() - 1 && y >= 0 && y < Height() - 1)
#if VERSION > 8
        p.z = FUN_005515f0(p.x, p.y);
#else
        p.z = FUN_005515f0(p.FUN_00421650(), p.FUN_00421660());
#endif
    else
        p.z = 0;
    return p;
}

#include <iostream>


// FUNCTION 0x0042a940
inline Fix Fix::operator+(const Fix &o) const
{
    Fix r;
    r.m_00 = o.m_00 + m_00;
    return r;
}

// FUNCTION 0x0042a960
inline Fix Fix::operator-(const Fix &o) const
{
    Fix r;
    r.m_00 = m_00 - o.m_00;
    return r;
}
