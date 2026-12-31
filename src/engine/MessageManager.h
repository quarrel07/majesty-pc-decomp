// The classes of src/engine/MessageManager.cpp that stand in the precompiled part: the inline functions of AlterPlayerDictionaryMessage come last in
// the object, behind the guard initializer.
#ifndef OBJ_00542710_H
#define OBJ_00542710_H

// FITTED for the place of the initializers in src/engine/MessageManager.cpp: the six real headers in front of this one there (and <limits> with Service
// Packs 4 and 5) put these inline functions behind the guard initializer; those behind its hdrstop put the initializers between the functions.
#include "common/version.h"
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#include <limits>
#endif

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
#if VERSION > 8
        m_data = data;
        m_size = bytes;
#else
        m_size = bytes;
        m_data = data;
#endif
        m_type = t;
        m_owned = 0;
    }
    ~Packet()
    {
        if (m_owned)
            Free();
    }
    void Free()
    {
        if (m_data)
            GlobalFree(m_data);
    }
    HGLOBAL Data() const { return m_data; }
    HGLOBAL m_data;
    unsigned m_size;
    unsigned short m_type;
    char m_owned;
};

class Message {
public:
    int m_04;
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual ~Message() {}
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
};

// A message of two strings.
class AlterPlayerDictionaryMessage : public Message {
public:
    // FUNCTION 0x00546fc0
    AlterPlayerDictionaryMessage() : m_08(0) {}
    // FUNCTION 0x00547050
    virtual ~AlterPlayerDictionaryMessage() {}
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x00547020
    virtual unsigned short V5() { return 0xd; }
    int m_08;
    CYString m_0c;
    CYString m_10;
};

#if VERSION == V1_1_0_7
// The type records name the classes in the reverse order of these; in front of this header they give another order. They stand here and not in the
// .cpp because each line of the .cpp in front of the initializers moves them. FITTED.
class AlterPlayerDictionaryMessage;
class AlterAttributeDeltaMessage;
class PlayerResourceMessage;
class HaltMessage;
class MoveMessage;
class EnterBuildingMessage;
class ActionMessage;
class ExitBuildingMessage;
class AllocUnitMessage;
class AlterAttributeMessage;
class DeallocUnitMessage;
#elif VERSION > 7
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
#elif VERSION == V1_1_0_11
class AlterPlayerDictionaryMessage;
class AlterAttributeDeltaMessage;
class PlayerResourceMessage;
class HaltMessage;
class MoveMessage;
class DeallocUnitMessage;
class ActionMessage;
class EnterBuildingMessage;
class AlterAttributeMessage;
class ExitBuildingMessage;
class AllocUnitMessage;
#elif EXPANSION
class AlterPlayerDictionaryMessage;
class AlterAttributeDeltaMessage;
class PlayerResourceMessage;
class AllocUnitMessage;
class ActionMessage;
class DeallocUnitMessage;
class HaltMessage;
class MoveMessage;
class ExitBuildingMessage;
class AlterAttributeMessage;
class EnterBuildingMessage;
#endif

#if VERSION > 7
#include "common/filesystem_v1512.h"
#endif
#endif
