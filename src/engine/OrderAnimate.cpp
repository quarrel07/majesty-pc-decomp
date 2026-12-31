// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj363 of the link (config/1.0.0.4/sources.tsv).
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
#include "common/version.h"
#include <iostream>
#if VERSION > 8
#include "engine/orderanimate_v1522.h"
#endif
#include "common/angle.h"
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
    int FUN_004c0e00(unsigned long *p);
    int FUN_004c0e50(int *p);
    int FUN_v26_004cdd00(unsigned int *p);
#endif
};

class Class_004c0630 {
public:
#if VERSION >= V1_0_0_26
    char v26_00[0x38];
#endif
    ostream *m_00;
    int m_04;
    int FUN_004c0630();
#if VERSION >= V1_0_0_26
    int FUN_004c0750(unsigned long v);
    int FUN_004c07a0(int v);
    int FUN_v26_004cd470(unsigned int v);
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
    void FUN_0057c7b0(unsigned long *p);
    void FUN_0057c7f0(unsigned long *p);
};

#if VERSION <= 8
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
    void FUN_v26_00567430(Class_004c0d80 *s);
    void FUN_v26_005673e0(Class_004c0630 *s);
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

    unsigned long m_04;
    unsigned long m_08;
    unsigned long m_0c;
    unsigned long m_10;
    long m_14;
    unsigned long m_18;
    long m_1c;
    Class_0054e9d0 m_20;
    void Started(unsigned long t) { m_04 = t; }
    void Again() { m_08 = m_10; }
};

#endif
class GenUnit;
class Class_00556d80_Rec;

#if VERSION <= 8
// The interface that carries the order header through the stream classes.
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
#endif

class OrderAnimate : public OrderEntry {
public:
    OrderAnimate();
    virtual ~OrderAnimate();
    virtual void V1(Class_004c0d80 *s);
    virtual void V2(Class_004c0630 *s);
    virtual void V3(ostream &s);
    virtual void V4(Class_0057c870 *r);
    virtual void V5(void *w);
    virtual bool V6(GenUnit *a2, int a3, int a4);
#if VERSION > 8
    void SetPart(int v) { m_60 = v; }                 // (005cfeb0)
    void SetMarkerProc(int v) { m_70.m_00 = v; }      // (005cfec0)
#endif

    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    Class_0054e9d0 m_70;
    int m_a8;
};

// The game (006fa87c); only what is used here is declared. (Behind obj362's last initializer, so this object's first function.)
class Sub_006fa87c;
class Root_006fa87c {
public:
    Sub_006fa87c *FUN_0054b030();
    char m_00[0x10];
    Sub_006fa87c *m_10;
};

#if VERSION > 8
// (from 1.5.2.28 on in line: the program keeps the copy of an earlier object)
inline Sub_006fa87c *Root_006fa87c::FUN_0054b030()
{
    return m_10;
}
#else
// FUNCTION 0x0054b030
Sub_006fa87c *Root_006fa87c::FUN_0054b030()
{
    return m_10;
}
#endif

#if VERSION > 8
class GenUnit;
// The table of the orders' callbacks, which also gives units orders by type.
class Callbacks_v26_0059e490 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual bool FUN_0054b930(GenUnit *u, int i, int when, int a4, int a5, char a3, char a6, int a7, int a8, int a9, int a10,
                              int flags);
};
Callbacks_v26_0059e490 *FUN_v26_0059e490();
// Gives a unit's picture its order, as in 1.0.0.4, by the table of the orders' callbacks. Everything that asks for it here has it in line.
// FUNCTION v1522 0x005cfed0
bool __cdecl FUN_0054b930(GenUnit *u, int i, char a3, int a4, int a5, char a6, int a7, int a8, int a9, int a10)
{
    return FUN_v26_0059e490()->FUN_0054b930(u, i, 1, a4, a5, a3, a6, a7, a8, a9, a10, 0);
}

// The order with two values more (src/engine/OrderAnimateExtended.cpp has the class).
class OrderAnimateExtended : public OrderAnimate {
public:
    void SetM5c(int v) { v26_5c = v; }                // (005cff20)
    void SetM60(int v) { v26_60 = v; }                // (005cff30)
    int v26_5c;
    int v26_60;
};
#endif

// FUNCTION 0x0054b040
OrderAnimate::OrderAnimate()
{
    m_5c = 0;
    m_60 = 0;
    m_64 = 0;
    m_68 = 0;
    m_6c = 0;
    FUN_004d2e70(&m_70, sizeof(m_70), 0);
    m_a8 = 0;
}

// FUNCTION 0x0054b0d0
OrderAnimate::~OrderAnimate()
{
}

// FUNCTION 0x0054b0e0
void OrderAnimate::V1(Class_004c0d80 *s)
{
#if VERSION >= V1_0_0_26
    int version;
    s->FUN_004c0e50(&version);
    OrderEntry::V1(s);
    s->FUN_v26_004cdd00((unsigned int *)&m_5c);
    s->FUN_004c0e50(&m_60);
    s->FUN_004c0e00((unsigned long *)&m_64);
    s->FUN_004c0e50(&m_68);
    s->FUN_004c0e50(&m_6c);
    m_70.FUN_v26_00567430(s);
    s->FUN_004c0e50(&m_a8);
    s->FUN_004c0d80();
#else
    int version;
    s->m_00->read((char *)&version, 4);
    OrderEntry::V1(s);
    s->m_00->read((char *)&m_5c, 4);
    s->m_00->read((char *)&m_60, 4);
    s->m_00->read((char *)&m_64, 4);
    s->m_00->read((char *)&m_68, 4);
    s->m_00->read((char *)&m_6c, 4);
    s->m_00->read((char *)&m_70, sizeof(m_70));
    s->m_00->read((char *)&m_a8, 4);
    s->FUN_004c0d80();
#endif
}

// FUNCTION 0x0054b170
void OrderAnimate::V2(Class_004c0630 *s)
{
#if VERSION >= V1_0_0_26
    s->FUN_004c07a0(1);
    OrderEntry::V2(s);
    s->FUN_v26_004cd470(m_5c);
    s->FUN_004c07a0(m_60);
    s->FUN_004c0750(m_64);
    s->FUN_004c07a0(m_68);
    s->FUN_004c07a0(m_6c);
    m_70.FUN_v26_005673e0(s);
    s->FUN_004c07a0(m_a8);
    s->FUN_004c0630();
#else
    int version = 1;
    s->m_00->write((char *)&version, 4);
    OrderEntry::V2(s);
    s->m_00->write((char *)&m_5c, 4);
    s->m_00->write((char *)&m_60, 4);
    s->m_00->write((char *)&m_64, 4);
    s->m_00->write((char *)&m_68, 4);
    s->m_00->write((char *)&m_6c, 4);
    s->m_00->write((char *)&m_70, sizeof(m_70));
    s->m_00->write((char *)&m_a8, 4);
    s->FUN_004c0630();
#endif
}

// FUNCTION 0x0054b210
void OrderAnimate::V3(ostream &s)
{
    OrderEntry::V3(s);
    s << "Order Animate:\n";
#if VERSION >= V1_0_0_26
    s << "_what: " << (unsigned long)m_5c << "\n";
    s << "_part: " << (long)m_60 << "\n";
    s << "_set: " << (unsigned long)m_64 << "\n";
    s << "_dir: " << (long)m_68 << "\n";
    s << "_frame: " << (long)m_6c << "\n";
    s << "cProcID: " << (unsigned long)m_70.m_00 << "\n";
    s << "scriptID: " << (unsigned long)m_70.m_04 << "\n";
    s << "_counter: " << (long)m_a8 << "\n";
#else
    s << "_what: " << m_5c << "\n";
    s << "_part: " << m_60 << "\n";
    s << "_set: " << m_64 << "\n";
    s << "_dir: " << m_68 << "\n";
    s << "_frame: " << m_6c << "\n";
    s << "cProcID: " << m_70.m_00 << "\n";
    s << "scriptID: " << m_70.m_04 << "\n";
    s << "_counter: " << m_a8 << "\n";
#endif
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005d0a50 {
    void Set00(int v);
    int m_00;
};

// FUNCTION v1522 0x005d0a50
void Small_v1522_005d0a50::Set00(int v)
{
    if (0) ((OrderAnimate *)0)->OrderAnimate::V3(*(ostream *)0);      // (FITTED: for the order of the functions)
    m_00 = v;
}
#endif

// FUNCTION 0x0054b350
void OrderAnimate::V4(Class_0057c870 *r)
{
#if VERSION > 7       // a checksum of the order, values by value
    r->FUN_v1512_00512ca0(1);
    OrderEntry::V4(r);
    r->FUN_v1512_00512ca0(m_5c);
    r->FUN_v1512_00512ca0(m_60);
    r->FUN_v1512_00512ca0(m_64);
    r->FUN_v1512_00512ca0(m_68);
    r->FUN_v1512_00512ca0(m_6c);
    r->FUN_v1512_00512ca0(m_70.m_00);
    r->FUN_v1512_00512ca0(m_70.m_04);
    r->FUN_v1512_00512ca0(m_a8);
#else
    int version;
    if (!r->FUN_0057c870())
        version = 1;
    r->FUN_0057c740(&version);
    OrderEntry::V4(r);
#if VERSION >= V1_0_0_26
    r->FUN_0057c7f0((unsigned long *)&m_5c);
    r->FUN_0057c740(&m_60);
    r->FUN_0057c7b0((unsigned long *)&m_64);
    r->FUN_0057c740(&m_68);
    r->FUN_0057c740(&m_6c);
#else
    r->FUN_0057c720(&m_5c);
    r->FUN_0057c720(&m_60);
    r->FUN_0057c720(&m_64);
    r->FUN_0057c720(&m_68);
    r->FUN_0057c720(&m_6c);
#endif
    r->FUN_0057c7b0(&m_70.m_00);
    r->FUN_0057c7b0(&m_70.m_04);
#if VERSION >= V1_0_0_26
    r->FUN_0057c740(&m_a8);
#else
    r->FUN_0057c720(&m_a8);
#endif
#endif
}

// FUNCTION 0x0054b3e0
void OrderAnimate::V5(void *w)
{
    OrderEntry::V5(w);
    FUN_004bb4c0(w, "\r\nOrder Animate");
    FUN_004bb4c0(w, "\r\n _what: %d", m_5c);
    FUN_004bb4c0(w, "\r\n _part: %d", m_60);
    FUN_004bb4c0(w, "\r\n _set: %d", m_64);
    FUN_004bb4c0(w, "\r\n _dir: %d", m_68);
    FUN_004bb4c0(w, "\r\n _frame: %d", m_6c);
    FUN_004bb4c0(w, "\r\n _markerCallback.cProcID: %d", m_70.m_00);
#if VERSION >= V1_0_0_26
    FUN_004bb4c0(w, "\r\n _markerCallback.scriptID: %d", m_70.m_04);
#else
    FUN_004bb4c0(w, "\r\n _markerCallback.scriptID.id: %d", m_70.m_04);
#endif
    FUN_004bb4c0(w, "\r\n _counter: %d", m_a8);
}

// The unit class (also declared in the neighbor object): only the slots used here are typed.
class Class_004e8cc0 {
public:
    int FUN_004e8cc0(int i);
};

class Class_004cc9c0 {
public:
    Class_004e8cc0 *FUN_004cc9c0(int id);
};

#if VERSION <= 8
class Class_00556d80_Rec {
public:
#if VERSION >= V1_0_0_26
    // What the list did for its parts in 1.0.0.4 they do themselves.
    virtual void V0();
    virtual void SetFrame(int v);
    virtual int Frames();
    virtual int *Flags(int *out);
    virtual void V4(); virtual void V5();
    virtual void SetDir(int v);
    virtual void V7(); virtual void V8(); virtual void V9(); virtual void Va();
    virtual int Dirs();
#if VERSION > 8
    int Frame();
#endif
    Class_004cc9c0 *v26_04;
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
#if VERSION >= V1_0_0_26
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(); virtual void V7();
    virtual Class_00556d80_Rec *V10(int i);
    virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V17();
    virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual bool V30(int a, int b);
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c();
    virtual void V35(Class_00556d80_Rec *r);
    virtual void V36(Class_00556d80_Rec *r);
#else
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual int *V6(int *out, Class_00556d80_Rec *r);
    virtual void V7(); virtual void V8(); virtual void V9();
    virtual Class_00556d80_Rec *V10(int i);
    virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16();
    virtual void V17();
    virtual int V18(Class_00556d80_Rec *r);
    virtual void V19(); virtual void V20();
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
#endif
    char m_04[8];
    Class_004cc9c0 *m_0c;
    char m_10[8];
    int m_18;
};
#endif

// An order that the unit hands out: only the fields these functions set are typed.
class Class_005551f0_Order {
public:
    char m_00[0x14];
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
#if VERSION >= V1_0_0_26
    char m_70_text[8];
    int m_70;
    char m_74[8];
#else
    int m_70;
    char m_74[RECORD_0054e9d0];
#endif
    int m_ac;
    int m_b0;
};

class GenUnit {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); 
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44();
    virtual void V45();
    virtual void V46(); virtual void V47(); virtual void V48(int a); virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53(); virtual void V54(); virtual void V55(); virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59(); virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64(); virtual void V65(); virtual void V66(); virtual void V67(); virtual void V68(); virtual void V69(); virtual void V70(); virtual void V71(); virtual void V72(); virtual void V73(); virtual void V74(); virtual void V75(); virtual void V76(); virtual void V77(); virtual void V78(); virtual void V79(); virtual void V80(); virtual void V81(); virtual void V82(); virtual void V83();
    virtual int V84(int i, int id);
    virtual void V85(); virtual void V86(); virtual void V87(); virtual void V88(); virtual void V89(); virtual void V90(); virtual void V91(); virtual void V92(); virtual void V93(); virtual void V94(); virtual void V95();
    virtual void V96(int a, int b);
#if VERSION >= V1_0_0_26
    virtual Class_005551f0_Order *v26_61(int kind);
#endif
    virtual void V97(int a, Class_005551f0_Order *o);
    virtual void V98(); virtual void V99(); virtual void V100(); virtual void V101(); virtual void V102(); 
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
    virtual void V103(); virtual void V104(); virtual void V105(); virtual void V106(); virtual void V107();
    virtual void V108(int a);
    char m_04[VERSION > 8 ? 0x24 : 0x14];
    UnitIMG *m_18;
};

Class_005551f0_Order *__cdecl FUN_005551f0(GenUnit *u, int a, int kind);

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// The table of the orders' callbacks, which also gives units orders by type.
class Callbacks_v26_0059e490 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual bool FUN_0054b930(GenUnit *u, int i, int when, int a4, int a5, char a3, char a6, int a7, int a8, int a9, int a10,
                              int flags);
};
Callbacks_v26_0059e490 *FUN_v26_0059e490();
#endif
#define FUN_0054b930(u, i, a3, a4, a5, a6, a7, a8, a9, a10) \
    FUN_v26_0059e490()->FUN_0054b930(u, i, 1, a4, a5, a3, a6, a7, a8, a9, a10, 0)
#else
bool __cdecl FUN_0054b930(GenUnit *u, int i, char a3, int a4, int a5, char a6, int a7, int a8, int a9, int a10);
#endif


extern int gG_006fa894;
#if VERSION >= V1_0_0_26
#include "common/orderstack.h"
#else
int __cdecl FUN_00554a30(GenUnit *a2, int a3, OrderAnimate *o, void *cb, int k);
void __cdecl FUN_00554af0(GenUnit *a2, int a3, OrderAnimate *o);
#endif

#if VERSION > 8
bool __cdecl FUN_0054ba40(GenUnit *u, unsigned int a2, unsigned int a3, int p4, int p5, int p6, int p7, int p8, int p9, int p10, int p11);
// A macro: the program has no copy of either.
#define FlagOf(x) (v = (x), v != -1 && (bool)(((FrameMarks *)&v)->Last() & 1))
#else
inline bool BitOf(unsigned v, int n) { return (v >> n) & 1; }
inline bool FlagOf(int v) { return v != -1 && BitOf(v, 31); }
#endif

#if VERSION >= V1_0_0_26
#define DIRS(list, rec) (rec)->Dirs()
#define FRAMES(list, rec) (rec)->Frames()
#define FLAGS(list, rec, out) (rec)->Flags(out)
#define SETFRAME(list, rec, v) (rec)->SetFrame(v)
#define SETDIR(list, rec, v) (rec)->SetDir(v)
#else
#define DIRS(list, rec) (list)->V18(rec)
#define FRAMES(list, rec) (list)->V26(rec)
#define FLAGS(list, rec, out) (list)->V6(out, rec)
#define SETFRAME(list, rec, v) (list)->V28(rec, v)
#define SETDIR(list, rec, v) ((list)->V24(rec, v), (list)->V21(rec))
#endif
// FUNCTION 0x0054b480
bool OrderAnimate::V6(GenUnit *a2, int a3, int a4)
{
    if (a4 == 0) {
    a4 = 1;
    int done = 0;
    UnitIMG *list = a2->m_18;
#if VERSION > 8
#if BUILD_OF_9 == 1
    if (m_60 < list->Count()) {
#else
    if (m_60 >= 0 && m_60 < list->Count()) {
#endif
#else
    if (m_60 < list->m_18) {
#endif
        Class_00556d80_Rec *rec = list->V10(m_60);
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
        if (rec) {
#endif
#endif
        list->V36(rec);
        if (m_5c & 2)
            list->V30(m_64, 1);
        if (m_5c & 8) {
            int n = DIRS(list, rec);
            if (m_68 < n) {
                SETDIR(list, rec, m_68);
            }
        } else if (m_5c & 4) {
            int n = DIRS(list, rec);
            if (n != 0) {
                int d = m_68;
                int pos = d + rec->m_14;
                if (d > 0) {
                    if (pos >= n) {
                        if ((m_5c & 0x40) == 0 || ((m_5c & 0x100) != 0 && --m_a8 <= 0)) {
                            pos = rec->m_14;
                            goto store1;
                        }
                        pos -= n;
                        if (pos >= n)
                            pos = n;
                        a4 = 0;
                    } else {
                        a4 = 0;
                    }
                } else if (d < 0) {
                    if (pos < 0) {
                        if ((m_5c & 0x40) == 0 || ((m_5c & 0x100) != 0 && --m_a8 <= 0)) {
                            pos = rec->m_14;
                            goto store1;
                        }
                        pos += n;
                        if (pos < 0)
                            pos = 0;
                    }
                    a4 = 0;
                }
            store1:
                SETDIR(list, rec, (pos << 5) / n);
            }
        }
        if (m_5c & 0x20) {
            int n = FRAMES(list, rec);
            if (m_6c < n) {
                SETFRAME(list, rec, m_6c);
                int tmp;
#if VERSION > 8
                int v;
#endif
                if (m_6c == n - 1 || FlagOf(*FLAGS(list, rec, &tmp)))
                    done = 1;
            }
        } else if (m_5c & 0x10) {
            int n = FRAMES(list, rec);
            int d = m_6c;
            int pos = rec->m_0c + d;
            if (d > 0) {
                if (pos >= n) {
                    if ((m_5c & 0x40) == 0 || ((m_5c & 0x100) != 0 && --m_a8 <= 0)) {
                        pos = rec->m_0c;
                        goto test1;
                    }
                    pos -= n;
                    if (pos >= n)
                        pos = n;
                }
                a4 = 0;
            test1:
                if (pos == n - 1)
                    done = 1;
            } else if (d < 0) {
                if (pos < 0) {
                    if ((m_5c & 0x40) == 0 || ((m_5c & 0x100) != 0 && --m_a8 <= 0)) {
                        pos = rec->m_0c;
                        goto test2;
                    }
                    pos += n;
                    if (pos < 0)
                        pos = 0;
                }
                a4 = 0;
            test2:
                if (pos == 0)
                    done = 1;
            }
            SETFRAME(list, rec, pos);
            if (done == 0) {
                int tmp;
#if VERSION > 8
                int v;
#endif
                if (FlagOf(*FLAGS(list, rec, &tmp)))
                    done = 1;
            }
        }
        if (m_5c == 0)
            done = 1;
        list->V36(rec);
        list->V35(rec);
        a2->V48(0);
        list->V36(rec);
        if (done != 0)
            FUN_00554a30(a2, a3, this, &m_70, 3);
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
        }
#endif
#endif
    }
    if (a4 != 0) {
        FUN_00554af0(a2, a3, this);
    } else {
#if VERSION > 8
        Start();
#else
        m_04.Started(gG_006fa894);
        m_04.Again();
#endif
    }
    return true;
    }
    return OrderEntry::V6(a2, a3, a4);
}

// FUNCTION 0x0054b7b0
bool __cdecl FUN_0054b7b0(GenUnit *u, int target, int p3, int p4, int p5, int p6, int p7, int p8)
{
    u->V96(1, 5);
    if (target != 0) {
        u->V45();
#if VERSION > 8
        bool ok = u->m_18->V30(target, 0);
        if (!ok)
            return ok;
#else
        if (!u->m_18->V30(target, 0))
            return false;
#endif
        u->m_18->V17();
        u->V45();
    }
#if VERSION > 8
    bool any = FUN_0054ba40(u, 0, -1, 0, p3, p4, 0, 0, 0, 0, p8);
#else
    UnitIMG *list = u->m_18;
    bool any = false;
    int count = list->m_18;
    for (int i = 0; i < count; i++) {
#if VERSION >= V1_0_0_26
        Class_00556d80_Rec *rec = list->V10(i);
        if (rec->m_1c == 0)
#else
        if (list->V10(i)->m_1c == 0)
#endif
            any |= FUN_0054b930(u, i, 0, p3, p4, 0, 0, 0, 0, p8);
    }
#endif
    u->V108(0);
    return any;
}

// FUNCTION 0x0054b870
bool __cdecl FUN_0054b870(GenUnit *u, int target, int p3, int p4, int p5, int p6)
{
    u->V96(1, 5);
    if (target != 0) {
        u->V45();
#if VERSION > 8
        bool ok = u->m_18->V30(target, 0);
        if (!ok)
            return ok;
#else
        if (!u->m_18->V30(target, 0))
            return false;
#endif
        u->m_18->V17();
        u->V45();
    }
#if VERSION > 8
    bool any = FUN_0054ba40(u, 0, -1, 0, p3, p4, 0, 0, 0, p5, p6);
#else
    UnitIMG *list = u->m_18;
    bool any = false;
    int count = list->m_18;
    for (int i = 0; i < count; i++) {
        if (list->V10(i)->m_1c == 0)
            any |= FUN_0054b930(u, i, 0, p3, p4, 0, 0, 0, p5, p6);
    }
#endif
    u->V108(0);
    return any;
}

// FUNCTION 0x0054b930
#if VERSION >= V1_0_0_26
#undef FUN_0054b930
bool Callbacks_v26_0059e490::FUN_0054b930(GenUnit *u, int i, int when, int a4, int a5, char a3, char a6, int a7, int a8,
                                          int a9, int a10, int flags)
{
    bool done = false;
    Class_00556d80_Rec *rec = u->m_18->V10(i);
    Class_004e8cc0 *t = rec->v26_04->FUN_004cc9c0(rec->m_04);
#if VERSION > 8
    if (t != 0 && (a3 != 0 || t->FUN_004e8cc0(rec->Frame()) > 1)) {
#else
    if (t != 0 && (a3 != 0 || t->FUN_004e8cc0(rec->m_14) > 1)) {
#endif
#if VERSION > 8
        OrderAnimateExtended *o = (OrderAnimateExtended *)u->v26_61(a6 ? 13 : 5);
        o->SetCallbackProc(a4);
        int unitId = rec->m_04;
        o->SetDelay(u->V84(i, unitId));
        o->OrderEntry::SetPart(a9);
        flags |= 0x50;
        if (a4)
            flags |= 0x100;
        o->m_5c = flags;
        o->m_6c = 1;
        o->SetPart(i);
        o->SetMarkerProc(a5);
#else
        Class_005551f0_Order *o = u->v26_61(a6 ? 13 : 5);
        o->m_24 = a4;
        int unitId = rec->m_04;
        o->m_14 = u->V84(i, unitId);
        o->m_1c = a9;
        flags |= 0x50;
        if (a4)
            flags |= 0x100;
        o->m_5c = flags;
        o->m_6c = 1;
        o->m_60 = i;
        o->m_70 = a5;
#endif
        if (a10 >= 0) {
            int n = rec->Frames();
            if (n != 0 && a10 >= n)
                a10 = a10 % n;
            rec->SetFrame(a10);
        }
        if (a6) {
#if VERSION > 8
            o->SetM5c(a7);
            o->SetM60(a8);
#else
            o->m_ac = a7;
            o->m_b0 = a8;
#endif
        }
        u->V97(when, (Class_005551f0_Order *)o);
        done = true;
    }
    return done;
}
#define FUN_0054b930(u, i, a3, a4, a5, a6, a7, a8, a9, a10) \
    FUN_v26_0059e490()->FUN_0054b930(u, i, 1, a4, a5, a3, a6, a7, a8, a9, a10, 0)
#else
bool __cdecl FUN_0054b930(GenUnit *u, int i, char a3, int a4, int a5, char a6, int a7, int a8, int a9, int a10)
{
    Class_00556d80_Rec *rec = u->m_18->V10(i);
    int id = rec->m_04;
    UnitIMG *list = u->m_18;
    Class_004e8cc0 *t = list->m_0c->FUN_004cc9c0(id);
    if (t != 0 && (a3 != 0 || t->FUN_004e8cc0(rec->m_14) > 1)) {
        Class_005551f0_Order *o = FUN_005551f0(u, 1, a6 ? 13 : 5);
        o->m_24 = a4;
        int unitId = rec->m_04;
        o->m_14 = u->V84(i, unitId);
        o->m_1c = a9;
        o->m_5c = 0x50;
        if (a4)
            o->m_5c = 0x150;
        o->m_6c = 1;
        o->m_60 = i;
        o->m_70 = a5;
        int n = u->m_18->V26(rec);
        if (n != 0 && a10 >= n)
            a10 = a10 % n;
        u->m_18->V28(rec, a10);
        if (a6) {
            o->m_ac = a7;
            o->m_b0 = a8;
        }
        u->V97(1, o);
        return true;
    }
    return false;
}
#endif
// FUNCTION 0x0054ba40
bool __cdecl FUN_0054ba40(GenUnit *u, unsigned int a2, unsigned int a3, int p4, int p5, int p6, int p7, int p8, int p9, int p10, int p11)
{
    UnitIMG *list = u->m_18;
    bool any = false;
#if VERSION > 8
    int count = list->Count();
#else
    int count = list->m_18;
#endif
    for (int i = 0; i < count; i++) {
#if VERSION > 8
        if ((list->V10(i)->Kind() & a3) == (a2 & a3))
#else
        if ((list->V10(i)->m_1c & a3) == (a2 & a3))
#endif
            any |= FUN_0054b930(u, i, p4, p5, p6, p7, p8, p9, p10, p11);
    }
    return any;
}

// An order of a unit: its kind at +10 and its target at +60.
class Class_0054bae0 {
public:
    char m_00[0x10];
    int m_10;
#if VERSION >= V1_0_0_26
    char m_14[0x24];
#else
    char m_14[0x4c];
#endif
    unsigned long m_60;
};

// FUNCTION 0x0054bae0
bool __cdecl FUN_0054bae0(Class_0054bae0 *o, unsigned long id)
{
#if VERSION > 8
    if ((((OrderEntry *)o)->GetKind() == 5 || ((OrderEntry *)o)->GetKind() == 0xd) && o->m_60 == id)
#else
    if ((o->m_10 == 5 || o->m_10 == 0xd) && o->m_60 == id)
#endif
        return true;
    return false;
}

#if VERSION > 8
// (nothing calls it)
struct Orders_v1522_005d0a60 {
    virtual void p0(); virtual void p4(); virtual void p8(); virtual void pc(); virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c(); virtual void p20(); virtual void p24(); virtual void p28();
    virtual void V(int, int, int, int, int);
};
// FUNCTION v1522 0x005d0a60
void FUN_v1522_005d0a60(int a, int b, int c, int d)
{
    if (0) ((OrderAnimate *)0)->OrderAnimate::V3(*(ostream *)0);      // (FITTED: for the order of the functions)
    ((Orders_v1522_005d0a60 *)FUN_v26_0059e490())->V(a, b, c, d, 0);
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005d0a90 {
    float f();
    char pad0[0x2c];
    float m;
};

// FUNCTION v1522 0x005d0a90
float Small_v1522_005d0a90::f()
{
    if (0) ((OrderAnimate *)0)->OrderAnimate::V3(*(ostream *)0);      // (FITTED: for the order of the functions)
    return m;
}
#endif
