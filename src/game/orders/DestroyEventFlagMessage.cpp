// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): DestroyEventFlagMessage.
// AT 0x00482d00 ?V0@ManipulateObjectMessage@@UAEXH@Z
// AT 0x00482d30 ?FUN_00482d30@ManipulateObjectMessage@@QAEXPAX@Z
// AT 0x00482d50 ?FUN_00482d50@ManipulateObjectMessage@@QAEXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
// AT 0x0057cc80 ?FUN_0057cc80@Member_0057cc60@@QAE_NXZ
// AT 0x00540ce0 ?FUN_00540ce0@Table_00484c60@@QAEPAVTarget_00484c60@@H@Z
// AT 0x00485fd0 _FUN_00485fd0
// AT v1522 0x004c37d0 ??1ManipulateObjectMessage@@UAE@XZ
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <windows.h>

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
#if VERSION > 8
        if (0) Through((Class_Stream_004c0dc0 *)0);    // FITTED: no code; a copy made late stands behind it, so what destroys a message comes a round later
#endif
        if (m_owned && m_data)
            GlobalFree(m_data);
    }
    HGLOBAL m_data;
    unsigned m_size;
    unsigned short m_type;
    char m_owned;
};

struct Object_T {
public:
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
};

class Message {
public:
    int m_04;
#if VERSION <= 7
    virtual void V0(int a) = 0;
#endif
    virtual ~Message() {}
    virtual Packet *V2() = 0;
    virtual void V3(Packet *p) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
};

struct Point2_00482df0 {
    Point2_00482df0() {}
    Point2_00482df0(int a, int b) : x(a), y(b) {}
    int x, y;
};

class ManipulateObjectMessage : public Message {
public:
#if VERSION > 8
    virtual ~ManipulateObjectMessage() {}
#endif
    ManipulateObjectMessage(int a, int b) : m_0c(b), m_08(a)
    {
    }
#if VERSION <= 7
    virtual void V0(int a);
#endif
    void FUN_00482d30(void *p);
    void FUN_00482d50(void *p);
    int m_08;
    int m_0c;
};

class DestroyEventFlagMessage : public ManipulateObjectMessage {
public:
#if VERSION > 8
    DestroyEventFlagMessage(int a, int b) : ManipulateObjectMessage(a, b), m_10(8, 0x3f5) {}
#else
    DestroyEventFlagMessage(int a, int b) : ManipulateObjectMessage(a, b), m_10(0x3f5, 8) {}
#endif
#if VERSION <= 7
    virtual void V0(int a);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x00484d70
    virtual unsigned short V5()
    {
        return 0x3f5;
    }
    Packet m_10;
};

class Target_00484c60 {
public:
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c();
    virtual void V30();
    char m_pad[0x64 - 4];
#if VERSION > 8
    char m_v1522_105[0x10];
#endif
    unsigned char m_64;
};

class Table_00484c60 {
public:
    Target_00484c60 *FUN_00540ce0(int id);
};

class Mgr_00544290 {
public:
    void FUN_00544290(Message *m);
};
extern "C" Mgr_00544290 *__cdecl FUN_00485fd0();

class Class_00484c60 {
public:
    void FUN_00484c60(Class_004843e0 msg);
    char m_pad[VERSION > 8 ? 0xe8 : 0xb8];
#if VERSION >= V1_0_0_26
    char v26_b8[8];
#endif
    Table_00484c60 *m_b8;
};

#if VERSION <= 7
// FUNCTION 0x00484c10
void DestroyEventFlagMessage::V0(int a)
{
    ManipulateObjectMessage::V0(a);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00484c20
Packet *DestroyEventFlagMessage::V2()
{
    FUN_00482d30(m_10.m_data);
    return &m_10;
}
#endif

// FUNCTION 0x00484c40
void DestroyEventFlagMessage::V3(Packet *p)
{
}

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
struct Class_v1522_004c55f0 {
    int FUN_v1522_004c55f0();
    char m_00[0x74];
    int m_74;
};
// FUNCTION v1522 0x004c55f0
int Class_v1522_004c55f0::FUN_v1522_004c55f0()
{
    return m_74 & 4;
}
#endif

#if VERSION > 8
// FUNCTION 0x00484c20
Packet *DestroyEventFlagMessage::V2()
{
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
    FUN_00482d30(m_10.m_data);
    return &m_10;
}
#endif

// FUNCTION 0x00484c50
void DestroyEventFlagMessage::V4(Packet *p)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    FUN_00482d50(p->m_data);
}

// FUNCTION 0x00484c60
void Class_00484c60::FUN_00484c60(Class_004843e0 msg)
{
    ManipulateObjectMessage *m = (ManipulateObjectMessage *)msg.m_00;
    int id = m->m_08;
    Target_00484c60 *o = m_b8->FUN_00540ce0(id);
    if (o && !(o->m_64 & 4))
        o->V30();
}

// FUNCTION 0x00484cf0
void FUN_00484cf0(int unused, Object_T *obj, int b)
{
    DestroyEventFlagMessage *m = new DestroyEventFlagMessage(obj->m_60, b);
    FUN_00485fd0()->FUN_00544290(m);
}


