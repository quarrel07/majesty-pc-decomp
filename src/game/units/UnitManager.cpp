// CL_FLAGS: /O2 /GX /GR /Ob2
// The game's own manager of the units: a file of its own in the programs of version 9, in front of GSUnitActions.cpp's.
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <stdio.h>
#include <string.h>
#if VERSION > 8
#include "rw/cstring.h"
#include "cglib/CYString.h"
class Class_00429020;
CYString __cdecl FUN_00428a40(Class_00429020 *u, int a);
struct NamedUnit_v1522;
class GE_UnitManager {
public:
    GE_UnitManager();
    virtual ~GE_UnitManager();
    virtual void V0(char v);
    virtual char V1();
    virtual const char *TypeName_v1522(NamedUnit_v1522 *u);
    virtual CYString Name_v1522(Class_00429020 *of);
    char m_04;
};
GE_UnitManager *FUN_0058f130();

// The game's own manager of the units, put in place of the engine's (GS_GlobalData::Init_v1522); its name is ours.
class GS_UnitManager_v1522 : public GE_UnitManager {
public:
    GS_UnitManager_v1522();
    virtual CYString Name_v1522(Class_00429020 *of);
};

// FUNCTION v1522 0x00448da0
GS_UnitManager_v1522::GS_UnitManager_v1522()
{
}

// The name of a unit.
// FUNCTION v1522 0x00448e50
CYString GS_UnitManager_v1522::Name_v1522(Class_00429020 *of)
{
    if (of)
        return FUN_00428a40(of, 0);
    return GE_UnitManager::Name_v1522(of);
}

// AT v1522 0x005b5470 ?Name_v1522@GE_UnitManager@@UAE?AVCYString@@PAVClass_00429020@@@Z
// AT v1522 0x00752c4c ??_7GS_UnitManager_v1522@@6B@

// Nothing calls it; its name is ours.
// FUNCTION v1522 0x00448ec0
GE_UnitManager *FUN_v1522_00448ec0()
{
    return FUN_0058f130();
}
#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d9a70 _kRadiansPerDegree
// AT v902 0x00615224 __bad_alloc_Message
