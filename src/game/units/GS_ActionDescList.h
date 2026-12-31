// What src/game/units/GS_ActionDescList.cpp has in its precompiled part in Majesty Gold HD 1.5.2.28: the inline functions the program has behind the templates (0041c050 to 0041c340).
#ifndef OBJ_00412090_H
#define OBJ_00412090_H
#include "game/units/chunkpart_v1522.h"
// GameDescSubPart: base of the game's description records (vtable 0x00614794 in the original).
class GameDescSubPart {
public:
    GameDescSubPart();
    virtual ~GameDescSubPart();
    virtual GameDescSubPart *V1() = 0;
    virtual unsigned V2(unsigned a);
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual void V3();
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    // AT v902 0x004403c0 ?V3@GameDescSubPart@@UAEXXZ
    virtual void V3() {}
#endif
};

#endif
