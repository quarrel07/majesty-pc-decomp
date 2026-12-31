// CL_FLAGS: /O2 /GX /Ob2 /YX
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): a camera's move: where it stands and where it looks, each of
// them a fixed place, a thing of the map or a way along a curve.
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e88d0 __ftol
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x0054c690 ??0Point3@@QAE@ABUFix@@00@Z
// AT 0x00420420 ??0Point3@@QAE@ABU0@@Z
// AT 0x0042a960 ??GFix@@QBE?AU0@ABU0@@Z
// AT 0x004c86d0 ??0Vec3_00438ae0@@QAE@ABUPoint3@@@Z
// AT 0x004c8800 ??0Point3@@QAE@ABVVec3_00438ae0@@@Z
// AT 0x00438ae0 ??0Vec3_00438ae0@@QAE@ABV0@@Z
// AT 0x00540ce0 ?FUN_00540ce0@Table_00540ce0@@QAEPAVUnit@@H@Z
// AT v26 0x005bb4e0 ??0Track@@QAE@XZ
// AT v26 0x005bb570 ??1Track@@QAE@XZ
// AT v26 0x005bb5e0 ??0Class_v26_005bb5e0@@QAE@XZ
// AT v26 0x0061e260 ??1Class_v26_0061e1b0@@QAE@XZ
#include "common/version.h"
#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00635570 {
    float f();
    char pad0[0xc8];
    float m;
};

// FUNCTION v1522 0x00635570
float Small_v1522_00635570::f()
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00635580 {
    int f();
    char pad0[0xdc];
    unsigned m;
};

// FUNCTION v1522 0x00635580
int Small_v1522_00635580::f()
{
    return m >> 1 & 1;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00635590 {
    int f();
    char pad0[0xdc];
    unsigned m;
};

// FUNCTION v1522 0x00635590
int Small_v1522_00635590::f()
{
    return m & 1;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006355a0 {
    struct Item { unsigned char p[0x44]; unsigned char a : 6, b : 1; char q[3]; };
    bool f(int i);
    Item m[4];
};

// FUNCTION v1522 0x006355a0
bool Small_v1522_006355a0::f(int i)
{
    return m[i & 3].b;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006355c0 {
    struct Item { char p[0x44]; int m_44; };
    int *f(int i);
    Item m[3];
    char pad0[0x4];
    int m_dc;
};

// FUNCTION v1522 0x006355c0
int *Small_v1522_006355c0::f(int i)
{
    m[i & 3].m_44 |= 0x40;
    m_dc |= 0x40;
    return &m[i & 3].m_44;
}
#endif

#if VERSION >= V1_0_0_26
#include <iostream>
#include "common/angle.h"
#pragma hdrstop
#include <vector>

class Class_004c0630 {
public:
    int FUN_004c0630();
    int FUN_004c07a0(int n);
};

class Class_004c0d80 {
public:
    int FUN_004c0d80();
    int FUN_004c0e50(int *n);
};

struct Fix {
    Fix() {}
    Fix operator-(const Fix &o) const
    {
        Fix r;
        r.v = v - o.v;
        return r;
    }
    int v;
};

#if VERSION > 8
#define Vec3_00438ae0 Vec3        // one type of the program: one name in 2018 (src/engine/Directions.cpp, src/game/view/GSIsoGameView.cpp)
#endif
#if VERSION > 8
#endif
struct Point3 {
    Point3(const Fix &ax, const Fix &ay, const Fix &az);
    Point3(const Point3 &o);
#if VERSION > 8
    Point3(const struct Vec3_00438ae0 &v);
#else
    Point3(const class Vec3_00438ae0 &v);
#endif
    Point3 operator-(const Point3 &o) const { return Point3(x - o.x, y - o.y, z - o.z); }
    Fix x, y, z;
};

#if VERSION > 8
struct Vec3_00438ae0 {           // (a class, by the name in the object that holds the copy constructor)
#else
class Vec3_00438ae0 {           // (a class, by the name in the object that holds the copy constructor)
#endif
public:
    Vec3_00438ae0() {}
    Vec3_00438ae0(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    Vec3_00438ae0(const Vec3_00438ae0 &o) { x = o.x; y = o.y; z = o.z; }
    Vec3_00438ae0(const Point3 &p);
#if VERSION > 8
    Vec3_00438ae0 &operator=(const Vec3_00438ae0 &o);
#else
    Vec3_00438ae0 &operator=(const Vec3_00438ae0 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
#endif
    Vec3_00438ae0 operator-(const Vec3_00438ae0 &o) const { return Vec3_00438ae0(x - o.x, y - o.y, z - o.z); }
    float x, y, z;
};

class Unit {
public:
    Point3 FUN_0054bd50();
    char m_00[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
};

class Table_00540ce0 {
public:
    Unit *FUN_00540ce0(int id);
};

class Class_v26_0061e1b0 {      // a curve through points
public:
    ~Class_v26_0061e1b0();
    Vec3_00438ae0 FUN_v26_0061efc0(float part);
    Vec3_00438ae0 FUN_v26_0061f2b0(float part);
    char m_00[0xc8];
    float m_c8;                 // the time it takes, in seconds
};

class Class_v26_005bb810 {
public:
    char m_00[VERSION > 8 ? 0x94 : 0x84];
    Table_00540ce0 *m_84;
};

extern "C" unsigned int gG_006fa894;    // the game clock

// FUNCTION v26 0x005bb4c0 _$E1
Vec3_00438ae0 g_v26_006c5b10(0.0f, 0.0f, 0.0f);

struct Track {
    Track();
    ~Track();
#if VERSION <= 8
    void Start()
    {
        if (m_14) {
            float time = m_14->m_c8 * 1000.0f;
            m_28 = 1.0f / time;
            m_24 = (unsigned int)time;
        }
    }
#endif
    void FUN_v26_005bb590();
    Vec3_00438ae0 m_00;         // a fixed place
    Unit *m_0c;
    int m_10;                   // a thing's number
    Class_v26_0061e1b0 *m_14;
    Vec3_00438ae0 m_18;
    unsigned int m_24;
    float m_28;
    Vec3_00438ae0 m_2c;
    Vec3_00438ae0 m_38;
    unsigned int m_44;          // which one, what kind (4, 8, 16) and whether it moves (64)
};

class Class_v26_005bb5e0 {
public:
    Class_v26_005bb5e0();
    int FUN_v26_005bb5c0(int);
    int FUN_v26_005bb5d0(int);
    Class_v26_0061e1b0 *FUN_v26_005bb6b0(int i);
    bool FUN_v26_005bb6d0();
    void FUN_v26_005bb700(int i, int kind);
    void FUN_v26_005bb740(int i, Vec3_00438ae0 v);
    void FUN_v26_005bb790(int i, Class_v26_0061e1b0 *curve);
    void FUN_v26_005bb7d0(int i, Unit *unit);
    Vec3_00438ae0 FUN_v26_005bb810(Class_v26_005bb810 *game);
    void FUN_v26_005bb860();
    void FUN_v26_005bba90();
    int FUN_v26_005bbd00(Class_004c0630 *out);
    void FUN_v26_005bbd30();
    void FUN_v26_005bbdf0();
    int FUN_v26_005bbe80(Class_004c0d80 *in);

#if VERSION > 8      // the program has no copy of these: written out in their callers
#define USED(i) (bool)((m_dc >> ((i) - 1)) & 1)
#define From(i) m_00[i].m_2c
#define MOVES(i) (USED(i) && (m_00[i].m_44 & 0x40) != 0)
#define Go(i) { unsigned int *f = &m_00[i].m_44; *f |= 0x40; m_dc |= 0x40; }
#else
    bool Has(int i) { return (m_dc >> (i - 1)) & 1; }
    const Vec3_00438ae0 &From(int i) const { return m_00[i].m_2c; }
    bool Moves(int i) { return Has(i) && (m_00[i].m_44 & 0x40); }
    void Go(int i)
    {
        m_00[i].m_44 |= 0x40;
        m_dc |= 0x40;
    }
#endif
    void Stop(int i)
    {
#if VERSION > 8
        m_00[i & 3].m_44 &= ~0x40;
#else
        m_00[i].m_44 &= ~0x40;
#endif
        if (!FUN_v26_005bb6d0())
            m_dc &= ~0x40;
    }

    Track m_00[3];              // 1: where it looks, 2: where it stands
    unsigned int m_d8;          // since when
    unsigned int m_dc;          // which ones are in use, and whether any moves (64)
    Table_00540ce0 *m_e0;
};

// FUNCTION v26 0x005bb4e0
Track::Track()
{
    m_00 = g_v26_006c5b10;
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = g_v26_006c5b10;
    m_24 = 0;
    m_28 = 1.0f;
    m_2c = g_v26_006c5b10;
    m_38 = g_v26_006c5b10;
    m_44 = 0;
}

// FUNCTION v26 0x005bb570
Track::~Track()
{
    delete m_14;
}

// FUNCTION v26 0x005bb590
// FUNCTION v1522 0x00635600
void Track::FUN_v26_005bb590()
{
#if VERSION > 8
    if (m_14) {
        float time = m_14->m_c8 * 1000.0f;
        m_28 = 1.0f / time;
        m_24 = (unsigned int)time;
    }
#else
    Start();
#endif
}

// FUNCTION v26 0x005bb5c0
int Class_v26_005bb5e0::FUN_v26_005bb5c0(int)
{
    return 0;
}

// FUNCTION v26 0x005bb5d0
int Class_v26_005bb5e0::FUN_v26_005bb5d0(int)
{
    return 0;
}

// FUNCTION v26 0x005bb5e0
Class_v26_005bb5e0::Class_v26_005bb5e0()
{
    m_dc = 0;
    FUN_v26_005bbd30();
}

// FUNCTION v26 0x005bb6b0
Class_v26_0061e1b0 *Class_v26_005bb5e0::FUN_v26_005bb6b0(int i)
{
    return m_00[i & 3].m_14;
}

// FUNCTION v26 0x005bb6d0
bool Class_v26_005bb5e0::FUN_v26_005bb6d0()
{
#if VERSION > 8
    if (MOVES(2) || MOVES(1))
#else
    if ((Has(2) && (m_00[2].m_44 & 0x40)) || (Has(1) && (m_00[1].m_44 & 0x40)))
#endif
        return true;
    return false;
}

// FUNCTION v26 0x005bb700
void Class_v26_005bb5e0::FUN_v26_005bb700(int i, int kind)
{
    i &= 3;
    m_dc |= i;
    m_00[i].m_44 = (m_00[i].m_44 & ~0x1f) | (kind & 0x1c) | i;
}

// FUNCTION v26 0x005bb740
void Class_v26_005bb5e0::FUN_v26_005bb740(int i, Vec3_00438ae0 v)
{
    FUN_v26_005bb700(i, 4);
    m_00[i & 3].m_00 = v;
}

// FUNCTION v26 0x005bb790
void Class_v26_005bb5e0::FUN_v26_005bb790(int i, Class_v26_0061e1b0 *curve)
{
    FUN_v26_005bb700(i, 0x10);
    if (curve)
        m_00[i & 3].m_14 = curve;
}

// FUNCTION v26 0x005bb7d0
void Class_v26_005bb5e0::FUN_v26_005bb7d0(int i, Unit *unit)
{
    FUN_v26_005bb700(i, 8);
    m_00[i & 3].m_10 = unit->m_60;
}

// FUNCTION v26 0x005bb810
Vec3_00438ae0 Class_v26_005bb5e0::FUN_v26_005bb810(Class_v26_005bb810 *game)
{
    m_e0 = game->m_84;
    FUN_v26_005bb860();
    FUN_v26_005bba90();
    return m_00[2].m_2c;
}

// FUNCTION v26 0x005bb860
void Class_v26_005bb5e0::FUN_v26_005bb860()
{
#if VERSION > 8
    int i = 2;
    if (MOVES(i)) {
#else
    if (Moves(2)) {
#endif
        switch (m_00[2].m_44 & 0x1c) {
        case 0x10: {
            unsigned int since = gG_006fa894 - m_d8;
            if (since < m_00[2].m_24) {
                float part = since * m_00[2].m_28;
                m_00[2].m_18 = m_00[2].m_14->FUN_v26_0061efc0(part);
                m_00[1].m_38 = m_00[2].m_14->FUN_v26_0061f2b0(part);
            } else {
                Stop(2);
                m_00[2].m_38 = g_v26_006c5b10;
            }
            m_00[2].m_2c = m_00[2].m_18;
            break;
        }
        case 8:
            if (m_00[2].m_10) {
                m_00[2].m_0c = m_e0->FUN_00540ce0(m_00[2].m_10);
                if (m_00[2].m_0c)
                    {
                    Vec3_00438ae0 at(m_00[2].m_0c->FUN_0054bd50());
                    m_00[2].m_2c = at;
                }
                else
                    Stop(2);
            }
            break;
        case 4:
            m_00[2].m_2c = m_00[2].m_00;
            break;
        }
    }
}

#if VERSION > 8
// FUNCTION v26 0x005bbdf0
void Class_v26_005bb5e0::FUN_v26_005bbdf0()
{
    Stop(1);
    Stop(2);
}
#endif

// FUNCTION v26 0x005bba90
void Class_v26_005bb5e0::FUN_v26_005bba90()
{
#if VERSION > 8
    int i = 1;
    if (MOVES(i)) {
#else
    if (Moves(1)) {
#endif
        switch (m_00[1].m_44 & 0x1c) {
        case 0x10: {
            unsigned int since = gG_006fa894 - m_d8;
            if (since < m_00[1].m_24) {
                float part = since * m_00[1].m_28;
                m_00[1].m_18 = m_00[1].m_14->FUN_v26_0061f2b0(part);
            } else {
                Stop(1);
                m_00[1].m_38 = g_v26_006c5b10;
            }
            m_00[1].m_38 = m_00[1].m_18;
            break;
        }
        case 8:
            if (m_00[1].m_10) {
                m_00[1].m_0c = m_e0->FUN_00540ce0(m_00[1].m_10);
                if (m_00[1].m_0c) {
                    m_00[1].m_38 = m_00[1].m_0c->FUN_0054bd50() - From(1);
                } else
                    Stop(1);
            }
            break;
        case 4:
            m_00[1].m_38 = Vec3_00438ae0(m_00[1].m_00 - From(1));
            break;
        }
    }
}

// FUNCTION v26 0x005bbd00
int Class_v26_005bb5e0::FUN_v26_005bbd00(Class_004c0630 *out)
{
    if (out->FUN_004c07a0(1) == 0)
        return 0;
    return out->FUN_004c0630();
}

// FUNCTION v26 0x005bbd30
void Class_v26_005bb5e0::FUN_v26_005bbd30()
{
    m_d8 = gG_006fa894;
#if VERSION > 8
    if (USED(1) || USED(2)) {
#else
    if (Has(1) || Has(2)) {
#endif
#if VERSION > 8
        m_00[1].FUN_v26_005bb590();
        m_00[2].FUN_v26_005bb590();
#else
        m_00[1].Start();
        m_00[2].Start();
#endif
        Go(1);
        Go(2);
    }
}

#if VERSION <= 8
// FUNCTION v26 0x005bbdf0
void Class_v26_005bb5e0::FUN_v26_005bbdf0()
{
    Stop(1);
    Stop(2);
}
#endif

// FUNCTION v26 0x005bbe80
int Class_v26_005bb5e0::FUN_v26_005bbe80(Class_004c0d80 *in)
{
    int version;
    if (in->FUN_004c0e50(&version) == 0 && version == 1)
        return 0;
    return in->FUN_004c0d80();
}

#if VERSION > 8
inline Vec3_00438ae0 &Vec3_00438ae0::operator=(const Vec3_00438ae0 &o)     // behind the functions: what copies a place stands among the late ones
{
    x = o.x;
    y = o.y;
    z = o.z;
    return *this;
}
#endif
#endif
