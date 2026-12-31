// The classes of src/engine/UnitPlace.cpp.
#ifndef OBJ_0054C630_H
#define OBJ_0054C630_H
#if VERSION > 8
#define Lift OnGround       // (src/engine/GE_LevelUnits.cpp, 358, has the function by this name)
#line 3
#endif
#include "common/version.h"

#if VERSION > 8 && PROGRAM_OF_9 == 2
int __stdcall FUN_004c8a99(int a, int b);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
// The pair of numbers, the number and the place, in the order of the program's copies (as in the game's first object, 1.5.2.24 0042aeb0..0042b010).
struct Point2;
struct Point3;
struct Fix;
// The map's ground: its size in cells and the height of each place.
struct HeightGrid {
    int Cell_v1522(int v) const { return v / 16; }
    void FUN_00552020(int *pt, unsigned mask, int r);
    Point2 FUN_0054c210(const Point3 &p);
    bool FUN_00435900(const Point3 &p);     // (behind the unit's OnGround(), in the order of the program)
    Fix FUN_00435b10(int n);
    Fix FUN_005515f0(Fix x, Fix y);
    Point3 FUN_0042a820(const Point2 &c);
    char m_00[0x38];
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
};
struct Point2 {
    int x, y;
    Point2() {}
    Point2(int a, int b) { x = a; y = b; }
    Point2(const Point2 &o) { x = o.x; y = o.y; }
    int LengthSq() const { return x * x + y * y; }
    Point2 operator-(const Point2 &o) const { return Point2(x - o.x, y - o.y); }
    void SetX(int v) { x = v; }
    void SetY(int v) { y = v; }
};
// A fixed-point number, 16 bits after the point.
struct Fix {
    Fix() {}
    Fix(int n) { v = n << 16; }
    Fix(const Fix &o);              // (behind the functions, as in src/rgs/RGSFractalSettings.cpp: who copies a number stands behind who does not)
    Fix &operator=(const Fix &o);
    Fix operator+(const Fix &o) const { Fix r; r.v = v + o.v; return Fix(r); }
    bool operator>(const Fix &o) const { return v > o.v; }
    Fix operator/(const Fix &o) const { Fix r; r.v = FUN_004c8a99(v, o.v); return Fix(r); }
    int Int() const;
    int v;
};
#else
// A fixed-point number, 16 bits after the point.
struct Fix {
    Fix() {}
    Fix(int n) { v = n << 16; }
    Fix(const Fix &o) : v(o.v) {}
    Fix &operator=(const Fix &o) { v = o.v; return *this; }
    Fix operator+(const Fix &o) const { Fix r; r.v = v + o.v; return r; }
    bool operator>(const Fix &o) const { return v > o.v; }
    Fix operator/(const Fix &o) const;
    int v;
};
#endif
struct Point3 {
    Fix x, y, z;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline     // (FITTED: the editor has no place for a copy)
#endif
    Point3() {}
    void Set(int a, int b, int c) { x.v = a; y.v = b; z.v = c; }
    void SetF(const Fix &a, const Fix &b, int c) { x = a; y = b; z.v = c; }
    Point3(const Point3 &o){ x.v = o.x.v; y.v = o.y.v; z.v = o.z.v; }
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Fix &Z() { return z; }
    void SetX(const Fix &a) { x.v = a.v; }
    void SetY(const Fix &a) { y.v = a.v; }
    void SetZ(const Fix &a) { z.v = a.v; }
#endif
    Point3(const Fix &a, const Fix &b, const Fix &c) { x.v = a.v; y.v = b.v; z.v = c.v; }
    const Fix &FUN_00421650() const;
    const Fix &FUN_00421660() const;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Point3 operator+(const Point3 &o) const { return Point3(x + o.x, y + o.y, z + o.z); }
#else
#if VERSION > 8
    Point3 operator+(const Point3 &o) const;
#else
    Point3 operator+(const Point3 &o) const { return Point3(x + o.x, y + o.y, z + o.z); }
#endif
#endif
    Point3 &operator=(const Point3 &o) { x.v = o.x.v; y.v = o.y.v; z.v = o.z.v; return *this; }
};

struct FPoint3_004c86d0 {
    float x, y, z;
    FPoint3_004c86d0(const Point3 *p);
};
#if VERSION > 7
#include "common/floatfix.h"
#else
int __cdecl FUN_004c88d0(float f);
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
struct Point2 {
    int x, y;
    Point2() {}
    Point2(int a, int b) { x = a; y = b; }
    Point2(const Point2 &o) { x = o.x; y = o.y; }
#if VERSION > 8
    int LengthSq() const { return x * x + y * y; }
    Point2 operator-(const Point2 &o) const { return Point2(x - o.x, y - o.y); }
#endif
};
#endif

struct Class_0041e5e0 : public Point2 {
    Class_0041e5e0(const Point2 &o);
};

// The cell a place lies in.
inline Point2 CellOf(const Point3 &p)
{
    int x = p.x.v;
    int y = p.y.v;
    return Point2(x >> 11, y >> 11);
}

inline int Max(int a, int b) { return a > b ? a : b; }
inline const int &Max2(const int &a, const int &b) { return a > b ? a : b; }
class GenUnit;

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// The map's ground: its size in cells and the height of each place.
struct HeightGrid {
#if VERSION >= V1_0_0_26
    void FUN_00552020(int *pt, unsigned mask, int r);
#else
    void FUN_00552020(int *pt, int v);
#endif
    Point2 FUN_0054c210(const Point3 &p);
    Point2 *FUN_0054c210(Point2 *out, const Point3 &p);
    void FUN_00421600(Point2 &out, const Point3 &p);
    Fix FUN_00435b10(int n) { return Fix(n) / Fix(32); }
    bool FUN_00435900(const Point3 &p)
    {
        Point2 c;
        FUN_00421600(c, p);
        return c.x >= 0 && c.x < m_38 - 1 && c.y >= 0 && c.y < m_3c - 1;
    }
    Fix FUN_005515f0(Fix x, Fix y);
    Point3 FUN_0042a820(const Point2 &c)
    {
        Point3 p;
        p.x = FUN_00435b10(c.x);
        p.y = FUN_00435b10(c.y);
        if (FUN_00435900(p))
            p.z = FUN_005515f0(p.FUN_00421650(), p.FUN_00421660());
        else
            p.z = 0;
        return p;
    }
    char m_00[0x38];
    int m_38;
    int m_3c;
};
#endif

struct Rect_0054c4e0 {
    int l, t, r, b;
};
struct Sprite_0055d050 {
    bool Flag(int n) const { return (m_3c >> n) & 1; }
    void FUN_0055d050();
    char m_pad[0x14];
    int m_14, m_18, m_1c, m_20;
    char m_pad2[0x18];
    unsigned m_3c;
};
struct Class_Owner_80 {
    char m_pad[8];
    int m_08;
    char m_pad2[8];
    Sprite_0055d050 *m_14;
};
struct Heights_0054c060 {
    char m_00[0x30];
    Fix m_30;
    Fix m_34;
};
struct Desc_0054c060 {
    char m_00[0x14];
    Heights_0054c060 *m_14;
};
class PathGrid {
public:
    void FUN_0055b460(Point2 p, GenUnit *u);
    void FUN_0055b6c0(Point2 p, GenUnit *u);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Point2 FUN_00437830(const Point2 &p);
#else
    Point2 FUN_00437830(const Point2 &p)
    {
        return Point2(p.x / 16, p.y / 16);
    }
#endif
};
class Observer_Owner30 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6(GenUnit *u);
};
struct Class_Owner_84 {
    GenUnit *FUN_00540ce0(int a);
    char m_pad[0x30];
    Observer_Owner30 *m_30;
    char m_pad2[VERSION > 8 ? 0x54 : 0x4c];
    HeightGrid *m_80;
    int m_84;
    PathGrid *m_88;
};

#if VERSION > 8
#define Entry_0054c480 Item_0054d8d0            // (the names of HeroSpellsController.cpp, whose copies of the helpers come first)
#define Group_0054c480 Class_0054c790
struct Entry_0054c480 {
    GenUnit *m_00;
    unsigned m_04;
};
class Group_0054c480 {
public:
    int m_00;
    int m_04;
    std::vector<Entry_0054c480> m_08;
};
struct Handle_0054d8a0 {
    std::vector<Group_0054c480 *> *m_00;
    std::vector<Group_0054c480 *>::iterator FUN_0054d8a0(int a);
};
#else
struct Entry_0054c480 {
    GenUnit *m_00;
    unsigned m_04;
};
struct Group_0054c480 {
    char m_pad[0xc];
    Entry_0054c480 *m_0c;
    Entry_0054c480 *m_10;
};
struct Node_0054d8a0 {
    char m_pad[8];
    Group_0054c480 **m_08;
};
struct Handle_0054d8a0 {
    Node_0054d8a0 *m_00;
    Group_0054c480 **FUN_0054d8a0(int a);
};
#endif

typedef void (__cdecl *UnitHook)(GenUnit *u);
void __cdecl FUN_0054bc50(GenUnit *u);
extern "C" UnitHook g_0064ecc4 =
#include "0064ecc4.h"
;

// The unit class (vtable 0x615188); only the members these functions use.
class GenUnit {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
#if VERSION >= V1_0_0_26
    virtual int V7();
#else
    virtual int V7(int a);
#endif
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38(Point2 *p);
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual bool V46();
    virtual void V47();
    virtual void V48(int a);
    Point3 FUN_0054bd50();
    Point3 *FUN_0054bd50(Point3 *out);
    Point2 FUN_0054c6d0();
    Point2 FUN_0054bf40();
    void FUN_0054bf70(Point2 *out);
    Point2 Tile(const Point3 &p) { Point2 r; r.x = p.x.v >> 11; r.y = p.y.v >> 11; return r; }
    void FUN_0054bce0();
    void FUN_0054be50(Point3 *out);
    int FUN_0054c4e0(Point2 *a, GenUnit *o, Point2 *b);
    void FUN_0054bfa0(const Point3 *p);

    void FUN_0054c060(const Point2 *cell);
    // A flying unit stays above its own lowest height.
#if VERSION > 8 && PROGRAM_OF_9 != 2
    __declspec(dllimport) __forceinline        // (FITTED: no copy of its own; GE_LevelUnits.cpp has the program's, as GSUnit's)
#endif
    void Lift(Point3 &pos)
    {
        if (m_78 == 4) {
            Desc_0054c060 *o = m_44;
            Fix low, n;
            low = o->m_14->m_30;
            n = pos.z + o->m_14->m_34;
            if (n > low)
                pos.z = n;
            else
                pos.z = low;
        }
    }
    void FUN_0054c350(const Point2 *cell);
    void FUN_0054c230(const Point3 *p);
    void FUN_0054c260(const Point3 *p);
    void FUN_0054c2c0(const Point3 *p);
    void FUN_0054c2f0(const Point3 *p);
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
#if VERSION > 8
    char m_v1522_14[0x10];
#endif
    int m_14;
    int m_18;
    unsigned m_1c;
    char m_pad_20[0x24];
    struct Desc_0054c060 *m_44;
    Point3 m_48;
    int m_54;
    int m_58;
    char m_pad_5c[8];
    unsigned m_64;
    char m_pad_68[0xc];
    int m_74;
    int m_78;
    char m_pad_7c[4];
    struct Class_Owner_80 *m_80;
    Class_Owner_84 *m_84;
    char m_pad_88[0xc];
    Handle_0054d8a0 m_94;
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
inline bool HeightGrid::FUN_00435900(const Point3 &p)
{       // (the editor's coordinates are the cells' own numbers, LIKELY; its fields stand 8 bytes later)
    int x = p.x.Int();
    int y = p.y.Int();
    if (x >= 0 && x < m_40 - 1 && y >= 0 && y < m_44 - 1)
        return true;
    return false;
}

inline Fix HeightGrid::FUN_00435b10(int n)
{
    return Fix(n) / Fix(32);
}

inline Point3 HeightGrid::FUN_0042a820(const Point2 &c)
{
    Point3 p;
    p.x = FUN_00435b10(c.x);
    p.y = FUN_00435b10(c.y);
    if (FUN_00435900(p))
        p.z = FUN_005515f0(p.x, p.y);
    else
        p.z = 0;
    return p;
}
#endif

#endif
