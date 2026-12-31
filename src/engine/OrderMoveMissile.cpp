// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): Order Move Missile (in 1.0.0.4 in src/engine/OrderMove.cpp) and what starts it.
// AT 0x005e5bcc ??6Class_005e5bcc@@QAEAAV0@PBD@Z
// AT 0x005e59f7 ??6Class_005e5bcc@@QAEAAV0@H@Z
// AT 0x005e60a9 ??6Class_005e5bcc@@QAEAAV0@K@Z
// AT 0x005e614d ??6Class_005e5bcc@@QAEAAV0@J@Z
// AT 0x00421630 ??KFix@@QBE?AU0@ABU0@@Z
// AT 0x00421620 ??0Fix@@QAE@ABU0@@Z
// AT 0x00420420 ??0Point3@@QAE@ABU0@@Z
// AT 0x004c8a80 ?FUN_004c8a80@@YGHHH@Z
// AT 0x004c8a99 ?FUN_004c8a99@@YGHHH@Z
// AT v26 0x00570040 ??0OrderMove@@QAE@XZ
// AT v26 0x005700d0 ??1OrderMove@@UAE@XZ
// AT v26 0x00570130 ?Load@OrderMove@@UAEXPAVClass_004c0d80@@@Z
// AT v26 0x005701c0 ?Save@OrderMove@@UAEXPAVClass_004c0d80@@@Z
// AT v26 0x00570220 ?Dump@OrderMove@@UAEXPAVClass_005e5bcc@@@Z
// AT v26 0x00570350 ?Save4@OrderMove@@UAEXPAVClass_0057c720@@@Z
// AT v26 0x00570400 ?Print@OrderMove@@UAEXPAVClass_005e5bcc@@@Z
#include "common/version.h"

#if VERSION > 8
#endif

#if VERSION > 8
#endif
#if VERSION >= V1_0_0_26
#include <iostream>
#include "common/angle.h"
#include "engine/OrderMoveMissile.h"

class Class_Unit;

class Class_005e592c {          // the sink behind an archive: writes and reads a block of bytes
public:
    void FUN_005e592c(void *buf, int n);
    void FUN_005e59b4(void *buf, int n);
};

class Class_004c0d80 {          // an archive; its first member is the sink
public:
    char v26_00[0x38];
    Class_005e592c *m_00;
    // one class here for the writer and the reader
    int FUN_004c0750(int v);
    int FUN_004c07a0(unsigned long v);
    int FUN_004c0890(struct Fix v);
    int FUN_v26_004cd470(unsigned int v);
    int FUN_004c0e00(int *p);
    int FUN_004c0e50(unsigned long *p);
    int FUN_004c0ef0(int *p);
    int FUN_v26_004cdd00(unsigned int *p);
    int FUN_004c0d80();
    int FUN_004c0630();
    Class_005e592c *Sink() { return m_00; }
};

class Class_0057c720 {          // the other kind of archive
public:
#if VERSION > 7
    void FUN_v1512_00512ca0(int v);
    void FUN_v1512_00513250(const void *p);
#endif
    int FUN_0057c870();
    void FUN_0057c740(int *p);
    void FUN_0057c720(int *p);
    void FUN_0057c7b0(unsigned long *p);
    void FUN_0057c7f0(unsigned long *p);
    void FUN_0057c810(int *p);
    void FUN_0057c820(void *p);
};

#if VERSION > 8
#include "common/textstream.h"
#else
class Class_005e5bcc {          // a text stream
public:
    Class_005e5bcc &FUN_005e5bcc(const char *s);
    Class_005e5bcc &FUN_005e59f7(int n);
    Class_005e5bcc &FUN_005e614d(unsigned int n);
    Class_005e5bcc &FUN_005e60a9(unsigned long n);
    Class_005e5bcc &operator<<(const char *s);
    Class_005e5bcc &operator<<(int n);
    Class_005e5bcc &operator<<(long n);
    Class_005e5bcc &operator<<(unsigned long n);
};
#endif

void __cdecl FUN_004d2d00(char *p);
class Class_0054e9d0 {          // plain struct of 0x38 bytes zeroed by its constructor
public:
    Class_0054e9d0();
    ~Class_0054e9d0() { if (text_ != 0) FUN_004d2d00(text_); }
    void FUN_v26_005673e0(class Class_004c0d80 *ar);
    int FUN_v26_00567430(class Class_004c0d80 *ar);
    char *text_;                    // its own copy (4d2d10, 4d2ce0); 0x10 bytes in all
    unsigned long unk_04;
    unsigned long m_00;
    unsigned long m_04;
};
extern "C" void FUN_004bb4c0(Class_005e5bcc *os, const char *fmt, ...);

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
        if (c.x >= 0 && c.x < m_38 - 1 && c.y >= 0 && c.y < m_3c - 1)
            return true;
        return false;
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

class UnitObj;
class UnitOwner;
class OrderEntry {
public:
    virtual ~OrderEntry();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(UnitObj *u, UnitOwner *b, int c);
    void FUN_v26_0059f760(int id);

    char m_04[0xc];
    int m_10;
    int m_14;
    char m_18[0x14];
    int m_2c;
    int m_30;
#if VERSION > 8
    unsigned int Wait_v1522() const { return m_14; }      // (GS_Order_Earthquake.cpp)
#endif
};

class OrderMove : public OrderEntry {
public:
    OrderMove();
    virtual ~OrderMove();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(UnitObj *u, UnitOwner *b, int c);
    virtual void Retarget(Class_Unit *u);
    virtual void FUN_00559330(Class_Unit *u, Point3 p);
    void SetEnd(int k) { m_54 = k; }
#if VERSION > 8
    void FUN_v26_00570d50(Point3 p) { m_3c = p; }
    void FUN_v26_00570d70(Fix f) { m_48 = f; }
#else
    void FUN_v26_00570d50(Point3 p);
    void FUN_v26_00570d70(Fix f);
    int FUN_v26_00571080();
#endif

    int m_34;
    int m_38;
    Point3 m_3c;
    Fix m_48;
    char m_4c[8];
    int m_54;
    int m_58;
};

#if VERSION > 8
class World;
#endif
class OrderMoveMissile : public OrderMove {
public:
    OrderMoveMissile();
#if VERSION <= 8
    virtual ~OrderMoveMissile();
#endif
#if VERSION <= 8
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
#endif
    virtual void Dump(Class_005e5bcc *os);
#if VERSION <= 8
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
#endif
    virtual void Retarget(Class_Unit *u);
#if VERSION <= 8
    void FUN_v26_0059b800(Point3 p);
#endif

#if VERSION <= 8
    void SetFrom(int id) { m_5c = id; }
#endif
    int m_5c;
    Point3 m_60;
#if VERSION > 8
    void SetFrom(int id) { m_5c = id; }
    // FUNCTION v1522 0x0060d570
    void SetTarget(int id) { m_38 = id; }
    void SetEnd(int k) { m_54 = k; }
    // FUNCTION v1522 0x0060d590
    int From() { return m_5c; }
    // FUNCTION v1522 0x0060d5a0
    int Target() { return m_38; }

    // FUNCTION v26 0x0059b3e0
    virtual ~OrderMoveMissile()
    {
    }

    // FUNCTION v26 0x0059b3f0
    virtual void Load(Class_004c0d80 *s)
    {
        unsigned long version;
        s->FUN_004c0e50(&version);
        OrderMove::Load(s);
        s->FUN_004c0e00(&m_5c);
        if ((int)version >= 2)
            m_60.FUN_v26_004d4750(s);
        s->FUN_004c0d80();
    }

    // FUNCTION v26 0x0059b440
    virtual void Save(Class_004c0d80 *ar)
    {
        ar->FUN_004c07a0(2);
        OrderMove::Save(ar);
        ar->FUN_004c0750(m_5c);
        m_60.FUN_v26_004d4710(ar);
        ar->FUN_004c0630();
    }

    // FUNCTION v26 0x0059b4d0
    virtual void Save4(Class_0057c720 *s)
    {
        s->FUN_v1512_00512ca0(2);
        OrderMove::Save4(s);
        s->FUN_v1512_00512ca0(m_5c);
        s->FUN_v1512_00513250(&m_60);
    }

    // FUNCTION v26 0x0059b530
    virtual void Print(Class_005e5bcc *os)
    {
        OrderMove::Print(os);
        FUN_004bb4c0(os, "\r\nOrder Move Missile");
        FUN_004bb4c0(os, "\r\n _actorID: %d", m_5c);
    }

    // FUNCTION v26 0x0059b650
    friend int FUN_v26_0059b650(World *w, Class_Unit *u, int c, OrderEntry *o, int state)
    {
        return 0;
    }

    // FUNCTION v26 0x0059b800
    void FUN_v26_0059b800(Point3 p)
    {
        m_60 = p;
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

// What an action starts: a call of a script or a callback.
class Call {
public:
    bool FUN_v26_00567860(Class_Unit *u, Class_Unit *target, Place p);
};
struct Kind {
    char m_00[VERSION > 8 ? 0x90 : 0x74];
    Call m_74;
};
struct KindRef {
    char m_00[0x14];
    Kind *m_14;
};

// A unit; the slots used here are named, the others are not identified yet.
class Class_Unit {
public:
    int Id() const { return m_60; }
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c();
    virtual void Remove();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual int v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d();
    virtual void v4e(); virtual void v4f(); virtual void v50(); virtual void v51();
    virtual Point3 HitOffset(KindRef *by);
    virtual void v53(); virtual void v54(); virtual void v55();
    virtual int StepTime();
    virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c();
    virtual void v5d(); virtual void v5e(); virtual void v5f(); virtual void v60(); virtual void v61();
    virtual OrderEntry *NewOrder(int type);
    virtual void PushOrder(int slot, OrderEntry *o);
    char m_04[VERSION > 8 ? 0x6c : 0x5c];
    int m_60;
    char m_64[0x1c];
    KindRef *m_80;
    World *m_84;
    Point3 FUN_0054bd50();
    Place FUN_0054bf40();
};
extern "C" char FUN_0054b870(Class_Unit *u, int a, int b, int c, int d, int e);
Fix FUN_00559f40(Class_Unit *u, int time, int flags);

// The orders' callbacks by number; it also makes the orders themselves (src/engine/OrderInitAction.cpp).
class GE_OrderProcessor {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10();
    virtual bool FUN_v26_0059b8d0(Class_Unit *u, Class_Unit *actor, Place at, int d, int flags);
    virtual bool FUN_v26_0059b820(Class_Unit *u, Class_Unit *actor, Point3 dst, int d, int flags);
    virtual bool FUN_v26_0059b6d0(Class_Unit *actor, Class_Unit *u, Class_Unit *target, int d, int flags);
};

typedef void (__cdecl *ArriveFunc)(Class_Unit *u, Class_Unit *actor, Class_Unit *target, Place p);

#if VERSION <= 8
// FUNCTION v26 0x0059b3a0
OrderMoveMissile::OrderMoveMissile()
{
    m_5c = 0;
    m_60.x.v = 0;
    m_60.y.v = 0;
    m_60.z.v = 0;
}
#endif

#if VERSION > 8
#endif

#if VERSION > 8
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059b3e0
OrderMoveMissile::~OrderMoveMissile()
{
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059b3f0
void OrderMoveMissile::Load(Class_004c0d80 *s)
{
    unsigned long version;
    s->FUN_004c0e50(&version);
    OrderMove::Load(s);
    s->FUN_004c0e00(&m_5c);
    if ((int)version >= 2)
        m_60.FUN_v26_004d4750(s);
    s->FUN_004c0d80();
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059b440
void OrderMoveMissile::Save(Class_004c0d80 *ar)
{
    ar->FUN_004c07a0(2);
    OrderMove::Save(ar);
    ar->FUN_004c0750(m_5c);
    m_60.FUN_v26_004d4710(ar);
    ar->FUN_004c0630();
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059b480
void OrderMoveMissile::Dump(Class_005e5bcc *os)
{
    OrderMove::Dump(os);
    *os << "Order Move Missile:\n";
    *os << "_actorID: " << (unsigned long)m_5c << "\n";
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059b4d0
void OrderMoveMissile::Save4(Class_0057c720 *s)
{
#if VERSION > 7       // a checksum of the order, values by value
    s->FUN_v1512_00512ca0(2);
    OrderMove::Save4(s);
    s->FUN_v1512_00512ca0(m_5c);
    s->FUN_v1512_00513250(&m_60);
#else
    int version;
    if (!s->FUN_0057c870())
        version = 2;
    s->FUN_0057c740(&version);
    OrderMove::Save4(s);
    s->FUN_0057c7b0((unsigned long *)&m_5c);
    if (version >= 2)
        s->FUN_0057c820(&m_60);
#endif
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059b530
void OrderMoveMissile::Print(Class_005e5bcc *os)
{
    OrderMove::Print(os);
    FUN_004bb4c0(os, "\r\nOrder Move Missile");
    FUN_004bb4c0(os, "\r\n _actorID: %d", m_5c);
}
#endif

#if VERSION > 8
#endif

#if VERSION > 8
#endif

// FUNCTION v26 0x0059b560
void FUN_v26_0059b560(Class_Unit *u, Class_Unit *actor, Class_Unit *target, Place p)
{
    if (!FUN_0054b870(u, 0x60, 0x1005, 0, 0, 0))
        u->Remove();
    Call &call = u->m_80->m_14->m_74;
    call.FUN_v26_00567860(actor, target, p);
}

ArriveFunc g_v26_0067913c =
#include "v26_0067913c.h"
;

// FUNCTION v26 0x0059b5c0
ArriveFunc FUN_v26_0059b5c0(ArriveFunc f)
{
    ArriveFunc old = g_v26_0067913c;
    g_v26_0067913c = FUN_v26_0059b560;
    if (f != 0)
        g_v26_0067913c = f;
    return old;
}

// FUNCTION v26 0x0059b5e0
int FUN_v26_0059b5e0(World *w, Class_Unit *u, int c, OrderEntry *order, int state)
{
    if (state == 2) {
        OrderMoveMissile *o = (OrderMoveMissile *)order;
#if VERSION > 8
        if (0) o->OrderMoveMissile::~OrderMoveMissile();      // (FITTED: no code; the class's own functions, written in it, are asked for by it first)
        if (0) FUN_v26_0059b650(w, u, c, order, state);      // (FITTED: no code; for its copy)
        int id = o->From();
        Class_Unit *actor = w->FUN_00540ce0(id);
#else
        Class_Unit *actor = w->Unit(o->m_5c);
#endif
#if VERSION > 8
        id = o->Target();
        Class_Unit *target = w->FUN_00540ce0(id);
#else
        Class_Unit *target = w->Unit(o->m_38);
#endif
        Place at = u->FUN_0054bf40();
        g_v26_0067913c(u, actor, target, at);
    }
    return 0;
}

#if VERSION > 8
// FUNCTION v26 0x0059b820
bool GE_OrderProcessor::FUN_v26_0059b820(Class_Unit *u, Class_Unit *actor, Point3 dst, int d, int flags)
{
    bool result = false;
    if (u != 0) {
        OrderMoveMissile *o = (OrderMoveMissile *)u->NewOrder(3);
        o->m_10 = 3;
        o->m_2c = 0x100a;
        o->m_14 = u->StepTime();
        o->m_34 = flags;
        o->FUN_v26_00570d50(dst);
#if VERSION > 8
        o->FUN_v26_00570d70(FUN_00559f40(u, o->Wait_v1522(), flags));
#else
        o->FUN_v26_00570d70(FUN_00559f40(u, o->FUN_v26_00571080(), flags));
#endif
        if (flags & 0x10)
            o->SetEnd(0x1009);
        o->SetFrom((actor->m_60));
        u->PushOrder(0, o);
        result = true;
    }
    return result;
}
#endif

#if VERSION > 8
// FUNCTION v26 0x0059b3a0
OrderMoveMissile::OrderMoveMissile()
{
    m_5c = 0;
    m_60.x.v = 0;
    m_60.y.v = 0;
    m_60.z.v = 0;
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059b650
int FUN_v26_0059b650(World *w, Class_Unit *u, int c, OrderEntry *o, int state)
{
    return 0;
}
#else
int FUN_v26_0059b650(World *w, Class_Unit *u, int c, OrderEntry *o, int state);
#endif

// FUNCTION v26 0x0059b660
void OrderMoveMissile::Retarget(Class_Unit *u)
{
    World *mgr = u->m_84;
    if (m_38 != 0) {
        Class_Unit *target = mgr->FUN_00540ce0(m_38);
        if (target != 0 && target->v24() < 3)
            m_3c = target->FUN_0054bd50() + m_60;
    }
}

// FUNCTION v26 0x0059b6d0
bool GE_OrderProcessor::FUN_v26_0059b6d0(Class_Unit *u, Class_Unit *actor, Class_Unit *target, int d, int flags)
{
    bool result = false;
    if (u != 0) {
        OrderMoveMissile *o = (OrderMoveMissile *)u->NewOrder(3);
        o->m_10 = 3;
        o->m_2c = 0x100a;
        o->m_14 = u->StepTime();
        o->m_34 = flags;
#if VERSION > 8
        o->SetTarget((target->m_60));
#else
        o->m_38 = target->Id();
#endif
        KindRef *by = u->m_80;
        Point3 offset = target->HitOffset(by);
        o->FUN_v26_0059b800(offset);
        o->FUN_v26_00570d50(target->FUN_0054bd50() + offset);
#if VERSION > 8
        o->FUN_v26_00570d70(FUN_00559f40(u, o->Wait_v1522(), flags));
#else
        o->FUN_v26_00570d70(FUN_00559f40(u, o->FUN_v26_00571080(), flags));
#endif
        if (flags & 0x10)
            o->SetEnd(0x1009);
#if VERSION > 8
        o->SetFrom((actor->m_60));
#else
        o->SetFrom(actor->Id());
#endif
        u->PushOrder(0, o);
        result = true;
    }
    return result;
}

#if VERSION <= 8
// FUNCTION v26 0x0059b800
void OrderMoveMissile::FUN_v26_0059b800(Point3 p)
{
    m_60 = p;
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059b820
bool GE_OrderProcessor::FUN_v26_0059b820(Class_Unit *u, Class_Unit *actor, Point3 dst, int d, int flags)
{
    bool result = false;
    if (u != 0) {
        OrderMoveMissile *o = (OrderMoveMissile *)u->NewOrder(3);
        o->m_10 = 3;
        o->m_2c = 0x100a;
        o->m_14 = u->StepTime();
        o->m_34 = flags;
        o->FUN_v26_00570d50(dst);
#if VERSION > 8
        o->FUN_v26_00570d70(FUN_00559f40(u, o->Wait_v1522(), flags));
#else
        o->FUN_v26_00570d70(FUN_00559f40(u, o->FUN_v26_00571080(), flags));
#endif
        if (flags & 0x10)
            o->SetEnd(0x1009);
        o->SetFrom(actor->Id());
        u->PushOrder(0, o);
        result = true;
    }
    return result;
}
#endif

// FUNCTION v26 0x0059b8d0
bool GE_OrderProcessor::FUN_v26_0059b8d0(Class_Unit *u, Class_Unit *actor, Place at, int d, int flags)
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
    return FUN_v26_0059b820(u, actor, dst, d, flags);
}

#if VERSION > 8
// FUNCTION v26 0x0059b480
void OrderMoveMissile::Dump(Class_005e5bcc *os)
{
    OrderMove::Dump(os);
    *os << "Order Move Missile:\n";
    *os << "_actorID: " << (unsigned long)m_5c << "\n";
}
#endif
#endif
