// CL_FLAGS: /O2 /GX /Ob2 /YX+
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x0057dd90 ??0AllocUnitMessage@@QAE@HHHHUPoint2@@HH@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
// AT 0x0057cc80 ?FUN_0057cc80@Member_0057cc60@@QAE_NXZ
// AT 0x00540ce0 ?FUN_00540ce0@Table_0057dc70@@QAEPAVTarget_0057dc70@@H@Z
// Object obj420 of the link (config/1.0.0.4/sources.tsv): message classes and the message manager.
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <windows.h>
#if VERSION > 8
#include "common/through.h"
#endif

// A buffer a message is sent as over the network.
class Packet {
public:
    Packet(unsigned short t, unsigned bytes) : m_data(0), m_size(0), m_type(t), m_owned(1)
    {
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

// A stream a message is written to; the call goes through the stream's own object (m_04).
class Class_0057c7b0 {
public:
    void FUN_0057c7b0(void *p);
    void FUN_0057c800(void *p);
    int m_00;
    int m_04;
};

class Message {
public:
    int m_04;
#if VERSION <= 7
    virtual void V0(Class_0057c7b0 *s) = 0;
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
    Point2(int a, int b) : x(a), y(b) {}
#if VERSION > 8
    Point2(const Point2 &o) : x(o.x), y(o.y) {}
#else
    Point2(const Point2 &o);
#endif
    Point2(const struct Point2_00482df0 &o);
};
struct Point2_00482df0 { int x, y; };
inline Point2::Point2(const Point2_00482df0 &o) : x(o.x), y(o.y) {}

#include "common/messageptr.h"
// A handle on a message: the last one deletes it.
class Target_0057dc70 {
public:
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c();
    virtual void V30();
    char m_pad[VERSION > 8 ? 0x74 - 4 : 0x64 - 4];
    unsigned char m_64;
};

// A position as the path finder returns it.
#if VERSION > 8
// A cell handed on by its two numbers; the program's one copy of its constructor goes by this name in the other files.
#define PtRef_v1522 Pair_423930
struct PtRef_v1522 {
    int x, y;
    PtRef_v1522(const PtRef_v1522 &o) : x(o.x), y(o.y) {}
};
#endif
struct Pair_0057dab0 {
    Pair_0057dab0() {}
    Pair_0057dab0(const Pair_0057dab0 &o) : x(o.x), y(o.y) {}
    int x, y;
};

class Unit_0057dab0 {
public:
#if EXPANSION
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6();
#endif
    Point2 FUN_0054bf40();
    void FUN_0054c060(Pair_0057dab0 *p);
};

class Table_0057dc70 {
public:
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3c();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4c();
    virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5c();
    virtual void V60();
#if VERSION > 8
    virtual Unit_0057dab0 *V64(int a, int b, int c, int d, PtRef_v1522 p, int e, int f);
#else
    virtual Unit_0057dab0 *V64(int a, int b, int c, int d, Point2 p, int e, int f);
#endif
    Target_0057dc70 *FUN_00540ce0(int id);
};

Pair_0057dab0 __cdecl FUN_0054f060(char *ok, Table_0057dc70 *s, Unit_0057dab0 *u, Point2 p, int a, int b, int c);

class Mgr_00544290 {
public:
    void FUN_00544290(Message *m);
};
extern Mgr_00544290 *gMYX_006fa92c;

struct Object_T {
public:
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
};

class DeallocUnitMessage;
class AllocUnitMessage;
class Table_0057dc70;
struct Point2;
class Class_0057dc70 {
public:
    void FUN_0057dc70(Class_004843e0 msg);
    void FUN_0057db40(Class_004843e0 msg);
    char m_pad[VERSION > 8 ? 0xe8 : 0xb8];
#if VERSION >= V1_0_0_26
    char v26_b8[8];
#endif
    Table_0057dc70 *m_b8;
};

void FUN_0057dab0(Table_0057dc70 *t, int a, int b, int c, int d, Point2 p, int e, int f);

// A message of an object and a number (vtable 0x61c4e0).
class DeallocUnitMessage : public Message {
public:
#if VERSION <= 7
    virtual void V0(Class_0057c7b0 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    DeallocUnitMessage(int a, int b)
    {
        m_08 = a;
        m_0c = b;
    }
    int m_08;
    int m_0c;
};

// A message of eight integers (vtable 0x61c4f8).
class AllocUnitMessage : public Message {
public:
    AllocUnitMessage(int a, int b, int c, int d, int e, int f, int g, int h);
    AllocUnitMessage(int a, int b, int c, int d, Point2 p, int g, int h);
#if VERSION <= 7
    virtual void V0(Class_0057c7b0 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    int FUN_0057dc10();
    int FUN_0057dc20();
    int FUN_0057dc30();
    int FUN_0057dc40();
    Point2 FUN_0057dc50();
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
};

#if VERSION <= 7
// FUNCTION 0x0057da30
void AllocUnitMessage::V0(Class_0057c7b0 *s) { }
#endif

#if VERSION <= 8
// FUNCTION 0x0057da40
Packet *AllocUnitMessage::V2() { return 0; }
#endif

#if VERSION <= 8
// FUNCTION 0x0057da50
void AllocUnitMessage::V3(Packet *p) { }
#endif

#if VERSION <= 8
// FUNCTION 0x0057da60
void AllocUnitMessage::V4(Packet *p) { }
#endif

#if VERSION <= 7
// FUNCTION 0x0057da70
void DeallocUnitMessage::V0(Class_0057c7b0 *s) { }
#endif

#if VERSION <= 8
// FUNCTION 0x0057da80
Packet *DeallocUnitMessage::V2() { return 0; }
#endif

#if VERSION <= 8
// FUNCTION 0x0057da90
void DeallocUnitMessage::V3(Packet *p) { }
#endif

#if VERSION <= 8
// FUNCTION 0x0057daa0
void DeallocUnitMessage::V4(Packet *p) { }
#endif

#if VERSION <= 8
// FUNCTION 0x0057dab0
void FUN_0057dab0(Table_0057dc70 *t, int a, int b, int c, int d, Point2 p, int e, int f)
{
#if VERSION > 8
    Unit_0057dab0 *u = t->V64(a, b, c, d, *(PtRef_v1522 *)&p, e, 0);
#else
    Unit_0057dab0 *u = t->V64(a, b, c, d, p, e, 0);
#endif
    if (u != 0) {
        char ok;
        Pair_0057dab0 r = FUN_0054f060(&ok, t, u, u->FUN_0054bf40(), 0, 0, 0);
        u->FUN_0054c060(&r);
#if EXPANSION
        u->V6();
#endif
    }
}
#else
void FUN_0057dab0(Table_0057dc70 *t, int a, int b, int c, int d, Point2 p, int e, int f);
#endif

#if VERSION <= 8
// FUNCTION 0x0057db40
void Class_0057dc70::FUN_0057db40(Class_004843e0 msg)
{
    AllocUnitMessage *m = (AllocUnitMessage *)msg.m_00;
#if VERSION > 8
    int last = m->m_24, sixth = m->m_20;
    FUN_0057dab0(m_b8, m->FUN_0057dc10(), m->FUN_0057dc20(), m->FUN_0057dc30(), m->FUN_0057dc40(), m->FUN_0057dc50(), sixth, last);
#else
    FUN_0057dab0(m_b8, m->FUN_0057dc10(), m->FUN_0057dc20(), m->FUN_0057dc30(), m->FUN_0057dc40(), m->FUN_0057dc50(), m->m_20, m->m_24);
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x0057dc10
int AllocUnitMessage::FUN_0057dc10() { return m_08; }
#endif

#if VERSION <= 8
// FUNCTION 0x0057dc20
int AllocUnitMessage::FUN_0057dc20() { return m_0c; }
#endif

#if VERSION <= 8
// FUNCTION 0x0057dc30
int AllocUnitMessage::FUN_0057dc30() { return m_10; }
#endif

#if VERSION <= 8
// FUNCTION 0x0057dc40
int AllocUnitMessage::FUN_0057dc40() { return m_14; }
#endif

#if VERSION <= 8
// FUNCTION 0x0057dc50
Point2 AllocUnitMessage::FUN_0057dc50()
{
    return *(Point2_00482df0 *)&m_18;
}
#endif

#if VERSION > 8
// (nothing calls them; whose they are: NOT KNOWN)
struct Small_v1522_00609b90 {
    int Get20();
    int Get24();
    char pad00[0x20];
    int m_20;
    int m_24;
};


#endif

#if VERSION <= 8
// FUNCTION 0x0057dc70
void Class_0057dc70::FUN_0057dc70(Class_004843e0 msg)
{
    DeallocUnitMessage *m = (DeallocUnitMessage *)msg.m_00;
    int id = m->m_08;
    Target_0057dc70 *o = m_b8->FUN_00540ce0(id);
    if (o && !(o->m_64 & 4))
        o->V30();
}
#endif

#if VERSION <= 8
// FUNCTION 0x0057dd00
void FUN_0057dd00(int unused, int a, int b, int c, int d, Point2 p, int g, int h)
{
    AllocUnitMessage *m = new AllocUnitMessage(a, b, c, d, p, g, h);
    gMYX_006fa92c->FUN_00544290(m);
}
#else
void FUN_0057dd00(int unused, int a, int b, int c, int d, Point2 p, int g, int h);
#endif

#if VERSION <= 8
// FUNCTION 0x0057dd90
AllocUnitMessage::AllocUnitMessage(int a, int b, int c, int d, int e, int f, int g, int h)
{
    m_08 = a;
    m_0c = b;
    m_10 = c;
    m_14 = d;
    m_18 = e;
    m_1c = f;
    m_20 = g;
    m_24 = h;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0057dde0
void FUN_0057dde0(int unused, Object_T *o, int b)
{
    DeallocUnitMessage *m = new DeallocUnitMessage(o->m_60, b);
    gMYX_006fa92c->FUN_00544290(m);
}
#else
void FUN_0057dde0(int unused, Object_T *o, int b);
#endif

#if VERSION > 8
// FUNCTION 0x0057dc20
int AllocUnitMessage::FUN_0057dc20() { return m_0c; }

// FUNCTION 0x0057dc30
int AllocUnitMessage::FUN_0057dc30() { return m_10; }

// FUNCTION 0x0057dc40
int AllocUnitMessage::FUN_0057dc40() { return m_14; }

// FUNCTION v1522 0x00609b90
int Small_v1522_00609b90::Get20()
{
    return m_20;
}

// FUNCTION v1522 0x00609ba0
int Small_v1522_00609b90::Get24()
{
    return m_24;
}

// FUNCTION 0x0057dc10
int AllocUnitMessage::FUN_0057dc10() { return m_08; }

// FUNCTION 0x0057da40
Packet *AllocUnitMessage::V2() { return 0; }

// FUNCTION 0x0057da50
void AllocUnitMessage::V3(Packet *p) { }

// FUNCTION 0x0057da60
void AllocUnitMessage::V4(Packet *p) { }

// FUNCTION 0x0057da80
Packet *DeallocUnitMessage::V2() { return 0; }

// FUNCTION 0x0057da90
void DeallocUnitMessage::V3(Packet *p) { }

// FUNCTION 0x0057daa0
void DeallocUnitMessage::V4(Packet *p) { }

// FUNCTION 0x0057dd90
AllocUnitMessage::AllocUnitMessage(int a, int b, int c, int d, int e, int f, int g, int h)
{
    m_08 = a;
    m_0c = b;
    m_10 = c;
    m_14 = d;
    m_18 = e;
    m_1c = f;
    m_20 = g;
    m_24 = h;
}

// FUNCTION 0x0057dc50
Point2 AllocUnitMessage::FUN_0057dc50()
{
    return *(Point2 *)&m_18;
}

// FUNCTION 0x0057dab0
void FUN_0057dab0(Table_0057dc70 *t, int a, int b, int c, int d, Point2 p, int e, int f)
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#if VERSION > 8
    Unit_0057dab0 *u = t->V64(a, b, c, d, *(PtRef_v1522 *)&p, e, 0);
#else
    Unit_0057dab0 *u = t->V64(a, b, c, d, p, e, 0);
#endif
    if (u != 0) {
        char ok;
        Pair_0057dab0 r = FUN_0054f060(&ok, t, u, u->FUN_0054bf40(), 0, 0, 0);
        u->FUN_0054c060(&r);
#if EXPANSION
        u->V6();
#endif
    }
}

// FUNCTION 0x0057db40
void Class_0057dc70::FUN_0057db40(Class_004843e0 msg)
{
    AllocUnitMessage *m = (AllocUnitMessage *)msg.m_00;
#if VERSION > 8
    int last = m->m_24, sixth = m->m_20;
    FUN_0057dab0(m_b8, m->FUN_0057dc10(), m->FUN_0057dc20(), m->FUN_0057dc30(), m->FUN_0057dc40(), m->FUN_0057dc50(), sixth, last);
#else
    FUN_0057dab0(m_b8, m->FUN_0057dc10(), m->FUN_0057dc20(), m->FUN_0057dc30(), m->FUN_0057dc40(), m->FUN_0057dc50(), m->m_20, m->m_24);
#endif
}

// FUNCTION 0x0057dc70
void Class_0057dc70::FUN_0057dc70(Class_004843e0 msg)
{
    DeallocUnitMessage *m = (DeallocUnitMessage *)msg.m_00;
    int id = m->m_08;
    Target_0057dc70 *o = m_b8->FUN_00540ce0(id);
    if (o && !(o->m_64 & 4))
        o->V30();
}

// FUNCTION 0x0057dd00
void FUN_0057dd00(int unused, int a, int b, int c, int d, Point2 p, int g, int h)
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    AllocUnitMessage *m = new AllocUnitMessage(a, b, c, d, p, g, h);
    gMYX_006fa92c->FUN_00544290(m);
}

// FUNCTION 0x0057dde0
void FUN_0057dde0(int unused, Object_T *o, int b)
{
    DeallocUnitMessage *m = new DeallocUnitMessage(o->m_60, b);
    gMYX_006fa92c->FUN_00544290(m);
}
#endif
