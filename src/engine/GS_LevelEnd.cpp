// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj412 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"

class Class_00597e10 {          // the list of emitters (ParticleGroup.cpp)
public:
    void FUN_00597ff0();
};

extern Class_00597e10 *g_006fde68;
void FUN_0057b8d0();

class GE_Level {
public:
    virtual ~GE_Level();
};

class GS_Level : public GE_Level {
public:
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
    virtual void V35();
};

// FUNCTION 0x0057c2b0
void GS_Level::V35()
{
    V33();
    V34();
    if (g_006fde68)
        g_006fde68->FUN_00597ff0();
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    FUN_0057b8d0();
#endif
    V1();
}
