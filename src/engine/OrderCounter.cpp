// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj467 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// AT 0x005e5bcc ??6Class_005e5bcc@@QAEAAV0@PBD@Z
// AT 0x005e59f7 ??6Class_005e5bcc@@QAEAAV0@H@Z
// AT 0x005e60a9 ??6Class_005e5bcc@@QAEAAV0@K@Z
// AT 0x005e614d ??6Class_005e5bcc@@QAEAAV0@J@Z
// Classes not identified yet, named after their first known function. Only the members used here are declared.
// A thiscall function of another class is declared as a member named FUN_<address>.
// AT v26 0x004cd470 ?FUN_v26_004cd470@Class_004c0d80@@QAEHI@Z
// AT v26 0x0059d180 ?Save@OrderCounter@@UAEXPAVClass_004c0d80@@@Z
// AT v26 0x0059d390 ?Update@OrderCounter@@UAE_NHHH@Z
#include "common/version.h"
#include <iostream>
#if VERSION > 8
#include "engine/orderentry_v1522.h"
#endif
#include "common/angle.h"
class Class_005e592c {          // the sink behind an archive: writes and reads a block of bytes
public:
    void FUN_005e592c(void *buf, int n);
    void FUN_005e59b4(void *buf, int n);
};

class Class_004c0d80 {          // an archive; its first member is the sink
public:
#if VERSION >= V1_0_0_26
    int FUN_004c0e50(unsigned long *p);
    int FUN_v26_004cdd00(unsigned int *p);
    int FUN_004c07a0(int v);
    int FUN_v26_004cd470(unsigned int v);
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
#if VERSION >= V1_0_0_26
    void FUN_0057c7f0(void *p);
#endif
    void FUN_0057c820(void *p);
    void FUN_0057c7b0(void *p);
};

#if VERSION > 8
#include "common/textstream.h"
#else
class Class_005e5bcc {          // a text stream
public:
    Class_005e5bcc &operator<<(const char *s);
    Class_005e5bcc &operator<<(int n);
    Class_005e5bcc &operator<<(long n);
    Class_005e5bcc &operator<<(unsigned long n);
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
#if VERSION >= V1_0_0_26
#include "common/orderstack.h"
#else
extern "C" void FUN_00554a30(int a, int b, OrderEntry *o, int *p, int z);
extern "C" void FUN_00554af0(int a, int b, OrderEntry *o);
#endif

// An object (a unit or the like) with many virtual functions; only slot 97 is used here.
class Class_Unit {
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual void V07(); virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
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
    virtual void V90(); virtual void V91(); virtual void V92(); virtual void V93(); virtual void V94(); virtual void V95();
    virtual void V96();
#if VERSION >= V1_0_0_26
    virtual void v26_184();
    virtual OrderEntry *New(int kind);
#endif
    virtual void Slot97(int a, OrderEntry *o);
};


extern "C" OrderEntry *FUN_005551f0(Class_Unit *u, int a, int b);


class OrderCounter : public OrderEntry {
public:
    OrderCounter();
    virtual ~OrderCounter();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(int a, int b, int c);
#if VERSION > 8
    void SetWhat(int v) { m_5c = v; }               // (0060ba20 to 0060ba60)
    void SetStart(int v) { m_60 = v; }
    void SetEnd(int v) { m_64 = v; }
    void SetCounter(int v) { m_68 = v; }
    void SetLoopCounter(int v) { m_6c = v; }
#endif
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
};

// FUNCTION 0x005825b0
OrderCounter::OrderCounter()
{
    m_5c = 0;
    m_60 = 0;
    m_64 = 0;
    m_68 = 0;
    m_6c = 0;
}

// FUNCTION 0x00582600
OrderCounter::~OrderCounter()
{
}

// FUNCTION 0x00582610
void OrderCounter::Load(Class_004c0d80 *s)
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
    s->FUN_004c0e50((unsigned long *)&m_6c);
#else
    s->m_00->FUN_005e592c(&m_5c, 4);
    s->m_00->FUN_005e592c(&m_60, 4);
    s->m_00->FUN_005e592c(&m_64, 4);
    s->m_00->FUN_005e592c(&m_68, 4);
    s->m_00->FUN_005e592c(&m_6c, 4);
#endif
    s->FUN_004c0d80();
}

// FUNCTION 0x00582680
void OrderCounter::Save(Class_004c0d80 *ar)
{
#if VERSION >= V1_0_0_26
    ar->FUN_004c07a0(1);
    OrderEntry::FUN_00554910(ar);
    ar->FUN_v26_004cd470(m_5c);
    ar->FUN_004c07a0(m_60);
    ar->FUN_004c07a0(m_64);
    ar->FUN_004c07a0(m_68);
    ar->FUN_004c07a0(m_6c);
#else
    int version = 1;
    ar->m_00->FUN_005e59b4(&version, 4);
    OrderEntry::FUN_00554910(ar);
    ar->m_00->FUN_005e59b4(&m_5c, 4);
    ar->m_00->FUN_005e59b4(&m_60, 4);
    ar->m_00->FUN_005e59b4(&m_64, 4);
    ar->m_00->FUN_005e59b4(&m_68, 4);
    ar->m_00->FUN_005e59b4(&m_6c, 4);
#endif
    ar->FUN_004c0630();
}

// FUNCTION 0x00582700
void OrderCounter::Dump(Class_005e5bcc *os)
{
    OrderEntry::FUN_00554950(os);
    *os << "Order Counter:\n";
#if VERSION >= V1_0_0_26
    *os << "_what: " << (unsigned long)m_5c << "\n";
    *os << "_start: " << (long)m_60 << "\n";
    *os << "_end: " << (long)m_64 << "\n";
    *os << "_counter: " << (long)m_68 << "\n";
    *os << "_loopCounter: " << (long)m_6c << "\n";
#else
    *os << "_what: " << m_5c << "\n";
    *os << "_start: " << m_60 << "\n";
    *os << "_end: " << m_64 << "\n";
    *os << "_counter: " << m_68 << "\n";
    *os << "_loopCounter: " << m_6c << "\n";
#endif
}

// FUNCTION 0x005827d0
void OrderCounter::Save4(Class_0057c720 *s)
{
#if VERSION > 7       // a checksum of the order, values by value
    s->FUN_v1512_00512ca0(1);
    OrderEntry::FUN_00554970(s);
    s->FUN_v1512_00512ca0(m_5c);
    s->FUN_v1512_00512ca0(m_60);
    s->FUN_v1512_00512ca0(m_64);
    s->FUN_v1512_00512ca0(m_68);
    s->FUN_v1512_00512ca0(m_6c);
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
    s->FUN_0057c740(&m_6c);
#else
    s->FUN_0057c720(&m_5c);
    s->FUN_0057c720(&m_60);
    s->FUN_0057c720(&m_64);
    s->FUN_0057c720(&m_68);
    s->FUN_0057c720(&m_6c);
#endif
#endif
}

// FUNCTION 0x00582840
void OrderCounter::Print(Class_005e5bcc *os)
{
    OrderEntry::FUN_005549b0(os);
    FUN_004bb4c0(os, "\r\nOrder Counter");
    FUN_004bb4c0(os, "\r\n _what: %d", m_5c);
    FUN_004bb4c0(os, "\r\n _start: %d", m_60);
    FUN_004bb4c0(os, "\r\n _end: %d", m_64);
    FUN_004bb4c0(os, "\r\n _counter: %d", m_68);
    FUN_004bb4c0(os, "\r\n _loopCounter: %d", m_6c);
}

// FUNCTION 0x005828b0
bool OrderCounter::Update(int a, int b, int c)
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
        ((OrderStackView *)b)->Call(this, Callback(), 0);
#else
        FUN_00554a30(a, b, this, m_24_text, 0);
#endif
#else
#if VERSION > 8
        ((OrderStackView *)b)->Call(this, &m_24, 0);
#else
        FUN_00554a30(a, b, this, &m_24, 0);
#endif
#endif
#if VERSION > 8
        if (GetKind() != 0) {
#else
        if (m_10 != 0) {
#endif
            int counter = m_68;
            bool done = false;
            if (counter == m_64) {
                if (m_5c & 2)
                    m_6c = 2;
                if (--m_6c > 0) {
                    if (m_5c & 1) {
                        int s = m_60;
                        m_60 = m_64;
                        m_64 = s;
                        if (m_64 != m_60)
                            counter = m_60 + (m_60 <= m_64 ? 1 : -1);
                    } else
                        counter = m_60;
                } else
                    done = true;
            } else
                counter += (m_60 <= m_64 ? 1 : -1);
            m_68 = counter;
            if (done) {
#if VERSION > 8
                ((OrderStackView *)b)->Finish(this);
#else
                FUN_00554af0(a, b, this);
#endif
                return true;
            }
#if VERSION > 8
            Start();
#else
            int &now = m_08;
            now = gG_006fa894;
            m_0c = m_14;
#endif
        }
    }
    return true;
}

#if VERSION >= V1_0_0_26
class Handler_v26_00582980 {
public:
    bool FUN_00582980(Class_Unit *u, int p3, int p4, int p5, int p6, int p7, int p8, int p9);
};
#endif

// FUNCTION 0x00582980
#if VERSION >= V1_0_0_26
bool Handler_v26_00582980::FUN_00582980(Class_Unit *u, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
    bool made = false;
    if (u != 0) {
#if VERSION > 8
        OrderCounter *o = (OrderCounter *)u->New(0xc);
#else
        OrderCounter *o = (OrderCounter *)u->New(0xc);
#endif
#if VERSION > 8
        o->SetKind(0xc);
        o->AddFlags(2);
        o->SetDelay(p7);
        o->SetCallbackProc(p8);
        o->SetWhat(p5);
        o->SetStart(p3);
        o->SetCounter(p3);
        o->SetEnd(p4);
        o->SetLoopCounter(p6);
#else
        o->m_10 = 0xc;
        int &flags = o->m_18;
        flags |= 2;
        o->m_14 = p7;
        int &what = o->m_24;
        what = p8;
        o->m_5c = p5;
        o->m_60 = p3;
        o->m_68 = p3;
        o->m_64 = p4;
        o->m_6c = p6;
#endif
        u->Slot97(p9, o);
        made = true;
    }
    return made;
}
#else
void FUN_00582980(int unused, Class_Unit *u, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
    if (u != 0) {
        OrderCounter *o = (OrderCounter *)FUN_005551f0(u, p9, 0xc);
        o->m_18 |= 2;
        o->m_14 = p7;
        o->m_24 = p8;
        o->m_10 = 0xc;
        o->m_5c = p5;
        o->m_60 = p3;
        o->m_68 = p3;
        o->m_64 = p4;
        o->m_6c = p6;
        u->Slot97(p9, o);
    }
}
#endif
