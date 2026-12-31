// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj419 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c86 ?compareTo@RWCString@@QBEHABV1@W4caseCompare@1@@Z
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
// AT 0x0057cc80 ?FUN_0057cc80@Member_0057cc60@@QAE_NXZ
#include <iostream>
#if VERSION > 8
#include "engine/AlterPlayerDictionaryMessage.h"
#endif
#include "common/angle.h"
#include <windows.h>
#include <string.h>
#include <map>
#include <vector>
#include "common/version.h"
#include "cglib/CYString.h"
// AT v26 0x004cc500 ?storeSize@CYString@@QBEHXZ

void __stdcall FUN_004d2eeb(const char *src, void *dst, unsigned n);

class RWCString {
public:
    RWCString();
    RWCString(const RWCString &s);
    ~RWCString();
    RWCString &operator=(const char *s);
    RWCString &operator=(const RWCString &s);
    enum caseCompare { exact, ignoreCase };
    int compareTo(const RWCString &s, caseCompare cmp) const;
    const char *data() const { return m_00; }
    char *m_00;
};

#if VERSION < V1_0_0_26
inline bool operator<(const CYString &a, const CYString &b)
{
    return a.compareTo(b, CYString::exact) < 0;
}
#endif

#if VERSION <= 8
// A buffer a message is sent as over the network.
class Packet {
public:
#if VERSION > 8
    Packet(unsigned bytes, unsigned short t)
        : m_data(0), m_size(0), m_type(t), m_owned(1)
#else
    Packet(unsigned short t, unsigned bytes) : m_data(0), m_size(0), m_type(t), m_owned(1)
#endif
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

// The message with a number and two names.
class AlterPlayerDictionaryMessage : public Message {
public:
    AlterPlayerDictionaryMessage(int n, const CYString &a, const CYString &b) : m_08(n), m_0c(a), m_10(b) {}
#if VERSION <= 7
    virtual void V0(Class_0057c7b0 *s);
#endif
    virtual ~AlterPlayerDictionaryMessage() {}
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5() { return 0xd; }
    int m_08;
    CYString m_0c;
    CYString m_10;
#if VERSION >= V1_0_0_26
    const CYString &Text() const { return m_10; }
#endif
};

#if VERSION >= V1_0_0_26
// A message known to be one of these.
inline AlterPlayerDictionaryMessage *NameMessage(Message *m) { return (AlterPlayerDictionaryMessage *)m; }
#endif

// An object the message manager looks up by number; it keeps a table of names.
class Class_0057d160 {
public:
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
    // Nothing here calls it. FITTED: with it the members of the container stand where the original has them.
    // It has to ask for erase(iterator) itself: erase(key), clear(), assignment, a destructor, a RWTValMap in place of the map and an
    // accessor for the entry leave the order wrong, and so does the map's own class as StringMap.cpp has it (derived from std::map).
    void Remove(std::map<CYString, CYString>::iterator it) { m_20.erase(it); }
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

#include "common/messageptr.h"
// The message manager.
class Class_0057d160x {
public:
    void FUN_0057d160(Class_004843e0 msg);
    char m_pad[VERSION > 8 ? 0xe8 : 0xb8];
#if VERSION >= V1_0_0_26
    char v26_b8[8];
#endif
    Table_0057d160 *m_b8;
};

// The message queue (the global at 0x006fa92c).
class MessageManager {
public:
    void FUN_00544290(Message *m);
};
extern MessageManager *gMYX_006fa92c;


#if VERSION <= 7
// FUNCTION 0x0057d020
void AlterPlayerDictionaryMessage::V0(Class_0057c7b0 *s)
{
    s->FUN_0057c800(&m_0c);
    s->FUN_0057c800(&m_10);
    s->FUN_0057c7b0(&m_08);
}
#endif

// FUNCTION 0x0057d050
Packet *AlterPlayerDictionaryMessage::V2()
{
#if VERSION >= V1_0_0_26
    unsigned a = m_0c.storeSize();
    unsigned b = m_10.storeSize();
#else
    unsigned a = strlen(m_0c.data()) + 1;
    unsigned b = strlen(m_10.data()) + 1;
#endif
#if VERSION > 8
    Packet *p = new Packet(12 + a + b, 13);
#else
    Packet *p = new Packet(13, 12 + a + b);
#endif
    if (!p)
        return 0;
    int *h = (int *)p->m_data;
#if VERSION > 8
    unsigned *len = (unsigned *)(h + 1);
    h[0] = m_08;
    *len++ = a;
    *len = b;
#else
    unsigned *len = (unsigned *)(h + 1);
    h[0] = m_08;
    len[0] = a;
    len[1] = b;
#endif
    FUN_004d2eeb(m_0c.data(), (char *)(h + 3), a);
    FUN_004d2eeb(m_10.data(), (char *)(h + 3) + a, b);
    return p;
}

// FUNCTION 0x0057d100
void AlterPlayerDictionaryMessage::V3(Packet *p)
{
    delete p;
}

// FUNCTION 0x0057d130
void AlterPlayerDictionaryMessage::V4(Packet *p)
{
#if VERSION > 8
    NameHeader *h = (NameHeader *)p->GetData();
#else
    NameHeader *h = *(NameHeader **)p;
#endif
    const char *second = h->m_text + h->m_len1;
    m_08 = h->m_number;
    m_0c = h->m_text;
    m_10 = second;
}

// AT v26 0x00594a40 ??0?$pair@Viterator@?$_Tree@VCYString@@U?$pair@$$CBVCYString@@V1@@std@@U_Kfn@?$map@VCYString@@V1@U?$less@VCYString@@@std@@V?$allocator@VCYString@@@3@@3@U?$less@VCYString@@@3@V?$allocator@VCYString@@@3@@std@@_N@std@@QAE@ABViterator@?$_Tree@VCYString@@U?$pair@$$CBVCYString@@V1@@std@@U_Kfn@?$map@VCYString@@V1@U?$less@VCYString@@@std@@V?$allocator@VCYString@@@3@@3@U?$less@VCYString@@@3@V?$allocator@VCYString@@@3@@1@AB_N@Z

#if VERSION > 8
// Rogue Wave's map, the one function of it the program keeps here (called by src/engine/StringMap.cpp).
template <class K, class T, class C> class RWTValMap {
public:
    T &operator[](const K &k) { return m[k]; }
    std::map<K, T, C, std::allocator<T> > m;
};
// AT v1522 0x0060ac60 ??A?$RWTValMap@VCYString@@V1@U?$less@VCYString@@@std@@@@QAEAAVCYString@@ABV1@@Z
template CYString &RWTValMap<CYString, CYString, std::less<CYString> >::operator[](const CYString &k);
#endif

// FUNCTION 0x0057d160
void Class_0057d160x::FUN_0057d160(Class_004843e0 msg)
{
#if VERSION >= V1_0_0_26
    Message *m = msg.m_00;
#if VERSION > 8
    int id = NameMessage(m)->Number();
    Class_0057d160 *o = m_b8->V6(id);
    CYString &r = o->Names()[NameMessage(m)->Name()];
#else
    int id = NameMessage(m)->m_08;
    Class_0057d160 *o = m_b8->V6(id);
    CYString &r = o->m_20[NameMessage(m)->m_0c];
#endif
    r = NameMessage(m)->Text();
#else
    AlterPlayerDictionaryMessage *m = (AlterPlayerDictionaryMessage *)msg.m_00;
    int id = m->m_08;
    Class_0057d160 *o = m_b8->V6(id);
    CYString &r = o->m_20[m->m_0c];
    r = m->m_10;
#endif
}

// FUNCTION 0x0057d270
void FUN_0057d270(int unused, int n, CYString *a, CYString *b)
{
    gMYX_006fa92c->FUN_00544290(new AlterPlayerDictionaryMessage(n, *a, *b));
}
