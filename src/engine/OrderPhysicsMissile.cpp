// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): Order Physics Missile, the order of a thing thrown at a place.
// AT 0x005e5bcc ??6Class_005e5bcc@@QAEAAV0@PBD@Z
// AT 0x005e59f7 ??6Class_005e5bcc@@QAEAAV0@H@Z
// AT 0x005e60a9 ??6Class_005e5bcc@@QAEAAV0@K@Z
// AT 0x005e614d ??6Class_005e5bcc@@QAEAAV0@J@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004371d0 ??DFix@@QBE?AU0@ABU0@@Z
// AT 0x00421630 ??KFix@@QBE?AU0@ABU0@@Z
// AT 0x0042a960 ??GFix@@QBE?AU0@ABU0@@Z
// AT 0x0042a940 ??HFix@@QBE?AU0@ABU0@@Z
// AT 0x00421620 ??0Fix@@QAE@ABU0@@Z
// AT 0x00420420 ??0Point3@@QAE@ABU0@@Z
// AT 0x0054c690 ??0Point3@@QAE@ABUFix@@00@Z
// AT 0x00438900 ??0Point3@@QAE@XZ
// AT 0x004c8a80 ?FUN_004c8a80@@YGHHH@Z
// AT 0x004c8a99 ?FUN_004c8a99@@YGHHH@Z
// AT 0x004c88d0 ?FUN_004c88d0@@YAHM@Z
// AT 0x004c89c0 _FUN_004c89c0
#if VERSION <= 8      // (of the program of 2018 the copy of src/game/app/ScriptOperations.cpp stands)
// INLINE v1512 0x005e0930 ?FUN_004c89c0@@YAHIH@Z
#endif
// AT 0x004c8ad0 ?FUN_004c8ad0@@YA?AUFix@@ABVRWCString@@@Z
// AT v1512 0x004f6bf0 ?FUN_004c8ad0@@YA?AUFix@@ABVCYString@@@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x006485bc ?g_006485bc@@3PAHA
// AT 0x006489bc ?g_006489bc@@3PAHA
// AT v26 0x005b6de0 ?Load@OrderPhysics@@UAEXPAVClass_004c0d80@@@Z
// AT v26 0x005b6e30 ?Save@OrderPhysics@@UAEXPAVClass_004c0d80@@@Z
// AT v26 0x005b6e70 ?Dump@OrderPhysics@@UAEXPAVClass_005e5bcc@@@Z
// AT v26 0x005b6fa0 ?Save4@OrderPhysics@@UAEXPAVClass_0057c720@@@Z
// AT v26 0x005b7000 ?Print@OrderPhysics@@UAEXPAVClass_005e5bcc@@@Z
// AT v26 0x005b6d80 ??0OrderPhysics@@QAE@XZ
// AT v26 0x005b6dd0 ??1OrderPhysics@@UAE@XZ
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream>
#include "common/angle.h"
#include "rw/cstring.h"
#if VERSION > 7
#include "cglib/CYString.h"
#endif
#if VERSION > 7
#pragma hdrstop
#endif
#if VERSION > 8      // (the names other objects have for the same functions)
#define Float ToFloat
#define Raw ViewFixRaw
#define Sin FixCos
#define Cos FixSin
#define Sq Square
#define Place Point2
#endif
#include "engine/OrderPhysicsMissile.h"

class Class_004c0d80 {          // an archive
public:
    int FUN_004c0d80();
    int FUN_004c0630();
    int FUN_004c0e50(int *v);
    int FUN_004c0e00(int *v);
    int FUN_v26_004cdd00(int *v);
    int FUN_004c07a0(int v);
    int FUN_004c0750(int v);
    int FUN_v26_004cd470(int v);
};

class Class_0057c720 {          // the other kind of archive
public:
#if VERSION > 7
    void FUN_v1512_00512ca0(int v);
    void FUN_v1512_00513250(const void *p);
#endif
    int FUN_0057c870();
    void FUN_0057c740(void *p);
    void FUN_0057c820(void *p);
    void FUN_0057c7f0(void *p);
    void FUN_0057c7b0(void *p);
};

#if VERSION > 8
#include "common/textstream.h"
#else
class Class_005e5bcc {          // a text stream
public:
    Class_005e5bcc &FUN_005e5bcc(const char *s);
    Class_005e5bcc &FUN_005e59f7(int n);
    Class_005e5bcc &FUN_005e60a9(int n);
    Class_005e5bcc &operator<<(const char *s);
    Class_005e5bcc &operator<<(int n);
    Class_005e5bcc &operator<<(long n);
    Class_005e5bcc &operator<<(unsigned long n);
};
#endif

class Class_Unit;
class OrderStack;

class OrderEntry {
public:
    OrderEntry();
    virtual ~OrderEntry();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(Class_Unit *u, OrderStack *stack, int state);

    void FUN_005548e0(Class_004c0d80 *ar);
    void FUN_00554910(Class_004c0d80 *ar);
    void FUN_00554950(Class_005e5bcc *os);
    void FUN_00554970(Class_0057c720 *ar);
    void FUN_005549b0(Class_005e5bcc *os);
    int FUN_0058cfd0();

    char m_04[0xc];
    int m_10;
    char m_14[0x18];
    int m_2c;
    int m_30;
};

extern "C" void FUN_004bb4c0(Class_005e5bcc *os, const char *fmt, ...);

inline Fix Radians(const Fix &degrees) { Fix r; r.v = FUN_004c8a80(degrees.v, 0x3243f); r.v = FUN_004c8a99(r.v, 180 << 16); return r; }
inline Fix Tan(const Fix &angle) { return Sin(angle) / Cos(angle); }
inline Fix Sq(const Fix &a) { Fix r; r = a * a; return r; }
inline Fix Cells(int v) { return Fix(v) / Fix(32); }

struct Place {
    Place() {}
    Place(const Place &o) { x = o.x; y = o.y; }
    int x, y;
};

struct Point3 {
    Point3() {}
    Point3(const Fix &ax, const Fix &ay, const Fix &az) { x = ax; y = ay; z = az; }
#if VERSION > 8
    Point3(const Point3 &o) { x.v = o.x.v; y.v = o.y.v; z.v = o.z.v; }
#else
    Point3(const Point3 &o) : x(o.x), y(o.y), z(o.z) {}
#endif
    Point3 operator-(const Point3 &o) const { return Point3(x - o.x, y - o.y, z - o.z); }
    const Fix &FUN_00421650() const;
    const Fix &FUN_00421660() const;
    bool FUN_v26_004d4710(Class_004c0d80 *ar);
    bool FUN_v26_004d4750(Class_004c0d80 *s);
    Fix x, y, z;
};

struct Cell_00421600;
struct Vec3_00548bc0;
class MapInfo_00548bc0 {        // (the names of src/game/view/GameviewController.cpp, which has the function)
public:
    Cell_00421600 *FUN_00421600(Cell_00421600 *out, Vec3_00548bc0 *in);
};
class HeightGrid : public MapInfo_00548bc0 {    // the heights of the map
public:
    bool FUN_00435900(const Point3 &p)
    {
        Place c;
        FUN_00421600((Cell_00421600 *)&c, (Vec3_00548bc0 *)&p);
        return c.x >= 0 && c.x < m_38 - 1 && c.y >= 0 && c.y < m_3c - 1;
    }
    char m_00[0x38];
    int m_38;
    int m_3c;
    Fix FUN_005515f0(Fix x, Fix y);
#if VERSION > 8
    Point3 PlaceOf(const Place &c);
#else
    Point3 PlaceOf(const Place &c)
    {
        Point3 p;
        p.x = Cells(c.x);
        p.y = Cells(c.y);
        if (FUN_00435900(p))
            p.z = FUN_005515f0(p.FUN_00421650(), p.FUN_00421660());
        else
            p.z = 0;
        return p;
    }
#endif
};

class World {
public:
    char m_00[VERSION > 8 ? 0x88 : 0x80];
    HeightGrid *m_80;
    Class_Unit *FUN_00540ce0(int id);
    Class_Unit *Unit(int id) { return FUN_00540ce0(id); }
};

struct Frame {
    char m_00[0x24];
    short m_24;
};
class Picture {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06();
    virtual Frame *FrameOf(int a, int b);
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d();
    virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    virtual int Frames(int a);
    virtual void SetFrame(int a, int frame);
    virtual void Show(int a, int b);
};

// A unit; the slots used here are named, the others are not identified yet.
class Class_Unit {
public:
    int Id() const { return m_60; }
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d();
    virtual void v4e(); virtual void v4f(); virtual void v50(); virtual void v51(); virtual void v52();
    virtual void HitPlace(void *a, Point3 *p);
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual void v60(); virtual void v61();
    virtual OrderEntry *NewOrder(int type);
    virtual void PushOrder(int slot, OrderEntry *o);
    char m_04[VERSION > 8 ? 0x24 : 0x14];
    Picture *m_18;
    char m_1c[0x44];
    int m_60;
    char m_64[0x1c];
    void *m_80;
    World *m_84;
    Point3 FUN_0054bd50();
    Place FUN_0054bf40();
    void FUN_0054c2f0(Point3 *p);
};

class OrderStack {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void Finish(OrderEntry *o);
};

class OrderPhysics : public OrderEntry {
public:
    OrderPhysics();
    virtual ~OrderPhysics();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(Class_Unit *u, OrderStack *stack, int state) = 0;
    virtual void Move();
    void FUN_v26_005b6de0(Class_004c0d80 *s);
    void FUN_v26_0059a090(Point3 p);
    void FUN_v26_0059a0b0(Point3 p);
    void FUN_v26_0059a0d0(Point3 p);

    Point3 m_34;
    Point3 m_40;
    Point3 m_4c;
};

class OrderPhysicsMissile : public OrderPhysics {
public:
    OrderPhysicsMissile();
    virtual ~OrderPhysicsMissile();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(Class_Unit *u, OrderStack *stack, int state);
    void FUN_v26_0059a0f0(Point3 p);
#if VERSION > 8
    void SetFlags(int flags);
    void SetTarget(int id);
    int Target();
#endif

    int m_58;
    Point3 m_5c;
    int m_68;
    int m_6c;
};

// The orders' callbacks by number; it also makes the orders themselves (src/engine/OrderInitAction.cpp).
class GE_OrderProcessor {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual bool FUN_v26_0059b820(Class_Unit *u, Class_Unit *actor, Point3 dst, int d, int flags);
    virtual void v13(); virtual void v14();
    virtual bool FUN_v26_0059a250(Class_Unit *u, Class_Unit *actor, Class_Unit *target, int d, int flags);
    virtual bool FUN_v26_0059a110(Class_Unit *u, Class_Unit *actor, Place at, int d, int flags);
    virtual bool FUN_v26_00599c80(Class_Unit *u, Class_Unit *actor, Point3 dst, int d, int flags);
};

#if VERSION <= 8     // (the program of 2018 has it in another file: 005de970)
// FUNCTION v26 0x005998d0
int OrderEntry::FUN_0058cfd0()
{
    int old = m_30;
    m_30 = 0;
    return old;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x0060eb90
void OrderPhysicsMissile::SetFlags(int flags) { m_58 = flags; }

// FUNCTION v1522 0x0060eba0
void OrderPhysicsMissile::SetTarget(int id) { m_68 = id; }

// FUNCTION v1522 0x0060ebb0
int OrderPhysicsMissile::Target() { return m_68; }
#endif
#if VERSION <= 8
// FUNCTION v26 0x005998e0
OrderPhysicsMissile::OrderPhysicsMissile()
{
    m_58 = 0;
    m_5c = Point3(0, 0, 0);
    m_68 = 0;
    m_6c = 0;
}
#endif

#if VERSION > 8
inline Fix FixCot(const Fix &a);

// FUNCTION v26 0x005998e0
OrderPhysicsMissile::OrderPhysicsMissile()
{
    if (0) FixCot(0);      // (FITTED: for the order of the functions)
    m_58 = 0;
    m_5c = Point3(0, 0, 0);
    m_68 = 0;
    m_6c = 0;
}
#endif

// FUNCTION v26 0x00599930
OrderPhysicsMissile::~OrderPhysicsMissile()
{
}

// FUNCTION v26 0x00599940
void OrderPhysicsMissile::Load(Class_004c0d80 *s)
{
    int version;
    s->FUN_004c0e50(&version);
    OrderPhysics::Load(s);
    s->FUN_v26_004cdd00(&m_58);
    m_5c.FUN_v26_004d4750(s);
    s->FUN_004c0e00(&m_68);
    s->FUN_004c0e00(&m_6c);
    s->FUN_004c0d80();
}

// FUNCTION v26 0x005999a0
void OrderPhysicsMissile::Save(Class_004c0d80 *ar)
{
    ar->FUN_004c07a0(1);
    OrderPhysics::Save(ar);
    ar->FUN_v26_004cd470(m_58);
    m_5c.FUN_v26_004d4710(ar);
    ar->FUN_004c0750(m_68);
    ar->FUN_004c0750(m_6c);
    ar->FUN_004c0630();
}

#if VERSION <= 8
// FUNCTION v26 0x005999f0
void OrderPhysicsMissile::Dump(Class_005e5bcc *os)
{
    OrderPhysics::Dump(os);
    *os << "Order Physics Missile:\n";
    *os << "_info: " << (unsigned long)m_58 << "\n";
    *os << "_dst: (" << (int)m_5c.x.Int() << "," << (int)m_5c.y.Int() << ","
        << (int)m_5c.z.Int() << ")\n";
    *os << "_actorID: " << (unsigned long)m_68 << "\n";
    *os << "_targetID: " << (unsigned long)m_6c << "\n";
}
#endif

// FUNCTION v26 0x00599ae0
void OrderPhysicsMissile::Save4(Class_0057c720 *s)
{
#if VERSION > 7       // a checksum of the order, values by value
    s->FUN_v1512_00512ca0(1);
    OrderPhysics::Save4(s);
    s->FUN_v1512_00512ca0(m_58);
    s->FUN_v1512_00513250(&m_5c);
    s->FUN_v1512_00512ca0(m_68);
    s->FUN_v1512_00512ca0(m_6c);
#else
    int version;
    if (!s->FUN_0057c870())
        version = 1;
    s->FUN_0057c740(&version);
    OrderPhysics::Save4(s);
    s->FUN_0057c7f0(&m_58);
    s->FUN_0057c820(&m_5c);
    s->FUN_0057c7b0(&m_68);
    s->FUN_0057c7b0(&m_6c);
#endif
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0060ed10 {
    Small_v1522_0060ed10(const CYString &s);
    int m;
};

// FUNCTION v1522 0x0060ed10
Small_v1522_0060ed10::Small_v1522_0060ed10(const CYString &s)
{
    m = *(int *)&FUN_004c8ad0(s);
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0060ed30 {
    bool f(const Small_v1522_0060ed30 &o) const;
    int m;
};

// FUNCTION v1522 0x0060ed30
bool Small_v1522_0060ed30::f(const Small_v1522_0060ed30 &o) const
{
    return m >= o.m;
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x00599b40
void OrderPhysicsMissile::Print(Class_005e5bcc *os)
{
    OrderPhysics::Print(os);
    FUN_004bb4c0(os, "\r\nOrder Physics Missile");
    FUN_004bb4c0(os, "\r\n _info: %d", m_58);
    FUN_004bb4c0(os, "\r\n _dst: (%f,%f,%f)", m_5c.x.Float(), m_5c.y.Float(), m_5c.z.Float());
    FUN_004bb4c0(os, "\r\n _actorID: %d", m_68);
    FUN_004bb4c0(os, "\r\n _targetID: %d", m_6c);
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x00599bd0
bool OrderPhysicsMissile::Update(Class_Unit *u, OrderStack *stack, int state)
{
    if (state == 0) {
        Move();
        u->FUN_0054c2f0(&m_34);
        Picture *p = u->m_18;
        p->Show(1, 0);
        int frame = p->FrameOf(0, 0)->m_24 + 1;
        if (frame >= p->Frames(0))
            frame = 0;
        p->SetFrame(0, frame);
        if (m_58 & 1) {
            if (m_40.z.v <= 0 && m_34.z.v <= m_5c.z.v)
                stack->Finish(this);
        } else {
            if (m_40.z.v >= 0 && m_34.z.v >= m_5c.z.v)
                stack->Finish(this);
        }
    }
    return true;
}
#endif

// The angle a missile is thrown at, and what pulls it down.
static int g_v26_00678f90 =
#include "v26_00678f90.h"
;
static int g_v26_00678f94 =
#include "v26_00678f94.h"
;

#if VERSION <= 8
// FUNCTION v26 0x00599c80
bool GE_OrderProcessor::FUN_v26_00599c80(Class_Unit *u, Class_Unit *actor, Point3 dst, int d, int flags)
{
    Point3 way = dst - u->FUN_0054bd50();
    Fix dist; dist = Sqrt(Sq(way.x) + Sq(way.y));
    Fix height = way.z;
#if VERSION > 8
    Fix v_1;
    { Fix r; r.v = FUN_004c8a80((Fix((float)g_v26_00678f94)).v, 0x3243f); r.v = FUN_004c8a99(r.v, 180 << 16); v_1 = r; }
    Fix tan = Sin(v_1) / Cos(v_1);
#else
    Fix tan = Tan(Radians(Fix((float)g_v26_00678f94)));
#endif
    Fix most; most = FUN_004c8ad0("0.9");
    if (dist.v != 0 && height / dist < most * tan) {
        OrderPhysicsMissile *o = (OrderPhysicsMissile *)u->NewOrder(0xf);
        o->m_10 = 0xf;
        o->m_2c = 0x100f;
        o->FUN_v26_0059a0f0(dst);
        o->m_68 = actor->Id();
        o->FUN_v26_0059a090(u->FUN_0054bd50());
        Fix cot; cot = Fix(1) / tan;
#if VERSION > 8
        Fix g(g_v26_00678f90);
        g = -(g / Fix(32));
#else
        Fix g = -Cells(g_v26_00678f90);
#endif
#if VERSION > 8
        Point3 vel;
        vel.z = Sqrt(g * Sq(dist) / (Fix(2) * (Sq(cot) * height - cot * dist)));
        Fix flat = cot * vel.z;
#else
        Fix speed = Sqrt(g * Sq(dist) / (Fix(2) * (Sq(cot) * height - cot * dist)));
        Point3 vel;
        vel.z = speed;
        Fix flat = cot * speed;
#endif
        vel.x = way.x * flat / dist;
        vel.y = way.y * flat / dist;
        o->FUN_v26_0059a0b0(vel);
        Point3 acc;
        acc.x.v = 0;
        acc.y.v = 0;
        acc.z = g;
        o->FUN_v26_0059a0d0(acc);
        Fix end = vel.z + acc.z * (dist / flat);
        if (end.v < 0)
            flags |= 1;
        o->m_58 = flags;
        u->PushOrder(0, o);
        return true;
    }
    return false;
}
#endif

// FUNCTION v26 0x0059a090
void OrderPhysics::FUN_v26_0059a090(Point3 p)
{
#if VERSION > 8
    // Three plain numbers: their stores have no order among them.
    struct Numbers { int x, y, z; } *to = (Numbers *)&m_34;
    to->x = p.x.v;
    to->y = p.y.v;
    to->z = p.z.v;
#else
    m_34 = p;
#endif
}

// FUNCTION v26 0x0059a0b0
void OrderPhysics::FUN_v26_0059a0b0(Point3 p)
{
#if VERSION > 8
    struct Numbers { int x, y, z; } *to = (Numbers *)&m_40;
    to->x = p.x.v;
    to->y = p.y.v;
    to->z = p.z.v;
#else
    m_40 = p;
#endif
}

// FUNCTION v26 0x0059a0d0
void OrderPhysics::FUN_v26_0059a0d0(Point3 p)
{
#if VERSION > 8
    struct Numbers { int x, y, z; } *to = (Numbers *)&m_4c;
    to->x = p.x.v;
    to->y = p.y.v;
    to->z = p.z.v;
#else
    m_4c = p;
#endif
}

// FUNCTION v26 0x0059a0f0
void OrderPhysicsMissile::FUN_v26_0059a0f0(Point3 p)
{
#if VERSION > 8
    struct Numbers { int x, y, z; } *to = (Numbers *)&m_5c;
    to->x = p.x.v;
    to->y = p.y.v;
    to->z = p.z.v;
#else
    m_5c = p;
#endif
}

#if VERSION <= 8
#if VERSION > 7
#define SIN_AND_COS_HERE
#include "engine/OrderPhysicsMissile.h"
#endif
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059a110
bool GE_OrderProcessor::FUN_v26_0059a110(Class_Unit *u, Class_Unit *actor, Place at, int d, int flags)
{
#if VERSION > 8
    World *w = u->m_84;
    Point3 dst;
    {
        const Point3 &p = w->m_80->PlaceOf(at);     // (each number taken over by itself: LIKELY a function in line)
        dst.x = p.x;
        dst.y = p.y;
        dst.z = p.z;
    }
#else
    Point3 dst = u->m_84->m_80->PlaceOf(at);
#endif
    if (!FUN_v26_00599c80(u, actor, dst, d, flags))
        FUN_v26_0059b820(u, actor, dst, d, 0);
    return true;
}
#endif

#if VERSION > 8
// FUNCTION v26 0x00599b40
void OrderPhysicsMissile::Print(Class_005e5bcc *os)
{
    if (0) FixCos(0);      // (FITTED: for the order of the functions)
    OrderPhysics::Print(os);
    FUN_004bb4c0(os, "\r\nOrder Physics Missile");
    FUN_004bb4c0(os, "\r\n _info: %d", m_58);
    FUN_004bb4c0(os, "\r\n _dst: (%f,%f,%f)", m_5c.x.Float(), m_5c.y.Float(), m_5c.z.Float());
    FUN_004bb4c0(os, "\r\n _actorID: %d", m_68);
    FUN_004bb4c0(os, "\r\n _targetID: %d", m_6c);
}
#endif

#if VERSION > 8
// FUNCTION v26 0x00599bd0
bool OrderPhysicsMissile::Update(Class_Unit *u, OrderStack *stack, int state)
{
    if (0) FixCot(0);      // (FITTED: for the order of the functions)
    if (state == 0) {
        Move();
        u->FUN_0054c2f0(&m_34);
        Picture *p = u->m_18;
        p->Show(1, 0);
        int frame = p->FrameOf(0, 0)->m_24 + 1;
        if (frame >= p->Frames(0))
            frame = 0;
        p->SetFrame(0, frame);
        if (m_58 & 1) {
            if (m_40.z.v <= 0 && m_34.z.v <= m_5c.z.v)
                stack->Finish(this);
        } else {
            if (m_40.z.v >= 0 && m_34.z.v >= m_5c.z.v)
                stack->Finish(this);
        }
    }
    return true;
}
#endif

#if VERSION > 8
// FUNCTION v26 0x00599c80
bool GE_OrderProcessor::FUN_v26_00599c80(Class_Unit *u, Class_Unit *actor, Point3 dst, int d, int flags)
{
    Point3 way = dst - u->FUN_0054bd50();
    Fix dist; dist = Sqrt(Sq(way.x) + Sq(way.y));
    Fix height = way.z;
    Fix v_1;
    { Fix r; r.v = FUN_004c8a80((Fix((float)g_v26_00678f94)).v, 0x3243f); r.v = FUN_004c8a99(r.v, 180 << 16); v_1 = r; }
    Fix tan = FixCot(v_1);
    Fix most; most = FUN_004c8ad0("0.9");
    if (dist.v != 0 && height / dist < most * tan) {
        OrderPhysicsMissile *o = (OrderPhysicsMissile *)u->NewOrder(0xf);
        o->m_10 = 0xf;
        o->m_2c = 0x100f;
        o->FUN_v26_0059a0f0(dst);
        o->m_68 = actor->m_60;
        o->FUN_v26_0059a090(u->FUN_0054bd50());
        Fix cot; cot = Fix(1) / tan;
        Fix g(g_v26_00678f90);
        g = -(g / Fix(32));
        Point3 vel;
        vel.z = Sqrt(g * Sq(dist) / (Fix(2) * (Sq(cot) * height - cot * dist)));
        Fix flat = cot * vel.z;
        vel.x = way.x * flat / dist;
        vel.y = way.y * flat / dist;
        o->FUN_v26_0059a0b0(vel);
        Point3 acc;
        acc.x.v = 0;
        acc.y.v = 0;
        acc.z = g;
        o->FUN_v26_0059a0d0(acc);
        Fix end = vel.z + acc.z * (dist / flat);
        if (end.v < 0)
            flags |= 1;
        o->m_58 = flags;
        u->PushOrder(0, o);
        return true;
    }
    return false;
}
#endif

#if VERSION > 8
// FUNCTION v26 0x0059a110
bool GE_OrderProcessor::FUN_v26_0059a110(Class_Unit *u, Class_Unit *actor, Place at, int d, int flags)
{
    if (0) FixCot(0);      // (FITTED: for the order of the functions)
    World *w = u->m_84;
    Point3 dst;
    {
        const Point3 &p = w->m_80->PlaceOf(at);     // (each number taken over by itself: LIKELY a function in line)
        dst.x = p.x;
        dst.y = p.y;
        dst.z = p.z;
    }
    if (!FUN_v26_00599c80(u, actor, dst, d, flags))
        FUN_v26_0059b820(u, actor, dst, d, 0);
    return true;
}
#endif

// FUNCTION v26 0x0059a250
bool GE_OrderProcessor::FUN_v26_0059a250(Class_Unit *u, Class_Unit *actor, Class_Unit *target, int d, int flags)
{
#if VERSION > 8
    if (0) FixCos(0);      // (FITTED: for the order of the functions)
#endif
    Point3 dst;
#if VERSION > 8
    int place = (int)u->m_80;
    target->HitPlace((void *)place, &dst);
#else
    target->HitPlace(u->m_80, &dst);
#endif
    if (!FUN_v26_00599c80(u, actor, dst, d, flags))
        FUN_v26_0059b820(u, actor, dst, d, 0);
    return true;
}

extern void (__cdecl *g_v26_0067913c)(Class_Unit *u, Class_Unit *actor, int c, Place p);

// FUNCTION v26 0x0059a2d0
int FUN_v26_0059a2d0(World *w, Class_Unit *u, int c, OrderPhysicsMissile *o, int state)
{
#if VERSION > 8
    if (0) FixCos(0);      // (FITTED: for the order of the functions)
#endif
    if (state == 2) {
#if VERSION > 8
        int id_1 = o->m_68;
        Class_Unit *actor = (w->FUN_00540ce0(id_1));
#else
        Class_Unit *actor = w->Unit(o->m_68);
#endif
        Place at = u->FUN_0054bf40();
        g_v26_0067913c(u, actor, 0, at);
    }
    return 0;
}

#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0060efc0 {
    Small_v1522_0060efc0(const CYString &s);
    int m;
};

// FUNCTION v1522 0x0060efc0
Small_v1522_0060efc0::Small_v1522_0060efc0(const CYString &s)
{
    if (0) FixCos(0);      // (FITTED: for the order of the functions)
    m = *(int *)&FUN_004c8ad0(s);
}
#endif

#if VERSION > 8
// (Camera.cpp)
inline Fix FixCot(const Fix &a) { return FixCos(a) / FixSin(a); }
#endif

#if VERSION > 8
#define SIN_AND_COS_HERE
#include "engine/OrderPhysicsMissile.h"
#endif

#if VERSION > 8
// FUNCTION v26 0x005999f0
void OrderPhysicsMissile::Dump(Class_005e5bcc *os)
{
    OrderPhysics::Dump(os);
    *os << "Order Physics Missile:\n";
    *os << "_info: " << (unsigned long)m_58 << "\n";
    *os << "_dst: (" << (int)m_5c.x.Int() << "," << (int)m_5c.y.Int() << ","
        << (int)m_5c.z.Int() << ")\n";
    *os << "_actorID: " << (unsigned long)m_68 << "\n";
    *os << "_targetID: " << (unsigned long)m_6c << "\n";
}
#endif

// AT v1522 0x007d83fc _g_v26_00678f94
// AT v1522 0x007d83f8 _g_v26_00678f90

