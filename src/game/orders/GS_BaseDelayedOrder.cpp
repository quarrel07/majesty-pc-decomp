// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// Object obj163 of the link (config/1.0.0.4/sources.tsv): GS_BaseDelayedOrder.
#include "common/version.h"

#include <iostream>
#if VERSION > 8
#include "engine/orderentry_v1522.h"
#endif
#include "common/angle.h"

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
#if VERSION >= V1_0_0_26
    char v26_00[0x34];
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

#if VERSION <= 8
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
#endif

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
    virtual void V06(); virtual void V07(); virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); 
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40(); virtual void V41();
    virtual void V42(); virtual void V43(); virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53();
    virtual void V54(); virtual void V55(); virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59();
    virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64(); virtual void V65();
    virtual void V66(); virtual void V67(); virtual void V68(); virtual void V69(); virtual void V70(); virtual void V71();
    virtual void V72(); virtual void V73(); virtual void V74(); virtual void V75(); virtual void V76(); virtual void V77();
    virtual void V78(); virtual void V79(); virtual void V80(); virtual void V81(); virtual void V82(); virtual void V83();
    virtual void V84(); virtual void V85(); virtual void V86(); virtual void V87(); virtual void V88(); virtual void V89();
    virtual void V90(); virtual void V91(); virtual void V92(); virtual void V93(); virtual void V94(); virtual void V95();
    virtual void V96();
#if VERSION >= V1_0_0_26
    virtual GS_BaseDelayedOrder *v26_98(int what);    // the unit's order of that kind, made if need be
#endif
    virtual void Slot97(int a, GS_BaseDelayedOrder *o);
};


extern "C" GS_BaseDelayedOrder *FUN_005551f0(Class_Unit *u, int a, int b);

class GS_BaseDelayedOrder : public OrderEntry {
public:
    GS_BaseDelayedOrder();
    // FUNCTION 0x00495bc0
    virtual ~GS_BaseDelayedOrder()
    {
    }
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(int a, int b, int c);

    int m_5c;
};

// FUNCTION 0x00495b80
GS_BaseDelayedOrder::GS_BaseDelayedOrder()
{
    m_5c = 0;
}

// FUNCTION 0x00495bd0
void GS_BaseDelayedOrder::Load(Class_004c0d80 *s)
{
    int version;
#if VERSION >= V1_0_0_26
    s->FUN_004c0e50((unsigned long *)&version);
#else
    s->m_00->FUN_005e592c(&version, 4);
#endif
    OrderEntry::FUN_005548e0(s);
#if VERSION >= V1_0_0_26
    s->FUN_004c0e50((unsigned long *)&m_5c);
#else
    s->m_00->FUN_005e592c(&m_5c, 4);
#endif
    s->FUN_004c0d80();
}

// FUNCTION 0x00495c10
void GS_BaseDelayedOrder::Save(Class_004c0d80 *ar)
{
    int version = 1;
#if VERSION >= V1_0_0_26
    ar->FUN_004c07a0(version);
#else
    ar->m_00->FUN_005e59b4(&version, 4);
#endif
    OrderEntry::FUN_00554910(ar);
#if VERSION >= V1_0_0_26
    ar->FUN_004c07a0(m_5c);
#else
    ar->m_00->FUN_005e59b4(&m_5c, 4);
#endif
    ar->FUN_004c0630();
}

#if VERSION <= 8
// FUNCTION 0x00495c60
void GS_BaseDelayedOrder::Dump(Class_005e5bcc *os)
{
    OrderEntry::FUN_00554950(os);
    os->FUN_005e5bcc("Order GS_BaseDelayedOrder:\n");
#if VERSION >= V1_0_0_26
#if VERSION > 8
    *(std::ostream *)os << "_counter: " << (long)m_5c << "\n";
#else
    os->FUN_005e5bcc("_counter: ").FUN_005e614d(m_5c).FUN_005e5bcc("\n");
#endif
#else
    os->FUN_005e5bcc("_counter: ").FUN_005e59f7(m_5c).FUN_005e5bcc("\n");
#endif
}
#endif

// FUNCTION 0x00495cb0
void GS_BaseDelayedOrder::Save4(Class_0057c720 *s)
{
#if VERSION > 7
    s->FUN_v1512_00512ca0(1);
    OrderEntry::FUN_00554970(s);
    s->FUN_v1512_00512ca0(m_5c);
#else
    int version;
    if (!s->FUN_0057c870())
        version = 1;
    s->FUN_0057c740(&version);
    OrderEntry::FUN_00554970(s);
#if VERSION >= V1_0_0_26
    s->FUN_0057c740(&m_5c);
#else
    s->FUN_0057c720(&m_5c);
#endif
#endif
}

// FUNCTION 0x00495cf0
void GS_BaseDelayedOrder::Print(Class_005e5bcc *os)
{
    OrderEntry::FUN_005549b0(os);
    FUN_004bb4c0(os, "\r\nOrder Counter");
    FUN_004bb4c0(os, "\r\n _counter: %d", m_5c);
}

// FUNCTION 0x00495d20
bool GS_BaseDelayedOrder::Update(int a, int b, int c)
{
    if (c == 0) {
#if VERSION >= V1_0_0_26
#if VERSION > 8        // (and Finish below: the calls written out, the program has no copies of the templates)
        ((OrderStackView *)b)->Call(this, Callback(), 0);
#else
        FUN_00554a30(a, b, this, (int *)m_24_text, 0);
#endif
#else
        FUN_00554a30(a, b, this, &m_24, 0);
#endif
#if VERSION > 8
        if (GetKind() != 0) {
#else
        if (m_10 != 0) {
#endif
            if (m_5c == 0) {
                m_5c = 1;
#if VERSION > 8
                Start();
#else
                int *stamp = &m_08;     // trick: a store through a pointer keeps the original's load/store order
                *stamp = gG_006fa894;
                m_0c = m_14;
#endif
                return true;
            }
#if VERSION > 8
            ((OrderStackView *)b)->Finish(this);
        }
        return true;
    }
#else
            FUN_00554af0(a, b, this);
        }
    }
#endif
    return true;
}

#if VERSION >= V1_0_0_26
// In 1.0.0.26 the delayed order is a virtual of the orders' handlers.
class Handler_v26_00495d90 {
public:
    bool FUN_00495d90(Class_Unit *u, int m14, int m24, int p5, int p6);
};

// FUNCTION 0x00495d90
bool Handler_v26_00495d90::FUN_00495d90(Class_Unit *u, int m14, int m24, int p5, int p6)
{
    bool done = false;
    if (u != 0) {
        GS_BaseDelayedOrder *o = u->v26_98(p5);
#if VERSION > 8
        o->AddFlags(2);
        o->SetDelay(m14);
        o->SetCallbackProc(m24);
#else
        o->m_18 |= 2;
        int &ref = o->m_14;
        ref = m14;
        o->m_24 = m24;
#endif
        u->Slot97(p6, o);
        done = true;
    }
    return done;
}

#if VERSION > 8
// FUNCTION 0x00495c60
void GS_BaseDelayedOrder::Dump(Class_005e5bcc *os)
{
    OrderEntry::FUN_00554950(os);
    std::operator<<(*os, "Order GS_BaseDelayedOrder:\n");
    *(std::ostream *)os << "_counter: " << (long)m_5c << "\n";
}
#endif
#else
// FUNCTION 0x00495d90
void FUN_00495d90(int p1, Class_Unit *u, int m14, int m24, int p5, int p6)
{
    if (u != 0) {
        GS_BaseDelayedOrder *o = FUN_005551f0(u, p6, p5);
        o->m_18 |= 2;
        o->m_14 = m14;
        o->m_24 = m24;
        u->Slot97(p6, o);
    }
}
#endif

// The initializers the compiler emits for the standard stream header (iostream: Init, _Winit and
// the ctype<unsigned short>::id guard); they come last in the object.
