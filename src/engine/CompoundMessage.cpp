// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj421 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0057cc10 ??0Member_0057cc60@@QAE@XZ
// AT 0x0057cc40 ??0Member_0057cc60@@QAE@ABV0@@Z
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
// AT 0x006fabf8 _?$S47@?1??FUNC_0057f920@CompoundMessage@@QAEAAV?$MessagePtr@VMessage@@@@I@Z@4EA
// AT 0x006fac00 _?g_006fac00@?1??FUNC_0057f920@CompoundMessage@@QAEAAV?$MessagePtr@VMessage@@@@I@Z@4V3@A
// AT 0x005e878c _atexit
// AT 0x006fabf9 __Wios_init
// AT 0x0061748c ??_7CompoundMessage@@6B@
// AT 0x00617220 ??_7Message@@6B@
// AT 0x0061c570 ??_7HaltMessage@@6B@
// AT 0x0061c558 ??_7MoveMessage@@6B@
// AT 0x0061c540 ??_7ActionMessage@@6B@
// AT 0x0061c528 ??_7EnterBuildingMessage@@6B@
// AT 0x0061c510 ??_7ExitBuildingMessage@@6B@
// AT 0x0061c4f8 ??_7AllocUnitMessage@@6B@
// AT 0x0061c4e0 ??_7DeallocUnitMessage@@6B@
// AT 0x0048ecc0 ??0Packet@@QAE@IG@Z
// AT 0x005435f0 ??0PauseGameMessage@@QAE@XZ
// AT 0x00543670 ??0PlayerResourceMessage@@QAE@XZ
// AT 0x00543710 ??0AlterAttributeDeltaMessage@@QAE@XZ
// AT 0x00546fc0 ??0AlterPlayerDictionaryMessage@@QAE@XZ
// AT 0x0061c4c8 ??_7AlterAttributeMessage@@6B@
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
// AT v1522 0x00607a90 ?size@?$deque@V?$MessagePtr@VMessage@@@@V?$allocator@V?$MessagePtr@VMessage@@@@@std@@@std@@QBEIXZ
// AT v1522 0x00607f50 ?entries@?$RW_VBase@V?$deque@V?$MessagePtr@VMessage@@@@V?$allocator@V?$MessagePtr@VMessage@@@@@std@@@std@@V?$RWTValDeque@V?$MessagePtr@VMessage@@@@@@@@QBEIXZ
#if VERSION > 7
#include "rw/slist.h"  // FITTED: the order of the initializers
#endif
#include "common/version.h"
#if VERSION > 8
#include "engine/messages_v1522.h"
#include "common/angle.h"
#endif
// (1.5.2.28: the precompiled part ends here)
#if VERSION >= V1_0_0_26
#include "rw/regexp.h"     // for the numbers of the guards (FITTED)
#endif
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <map>
#include "rw/tvdeque.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop         // its place and <vector> are fitted to the order of the functions, not evidence
#include <vector>
#endif

#include "common/messageptr.h"
#if VERSION > 8
typedef std::deque<MessagePtr<Message>, std::allocator<MessagePtr<Message> > > Queue_v1522;
#endif

// The stream of the network code (src/engine/MemSerialBlockFront.cpp).
class Stream_0057c620 {
public:
    int FUN_0057c870();
    void FUN_0057c740(int *p);
    void FUN_0057c7a0(unsigned short *p);
};

// A buffer a message is sent as over the network (src/game/orders/GSMessageManager.cpp has its constructor).
class Packet {
public:
    Packet(unsigned bytes, unsigned short t);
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

class Message {
public:
    int m_04;
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s) = 0;
#endif
    virtual ~Message() {}
#if VERSION > 8
    virtual Packet *V2() = 0;
    virtual void V3(Packet *p) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
#else
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
#endif
};

class AlterAttributeMessage : public Message {
public:
    AlterAttributeMessage();
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    std::map<unsigned long, unsigned long> m_08;
    int m_18;
};

struct Pos_0057dd90 {
    int x, y;
};

// Three values (src/engine/MoveMessage.cpp, as the next).
class HaltMessage : public Message {
public:
    HaltMessage() : m_14(0xc, 1)
    {
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
    }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    int m_08;
    int m_0c;
    int m_10;
    Packet m_14;
};

// Ten values, one of them a point.
class MoveMessage : public Message {
public:
    MoveMessage() : m_30(0x28, 2)
    {
        Pos_0057dd90 p;
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_14 = p;
        m_1c = 0;
        m_20 = 0;
        m_24 = 0;
        m_2c = 0;
        m_28 = 0;
    }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    int m_08;
    int m_0c;
    int m_10;
    Pos_0057dd90 m_14;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    Packet m_30;
};

// Eight values, one of them a point (src/engine/ActionMessage.cpp).
class ActionMessage : public Message {
public:
    ActionMessage() : m_28(0x20, 3)
    {
        Pos_0057dd90 p;
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_14 = p;
        m_1c = 0;
        m_20 = 0;
        m_24 = 0;
    }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    int m_08;
    int m_0c;
    int m_10;
    Pos_0057dd90 m_14;
    int m_1c;
    int m_20;
    int m_24;
    Packet m_28;
};

// Four values.
class EnterBuildingMessage : public Message {
public:
    EnterBuildingMessage() : m_18(0x10, 4)
    {
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_14 = 0;
    }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    Packet m_18;
};

// Three values.
class ExitBuildingMessage : public Message {
public:
    ExitBuildingMessage() : m_14(0xc, 5)
    {
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
    }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    int m_08;
    int m_0c;
    int m_10;
    Packet m_14;
};

// Eight values, one of them a point (src/engine/AllocUnitMessage.cpp, as the next).
class AllocUnitMessage : public Message {
public:
    AllocUnitMessage()
    {
        Pos_0057dd90 p;
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_14 = 0;
        m_18 = p;
        m_20 = 0;
        m_24 = 0;
    }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    Pos_0057dd90 m_18;
    int m_20;
    int m_24;
};

// An object and a number.
class DeallocUnitMessage : public Message {
public:
    DeallocUnitMessage()
    {
        m_08 = 0;
        m_0c = 0;
    }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    int m_08;
    int m_0c;
};

// The next four are written in src/engine/MessageManager.cpp.
class PauseGameMessage : public Message {
public:
    PauseGameMessage();
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    char m_08[0x70];
};

// A message of four values.
class PlayerResourceMessage : public Message {
public:
    PlayerResourceMessage();
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    char m_08[0x1c];
};

// A message of three values.
class AlterAttributeDeltaMessage : public Message {
public:
    AlterAttributeDeltaMessage();
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
#if VERSION >= V1_0_0_26
    char m_08[0x20];
#else
    char m_08[0x18];
#endif
};

// A message of two strings.
class AlterPlayerDictionaryMessage : public Message {
public:
    AlterPlayerDictionaryMessage();
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
#if VERSION >= V1_0_0_26
    char m_08[0x1c];
#else
    char m_08[0xc];
#endif
};

class CompoundMessage : public Message {
public:
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    void FUN_0057e8e0(Class_004843e0 h);
    char FUN_0057eb00(Class_004843e0 *out);
    ~CompoundMessage() { delete m_08; }
    CompoundMessage(const CompoundMessage &o);
    void FUN_0057f030(const CompoundMessage &o);
    CompoundMessage &operator=(const CompoundMessage &o);
    void FUN_0057f8a0();
    Class_004843e0 &FUNC_0057f920(unsigned i);
    RWTValDeque<Class_004843e0> *m_08;
    int m_0c;
};

Class_004843e0 __cdecl FUN_0048c870(int code);


#if VERSION <= 7
// FUNCTION 0x0057deb0
void CompoundMessage::V0(Stream_0057c620 *s)
{
    if (s->FUN_0057c870() == 0) {
        int n = m_08->entries();
        s->FUN_0057c740(&n);
        Class_004843e0 h;
        while (FUN_0057eb00(&h) != 0) {
            unsigned short code = h.m_00->V5();
            s->FUN_0057c7a0(&code);
            h->V0(s);
        }
    } else {
        int n;
        s->FUN_0057c740(&n);
        for (int i = 0; i < n; i++) {
            unsigned short code;
            s->FUN_0057c7a0(&code);
            Class_004843e0 h;
            switch (code) {
            case 1:
                {
                    Message *m = new HaltMessage;
                    Class_004843e0 t(m);
                    h = t;
                }
                break;
            case 2:
                {
                    Message *m = new MoveMessage;
                    Class_004843e0 t(m);
                    h = t;
                }
                break;
            case 3:
                {
                    Message *m = new ActionMessage;
                    Class_004843e0 t(m);
                    h = t;
                }
                break;
            case 4:
                {
                    Message *m = new EnterBuildingMessage;
                    Class_004843e0 t(m);
                    h = t;
                }
                break;
            case 5:
                {
                    Message *m = new ExitBuildingMessage;
                    Class_004843e0 t(m);
                    h = t;
                }
                break;
            case 6:
                {
                    Message *m = new AllocUnitMessage;
                    Class_004843e0 t(m);
                    h = t;
                }
                break;
            case 7:
                {
                    Message *m = new DeallocUnitMessage;
                    Class_004843e0 t(m);
                    h = t;
                }
                break;
            case 8:
                {
                    Message *m = new AlterAttributeMessage;
                    Class_004843e0 t(m);
                    h = t;
                }
                break;
            case 9:
                {
                    Message *m = new PauseGameMessage;
                    Class_004843e0 t(m);
                    h = t;
                }
                break;
            case 0xb:
                {
                    Message *m = new PlayerResourceMessage;
                    Class_004843e0 t(m);
                    h = t;
                }
                break;
            case 0xc:
                {
                    Message *m = new AlterAttributeDeltaMessage;
                    Class_004843e0 t(m);
                    h = t;
                }
                break;
            case 0xd:
                {
                    Message *m = new AlterPlayerDictionaryMessage;
                    Class_004843e0 t(m);
                    h = t;
                }
                break;
            default:
                {
                    Class_004843e0 t(FUN_0048c870(code));
                    h = t;
                }
            }
            h->V0(s);
            FUN_0057e8e0(h);
        }
    }
}
#endif

#if VERSION <= 7        // (without V0 nothing here makes one any more)
// FUNCTION 0x0057e820
AlterAttributeMessage::AlterAttributeMessage()
{
    m_18 = 0;
}
#endif

// FUNCTION 0x0057e8e0
void CompoundMessage::FUN_0057e8e0(Class_004843e0 h)
{
    m_08->pushBack(h);
    m_0c++;
}

// FUNCTION 0x0057eb00
char CompoundMessage::FUN_0057eb00(Class_004843e0 *out)
{
    char r = false;
    if (m_08->entries() != 0) {
        *out = m_08->popBack();
        r = true;
        m_0c--;
    }
    return r;
}

// FUNCTION 0x0057ebc0
CompoundMessage::CompoundMessage(const CompoundMessage &o)
{
    FUN_0057f030(o);
}

// FUNCTION 0x0057f030
void CompoundMessage::FUN_0057f030(const CompoundMessage &o)
{
    *m_08 = *o.m_08;
    m_0c = o.m_0c;
}

// FUNCTION 0x0057f460
CompoundMessage &CompoundMessage::operator=(const CompoundMessage &o)
{
    if (this != &o)
        FUN_0057f030(o);
    return *this;
}

// FUNCTION 0x0057f8a0
void CompoundMessage::FUN_0057f8a0()
{
#if VERSION > 8
    while (!m_08->isEmpty())
#else
    while (m_08->entries() != 0)
#endif
        m_08->popBack();
    m_0c = 0;
}

// FUNCTION 0x0057f920
Class_004843e0 &CompoundMessage::FUNC_0057f920(unsigned i)
{
    static Class_004843e0 g_006fac00;
    if (i < m_08->entries())
        return (*m_08)[i];
    return g_006fac00;
}
#if VERSION > 8
#endif
