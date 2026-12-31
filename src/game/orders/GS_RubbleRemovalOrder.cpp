// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// AT 0x00495bd0 ?Load@GS_BaseDelayedOrder@@UAEXPAVClass_004c0d80@@@Z
// AT 0x00495c10 ?Save@GS_BaseDelayedOrder@@UAEXPAVClass_004c0d80@@@Z
// AT 0x00495c60 ?Dump@GS_BaseDelayedOrder@@UAEXPAVClass_005e5bcc@@@Z
// AT 0x00495cb0 ?Save4@GS_BaseDelayedOrder@@UAEXPAVClass_0057c720@@@Z
// AT 0x00495cf0 ?Print@GS_BaseDelayedOrder@@UAEXPAVClass_005e5bcc@@@Z
// AT 0x00495b80 ??0GS_BaseDelayedOrder@@QAE@XZ
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// Object obj175 of the link: GS_RubbleRemovalOrder.
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <iostream>
#include "common/angle.h"
#include "rw/cstring.h"
#include "cglib/CYString.h"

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
#if VERSION < V1_0_0_26
extern "C" void FUN_00554a30(int a, int b, OrderEntry *o, int *p, int z);
#endif
#if VERSION >= V1_0_0_26
#include "common/orderstack.h"
#else
extern "C" void FUN_00554af0(int a, int b, OrderEntry *o);
#endif

class GS_BaseDelayedOrder;
// An object (a unit or the like) with many virtual functions; only slot 97 is used here.
class Class_Unit {
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual int V07(); virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40(); virtual void V41();
    virtual void V42(); virtual void V43(); virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53();
    virtual void V54(); virtual void V55(); virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59();
    virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64(); virtual void V65();
    virtual void V66(); virtual void V67(); virtual void V68(); virtual void V69(); virtual void V70(); virtual void V71();
    virtual void V72(); virtual void V73(); virtual void V74(); virtual void V75(); virtual void V76(); virtual void V77();
    virtual void V78(); virtual void V79(); virtual void V80(); virtual void V81(); virtual void V82(); virtual void V83();
    virtual void V84(); virtual void V85(); virtual void V86(); virtual void V87(); virtual void V88(); virtual void V89();
    virtual void V90(); virtual void V91(); virtual void V92(); virtual void V93(); virtual void V94();
#if VERSION >= V1_0_0_26
    virtual void v26_5f();
#endif
    virtual GS_BaseDelayedOrder *V95(int a, int b);
    virtual void V96();
    virtual void Slot97(int a, GS_BaseDelayedOrder *o);
    char m_04[VERSION > 8 ? 0x90 : 0x80];
    class World_00498a40 *m_84;
};


extern "C" GS_BaseDelayedOrder *FUN_005551f0(Class_Unit *u, int a, int b);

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

class GS_RubbleRemovalOrder : public GS_BaseDelayedOrder {
public:
    GS_RubbleRemovalOrder();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
};

// FUNCTION 0x004988c0
int FUN_004988c0(int a, Class_Unit *u, int b, int c, int mode)
{
    if (mode == 2)
        u->V29();
    return 0;
}

#if VERSION > 8
extern "C" char gF_006562d2;
// FUNCTION v1522 0x004e0e10
void FUN_v1522_004e0e10()
{
    gF_006562d2 = 0;
}
#endif

// FUNCTION 0x004988e0
GS_RubbleRemovalOrder::GS_RubbleRemovalOrder()
{
    m_10 = 0x4003;
}

// FUNCTION 0x00498930
void GS_RubbleRemovalOrder::Load(Class_004c0d80 *s)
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

// FUNCTION 0x00498960
void GS_RubbleRemovalOrder::Save(Class_004c0d80 *ar)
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

// FUNCTION 0x004989a0
void GS_RubbleRemovalOrder::Dump(Class_005e5bcc *os)
{
#if VERSION > 8
    std::operator<<(*os, "Order GS_RubbleRemovalOrder:\n");
#else
    os->FUN_005e5bcc("Order GS_RubbleRemovalOrder:\n");
#endif
    GS_BaseDelayedOrder::Dump(os);
}

// FUNCTION 0x004989d0
void GS_RubbleRemovalOrder::Save4(Class_0057c720 *s)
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

// FUNCTION 0x00498a10
void GS_RubbleRemovalOrder::Print(Class_005e5bcc *os)
{
    FUN_004bb4c0(os, "\r\nOrder GS_RubbleRemovalOrder:");
    GS_BaseDelayedOrder::Print(os);
}

// A value read from the game's tables by name (as in GS_WizTowerEnchantOrder.cpp).
// AT v26 0x005e54f0 ??0Class_005c7d40@@QAE@ABVCYString@@@Z
// AT v26 0x005e5550 ??1Class_005c7d40@@QAE@XZ
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
    ~Class_005c7d40();
    int FUN_005c7d70();
    int m_00;
    int m_04;
};

class Class_004abfd0 {
public:
    void FUN_004abfd0();
};

// A player's entry: only the member used here.
class Ent_00498a40 {
public:
    char m_00[0xd4];
#if EXPANSION
    char v107_30[0x14];
#endif
#if VERSION >= V1_0_0_26
    char v26_d4[8];
#endif
#if VERSION > 8
    char v1522_dc[0x38];
#endif
    Class_004abfd0 m_d4;
};

// The world: slot 6 gives a player's entry.
class World_00498a40 {
public:
    virtual void w0();
    virtual void w1();
    virtual void w2();
    virtual void w3();
    virtual void w4();
    virtual void w5();
    virtual Ent_00498a40 *V6(int player);
    char m_04[VERSION > 8 ? 0x90 : 0x88];
    Class_Unit *m_8c;
};

extern "C" {
char gF_006562d2;
}
extern "C" {
int gI_006562cc;
}
void __cdecl FUN_00495d90(World_00498a40 *w, Class_Unit *u, int a, int b, int c, int d);

#if VERSION >= V1_0_0_26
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
    virtual bool v28(Class_Unit *u, int a, int b, int c, int d);
    virtual bool FUN_00498a40(Class_Unit *u);
};

class Handler_v26_00498a40 : public GS_OrderProcessor {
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
    virtual bool v28(Class_Unit *u, int a, int b, int c, int d);
};


// FUNCTION 0x00498a40
bool GS_OrderProcessor::FUN_00498a40(Class_Unit *u)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    bool done = false;
    GS_BaseDelayedOrder *o = u->V95(1, 0x4003);
    if (o) {
        o->m_5c = 0;
    } else {
        World_00498a40 *w = u->m_84;
        if (w) {
            Ent_00498a40 *e = w->V6(u->V07());
            if (e && w->m_8c != u)
                e->m_d4.FUN_004abfd0();
        }
        if (!gF_006562d2) {
            gF_006562d2 = 1;
            Class_005c7d40 period("#RubbleCleanupPeriod");
            gI_006562cc = period.FUN_005c7d70();
        }
        done = v28(u, gI_006562cc, 0x2007, 0x4003, 1);
    }
    return done;
}
#else
// FUNCTION 0x00498a40
void __cdecl FUN_00498a40(Class_Unit *u)
{
    GS_BaseDelayedOrder *o = u->V95(1, 0x4003);
    if (o) {
        o->m_5c = 0;
        return;
    }
    World_00498a40 *w = u->m_84;
    if (w) {
        Ent_00498a40 *e = w->V6(u->V07());
        if (e && w->m_8c != u)
            e->m_d4.FUN_004abfd0();
    }
    if (!gF_006562d2) {
        gF_006562d2 = 1;
        Class_005c7d40 period("#RubbleCleanupPeriod");
        gI_006562cc = period.FUN_005c7d70();
    }
    FUN_00495d90(w, u, gI_006562cc, 0x2007, 0x4003, 1);
}
#endif
