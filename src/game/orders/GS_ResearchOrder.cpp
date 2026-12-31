// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj174 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00495bd0 ?Load@GS_BaseDelayedOrder@@UAEXPAVClass_004c0d80@@@Z
// AT 0x00495c10 ?Save@GS_BaseDelayedOrder@@UAEXPAVClass_004c0d80@@@Z
// AT 0x00495c60 ?Dump@GS_BaseDelayedOrder@@UAEXPAVClass_005e5bcc@@@Z
// AT 0x00495cb0 ?Save4@GS_BaseDelayedOrder@@UAEXPAVClass_0057c720@@@Z
// AT 0x00495cf0 ?Print@GS_BaseDelayedOrder@@UAEXPAVClass_005e5bcc@@@Z
// AT 0x00495b80 ??0GS_BaseDelayedOrder@@QAE@XZ
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// AT 0x005e87cd _sprintf
// AT 0x00532c7a ??1RWCString@@QAE@XZ

#include "common/version.h"
#include <iostream>
#if VERSION > 8
#include "game/orders/research_v1522.h"
#endif
#include "common/angle.h"
#include <stdio.h>
#include "rw/cstring.h"
#include "cglib/CYString.h"
#if VERSION > 8
#include "common/through.h"
#endif
// Classes not identified yet, named after their first known function. Only the members used here are declared.
// A thiscall function of another class is declared as a member named FUN_<address>.
class Class_005e592c {          // the sink behind an archive: writes and reads a block of bytes
public:
    void FUN_005e592c(void *buf, int n);
    void FUN_005e59b4(void *buf, int n);
};

class Class_004c0d80 {          // an archive; its first member is the sink
public:
#if VERSION >= V1_0_0_26
    int FUN_004c07a0(unsigned long v);
    int FUN_004c0e50(unsigned long *p);
#endif
    Class_005e592c *m_00;
    void FUN_004c0d80();
    void FUN_004c0630();
};

class Class_0057c720 {          // the other kind of archive
public:
#if VERSION > 7
    void FUN_v1512_00512ca0(int v);
    void FUN_v1512_00513250(const void *p);
#endif
    int FUN_0057c870();
    void FUN_0057c740(void *p);
    void FUN_0057c720(void *p);
    void FUN_0057c820(void *p);
    void FUN_0057c7b0(void *p);
};

#if VERSION > 8
#include "common/textstream.h"
#else
class Class_005e5bcc {          // a text stream
public:
    Class_005e5bcc &FUN_005e5bcc(const char *s);
    Class_005e5bcc &FUN_005e59f7(int n);
    Class_005e5bcc &FUN_005e614d(int n);
    Class_005e5bcc &FUN_005e60a9(int n);
};
#endif

extern "C" int gG_006fa894;

// The base class of every order. Its members beyond the ones used here are not identified yet.
class OrderEntry {
public:
    OrderEntry();
    virtual ~OrderEntry();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(int a, int b, int c);

    void FUN_005548e0(Class_004c0d80 *ar);
    void FUN_00554910(Class_004c0d80 *ar);
    void FUN_00554950(Class_005e5bcc *os);
    void FUN_00554970(Class_0057c720 *ar);
    void FUN_005549b0(Class_005e5bcc *os);

    char m_04[4];
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    char m_1c[8];
#if VERSION >= V1_0_0_26
    char m_24_text[8];
    int m_24;
    char m_28[4];
#else
    int m_24;
    char m_28[0x34];
#endif
};

extern "C" void FUN_004bb4c0(Class_005e5bcc *os, const char *fmt, ...);
class GS_BaseDelayedOrder : public OrderEntry {
public:
    GS_BaseDelayedOrder();
    virtual ~GS_BaseDelayedOrder() {}
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(int a, int b, int c);

    int m_5c;
};

class GS_ResearchOrder : public GS_BaseDelayedOrder {
public:
    GS_ResearchOrder();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
};

class Class_006557f4_00498720 {
public:
    void FUN_00479d90(int a, int b, int c);
};
extern "C" Class_006557f4_00498720 *gG_006557f4;
void __cdecl FUN_00479dc0(CYText s, int a, int b);
class Class_00415740_00498720 {
public:
    CYText FUN_00416790(int id);
};
extern "C" Class_00415740_00498720 *FUN_00415740(void);
class Info_00498720 {
public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};
class Ent_00498720 {
public:
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
#if VERSION >= V1_0_0_26
    virtual void v26_05();
#endif
    virtual char V5(int a, int b);
    virtual int v6();
    virtual int V7(int a);
#if VERSION > 8
    char m_pad[0x160 - 0x3c];
    PlayerSums_v1522 m_sums;
#elif EXPANSION
    char m_pad[0x128];
#elif VERSION >= V1_0_0_26
    char m_pad[0x114];
#else
    char m_pad[0x1f8 - 4];
#endif
#if VERSION <= 8
    int m_1f8;
#endif
};
class World_00498720 {
public:
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual class Ent_00498720 *V6(int id);
    virtual int v7();
    virtual int v8();
    virtual int V9();
};
class Unit_00498720 {
public:
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int V7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int v29();
    virtual int v30();
    virtual int v31();
    virtual int v32();
    virtual int v33();
    virtual int v34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int v35();
    virtual int v36();
    virtual int v37();
    virtual int v38();
    virtual int v39();
    virtual int v40();
    virtual int v41();
    virtual int v42();
    virtual int v43();
    virtual int v44();
    virtual int v45();
    virtual int v46();
    virtual int v47();
    virtual int v48();
    virtual int v49();
    virtual int v50();
    virtual int v51();
    virtual int v52();
    virtual int v53();
    virtual int v54();
    virtual int v55();
    virtual int v56();
    virtual int v57();
    virtual int v58();
    virtual int v59();
    virtual int v60();
    virtual int v61();
    virtual int v62();
    virtual int v63();
    virtual int v64();
    virtual int v65();
    virtual int v66();
    virtual int v67();
    virtual int v68();
    virtual int v69();
    virtual int v70();
    virtual int v71();
    virtual void V72(int a, int b);
    virtual int v73();
    virtual int v74();
    virtual int v75();
    virtual int v76();
    virtual int v77();
    virtual int v78();
    virtual int v79();
    virtual int v80();
    virtual int v81();
    virtual int v82();
    virtual int v83();
    virtual int v84();
    virtual int v85();
    virtual int v86();
    virtual int v87();
    virtual int v88();
    virtual int v89();
    virtual int v90();
    virtual int v91();
    virtual int v92();
    virtual int v93();
    virtual int v94();
    virtual int V95(int a, int b);
    virtual int v96();
    virtual int v97();
    virtual int v98();
    virtual int v99();
    virtual int v100();
    virtual int v101();
    virtual int v102();
    virtual int v103();
    virtual int v104();
    virtual int v105();
    virtual int v106();
    virtual int v107();
    virtual int v108();
    virtual int v109();
    virtual int v110();
    virtual int v111();
    virtual int v112();
    virtual int v113();
    virtual int v114();
    virtual int v115();
    virtual int v116();
    virtual int v117();
    virtual int v118();
#if VERSION >= V1_0_0_26
    virtual void v26_78_0();
    virtual void v26_78_1();
    virtual void v26_78_2();
    virtual void v26_78_3();
    virtual void v26_78_4();
#endif
#if VERSION >= V1_0_0_26
    virtual CYString V125();
    virtual void v26_119();
#else
    virtual CYString V119();
#endif
    int FUN_00541860(int id, int b);
    char m_pad[VERSION > 8 ? 0x78 : 0x6c - 4];
    unsigned m_6c;
    int m_70;
    char m_pad2[0x10];
    World_00498720 *m_84;
};
Info_00498720 *__cdecl FUN_0046a9a0(int a);
int __cdecl FUN_0046ae00(int a, Unit_00498720 *u);
void __cdecl FUN_00495d90(World_00498720 *w, Unit_00498720 *u, int a, int b, int c, int d);

bool __cdecl FUN_0046aa50(Unit_00498720 *u, int level);
class GE_SoundManager {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3(unsigned key, int id, bool keep, void *pos, bool loop);
};
extern GE_SoundManager *gF_006fa8bc;

#if VERSION <= 8
// FUNCTION 0x00498400
int __cdecl FUN_00498400(int a, Unit_00498720 *u, int b, int c, int phase)
{
    if (phase == 2) {
        Info_00498720 *e = FUN_0046a9a0(u->FUN_00541860(0x2c425041, 0));
        u->V72(e->m_10, 1);
        unsigned snd = 0;
        switch (u->m_6c & 0xffffff) {
        case 0x434241:
            snd = 0x32314152;
            break;
        case 0x444241:
            snd = 0x33314152;
            break;
        case 0x474241:
            snd = 0x35314152;
            break;
        case 0x484241:
            snd = 0x36314152;
            break;
        case 0x4c4241:
            snd = 0x37314152;
            break;
        case 0x454241:
            snd = 0x38314152;
            break;
#if EXPANSION
        case 0x6c4241:
            snd = 0x34334152;
            break;
#endif
        }
        World_00498720 *o = u->m_84;
        gF_006fa8bc->V3(snd, 0x35535647, 0, 0, u->V7() == o->V9());
        if (FUN_0046aa50(u, 0))
            u->V72(0x17425041, 0);
#if VERSION >= V1_0_0_26
        {
        CYString buf;
        FUN_v26_004d3a90(&buf, "%s %s : %s\r", u->V125().print(), FUN_00415740()->FUN_00416790(TEXT_ID(0xbb)).print(), FUN_00415740()->FUN_00416790(e->m_0c).print());
#else
        char buf[128];
        sprintf(buf, "%s %s : %s\r", u->V119(), FUN_00415740()->FUN_00416790(TEXT_ID(0xbb)), FUN_00415740()->FUN_00416790(e->m_0c));
#endif
        gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
#if VERSION >= V1_0_0_26
        int v70 = u->m_70;
        FUN_00479dc0(buf, v70, 0);
        }
#else
        FUN_00479dc0(buf, u->m_70, 0);
#endif
        u->V72(0x2c425041, 0);
        u->V72(0xd425041, 0);
        return 0;
    }
    return 0;
}
#endif

// FUNCTION 0x004985c0
GS_ResearchOrder::GS_ResearchOrder()
{
    m_10 = 0x4005;
}

// FUNCTION 0x00498610
void GS_ResearchOrder::Load(Class_004c0d80 *s)
{
    int version;
#if VERSION >= V1_0_0_26
    s->FUN_004c0e50((unsigned long *)&version);
#else
    s->m_00->FUN_005e592c(&version, 4);
#endif
    GS_BaseDelayedOrder::Load(s);
    s->FUN_004c0d80();
}

// FUNCTION 0x00498640
void GS_ResearchOrder::Save(Class_004c0d80 *ar)
{
    int version = 1;
#if VERSION >= V1_0_0_26
    ar->FUN_004c07a0(version);
#else
    ar->m_00->FUN_005e59b4(&version, 4);
#endif
    GS_BaseDelayedOrder::Save(ar);
    ar->FUN_004c0630();
}

// FUNCTION 0x00498680
void GS_ResearchOrder::Dump(Class_005e5bcc *os)
{
#if VERSION > 8
    std::operator<<(*os, "Order GS_ResearchOrder:\n");
#else
    os->FUN_005e5bcc("Order GS_ResearchOrder:\n");
#endif
    GS_BaseDelayedOrder::Dump(os);
}

// FUNCTION 0x004986b0
void GS_ResearchOrder::Save4(Class_0057c720 *s)
{
#if VERSION > 7
    s->FUN_v1512_00512ca0(1);
    GS_BaseDelayedOrder::Save4(s);
#else
    int version;
    if (!s->FUN_0057c870())
        version = 1;
    s->FUN_0057c740(&version);
    GS_BaseDelayedOrder::Save4(s);
#endif
}

// FUNCTION 0x004986f0
void GS_ResearchOrder::Print(Class_005e5bcc *os)
{
    FUN_004bb4c0(os, "\r\nOrder GS_ResearchOrder:");
    GS_BaseDelayedOrder::Print(os);
}

#if VERSION >= V1_0_0_26
// In 1.0.0.26 a virtual-using member of an order's handler, saying whether it started one.
class GS_OrderProcessor {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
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
#if EXPANSION
    virtual void v107_28();
    virtual void v107_29();
#endif
    virtual bool v28(Unit_00498720 *u, int a, int b, int c, int d);
    virtual bool FUN_00498720(Unit_00498720 *u, int a);
};

class Handler_v26_00498720 : public GS_OrderProcessor {
public:
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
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
#if EXPANSION
    virtual void v107_28();
    virtual void v107_29();
#endif
    virtual bool v28(Unit_00498720 *u, int a, int b, int c, int d);
};

// FUNCTION 0x00498720
bool GS_OrderProcessor::FUN_00498720(Unit_00498720 *u, int a)
{
    bool started = false;
    if (u->V95(1, 0x4005) == 0) {
        Info_00498720 *info = FUN_0046a9a0(a);
        int cost = FUN_0046ae00(info->m_08, u);
        World_00498720 *w = u->m_84;
        int pl = u->m_70;
        Ent_00498720 *e = w->V6(pl);
        if (e->V7(0x505041) >= cost) {
            e->V5(0x505041, cost);
#if VERSION > 8
            e->m_sums.AddResearch(cost);
#else
            e->m_1f8 = e->m_1f8 + cost;
#endif
            u->V72(0x2c425041, a);
            int v = info->m_00;
            u->V72(0x38425041, gG_006fa894);
            u->V72(0xd425041, v);
            started = v28(u, v, 0x2009, 0x4005, 1);
        } else {
            gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
            int player = u->m_70;
            const CYString &text = FUN_00415740()->FUN_00416790(TEXT_ID(0x105));
            FUN_00479dc0(text, player, 1);
        }
    }
    return started;
}

#if VERSION > 8
// FUNCTION 0x00498400
int __cdecl FUN_00498400(int a, Unit_00498720 *u, int b, int c, int phase)
{
    if (phase == 2) {
        Info_00498720 *e = FUN_0046a9a0(u->FUN_00541860(0x2c425041, 0));
        u->V72(e->m_10, 1);
        unsigned snd = 0;
        switch (u->m_6c & 0xffffff) {
        case 0x434241:
            snd = 0x32314152;
            break;
        case 0x444241:
            snd = 0x33314152;
            break;
        case 0x474241:
            snd = 0x35314152;
            break;
        case 0x484241:
            snd = 0x36314152;
            break;
        case 0x4c4241:
            snd = 0x37314152;
            break;
        case 0x454241:
            snd = 0x38314152;
            break;
#if EXPANSION
        case 0x6c4241:
            snd = 0x34334152;
            break;
#endif
        }
        World_00498720 *o = u->m_84;
        gF_006fa8bc->V3(snd, 0x35535647, 0, 0, u->V7() == o->V9());
        if (FUN_0046aa50(u, 0))
            u->V72(0x17425041, 0);
#if VERSION >= V1_0_0_26
        {
        CYString buf;
        FUN_v26_004d3a90(&buf, "%s %s : %s\r", u->V125().print(), FUN_00415740()->FUN_00416790(TEXT_ID(0xbb)).print(), FUN_00415740()->FUN_00416790(e->m_0c).print());
#else
        char buf[128];
        sprintf(buf, "%s %s : %s\r", u->V119(), FUN_00415740()->FUN_00416790(TEXT_ID(0xbb)), FUN_00415740()->FUN_00416790(e->m_0c));
#endif
        gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
#if VERSION >= V1_0_0_26
        int v70 = u->m_70;
        FUN_00479dc0(buf, v70, 0);
        }
#else
        FUN_00479dc0(buf, u->m_70, 0);
#endif
#if VERSION > 8
        ((Unit_00498720 *)Through((Class_Stream_004c0dc0 *)u))->V72(0x2c425041, 0);        // (Through is FITTED: for the order of the functions)
#else
        u->V72(0x2c425041, 0);
#endif
        u->V72(0xd425041, 0);
        return 0;
    }
    return 0;
}
#endif
#else
// FUNCTION 0x00498720
void __cdecl FUN_00498720(Unit_00498720 *u, int a)
{
    if (u->V95(1, 0x4005) == 0) {
        Info_00498720 *info = FUN_0046a9a0(a);
        int cost = FUN_0046ae00(info->m_08, u);
        World_00498720 *w = u->m_84;
        int pl = u->m_70;
        Ent_00498720 *e = w->V6(pl);
        if (e->V7(0x505041) >= cost) {
            e->V5(0x505041, cost);
            e->m_1f8 = e->m_1f8 + cost;
            u->V72(0x2c425041, a);
            int v = info->m_00;
            u->V72(0x38425041, gG_006fa894);
            u->V72(0xd425041, v);
            FUN_00495d90(u->m_84, u, v, 0x2009, 0x4005, 1);
        } else {
            gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
            FUN_00479dc0(FUN_00415740()->FUN_00416790(TEXT_ID(0x105)), u->m_70, 1);
        }
    }
}
#endif
