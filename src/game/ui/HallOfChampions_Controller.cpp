// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj150 of 1.1.0.7's link (config/1.1.0.7/sources.tsv): the dialog of the expansion's hall of champions.
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if EXPANSION
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "game/ui/expansionbuilding.h"
#pragma hdrstop
#include <complex>     // these three FITTED: for the place of the initializers
#include <vector>
#include <fstream.h>
#if VERSION > V1_1_0_11   // these two FITTED: for the place of the initializers
#include <strstrea.h>
#include <stdiostr.h>
#endif

class HallOfChampions_Controller : public Base_BuildingController {
public:
    HallOfChampions_Controller(int a, int b);
    // FUNCTION v107 0x0048a5c0
    virtual ~HallOfChampions_Controller() {}      // (in its class: Gold has it, and the initializers, behind the constructor)
    virtual void V1();
    virtual int V3(int a);
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, unsigned c, int d);
    void FUN_v107_0048a6d0();
};

#if VERSION > 8
#define make_pair(a, b) pair<unsigned long, int>(a, b)      // (no copy of make_pair in the program)
#endif

// FUNCTION v107 0x0048a440
HallOfChampions_Controller::HallOfChampions_Controller(int a, int b) : Base_BuildingController(a, b)
{
    unsigned long key = FUN_00415740()->m_24;
#if VERSION > 8
    AddKey(std::pair<unsigned long, int>(key, 0));
#else
    AddKey(std::make_pair(key, 0));
#endif
    AddKey(std::make_pair((unsigned long)FUN_00477450()->m_60, 1));
}

// FUNCTION v107 0x0048a600
void HallOfChampions_Controller::V1()
{
    FUN_v107_0048a6d0();
    Base_BuildingController::V1();
}

// FUNCTION v107 0x0048a620
int HallOfChampions_Controller::V3(int a)
{
    if (a != 0x2293)
        return Base_BuildingController::V3(a);
#if VERSION > 7
    return Open_v1512_0047c5c0(0x3130584d, 0);
#else
    FUN_00415740()->FUN_00416620(0x3130584d, FUN_00477450(), 0, 0);
    return 1;
#endif
}

// FUNCTION v107 0x0048a690
void HallOfChampions_Controller::V7(int a, int b, unsigned c, int d)
{
    if (c == 0x9435358)
        FUN_v107_0048a6d0();
    Base_BuildingController::V7(a, b, c, d);
}

// FUNCTION v107 0x0048a6d0
void HallOfChampions_Controller::FUN_v107_0048a6d0()
{
#if VERSION > 7
    GSUnit *unit = (GSUnit *)FUN_00477450();
#else
    GSUnit *unit = dynamic_cast<GSUnit *>((GenUnit *)FUN_00477450());
#endif
#if VERSION > 8
    Player_006fa87c *player = ((GSUnit *)Through((Class_Stream_004c0dc0 *)unit))->m_84->v6((int)Through((Class_Stream_004c0dc0 *)unit->m_70));
#else
    int owner = unit->m_70;
    Player_006fa87c *player = unit->m_84->v6(owner);
#endif
    Class_00415740 *game = FUN_00415740();
    int id = unit->m_60;
    if (FUN_00485fd0()->FUN_0048d5b0(id) & 1) {
        Window()->Show(0x1194, 1);
        Bar_v107_0048a6d0 bar;
        bar.m_00 = 7;
        bar.m_08 = 0;
        bar.m_04 = 0;
        bar.m_0c = 0;
        Window()->Send(0x1194, 0x29, 0, &bar);
        Window()->Show(0x1195, 0);
        Window()->Show(0x2293, 0);
    } else if (player->FUN_v107_0042dc50()) {
        int start = player->FUN_v107_0042dcf0();
        if (gG_006fa894 - start <= player->FUN_v107_0042dca0()) {
            Window()->Show(0x2293, 0);
            Window()->Show(0x1195, 1);
            Window()->SetString(0x1195, game->FUN_00416790(0x19c));
            Window()->Show(0x1194, 1);
            Bar_v107_0048a6d0 bar;
            bar.m_00 = 7;
#if VERSION > 8
            bar.m_08 = 0;
            bar.m_04 = gG_006fa894 - start;
#else
            bar.m_04 = gG_006fa894 - start;
            bar.m_08 = 0;
#endif
            bar.m_0c = player->FUN_v107_0042dca0();
            Window()->Send(0x1194, 0x29, 0, &bar);
            Window()->Send(0x1194, 8, 0, 0);
        }
    } else {
        Window()->Show(0x2293, 1);
        Window()->Send(0x2293, 0xa, 0, 0);
        Window()->Show(0x1194, 0);
        Window()->Show(0x1195, 0);
    }
}

// FUNCTION v107 0x0048a8b0
void HallOfChampions_Controller::V6(int a, int b, int c, int d)
{
    V7(a, b, c, d);
}
#endif

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
extern int gU_v107_0069af64;
#endif
