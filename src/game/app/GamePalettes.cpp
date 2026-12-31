// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj182 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004ca8e0 ?FUN_004ca8e0@@YAPAVMgr_004ca8e0@@XZ
// AT 0x004ebc80 ??0Class_004ebc00@@QAE@PAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT v1512 0x0052f730 ?FUN_v1512_0052f730@Class_004ebc00@@QAEXHHH@Z
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

// The program's central object (its functions are elsewhere); only the slots used here.
class Mgr_004ca8e0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
#if VERSION >= V1_0_0_26
    virtual void v26_08();
#endif
    virtual void v8();
    virtual void v9();
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void v10();
    virtual void v11();
#if VERSION > 7
    virtual void *v12(int a, int tag, int b, int c, int d, int e, int v1512_f = 0);
#else
    virtual void *v12(int a, int tag, int b, int c, int d, int e);
#endif
    virtual void v13();
    virtual void v14(void *h, int flag);
};
Mgr_004ca8e0 *FUN_004ca8e0();

struct PalEntry_004a78f0 {
    unsigned char r, g, b, flags;
};

// A palette (0x418 bytes), built from a resource.
class Class_004ebc00 {
public:
    Class_004ebc00(void *res);
    void FUN_004ecb90();
#if VERSION > 8
    void FUN_v1512_0052f730(int from, int to = 0xff, int flags = 1);
#define Reserve FUN_v1512_0052f730       // (the program has no copy of a function of its own for it)
#elif VERSION > 7
    void FUN_v1512_0052f730(int from, int to, int flags);
    void Reserve(int from) { FUN_v1512_0052f730(from, 0xff, 1); }
#else
    void Reserve(int from)
    {
        for (int i = from; i < m_14; i++)
            m_18[i].flags = 1;
    }
#endif
    int m_00;
    char m_04[0x10];
    int m_14;
    PalEntry_004a78f0 m_18[256];
#if VERSION > 7
    int m_v1512_418;
#endif
};

bool FUN_005616a0(Class_004ebc00 *obj, int key);

#if VERSION > 8     // (the program has them in this order, and no gG_00656490)
Class_004ebc00 *gB_0065648c;
Class_004ebc00 *gE_00656488;
Class_004ebc00 *gK_00656484;
#else
Class_004ebc00 *gK_00656484;
Class_004ebc00 *gE_00656488;
Class_004ebc00 *gB_0065648c;
int gG_00656490;
#endif

// FUNCTION 0x004a78f0
int FUN_004a78f0()
{
    void *h = FUN_004ca8e0()->v12(0, 0x544c4150, 0x20444552, 0, 1, 0);
    if (h) {
        gK_00656484 = new Class_004ebc00(h);
        FUN_004ca8e0()->v14(h, 0);
        if (gK_00656484)
            gK_00656484->Reserve(0xf7);
        gK_00656484->FUN_004ecb90();
        FUN_005616a0(gK_00656484, 1);
    }
    h = FUN_004ca8e0()->v12(0, 0x544c4150, 0x59415247, 0, 1, 0);
    if (h) {
        gE_00656488 = new Class_004ebc00(h);
        FUN_004ca8e0()->v14(h, 0);
        if (gE_00656488)
            gE_00656488->Reserve(0xf7);
        gE_00656488->FUN_004ecb90();
        FUN_005616a0(gE_00656488, 2);
    }
    h = FUN_004ca8e0()->v12(0, 0x544c4150, 0x204e5247, 0, 1, 0);
    if (h) {
        gB_0065648c = new Class_004ebc00(h);
        FUN_004ca8e0()->v14(h, 0);
        if (gB_0065648c)
            gB_0065648c->Reserve(0xf7);
        gB_0065648c->FUN_004ecb90();
        FUN_005616a0(gB_0065648c, 3);
    }
    return 1;
}
