// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj369 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004c0d80 ?FUN_004c0d80@Class_004c0d80@@QAEXXZ
// AT 0x004c0630 ?FUN_004c0630@Class_004c0d80@@QAEHXZ
// AT 0x005e59b4 ?FUN_005e59b4@Class_005e592c@@QAEXPAXH@Z
// AT 0x004bb4c0 _FUN_004bb4c0
// AT 0x004c03f0 ?FUN_004c03f0@BLKHeaderEx@@QAEHXZ
// AT 0x004c04e0 ?FUN_004c04e0@BLKHeaderEx@@QAEHXZ
// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x004c0e00 ?FUN_004c0e00@Class_004c0d80@@QAEHPAH@Z
// AT 0x004c0510 ?FUN_004c0510@BLKHeaderEx@@QAEHXZ
// AT 0x00540ce0 ?FUN_00540ce0@Table_00553cb0@@QAEPAVObj_00553cb0@@H@Z
// AT 0x00564ef0 ?FUN_00564ef0@Ctx_00553cb0@@QAEHHPAVTable_00553cb0@@PAVObj_00553cb0@@@Z
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <math.h>
#include <stddef.h>
#include "rw/compiler.h"
#include "rw/tvslist.h"

class Class_005e592c {
public:
    void FUN_005e59b4(void *buf, int n);
};
class Class_004c0d80 {
public:
    Class_005e592c *m_00;
    int FUN_004c0d80();
    int FUN_004c0630();
    int FUN_004c0e00(int *v);
#if VERSION >= V1_0_0_26
    int FUN_004c07a0(int v);
#endif
    void FUN_004c0750(int v);
};
extern "C" void FUN_004bb4c0(Class_004c0d80 *os, const char *fmt, ...);

// An order on a unit's order stack.
class Order_00553b40 {
public:
    virtual void V0();
    virtual int V1(Class_004c0d80 *a);
    virtual int V2(Class_004c0d80 *a);
    virtual void V3();
    virtual void V4(Class_004c0d80 *a);
    virtual void V5(Class_004c0d80 *a);
};

class GenUnit {
public:
    int Id() const { return m_60; }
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
    virtual void V40(int tag);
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
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor's class of a unit lacks these 19)
    virtual Order_00553b40 *V87(int i);
    virtual void V88(int i);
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
    virtual char V98(int i);
    virtual char V99();
    virtual void V100();
    virtual void V101();
    virtual void V102();
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
#endif
    virtual int V103(Class_004c0d80 *a);
    virtual int V104(Class_004c0d80 *a);
    virtual void V105();
    virtual void V106();
    virtual void V107();
    virtual void V108();
    virtual void V109();
    virtual void V110();
    virtual void V111(Class_004c0d80 *a);
    virtual void V112(Class_004c0d80 *a);
    char m_pad[VERSION > 8 ? 0x6c : 0x5c];
    int m_60;
    char m_pad2[0x24];
    Order_00553b40 *m_88[3];
};

class GSUnit : public GenUnit {
public:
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
    virtual void V40(int tag);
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
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor's class of a unit lacks these 19)
    virtual Order_00553b40 *V87(int i);
    virtual void V88(int i);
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
    virtual char V98(int i);
    virtual char V99();
    virtual void V100();
    virtual void V101();
    virtual void V102();
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
#endif
    
    
    virtual void V105();
    virtual void V106();
    virtual void V107();
    virtual void V108();
    virtual void V109();
    virtual void V110();
    
};

// FUNCTION 0x00553b40
int GenUnit::V103(Class_004c0d80 *a)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    int i = 0;
    do {
        V88(i);
        i++;
    } while (i < 3);
    for (i = 0; i < 3; i++) {
        if (V87(i)->V1(a))
            break;
    }
#endif
#if VERSION < V1_0_0_26
    V40(0x5244524f);
#endif
    return a->FUN_004c0d80();
}

// FUNCTION 0x00553ba0
int GenUnit::V104(Class_004c0d80 *ar)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    int i = 0;
    Order_00553b40 **p = m_88;
    do {
        if (V98(i)) {
            if ((*p)->V2(ar))
                break;
        } else {
#if VERSION >= V1_0_0_26
            if (ar->FUN_004c07a0(1) == 0)
                ar->FUN_004c07a0(0);
#else
            struct {
                int a, b;
            } rec;
            rec.a = 1;
            rec.b = 0;
            ar->m_00->FUN_005e59b4(&rec, 8);
#endif
        }
        i++;
        p++;
    } while (i < 3);
#endif
    return ar->FUN_004c0630();
}

// FUNCTION 0x00553c10
void GenUnit::V111(Class_004c0d80 *a)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
    Order_00553b40 **p = m_88;
    int n = 3;
    do {
        if (*p)
            (*p)->V4(a);
        p++;
        n--;
    } while (n != 0);
#endif
}

// FUNCTION 0x00553c40
void GenUnit::V112(Class_004c0d80 *a)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
    int i = 0;
    Order_00553b40 **p = m_88;
    do {
        FUN_004bb4c0(a, "\r\nDump Order Stack #%d", i);
        if (*p)
            (*p)->V5(a);
        i++;
        p++;
    } while (i < 3);
#endif
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
struct Ctx_00553cb0;
struct Game_00553e10;

// FUNCTION 0x00553e10
int FUN_00553e10(Ctx_00553cb0 *c, Game_00553e10 *g)
{
    return 0;                  // (nothing in the editor)
}
#endif

// An entry with a kind and a value.
struct Entry_00553c80 {
    char m_pad[0x1c];
    Class_004c0d80 *m_1c;
    int m_20;
};

// FUNCTION 0x00553c80
int FUN_00553c80(Entry_00553c80 *e, int unused, GSUnit *u)
{
#if VERSION >= V1_0_0_26
    Class_004c0d80 *a = e->m_1c;
    int r = u->V103(a);
    if (e->m_20 == 1)
        u->V40(0x5244524f);
#else
    int r = 0;
    int kind = e->m_20;
    Class_004c0d80 *a = e->m_1c;
    if (kind == 1) {
        r = u->V103(a);
    }
#endif
    return r;
}

class Obj_00553cb0;
class Table_00553cb0 {
public:
    Obj_00553cb0 *FUN_00540ce0(int id);
};
#if VERSION > 8
#include "common/blkheader_v1522.h"
#include "common/blkheader_v1522_inl.h"
#else
// The header of a data chunk (vtable 0x6147a8, BLKHeaderEx); the constructor is inline.
class BLKHeader {
public:
    BLKHeader(unsigned tag, Class_004c0d80 *s) : m_18(s)
    {
        m_1c = 0;
        Set_00430070(tag, 0);
    }
    BLKHeader(Class_004c0d80 *in) : m_18(0), m_1c(in)
    {
        Set_00430070(0, 0);
    }
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    // 0x00430070 (vehicles.cpp)
    void Set_00430070(unsigned tag, int b)
    {
        m_04 = tag;
        m_08 = b;
        m_0c = 8;
        m_14 = 0;
    }
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_004c0d80 *m_18;
    Class_004c0d80 *m_1c;
};
class BLKHeaderEx : public BLKHeader {
public:
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    BLKHeaderEx(unsigned tag, Class_004c0d80 *s, int version) : BLKHeader(tag, s)
    {
        FUN_00430090(0, 0);
        m_20 = version;
    }
    BLKHeaderEx(Class_004c0d80 *in) : BLKHeader(in)
    {
        FUN_00430090(0, 0);
    }
    // 0x00430090 (vehicles.cpp)
    void FUN_00430090(int version, int b)
    {
        m_20 = version;
        m_24 = b;
        m_0c = 0x10;
    }
    void AddRecord() { m_24++; }
    int FUN_004c03f0();
    int FUN_004c0510();
    int FUN_004c04e0();
    int m_20;
    int m_24;
};
#endif

struct Ctx_00553cb0 {
    char m_pad[4];
    Class_004c0d80 *m_04;
    unsigned *m_08;
    char m_pad2[0x1c];
    int m_28;
    int m_2c;
    char m_pad3[4];
    Table_00553cb0 *m_34;
    int FUN_00564ef0(int a, Table_00553cb0 *t, Obj_00553cb0 *o);
    int FUN_00565270(unsigned tag, GSUnit *u);
#if VERSION > 8
    __declspec(dllimport) __forceinline Class_004c0d80 *In() { return m_04; }       // (FITTED: no copy)
#else
    Class_004c0d80 *In() { return m_04; }
#endif
};

// FUNCTION v1522 0x005defe0
// FUNCTION 0x00553cb0
int FUN_00553cb0(Ctx_00553cb0 *c)
{
    int r = 0;
#if VERSION > 8
    if (c->m_28 == 1) {
    Table_00553cb0 *t = c->m_34;
    if (t != 0) {
#else
    Table_00553cb0 *t;
    if (c->m_28 == 1 && (t = c->m_34) != 0) {
#endif
        int i = 0;
        while (r == 0) {
            if (i >= c->m_2c)
                break;
            int id;
            if (c->In()->FUN_004c0e00(&id) == 0) {
                Obj_00553cb0 *o = t->FUN_00540ce0(id);
                if (o != 0) {
#if VERSION > 8
                    BLKHeaderEx hdr(c->m_04, 0, 0, 0, 0);
#else
                    BLKHeaderEx hdr(c->m_04);
#endif
                    r = hdr.FUN_004c0510();
                    if (r == 0)
                        r = c->FUN_00564ef0(hdr.m_24, t, o);
                } else
                    r = 0x30000001;
            }
            i++;
        }
#if VERSION > 8
    }
#endif
    }
    return r;
}

struct Writer_00553d90 {
    char m_pad[0x18];
    Class_004c0d80 *m_18;
    char m_pad2[8];
    int m_24;
};

// FUNCTION 0x00553d90
int FUN_00553d90(Writer_00553d90 *w, GSUnit *u)
{
    Class_004c0d80 *s = w->m_18;
    w->m_24++;
#if VERSION > 8
    BLKHeaderEx hdr((Class_Stream_004c0dc0 *)s, 0x4d495250, 0, 0, 0);
    hdr.m_20 = 2;
#else
    BLKHeaderEx hdr(0x4d495250, s, VERSION >= V1_0_0_26 ? 2 : 1);
#endif
    int r = hdr.FUN_004c03f0();
    if (r == 0) {
        r = u->V104(s);
        if (r == 0)
            r = hdr.FUN_004c04e0();
    }
    return r;
}

// One entry of a unit list (GameStart.cpp).
struct UnitValue_00417670 {
#if VERSION > 8
    __declspec(dllimport) __forceinline GSUnit *Unit() const { return m_04; }       // FITTED: no copy of it
#else
    GSUnit *Unit() const { return m_04; }
#endif
    int m_00;
    GSUnit *m_04;
};
typedef RWTValSlist<UnitValue_00417670> List_00417670;

// A list of units of one kind (GameStart.cpp).
class Obj_00539060 {
public:
    char m_00[0xc];
    List_00417670::iterator First() { return m_0c.begin(); }
    List_00417670::iterator Last() { return m_0c.end(); }
    List_00417670 m_0c;
};

class Lists_00539060 {
public:
    Obj_00539060 *FUN_00539060(int a, int b);
};

struct Game_00553e10 {
    char m_pad[VERSION > 8 ? 0x8c : 0x84];
    Lists_00539060 *m_84;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor's stands in front of FUN_00553c80)
// FUNCTION 0x00553e10
int FUN_00553e10(Ctx_00553cb0 *c, Game_00553e10 *g)
{
    int r = 0;
    if (g != 0) {
#if VERSION > 8
        BLKHeaderEx hdr((Class_Stream_004c0dc0 *)c->In(), *c->m_08, 0, 0, 0);
        hdr.m_20 = 1;
#else
        BLKHeaderEx hdr(*c->m_08, c->In(), 1);
#endif
        r = hdr.FUN_004c03f0();
        if (r == 0) {
            Obj_00539060 *list = g->m_84->FUN_00539060(3, 0);
            if (list != 0) {
                for (List_00417670::iterator it = list->First(); it != list->Last(); ++it) {
                    GSUnit *u = (*it).Unit();
                    if (u->V99()) {
#if VERSION > 8
                        c->In()->FUN_004c0750(u->m_60);
#else
                        c->In()->FUN_004c0750(u->Id());
#endif
                        r = c->FUN_00565270(0x5244524f, u);
                        if (r == 0)
                            hdr.AddRecord();
                    }
                }
            }
            if (r == 0)
                r = hdr.FUN_004c04e0();
        }
    }
    return r;
}
#endif

