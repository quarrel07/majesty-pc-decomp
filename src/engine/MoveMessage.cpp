// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj403 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00617220 ??_7Message@@6B@
// AT 0x0061c570 ??_7HaltMessage@@6B@
// AT 0x0061c558 ??_7MoveMessage@@6B@
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x0041e5e0 ??0Point2@@QAE@ABUPoint2_00482df0@@@Z
// AT 0x00423930 ??0Point2@@QAE@HH@Z
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
// AT 0x0056fb50 ??0MoveMessage@@QAE@HHHUPoint2@@HHHHH@Z
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <windows.h>

// The buffer a message is sent as (CreateBuildingMessage.cpp).
class Packet {
public:
#if VERSION > 8
    Packet(unsigned bytes, unsigned short t)
#else
    Packet(unsigned short t, unsigned bytes)
#endif
    {
        m_data = 0;
        m_size = 0;
        m_type = t;
        m_owned = 1;
        m_data = GlobalAlloc(0, bytes);
        if (m_data)
            m_size = bytes;
    }
    ~Packet()
    {
        if (m_owned && m_data)
            GlobalFree(m_data);
    }
    HGLOBAL m_data;
    unsigned m_size;
    unsigned short m_type;
    char m_owned;
};

// The reader and writer of the network stream (MemSerialBlockFront.cpp).
class Reader_0057c740 {
public:
    void FUN_0057c720(int *p);
    int FUN_0057c870();
    void FUN_0057c740(int *p);
};

#include "common/messageptr.h"
#if VERSION > 8
#include "engine/messageptr_own.h"
#endif
#if VERSION > 8
// (FITTED: the message's getter has no free place under its own name; this one, of 016, has the same bytes)
#if VERSION > 8
#define Kind GetKind          // (the name that the other files have for it: one name, one place)
#endif
class GameDescData {
public:
    int m_00, m_04, m_08;
#if VERSION > 8
    __declspec(dllimport) __forceinline int Kind() const { return m_08; }          // (FITTED: no copy)
#else
    int Kind() const { return m_08; }
#endif
};
#endif
class Message {
public:
    Message() {}
    int m_04;
#if VERSION <= 7
    virtual void V0(Reader_0057c740 *r) = 0;
#endif
    virtual ~Message() {}
    virtual Packet *V2() = 0;
    virtual void V3(Packet *p) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
};

// A message of three values.
class HaltMessage : public Message {
public:
#if VERSION <= 7
    virtual void V0(Reader_0057c740 *r);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
#if VERSION > 8
    HaltMessage(int a, int b, int c);
    int GetId() const;
    int GetA() const;
    int GetB() const;
    // (what the two functions below call: the three above stand behind them, and those would wait for them)
    int Id() const { return m_08; }
    int A() const { return m_0c; }
    int B() const { return m_10; }
#else
    HaltMessage(int a, int b, int c) : m_14(1, 0xc)
    {
        m_08 = a;
        m_0c = b;
        m_10 = c;
    }
    int GetId() const { return m_08; }
    int GetA() const { return m_0c; }
    int GetB() const { return m_10; }
#endif
    int m_08, m_0c, m_10;
    Packet m_14;
};

struct Object_T {
public:
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
};

class MessageManager_T {
public:
    void FUN_00544290(Message *m);
};
extern "C" MessageManager_T *gMYX_006fa92c;

#if VERSION <= 8
struct Point2_00482df0 {
    int x, y;
};
#else
#define Point2_00482df0 Point2
#endif

struct Point2 {
    int x, y;
    Point2() {}
#if VERSION > 8
    Point2(int a, int b) throw() { x = a; y = b; }
#else
    Point2(int a, int b) throw();
#endif
    Point2(const Point2 &o) { x = o.x; y = o.y; }
#if VERSION <= 8
    Point2(const Point2_00482df0 &o) : x(o.x), y(o.y) {}
#endif
};

// A unit of the level that these messages act on.
class Unit_0056f830 {
public:
    virtual void U0();
    virtual void U1();
    virtual void U2();
    virtual void U3();
    virtual void U4();
    virtual void U5();
    virtual void U6();
    virtual void U7();
    virtual void U8();
    virtual void U9();
    virtual void U10();
    virtual void U11();
    virtual void U12();
    virtual void U13();
    virtual void U14();
    virtual void U15();
    virtual void U16();
    virtual void U17();
    virtual void U18();
    virtual void U19();
    virtual void U20();
    virtual void U21();
    virtual void U22();
    virtual void U23();
    virtual void U24();
    virtual void U25();
    virtual void U26();
    virtual void U27();
    virtual void U28();
    virtual void U29();
    virtual void U30();
    virtual void U31();
    virtual void U32();
    virtual void U33();
    virtual void U34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void U35();
    virtual void U36();
    virtual void U37();
    virtual void U38();
    virtual void U39();
    virtual void U40();
    virtual void U41();
    virtual void U42();
    virtual void U43();
    virtual void U44();
    virtual void U45();
    virtual void U46();
    virtual void U47();
    virtual void U48();
    virtual void U49();
    virtual void U50();
    virtual void U51();
    virtual void U52();
    virtual void U53();
    virtual void U54();
    virtual void U55();
    virtual void U56();
    virtual void U57();
    virtual void U58();
    virtual void U59();
    virtual void U60();
    virtual void U61();
    virtual void U62();
    virtual void U63();
    virtual void U64();
    virtual void U65();
    virtual void U66();
    virtual void U67(int a, int b);
    virtual void U68(int id, Point2 at, int b, int c);
    virtual void U69(int id, Unit_0056f830 *target, int b, int c, int d);
    virtual void U70(int id, Unit_0056f830 *target, int a, int b, int c);
};

class Level_0056f830 {
public:
    Unit_0056f830 *FUN_00540ce0(int id);
};

// The receiver of the messages.
class Class_0056f830 {
public:
    void FUN_0056f830(Class_004843e0 msg);
    void FUN_0056f8c0(Class_004843e0 msg);
    char m_pad[VERSION > 8 ? 0xe8 : 0xb8];
#if VERSION >= V1_0_0_26
    char v26_b8[8];
#endif
    Level_0056f830 *m_b8;
};

// A message of ten values.
class MoveMessage : public Message {
public:
#if VERSION <= 7
    virtual void V0(Reader_0057c740 *r);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    MoveMessage(int a, int b, int c, Point2 p, int e, int f, int g, int h, int i);
#if VERSION > 8
    __declspec(dllimport) __forceinline int FUN_0056f9e0() { return m_0c; }       // (FITTED: no copy)
#else
    int FUN_0056f9e0();
#endif
    Point2 FUN_0056f9f0();
#if VERSION > 8
    int GetId() const;
    int GetTarget() const;
    int GetB() const;
    int Id() const { return m_08; }
    int Target() const { return m_10; }
    int B() const { return m_0c; }
#else
    int GetId() const { return m_08; }
    int GetTarget() const { return m_10; }
#endif
#if VERSION > 8
    __declspec(dllimport) __forceinline int GetE() const { return m_1c; }          // (FITTED: no copy)
#else
    int GetE() const { return m_1c; }
#endif
#if VERSION > 8
    __declspec(dllimport) __forceinline     // (FITTED: leaves no copy, it has no place)
#endif
    int GetF() const { return m_20; }
    int GetG() const { return m_24; }
#if VERSION > 8
#define GetG() m_24                          // (its copy lies in an earlier object, under the name of another class's function)
#endif
    int GetH() const { return m_2c; }
#if VERSION > 8
    __declspec(dllimport) __forceinline int GetI() const { return m_28; }       // (FITTED: no copy)
#else
    int GetI() const { return m_28; }
#endif
#if VERSION <= 8
    int GetB() const { return m_0c; }
#endif
    int m_08, m_0c, m_10;
    Point2_00482df0 m_14;
    int m_1c, m_20, m_24, m_28, m_2c;
    Packet m_30;
};

#if VERSION <= 7
// FUNCTION 0x0056f560
void HaltMessage::V0(Reader_0057c740 *r)
{
    int v;
    if (r->FUN_0057c870() == 0) {
        r->FUN_0057c740(&m_08);
        r->FUN_0057c740(&m_0c);
        r->FUN_0057c740(&m_10);
        return;
    }
    r->FUN_0057c740(&v);
    m_08 = v;
    r->FUN_0057c740(&v);
    m_0c = v;
    r->FUN_0057c740(&v);
    m_10 = v;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056f5e0
Packet *HaltMessage::V2()
{
    int *d = (int *)m_14.m_data;
    d[0] = m_08;
    d[1] = m_0c;
    d[2] = m_10;
    return &m_14;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056f600
void HaltMessage::V3(Packet *p)
{
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056f610
void HaltMessage::V4(Packet *p)
{
    int *d = (int *)p->m_data;
    m_08 = d[0];
    m_0c = d[1];
    m_10 = d[2];
}
#endif

#if VERSION <= 7
// FUNCTION 0x0056f630
void MoveMessage::V0(Reader_0057c740 *r)
{
    int v;
    int c;
    if (r->FUN_0057c870() == 0) {
        r->FUN_0057c740(&m_08);
        r->FUN_0057c740(&m_0c);
        r->FUN_0057c740(&m_10);
        r->FUN_0057c720(&m_14.x);
        r->FUN_0057c720(&m_14.y);
        r->FUN_0057c740(&m_1c);
        r->FUN_0057c740(&m_20);
        r->FUN_0057c740(&m_24);
        r->FUN_0057c740(&m_28);
        r->FUN_0057c740(&m_2c);
        return;
    }
    r->FUN_0057c740(&v);
    m_08 = v;
    r->FUN_0057c740(&v);
    m_0c = v;
    r->FUN_0057c740(&v);
    m_10 = v;
    r->FUN_0057c720(&c);
    m_14.x = c;
    r->FUN_0057c720(&c);
    m_14.y = c;
    r->FUN_0057c740(&v);
    m_1c = v;
    r->FUN_0057c740(&v);
    m_20 = v;
    r->FUN_0057c740(&v);
    m_24 = v;
    r->FUN_0057c740(&v);
    m_28 = v;
    r->FUN_0057c740(&v);
    m_2c = v;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056f780
Packet *MoveMessage::V2()
{
    int *d = (int *)m_30.m_data;
    d[0] = m_08;
    d[1] = m_0c;
    d[2] = m_10;
    d[3] = m_1c;
    d[4] = m_20;
    d[5] = m_24;
    d[6] = m_28;
    d[7] = m_2c;
    d[8] = m_14.x;
    d[9] = m_14.y;
    return &m_30;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056f7d0
void MoveMessage::V3(Packet *p)
{
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056f7e0
void MoveMessage::V4(Packet *p)
{
    int *d = (int *)p->m_data;
    m_08 = d[0];
    m_0c = d[1];
    m_10 = d[2];
    m_1c = d[3];
    m_20 = d[4];
    m_24 = d[5];
    m_28 = d[6];
    m_2c = d[7];
    m_14.x = d[8];
    m_14.y = d[9];
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056f830
void Class_0056f830::FUN_0056f830(Class_004843e0 msg)
{
    HaltMessage *m = (HaltMessage *)msg.m_00;
    Unit_0056f830 *u = m_b8->FUN_00540ce0(m->GetId());
    if (u != 0)
        u->U67(m->GetA(), m->GetB());
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056f8c0
void Class_0056f830::FUN_0056f8c0(Class_004843e0 msg)
{
    MoveMessage *m = (MoveMessage *)msg.m_00;
    Unit_0056f830 *target = 0;
    Unit_0056f830 *u = m_b8->FUN_00540ce0(m->GetId());
    if (m->GetTarget() != 0)
        target = m_b8->FUN_00540ce0(m->GetTarget());
    if (u != 0) {
        if (target != 0) {
            if (m->GetG() != 0)
                u->U70(m->GetB(), target, m->GetG(), m->GetH(), m->GetI());
            else
                u->U69(m->GetB(), target, m->GetE(), m->GetF(), m->GetH());
        } else
            u->U68(m->FUN_0056f9e0(), m->FUN_0056f9f0(), m->GetE(), m->GetH());
    }
}
#endif

#if VERSION <= 8                         // (2018 has it in its class)
// FUNCTION 0x0056f9e0
int MoveMessage::FUN_0056f9e0()
{
    return m_0c;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056f9f0
Point2 MoveMessage::FUN_0056f9f0()
{
    return m_14;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056fa10
void FUN_0056fa10(int unused, Object_T *o, int b, int c)
{
    HaltMessage *m = new HaltMessage(o->m_60, b, c);
    gMYX_006fa92c->FUN_00544290(m);
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056faa0
void FUN_0056faa0(int unused, Object_T *o, int b, Object_T *target, int e, int f, int g)
{
    int id = 0;
    if (target != 0)
        id = target->m_60;
    MoveMessage *m = new MoveMessage(o->m_60, b, id, Point2(0, 0), e, f, 0, g, 0);
    gMYX_006fa92c->FUN_00544290(m);
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056fb50
MoveMessage::MoveMessage(int a, int b, int c, Point2 p, int e, int f, int g, int h, int i)
    : m_30(2, 0x28)
{
    m_08 = a;
    m_0c = b;
    m_10 = c;
    m_14 = (const Point2_00482df0 &)p;
    m_1c = e;
    m_20 = f;
    m_24 = g;
    m_2c = h;
    m_28 = i;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056fbe0
void FUN_0056fbe0(int unused, Object_T *o, int b, Object_T *target, int e, int f, int g)
{
    int id = 0;
    if (target != 0)
        id = target->m_60;
    MoveMessage *m = new MoveMessage(o->m_60, b, id, Point2(0, 0), 0, 0, e, f, g);
    gMYX_006fa92c->FUN_00544290(m);
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056fc70
void FUN_0056fc70(int unused, Object_T *o, int b, Point2 p, int e, int f)
{
    MoveMessage *m = new MoveMessage(o->m_60, b, 0, p, e, 0, 0, f, 0);
    gMYX_006fa92c->FUN_00544290(m);
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005f8500 {
    int f();
    char pad0[0x14];
    int m;
};

#endif

#if VERSION > 8   // (the order of 2018)
// FUNCTION 0x0056f600
void HaltMessage::V3(Packet *p)
{
}

// FUNCTION 0x0056f7d0
void MoveMessage::V3(Packet *p)
{
}

// FUNCTION v1522 0x005f7e40
HaltMessage::HaltMessage(int a, int b, int c) : m_14(0xc, 1)
{
    m_08 = a;
    m_0c = b;
    m_10 = c;
}

// FUNCTION 0x0056fb50
MoveMessage::MoveMessage(int a, int b, int c, Point2 p, int e, int f, int g, int h, int i)
    : m_30(0x28, 2)
{
    m_08 = a;
    m_0c = b;
    m_10 = c;
    m_14 = (const Point2_00482df0 &)p;
    m_1c = e;
    m_20 = f;
    m_24 = g;
    m_2c = h;
    m_28 = i;
}

// FUNCTION 0x0056f9f0
Point2 MoveMessage::FUN_0056f9f0()
{
    return m_14;
}

// FUNCTION 0x0056f5e0
Packet *HaltMessage::V2()
{
    int *d = (int *)m_14.m_data;
    struct Three { int a, b, c; };               // m_08 to m_10, copied at once
    *(Three *)d = *(Three *)&m_08;
    return &m_14;
}

// FUNCTION 0x0056f610
void HaltMessage::V4(Packet *p)
{
    int *d = (int *)p->m_data;
    m_08 = d[0];
    m_0c = d[1];
    m_10 = d[2];
}

// FUNCTION 0x0056f780
Packet *MoveMessage::V2()
{
    int *d = (int *)m_30.m_data;
    struct Three { int a, b, c; };               // m_08 to m_10, copied at once
    *(Three *)d = *(Three *)&m_08;
    d[3] = m_1c;
    d[4] = m_20;
    d[5] = m_24;
    d[6] = m_28;
    d[7] = m_2c;
    d[8] = m_14.x;
    d[9] = m_14.y;
    return &m_30;
}

// FUNCTION 0x0056f7e0
void MoveMessage::V4(Packet *p)
{
    int *d = (int *)p->m_data;
    m_08 = d[0];
    m_0c = d[1];
    m_10 = d[2];
    m_1c = d[3];
    m_20 = d[4];
    m_24 = d[5];
    m_28 = d[6];
    m_2c = d[7];
    m_14.x = d[8];
    m_14.y = d[9];
}

// FUNCTION 0x0056f830
void Class_0056f830::FUN_0056f830(Class_004843e0 msg)
{
    HaltMessage *m = (HaltMessage *)msg.m_00;
    Unit_0056f830 *u = m_b8->FUN_00540ce0(((const GameDescData *)m)->Kind());
    if (u != 0)
        u->U67(m->A(), ((const MoveMessage *)m)->Target());        // (FITTED: the getter by a name that has a place)
}

// FUNCTION 0x0056f8c0
void Class_0056f830::FUN_0056f8c0(Class_004843e0 msg)
{
    MoveMessage *m = (MoveMessage *)msg.m_00;
    Unit_0056f830 *target = 0;
    Unit_0056f830 *u = m_b8->FUN_00540ce0(((const GameDescData *)m)->Kind());
    if (m->Target() != 0)
        target = m_b8->FUN_00540ce0(m->Target());
    if (u != 0) {
        if (target != 0) {
            if (m->GetG() != 0)
                u->U70(m->B(), target, m->GetG(), m->GetH(), m->GetI());
            else
                u->U69(m->B(), target, m->GetE(), m->GetF(), m->GetH());
        } else
            u->U68(m->FUN_0056f9e0(), m->FUN_0056f9f0(), m->GetE(), m->GetH());
    }
}

// FUNCTION 0x0056fa10
void FUN_0056fa10(int unused, Object_T *o, int b, int c)
{
    HaltMessage *m = new HaltMessage(o->m_60, b, c);
    gMYX_006fa92c->FUN_00544290(m);
}

// FUNCTION 0x0056faa0
// FUNCTION v1522 0x005f82c0
void FUN_0056faa0(int unused, Object_T *o, int b, Object_T *target, int e, int f, int g)
{
    int id = 0;
    if (target != 0)
        id = target->m_60;
    MoveMessage *m = new MoveMessage(o->m_60, b, id, Point2(0, 0), e, f, 0, g, 0);
    gMYX_006fa92c->FUN_00544290(m);
}

// FUNCTION 0x0056fbe0
// FUNCTION v1522 0x005f8370
void FUN_0056fbe0(int unused, Object_T *o, int b, Object_T *target, int e, int f, int g)
{
    int id = 0;
    if (target != 0)
        id = target->m_60;
    MoveMessage *m = new MoveMessage(o->m_60, b, id, Point2(0, 0), 0, 0, e, f, g);
    gMYX_006fa92c->FUN_00544290(m);
}

// FUNCTION 0x0056fc70
void FUN_0056fc70(int unused, Object_T *o, int b, Point2 p, int e, int f)
{
    MoveMessage *m = new MoveMessage(o->m_60, b, 0, p, e, 0, 0, f, 0);
    gMYX_006fa92c->FUN_00544290(m);
}

// FUNCTION v1522 0x005f84d0
int HaltMessage::GetId() const
{
    return m_08;
}

// FUNCTION v1522 0x005f84e0
int HaltMessage::GetA() const
{
    return m_0c;
}

// FUNCTION v1522 0x005f84f0
int HaltMessage::GetB() const
{
    return m_10;
}

// FUNCTION v1522 0x005f8500
int Small_v1522_005f8500::f()
{
    return m;
}

// FUNCTION v1522 0x005f8510
int MoveMessage::GetId() const
{
    return m_08;
}

// FUNCTION v1522 0x005f8520
int MoveMessage::GetB() const
{
    return m_0c;
}

// FUNCTION v1522 0x005f8530
int MoveMessage::GetTarget() const
{
    return m_10;
}
#endif
