// CL_FLAGS: /O2 /GX /Ob2 /YX+
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): the curves of the game's data.
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream>
#include "common/angle.h"
#endif

#if VERSION >= V1_0_0_26
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004ca8e0 ?FUN_004ca8e0@@YAPAVMgr_004ca8e0@@XZ
// AT v26 0x005bbf30 ??0Class_v26_005bbf50@@QAE@XZ
// AT v26 0x005bbf40 ??1Class_v26_005bbf50@@QAE@XZ
// AT v26 0x0061e1b0 ??0Class_v26_0061e1b0@@QAE@XZ
class Class_004c0d80;

class Mgr_004ca8e0 {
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
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual Class_004c0d80 *v14(int a, unsigned int tag, int id, void *b);
};

Mgr_004ca8e0 *FUN_004ca8e0();

class Class_v26_0061e1b0 {      // a curve through points
public:
    Class_v26_0061e1b0();
    int FUN_v26_006200a0(Class_004c0d80 *in);
    char m_00[0x164];
};

class Class_v26_005bbf50 {      // gives the curves of the game's data
public:
    Class_v26_005bbf50();
    ~Class_v26_005bbf50();
    Class_v26_0061e1b0 *FUN_v26_005bbfc0(int id);
};

Class_v26_005bbf50 *gA_v26_006c5b24;

// FUNCTION v26 0x005bbf30
Class_v26_005bbf50::Class_v26_005bbf50()
{
}

// FUNCTION v26 0x005bbf40
Class_v26_005bbf50::~Class_v26_005bbf50()
{
}

// FUNCTION v26 0x005bbf50
Class_v26_005bbf50 *FUN_v26_005bbf50()
{
    if (gA_v26_006c5b24 == 0)
        gA_v26_006c5b24 = new Class_v26_005bbf50;
    return gA_v26_006c5b24;
}

#if VERSION > 8
// FUNCTION v1522 0x00635f70
#else
// FUNCTION v26 0x005bbf70
#endif
void FUN_v26_005bbf70(Class_v26_005bbf50 *p)
{
    Class_v26_005bbf50 *old = gA_v26_006c5b24;
    if (old)
        delete old;
    gA_v26_006c5b24 = p;
}

#if VERSION > 8
// FUNCTION v1522 0x00635eb0
#else
// FUNCTION v26 0x005bbfa0
#endif
void FUN_v26_005bbfa0()
{
    if (gA_v26_006c5b24)
        delete gA_v26_006c5b24;
    gA_v26_006c5b24 = 0;
}

// FUNCTION v26 0x005bbfc0
Class_v26_0061e1b0 *Class_v26_005bbf50::FUN_v26_005bbfc0(int id)
{
    Class_v26_0061e1b0 *curve = new Class_v26_0061e1b0;
    if (id) {
        void *info;
        Class_004c0d80 *in = FUN_004ca8e0()->v14(0, 0x50533343, id, &info);
        if (in)
            curve->FUN_v26_006200a0(in);
    }
    return curve;
}
#endif
