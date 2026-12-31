// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj152 of 1.1.0.7's link (config/1.1.0.7/sources.tsv): the dialog of the expansion's magic bazaar.
// AT 0x0045dea0 ??0Base_ResearchedBuildingController@@QAE@HH@Z
// AT 0x0045dfe0 ?V1@Base_ResearchedBuildingController@@UAEXXZ
// AT 0x0045e420 ?V3@Base_ResearchedBuildingController@@UAEHH@Z
// AT 0x0045e460 ?V7@Base_ResearchedBuildingController@@UAEXHHIH@Z
#include "common/version.h"
#if EXPANSION
#include <iostream>
#include "common/angle.h"
#include "game/ui/expansionbuilding.h"

class Base_ResearchedBuildingController : public Base_BuildingController {
public:
    Base_ResearchedBuildingController(int a, int b);
    virtual ~Base_ResearchedBuildingController() {}
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V7(int a, int b, unsigned c, int d);
};

class MagicBazaar_Controller : public Base_ResearchedBuildingController {
public:
    MagicBazaar_Controller(int a, int b);
#if VERSION > 8
    virtual ~MagicBazaar_Controller() {}         // in the class: its copy and the deleting destructor follow the constructor
#endif
    virtual void V1();
    virtual int V3(int a);
    virtual void V7(int a, int b, unsigned c, int d);
    void FUN_v107_0048b670();
};

// FUNCTION v107 0x0048b620
MagicBazaar_Controller::MagicBazaar_Controller(int a, int b) : Base_ResearchedBuildingController(a, b)
{
}
// INLINE v1522 0x004bcaa0 ??1MagicBazaar_Controller@@UAE@XZ

// FUNCTION v107 0x0048b670
void MagicBazaar_Controller::FUN_v107_0048b670()
{
    Unit_00477450 *unit = FUN_00477450();
    if (!unit->FUN_00541860(0xc425241, 0) && !unit->FUN_00541860(0xb425241, 0))
        unit->FUN_00541860(0xa425241, 0);
}

// FUNCTION v107 0x0048b6b0
void MagicBazaar_Controller::V1()
{
    Base_ResearchedBuildingController::V1();
}

// FUNCTION v107 0x0048b6c0
int MagicBazaar_Controller::V3(int a)
{
    if (a != 0x2293)
        return Base_ResearchedBuildingController::V3(a);
#if VERSION > 7
    return Open_v1512_0047c5c0(0x3330584d, 0);
#else
    FUN_00415740()->FUN_00416620(0x3330584d, FUN_00477450(), 0, 0);
    return 1;
#endif
}

// FUNCTION v107 0x0048b700
void MagicBazaar_Controller::V7(int a, int b, unsigned c, int d)
{
    switch (c) {
    case 0x425241:
    case 0x1425241:
    case 0x2424241:
    case 0x3424241:
    case 0x4424241:
    case 0x5424241:
        FUN_v107_0048b670();
        break;
    }
    Base_ResearchedBuildingController::V7(a, b, c, d);
}
#endif
