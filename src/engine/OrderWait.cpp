// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// AT 0x005551f0 _FUN_005551f0
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// Object obj of the link (config/1.0.0.4/sources.tsv): an order (OrderEntry derived; "Order Wait").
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

#if VERSION <= 8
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

#if VERSION >= V1_0_0_26
    void FUN_v26_0059f760(int text);
#endif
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
#if VERSION >= V1_0_0_26
#include "common/orderstack.h"
#include "common/orderprocessor.h"
#else
extern "C" void FUN_00554af0(int a, int b, OrderEntry *o);
#endif

class OrderWait : public OrderEntry {
public:
    OrderWait();
    virtual ~OrderWait();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(int a, int b, int c);
};

// A unit (full declaration in another object file); slot 97 takes an order.
class Unit_00581a70 {
public:
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4c();
    virtual void V50();
    virtual void V54();
    virtual void V58();
    virtual void V5c();
    virtual void V60();
    virtual void V64();
    virtual void V68();
    virtual void V6c();
    virtual void V70();
    virtual void V74();
    virtual void V78();
    virtual void V7c();
    virtual void V80();
    virtual void V84();
    virtual void V88();
    virtual void V8c();
    virtual void V90();
    virtual void V94();
    virtual void V98();
    virtual void V9c();
    virtual void Va0();
    virtual void Va4();
    virtual void Va8();
    virtual void Vac();
    virtual void Vb0();
    virtual void Vb4();
    virtual void Vb8();
    virtual void Vbc();
    virtual void Vc0();
    virtual void Vc4();
    virtual void Vc8();
    virtual void Vcc();
    virtual void Vd0();
    virtual void Vd4();
    virtual void Vd8();
    virtual void Vdc();
    virtual void Ve0();
    virtual void Ve4();
    virtual void Ve8();
    virtual void Vec();
    virtual void Vf0();
    virtual void Vf4();
    virtual void Vf8();
    virtual void Vfc();
    virtual void V100();
    virtual void V104();
    virtual void V108();
    virtual void V10c();
    virtual void V110();
    virtual void V114();
    virtual void V118();
    virtual void V11c();
    virtual void V120();
    virtual void V124();
    virtual void V128();
    virtual void V12c();
    virtual void V130();
    virtual void V134();
    virtual void V138();
    virtual void V13c();
    virtual void V140();
    virtual void V144();
    virtual void V148();
    virtual void V14c();
    virtual void V150();
    virtual void V154();
    virtual void V158();
    virtual void V15c();
    virtual void V160();
    virtual void V164();
    virtual void V168();
    virtual void V16c();
    virtual void V170();
    virtual void V174();
    virtual void V178();
    virtual void V17c();
    virtual void V180();
#if VERSION >= V1_0_0_26
    virtual void v26_61();
    virtual OrderEntry *v26_62(int kind);       // makes an order
#endif
    virtual void V184(int a, OrderEntry *o);
};
extern "C" OrderEntry *FUN_005551f0(Unit_00581a70 *u, int a, int b);

// FUNCTION 0x00581910
OrderWait::OrderWait()
{
}

// FUNCTION 0x00581950
OrderWait::~OrderWait()
{
}

// FUNCTION 0x00581960
void OrderWait::Load(Class_004c0d80 *s)
{
    int version;
#if VERSION >= V1_0_0_26
    s->FUN_004c0e50((unsigned long *)&version);
#else
    s->m_00->FUN_005e592c(&version, 4);
#endif
    OrderEntry::FUN_005548e0(s);
    s->FUN_004c0d80();
}

// FUNCTION 0x00581990
void OrderWait::Save(Class_004c0d80 *ar)
{
    int version = 1;
#if VERSION >= V1_0_0_26
    ar->FUN_004c07a0(version);
#else
    ar->m_00->FUN_005e59b4(&version, 4);
#endif
    OrderEntry::FUN_00554910(ar);
    ar->FUN_004c0630();
}

// FUNCTION 0x005819d0
void OrderWait::Dump(Class_005e5bcc *os)
{
    OrderEntry::FUN_00554950(os);
}

// FUNCTION 0x005819e0
void OrderWait::Save4(Class_0057c720 *s)
{
#if VERSION > 7       // a checksum of the order, values by value
    s->FUN_v1512_00512ca0(1);
    OrderEntry::FUN_00554970(s);
#else
    int version;
    if (!s->FUN_0057c870())
        version = 1;
    s->FUN_0057c740(&version);
    OrderEntry::FUN_00554970(s);
#endif
}

// FUNCTION 0x00581a20
void OrderWait::Print(Class_005e5bcc *os)
{
    OrderEntry::FUN_005549b0(os);
    FUN_004bb4c0(os, "\r\nOrder Wait");
}

// FUNCTION 0x00581a40
bool OrderWait::Update(int a, int b, int c)
{
    if (c == 0) {
#if VERSION > 8
        AddFlags(4);
#else
        m_18 |= 4;
#endif
        FUN_00554af0(a, b, this);
    }
    return true;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00598870
bool GE_OrderProcessor::v26_1a(Unit_00581a70 *u, int target, int d, int e, int text, unsigned f)
{
    bool done = false;
    if (u) {
        OrderEntry *o = u->v26_62(9);
#if VERSION > 8
        o->SetKind(9);
        o->SetDelay(target);
        o->SetCallbackProc(d);
        if (target == 0)
            f |= 2;
        o->SetFlags(f);
        o->FUN_v26_0059f760(text);
#else
        int *kind = &o->m_10;
        *kind = 9;
        o->m_14 = target;
        o->m_24 = d;
        if (target == 0)
            f |= 2;
        o->m_18 = f;
        o->FUN_v26_0059f760(text);
#endif
        u->V184(e, o);
        done = true;
    }
    return done;
}
#else
// FUNCTION 0x00581a70
void FUN_00581a70(int a, Unit_00581a70 *u, int c, int d, int e, unsigned f)
{
    if (u) {
        OrderEntry *o = FUN_005551f0(u, e, 9);
        o->m_10 = 9;
        o->m_14 = c;
        o->m_24 = d;
        if (c == 0)
            f |= 2;
        o->m_18 = f;
        u->V184(e, o);
    }
}
#endif
