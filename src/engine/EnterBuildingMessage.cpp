// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object of the link (config/1.0.0.4/sources.tsv): two messages (four and three values) and their handlers.
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00617220 ??_7Message@@6B@
// AT 0x0061c528 ??_7EnterBuildingMessage@@6B@
// AT 0x0061c510 ??_7ExitBuildingMessage@@6B@
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
// AT 0x0057cc80 ?FUN_0057cc80@Member_0057cc60@@QAE_NXZ
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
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

// The stream the values are saved to and loaded from (another object file).
class Class_Stream_0057c740 {
public:
    void FUN_0057c740(int *v);
    int FUN_0057c870();
};

#include "common/messageptr.h"
class Message {
public:
    Message() {}
    int m_04;
#if VERSION <= 7
    virtual void V0(Class_Stream_0057c740 *r) = 0;
#endif
    virtual ~Message() {}
    virtual Packet *V2() = 0;
    virtual void V3(Packet *p) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
};

// A message of four values.
class EnterBuildingMessage : public Message {
public:
#if VERSION > 8
    EnterBuildingMessage(int a, int b, int c, int d) : m_18(0x10, 4)
#else
    EnterBuildingMessage(int a, int b, int c, int d) : m_18(4, 0x10)
#endif
    {
#if VERSION > 8
        Through((Class_Stream_004c0dc0 *)0);   // FITTED for the order of the functions
#endif
        m_08 = a;
        m_0c = b;
        m_10 = c;
        m_14 = d;
    }
#if VERSION <= 7
    virtual void V0(Class_Stream_0057c740 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    int GetId() const { return m_08; }
    int GetA() const { return m_0c; }
#if VERSION > 8
 int GetB() const { return m_10; }
#else
    int GetB() const { return m_10; }
#endif
#if VERSION > 8
    __declspec(dllimport) __forceinline     // (FITTED: no copy)
#endif
    int GetC() const { return m_14; }
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    Packet m_18;
};

// A message of three values.
class ExitBuildingMessage : public Message {
public:
#if VERSION > 8
    ExitBuildingMessage(int a, int b, int c) : m_14(0xc, 5)
#else
    ExitBuildingMessage(int a, int b, int c) : m_14(5, 0xc)
#endif
    {
#if VERSION > 8
        Through((Class_Stream_004c0dc0 *)0);   // FITTED for the order of the functions
#endif
        m_08 = a;
        m_0c = b;
        m_10 = c;
    }
#if VERSION <= 7
    virtual void V0(Class_Stream_0057c740 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    int GetId() const { return m_08; }
    int GetA() const { return m_0c; }
    int GetB() const { return m_10; }
    int m_08;
    int m_0c;
    int m_10;
    Packet m_14;
};

#if VERSION > 8       // FITTED: the program has no copies of the two messages' own small members; those of another message with the same fields stand earlier (obj158)
class PlayerSpellMessage {
public:
    int GetMark() const { return m_0c; }
    int GetPlayer() const { return m_10; }
    int GetX() const { return m_14; }
    int m_00, m_04, m_08, m_0c, m_10, m_14;
};
#endif

class Unit_0056ff20 {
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
    virtual void U58(int a, Unit_0056ff20 *target, int b);
    virtual void U59(int a, int b);
};

class Level_0056ff20 {
public:
    Unit_0056ff20 *FUN_00540ce0(int id);
};

// The receiver of the messages.
class Receiver_0056ff20 {
public:
    void FUN_0056ff20(Class_004843e0 msg);
    void FUN_0056ffd0(Class_004843e0 msg);
    char m_pad[VERSION > 8 ? 0xe8 : 0xb8];
#if VERSION >= V1_0_0_26
    char v26_b8[8];
#endif
    Level_0056ff20 *m_b8;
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

#if VERSION <= 7
// FUNCTION 0x0056fd60
void EnterBuildingMessage::V0(Class_Stream_0057c740 *s)
{
    if (s->FUN_0057c870() == 0) {
        s->FUN_0057c740(&m_08);
        s->FUN_0057c740(&m_0c);
        s->FUN_0057c740(&m_10);
        s->FUN_0057c740(&m_14);
    } else {
        int t;
        s->FUN_0057c740(&t);
        m_08 = t;
        s->FUN_0057c740(&t);
        m_0c = t;
        s->FUN_0057c740(&t);
        m_10 = t;
        s->FUN_0057c740(&t);
        m_14 = t;
    }
}
#endif

// FUNCTION 0x0056fe00
Packet *EnterBuildingMessage::V2()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions: what calls a template's copy stands behind the others
#endif
    int *p = (int *)m_18.m_data;
    p[0] = m_08;
    p[1] = m_0c;
    p[2] = m_10;
    p[3] = m_14;
    return &m_18;
}

// FUNCTION 0x0056fe20
void EnterBuildingMessage::V3(Packet *p)
{
}

// FUNCTION 0x0056fe30
void EnterBuildingMessage::V4(Packet *a)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions: what calls a template's copy stands behind the others
#endif
    int *p = (int *)a->m_data;
    m_08 = p[0];
    m_0c = p[1];
    m_10 = p[2];
    m_14 = p[3];
}

#if VERSION <= 7
// FUNCTION 0x0056fe50
void ExitBuildingMessage::V0(Class_Stream_0057c740 *s)
{
    if (s->FUN_0057c870() == 0) {
        s->FUN_0057c740(&m_08);
        s->FUN_0057c740(&m_0c);
        s->FUN_0057c740(&m_10);
    } else {
        int t;
        s->FUN_0057c740(&t);
        m_08 = t;
        s->FUN_0057c740(&t);
        m_0c = t;
        s->FUN_0057c740(&t);
        m_10 = t;
    }
}
#endif

// FUNCTION 0x0056fed0
Packet *ExitBuildingMessage::V2()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions: what calls a template's copy stands behind the others
#endif
    int *p = (int *)m_14.m_data;
    p[0] = m_08;
    p[1] = m_0c;
    p[2] = m_10;
    return &m_14;
}

// FUNCTION 0x0056fef0
void ExitBuildingMessage::V3(Packet *p)
{
}

// FUNCTION 0x0056ff00
void ExitBuildingMessage::V4(Packet *a)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions: what calls a template's copy stands behind the others
#endif
    int *p = (int *)a->m_data;
    m_08 = p[0];
    m_0c = p[1];
    m_10 = p[2];
}

// FUNCTION 0x0056ff20
void Receiver_0056ff20::FUN_0056ff20(Class_004843e0 msg)
{
    EnterBuildingMessage *m = (EnterBuildingMessage *)msg.m_00;
    Unit_0056ff20 *target = 0;
#if VERSION > 8                 // (one GetId for the two messages: the copy at 005eedc0)
    Unit_0056ff20 *u = m_b8->FUN_00540ce0(((ExitBuildingMessage *)m)->GetId());
#else
    Unit_0056ff20 *u = m_b8->FUN_00540ce0(m->GetId());
#endif
#if VERSION > 8
    if (((PlayerSpellMessage *)m)->GetPlayer() != 0)
        target = m_b8->FUN_00540ce0(((PlayerSpellMessage *)m)->GetPlayer());
    u->U58(((PlayerSpellMessage *)m)->GetMark(), target, ((PlayerSpellMessage *)m)->GetX());
#else
    if (m->GetB() != 0)
        target = m_b8->FUN_00540ce0(m->GetB());
    u->U58(m->GetA(), target, m->GetC());
#endif
}

// FUNCTION 0x0056ffd0
void Receiver_0056ff20::FUN_0056ffd0(Class_004843e0 msg)
{
#if VERSION > 8                 // (the getters of the other message, which has the same fields: no more copies than there are places)
    EnterBuildingMessage *m = (EnterBuildingMessage *)msg.m_00;
#else
    ExitBuildingMessage *m = (ExitBuildingMessage *)msg.m_00;
#endif
#if VERSION > 8                 // (one GetId for the two messages: the copy at 005eedc0)
    Unit_0056ff20 *u = m_b8->FUN_00540ce0(((ExitBuildingMessage *)m)->GetId());
#else
    Unit_0056ff20 *u = m_b8->FUN_00540ce0(m->GetId());
#endif
#if VERSION > 8
    if (u != 0)
        u->U59(((PlayerSpellMessage *)m)->GetMark(), ((PlayerSpellMessage *)m)->GetPlayer());
#else
    if (u != 0)
        u->U59(m->GetA(), m->GetB());
#endif
}

// FUNCTION 0x00570060
void FUN_00570060(int unused, Object_T *o, int b, Object_T *target, int e)
{
    int id = 0;
    if (target != 0)
        id = target->m_60;
    EnterBuildingMessage *m = new EnterBuildingMessage(o->m_60, b, id, e);
    gMYX_006fa92c->FUN_00544290(m);
}

// FUNCTION 0x00570100
void FUN_00570100(int unused, Object_T *o, int b, int c)
{
    ExitBuildingMessage *m = new ExitBuildingMessage(o->m_60, b, c);
    gMYX_006fa92c->FUN_00544290(m);
}
