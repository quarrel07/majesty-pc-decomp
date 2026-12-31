// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj441 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0053b190 ??0GameDescSubPart@@QAE@XZ
// AT 0x0053b1a0 ??1GameDescSubPart@@UAE@XZ

#include <iostream>
#include "common/angle.h"

// GameDescSubPart: base of the game's description records (vtable 0x00614794 in the original).
class GameDescSubPart {
public:
    GameDescSubPart();
    virtual ~GameDescSubPart();
    virtual GameDescSubPart *V1();
    virtual GameDescSubPart *V2(GameDescSubPart *p);
    virtual void V3();
};

class Class_Writer_00412790;

// The description record of chunk kind 6: it holds nothing (vtable 0x0061d768; GE_UnitDescList.cpp makes it).
class CommandUnitDesc : public GameDescSubPart {
public:
    CommandUnitDesc();
    CommandUnitDesc(const CommandUnitDesc &o);
    virtual GameDescSubPart *V1();
    virtual GameDescSubPart *V2(GameDescSubPart *p);
    int FUN_00587cf0(int a, int b);
};

// FUNCTION 0x00587c40
CommandUnitDesc::CommandUnitDesc()
{
}

// FUNCTION 0x00587c90
CommandUnitDesc::CommandUnitDesc(const CommandUnitDesc &o)
{
}

// FUNCTION 0x00587cb0
GameDescSubPart *CommandUnitDesc::V1()
{
    return 0;
}

// FUNCTION 0x00587cc0
GameDescSubPart *CommandUnitDesc::V2(GameDescSubPart *p)
{
    return p;
}

// FUNCTION 0x00587cd0
int FUN_00587cd0(Class_Writer_00412790 *a, CommandUnitDesc *c)
{
    return 0;
}

// FUNCTION 0x00587ce0
int FUN_00587ce0(Class_Writer_00412790 *a, CommandUnitDesc *c)
{
    return 0;
}

// FUNCTION 0x00587cf0
int CommandUnitDesc::FUN_00587cf0(int a, int b)
{
    return 0;
}
