// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): PlayerResourceMessage.
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
// AT 0x0057cc80 ?FUN_0057cc80@Member_0057cc60@@QAE_NXZ
// AT 0x00485fd0 _FUN_00485fd0
// AT 0x004bb6a0 _FUN_004bb6a0
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <windows.h>

#include "common/messageptr.h"
#if VERSION > 8
#include "engine/messageptr_own.h"
#endif
// The message classes (type information in config/1.0.0.4/classes.tsv). A packet is the buffer a message is
// sent as over the network.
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

class Reader_0057c740 {
public:
    int FUN_0057c870();
    void FUN_0057c740(int *v);
};

class Message {
public:
#if VERSION > 8
    Message() {}
#endif
    int m_04;
#if VERSION <= 7
    virtual void V3(Reader_0057c740 *p) = 0;
#endif
    virtual ~Message() {}
    virtual Packet *V2() = 0;
    virtual void V0(int a) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
};

struct Point2_00482df0 {
    Point2_00482df0() {}
    Point2_00482df0(int a, int b) : x(a), y(b) {}
    int x, y;
};


class PlayerResourceMessage : public Message {
public:
#if VERSION > 8
    PlayerResourceMessage(int a, int b, int c, int d);
#else
    PlayerResourceMessage(int a, int b, int c, int d) : m_08(a), m_0c(b), m_10(c), m_14(d), m_18(0xb, 0x10) {}
#endif
    virtual void V0(int a);
    virtual Packet *V2();
#if VERSION <= 7
    virtual void V3(Reader_0057c740 *r);
#endif
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    Packet m_18;
};

class Mgr_00544290 {
public:
    void FUN_00544290(Message *m);
    void FUN_0048c7d0(int a, int b, int c, int d);
};
extern "C" Mgr_00544290 *__cdecl FUN_00485fd0();


class Class_Resource {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
#if VERSION >= V1_0_0_26
    virtual void v26_05();
#endif
    virtual void V5(int a, int b);
    virtual void V6(int a, int b);
};

class Class_Holder {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual Class_Resource *V6(int id);
};

class MessageManager {
public:
    void V35(Class_004843e0 msg);

    char m_pad[VERSION > 8 ? 0xe8 : 0xb8];
#if VERSION >= V1_0_0_26
    char v26_b8[8];
#endif
    Class_Holder *m_b8;
};

void FUN_004bb6a0(const char *fmt, int v);

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005f7b10 {
    int f();
    char pad0[0x8];
    int m;
};

// FUNCTION v1522 0x005f7b10
int Small_v1522_005f7b10::f()
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005f7b20 {
    int f();
    char pad0[0xc];
    int m;
};

// FUNCTION v1522 0x005f7b20
int Small_v1522_005f7b20::f()
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005f7b30 {
    int f();
    char pad0[0x10];
    int m;
};

// FUNCTION v1522 0x005f7b30
int Small_v1522_005f7b30::f()
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005f7b40 {
    int f();
    char pad0[0x14];
    int m;
};

// FUNCTION v1522 0x005f7b40
int Small_v1522_005f7b40::f()
{
    return m;
}
#endif

#if VERSION <= 7
// FUNCTION 0x0056f310
void PlayerResourceMessage::V3(Reader_0057c740 *r)
{
    r->FUN_0057c740(&m_08);
    r->FUN_0057c740(&m_0c);
    r->FUN_0057c740(&m_10);
    r->FUN_0057c740(&m_14);
}
#endif

#if VERSION > 8   // (the order of 2018)
// FUNCTION 0x0056f370
void PlayerResourceMessage::V0(int a)
{
}

inline PlayerResourceMessage::PlayerResourceMessage(int a, int b, int c, int d) : m_08(a), m_0c(b), m_10(c), m_14(d), m_18(0x10, 0xb) {}
#endif

// FUNCTION 0x0056f350
Packet *PlayerResourceMessage::V2()
{
    int *p = (int *)m_18.m_data;
    p[0] = m_08;
    p[1] = m_0c;
    p[2] = m_10;
    p[3] = m_14;
    return &m_18;
}

#if VERSION <= 8
// FUNCTION 0x0056f370
void PlayerResourceMessage::V0(int a)
{
}
#endif

// FUNCTION 0x0056f380
void PlayerResourceMessage::V4(Packet *p)
{
    int *d = (int *)p->m_data;
    m_08 = d[0];
    m_0c = d[1];
    m_10 = d[2];
    m_14 = d[3];
}

// FUNCTION 0x0056f3a0
void MessageManager::V35(Class_004843e0 msg)
{
    PlayerResourceMessage *m = (PlayerResourceMessage *)msg.m_00;
    int *amount = &m->m_10;
    FUN_004bb6a0("\r\nDecoding PlayerResourceMessage: Amount = %d", *amount);
    int player = m->m_08;
    Class_Resource *r = m_b8->V6(player);
    int a = *amount;
#if VERSION > 8
    if (m->m_14 == 0) {                 // each branch reads the number itself
        int id = m->m_0c;
        r->V6(id, a);
    } else {
        int id = m->m_0c;
        r->V5(id, a);
    }
#else
    int flag = m->m_14;
    int id = m->m_0c;
    if (flag == 0)
        r->V6(id, a);
    else
        r->V5(id, a);
#endif
}

// FUNCTION 0x0056f450
extern Mgr_00544290 *gMYX_006fa92c;

void FUN_0056f450(int a, int b, int c, int d)
{
    PlayerResourceMessage *m = new PlayerResourceMessage(a, b, c, d);
    gMYX_006fa92c->FUN_00544290(m);
}

#if VERSION > 8
// (nothing calls them; whose they are: NOT KNOWN)
struct Small_v1522_005f7d70 {
    int Get08();
    int Get0c();
    int Get10();
    int Get08() const;
    int Get0c() const;
    int Get10() const;
    int Get1c();
    int Get20();
    char pad00[0x8];
    int m_08;
    int m_0c;
    int m_10;
    char pad14[0x8];
    int m_1c;
    int m_20;
};

// FUNCTION v1522 0x005f7d70
int Small_v1522_005f7d70::Get08()
{
    return m_08;
}

// FUNCTION v1522 0x005f7d80
int Small_v1522_005f7d70::Get0c()
{
    return m_0c;
}

// FUNCTION v1522 0x005f7d90
int Small_v1522_005f7d70::Get10()
{
    return m_10;
}

// FUNCTION v1522 0x005f7da0
int Small_v1522_005f7d70::Get08() const
{
    return m_08;
}

// FUNCTION v1522 0x005f7db0
int Small_v1522_005f7d70::Get0c() const
{
    return m_0c;
}

// FUNCTION v1522 0x005f7dc0
int Small_v1522_005f7d70::Get10() const
{
    return m_10;
}

// FUNCTION v1522 0x005f7dd0
int Small_v1522_005f7d70::Get1c()
{
    return m_1c;
}

// FUNCTION v1522 0x005f7de0
int Small_v1522_005f7d70::Get20()
{
    return m_20;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005f7e00 {
    int f();
    char pad00[0x28];
    int m_28;
};

// Two getters of shared headers that nothing calls here. That this file compiles them is told by their places; the calls behind `if (0)` are FITTED.
class Class_004b9b50 {
public:
    unsigned Flags() { return m_24; }
    char m_00[0x24];
    unsigned m_24;
};
class MoveMessage {
public:
    int GetH() const;
    char m_00[0x2c];
    int m_2c;
};

// FUNCTION v1522 0x005f7e00
int Small_v1522_005f7e00::f()
{
    if (0) {
        ((Class_004b9b50 *)0)->Flags();
        ((MoveMessage *)0)->GetH();
    }
    return m_28;
}

inline int MoveMessage::GetH() const
{
    if (0)
        ((Small_v1522_005f7e00 *)0)->f();
    return m_2c;
}
#endif
