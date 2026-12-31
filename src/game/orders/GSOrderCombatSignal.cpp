// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// Object obj168 of the link (config/1.0.0.4/sources.tsv): GSOrderCombatSignal.
#include "common/version.h"

#include <iostream>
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
    int FUN_v26_004cd470(unsigned int v);
    int FUN_v26_004cdd00(unsigned int *p);
#endif
#if VERSION >= V1_0_0_26
    char v26_00[0x38];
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
    void FUN_0057c740(int *p);
    void FUN_0057c720(int *p);
#if VERSION >= V1_0_0_26
    void FUN_0057c7f0(int *p);
#endif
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

class GSOrderCombatSignal : public OrderEntry {
public:
    GSOrderCombatSignal();
#if VERSION > 8
    virtual ~GSOrderCombatSignal() {}       // in the class: its copy and the deleting destructor follow the constructor
#else
    virtual ~GSOrderCombatSignal();
#endif
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(int a, int b, int c);
#if VERSION > 8
    void Set34_v1522(int a);
    void Set38_v1522(int a);
    void Set3c_v1522(int a);
    void Set40_v1522(int a);
    void Clear40_v1522();
#endif

    int m_5c;
    int m_60;
    int m_64;
    int m_68;
};

// An object (a unit or the like) with many virtual functions; only slots 45, 95 and 97 are used here.
class GSOrderCombatSignal;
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
    virtual void V42(); virtual void V43(); virtual void V44();
    virtual void Slot45();
    virtual void V46(); virtual void V47(); virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51();
    virtual void V52(); virtual void V53(); virtual void V54(); virtual void V55(); virtual void V56(); virtual void V57();
    virtual void V58(); virtual void V59(); virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63();
    virtual void V64(); virtual void V65(); virtual void V66(); virtual void V67(); virtual void V68(); virtual void V69();
    virtual void V70(); virtual void V71(); virtual void V72(); virtual void V73(); virtual void V74(); virtual void V75();
    virtual void V76(); virtual void V77(); virtual void V78(); virtual void V79(); virtual void V80(); virtual void V81();
    virtual void V82(); virtual void V83(); virtual void V84(); virtual void V85(); virtual void V86(); virtual void V87();
    virtual void V88(); virtual void V89(); virtual void V90(); virtual void V91(); virtual void V92(); virtual void V93();
    virtual void V94();
    virtual GSOrderCombatSignal *Slot95(int a, int b);
    virtual void V96();
#if VERSION >= V1_0_0_26
    virtual GSOrderCombatSignal *v26_get(int code);
#endif
    virtual void Slot97(int a, GSOrderCombatSignal *o);
};


extern "C" int gG_006fa894;
extern "C" void FUN_004bb4c0(Class_005e5bcc *os, const char *fmt, ...);
#if VERSION < V1_0_0_26
extern "C" void FUN_00554a30(int a, int b, OrderEntry *o, int *p, int z);
#endif
#if VERSION >= V1_0_0_26
#include "common/orderstack.h"
#else
extern "C" void FUN_00554af0(int a, int b, OrderEntry *o);
#endif
extern "C" GSOrderCombatSignal *FUN_005551f0(Class_Unit *u, int a, int b);

#if VERSION > 8
// The order's own, called by nothing: their names are not known.
// FUNCTION v1522 0x004df460
void GSOrderCombatSignal::Set34_v1522(int a)
{
    m_5c = a;
}

// FUNCTION v1522 0x004df470
void GSOrderCombatSignal::Set38_v1522(int a)
{
    m_60 = a;
}

// FUNCTION v1522 0x004df480
void GSOrderCombatSignal::Set3c_v1522(int a)
{
    m_64 = a;
}

// FUNCTION v1522 0x004df490
void GSOrderCombatSignal::Set40_v1522(int a)
{
    m_68 = a;
}

// FUNCTION v1522 0x004df4a0
void GSOrderCombatSignal::Clear40_v1522()
{
    m_68 = 0;
}
#endif

// FUNCTION 0x004974a0
int FUN_004974a0(int a, Class_Unit *o, int c, int d, int e)
{
    if (e == 2 || e == 0 || e == 1)
        o->Slot45();
    return 0;
}

// FUNCTION 0x004974d0
GSOrderCombatSignal::GSOrderCombatSignal()
{
    m_5c = 0;
    m_60 = 0;
    m_64 = 0;
    m_68 = 0;
    m_10 = 0x4001;
}

#if VERSION > 8
// INLINE 0x00497520 ??1GSOrderCombatSignal@@UAE@XZ
#else
// FUNCTION 0x00497520
GSOrderCombatSignal::~GSOrderCombatSignal()
{
}
#endif

// FUNCTION 0x00497530
void GSOrderCombatSignal::Load(Class_004c0d80 *s)
{
    int version;
#if VERSION >= V1_0_0_26
    s->FUN_004c0e50((unsigned long *)&version);
#else
    s->m_00->FUN_005e592c(&version, 4);
#endif
    OrderEntry::FUN_005548e0(s);
#if VERSION >= V1_0_0_26
    s->FUN_v26_004cdd00((unsigned int *)&m_5c);
    s->FUN_004c0e50((unsigned long *)&m_60);
    s->FUN_004c0e50((unsigned long *)&m_64);
    s->FUN_004c0e50((unsigned long *)&m_68);
#else
    s->m_00->FUN_005e592c(&m_5c, 4);
    s->m_00->FUN_005e592c(&m_60, 4);
    s->m_00->FUN_005e592c(&m_64, 4);
    s->m_00->FUN_005e592c(&m_68, 4);
#endif
    s->FUN_004c0d80();
}

// FUNCTION 0x00497590
void GSOrderCombatSignal::Save(Class_004c0d80 *ar)
{
    int version = 1;
#if VERSION >= V1_0_0_26
    ar->FUN_004c07a0(version);
#else
    ar->m_00->FUN_005e59b4(&version, 4);
#endif
    OrderEntry::FUN_00554910(ar);
#if VERSION >= V1_0_0_26
    ar->FUN_v26_004cd470(m_5c);
    ar->FUN_004c07a0(m_60);
    ar->FUN_004c07a0(m_64);
    ar->FUN_004c07a0(m_68);
#else
    ar->m_00->FUN_005e59b4(&m_5c, 4);
    ar->m_00->FUN_005e59b4(&m_60, 4);
    ar->m_00->FUN_005e59b4(&m_64, 4);
    ar->m_00->FUN_005e59b4(&m_68, 4);
#endif
    ar->FUN_004c0630();
}

// FUNCTION 0x00497600
void GSOrderCombatSignal::Dump(Class_005e5bcc *os)
{
    OrderEntry::FUN_00554950(os);
#if VERSION > 8
    *os << "Order GSOrderCombatSignal:\n";
#else
    os->FUN_005e5bcc("Order GSOrderCombatSignal:\n");
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
    *(std::ostream *)os << "_what: " << (unsigned long)m_5c << "\n";
    *(std::ostream *)os << "_start: " << (long)m_60 << "\n";
    *(std::ostream *)os << "_end: " << (long)m_64 << "\n";
    *(std::ostream *)os << "_counter: " << (long)m_68 << "\n";
#else
#if VERSION > 8
    *os << "_what: " << (unsigned long)m_5c << "\n";
    *os << "_start: " << (long)m_60 << "\n";
    *os << "_end: " << (long)m_64 << "\n";
    *os << "_counter: " << (long)m_68 << "\n";
#else
    os->FUN_005e5bcc("_what: ").FUN_005e60a9(m_5c).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("_start: ").FUN_005e614d(m_60).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("_end: ").FUN_005e614d(m_64).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("_counter: ").FUN_005e614d(m_68).FUN_005e5bcc("\n");
#endif
#endif
#else
#if VERSION > 8
    *os << "_what: " << (int)m_5c << "\n";
    *os << "_start: " << (int)m_60 << "\n";
    *os << "_end: " << (int)m_64 << "\n";
    *os << "_counter: " << (int)m_68 << "\n";
#else
    os->FUN_005e5bcc("_what: ").FUN_005e59f7(m_5c).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("_start: ").FUN_005e59f7(m_60).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("_end: ").FUN_005e59f7(m_64).FUN_005e5bcc("\n");
    os->FUN_005e5bcc("_counter: ").FUN_005e59f7(m_68).FUN_005e5bcc("\n");
#endif
#endif
}

// FUNCTION 0x004976b0
void GSOrderCombatSignal::Save4(Class_0057c720 *s)
{
#if VERSION > 7
    s->FUN_v1512_00512ca0(1);
    OrderEntry::FUN_00554970(s);
    s->FUN_v1512_00512ca0(m_5c);
    s->FUN_v1512_00512ca0(m_60);
    s->FUN_v1512_00512ca0(m_64);
    s->FUN_v1512_00512ca0(m_68);
#else
    int version;
    if (!s->FUN_0057c870())
        version = 1;
    s->FUN_0057c740(&version);
    OrderEntry::FUN_00554970(s);
#if VERSION >= V1_0_0_26
    s->FUN_0057c7f0(&m_5c);
    s->FUN_0057c740(&m_60);
    s->FUN_0057c740(&m_64);
    s->FUN_0057c740(&m_68);
#else
    s->FUN_0057c720(&m_5c);
    s->FUN_0057c720(&m_60);
    s->FUN_0057c720(&m_64);
    s->FUN_0057c720(&m_68);
#endif
#endif
}

// FUNCTION 0x00497710
void GSOrderCombatSignal::Print(Class_005e5bcc *os)
{
    OrderEntry::FUN_005549b0(os);
    FUN_004bb4c0(os, "\r\nOrder Counter");
    FUN_004bb4c0(os, "\r\n _what: %d", m_5c);
    FUN_004bb4c0(os, "\r\n _start: %d", m_60);
    FUN_004bb4c0(os, "\r\n _end: %d", m_64);
    FUN_004bb4c0(os, "\r\n _counter: %d", m_68);
}

#if VERSION > 8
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
#if EXPANSION
    virtual void v107_1a();
    virtual void v107_1b();
#endif
    virtual void v26();
    virtual void v27(Class_Unit *u, int a, int b, int c, int d, int e, int f);
};
GS_OrderProcessor *FUN_v26_004991e0();
#endif

// FUNCTION 0x00497860
void FUN_00497860(Class_Unit *u)
{
    GSOrderCombatSignal *o = u->Slot95(1, 0x4001);
    if (o != 0) {
        o->m_68 = 0;
        return;
    }
#if VERSION >= V1_0_0_26
    FUN_v26_004991e0()->v27(u, 0, 0x14, 200, 0, 1, 0);
#else
    if (u != 0) {
        o = FUN_005551f0(u, 1, 0x4001);
        o->m_14 = 200;
        o->m_18 |= 2;
        o->m_24 = 0x2005;
        o->m_5c = 0;
        o->m_60 = 0;
        o->m_68 = 0;
        o->m_64 = 0x14;
        u->Slot97(1, o);
    }
#endif
}
#endif

// FUNCTION 0x00497770
bool GSOrderCombatSignal::Update(int a, int b, int c)
{
#if VERSION > 8
    if (c != 0)
        return true;
    {
#else
    if (c == 0) {
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
        ((OrderStackView *)b)->Call(this, (int *)m_24_text, 0);
#else
        FUN_00554a30(a, b, this, (int *)m_24_text, 0);
#endif
#else
#if VERSION > 8
        ((OrderStackView *)b)->Call(this, &m_24, 0);
#else
        FUN_00554a30(a, b, this, &m_24, 0);
#endif
#endif
        if (m_10 != 0) {
            bool atEnd = false;
            int n = m_68;
            if (n == m_64)
                atEnd = true;
            else
                n += (m_60 <= m_64) ? 1 : -1;
            m_68 = n;
            if (atEnd) {
#if VERSION > 8
                ((OrderStackView *)b)->Finish(this);
#else
                FUN_00554af0(a, b, this);
#endif
                return true;
            }
            int *stamp = &m_08;     // trick: a store through a pointer keeps the original's load/store order
#if VERSION > 8
            m_08 = gG_006fa894;
            m_0c = m_14;
#else
            *stamp = gG_006fa894;
            m_0c = m_14;
#endif
        }
    }
    return true;
}

#if VERSION >= V1_0_0_26
// The order handlers are members of a class of their own.
class Handler_v26_0049b370 {
public:
    bool FUN_004977f0(Class_Unit *u, int start, int end, int m14, int m24, int code, int what);
};

// FUNCTION 0x004977f0
bool Handler_v26_0049b370::FUN_004977f0(Class_Unit *u, int start, int end, int m14, int m24, int code, int what)
{
    bool done = false;
    if (u != 0) {
        GSOrderCombatSignal *o = u->v26_get(0x4001);
        o->m_18 |= 2;
        o->m_14 = m14;
        if (m24 == 0)
            m24 = 0x2005;
        o->m_24 = m24;
        o->m_5c = what;
        o->m_60 = start;
        o->m_68 = start;
        o->m_64 = end;
        u->Slot97(code, o);
        done = true;
    }
    return done;
}
#else
// FUNCTION 0x004977f0
void FUN_004977f0(int p1, Class_Unit *u, int start, int end, int what, int m14, int m24, int p8)
{
    if (u != 0) {
        GSOrderCombatSignal *o = FUN_005551f0(u, p8, 0x4001);
        o->m_18 |= 2;
        o->m_14 = m14;
        if (m24 == 0)
            m24 = 0x2005;
        o->m_24 = m24;
        o->m_5c = what;
        o->m_60 = start;
        o->m_68 = start;
        o->m_64 = end;
        u->Slot97(p8, o);
    }
}
#endif

#if VERSION <= 8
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
#if EXPANSION
    virtual void v107_1a();
    virtual void v107_1b();
#endif
    virtual void v26();
    virtual void v27(Class_Unit *u, int a, int b, int c, int d, int e, int f);
};
GS_OrderProcessor *FUN_v26_004991e0();
#endif

// FUNCTION 0x00497860
void FUN_00497860(Class_Unit *u)
{
    GSOrderCombatSignal *o = u->Slot95(1, 0x4001);
    if (o != 0) {
        o->m_68 = 0;
        return;
    }
#if VERSION >= V1_0_0_26
    FUN_v26_004991e0()->v27(u, 0, 0x14, 200, 0, 1, 0);
#else
    if (u != 0) {
        o = FUN_005551f0(u, 1, 0x4001);
        o->m_14 = 200;
        o->m_18 |= 2;
        o->m_24 = 0x2005;
        o->m_5c = 0;
        o->m_60 = 0;
        o->m_68 = 0;
        o->m_64 = 0x14;
        u->Slot97(1, o);
    }
#endif
}
#endif

// The initializers the compiler emits for the standard stream header (iostream: Init, _Winit and
// the ctype<unsigned short>::id guard); they come last in the object.
