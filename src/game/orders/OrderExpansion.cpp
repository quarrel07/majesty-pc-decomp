// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj176 of 1.1.0.7's link (config/1.1.0.7/sources.tsv): an order handler of the expansion.
#include "common/version.h"
#if EXPANSION
#include <iostream>
#include "common/angle.h"

class Player_v107_004a6170 {
public:
    void FUN_v107_0042dc80(int amount);
    void FUN_v107_0042dcd0(int amount);
};

class World_00498bd0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual Player_v107_004a6170 *V6(int who);
};

class Unit_00498bd0 {
public:
    char m_pad[VERSION > 8 ? 0x80 : 0x70];
    int m_70;
    int Owner() { return m_70; }
};

// AT v107 0x0042dc80 ?FUN_v107_0042dc80@Player_v107_004a6170@@QAEXH@Z
// AT v107 0x0042dcd0 ?FUN_v107_0042dcd0@Player_v107_004a6170@@QAEXH@Z
// FUNCTION v107 0x004a6170
int __cdecl FUN_v107_004a6170(World_00498bd0 *world, Unit_00498bd0 *unit, int, int, int what)
{
    if (what == 2) {
        Player_v107_004a6170 *player = world->V6(unit->Owner());
        player->FUN_v107_0042dc80(0);
        player->FUN_v107_0042dcd0(0);
    }
    return 0;
}
#endif
