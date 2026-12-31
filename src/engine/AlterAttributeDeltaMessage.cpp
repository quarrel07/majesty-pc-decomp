// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): PlayerResourceMessage.
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
// AT 0x0057cc80 ?FUN_0057cc80@Member_0057cc60@@QAE_NXZ
// AT 0x00485fd0 _FUN_00485fd0
// AT 0x00540ce0 ?FUN_00540ce0@Table_0057c0f0@@QAEPAVUnit_0057c0f0@@H@Z
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <windows.h>

#if VERSION > 8
#include "common/through.h"
#endif
#include "common/messageptr.h"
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
    void FUN_0057c7b0(int *v);
};

class Message {
public:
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


class Mgr_00544290 {
public:
    void FUN_00544290(Message *m);
};

class AlterAttributeDeltaMessage : public Message {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 8
    AlterAttributeDeltaMessage(int a, int c, int d, int lo, int hi);
    virtual ~AlterAttributeDeltaMessage() {}
#else
    AlterAttributeDeltaMessage(int a, int c, int d, int lo, int hi)
        : m_08(a), m_0c(c), m_10(d), v26_14(lo), v26_18(hi), m_14(0xc, 0x14)
    {
#endif
#else
    AlterAttributeDeltaMessage(int a, int c, int d) : m_14(0xc, 0xc)
    {
        m_08 = a;
        m_0c = c;
        m_10 = d;
#endif
#if VERSION <= 8
    }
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
#if VERSION >= V1_0_0_26
    int v26_14, v26_18;     // two more values travel with the message
#endif
    Packet m_14;
};

class Unit_0057c0f0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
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
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V60();
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V70();
    virtual void V71();
    virtual void V72(int a, int b);
    int FUN_00541860(int a, int b);
};

class Table_0057c0f0 {
public:
    Unit_0057c0f0 *FUN_00540ce0(int id);
};

class MessageManager {
public:
    void V33(Class_004843e0 msg);
#if VERSION >= V1_0_0_26
    char m_pad[VERSION > 8 ? 0xf0 : 0xc0];
#else
    char m_pad[0xb8];
#endif
    Table_0057c0f0 *m_b8;
};

extern Mgr_00544290 *gMYX_006fa92c;

#if VERSION > 8
AlterAttributeDeltaMessage::AlterAttributeDeltaMessage(int a, int c, int d, int lo, int hi)
    : m_08(a), m_0c(c), m_10(d), v26_14(lo), v26_18(hi), m_14(0x14, 0xc)
{
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006057c0 {
    int f();
    char pad0[0x8];
    int m;
};

// FUNCTION v1522 0x006057c0
int Small_v1522_006057c0::f()
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006057d0 {
    int f();
    char pad0[0xc];
    int m;
};

// FUNCTION v1522 0x006057d0
int Small_v1522_006057d0::f()
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006057e0 {
    int f();
    char pad0[0x10];
    int m;
};

// FUNCTION v1522 0x006057e0
int Small_v1522_006057e0::f()
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006057f0 {
    int f();
    char pad0[0x14];
    int m;
};

// FUNCTION v1522 0x006057f0
int Small_v1522_006057f0::f()
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00605800 {
    int f();
    char pad0[0x18];
    int m;
};

// FUNCTION v1522 0x00605800
int Small_v1522_00605800::f()
{
    return m;
}
#endif

#if VERSION <= 7
// FUNCTION 0x0057c020
void AlterAttributeDeltaMessage::V3(Reader_0057c740 *r)
{
    if (r->FUN_0057c870() == 0) {
        r->FUN_0057c7b0(&m_08);
        r->FUN_0057c7b0(&m_0c);
        r->FUN_0057c740(&m_10);
        return;
    }
    int v;
    int w;
    r->FUN_0057c7b0(&v);
    m_08 = v;
    r->FUN_0057c7b0(&v);
    m_0c = v;
    r->FUN_0057c740(&w);
    m_10 = w;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0057c0a0
Packet *AlterAttributeDeltaMessage::V2()
{
    int *p = (int *)m_14.m_data;
    p[0] = m_08;
    p[1] = m_0c;
    p[2] = m_10;
#if VERSION >= V1_0_0_26
    p[3] = v26_14;
    p[4] = v26_18;
#endif
    return &m_14;
}
#endif

// FUNCTION 0x0057c0c0
void AlterAttributeDeltaMessage::V0(int a)
{
}

#if VERSION > 8
// FUNCTION 0x0057c0a0
Packet *AlterAttributeDeltaMessage::V2()
{
#if VERSION > 8
    struct Values { int a, b, c, d, e; };        // m_08 to v26_18, copied at once
    *(Values *)m_14.m_data = *(Values *)Through((class Class_Stream_004c0dc0 *)&m_08);        // (Through is FITTED for the order of the functions)
#else
    int *p = (int *)m_14.m_data;
    p[0] = m_08;
    p[1] = m_0c;
    p[2] = m_10;
#if VERSION >= V1_0_0_26
    p[3] = v26_14;
    p[4] = v26_18;
#endif
#endif
    return &m_14;
}
#endif

// FUNCTION 0x0057c0d0
void AlterAttributeDeltaMessage::V4(Packet *p)
{
#if VERSION > 8
    int *d = (int *)Through((class Class_Stream_004c0dc0 *)p->m_data);        // (Through is FITTED for the order of the functions)
#else
    int *d = (int *)p->m_data;
#endif
    m_08 = d[0];
    m_0c = d[1];
    m_10 = d[2];
#if VERSION >= V1_0_0_26
    v26_14 = d[3];
    v26_18 = d[4];
#endif
}

// FUNCTION 0x0057c0f0
void MessageManager::V33(Class_004843e0 msg)
{
    AlterAttributeDeltaMessage *m = (AlterAttributeDeltaMessage *)msg.m_00;
#if VERSION >= V1_0_0_26
    int lo = m->v26_14;
    int hi = m->v26_18;
#endif
    Unit_0057c0f0 *u = m_b8->FUN_00540ce0(m->m_08);
    if (u) {
        int id = m->m_0c;
        int n = u->FUN_00541860(id, 0) + m->m_10;
#if VERSION >= V1_0_0_26
        // only inside the message's range, when it has one
        if (lo == hi || (lo <= n && hi >= n)) {
            id = m->m_0c;
            u->V72(id, n);
        }
#else
        id = m->m_0c;
        u->V72(id, n);
#endif
    }
}

class Obj_60 {
public:
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
};

// FUNCTION 0x0057c1a0
#if VERSION >= V1_0_0_26
void FUN_0057c1a0(int unused, Obj_60 *o, int c, int d, const int *range)
{
    int lo = 0;
    int hi = 0;
    if (range) {
        lo = range[0];
        hi = range[1];
    }
    AlterAttributeDeltaMessage *m = new AlterAttributeDeltaMessage(o->m_60, c, d, lo, hi);
#else
void FUN_0057c1a0(int unused, Obj_60 *o, int c, int d)
{
    AlterAttributeDeltaMessage *m = new AlterAttributeDeltaMessage(o->m_60, c, d);
#endif
    gMYX_006fa92c->FUN_00544290(m);
}
