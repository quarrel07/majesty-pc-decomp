// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj156 of 1.1.0.7's link (config/1.1.0.7/sources.tsv): the dialog of the expansion's sorcerer's abode.
// AT 0x004c10d0 ?FUN_004c10d0@IdMap_004c1700@@QAEXIH@Z
// AT 0x0057bd80 _FUN_0057bd80
#include "common/version.h"
#if EXPANSION
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "rw/tvmap.h"
#include "game/ui/expansionbuilding.h"
#pragma hdrstop
#include <vector>          // these three FITTED: for the place of the initializers
#include <strstrea.h>
#include <complex>
#if VERSION > V1_1_0_11
#include <tchar.h>         // these two FITTED: for the place of the initializers
#include "rw/tvhset.h"
#endif

// A map from a code to an amount (FUN_004c10d0 stores one entry).
#if VERSION > 8
#include "common/proptable.h"
#else
class IdMap_004c1700 : public RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > {        // (with proptable.h the order of the file's functions is another)
public:
    void FUN_004c10d0(unsigned int key, int amount);
};
#endif
extern "C" void __cdecl FUN_0057bd80(int frame, Unit_00477450 *g, IdMap_004c1700 *m);

class SorcerersAbode_Controller : public Base_BuildingController {
public:
    SorcerersAbode_Controller(int a, int b);
    // FUNCTION v107 0x0048cdd0
    virtual ~SorcerersAbode_Controller() {}
    virtual void V1();
    virtual int V3(int a);
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, unsigned c, int d);
    void FUN_v107_0048ce70();
};

#if VERSION <= 8
char gD_v107_0069af78[0x64];        // FITTED: it fills the place in front of the variables of <iostream>; nothing uses it
#endif

// FUNCTION v107 0x0048cd90
SorcerersAbode_Controller::SorcerersAbode_Controller(int a, int b) : Base_BuildingController(a, b)
{
}

// FUNCTION v107 0x0048cde0
void SorcerersAbode_Controller::V1()
{
    FUN_v107_0048ce70();
    Base_BuildingController::V1();
}

// FUNCTION v107 0x0048ce00
int SorcerersAbode_Controller::V3(int a)
{
    if (a != 0x2293)
        return Base_BuildingController::V3(a);
#if VERSION > 7
    return Open_v1512_0047c5c0(0x3730584d, 0);
#else
    FUN_00415740()->FUN_00416620(0x3730584d, FUN_00477450(), 0, 0);
    return 1;
#endif
}

// FUNCTION v107 0x0048ce70
void SorcerersAbode_Controller::FUN_v107_0048ce70()
{
#if VERSION > 7
    GSUnit *unit = (GSUnit *)FUN_00477450();
#else
    GSUnit *unit = dynamic_cast<GSUnit *>((GenUnit *)FUN_00477450());
#endif
    FUN_00415740();
    int id = unit->m_60;
    if (FUN_00485fd0()->FUN_0048d5b0(id) & 0x10) {
        Window()->Show(0x1194, 1);
        Bar_v107_0048a6d0 bar;
        bar.m_00 = 7;
        bar.m_08 = 0;
        bar.m_04 = 0;
        bar.m_0c = 0;
        Window()->Send(0x1194, 0x29, 0, &bar);
        Window()->Show(0x1195, 0);
        Window()->Show(0x2293, 0);
#if VERSION > 7
        FUN_00415740()->FUN_v1512_00418d50(unit, 1, this, 0);
#endif
    } else {
    int start = FUN_00477450()->FUN_00541860(0x535341, 0);
    if (start) {
        int total = FUN_00477450()->FUN_00541860(0x505341, 0);
        if (gG_006fa894 - start <= total) {
#if VERSION > 7
            FUN_00415740()->FUN_v1512_00418d50(unit, 1, this, 0);
#endif
            Window()->Show(0x2293, 0);
            Window()->Show(0x1195, 1);
            Window()->Show(0x1194, 1);
            Bar_v107_0048a6d0 bar;
            bar.m_00 = 7;
            bar.m_08 = 0;
            bar.m_04 = gG_006fa894 - start;
            bar.m_0c = FUN_00477450()->FUN_00541860(0x505341, 0);
            Window()->Send(0x1194, 0x29, 0, &bar);
            Window()->Send(0x1194, 8, 0, 0);
        } else {
            IdMap_004c1700 amounts;
            amounts.FUN_004c10d0(0x505341, 0);
            amounts.FUN_004c10d0(0x535341, 0);
#if VERSION > 8
            FUN_0057bd80((int)Frame(), FUN_00477450(), &amounts);
#else
            FUN_0057bd80(Frame(), FUN_00477450(), &amounts);
#endif
        }
    } else {
        Window()->Show(0x2293, 1);
        Window()->Send(0x2293, 0xa, 0, 0);
        Window()->Show(0x1194, 0);
        Window()->Show(0x1195, 0);
    }
    }
}

// FUNCTION v107 0x0048d140
void SorcerersAbode_Controller::V7(int a, int b, unsigned c, int d)
{
    if (c == 0x9435358)
        FUN_v107_0048ce70();
    Base_BuildingController::V7(a, b, c, d);
}

// FUNCTION v107 0x0048d180
void SorcerersAbode_Controller::V6(int a, int b, int c, int d)
{
    V7(a, b, c, d);
}
#endif
