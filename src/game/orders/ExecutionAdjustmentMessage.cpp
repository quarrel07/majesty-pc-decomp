// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): ExecutionAdjustmentMessage.
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
// AT 0x0057cc80 ?FUN_0057cc80@Member_0057cc60@@QAE_NXZ
// AT 0x00485fd0 _FUN_00485fd0
#include <iostream>
#include "common/angle.h"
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
#if VERSION > 8
    ~Packet();                              // its body stands below: what destroys a packet comes a round later
#else
    ~Packet()
    {
        if (m_owned && m_data)
            GlobalFree(m_data);
    }
#endif
#if VERSION > 8
    void *GetData();
#endif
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
    int m_04;
#if VERSION <= 7
    virtual void V0(Reader_0057c740 *p) = 0;
#endif
    virtual ~Message() {}
    virtual Packet *V2() = 0;
    virtual void V3(int a) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
};

struct Point2_00482df0 {
    Point2_00482df0() {}
    Point2_00482df0(int a, int b) : x(a), y(b) {}
    int x, y;
};


class ExecutionAdjustmentMessage : public Message {
public:
#if VERSION > 8
    ExecutionAdjustmentMessage(int a, int b, int c, int d) : m_08(a), m_0c(b), m_10(c), m_14(d), m_18(0x10, 0x3f3) {}
#else
    ExecutionAdjustmentMessage(int a, int b, int c, int d) : m_08(a), m_0c(b), m_10(c), m_14(d), m_18(0x3f3, 0x10) {}
#endif
#if VERSION <= 7
    virtual void V0(Reader_0057c740 *r);
#endif
    virtual Packet *V2();
    virtual void V3(int a);
    virtual void V4(Packet *p);
    // FUNCTION 0x00484ed0
    virtual unsigned short V5(){
        return 0x3f3;
    }
#if VERSION > 8
    // FUNCTION v1522 0x004c5870
    int A() const { return m_08; }
    // FUNCTION v1522 0x004c5880
    int B() const { return m_0c; }
    // FUNCTION v1522 0x004c5890
    int C() const { return m_10; }
    // FUNCTION v1522 0x004c58a0
    int D() const { return m_14; }
#endif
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

#if VERSION > 8
// FUNCTION 0x00484fe0
void ExecutionAdjustmentMessage::V3(int a)
{
}
#endif

// FUNCTION 0x00484e40
void FUN_00484e40(int a, int b, int c, int d)
{
    ExecutionAdjustmentMessage *m = new ExecutionAdjustmentMessage(a, b, c, d);
    FUN_00485fd0()->FUN_00544290(m);
}

#if VERSION <= 7
// FUNCTION 0x00484f20
void ExecutionAdjustmentMessage::V0(Reader_0057c740 *r)
{
    int v = 0;
    if (r->FUN_0057c870() == 0) {
        r->FUN_0057c740(&m_08);
        r->FUN_0057c740(&m_0c);
        r->FUN_0057c740(&m_10);
        r->FUN_0057c740(&m_14);
        return;
    }
    r->FUN_0057c740(&v);
    m_08 = v;
    r->FUN_0057c740(&v);
    m_0c = v;
    r->FUN_0057c740(&v);
    m_10 = v;
    r->FUN_0057c740(&v);
    m_14 = v;
}
#endif

// FUNCTION 0x00484fc0
Packet *ExecutionAdjustmentMessage::V2()
{
#if VERSION > 8
    int *p = (int *)m_18.GetData();
#else
    int *p = (int *)m_18.m_data;
#endif
    p[0] = m_08;
    p[1] = m_0c;
    p[2] = m_10;
    p[3] = m_14;
    return &m_18;
}

#if VERSION <= 8
// FUNCTION 0x00484fe0
void ExecutionAdjustmentMessage::V3(int a)
{
}
#endif

// FUNCTION 0x00484ff0
void ExecutionAdjustmentMessage::V4(Packet *p)
{
#if VERSION > 8
    int *d = (int *)p->GetData();
#else
    int *d = (int *)p->m_data;
#endif
    m_08 = d[0];
    m_0c = d[1];
    m_10 = d[2];
    m_14 = d[3];
}

// The receiving side of FUN_00484e40, inlined into the handler (its only caller).
#if VERSION <= 8
inline void ApplyExecutionAdjustment(int a, int b, int c, int d)
{
    FUN_00485fd0()->FUN_0048c7d0(a, b, c, d);
}
#endif

class Class_00485010 {
public:
    void FUN_00485010(Class_004843e0 h);
};

// FUNCTION 0x00485010
void Class_00485010::FUN_00485010(Class_004843e0 h)
{
    ExecutionAdjustmentMessage *msg = (ExecutionAdjustmentMessage *)h.m_00;
#if VERSION > 8
    FUN_00485fd0()->FUN_0048c7d0(msg->A(), msg->B(), msg->C(), msg->D());
#else
    ApplyExecutionAdjustment(msg->m_08, msg->m_0c, msg->m_10, msg->m_14);
#endif
}

#if VERSION > 8
// FITTED: where this stands. The order of the functions says that it is behind them in the list, as a template's members are.
inline void *Packet::GetData() { return m_data; }

inline Packet::~Packet()
{
    if (m_owned && m_data)
        GlobalFree(m_data);
}
#endif
