// The message with a number and two names, and what it works on, for 1.5.2.28: in a header there, read in the precompiled part
// (its small functions stand behind the library's of a round). Older versions have the same text in AlterPlayerDictionaryMessage.cpp.
#ifndef OBJ_0057D310_H
#define OBJ_0057D310_H
#include <windows.h>
#include <map>
#define CYSTRING_DATA_FIRST
#include "cglib/CYString.h"
#if VERSION > 8
#include "common/nameless_v1522.h"
#endif
#include "common/message.h"

// A buffer a message is sent as over the network.
class Packet {
public:
    Packet(unsigned bytes, unsigned short t)
        : m_data(0), m_size(0), m_type(t), m_owned(1)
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
    void *GetData() { return m_data; }
    HGLOBAL m_data;
    unsigned m_size;
    unsigned short m_type;
    char m_owned;
};

// The contents of the packet: the number, the lengths of the two names (with their ends), then the names.
struct NameHeader {
    int m_number;
    int m_len1;
    int m_len2;
    char m_text[1];
};

// A stream a message is written to; the call goes through the stream's own object (m_04).
class Class_0057c7b0 {
public:
    void FUN_0057c7b0(void *p);
    void FUN_0057c800(void *p);
    int m_00;
    int m_04;
};


// The message with a number and two names.
class AlterPlayerDictionaryMessage : public Message {
public:
    AlterPlayerDictionaryMessage(int n, const CYString &a, const CYString &b) : m_08(n), m_0c(a), m_10(b) {}
    virtual ~AlterPlayerDictionaryMessage() {}
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5() { return 0xd; }
    int m_08;
    CYString m_0c;
    CYString m_10;
// FUNCTION v1522 0x0060a0a0
    int Number() const { return m_08; }
// FUNCTION v1522 0x0060a0b0
    const CYString &Name() const { return m_0c; }
// FUNCTION v1522 0x0060a0c0
    const CYString &Text() const { return m_10; }
};

// A message known to be one of these.
__declspec(dllimport) __forceinline AlterPlayerDictionaryMessage *NameMessage(Message *m) { return (AlterPlayerDictionaryMessage *)m; }          // (FITTED: no copy)

// An object the message manager looks up by number; it keeps a table of names.
class Class_0057d160 {
public:
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
    // Nothing here calls it. FITTED: with it the members of the container stand where the original has them.
    // It has to ask for erase(iterator) itself: erase(key), clear(), assignment, a destructor, a RWTValMap in place of the map and an
    // accessor for the entry leave the order wrong, and so does the map's own class as StringMap.cpp has it (derived from std::map).
#if VERSION > 8
    void Remove(std::map<CYString, CYString, std::less<CYString>, std::allocator<CYString> >::iterator it) { m_20.erase(it); }
#else
    void Remove(std::map<CYString, CYString>::iterator it) { m_20.erase(it); }
#endif
// FUNCTION v1522 0x0060a0d0
#if VERSION > 8
    std::map<CYString, CYString, std::less<CYString>, std::allocator<CYString> > &Names() { return m_20; }
#else
    std::map<CYString, CYString> &Names() { return m_20; }
#endif
#if VERSION > 8
    std::map<CYString, CYString, std::less<CYString>, std::allocator<CYString> > m_20;
#else
    std::map<CYString, CYString> m_20;
#endif
};

class Table_0057d160 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual Class_0057d160 *V6(int n);
};
#endif
