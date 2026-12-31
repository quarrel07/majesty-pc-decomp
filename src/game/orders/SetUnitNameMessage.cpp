// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /GR
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX+
// Object obj160 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00494c30 ?V0@SetUnitNameMessage@@UAEXH@Z
// AT 0x00494ef0 ?FUN_00494ef0@@YAXHPBD@Z
// AT v26 0x004cb2f0 ?toUTF8@CYString@@QAEXXZ
// AT v26 0x004cb420 ?fromUTF8@CYString@@QAEXXZ
// AT v26 0x0063d450 ??_7ManipulateObjectMessage@@6B@
// AT v26 0x0063d720 ??_7SetUnitNameMessage@@6B@
// AT 0x00482d30 ?FUN_00482d30@ManipulateObjectMessage@@QAEXPAX@Z
// AT 0x00482d50 ?FUN_00482d50@ManipulateObjectMessage@@QAEXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e9590 _strncpy
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
// AT 0x0057cc80 ?FUN_0057cc80@Member_0057cc60@@QAE_NXZ
// AT 0x00540ce0 ?FUN_00540ce0@Table_00483c90@@QAEPAVTarget_00483c90@@H@Z
// AT v1522 0x004c37d0 ??1ManipulateObjectMessage@@UAE@XZ
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <windows.h>
#include <string.h>
#include "cglib/CYString.h"

class RWCString {
public:
    RWCString(const char *s);
    RWCString(const RWCString &o);
    ~RWCString();
    char *data_;
};

#include "common/messageptr.h"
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
    virtual void V0(int a) = 0;
#endif
    virtual ~Message() {}
    virtual Packet *V2() = 0;
    virtual void V3(Packet *p) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
};

class ManipulateObjectMessage : public Message {
public:
#if VERSION > 8
    virtual ~ManipulateObjectMessage() {}
#endif
    ManipulateObjectMessage(int a, int b) : m_08(a), m_0c(b)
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

// The game's message manager (declared in full in GSMessageManager.cpp); its handler for this message is here.
class GSMessageManager {
public:
    void FUN_00494e00(Class_004843e0 h);
};

#if VERSION >= V1_0_0_26
class SetUnitNameMessage : public ManipulateObjectMessage {
public:
#if VERSION > 8
    SetUnitNameMessage(int id, const CYString &n);
#else
    SetUnitNameMessage(int id, const CYString &n) : ManipulateObjectMessage(id, 0)
    {
        m_10 = n;
    }
#endif
#if VERSION <= 7
    virtual void V0(int a);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
#if VERSION > 8
    const CYString &GetName();
    void SetName(const CYString &name);
#endif
    CYString m_10;
};
#else
class SetUnitNameMessage : public ManipulateObjectMessage {
public:
    SetUnitNameMessage(int id, const char *n) : ManipulateObjectMessage(id, 0)
    {
        strncpy(m_10, n, 0x64);
    }
    virtual void V0(int a);
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    char m_10[0x64];
    int m_74;
};
#endif

class MessageManager_T {
public:
    void FUN_00544290(Message *m);
};
extern "C" MessageManager_T *FUN_00485fd0();

// An object (unit) with many virtual functions; slot 45 and slot 120 are used here.
class Target_00483c90 {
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
    virtual void V71();
    virtual void V72();
    virtual void V73();
    virtual void V74();
    virtual void V75();
    virtual void V76();
    virtual void V77();
    virtual void V78();
    virtual void V79();
    virtual void V80();
    virtual void V81();
    virtual void V82();
    virtual void V83();
    virtual void V84();
    virtual void V85();
    virtual void V86();
    virtual void V87();
    virtual void V88();
    virtual void V89();
    virtual void V90();
    virtual void V91();
    virtual void V92();
    virtual void V93();
    virtual void V94();
    virtual void V95();
    virtual void V96();
#if VERSION >= V1_0_0_26
    virtual void v26_61();
#endif
    virtual void V97();
    virtual void V98();
    virtual void V99();
    virtual void V100();
    virtual void V101();
    virtual void V102();
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
    virtual void V103();
    virtual void V104();
    virtual void V105();
    virtual void V106();
    virtual void V107();
    virtual void V108();
    virtual void V109();
    virtual void V110();
    virtual void V111();
    virtual void V112();
    virtual void V113();
    virtual void V114();
    virtual void V115();
    virtual void V116();
    virtual void V117();
    virtual void V118();
#if VERSION >= V1_0_0_26
    virtual void v26_77_0();
    virtual void v26_77_1();
#endif
    virtual void V119();
#if VERSION >= V1_0_0_26
    virtual void V120(const CYString &s);
#else
    virtual void V120(CYString s);
#endif
    int m_04[VERSION > 8 ? 0x1b : 0x17];
    int m_60;
};

class Table_00483c90 {
public:
    Target_00483c90 *FUN_00540ce0(int id);
    Target_00483c90 * FindUnit(int a0) { return FUN_00540ce0(a0); }
};

struct Root_006fa87c {
    int m_00;
    Table_00483c90 *m_04;
};
extern "C" Root_006fa87c *gE_006fa87c;

class Class_00415740 {
public:
    void FUN_00416300(int a, int b, int c, int d);
};
extern "C" Class_00415740 *FUN_00415740();

#if VERSION <= 7
// FUNCTION 0x00494c30
void SetUnitNameMessage::V0(int a)
{
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x004dc500
const CYString &SetUnitNameMessage::GetName() { return m_10; }

struct Part_v1522_004dc510 {        // (nothing calls it; whose it is: NOT KNOWN)
    int Get();
    int m_00;
};
// FUNCTION v1522 0x004dc510
int Part_v1522_004dc510::Get() { return m_00; }

// FUNCTION v1522 0x004dc520
void SetUnitNameMessage::SetName(const CYString &name) { m_10 = name; }
#endif

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00498350
Packet *SetUnitNameMessage::V2()
{
    CYString name(m_10);
    name.toUTF8();
    const char *text = name.data();
    unsigned len = strlen(text);
#if VERSION > 8
    Packet *p = new Packet(len + 12, 0x3f4);
#else
    Packet *p = new Packet(0x3f4, len + 12);
#endif
#if VERSION > 8
    if (p == 0)
        return 0;
    int *d = (int *)p->m_data;
    char *to = (char *)(d + 3);
    FUN_00482d30(d);
    d[2] = len;
    if (len > 0)
        memcpy(to, text, len);
    return p;
#else
    if (p) {
        int *d = (int *)p->m_data;
        char *to = (char *)(d + 3);
        FUN_00482d30(d);
        d[2] = len;
        if (len > 0)
            memcpy(to, text, len);
        return p;
    }
    return 0;
#endif
}
#else
// FUNCTION 0x00494c40
Packet *SetUnitNameMessage::V2()
{
    unsigned len = strlen(m_10);
#if VERSION > 8
    Packet *p = new Packet(len + 12, 0x3f4);
#else
    Packet *p = new Packet(0x3f4, len + 12);
#endif
    if (p) {
        int *d = (int *)p->m_data;
        FUN_00482d30(d);
        d[2] = len;
        if (len > 0)
            memcpy(d + 3, m_10, len);
        return p;
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00494cd0
void SetUnitNameMessage::V3(Packet *p)
{
    delete p;
}
#endif

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00498490
void SetUnitNameMessage::V4(Packet *p)
{
    int *d = (int *)p->m_data;
    char *text = (char *)(d + 3);
    FUN_00482d50(d);
    unsigned len = d[2];
    if (len > 0) {
        m_10 = CYString(text, len);
        m_10.fromUTF8();
    } else {
        if (m_10.isWide())
            *m_10.wide_ = 0;
        else
            *m_10.narrow_ = 0;
        m_10.length_ = 0;
    }
}

// New in 1.0.0.26: a unit is told a value and shown again.
class Unit_v26_00498550 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126(int value);
    char m_04[VERSION > 8 ? 0x6c : 0x60 - 4];
    int m_60;
};

#if VERSION <= 8
// FUNCTION v26 0x00498550
void FUN_v26_00498550(int id, int value)
{
    Unit_v26_00498550 *u = (Unit_v26_00498550 *)gE_006fa87c->m_04->FindUnit(id);
    if (u) {
        u->v126(value);
        u->v46();
        FUN_00415740()->FUN_00416300(u->m_60, 1, 0xd435358, 0);
    }
}
#endif
#else
// FUNCTION 0x00494d00
void SetUnitNameMessage::V4(Packet *p)
{
    int *d = (int *)p->m_data;
    FUN_00482d50(d);
    unsigned len = d[2];
    if (len > 0) {
        memcpy(m_10, d + 3, len);
        m_10[d[2]] = 0;
    } else
        m_10[0] = 0;
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x00494d50
void FUN_00494d50(int id, const char *name)
{
    Table_00483c90 *tab = gE_006fa87c->m_04;
    Target_00483c90 *t = tab->FUN_00540ce0(id);
    if (t) {
        CYString s(name);
        t->V120(s);
        t->V45();
        FUN_00415740()->FUN_00416300(t->m_60, 1, 0xd435358, 0);
    }
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION > 8
// FUNCTION 0x00494d50
void Name_v26_00494d50(int id, const CYString &name)
#else
// The naming is written out in the handler here.
inline void Name_v26_00494d50(int id, const CYString &name)
#endif
{
    Table_00483c90 *tab = gE_006fa87c->m_04;
    Target_00483c90 *t = tab->FUN_00540ce0(id);
    if (t) {
        t->V120(name);
        t->V45();
        FUN_00415740()->FUN_00416300(t->m_60, 1, 0xd435358, 0);
    }
}

// FUNCTION 0x00494e00
void GSMessageManager::FUN_00494e00(Class_004843e0 h)
{
    SetUnitNameMessage *msg = (SetUnitNameMessage *)h.m_00;
#if VERSION > 8
    Name_v26_00494d50((int)Through((class Class_Stream_004c0dc0 *)msg->m_08), msg->m_10);
#else
    Name_v26_00494d50(msg->m_08, msg->m_10);
#endif
}
#else
// FUNCTION 0x00494e00
void GSMessageManager::FUN_00494e00(Class_004843e0 h)
{
    SetUnitNameMessage *msg = (SetUnitNameMessage *)h.m_00;
    FUN_00494d50(msg->m_08, msg->m_10);
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION > 8
SetUnitNameMessage::SetUnitNameMessage(int id, const CYString &n) : ManipulateObjectMessage(id, 0)
{
    m_10 = n;
}

// FUNCTION 0x00494cd0
void SetUnitNameMessage::V3(Packet *p)
{
    delete p;
}

#endif
// FUNCTION v26 0x00498660
void FUN_00494ef0(int id, const CYString &name)
{
    SetUnitNameMessage *m = new SetUnitNameMessage(id, name);
    FUN_00485fd0()->FUN_00544290(m);
}
#else
// FUNCTION 0x00494ef0
void FUN_00494ef0(int id, const char *name)
{
    SetUnitNameMessage *m = new SetUnitNameMessage(id, name);
    FUN_00485fd0()->FUN_00544290(m);
}
#endif
// AT v1522 0x004dc710 ?Name_v26_00494d50@@YAXHABVCYString@@@Z
