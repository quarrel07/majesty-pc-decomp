// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object LibraryTypes of the link (config/1.0.0.4/sources.tsv).
// AT 0x004ca8e0 ?FUN_004ca8e0@@YAPAVMgr_004ca8e0@@XZ
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

// The manager that keeps a loader for every kind of resource.
class Mgr_004ca8e0 {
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
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
#if !AUTOMENU_10
    virtual void V17();
#endif
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
#if VERSION >= V1_0_0_26
    virtual void v26_16();
#endif
    virtual void V22(unsigned tag, void (*fn)());
};
Mgr_004ca8e0 *FUN_004ca8e0();

void FUN_004eb3c0();
void FUN_004cc5d0();
void FUN_004ecbd0();
void FUN_004eb840();
void FUN_004c35b0();

// FUNCTION 0x004f5de0
void FUN_004f5de0()
{
    FUN_004ca8e0()->V22(0x454c4954, FUN_004eb3c0);
    FUN_004ca8e0()->V22(0x47414d49, FUN_004cc5d0);
    FUN_004ca8e0()->V22(0x544c4150, FUN_004ecbd0);
    FUN_004ca8e0()->V22(0x544c5053, FUN_004eb840);
    FUN_004ca8e0()->V22(0x54525453, FUN_004c35b0);
}

#if VERSION <= 8                // (the program has no such function here)
// FUNCTION 0x004f5e50
void FUN_004f5e50()
{
    FUN_004ca8e0();
    FUN_004ca8e0()->V22(0x454c4954, FUN_004eb3c0);
    FUN_004ca8e0()->V22(0x47414d49, FUN_004cc5d0);
    FUN_004ca8e0()->V22(0x544c4150, FUN_004ecbd0);
    FUN_004ca8e0()->V22(0x544c5053, FUN_004eb840);
    FUN_004ca8e0()->V22(0x54525453, FUN_004c35b0);
}
#endif
