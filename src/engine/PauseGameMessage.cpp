// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj418 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0057cc80 ?FUN_0057cc80@Member_0057cc60@@QAE_NXZ
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#if VERSION > 7
#include "cglib/CYString.h"
#endif
#include <string.h>

void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);

// A buffer a message is sent as over the network.
class Packet {
public:
#if VERSION > 7
#if VERSION > 8
    Packet(unsigned size, unsigned short type)
        : m_data(0), m_size(0), m_type(type), m_owned(1)
#else
    Packet(unsigned short type, unsigned size) : m_data(0), m_size(0), m_type(type), m_owned(1)
#endif
    {
        m_data = GlobalAlloc(0, size);
        if (m_data)
            m_size = size;
    }
    ~Packet()
    {
        if (m_owned && m_data)
            GlobalFree(m_data);
    }
#endif
    HGLOBAL m_data;
    unsigned m_size;
    unsigned short m_type;
    char m_owned;
};

// The stream a message is read from or written to.
class MemSerialBlock {
public:
    int FUN_0057c870();
    void FUN_0057c740(void *p);
    void FUN_0057c790(void *p);
    void FUN_0057c7b0(void *p);
    void FUN_0057c7d0(void *p);
    int m_00;
    int m_04;
};

class Message {
public:
    int m_04;
#if VERSION <= 7
    virtual void V0(MemSerialBlock *s) = 0;
#endif
    virtual ~Message() {}
    virtual Packet *V2() = 0;
    virtual void V3(Packet *p) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
};

class PauseGameMessage : public Message {
public:
#if VERSION <= 7
    virtual void V0(MemSerialBlock *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    int m_08;
    int m_0c;
#if VERSION > 7
    CYString m_10;
    int m_1c;
    int m_20;
    int m_24;
#else
    char m_10[0x50];
    int m_60;
    int m_64;
    int m_68;
    Packet m_6c;
#endif
};

// What a message hands over to be deleted when the receiver is done with it.
class Member_0057cc60 {
public:
    ~Member_0057cc60();
    bool FUN_0057cc80();
    int m_00;
};

#if VERSION > 8
template <class T> class MessagePtr {
public:
    ~MessagePtr();
    T *operator->() const { return m_00; }
    T *m_00;
    int m_04;
};
class MessageManager {
public:
    virtual void V34(MessagePtr<Message> h);
#else
class MessageManager {
public:
    virtual void V34(Message *msg, Member_0057cc60 h);
#endif
};

#if VERSION <= 7
// FUNCTION 0x0057cd50
void PauseGameMessage::V0(MemSerialBlock *s)
{
    char buf[1024];

    if (!s->FUN_0057c870()) {
        int type;
        int value;
        char *text;
        type = m_08;
        s->FUN_0057c740(&type);
        value = m_0c;
        s->FUN_0057c790(&value);
        strcpy(buf, m_10);
        text = buf;
        s->FUN_0057c7d0(&text);
        s->FUN_0057c7b0(&m_60);
        s->FUN_0057c7b0(&m_64);
    } else {
        char *text;
        int value;
        int type;
        s->FUN_0057c740(&type);
        if (type == 0)
            m_08 = 0;
        else if (type == 1)
            m_08 = 1;
        else if (type == 2)
            m_08 = 2;
        else if (type == 3)
            m_08 = 3;
        else if (type == 4)
            m_08 = 4;
        else if (type == 5)
            m_08 = 5;
        s->FUN_0057c790(&value);
        m_0c = value;
        text = buf;
        s->FUN_0057c7d0(&text);
        strcpy(m_10, text);
        s->FUN_0057c7b0(&m_60);
        s->FUN_0057c7b0(&m_64);
    }
    s->FUN_0057c7b0(&m_68);
}
#endif

#if VERSION > 7
// The pause message as it is sent: the numbers, then the name in UTF-8 with its length in front.
struct PauseData_v1512 {
    int kind;
    int player;
    int flags;
    int speed;
    int delay;
    unsigned length;
    char name[4];
};

// FUNCTION v1512 0x005da9f0
Packet *PauseGameMessage::V2()
{
    CYString name(m_10);
    name.toUTF8();
    const char *text = name.data();
    unsigned n = strlen(text);
#if VERSION > 8
    Packet *p = new Packet(n + 0x18, 9);
#else
    Packet *p = new Packet(9, n + 0x18);
#endif
    if (!p)
        return 0;
    PauseData_v1512 *h = (PauseData_v1512 *)p->m_data;
    char *to = h->name;
    unsigned *len = &h->length;
    h->kind = m_08;
    h->player = m_0c;
    h->flags = m_1c;
    h->speed = m_20;
    h->delay = m_24;
    *len = n;
    if (n > 0)
        memcpy(to, text, n);
    return p;
}

// FUNCTION v1512 0x005dab10
void PauseGameMessage::V3(Packet *p)
{
#if VERSION > 8
    if (0) ((MessageManager *)0)->MessageManager::V34(*(MessagePtr<Message> *)p);      // (FITTED: for the order of the functions)
#endif
    delete p;
}

// FUNCTION v1512 0x005dab40
void PauseGameMessage::V4(Packet *p)
{
    PauseData_v1512 *h = (PauseData_v1512 *)p->m_data;
    const char *from = h->name;
    m_08 = h->kind;
    m_0c = h->player;
    m_1c = h->flags;
    m_20 = h->speed;
    m_24 = h->delay;
    if (h->length > 0) {
        m_10 = CYString(from, h->length);
        m_10.fromUTF8();
    } else
        m_10.clear();
}
#else
// FUNCTION 0x0057ceb0
Packet *PauseGameMessage::V2()
{
    int *h = (int *)m_6c.m_data;
    h[0] = m_08;
    h[1] = m_0c;
    h[2] = m_60;
    h[3] = m_64;
    h[4] = m_68;
    FUN_004d2eeb(m_10, h + 5, 0x50);
    return &m_6c;
}

// FUNCTION 0x0057cef0
void PauseGameMessage::V3(Packet *p)
{
}

// FUNCTION 0x0057cf00
void PauseGameMessage::V4(Packet *p)
{
    int *h = (int *)p->m_data;
    m_08 = h[0];
    m_0c = h[1];
    m_60 = h[2];
    m_64 = h[3];
    m_68 = h[4];
    FUN_004d2eeb(h + 5, m_10, 0x50);
}
#endif

// FUNCTION 0x0057cf40
#if VERSION > 8
void MessageManager::V34(MessagePtr<Message> h)       // nothing left but the handle's end
#else
void MessageManager::V34(Message *msg, Member_0057cc60 h)
#endif
{
#if VERSION > 8
    if (0) ((PauseGameMessage *)0)->PauseGameMessage::V4(0);      // (FITTED: for the order of the functions)
#endif
#if VERSION > 8
    Message *m = h.m_00;
#else
    if (h.FUN_0057cc80() && msg)
        delete msg;
#endif
}
