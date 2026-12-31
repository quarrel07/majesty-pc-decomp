// From 1.0.0.26 on what the game shows and does at a unit's events goes through one object (made at the first call), whose
// virtual functions were functions of their own in 1.0.0.4; those keep their old names here.
#ifndef UNITEVENTS_H
#define UNITEVENTS_H
#include "common/version.h"
#if VERSION >= V1_0_0_26

class UnitEvents_v26_004991e0 {
public:
    virtual ~UnitEvents_v26_004991e0();
    virtual void v26_01(); virtual void v26_02();
    virtual void FUN_00497f00();                                        // +0x0c
    virtual void v26_04(); virtual void v26_05();
    virtual void FUN_0054b930();                                        // +0x18
    virtual void v26_07();
    virtual void FUN_00584580();                                        // +0x20
    virtual void v26_09();
    virtual void FUN_005817d0();                                        // +0x28
    virtual void v26_0b(); virtual void v26_0c(); virtual void v26_0d(); virtual void v26_0e();
    virtual void FUN_0055a580();                                        // +0x3c
    virtual void FUN_0055a4a0();                                        // +0x40
    virtual void v26_11(); virtual void v26_12(); virtual void v26_13(); virtual void v26_14(); virtual void v26_15();
    virtual void v26_16(); virtual void v26_17(); virtual void v26_18(); virtual void v26_19();
#if EXPANSION
    virtual void v107_1a(void *unit, int who, int a, int b, int c);      // an earthquake
    virtual void v107_1b();
#endif
    virtual void FUN_00497370(void *unit, void *before, int a, int b);  // +0x68
    virtual void FUN_004977f0();                                        // +0x6c
    virtual void FUN_00495d90();                                        // +0x70
    virtual void FUN_004962d0(void *unit);                              // +0x74
    virtual void FUN_00496850(void *unit);                              // +0x78
    virtual void FUN_00496c50(void *unit);                              // +0x7c
    virtual void FUN_00498720(void *unit, int a);                       // +0x80
    virtual void FUN_00498a40(void *unit);                              // +0x84
    virtual void FUN_00498fd0(void *unit, int flag);                    // +0x88
};
UnitEvents_v26_004991e0 *FUN_v26_004991e0();

#endif
#endif
