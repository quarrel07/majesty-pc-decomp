// What src/game/orders/OrderMissileEnd.cpp of version 9 reads in the precompiled part: the order (engine/orderentry_v1522.h), the
// pictures of a unit and the unit. Their small functions are in line there; the object has the copies behind its own functions of the
// first round (004e0480 to 004e04b0). The names are ours.
#ifndef MISSILEEND_V1522_H
#define MISSILEEND_V1522_H
#include "engine/orderentry_v1522.h"

struct Ret_00497d60 {
    char m_pad[0x24];
    short m_0c;
};

struct Inner_00497d60 {
    char m_pad[0x44];
    int m_44;
};

struct Mid_00497d60 {
    char m_pad[0x14c];
    Inner_00497d60 *m_14c;
    void FUN_00572660();
    char IsIdle();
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
    virtual void V30(int a, int b);
    Mid_00497d60 *Sprite() { return m_14; }                    // (004e0480)
    int FrameOf(int part) { return V9(part, 0)->m_0c; }        // (004e0490)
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
    virtual void v26_23();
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
    virtual void v26_61();
    virtual void V97();
    virtual void V98();
    virtual void V99();
    virtual void V100();
    virtual void V101();
    virtual void V102();
    virtual void v26_67_0();
    virtual void v26_67_1();
    virtual void V103();
    virtual void V104();
    virtual void V105();
    virtual void V106();
    virtual void V107(int a, int b, float c);
    virtual void V108(int a);
    void Set5c(int v);
    void Set6c(int v);
    void SetGone() { m_64 |= 0x10; }                           // (004e04b0)
    char m_pad[0x18 - 4];
    char m_v1522_205[0x10];
    Obj_00497d60 *m_18;
    int m_24;
    char m_pad3[4];
    int m_5c;
    // m_6c stands before m_64 from 1.0.0.26 on.
    char v26_38[0xc];
    int m_6c;
    char v26_48[0x64 - 0x48];
    char m_v1522_58[0x10];
    int m_64;
    char v26_68[0x18];
    Info_00497d60 *m_80;
    void *m_84;
};
#endif
