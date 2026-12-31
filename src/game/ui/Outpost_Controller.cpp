// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj155 of 1.1.0.7's link (config/1.1.0.7/sources.tsv): the dialog of the expansion's outpost.
// AT 0x004691e0 ??0PalaceController@@QAE@HH@Z
// AT 0x004694d0 ?V1@PalaceController@@UAEXXZ
// AT 0x004694f0 ?V3@PalaceController@@UAEHH@Z
// AT 0x004695e0 ?V6@PalaceController@@UAEXHHHH@Z
// AT 0x00469650 ?V7@PalaceController@@UAEXHHIH@Z
#include "common/version.h"
#if EXPANSION
#include <iostream>
#include "common/angle.h"
#include "game/ui/expansionbuilding.h"

class PalaceController : public Base_BuildingController {
public:
    PalaceController(int a, int b);
    virtual ~PalaceController() {}
    virtual void V1();
    virtual int V3(int a);
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, unsigned c, int d);
};

class Outpost_Controller : public PalaceController {
public:
    Outpost_Controller(int a, int b);
#if VERSION > 8
    virtual ~Outpost_Controller() {}         // in the class: its copy and the deleting destructor follow the constructor
#endif
    virtual void V1();
    virtual int V3(int a);
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, unsigned c, int d);
    void FUN_v107_0048ccd0();
    int FUN_v107_0048cd00();
};

// FUNCTION v107 0x0048cb90
Outpost_Controller::Outpost_Controller(int a, int b) : PalaceController(a, b)
{
}
// INLINE v1522 0x004bdce0 ??1Outpost_Controller@@UAE@XZ

// FUNCTION v107 0x0048cbe0
void Outpost_Controller::V1()
{
    FUN_v107_0048ccd0();
    PalaceController::V1();
}

// FUNCTION v107 0x0048cc10
int Outpost_Controller::V3(int a)
{
    switch (a) {
    case 0x138c:
    case 0x1f12:
#if VERSION > 7
        return Open_v1512_0047c5c0(0x38315041, 0);
#else
        FUN_00415740()->FUN_00416620(0x38315041, FUN_00477450(), 0, 0);
        return 1;
#endif
    default:
        return PalaceController::V3(a);
    }
}

// FUNCTION v107 0x0048cc50
void Outpost_Controller::V7(int a, int b, unsigned c, int d)
{
    switch (c) {
    case 0x435358:
    case 0x1435358:
        FUN_v107_0048ccd0();
        break;
    }
    PalaceController::V7(a, b, c, d);
}

// FUNCTION v107 0x0048ccb0
void Outpost_Controller::V6(int a, int b, int c, int d)
{
    PalaceController::V6(a, b, c, d);
}

#if VERSION <= 8
// FUNCTION v107 0x0048ccd0
void Outpost_Controller::FUN_v107_0048ccd0()
{
#if VERSION > 8
    DialogView *w = m_14;
    Unit_00477450 *unit = FUN_00477450();
    int recruits = unit->FUN_00426140(0);
    w->SetNumber(0x1f14, recruits, 0);
#else
    Unit_00477450 *unit = FUN_00477450();
    int recruits = unit->FUN_00426140(0);
    m_14->SetNumber(0x1f14, recruits, 0);
#endif
}
#endif

// FUNCTION v107 0x0048cd00
int Outpost_Controller::FUN_v107_0048cd00()
{
    Unit_00477450 *unit = FUN_00477450();
    return unit->FUN_00426140(0);
}

#if VERSION > 8
// FUNCTION v107 0x0048ccd0
void Outpost_Controller::FUN_v107_0048ccd0()
{
#if VERSION > 8
    DialogView *w = m_14;
    Unit_00477450 *unit = FUN_00477450();
    int recruits = unit->FUN_00426140(0);
    w->SetNumber(0x1f14, recruits, 0);
#else
    Unit_00477450 *unit = FUN_00477450();
    int recruits = unit->FUN_00426140(0);
    m_14->SetNumber(0x1f14, recruits, 0);
#endif
}
#endif
#endif
