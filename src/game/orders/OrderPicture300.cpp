// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj173 of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

struct Info_00498240 {
    char m_pad[8];
    int m_08;
};

class Rec_00498240 {
public:
    int FUN_004e8cc0(int a);
#if VERSION >= V1_0_0_26
    char m_pad[0x10];
#else
    char m_pad[0x14];
#endif
    Info_00498240 *m_14;
};

class Handle_00498240 {
public:
    Rec_00498240 *FUN_004cc9c0(int id);
};

struct Owner_00498240 {
#if VERSION >= V1_0_0_26
    char m_pad[8];
#else
    char m_pad[0xc];
#endif
    Handle_00498240 *m_0c;
};

class Unit_00498240 {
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
    virtual Unit_00498240 *V79(int tag);
#if VERSION > 8
    char m_pad[0x28 - 4];
#else
    char m_pad[0x18 - 4];
#endif
    Owner_00498240 *m_18;
    char m_pad2[0x84 - 0x1c];
    void *m_84;
#if VERSION > 8
    char m_pad3[0xc0 - 0x88 - 0x10];
#else
    char m_pad3[0xc0 - 0x88];
#endif
#if VERSION > 8
    char m_v1522_128[0x10];
#endif
    int m_c0;
};

struct Src_00498330 {
#if VERSION >= V1_0_0_26
    char m_pad[0x34];
#else
    char m_pad[0x5c];
#endif
    int m_5c;
    char m_pad2[0x68 - 0x60];
    int m_68;
};

extern "C" void FUN_00582980(void *a, Unit_00498240 *u, int b, int c, int d, int e, int f, int g, int h);

#if VERSION >= V1_0_0_26
class Unit_00498240;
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
    virtual void v09(Unit_00498240 *u, int a, int b, int c, int d, int e, int f, int g);
};
Mgr_v26_0059e490 *FUN_v26_0059e490();
#endif

#if VERSION > 8
// FUNCTION 0x00498330
int FUN_00498330(int a, Unit_00498240 *u, int b, Src_00498330 *s, int mode)
{
    if (mode == 0) {
        u->V45();
        u->m_c0 = s->m_68;
        u->V45();
        return 1;
    }
    if (mode == 2 && !(s->m_5c & 2))
        u->V29();
    return 0;
}
#endif

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
struct Class_v1522_004e0790 {
    int FUN_v1522_004e0790();
    char m_00[0x10];
    int m_10;
};
// FUNCTION v1522 0x004e0790
int Class_v1522_004e0790::FUN_v1522_004e0790()
{
    return m_10;
}
#endif

// FUNCTION 0x00498240
void FUN_00498240(Unit_00498240 *u, char flag)
{
    if (u) {
        Rec_00498240 *r = u->m_18->m_0c->FUN_004cc9c0(300);
        if (r) {
            int n = r->FUN_004e8cc0(0);
            if (n) {
                int v = 100;
                if (r->m_14 && r->m_14->m_08)
                    v = r->m_14->m_08;
#if VERSION >= V1_0_0_26
#if VERSION > 8
                FUN_v26_0059e490()->v09(u, 0, n - 1, (unsigned char)flag ? 2 : 0, 2, v, 0x2002, 1);
#else
                FUN_v26_0059e490()->v09(u, 0, n - 1, flag ? 2 : 0, 2, v, 0x2002, 1);
#endif
#else
                FUN_00582980(u->m_84, u, 0, n - 1, flag ? 2 : 0, 2, v, 0x2002, 1);
#endif
            }
        }
    }
}

#if VERSION <= 8
// FUNCTION 0x004982b0
int FUN_004982b0(int a, Unit_00498240 *self, int b, int c, int mode)
{
    if (mode == 2) {
        Unit_00498240 *u = self->V79(0x31455241);
        if (u) {
            Rec_00498240 *r = u->m_18->m_0c->FUN_004cc9c0(300);
            if (r) {
                int n = r->FUN_004e8cc0(0);
                if (n) {
                    int v = 100;
                    if (r->m_14 && r->m_14->m_08)
                        v = r->m_14->m_08;
#if VERSION >= V1_0_0_26
                    FUN_v26_0059e490()->v09(u, 0, n - 1, 2, 2, v, 0x2002, 1);
#else
                    FUN_00582980(u->m_84, u, 0, n - 1, 2, 2, v, 0x2002, 1);
#endif
                }
            }
        }
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00498330
int FUN_00498330(int a, Unit_00498240 *u, int b, Src_00498330 *s, int mode)
{
    if (mode == 0) {
        u->V45();
        u->m_c0 = s->m_68;
        u->V45();
        return 1;
    }
    if (mode == 2 && !(s->m_5c & 2))
        u->V29();
    return 0;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x004e0820
int FUN_004982b0(int a, Unit_00498240 *self, int b, int c, int mode)
{
    if (mode == 2) {
        Unit_00498240 *u = self->V79(0x31455241);
        FUN_00498240(u, 1);
    }
    return 0;
}
#endif
