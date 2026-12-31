// CL_FLAGS: /O2 /GX /Ob2 /YX
// AT 0x0054ea00 ??0Class_0054ea00@@QAE@HHHH@Z
// AT 0x0054ea70 ??4Class_0054ea00@@QAEAAV0@ABV0@@Z
// Object obj416 of the link (config/1.0.0.4/sources.tsv).
// AT v26 0x005674b0 ??0Class_0054ea00@@QAE@HHH@Z
// AT v26 0x00558190 ??1Class_0054ea00@@QAE@XZ
// AT v1522 0x005d9c80 ??0Class_0054ea00@@QAE@HHH@Z
// AT v1522 0x005c3ec0 ??1Class_0054ea00@@QAE@XZ
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif

#include <iostream>
#include "rw/re.h"
#include "common/angle.h"

// An entry of the table at 0x006fab70 (0x38 bytes each).
class Class_0054ea00 {
public:
#if VERSION >= V1_0_0_26
    Class_0054ea00(int a, int b, int c);
    ~Class_0054ea00();
    char m_00[0x10];
#else
    Class_0054ea00() {}
    Class_0054ea00(int a, int b, int c, int d);
    Class_0054ea00 &operator=(const Class_0054ea00 &o);
    char m_00[0x38];
#endif
};

// The two entries, filled at start-up.
#if VERSION >= V1_0_0_26
Class_0054ea00 gTZ_006fab70[2] = { Class_0054ea00(0, 0, 0), Class_0054ea00(1, 0, 0) };
#else
class Table_006fab70 {
public:
    Table_006fab70()
    {
        m_00[0] = Class_0054ea00(0, 0, 0, 0);
        m_00[1] = Class_0054ea00(1, 0, 0, 0);
    }
    Class_0054ea00 m_00[2];
};

Table_006fab70 gTZ_006fab70;
#endif
int FUN_0057c9d0(int a, int b, int c, int d, int e);
int (*g_0064f50c[2])(int a, int b, int c, int d, int e) = {
#include "0064f50c.h"
};
// AT v26 0x00678f10 ?g_0064f50c@@3PAP6AHHHHHH@ZA

// An order a unit is given (only the fields set here).
struct Order_0057c9d0 {
    char m_pad[0x10];
    int m_10;
    int m_14;
#if VERSION >= V1_0_0_26
    char m_pad2[0x1c];
#else
    char m_pad2[0x5c - 0x18];
#endif
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
};

struct Flags_0057c9d0 {
    int m_00;
    unsigned char m_04;
};

struct Kind_0057c9d0 {
    int m_00;
};

class Rec_0057c9d0 {
public:
    int FUN_004e8cc0(int a);
    int m_00;
    int m_04;
#if VERSION >= V1_0_0_26
    char m_pad[8];
#else
    char m_pad[0x14 - 0x08];
#endif
    Kind_0057c9d0 *m_14;
    int m_18;
    Flags_0057c9d0 *m_1c;
};

class Table_0057c9d0 {
public:
    Rec_0057c9d0 *FUN_004cc9c0(int id);
};

struct Item_0057c9d0 {
    int m_00;
#if VERSION >= V1_0_0_26
    Table_0057c9d0 *v26_04;
    int m_04;
    char m_pad[0x22 - 0x0c];
    short m_14;
#else
    int m_04;
    char m_pad[0x14 - 0x08];
    int m_14;
#endif
};

class List_0057c9d0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    
#if VERSION < V1_0_0_26
    virtual void V8();
    virtual void V9();
#endif
    virtual Item_0057c9d0 *V10(int i);
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    
#if VERSION < V1_0_0_26
    virtual void V15();
    virtual void V16();
#endif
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
    
#if VERSION < V1_0_0_26
    virtual void V27();
    virtual void V28();
    virtual void V29();
#endif
    virtual void V30(int a, int b);
    int m_04;
    int m_08;
    Table_0057c9d0 *m_0c;
    int m_10;
    int m_14;
    int m_18;
};

class Unit_0057c9d0 {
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
    virtual void V40();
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
    virtual int V84(int i, int id);
    virtual void V85();
    virtual void V86();
    virtual void V87();
    virtual void V88();
    virtual void V89();
    virtual void V90();
    virtual void V91();
    virtual void V92();
    virtual void V93();
    virtual void V94();
    virtual void V95();
    virtual void V96(int a, int b);
#if VERSION >= V1_0_0_26
    virtual Order_0057c9d0 *v26_61(int kind);
#endif
    virtual void V97(int a, Order_0057c9d0 *o);
#if VERSION > 8
    char m_pad[0x28 - 0x04];
#else
    char m_pad[0x18 - 0x04];
#endif
    List_0057c9d0 *m_18;
};

extern "C" Order_0057c9d0 *FUN_005551f0(Unit_0057c9d0 *u, int a, int b);

// FUNCTION 0x0057c9d0
int FUN_0057c9d0(int a, Unit_0057c9d0 *u)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions: what calls a template's copy stands behind the others
#endif
    u->V96(1, 5);
    u->V45();
    List_0057c9d0 *list = u->m_18;
    list->V30(0x40, 0);
    u->m_18->V17();
    u->V45();
    for (int i = 0; i < list->m_18; i++) {
        Item_0057c9d0 *it = list->V10(i);
#if VERSION >= V1_0_0_26
        Rec_0057c9d0 *r = it->v26_04->FUN_004cc9c0(it->m_04);
#else
        int id = it->m_04;
        List_0057c9d0 *units = u->m_18;
        Rec_0057c9d0 *r = units->m_0c->FUN_004cc9c0(id);
#endif
        if (r != 0) {
            Kind_0057c9d0 *kind = r->m_14;
            if (kind != 0) {
                bool flag = r->m_1c ? (r->m_1c->m_04 & 1) : false;
#if VERSION > 8
                int part;
                if ((kind->m_00 == 3 || flag || (part = it->m_14, r->FUN_004e8cc0(part) > 1)) && r->m_04 == 0) {
#else
                if ((kind->m_00 == 3 || flag || r->FUN_004e8cc0(it->m_14) > 1) && r->m_04 == 0) {
#endif
#if VERSION >= V1_0_0_26
                    Order_0057c9d0 *o = u->v26_61(5);
#else
                    Order_0057c9d0 *o = FUN_005551f0(u, 1, 5);
#endif
                    o->m_10 = 5;
                    int unitId = it->m_04;
                    o->m_14 = u->V84(i, unitId);
#if VERSION >= V1_0_0_26
                    if (kind->m_00 == 2) {
                        o->m_5c = 0x50;
                        o->m_6c = 1;
                    } else if (kind->m_00 == 3) {
#else
                    if (kind->m_00 != 2 && kind->m_00 == 3) {
#endif
                        o->m_5c = 0x44;
                        o->m_68 = 1;
                    } else {
                        o->m_5c = 0x50;
                        o->m_6c = 1;
                    }
                    o->m_60 = i;
                    u->V97(1, o);
                }
            }
        }
    }
    return 1;
}

// FUNCTION 0x0057cb20
Class_0054ea00 *FUN_0057cb20(int i)
{
    if (i != 0 && i <= 1)
#if VERSION >= V1_0_0_26
        return &gTZ_006fab70[i];
#else
        return &gTZ_006fab70.m_00[i];
#endif
    return 0;
}

// FUNCTION 0x0057cb50
int FUN_0057cb50(int a, int b, int *p, int e)
{
    if (p) {
#if VERSION >= V1_0_0_26
        int idx = p[2];
#else
        int idx = *p;
#endif
        if (idx && g_0064f50c[idx])
            g_0064f50c[idx](a, b, 0, 0, e);
        return 1;
    }
    return 0;
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00605f30 {
    int f();
    int m;
};

// FUNCTION v1522 0x00605f30
int Small_v1522_00605f30::f()
{
    return m;
}
#endif
