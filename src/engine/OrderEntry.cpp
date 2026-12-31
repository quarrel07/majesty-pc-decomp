// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj371 of the link (config/1.0.0.4/sources.tsv).
// AT v26 0x00558190 ??1Class_0054e9d0@@QAE@XZ
// AT 0x005e592c ?read@istream@@QAEAAV1@PADH@Z
// AT 0x005e59b4 ?write@ostream@@QAEAAV1@PBDH@Z
// AT 0x005e5bcc ??6ostream@@QAEAAV0@PBD@Z
// AT 0x005e60a9 ??6ostream@@QAEAAV0@K@Z
// AT 0x005e614d ??6ostream@@QAEAAV0@J@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0054e9d0 ??0Class_0054e9d0@@QAE@XZ
// AT 0x00554400 ??0OrderHeader@@QAE@XZ
// AT 0x00554460 ??1OrderHeader@@UAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// AT 0x00581b40 ??0Class_00581b40@@QAE@PAVGenUnit@@@Z
// AT 0x005e8b95 _free
#include "common/version.h"
#include <iostream.h>
#include "common/angle.h"
#include <iostream>
#include "common/orders.h"

extern "C" OrderHandler g_0064ed80[15];
bool __cdecl FUN_00554cc0(class Class_00541d00_Item *item, int a, class GenUnit *u);
bool __cdecl FUN_00554d50(class Class_00541d00_Item *item, struct Triple_00554d00 *t, class GenUnit *u);

// A stream wrapper: a pointer to the stream first (its methods are in other objects).
class Class_004c0d80 {
public:
#if VERSION >= V1_0_0_26
    int FUN_004c0e50(unsigned long *p);
#endif
    istream *m_00;
    int m_04;
    int FUN_004c0d80();
};

class Class_004c0630 {
public:
#if VERSION >= V1_0_0_26
    int FUN_004c07a0(unsigned long v);
#endif
    ostream *m_00;
    int m_04;
    int FUN_004c0630();
};

// The reader of the saved game: forwards to its stream at +4.
class Class_0057c870 {
public:
    int FUN_0057c870();
    void FUN_0057c740(int *p);
    void FUN_0057c7b0(unsigned long *p);
    void FUN_0057c7f0(unsigned long *p);
};

extern "C" int __cdecl FUN_004bb4c0(void *w, const char *fmt, ...);
void *operator new(unsigned int n);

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
extern "C" void __stdcall FUN_004d2e70(void *p, int n, int v);

class Class_005c29d0 {
public:
    void FUN_005c2680(void *p);
    void FUN_005c2650(void *p);
};
Class_005c29d0 *FUN_005c29d0();

// The order header of a unit: when it happens, what, and its callback.
class OrderHeader {
public:
#if VERSION >= V1_0_0_26
    OrderHeader()
    {
        m_0c = 0;
        m_10 = 0;
        m_04 = 0;
        m_14 = 0;
        m_18 = 0;
        m_1c = 0;
    }
#else
    OrderHeader();
#endif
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
};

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
    virtual bool V6(int a, int b, int c);
    void FUN_005549f0();
    void FUN_00554a10(unsigned long id);
    OrderHeader m_04;
};

class GenUnit;
class Class_00541d00_Item;

// The list of items of one kind of a unit (created on first use, three of them per unit).
class Class_00581b40 {
public:
    Class_00581b40(GenUnit *u);
    virtual ~Class_00581b40();
    virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
#if VERSION < V1_0_0_26
    virtual Class_00541d00_Item *V6(int a);
#else
    Class_00541d00_Item *V6(int a);
#endif
    virtual void V7();
    virtual void V8();
    virtual void V9(Class_00541d00_Item *item);
#if VERSION < V1_0_0_26
    virtual void V10(Class_00541d00_Item *item);
#endif
    virtual void V11(); virtual void V12();
    virtual int V13(int a);
    virtual void V14();
    virtual int V15(int a, int b, int c);
    virtual void V16();
    virtual void V17(bool (__cdecl *f)(void *, void *, GenUnit *), void *a, GenUnit *u);
    virtual void V18(int a);
#if VERSION >= V1_0_0_26
    virtual void v26_11();
    virtual void v26_12();
    virtual void v26_13();
    virtual void Step(Class_00541d00_Item *item);       // runs the item if it is due
#endif
    virtual bool V19();
#if VERSION >= V1_0_0_26
    virtual void V10(Class_00541d00_Item *item);
#endif
#if VERSION > 8
    char m_04[0x20];
#else
    char m_04[0x10];
#endif
};

class Class_00541d00_Item {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(GenUnit *u, Class_00581b40 *s, int f);
    int m_04;
    unsigned long m_08;
    unsigned long m_0c;
    int m_10;
    int m_14;
    unsigned long m_18;
    int m_1c;
    int m_20;
    unsigned long m_24;
    char m_28[RECORD_0054e9d0];
    int m_60;
};

class Class_00556d80_Rec {
public:
#if VERSION >= V1_0_0_26
    char m_00[0x14];
#else
    char m_00[0x1c];
#endif
    int m_1c;
};

class UnitIMG {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(); virtual void V7(); 
#if VERSION < V1_0_0_26
    virtual void V8(); virtual void V9();
#endif
    virtual Class_00556d80_Rec *V10(int i);
    char m_04[0x14];
    int m_18;
};

struct Triple_00554d00 { int a, b, c; };
#if VERSION < V1_0_0_26
extern "C" {
void *gBZZ_006fa9e8;
int gAAZ_006fa9ec;
}
extern "C" {
void *gF_006fa9f0;
}
#endif
extern "C" int g_006fac18;
extern "C" void *gBY_006fac1c;
extern "C" unsigned long gG_006fa894;
extern "C" void *__cdecl FUN_005f8ad0(void *table, int key);
extern "C" void *__cdecl FUN_005f8e00(int a, int b, int c);
extern "C" void __cdecl FUN_005f8b60(void **table, int a, int key, int size, int b, int c);
extern "C" void __cdecl FUN_0058d640(GenUnit *u, int a);
extern "C" void __cdecl FUN_005e8b95(void *p);

class GenUnit {
public:
#if VERSION >= V1_0_0_26
    
    
#endif
    virtual ~GenUnit(); virtual bool V1(unsigned long a); virtual bool V2(int a); virtual bool V3();
    virtual bool V4(bool a); virtual bool V5(); virtual bool V6B(); virtual int V7(); virtual void V8(int a);
    virtual int V9(); virtual void V10(int a); virtual void V11(); virtual void V12(); virtual int V13();
    virtual void V14(); virtual void V15(); virtual int V16(int a, unsigned long *b); virtual void V17();
    virtual void V18(unsigned long a); virtual void V19(); virtual void V20(); virtual void V21();
    virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26();
    virtual void V27(); virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(); virtual void V33(); virtual void V34(); 
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V35(); virtual void V36();
    virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40(unsigned long a); virtual void V41();
    virtual void V42(); virtual void V43(); virtual void V44(); virtual void V45() = 0; virtual void V46();
    virtual void V47(); virtual void V48() = 0; virtual void V49(); virtual void V50(); virtual void V51();
    virtual void V52() = 0; virtual void V53() = 0; virtual void V54() = 0; virtual void V55() = 0;
    virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59(); virtual void V60();
    virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64(); virtual void V65();
    virtual void V66(); virtual void V67(); virtual void V68(); virtual void V69(); virtual void V70();
    virtual void V71(); virtual void V72(); virtual void V73(); virtual void V74(); virtual void V75();
    virtual void V76(); virtual void V77(); virtual void V78(); virtual void V79(); virtual void V80();
    virtual void V81(); virtual void V82(); virtual void V83(); virtual void V84(); virtual void V85();
    virtual void V86(); virtual Class_00581b40 *V87(int a); virtual void V88(int a); virtual int V89(int a); virtual Class_00581b40 *V90(int a);
    virtual void V91(); virtual void V92(int a); virtual void V93(int a, int b, int c); virtual void V94(int a, int b); virtual int V95(int a, int b);
    virtual void V96(int a, int b); 
#if VERSION >= V1_0_0_26
    virtual Class_00541d00_Item *FUN_v26_0056c3c0(int type);
#endif
    virtual Class_00541d00_Item *V97(int i, Class_00541d00_Item *item); virtual bool V98(int a); virtual bool V99(); virtual void V100(int a);
    virtual void V101(); virtual int V102(int a, int b, int c, int d); virtual void V103(); virtual void V104(int a1 = 0); virtual bool V105();
    virtual bool V106(); virtual void V107(); virtual void V108(int a); virtual void V109(); virtual void V110();
    virtual void V111(); virtual void V112(); virtual void V113() = 0; virtual bool V114C(GenUnit *a);
    virtual void V115(); virtual void V116();


    char m_04[VERSION > 8 ? 0x24 : 0x14];
    UnitIMG *m_18;
    char m_1c[0x68];
    void *m_84;
    Class_00581b40 *m_88[3];
    virtual void FUN_v26_0056c390();
};

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005de1c0 {
    int f();
    char pad0[0x38];
    int m;
};

// FUNCTION v1522 0x005de1c0
int Small_v1522_005de1c0::f()
{
    return m;
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x00554400
OrderHeader::OrderHeader()
{
    m_0c = 0;
    m_10 = 0;
    m_04 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    FUN_004d2e70(&m_20, sizeof(m_20), 0);
}

// FUNCTION 0x00554460
OrderHeader::~OrderHeader()
{
}

// FUNCTION 0x00554470
void OrderHeader::V1(Class_004c0d80 *s)
{
    int version;
    s->m_00->read((char *)&version, 4);
    s->m_00->read((char *)&m_0c, 4);
    s->m_00->read((char *)&m_10, 4);
    if (version == 1) {
        m_04 = 0;
        s->m_00->read((char *)&m_08, 4);
    } else {
        s->m_00->read((char *)&m_04, 4);
        s->m_00->read((char *)&m_08, 4);
    }
    s->m_00->read((char *)&m_14, 4);
    s->m_00->read((char *)&m_18, 4);
    s->m_00->read((char *)&m_1c, 4);
    s->m_00->read((char *)&m_20, sizeof(m_20));
    s->FUN_004c0d80();
}

// FUNCTION 0x00554510
void OrderHeader::V2(Class_004c0630 *s)
{
    int version = 2;
    s->m_00->write((char *)&version, 4);
    s->m_00->write((char *)&m_0c, 4);
    s->m_00->write((char *)&m_10, 4);
    s->m_00->write((char *)&m_04, 4);
    s->m_00->write((char *)&m_08, 4);
    s->m_00->write((char *)&m_14, 4);
    s->m_00->write((char *)&m_18, 4);
    s->m_00->write((char *)&m_1c, 4);
    s->m_00->write((char *)&m_20, sizeof(m_20));
    s->FUN_004c0630();
}

// FUNCTION 0x005545b0
void OrderHeader::V3(ostream &s)
{
    s << "Order Header:\n";
    s << "_type: " << m_0c << "\n";
    s << "_rate: " << m_10 << "\n";
    s << "_when: " << m_04 << "\n";
    s << "_delta: " << m_08 << "\n";
    s << "_info: " << m_14 << "\n";
    s << "_subType " << m_18 << "\n";
    s << "_userData: " << m_1c << "\n";
    s << "cProcID: " << m_20.m_00 << "\n";
    s << "scriptID: " << m_20.m_04 << "\n";
}

// FUNCTION 0x00554710
void OrderHeader::V4(Class_0057c870 *r)
{
    int version;
    if (!r->FUN_0057c870())
        version = 2;
    r->FUN_0057c740(&version);
    r->FUN_0057c7b0(&m_0c);
    r->FUN_0057c7f0(&m_10);
    if (version == 1) {
        m_04 = 0;
        r->FUN_0057c7f0(&m_08);
    } else {
        r->FUN_0057c7f0(&m_04);
        r->FUN_0057c7f0(&m_08);
    }
    r->FUN_0057c740((int *)&m_14);
    r->FUN_0057c7b0(&m_18);
    r->FUN_0057c740((int *)&m_1c);
    r->FUN_0057c7b0(&m_20.m_00);
    r->FUN_0057c7b0(&m_20.m_04);
}

// FUNCTION 0x005547c0
void OrderHeader::V5(void *w)
{
    FUN_004bb4c0(w, "\r\nOrder Header");
    FUN_004bb4c0(w, "\r\n_type: %d", m_0c);
    FUN_004bb4c0(w, "\r\n_rate: %d", m_10);
    FUN_004bb4c0(w, "\r\n_when: %d", m_04);
    FUN_004bb4c0(w, "\r\n_delta: %d", m_08);
    FUN_004bb4c0(w, "\r\n_info: %d", m_14);
    FUN_004bb4c0(w, "\r\n_subType: %d", m_18);
    FUN_004bb4c0(w, "\r\n_userData: %d", m_1c);
    FUN_004bb4c0(w, "\r\n_callback.cProcID: %d", m_20.m_00);
    FUN_004bb4c0(w, "\r\n_callback.scriptID.id: %d", m_20.m_04);
}

// FUNCTION 0x00554870
OrderEntry::OrderEntry()
{
}

// FUNCTION 0x005548d0
OrderEntry::~OrderEntry()
{
}

// FUNCTION 0x005548e0
void OrderEntry::V1(Class_004c0d80 *s)
{
    int v;
    s->m_00->read((char *)&v, 4);
    m_04.V1(s);
    s->FUN_004c0d80();
}

// FUNCTION 0x00554910
void OrderEntry::V2(Class_004c0630 *s)
{
    int v = 1;
    s->m_00->write((char *)&v, 4);
    m_04.V2(s);
    s->FUN_004c0630();
}

// FUNCTION 0x00554950
void OrderEntry::V3(ostream &s)
{
    m_04.V3(s);
}

// FUNCTION 0x00554970
void OrderEntry::V4(Class_0057c870 *r)
{
    int v;
    if (!r->FUN_0057c870())
        v = 1;
    r->FUN_0057c740(&v);
    m_04.V4(r);
}

// FUNCTION 0x005549b0
void OrderEntry::V5(void *w)
{
    m_04.V5(w);
}

// FUNCTION 0x005549d0
bool OrderEntry::V6(int a, int b, int c)
{
    if (c == 1 && m_04.m_20.m_04)
        FUN_005c29d0()->FUN_005c2680((void *)m_04.m_20.m_04);
    return true;
}

// FUNCTION 0x005549f0
void OrderEntry::FUN_005549f0()
{
    if (m_04.m_20.m_04)
        FUN_005c29d0()->FUN_005c2680((void *)m_04.m_20.m_04);
}

// FUNCTION 0x00554a10
void OrderEntry::FUN_00554a10(unsigned long id)
{
    if (id) {
        m_04.m_20.m_04 = id;
        FUN_005c29d0()->FUN_005c2650((void *)id);
    }
}

// FUNCTION 0x00554a30
int FUN_00554a30(GenUnit *u, int a, int b, int *p, int c)
{
    if (*p) {
        int *e = (int *)FUN_005f8ad0(gBZZ_006fa9e8, *p);
        if (e && e[1]) {
            typedef int (__cdecl *Fn)(void *, GenUnit *, int, int, int);
            return ((Fn)e[1])(u->m_84, u, a, b, c);
        }
    }
    return 0;
}

// FUNCTION 0x00554a80
void FUN_00554a80(GenUnit *u, Class_00581b40 *s, Class_00541d00_Item *item)
{
    if (item) {
        if (item->m_24) {
            int *e = (int *)FUN_005f8ad0(gBZZ_006fa9e8, item->m_24);
            if (e && e[1]) {
                typedef int (__cdecl *Fn)(void *, GenUnit *, Class_00581b40 *, Class_00541d00_Item *, int);
                if (((Fn)e[1])(u->m_84, u, s, item, 1))
                    return;
            }
        }
        if (item->m_10)
            item->V6(u, s, 1);
        s->V10(item);
    }
}

// FUNCTION 0x00554af0
void FUN_00554af0(GenUnit *u, Class_00581b40 *s, Class_00541d00_Item *item)
{
    if (item) {
        typedef int (__cdecl *Fn)(void *, GenUnit *, Class_00581b40 *, Class_00541d00_Item *, int);
        if (item->m_24) {
            int *e = (int *)FUN_005f8ad0(gBZZ_006fa9e8, item->m_24);
            if (e && e[1]) {
                if (((Fn)e[1])(u->m_84, u, s, item, 2))
                    return;
            }
        }
        if (item->m_24) {
            int *e = (int *)FUN_005f8ad0(gBZZ_006fa9e8, item->m_24);
            if (e && e[1]) {
                if (((Fn)e[1])(u->m_84, u, s, item, 1))
                    return;
            }
        }
        if (item->m_10)
            item->V6(u, s, 1);
        s->V10(item);
    }
}

// FUNCTION 0x00554ba0
void FUN_00554ba0(GenUnit *u, Class_00581b40 *s, Class_00541d00_Item *item)
{
    if (item->m_10 && item->m_0c <= gG_006fa894 - item->m_08 && !(item->m_18 & 1))
        item->V6(u, s, 0);
}
#endif

// FUNCTION 0x00554be0
bool GenUnit::V99()
{
    for (int i = 3; i--; ) {
        if (V98(i))
            return true;
    }
    return false;
}

#if VERSION > 8
// (nothing calls them; whose they are: NOT KNOWN)
struct Small_v1522_005de490 {
    int Get18();
    int Get14();
    int Get1c();
    int Get18() const;
    void Clear18(int v);
    char pad00[0x14];
    int m_14;
    int m_18;
    int m_1c;
};
#endif

// FUNCTION 0x00554c10
Class_00581b40 *GenUnit::V90(int a)
{
#if VERSION > 8
    if (0) ((Small_v1522_005de490 *)0)->Get14();      // (FITTED: for the order of the functions)
#endif
    Class_00581b40 *p = m_88[a];
    if (p && !p->V19())
        return p;
    return 0;
}

// FUNCTION 0x00554c40
int GenUnit::V89(int a)
{
#if VERSION > 8
    if (0) ((Small_v1522_005de490 *)0)->Get14();      // (FITTED: for the order of the functions)
#endif
    Class_00581b40 *p = m_88[a];
    if (p && !p->V19())
        return 0;
    return 1;
}

// FUNCTION 0x00554c70
void GenUnit::V96(int a, int b)
{
    Class_00581b40 *p = V90(a);
    if (p)
        p->V18(b);
}

#if VERSION > 8
// (nothing here calls it: the copy for all the objects with a point in space, LIKELY)
struct Point3 {
    Point3(int a, int b, int c);
    int m_00;
    int m_04;
    int m_08;
};

// FUNCTION v1522 0x005de230
inline Point3::Point3(int a, int b, int c) : m_00(a), m_04(b), m_08(c)
{
}
#endif

// FUNCTION 0x00554c90
void GenUnit::V94(int a, int b)
{
#if VERSION > 8
    if (0)
        Point3(0, 0, 0);        // (no code; FITTED: the constructor's copy stands here)
#endif
    Class_00581b40 *p = V90(1);
    if (p)
        p->V17((bool (__cdecl *)(void *, void *, GenUnit *))FUN_00554cc0, (void *)a, this);
}

// FUNCTION 0x00554cc0
bool __cdecl FUN_00554cc0(Class_00541d00_Item *item, int a, GenUnit *u)
{
#if VERSION > 8
    if (0) ((Small_v1522_005de490 *)0)->Get14();      // (FITTED: for the order of the functions)
#endif
#if VERSION >= V1_0_0_26
    if (item->m_10 != 5 && item->m_10 != 0xd)
        return false;
#if VERSION > 8
    UnitIMG *list = u->m_18;
    int part = item->m_60;
    Class_00556d80_Rec *p = list->V10(part);
    return p->m_1c == a;
#else
    int part = item->m_60;
    Class_00556d80_Rec *p = u->m_18->V10(part);
    return p->m_1c == a;
#endif
#else
    if (item->m_10 != 5 && item->m_10 != 0xd)
        return false;
    return u->m_18->V10(item->m_60)->m_1c == a;
#endif
}

// FUNCTION 0x00554d00
void GenUnit::V93(int a, int b, int c)
{
    Triple_00554d00 t;
    t.a = a;
    t.b = b;
    t.c = c;
    Class_00581b40 *p = V90(1);
    if (p)
        p->V17((bool (__cdecl *)(void *, void *, GenUnit *))FUN_00554d50, &t, this);
}

// FUNCTION 0x00554d50
bool __cdecl FUN_00554d50(Class_00541d00_Item *item, Triple_00554d00 *t, GenUnit *u)
{
#if VERSION > 8
    if (0) ((GenUnit *)0)->GenUnit::V94(0, 0);      // (FITTED: for the order of the functions)
#endif
    if (item->m_10 != 5 && item->m_10 != 0xd)
        return false;
#if VERSION > 8
    UnitIMG *list = u->m_18;
    int part = item->m_60;
    if (part < list->m_18)
        return list->V10(part)->m_1c == t->a && item->m_1c == t->c;
#else
    if (item->m_60 < u->m_18->m_18) {
        return u->m_18->V10(item->m_60)->m_1c == t->a && item->m_1c == t->c;
    }
#endif
    return item->m_1c == t->c;
}

// FUNCTION 0x00554db0
void GenUnit::V92(int a)
{
    Class_00581b40 *p = V90(a);
    if (p)
        p->V16();
}

// FUNCTION 0x00554dd0
void GenUnit::V91()
{
    V92(1);
    V92(0);
    V92(2);
}

// FUNCTION 0x00554e00
Class_00581b40 *GenUnit::V87(int i)
{
    if (!m_88[i])
        m_88[i] = new Class_00581b40(this);
    return m_88[i];
}

// FUNCTION 0x00554e70
void GenUnit::V88(int i)
{
    delete m_88[i];
    m_88[i] = 0;
}

// FUNCTION 0x00554ea0
int GenUnit::V95(int a, int b)
{
    Class_00581b40 *p = V90(a);
    if (p)
        return p->V13(b);
    return 0;
}

// FUNCTION 0x00554ed0
int GenUnit::V102(int a, int b, int c, int d)
{
    Class_00581b40 *p = V90(a);
    if (p)
        return p->V15(b, c, d);
    return 0;
}

// FUNCTION 0x00554f00
Class_00541d00_Item *GenUnit::V97(int i, Class_00541d00_Item *item)
{
#if VERSION > 8
    if (0) ((GenUnit *)0)->GenUnit::V93(0, 0, 0);      // (FITTED: for the order of the functions)
#endif
    if (item) {
        Class_00581b40 *slot = m_88[i];
        if (!slot)
#if VERSION >= V1_0_0_26
            slot = V87(i);
#else
            slot = m_88[i] = new Class_00581b40(this);
#endif
        bool b = !V99();
        slot->V9(item);
        unsigned long f = item->m_18;
        if (f & 2) {
            f &= ~2;
            item->m_18 = f;
#if VERSION >= V1_0_0_26
            slot->Step(item);
#else
            if (item->m_10 && item->m_0c <= gG_006fa894 - item->m_08 && !(f & 1))
                item->V6(this, slot, 0);
#endif
        }
        if (b)
            V40(0x5244524f);
    }
    return item;
}

// FUNCTION 0x00554fe0
void GenUnit::V100(int a)
{
    if (a == 1) {
        Class_00581b40 *p = V90(1);
        if (p) {
            p->V8();
            return;
        }
    } else {
        Class_00581b40 *p = V90(a);
        if (p)
            p->V7();
    }
}

// FUNCTION 0x00555020
void GenUnit::V101()
{
    for (int i = 0; i < 3; i++)
        V100(i);
}

#if VERSION < V1_0_0_26
// FUNCTION 0x00555040
void *FUN_00555040(int key)
{
    void **e = (void **)FUN_005f8ad0(gBZZ_006fa9e8, key);
    if (e)
        return e[1];
    return 0;
}

// FUNCTION 0x00555060
void FUN_00555060(int key)
{
    if (!gBZZ_006fa9e8)
        gBZZ_006fa9e8 = FUN_005f8e00(0, 8, 10);
    FUN_005f8b60(&gBZZ_006fa9e8, -1, key, 8, -1, 10);
}

// FUNCTION 0x005550a0
void *FUN_005550a0(int key)
{
    char *e = (char *)FUN_005f8ad0(gF_006fa9f0, key);
    if (e)
        return e + 4;
    return 0;
}

// FUNCTION 0x005550c0
void FUN_005550c0(int key)
{
    if (!gF_006fa9f0)
        gF_006fa9f0 = FUN_005f8e00(0, 0x3c, 10);
    FUN_005f8b60(&gF_006fa9f0, -1, key, 0x3c, -1, 10);
}

// FUNCTION 0x00555100
int FUN_00555100()
{
    if (!gBZZ_006fa9e8)
        gBZZ_006fa9e8 = FUN_005f8e00(0, 8, 10);
    FUN_005f8b60(&gBZZ_006fa9e8, -1, (int)g_0064ed80, 8, -1, 10);
    return 1;
}

// FUNCTION 0x00555140
void FUN_00555140()
{
    if (gBZZ_006fa9e8) {
        FUN_005e8b95(gBZZ_006fa9e8);
        gBZZ_006fa9e8 = 0;
    }
    if (gF_006fa9f0) {
        FUN_005e8b95(gF_006fa9f0);
        gF_006fa9f0 = 0;
    }
    g_006fac18 = 0;
    if (gBY_006fac1c) {
        FUN_005e8b95(gBY_006fac1c);
        gBY_006fac1c = 0;
    }
}
#endif

// FUNCTION 0x005551a0
bool GenUnit::V98(int a)
{
    return V90(a) ? true : false;
}

#if VERSION >= V1_0_0_26
// It is a member function of the unit now.
// FUNCTION v26 0x0056c390
void GenUnit::FUN_v26_0056c390()
{
    V104(0);
    V96(1, 7);
    V96(1, 6);
}
#else
// FUNCTION 0x005551c0
void FUN_005551c0(GenUnit *u)
{
    FUN_0058d640(u, 0);
    u->V96(1, 7);
    u->V96(1, 6);
}
#endif

#if VERSION > 8
// (nothing calls them; whose they are: NOT KNOWN)

// FUNCTION v1522 0x005de490
int Small_v1522_005de490::Get18()
{
    return m_18;
}

// FUNCTION v1522 0x005de4a0
int Small_v1522_005de490::Get14()
{
    return m_14;
}

// FUNCTION v1522 0x005de4b0
int Small_v1522_005de490::Get1c()
{
    return m_1c;
}

// FUNCTION v1522 0x005de4c0
int Small_v1522_005de490::Get18() const
{
    return m_18;
}

// FUNCTION v1522 0x005de4d0
void Small_v1522_005de490::Clear18(int v)
{
    m_18 &= ~v;
}
#endif


#if VERSION >= V1_0_0_26
// The table of the orders' callbacks, which also makes orders by type.
class Callbacks_v26_0059e490 {
public:
    virtual void V0(); virtual void V1(); virtual void V2();
    virtual Class_00541d00_Item *Create(int type);
};
Callbacks_v26_0059e490 *FUN_v26_0059e490();

// FUNCTION v26 0x0056c3c0
Class_00541d00_Item *GenUnit::FUN_v26_0056c3c0(int type)
{
#if VERSION > 8
    if (0) ((GenUnit *)0)->GenUnit::V93(0, 0, 0);      // (FITTED: for the order of the functions)
#endif
    Class_00541d00_Item *item = FUN_v26_0059e490()->Create(type);
    item->m_10 = type;
    return item;
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x005551f0
void FUN_005551f0(GenUnit *u, int i, int x)
{
    Class_00581b40 *p = u->m_88[i];
    if (!p)
        p = u->V87(i);
    p->V6(x)->m_10 = x;
}
#endif

int __cdecl FUN_0058d690(class World_0058d690 *, class Class_Unit *, int, class OrderInitAction *, int);
int __cdecl FUN_0058d670(int, class Class_Unit *, int, int, int);
int __cdecl FUN_0058a950(class World_0058a730 *, class Class_Unit *, class World_0058a730 *, class OrderFollowUnit *, int);
int __cdecl FUN_005843a0(class World_00540ce0 *, class Unit_00541940 *, int, struct Rec_005843a0 *, int);
int __cdecl FUN_00581680(class World_00581680 *, class Class_Win_00581660 *, int, int, int);
int __cdecl FUN_005817b0(int, class Class_Win_00581660 *, int, int, int);
int __cdecl FUN_0058c920(int, int, int, struct Class_0058c920_Unit *, int);
int __cdecl FUN_0058c960(class Rec_0058c960 *, class Unit_0058c960 *, int, class OrderTurn *, int);
int __cdecl FUN_0055a880(void);
int __cdecl FUN_0055a7d0(class UnitMgr *, class UnitObj *, int, class OrderMoveMissile *, int);
int __cdecl FUN_00559430(int, class UnitObj *, int, int, int);
int __cdecl FUN_0058bf00(int, class Class_Win_0058bf00 *, int, struct Msg_0058bf00 *, int);
int __cdecl FUN_0058c110(int, class Class_Win_0058bf00 *, int, struct Msg_0058bf00 *, int);
int __cdecl FUN_0058bfb0(int, class Class_Win_0058bf00 *, int, int, int);

extern "C" {
#if VERSION < V1_0_0_26
OrderHandler g_0064ed80[15] = {
#include "0064ed80.h"
};
#endif
}
