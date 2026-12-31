// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj169 of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

// A unit (not identified yet); only the slots used here are named.
class Unit_00497950 {
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual void V07(); virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22();
    virtual void V23(int a, int b);
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30();
    virtual bool V31(int a);
    virtual void V32(); virtual void V33(); virtual void V34(); 
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V35(); virtual void V36(); virtual void V37();
    virtual void V38(); virtual void V39(); virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46(); virtual void V47(); virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51();
    virtual void V52(); virtual void V53(); virtual void V54(); virtual void V55(); virtual void V56(); virtual void V57();
    virtual void V58(); virtual void V59(); virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63();
    virtual void V64(); virtual void V65(); virtual void V66(); virtual void V67(); virtual void V68(); virtual void V69();
    virtual void V70(); virtual void V71();
    virtual void V72(int id, int a);
    char m_04[VERSION > 8 ? 0x6c : 0x5c];
    int m_60;
};

class Class_00415740 {
public:
    void FUN_00417a10(Unit_00497950 *u);
    void FUN_00416300(int a, int b, int c, int d);
};

Class_00415740 *FUN_00415740();
int __cdecl FUN_00581680(void *world, Unit_00497950 *u, int c, int d, int mode);
void __cdecl FUN_00498a40(Unit_00497950 *u);

#if VERSION >= V1_0_0_26
class GS_OrderProcessor {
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
    virtual void v25();
#if EXPANSION
    virtual void v107_1a();
    virtual void v107_1b();
#endif
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33(Unit_00497950 *u);
};
GS_OrderProcessor *FUN_v26_004991e0();
#endif

// FUNCTION 0x00497950
int __cdecl FUN_00497950(void *world, Unit_00497950 *u, int c, int d, int mode)
{
    if (mode == 2) {
        int r = FUN_00581680(world, u, c, d, 2);
        Class_00415740 *p = FUN_00415740();
        if (u->V31(0)) {
            p->FUN_00417a10(u);
            u->V45();
            u->V23(0, 1);
            u->V45();
            u->V72(0x2425041, 0);
#if VERSION >= V1_0_0_26
            FUN_v26_004991e0()->v33(u);
#else
            FUN_00498a40(u);
#endif
        }
        p->FUN_00416300(u->m_60, 1, 0x3435358, 0);
        return r;
    }
    return 0;
}
