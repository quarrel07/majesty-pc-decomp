// The places, tiles and numbers of src/game/app/ScriptOperations.cpp as the program of 2018 has them: their copies stand in the order of this
// text, in front of all others of the file. The names are ours.
#ifndef OBJ_0041DD40_V1522_H
#define OBJ_0041DD40_V1522_H
class GSUnit;
struct Fix;
struct Point3;
struct Vec3_00438ae0;
struct Real_004c88d0 {           // a float handed over by its bits
    float v;
};
#define FLOATFIX_ARG Real_004c88d0
inline int __cdecl FUN_004c88d0(Real_004c88d0 f);
inline int High_v1522(const int *p);

// (Point2 and Pair_423930 are one type in the program, by its one copy of each constructor. The other finished files call the copy constructor by the
// name Pair_423930 and the one from two numbers by the name Point2, so this file does too: a place is handed over as a Pair_423930.)
class RGSCell {                 // (the name the other finished files give the first setter of a place)
public:
    void FUN_005ad120(int n);
    int m_00;
};
struct Point2 {
    Point2();
    Point2(const Point2 &o);      // (never needed: no body)
    Point2(int x, int y);
    int Y() const { return m_04; }
    void SetY(int y);
    int m_00;
    int m_04;
};
struct Fix {                    // a 16.16 fixed point number
    Fix();
    Fix(const Fix &o);
    Fix(int n);
    Fix &operator=(const Fix &o);
    Fix &operator=(int n);
    void SetRaw(const int &n);
    int Int() const;
    int Raw() const;
    Fix operator/(const Fix &o) const;
    int v;
};
struct Point3 {                 // a place in the world
    Point3();
    const Fix &FUN_00421650() const;
    const Fix &FUN_00421660() const;
    void SetX(const Fix &n);
    void SetY(const Fix &n);
    void SetZ(const Fix &n);
    Point3(const Point3 &o);
    Fix &operator[](int i);
    Fix x, y, z;
};
struct Vec3_00548bc0 {
    int m_00;
    int m_04;
    int m_08;
};
// A map cell.
struct Cell_00421440 {
    int m_00;
    int m_04;
};
struct IntY_005515f0 {
    IntY_005515f0(const IntY_005515f0 &o) : m_00(o.m_00) {}
    int m_00;
};
// A spell a unit knows, and when it can be cast again.
class Class_0045e5a0 {          // (a number that names something; the name is that of the other finished files)
public:
    operator int() const;
    int m_00;
};
struct KnownSpell_0041fb70 {
    bool Ready(unsigned now) const { return m_08 <= now - m_04; }
    void Start(unsigned now, unsigned wait) { m_04 = now; m_08 = wait; }
    int m_00;
    unsigned m_04;
    unsigned m_08;
    bool m_v107_0c;     // whether the unit may cast it
};
struct UnitValue_00417670 {
    int m_00;
    GSUnit *m_04;
    GSUnit *Unit() const;
};
class HeightGrid {              // the heights of the map
public:
    Pair2 *Tile_v1522(Pair2 *to, const Real_004c88d0 *f) const;
    int Cell_v1522(int n) const;
    Point2 FUN_0054c210(const Point3 &p);
    bool FUN_00435900(const Point3 &p);
    Fix FUN_00435b10(int n);
    Point3 FUN_0042a820(const Point2 &c);
    Fix FUN_005515f0(Fix x, Fix y);
    struct Tile24_v1522 { int m_00[6]; };
    char m_00[0x40];
    int m_38;
    int m_3c;
    char m_v1522_48[0xc];
    Tile24_v1522 *m_54;
};
class MapInfo_00548bc0 {
public:
    Pair2 *FUN_00421600(Pair2 *out, Vec3_00548bc0 *in);
    char FUN_00552ec0(Pair2 *out, Pair2 *in, int owner, int a, int b);
    bool FUN_00435900(const Vec3_00548bc0 *v);
    int *FUN_005515f0(int *out, struct Fix x, IntY_005515f0 y);
    void FUN_00552020(Pair2 *p, int owner, int r);
    void FUN_00551f80(int a, int mask, int on);
    char m_00[0x40];
    int m_38;
    int m_3c;
    char m_40[8];
    int m_48;
    int m_4c;
};
class PathGrid {
public:
    bool FUN_0055b1a0(int x, int y) { return x >= 0 && y >= 0 && x < m_50 && y < m_54; }        // (whether the map has the tile)
    Point2 FUN_00437830(const Point2 &p);
    char m_00[0x50];
    int m_50;
    int m_54;
};
inline bool HeightGrid::FUN_00435900(const Point3 &p)
{
    Pair2 c;
    ((MapInfo_00548bc0 *)this)->FUN_00421600(&c, (Vec3_00548bc0 *)&p);
    if (c.m_00 >= 0 && c.m_00 < m_38 - 1 && c.m_04 >= 0 && c.m_04 < m_3c - 1)
        return 1;
    return 0;
}
inline Fix HeightGrid::FUN_00435b10(int n) { return Fix(n) / Fix(32); }
// FUNCTION v1522 0x0042d080
inline Point3 HeightGrid::FUN_0042a820(const Point2 &c)      // the place on the ground at a tile
{
    Point3 p;
    p.x = FUN_00435b10(c.m_00);
    p.y = FUN_00435b10(c.m_04);
    if (FUN_00435900(p))
        p.SetZ(FUN_005515f0(p.FUN_00421650(), p.FUN_00421660()));
    else
        p.SetZ(0);
    return p;
}
inline Pair2 *MapInfo_00548bc0::FUN_00421600(Pair2 *out, Vec3_00548bc0 *in)
{
    out->m_00 = High_v1522(&in->m_00);
    out->m_04 = High_v1522(&in->m_04);
    return out;
}
// FUNCTION v1522 0x0042c9b0
Pair2 *HeightGrid::Tile_v1522(Pair2 *to, const Real_004c88d0 *f) const
{
    to->m_00 = FUN_004c88d0(f[0]) >> 16;
    to->m_04 = FUN_004c88d0(f[1]) >> 16;
    return to;
}
// FUNCTION v1522 0x0042bc20
int HeightGrid::Cell_v1522(int n) const
{
    return n / 16;
}
void __cdecl FUN_00479dc0(CYText text, int player, char flag);
inline void Tell(const CYString &text, int player, int kind) { FUN_00479dc0(text, player, kind); }
#include "common/floatfix.h"
#include "common/fixsqrt.h"

// FUNCTION v1522 0x0042c9e0
inline Point2 HeightGrid::FUN_0054c210(const Point3 &p) { return Point2(p.x.Raw() >> 11, p.y.Raw() >> 11); }
// FUNCTION v1522 0x0042ca00
inline Point2 PathGrid::FUN_00437830(const Point2 &p) { return Point2(p.m_00 / 16, p.m_04 / 16); }
inline Point2::Point2() {}
inline Pair_423930::Pair_423930(const Pair_423930 &o) { m_00 = o.m_00; m_04 = o.m_04; }
inline Point2::Point2(int x, int y) { m_00 = x; m_04 = y; }
inline Class_0045e5a0::operator int() const { return m_00; }
inline void RGSCell::FUN_005ad120(int n) { m_00 = n; }
inline GSUnit *UnitValue_00417670::Unit() const { return m_04; }
inline void Point2::SetY(int y) { m_04 = y; }

int __stdcall FUN_004c8a99(int a, int b);
inline Fix::Fix() {}
inline Fix::Fix(const Fix &o) { *this = o; }
inline Fix::Fix(int n) { *this = n; }
inline Fix &Fix::operator=(const Fix &o) { v = o.v; return *this; }
inline Fix &Fix::operator=(int n) { v = n << 16; return *this; }
inline void Fix::SetRaw(const int &n) { v = n; }
inline int Fix::Int() const { return ((const short *)&v)[1]; }
inline int Fix::Raw() const { return v; }
inline Fix Fix::operator/(const Fix &o) const
{
    Fix r;
    r.v = FUN_004c8a99(v, o.v);
    return r;
}
inline int High_v1522(const int *p) { return ((const short *)p)[1]; }
inline Point3::Point3() {}
inline const Fix &Point3::FUN_00421650() const { return x; }
inline const Fix &Point3::FUN_00421660() const { return y; }
inline void Point3::SetX(const Fix &n) { x.v = n.v; }
inline void Point3::SetY(const Fix &n) { y.v = n.v; }
inline void Point3::SetZ(const Fix &n) { z.v = n.v; }
inline Point3::Point3(const Point3 &o) { x.v = o.x.v; y.v = o.y.v; z.v = o.z.v; }
inline Fix &Point3::operator[](int i) { return (&x)[i]; }
// The key of a thing a script names: by a number up to 255, or by what 005d0b50 makes of it.
unsigned FUN_v1522_005d0b50(GplType *v);
// A number read through a reference (FITTED: a counted value of its own, which leaves no instruction; by the map's finished name for these bytes).
typedef std::_Tmap_traits<unsigned long, long, IdLess_v1522, std::allocator<long>, false> IdTraits_v1522;
#define NUMBER(n) ((int)IdTraits_v1522::_Kfn((const IdTraits_v1522::value_type &)(const int &)(n)))
inline unsigned ItemKey(GplType *v)
{
    if (v->m_04 == 1) {
        unsigned n = NUMBER(v->v23());
        if (n <= 0xff)
            return n << 24 | 0x564e49;
    }
    return FUN_v1522_005d0b50(v);
}
#endif
