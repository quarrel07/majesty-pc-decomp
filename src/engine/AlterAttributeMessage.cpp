// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x004c1a40 ??0IdMap_004c1700@@QAE@ABV0@@Z
// AT 0x004c1c60 ??4IdMap_004c1700@@QAEAAV0@ABV0@@Z
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
// AT 0x0057cc80 ?FUN_0057cc80@Member_0057cc60@@QAE_NXZ
// AT 0x00617220 ??_7Message@@6B@
// AT 0x006544c4 ?_Nil@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1PAU_Node@12@A
// AT 0x006544e4 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1IA
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <windows.h>
#include <map>

#include "common/messageptr.h"
#if VERSION > 8
#include "engine/messageptr_own.h"
#endif
#if VERSION > 8
#include "rw/tvmap.h"
#endif
#if VERSION > 8
// A unit, as in src/engine/OrderInitAction.h: this file makes the first copy of Pic (00605380).
class Picture;
class Class_Unit {
public:
    Picture *Pic() const { return m_28; }
    char pad00[0x28];
    Picture *m_28;
};
#endif

// The stream of the network code (src/engine/MemSerialBlockFront.cpp).
class Stream_0057c620 {
public:
    void FUN_0057c740(int *p);
    void FUN_0057c7b0(unsigned long *p);
    int FUN_0057c870();
};

#if VERSION > 8
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };    // as in src/common/proptable.h
typedef std::map<unsigned long, long, IdLess_v1522, std::allocator<long> > CountMap;
#else
typedef std::map<unsigned long, unsigned long> CountMap;
#endif

struct Pair_004c1240 {
    Pair_004c1240(unsigned long k, unsigned long v) : key(k), value(v) {}
    unsigned long key;
    unsigned long value;
};

// A table from a number to a number (src/cglib/IdTable.cpp).
#if VERSION > 8
class IdMap_004c1700 : public RWTValMap<unsigned long, long, IdLess_v1522> {
#else
class IdMap_004c1700 {
#endif
public:
#if VERSION > 8
    IdMap_004c1700();
#else
    IdMap_004c1700() {}
#endif
    IdMap_004c1700(const IdMap_004c1700 &o);
    IdMap_004c1700 &operator=(const IdMap_004c1700 &o);
    void FUN_004c1240(const Pair_004c1240 &p);
#if VERSION > 8
    __declspec(property(get=std)) CountMap &m_00;
#else
    CountMap m_00;
#endif
};

// The buffer a message is sent as (the message classes here are declared as in src/game/orders/CreateBuildingMessage.cpp).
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
    virtual Packet *V2() = 0;
    virtual void V3(Packet *p) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
};

// A unit; only what is used here.
class Unit_0057bcc0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V60();
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V70();
    virtual void V71(IdMap_004c1700 props);
    char m_04[VERSION > 8 ? 0x6c : 0x5c];
    int m_60;
};

class Level_0057bcc0 {
public:
    Unit_0057bcc0 *FUN_00540ce0(int id);
};

class Mgr_00544290 {
public:
    void FUN_00544290(Message *m);
};
extern Mgr_00544290 *gMYX_006fa92c;

// Gives a unit a table of properties.
class AlterAttributeMessage : public Message {
public:
    AlterAttributeMessage(int id, IdMap_004c1700 props);
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
#if VERSION > 8
    IdMap_004c1700 Props();
#else
    IdMap_004c1700 Props() { return m_08; }
#endif
    IdMap_004c1700 m_08;
    unsigned long m_18;
};

// Receives the message.
class Class_0057bcc0 {
public:
    void FUN_0057bcc0(Class_004843e0 msg);
    char m_00[VERSION > 8 ? 0xe8 : 0xb8];
#if VERSION >= V1_0_0_26
    char v26_b8[8];
#endif
    Level_0057bcc0 *m_b8;
};

#if VERSION <= 7
// FUNCTION 0x0057ba50
void AlterAttributeMessage::V0(Stream_0057c620 *s)
{
    int n;
    unsigned long key;
    if (s->FUN_0057c870() == 0) {
        s->FUN_0057c7b0(&m_18);
        n = m_08.m_00.size();
        s->FUN_0057c740(&n);
        for (CountMap::iterator it = m_08.m_00.begin(); it != m_08.m_00.end(); ++it) {
#if VERSION > 8
            key = (*it).first;
#else
            key = it->first;
#endif
            s->FUN_0057c7b0(&key);
#if VERSION > 8
            key = (*it).second;
#else
            key = it->second;
#endif
            s->FUN_0057c7b0(&key);
        }
    } else {
        s->FUN_0057c7b0(&key);
        m_18 = key;
        s->FUN_0057c740(&n);
        for (int i = 0; i < n; i++) {
            unsigned long count;
            s->FUN_0057c7b0(&key);
            s->FUN_0057c7b0(&count);
            m_08.FUN_004c1240(Pair_004c1240(key, count));
        }
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x0057bb70
Packet *AlterAttributeMessage::V2()
{
    int n = m_08.m_00.size();
    Packet *p = new Packet(8, n * 8 + 8);
    if (p == 0)
        return 0;
    unsigned long *d = (unsigned long *)p->m_data;
    unsigned long *keys = d + 2;
    unsigned long *vals = d + 2 + n;
    d[0] = m_18;
    d[1] = n;
    int i = 0;
    for (CountMap::iterator it = m_08.m_00.begin(); it != m_08.m_00.end(); it++) {
#if VERSION > 8
        keys[i] = (*it).first;
        vals[i] = (*it).second;
#else
        keys[i] = it->first;
        vals[i] = it->second;
#endif
        i++;
    }
    return p;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0057bc30
void AlterAttributeMessage::V3(Packet *p)
{
    delete p;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0057bc60
void AlterAttributeMessage::V4(Packet *p)
{
    unsigned long *d = (unsigned long *)p->m_data;
    unsigned long *keys = d + 2;
    unsigned long *vals = d + 2 + d[1];
    m_18 = d[0];
    int n = d[1];
    for (int i = 0; i < n; i++)
        m_08.FUN_004c1240(Pair_004c1240(keys[i], vals[i]));
}
#endif

#if VERSION <= 8
// FUNCTION 0x0057bcc0
void Class_0057bcc0::FUN_0057bcc0(Class_004843e0 msg)
{
    AlterAttributeMessage *m = (AlterAttributeMessage *)msg.m_00;
    int id = m->m_18;
    Unit_0057bcc0 *u = m_b8->FUN_00540ce0(id);
    if (u)
        u->V71(m->Props());
}
#endif

#if VERSION <= 8
// FUNCTION 0x0057bd80
void __cdecl FUN_0057bd80(int a, Unit_0057bcc0 *u, const IdMap_004c1700 &props)
{
    Message *m = new AlterAttributeMessage(u->m_60, props);
    gMYX_006fa92c->FUN_00544290(m);
}
#endif

#if VERSION <= 8
// FUNCTION 0x0057be00
AlterAttributeMessage::AlterAttributeMessage(int id, IdMap_004c1700 props)
{
    m_18 = id;
    m_08 = props;
}
#endif

#if VERSION > 8   // (the order of 2018)
// FUNCTION 0x0057bc60
void AlterAttributeMessage::V4(Packet *p)
{
    if (0) ((Class_Unit *)this)->Pic();         // FITTED: keeps the copy
    unsigned long *d = (unsigned long *)p->m_data;
    unsigned long *keys = d + 2;
    unsigned long *vals = d + 2 + d[1];
    m_18 = d[0];
    int n = d[1];
    for (int i = 0; i < n; i++)
        m_08.FUN_004c1240(Pair_004c1240(keys[i], vals[i]));
}

// FUNCTION 0x0057bc30
void AlterAttributeMessage::V3(Packet *p)
{
    delete p;
}

// FUNCTION 0x0057bb70
Packet *AlterAttributeMessage::V2()
{
    int n = m_08.m_00.size();
    Packet *p = new Packet(n * 8 + 8, 8);
    if (p == 0)
        return 0;
    unsigned long *d = (unsigned long *)p->m_data;
    unsigned long *keys = d + 2;
    unsigned long *vals = d + 2 + n;
    d[0] = m_18;
    unsigned long *count = d + 1;       // LIKELY; two stores through two names keep their order
    *count = n;
    int i = 0;
    for (CountMap::iterator it = m_08.m_00.begin(); it != m_08.m_00.end(); it++) {
        keys[i] = (*it).first;
        vals[i] = (*it).second;
        i++;
    }
    return p;
}

IdMap_004c1700 AlterAttributeMessage::Props()
{
    return m_08;
}

// FUNCTION 0x0057bcc0
void Class_0057bcc0::FUN_0057bcc0(Class_004843e0 msg)
{
    AlterAttributeMessage *m = (AlterAttributeMessage *)msg.m_00;
    int id = m->m_18;
    Unit_0057bcc0 *u = m_b8->FUN_00540ce0(id);
    if (u)
        u->V71(m->Props());
}

// FUNCTION 0x0057be00
AlterAttributeMessage::AlterAttributeMessage(int id, IdMap_004c1700 props)
{
#if VERSION > 8
    if (0) { IdMap_004c1700 (AlterAttributeMessage::*f)() = &AlterAttributeMessage::Props; m_18 = *(int *)&f; }      // (FITTED: for the order of the functions)
#endif
    m_18 = id;
    m_08 = props;
}

// FUNCTION 0x0057bd80
void __cdecl FUN_0057bd80(int a, Unit_0057bcc0 *u, const IdMap_004c1700 &props)
{
    Message *m = new AlterAttributeMessage(u->m_60, props);
    gMYX_006fa92c->FUN_00544290(m);
}
#endif
