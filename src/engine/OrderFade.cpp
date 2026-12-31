// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj445 of the link (config/1.0.0.4/sources.tsv).
// AT v26 0x00564b20 ??1OrderEntry@@UAE@XZ
// AT v26 0x004cdd00 ?FUN_v26_004cdd00@Class_004c0d80@@QAEHPAK@Z
// AT v26 0x004cd470 ?FUN_v26_004cd470@Class_004c0630@@QAEHK@Z
// AT v26 0x00558190 ??1Class_0054e9d0@@QAE@XZ
// AT 0x005e592c ?read@istream@@QAEAAV1@PADH@Z
// AT 0x005e59b4 ?write@ostream@@QAEAAV1@PBDH@Z
// AT 0x005e5bcc ??6ostream@@QAEAAV0@PBD@Z
// AT 0x005e59f7 ??6ostream@@QAEAAV0@H@Z
// AT 0x005e60a9 ??6ostream@@QAEAAV0@K@Z
// AT 0x005e614d ??6ostream@@QAEAAV0@J@Z
// AT 0x0054e9d0 ??0Class_0054e9d0@@QAE@XZ
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// AT 0x005548e0 ?V1@OrderEntry@@UAEXPAVClass_004c0d80@@@Z
// AT 0x00554910 ?V2@OrderEntry@@UAEXPAVClass_004c0630@@@Z
// AT 0x00554950 ?V3@OrderEntry@@UAEXAAVostream@@@Z
// AT 0x00554970 ?V4@OrderEntry@@UAEXPAVClass_0057c870@@@Z
// AT 0x005549b0 ?V5@OrderEntry@@UAEXPAX@Z
// AT 0x005549d0 ?V6@OrderEntry@@UAE_NPAVGenUnit@@HH@Z
// AT v26 0x0059ca90 ??_GOrderFade@@UAEPAXI@Z
// AT v26 0x0059cab0 ??1OrderFade@@UAE@XZ
// AT v26 0x0059cac0 ?V1@OrderFade@@UAEXPAVClass_004c0d80@@@Z
// AT v26 0x0059cb00 ?V2@OrderFade@@UAEXPAVClass_004c0630@@@Z
// AT v26 0x0059cc40 ?V6@OrderFade@@UAE_NPAVGenUnit@@HH@Z
// AT v26 0x0059cd00 ?FUN_00589e80@@YG_NPAVGenUnit@@HHHH@Z
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <iostream.h>

extern "C" void __stdcall FUN_004d2e70(void *p, int n, int v);
extern "C" int __cdecl FUN_004bb4c0(void *w, const char *fmt, ...);

// A stream wrapper: a pointer to the stream first (its methods are in other objects).
class Class_004c0d80 {
public:
    istream *m_00;
    int m_04;
    int FUN_004c0d80();
#if VERSION >= V1_0_0_26
    int FUN_004c0e50(long *p);
    int FUN_v26_004cdd00(unsigned long *p);
#endif
};

class Class_004c0630 {
public:
    ostream *m_00;
    int m_04;
    int FUN_004c0630();
#if VERSION >= V1_0_0_26
    int FUN_004c07a0(int v);
    int FUN_v26_004cd470(unsigned long v);
#endif
};

// The reader of the saved game: forwards to its stream at +4.
class Class_0057c870 {
public:
#if VERSION > 7
    void FUN_v1512_00512ca0(int v);
    void FUN_v1512_00513250(const void *p);
#endif
    int FUN_0057c870();
    void FUN_0057c720(int *p);
    void FUN_0057c740(int *p);
    void FUN_0057c740(long *p);
    void FUN_0057c7b0(unsigned long *p);
    void FUN_0057c7f0(unsigned long *p);
};

// Plain struct of 0x38 bytes zeroed by its constructor.
#if VERSION >= V1_0_0_26
#define RECORD_0054e9d0 0x10
#else
#define RECORD_0054e9d0 0x38
#endif
#if VERSION >= V1_0_0_26
void __cdecl FUN_004d2d00(char *p);
#endif
class Class_0054e9d0 {
public:
    Class_0054e9d0();
#if VERSION >= V1_0_0_26
    ~Class_0054e9d0() { if (text_ != 0) FUN_004d2d00(text_); }
    char *text_;                    // its own copy (4d2d10, 4d2ce0); 0x10 bytes in all
    unsigned long unk_04;
    unsigned long m_00;
    unsigned long m_04;
#else
    unsigned long m_00;
    unsigned long m_04;
    char m_08[0x30];
#endif
};

extern unsigned long gE_006fa894;

// The order header of a unit: when it happens, what, and its callback.
class OrderHeader {
public:
    OrderHeader();
    virtual ~OrderHeader();
    virtual void V1(Class_004c0d80 *s);
    virtual void V2(Class_004c0630 *s);
    virtual void V3(ostream &s);
    virtual void V4(Class_0057c870 *r);
    virtual void V5(void *w);

#if VERSION >= V1_0_0_26
#if VERSION > 8
    void Again() { unsigned long d = m_10; m_04 = gE_006fa894; m_08 = d; }
#else
    void Again() { m_04 = gE_006fa894; m_08 = m_10; }
#endif
#endif
    unsigned long m_04;
    unsigned long m_08;
    unsigned long m_0c;
    unsigned long m_10;
    long m_14;
    unsigned long m_18;
    long m_1c;
    Class_0054e9d0 m_20;
};

class GenUnit;
class Class_00556d80_Rec;

// The interface that carries the order header through the stream classes.

struct UnitState {
    unsigned type : 8;
    unsigned value : 16;
    unsigned rest : 8;
};

class OrderEntry {
public:
    OrderEntry();
    virtual ~OrderEntry();
    virtual void V1(Class_004c0d80 *s);
    virtual void V2(Class_004c0630 *s);
    virtual void V3(ostream &s);
    virtual void V4(Class_0057c870 *r);
    virtual void V5(void *w);
    virtual bool V6(GenUnit *a2, int a3, int a4);
    OrderHeader m_04;
};

class OrderFade : public OrderEntry {
public:
    OrderFade();
    virtual ~OrderFade();
    virtual void V1(Class_004c0d80 *s);
    virtual void V2(Class_004c0630 *s);
    virtual void V3(ostream &s);
    virtual void V4(Class_0057c870 *r);
    virtual void V5(void *w);
    virtual bool V6(GenUnit *a2, int a3, int a4);
    long m_5c;
#if VERSION >= V1_0_0_26
    unsigned long m_60;
#else
    long m_60;
#endif
};

class Class_004e8cc0 {
public:
    int FUN_004e8cc0(int i);
};

class Class_004cc9c0 {
public:
    Class_004e8cc0 *FUN_004cc9c0(int id);
};

class Class_00556d80_Rec {
public:
#if VERSION >= V1_0_0_26
    int m_00;
    int v26_04;
    int m_04;
    int m_10;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    short m_08;
    short m_14;
    short m_0c;
    int v26_28;
    int v26_2c;
#else
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
#endif
};

class UnitIMG {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual int *V6(int *out, Class_00556d80_Rec *r);
    virtual void V7(); virtual void V8(); virtual void V9();
    virtual Class_00556d80_Rec *V10(int i);
    virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16();
    virtual void V17();
    virtual int V18(Class_00556d80_Rec *r);
    virtual void V19(); virtual void V20(struct UnitState *s);
    virtual void V21(Class_00556d80_Rec *r);
    virtual void V22(); virtual void V23();
    virtual void V24(Class_00556d80_Rec *r, int v);
    virtual void V25();
    virtual int V26(Class_00556d80_Rec *r);
    virtual void V27();
    virtual void V28(Class_00556d80_Rec *r, int v);
    virtual void V29();
    virtual int V30(int a, int b);
    virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34();
    virtual void V35(Class_00556d80_Rec *r);
    virtual void V36(Class_00556d80_Rec *r);
    char m_04[8];
    Class_004cc9c0 *m_0c;
    char m_10[8];
    int m_18;
};

// An order that the unit hands out: only the fields these functions set are typed.
class Class_005551f0_Order {
public:
    char m_00[0x10];
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    char m_20[4];
#if VERSION >= V1_0_0_26
    char m_24_text[8];
    int m_24;
    char m_28[4];
#else
    int m_24;
    char m_28[0x34];
#endif
    int m_5c;
    int m_60;
    char m_64[8];
    int m_6c;
    int m_70;
    char m_74[RECORD_0054e9d0];
    int m_ac;
    int m_b0;
};

class GenUnit {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20(struct UnitState *s); virtual void V21(const struct UnitState *s); 
#if VERSION < V1_0_0_26
    virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44();
#endif
    virtual void V45();
    virtual void V46(); virtual void V47(); virtual void V48(int a); virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53(); virtual void V54(); virtual void V55(); virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59(); virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64(); virtual void V65(); virtual void V66(); virtual void V67(); virtual void V68(); virtual void V69(); virtual void V70(); virtual void V71(); virtual void V72(); virtual void V73(); virtual void V74(); virtual void V75(); virtual void V76(); virtual void V77(); virtual void V78(); virtual void V79(); virtual void V80(); virtual void V81(); virtual void V82(); virtual void V83();
    virtual int V84(int i, int id);
    virtual void V85(); virtual void V86(); virtual void V87(); virtual void V88(); virtual void V89(); virtual void V90(); virtual void V91(); virtual void V92(); virtual void V93(); virtual void V94(); virtual void V95();
    virtual void V96(int a, int b);
#if VERSION >= V1_0_0_26
    virtual void n0(); virtual void n1(); virtual void n2(); virtual void n3(); virtual void n4(); virtual void n5(); virtual void n6(); virtual void n7(); virtual void n8(); virtual void n9(); virtual void n10(); virtual void n11(); virtual void n12(); virtual void n13(); virtual void n14(); virtual void n15(); virtual void n16(); virtual void n17(); virtual void n18(); virtual void n19(); virtual void n20(); virtual void n21(); virtual void n22(); virtual void n23();
    virtual Class_005551f0_Order *New(int kind);
#endif
    virtual void V97(int a, Class_005551f0_Order *o);
    virtual void V98(); virtual void V99(); virtual void V100(); virtual void V101(); virtual void V102(); virtual void V103(); virtual void V104(); virtual void V105(); virtual void V106(); virtual void V107();
    virtual void V108(int a);
    char m_04[VERSION > 8 ? 0x24 : 0x14];
    UnitIMG *m_18;
};

Class_005551f0_Order *__cdecl FUN_005551f0(GenUnit *u, int a, int kind);
#if VERSION >= V1_0_0_26
#include "common/orderstack.h"
#else
void __cdecl FUN_00554af0(GenUnit *a2, int a3, OrderFade *o);
#endif

// FUNCTION 0x00589bc0
OrderFade::OrderFade()
{
    m_5c = 0;
    m_60 = 0;
}

// FUNCTION 0x00589c00
OrderFade::~OrderFade()
{
}

// FUNCTION 0x00589c10
void OrderFade::V1(Class_004c0d80 *s)
{
    int version;
#if VERSION >= V1_0_0_26
    s->FUN_004c0e50((long *)&version);
    OrderEntry::V1(s);
    s->FUN_004c0e50(&m_5c);
    s->FUN_v26_004cdd00(&m_60);
#else
    s->m_00->read((char *)&version, 4);
    OrderEntry::V1(s);
    s->m_00->read((char *)&m_5c, 4);
    s->m_00->read((char *)&m_60, 4);
#endif
    s->FUN_004c0d80();
}

// FUNCTION 0x00589c60
void OrderFade::V2(Class_004c0630 *s)
{
#if VERSION >= V1_0_0_26
    s->FUN_004c07a0(1);
    OrderEntry::V2(s);
    s->FUN_004c07a0(m_5c);
    s->FUN_v26_004cd470(m_60);
#else
    int version = 1;
    s->m_00->write((char *)&version, 4);
    OrderEntry::V2(s);
    s->m_00->write((char *)&m_5c, 4);
    s->m_00->write((char *)&m_60, 4);
#endif
    s->FUN_004c0630();
}

// FUNCTION 0x00589cb0
void OrderFade::V3(ostream &s)
{
    OrderEntry::V3(s);
    s << "Order Fade:\n";
#if VERSION >= V1_0_0_26
    s << "_transparency: " << (long)m_5c << "\n";
    s << "_info: " << (unsigned long)m_60 << "\n";
#else
    s << "_transparency: " << m_5c << "\n";
    s << "_info: " << m_60 << "\n";
#endif
}

// FUNCTION 0x00589d20
void OrderFade::V4(Class_0057c870 *r)
{
#if VERSION > 7       // a checksum of the order, values by value
    r->FUN_v1512_00512ca0(1);
    OrderEntry::V4(r);
    r->FUN_v1512_00512ca0(m_5c);
    r->FUN_v1512_00512ca0(m_60);
#else
    int version;
    if (!r->FUN_0057c870())
        version = 1;
    r->FUN_0057c740(&version);
    OrderEntry::V4(r);
    r->FUN_0057c740(&m_5c);
#if VERSION >= V1_0_0_26
    r->FUN_0057c7f0(&m_60);
#else
    r->FUN_0057c740(&m_60);
#endif
#endif
}

// FUNCTION 0x00589d70
void OrderFade::V5(void *w)
{
    OrderEntry::V5(w);
    FUN_004bb4c0(w, "\r\nOrder Fade");
    FUN_004bb4c0(w, "\r\n _transparency: %d", m_5c);
    FUN_004bb4c0(w, "\r\n _info: %d", m_60);
}

// FUNCTION 0x00589db0
bool OrderFade::V6(GenUnit *a2, int a3, int a4)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions: what calls a template's copy stands behind the others
#endif
    UnitState st;
    *(int *)&st = 0xff;
    a2->V20(&st);
    int cur = 0;
    if (st.type == 5)
        cur = st.value;
    if (a4 == 0) {
        if (cur < m_5c) {
            st.type = 5;
            st.value = cur + 1;
            a2->V21(&st);
#if VERSION >= V1_0_0_26
            a2->V69();
#if VERSION > 8
            unsigned long d = m_04.m_10;
            m_04.m_04 = gE_006fa894;
            m_04.m_08 = d;
#else
            m_04.Again();
#endif
#else
            a2->V45();
#endif
        } else if (cur > m_5c) {
            st.type = 5;
            st.value = cur - 1;
            a2->V21(&st);
#if VERSION >= V1_0_0_26
            a2->V69();
#if VERSION > 8
            unsigned long d = m_04.m_10;
            m_04.m_04 = gE_006fa894;
            m_04.m_08 = d;
#else
            m_04.Again();
#endif
#else
            a2->V45();
#endif
        } else
            FUN_00554af0(a2, a3, this);
    }
#if VERSION >= V1_0_0_26
    if (a4 == 1 && m_5c == 0)
        a2->V45();
#endif
    return true;
}

// FUNCTION 0x00589e80
#if VERSION >= V1_0_0_26
bool __stdcall FUN_00589e80(GenUnit *u, int a, int b, int c, int d)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions: what calls a template's copy stands behind the others
#endif
    bool made = false;
#if VERSION > 8
    Class_005551f0_Order *o;
    if (u != 0 && (o = u->New(14)) != 0) {
        o->m_10 = 14;
        o->m_24 = c;
#else
    Class_005551f0_Order *o = u->New(14);
    if (o != 0) {
        o->m_10 = 14;
        int &call = o->m_24;
        call = c;
#endif
        o->m_14 = b;
        o->m_5c = a;
        o->m_60 = d;
        u->V97(1, o);
        made = true;
    }
    return made;
}
#else
void FUN_00589e80(GenUnit *u, int a, int b, int c)
{
    Class_005551f0_Order *o = FUN_005551f0(u, 1, 14);
    o->m_24 = c;
    o->m_10 = 14;
    o->m_14 = b;
    o->m_5c = a;
    u->V97(1, o);
}
#endif
