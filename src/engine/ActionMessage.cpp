// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj407 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005718d0 ?FUN_005718d0@ActionMessage@@QAEHXZ
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <windows.h>

// A buffer a message is sent as over the network.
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
#if VERSION > 8
    ~Packet() { if (m_owned) GlobalFree(m_data); }
#endif
    HGLOBAL m_data;
    unsigned m_size;
    unsigned short m_type;
    char m_owned;
};

class Class_0057c720 {
public:
    int FUN_0057c870();
    void FUN_0057c740(void *p);
    void FUN_0057c720(void *p);
};

class Message {
public:
    int m_04;
#if VERSION <= 7
    virtual void V0(Class_0057c720 *s) = 0;
#endif
#if VERSION > 8
    Message() {}
#endif
    virtual ~Message() {}
    virtual Packet *V2() = 0;
    virtual void V3(Packet *p) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
};

struct Point2 {
    int x, y;
    Point2() {}
    Point2(const Point2 &o) { x = o.x; y = o.y; }
};

#include "common/messageptr.h"
#if VERSION > 8
#include "engine/messageptr_own.h"
#endif
class Target_005717f0 {
public:
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int v29();
    virtual int v30();
    virtual int v31();
    virtual int v32();
    virtual int v33();
    virtual int v34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int v35();
    virtual int v36();
    virtual int v37();
    virtual int v38();
    virtual int v39();
    virtual int v40();
    virtual int v41();
    virtual int v42();
    virtual int v43();
    virtual int v44();
    virtual int v45();
    virtual int v46();
    virtual int v47();
    virtual int v48();
    virtual int v49();
    virtual int v50();
    virtual int v51();
    virtual int v52();
    virtual int v53();
    virtual int v54();
    virtual int v55();
    virtual int v56();
    virtual int v57();
    virtual int v58();
    virtual int v59();
    virtual void V60(int a, int b, Target_005717f0 *c, Point2 p, int d);
};

class Table_005717f0 {
public:
    Target_005717f0 *FUN_00540ce0(int id);
};

class Handler_005717f0 {
public:
    char m_pad[VERSION > 8 ? 0xe8 : 0xb8];
#if VERSION >= V1_0_0_26
    char v26_b8[8];
#endif
    Table_005717f0 *m_b8;
    void FUN_005717f0(Class_004843e0 msg);
};

class ActionMessage : public Message {
public:
    ActionMessage(int a, int b, int c, Point2 p, int f, int g, int h);
#if VERSION <= 7
    virtual void V0(Class_0057c720 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
#if VERSION > 8
    // FUNCTION 0x005718d0
    int FUN_005718d0()
    {
        return m_0c;
    }
#else
    int FUN_005718d0();
#endif
#if VERSION > 8
    int Id() const;
#else
    int Id() const { return m_08; }
#endif
    Point2 FUN_005718e0();
    int FUN_00571900();
    int m_08;
    int m_0c;
    int m_10;
    Point2 m_14;    // the place
    int m_1c;
    int m_20;
    int m_24;
    Packet m_28;
};

#if VERSION > 8
// (nothing calls them; the message's, LIKELY: the numbers it holds stand at these places)
struct Small_v1522_00609820 {
    int Get08();
    int Get0c();
    int Get10();
    char pad00[0x8];
    int m_08;
    int m_0c;
    int m_10;
};

// FUNCTION v1522 0x00609820
int Small_v1522_00609820::Get08()
{
    return m_08;
}

// FUNCTION v1522 0x00609830
int Small_v1522_00609820::Get0c()
{
    return m_0c;
}

// FUNCTION v1522 0x00609840
int Small_v1522_00609820::Get10()
{
    return m_10;
}
#endif

#if VERSION > 8
// FUNCTION 0x00571900
int ActionMessage::FUN_00571900()
{
    return m_1c;
}
#endif

#if VERSION > 8
// (as above)
struct Small_v1522_00609860 {
    int Get24();
    char pad00[0x24];
    int m_24;
};

// FUNCTION v1522 0x00609860
int Small_v1522_00609860::Get24()
{
    return m_24;
}
#endif

#if VERSION <= 7
// FUNCTION 0x00571650
void ActionMessage::V0(Class_0057c720 *s)
{
    if (s->FUN_0057c870() == 0) {
        s->FUN_0057c740(&m_08);
        s->FUN_0057c740(&m_0c);
        s->FUN_0057c740(&m_10);
        s->FUN_0057c720(&m_14.x);
        s->FUN_0057c720(&m_14.y);
        s->FUN_0057c740(&m_1c);
        s->FUN_0057c740(&m_20);
        s->FUN_0057c740(&m_24);
        return;
    }
    int v;
    s->FUN_0057c740(&v);
    m_08 = v;
    s->FUN_0057c740(&v);
    m_0c = v;
    s->FUN_0057c740(&v);
    m_10 = v;
    int w;
    s->FUN_0057c720(&w);
    m_14.x = w;
    s->FUN_0057c720(&w);
    m_14.y = w;
    s->FUN_0057c740(&v);
    m_1c = v;
    s->FUN_0057c740(&v);
    m_20 = v;
    s->FUN_0057c740(&v);
    m_24 = v;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00571760
Packet *ActionMessage::V2()
{
    int *d = (int *)m_28.m_data;
    d[0] = m_08;
    d[1] = m_0c;
    d[2] = m_10;
    d[3] = m_1c;
    d[4] = m_20;
    d[5] = m_24;
    d[6] = m_14.x;
    d[7] = m_14.y;
    return &m_28;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005717a0
void ActionMessage::V3(Packet *p)
{
}
#endif

#if VERSION <= 8
// FUNCTION 0x005717b0
void ActionMessage::V4(Packet *p)
{
    int *d = (int *)p->m_data;
    m_08 = d[0];
    m_0c = d[1];
    m_10 = d[2];
    m_1c = d[3];
    m_20 = d[4];
    m_24 = d[5];
    m_14.x = d[6];
    m_14.y = d[7];
}
#endif

#if VERSION <= 8
// FUNCTION 0x005717f0
void Handler_005717f0::FUN_005717f0(Class_004843e0 msg)
{
    ActionMessage *m = (ActionMessage *)msg.m_00;
    Target_005717f0 *a = m_b8->FUN_00540ce0(m->Id());
    Target_005717f0 *b = 0;
    if (m->m_10 != 0)
        b = m_b8->FUN_00540ce0(m->m_10);
    if (a != 0) {
        int d = m->m_24;
        a->V60(m->FUN_005718d0(), m->FUN_00571900(), b, m->FUN_005718e0(), d);
    }
}
#endif

#if VERSION <= 8                         // (2018 has it in its class)
// FUNCTION 0x005718d0
int ActionMessage::FUN_005718d0()
{
    return m_0c;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005718e0
Point2 ActionMessage::FUN_005718e0()
{
    return m_14;
}
#endif

#if VERSION <= 8                         // (2018 has it above)
// FUNCTION 0x00571900
int ActionMessage::FUN_00571900()
{
    return m_1c;
}
#endif

// An object of the game (not identified yet).
class Object_00571910 {
public:
#if VERSION > 8
    char m_00[0x70];
#else
    char m_00[0x60];
#endif
    int m_60;
};

class MessageManager_00544290 {
public:
    void FUN_00544290(Message *m);
};
extern "C" MessageManager_00544290 *gMYX_006fa92c;

#if VERSION <= 8
// FUNCTION 0x00571910
void __cdecl FUN_00571910(void *unused, Object_00571910 *o, int b, int c, Object_00571910 *target, Point2 p,
                          int g, int h)
{
    int id = 0;
    if (target != 0)
        id = target->m_60;
    ActionMessage *m = new ActionMessage(o->m_60, b, id, p, c, g, h);
    gMYX_006fa92c->FUN_00544290(m);
}
#endif

#if VERSION <= 8
// FUNCTION 0x005719b0
ActionMessage::ActionMessage(int a, int b, int c, Point2 p, int f, int g, int h)
    : m_28(3, 0x20)
{
    m_08 = a;
    m_0c = b;
    m_10 = c;
    m_14.x = p.x;
    m_14.y = p.y;
    m_1c = f;
    m_24 = g;
    m_20 = h;
}
#endif

#if VERSION > 8   // (the order of 2018)
// FUNCTION 0x005717a0
void ActionMessage::V3(Packet *p)
{
}

// FUNCTION 0x005719b0
ActionMessage::ActionMessage(int a, int b, int c, Point2 p, int f, int g, int h)
    : m_28(0x20, 3)
{
    m_08 = a;
    m_0c = b;
    m_10 = c;
    m_14.x = p.x;
    m_14.y = p.y;
    m_1c = f;
    m_24 = g;
    m_20 = h;
}

// FUNCTION v1522 0x00609950
Point2 ActionMessage::FUN_005718e0()
{
    return m_14;
}

// FUNCTION 0x00571760
Packet *ActionMessage::V2()
{
    int *d = (int *)m_28.m_data;
    d[0] = m_08;
    d[1] = m_0c;
    d[2] = m_10;
    d[3] = m_1c;
    d[4] = m_20;
    d[5] = m_24;
    d[6] = m_14.x;
    d[7] = m_14.y;
    return &m_28;
}

// FUNCTION 0x005717b0
void ActionMessage::V4(Packet *p)
{
    int *d = (int *)p->m_data;
    m_08 = d[0];
    m_0c = d[1];
    m_10 = d[2];
    m_1c = d[3];
    m_20 = d[4];
    m_24 = d[5];
    m_14.x = d[6];
    m_14.y = d[7];
}

// FUNCTION 0x005717f0
void Handler_005717f0::FUN_005717f0(Class_004843e0 msg)
{
    ActionMessage *m = (ActionMessage *)msg.m_00;
    Target_005717f0 *b = 0;
    Target_005717f0 *a = m_b8->FUN_00540ce0(m->m_08);
    if (m->m_10 != 0)
        b = m_b8->FUN_00540ce0(m->m_10);
    if (a != 0) {
        int d = m->m_24;
        a->V60(m->FUN_005718d0(), m->FUN_00571900(), b, m->FUN_005718e0(), d);
    }
}

// FUNCTION 0x00571910
void __cdecl FUN_00571910(void *unused, Object_00571910 *o, int b, int c, Object_00571910 *target, Point2 p,
                          int g, int h)
{
    int id = 0;
    if (target != 0)
        id = target->m_60;
    ActionMessage *m = new ActionMessage(o->m_60, b, id, p, c, g, h);
    gMYX_006fa92c->FUN_00544290(m);
}

// FUNCTION v1522 0x00609b50
int ActionMessage::Id() const
{
    return m_08;
}
#endif
