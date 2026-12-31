// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): message classes (type information in classes.tsv).
// AT v1522 0x004c37d0 ??1ManipulateObjectMessage@@UAE@XZ

#include <iostream>
#include "common/angle.h"

// The stream of the network code (src/engine/MemSerialBlockFront.cpp); slots 0x04 and 0x0c are used here.
class Stream_0057c620 {
public:
    void FUN_0057c720(int *p);
    void FUN_0057c740(int *p);
};

struct Packet;

class Message {
public:
    int m_04;
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s) = 0;
#endif
    virtual ~Message() {}
    virtual Packet *V2() = 0;
    virtual void V3(Packet *p) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
};

struct Fields_00482ca0 {
    int a, b, c, d, e, f;
};

struct Fields_00482d30 {
    int a, b;
};

class CreateObjectMessage : public Message {
public:
#if VERSION > 8
    virtual ~CreateObjectMessage() {}
#endif
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    void FUN_00482ca0(Fields_00482ca0 *p);
    void FUN_00482cd0(Fields_00482ca0 *p);
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
};

class ManipulateObjectMessage : public Message {
public:
#if VERSION > 8
    virtual ~ManipulateObjectMessage() {}
#endif
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    void FUN_00482d30(Fields_00482d30 *p);
    void FUN_00482d50(Fields_00482d30 *p);
    int m_08;
    int m_0c;
};

class Window_00443e60;
extern "C" {
Window_00443e60 *g_00655cbc;
}

#if VERSION <= 7
// FUNCTION 0x00482c50
void CreateObjectMessage::V0(Stream_0057c620 *s)
{
    s->FUN_0057c740(&m_08);
    s->FUN_0057c740(&m_0c);
    s->FUN_0057c740(&m_18);
    s->FUN_0057c740(&m_1c);
    s->FUN_0057c720(&m_10);
    s->FUN_0057c720(&m_14);
}
#endif

// FUNCTION 0x00482ca0
void CreateObjectMessage::FUN_00482ca0(Fields_00482ca0 *p)
{
    p->a = m_08;
    p->b = m_0c;
    p->c = m_18;
    p->d = m_1c;
    p->e = m_10;
    p->f = m_14;
}

// FUNCTION 0x00482cd0
void CreateObjectMessage::FUN_00482cd0(Fields_00482ca0 *p)
{
    m_08 = p->a;
    m_0c = p->b;
    m_18 = p->c;
    m_1c = p->d;
    m_10 = p->e;
    m_14 = p->f;
}

#if VERSION <= 7
// FUNCTION 0x00482d00
void ManipulateObjectMessage::V0(Stream_0057c620 *s)
{
    s->FUN_0057c740(&m_08);
    s->FUN_0057c740(&m_0c);
}
#endif

// FUNCTION 0x00482d30
void ManipulateObjectMessage::FUN_00482d30(Fields_00482d30 *p)
{
    p->a = m_08;
    p->b = m_0c;
}

// FUNCTION 0x00482d50
void ManipulateObjectMessage::FUN_00482d50(Fields_00482d30 *p)
{
    m_08 = p->a;
    m_0c = p->b;
}
