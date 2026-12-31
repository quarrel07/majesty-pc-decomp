// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj172 of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"

#include <iostream>
#if VERSION > 8
#include "game/orders/missileend_v1522.h"
#endif
#include "common/angle.h"

#if VERSION <= 8
struct Ret_00497d60 {
#if VERSION >= V1_0_0_26
    char m_pad[0x24];
    short m_0c;
#else
    char m_pad[0xc];
    int m_0c;
#endif
};

struct Inner_00497d60 {
    char m_pad[0x44];
    int m_44;
};

struct Mid_00497d60 {
    char m_pad[0x14c];
    Inner_00497d60 *m_14c;
    void FUN_00572660();
#if VERSION > 8
    char IsIdle();
#endif
};

struct Sub_00497d60 {
    char m_pad[0x14];
    Mid_00497d60 *m_14;
};

class Obj_00497d60 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    
#if VERSION < V1_0_0_26
    virtual void V7();
    virtual void V8();
#endif
    virtual Ret_00497d60 *V9(int a, int b);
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
    
#if VERSION < V1_0_0_26
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
#endif
    virtual void V30(int a, int b);
    char m_pad[0x14 - 4];
    Mid_00497d60 *m_14;
};

struct Info_00497d60 {
    char m_pad[8];
    int m_08;
};

class Unit_00497cb0 {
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
    virtual void V84();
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
    virtual void V96();
#if VERSION >= V1_0_0_26
    virtual void v26_61();
#endif
    virtual void V97();
    virtual void V98();
    virtual void V99();
    virtual void V100();
    virtual void V101();
    virtual void V102();
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
    virtual void V103();
    virtual void V104();
    virtual void V105();
    virtual void V106();
#if VERSION > 8
    virtual void V107(int a, int b, float c);
#else
    virtual void V107(int a, int b, int c);
#endif
    virtual void V108(int a);
#if VERSION > 8
    void Set5c(int v);
    void Set6c(int v);
#endif
    char m_pad[0x18 - 4];
#if VERSION > 8
    char m_v1522_205[0x10];
#endif
    Obj_00497d60 *m_18;
#if VERSION <= 8
    char m_pad2[0x24 - 0x1c];
#if VERSION >= V1_0_0_26
    char v26_24[8];
#endif
#endif
    int m_24;
#if VERSION >= V1_0_0_26
    char m_pad3[4];
#else
    char m_pad3[0x5c - 0x28];
#endif
    int m_5c;
#if VERSION >= V1_0_0_26
    // m_6c stands before m_64 from 1.0.0.26 on.
    char v26_38[0xc];
    int m_6c;
    char v26_48[0x64 - 0x48];
#if VERSION > 8
    char m_v1522_58[0x10];
#endif
    int m_64;
    char v26_68[0x18];
#else
    char m_pad4[0x64 - 0x60];
    int m_64;
    char m_pad5[0x6c - 0x68];
    int m_6c;
    char m_pad6[0x80 - 0x70];
#endif
    Info_00497d60 *m_80;
    void *m_84;
};
#endif

bool __cdecl FUN_0054b870(Unit_00497cb0 *u, int a, int b, int c, int d, int e);

extern "C" void FUN_00581a70(void *a, Unit_00497cb0 *u, int b, int c, int d, int e);

#if VERSION > 8
// FUNCTION v1522 0x004e03b0
void Unit_00497cb0::Set5c(int v) { m_5c = v; }

// FUNCTION v1522 0x004e03c0
void Unit_00497cb0::Set6c(int v) { m_6c = v; }

// FUNCTION v1522 0x004e03d0
char Mid_00497d60::IsIdle() { return m_14c->m_44 == -1 ? 1 : 0; }
#endif

// FUNCTION v1522 0x004e04c0
// FUNCTION 0x00497cb0
int FUN_00497cb0(int a, Unit_00497cb0 *u, int b, Unit_00497cb0 *c, int mode)
{
    if (mode == 2) {
        u->m_18->V30(0x40, 1);
#if VERSION > 8
        c->Set5c(0x50);
        c->Set6c(1);
        ((OrderEntry *)c)->SetCallbackProc(0);
#else
        c->m_5c = 0x50;
        c->m_6c = 1;
        c->m_24 = 0;
#endif
        u->V108(0);
        return 1;
    }
    return 0;
}

// FUNCTION 0x00497d00
void FUN_00497d00(Unit_00497cb0 *u)
{
    u->V107(0x30424545, 0, 0);
    if (!FUN_0054b870(u, 0x50, 0x2003, 0, 0, 0))
        FUN_0054b870(u, 0x40, 0, 0, 0, 0);
    u->V108(0);
}

// FUNCTION 0x00497d60
int FUN_00497d60(int a, Unit_00497cb0 *u, int b, int c, int mode)
{
#if VERSION > 8
    if (mode != 2)
        return 0;
    {
        if (u->m_80->m_08 == 5) {
#else
    if (mode == 2) {
        if (u->m_80->m_08 == 5) {
#endif
#if VERSION > 8
            u->SetGone();
            Mid_00497d60 *ctl = u->m_18->Sprite();
#else
            u->m_64 |= 0x10;
            Mid_00497d60 *ctl = u->m_18->m_14;
#endif
#if VERSION > 8
            if (ctl != 0 && ctl->IsIdle()) {
#else
            if (ctl != 0 && ctl->m_14c->m_44 == -1) {
#endif
                ctl->FUN_00572660();
                return 0;
            }
        } else {
            if (!FUN_0054b870(u, 0x60, 0x1005, 0, 0, 0)) {
#if VERSION > 8
                int v = u->m_18->FrameOf(0);
#else
                int v = u->m_18->V9(0, 0)->m_0c;
#endif
                if (!FUN_0054b870(u, 0, 0x1005, 0, 0, v))
                    u->V29();
            }
        }
    }
    return 0;
}

#if VERSION >= V1_0_0_26
class Mgr_v26_0059e490 {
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
    virtual void v25(Unit_00497cb0 *u, int b, int c, int d, int e, int f);
};
Mgr_v26_0059e490 *FUN_v26_0059e490();
#endif

// FUNCTION 0x00497e00
void FUN_00497e00(Unit_00497cb0 *u, int p)
{
#if VERSION >= V1_0_0_26
    FUN_v26_0059e490()->v25(u, p, 0x2004, 1, 0, 0);
#else
    FUN_00581a70(u->m_84, u, p, 0x2004, 1, 0);
#endif
}
