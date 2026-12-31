// The messages, the bundle of them and the game's root object as src/engine/MessageManager.cpp has them in 1.5.2.28: in the precompiled part, by the order of the
// object's functions. The handles are the template of messageptr.h; Packet has no function of its own that frees its memory.
#ifndef OBJ_V1522_00542710_H
#define OBJ_V1522_00542710_H

// FITTED for the place of the initializers in src/engine/MessageManager.cpp: the six real headers in front of this one there (and <limits> with Service
// Packs 4 and 5) put these inline functions behind the guard initializer; those behind its hdrstop put the initializers between the functions.
#include "common/version.h"
#include <limits>

class Message;
class MessageBundle;
template <class T> class MessagePtr;        // src/common/messageptr.h
typedef MessagePtr<Message> Class_004843e0;
typedef MessagePtr<MessageBundle> Class_0048d8e0;

// The stream of the network code (src/engine/MemSerialBlockFront.cpp); slots 0x04, 0x0c and 0x20 are used here.
class Stream_0057c620 {
public:
    void FUN_0057c790(int *p);
    void FUN_0057c740(int *p);
    void FUN_0057c720(int *p);
};

class Packet {
public:
    Packet(unsigned bytes, unsigned short t)
    {
        m_data = 0;
        m_size = 0;
        m_type = t;
        m_owned = 1;
        m_data = GlobalAlloc(0, bytes);
        if (m_data)
            m_size = bytes;
    }
    Packet(HGLOBAL data, unsigned bytes, unsigned short t)
    {
        m_data = data;
        m_size = bytes;
        m_type = t;
        m_owned = 0;
    }
    ~Packet()
    {
        if (m_owned)
            if (m_data)
                GlobalFree(m_data);
    }
    HGLOBAL Data() const { return m_data; }
    unsigned short Type() const { return m_type; }
    void SetSize(unsigned v) { m_size = v; }
    HGLOBAL m_data;
    unsigned m_size;
    unsigned short m_type;
    char m_owned;
};

class Message {
public:
    int m_04;
    virtual ~Message() {}
    virtual Packet *V2() = 0;
    virtual void V3(Packet *p) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
};

// A message of two strings.
class AlterPlayerDictionaryMessage : public Message {
public:
    // FUNCTION 0x00546fc0
    AlterPlayerDictionaryMessage() : m_08(0) {}
    // FUNCTION 0x00547050
    virtual ~AlterPlayerDictionaryMessage() {}
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x00547020
    virtual unsigned short V5() { return 0xd; }
    int m_08;
    CYString m_0c;
    CYString m_10;
};

class AlterPlayerDictionaryMessage;
class AlterAttributeDeltaMessage;
class PlayerResourceMessage;
class ExitBuildingMessage;
class HaltMessage;
class AllocUnitMessage;
class MoveMessage;
class DeallocUnitMessage;
class ActionMessage;
class EnterBuildingMessage;
class AlterAttributeMessage;

#include "common/filesystem_v1512.h"
extern "C" void __stdcall FUN_004d2eeb(void *src, void *dst, unsigned n);

struct Timer_00586ae0 {
    int FUN_00586ae0();
};
struct Root_006fa87c {
    char m_00[0x14];
    int Time(int) { return m_14.FUN_00586ae0(); }         // (the argument is not used)
    Timer_00586ae0 m_14;
};
extern "C" Root_006fa87c *gE_006fa87c;
// Two values left unset until they are read.
struct Point2 {
    Point2() {}          // (this compiler sets a plain structure to 0)
    int m_00;
    int m_04;
};

class ActionMessage : public Message {
public:
    ActionMessage() : m_28(0x20, 3)
    {
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_14 = Point2();
        m_1c = 0;
        m_20 = 0;
        m_24 = 0;
    }
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x00543460
    virtual unsigned short V5()
    {
        return 3;
    }
    int m_08;
    int m_0c;
    int m_10;
    Point2 m_14;
    int m_1c;
    int m_20;
    int m_24;
    Packet m_28;
};

class PauseGameMessage : public Message {
public:
    // FUNCTION 0x005435f0
    PauseGameMessage()
    {
        m_08 = 0;
        m_0c = 0;
        m_60 = 0;
        m_64 = 0;
        m_68 = 0;
    }
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    int m_08;
    int m_0c;
    CYString m_10;
    int m_60;
    int m_64;
    int m_68;
};

// A message of four values.
class PlayerResourceMessage : public Message {
public:
    // FUNCTION 0x00543670
    PlayerResourceMessage()
    : m_08(0), m_0c(0), m_10(0), m_14(0), m_18(0x10, 0xb)
    {
    }
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x005436c0
    virtual unsigned short V5()
    {
        return 0xb;
    }
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    Packet m_18;
};

// A message of three values.
class AlterAttributeDeltaMessage : public Message {
public:
    // FUNCTION 0x00543710
    AlterAttributeDeltaMessage()
        : m_08(0), m_0c(0), m_10(0), v26_14(0), v26_18(0), m_14(0x14, 0xc)
    {
    }
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x00543760
    virtual unsigned short V5()
    {
        return 0xc;
    }
    // FUNCTION 0x00543790
    virtual ~AlterAttributeDeltaMessage() {}
    int m_08;
    int m_0c;
    int m_10;
    int v26_14, v26_18;
    Packet m_14;
};

class HaltMessage : public Message {
public:
    HaltMessage() : m_14(0xc, 1)
    {
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
    }
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x005437c0
    virtual unsigned short V5()
    {
        return 1;
    }
    int m_08;
    int m_0c;
    int m_10;
    Packet m_14;
};

class MoveMessage : public Message {
public:
    MoveMessage() : m_30(0x28, 2)
    {
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_14 = Point2();
        m_1c = 0;
        m_20 = 0;
        m_24 = 0;
        m_2c = 0;
        m_28 = 0;
    }
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x00543810
    virtual unsigned short V5()
    {
        return 2;
    }
    int m_08;
    int m_0c;
    int m_10;
    Point2 m_14;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    Packet m_30;
};

class EnterBuildingMessage : public Message {
public:
    EnterBuildingMessage() : m_18(0x10, 4)
    {
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_14 = 0;
    }
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x00543860
    virtual unsigned short V5()
    {
        return 4;
    }
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    Packet m_18;
};

class ExitBuildingMessage : public Message {
public:
    ExitBuildingMessage() : m_14(0xc, 5)
    {
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
    }
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x005438b0
    virtual unsigned short V5()
    {
        return 5;
    }
    int m_08;
    int m_0c;
    int m_10;
    Packet m_14;
};

class AllocUnitMessage : public Message {
public:
    AllocUnitMessage()
    {
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_14 = 0;
        m_18 = Point2();
        m_20 = 0;
        m_24 = 0;
    }
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x00543900
    virtual unsigned short V5()
    {
        return 6;
    }
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    Point2 m_18;
    int m_20;
    int m_24;
};

class DeallocUnitMessage : public Message {
public:
    DeallocUnitMessage()
    {
        m_08 = 0;
        m_0c = 0;
    }
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x00543940
    virtual unsigned short V5()
    {
        return 7;
    }
    int m_08;
    int m_0c;
};

#include "common/messageptr.h"

#if VERSION > 8
// FITTED, both: the queue's constructors, its destructor and the deleting one get their numbers in front of CompoundMessage's here, so that the
// functions that make a bundle wait two rounds less (what a function waited for).
inline void AskQueue_v1522() { std::deque<Class_004843e0, std::allocator<Class_004843e0> > d; RWTValDeque<Class_004843e0> q; }
inline void AskDelete_v1522(RWTValDeque<Class_004843e0> *q) { delete q; }
#endif

class CompoundMessage : public Message {
public:
    void FUN_0057e8e0(Class_004843e0 h);
    char FUN_0057eb00(Class_004843e0 *out);
    CompoundMessage()
    {
        m_08 = new RWTValDeque<Class_004843e0>;
        m_0c = 0;
    }
    ~CompoundMessage() { delete m_08; }
    void FUN_0057f030(const CompoundMessage &o);
    RWTValDeque<Class_004843e0> *m_08;
    int m_0c;
};

class MessageBundle : public CompoundMessage {
public:
    MessageBundle(const MessageBundle &o);
    MessageBundle(int p, int f, int fob)
    {
        m_10 = p;
        m_14 = f;
        m_18 = fob;
    }
    virtual ~MessageBundle() {}
    MessageBundle &operator=(const MessageBundle &o);
    void FUN_005426c0(const MessageBundle &o);
    void FUN_00542460();
    MessageBundle()
    {
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
    }
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    virtual void V6(CYString *name);
    int m_10;
    int m_14;
    int m_18;
};

// (first complete here: a deque's class of the precompiled part leaves no copy of its constant _EEM_DS in the object)
struct Queue_v1522_0048d8e0 { RWTValDeque<Class_0048d8e0> m_00; };

#endif
