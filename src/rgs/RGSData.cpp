// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj493 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e878c _atexit
// AT 0x006fdf4a _?$S1@?1??FUNE_005a4990@@YAPAVClass_005b4630@@XZ@4EA
// AT 0x006fdf50 _?gAV_006fdf50@?1??FUNE_005a4990@@YAPAVClass_005b4630@@XZ@4V2@A
// AT 0x006fe008 _?gMW_006fe008@?1??FUNFM_005a49e0@@YAPAVClass_0049fb90@@XZ@4V2@A
// AT 0x006fe124 _?$S3@?1??FUNFM_005a49e0@@YAPAVClass_0049fb90@@XZ@4EA
// AT 0x005b4630 ??0Class_005b4630@@QAE@XZ
// AT 0x005b47b0 ??1Class_005b4630@@QAE@XZ
// AT 0x0049a2d0 ??0Class_0049fb90@@QAE@XZ
// AT 0x0049bb90 ??1Class_0049fb90@@QAE@XZ
// AT v1512 0x0064c616 ??2@YAPAXI@Z
// AT v1512 0x00645bc0 ??3@YAXPAX@Z
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#if VERSION > V1_0_0_26     // for the numbers of the guards (FITTED)
#include "rw/slist.h"
#endif
#if VERSION >= V1_0_0_26
#include <iostream.h>     // for the numbers of the guards (FITTED)
#endif

// the pattern record, 0xb8 bytes (RGSRecords.cpp)
class Class_005b4630 {
public:
    Class_005b4630();
    ~Class_005b4630();
#if VERSION >= V1_0_0_26
    char m_00[VERSION > 8 ? 0x110 : 0xbc];
#else
    char m_00[0xb8];
#endif
};

// the map record (MapSetup.cpp)
class Class_0049fb90 {
public:
    Class_0049fb90();
    ~Class_0049fb90();
#if VERSION >= V1_0_0_26
    char m_00[VERSION > 8 ? 0x1a8 : 0x138];
#else
    char m_00[0x11c];
#endif
};

struct Size_005a4a30 {
    int w, h;
};

Size_005a4a30 g_00650340 = {
#include "00650340.h"
};
int g_00650348 =
#include "00650348.h"
;

#if VERSION > 7
// Made when it is first asked for, and thrown away by a function of its own.
static Class_005b4630 *gA_v1512_0071fce8;
static Class_0049fb90 *g_v1512_0071fcf0;

// FUNCTION 0x005a4990
Class_005b4630 *__cdecl FUNE_005a4990()
{
    if (gA_v1512_0071fce8 == 0)
        gA_v1512_0071fce8 = new Class_005b4630;
    return gA_v1512_0071fce8;
}

// FUNCTION v1512 0x006067d0
void FUN_v1512_006067d0()
{
    delete gA_v1512_0071fce8;
    gA_v1512_0071fce8 = 0;
}

// FUNCTION 0x005a49e0
Class_0049fb90 *__cdecl FUNFM_005a49e0()
{
    if (g_v1512_0071fcf0 == 0)
        g_v1512_0071fcf0 = new Class_0049fb90;
    return g_v1512_0071fcf0;
}

// FUNCTION v1512 0x00606870
void FUN_v1512_00606870()
{
    delete g_v1512_0071fcf0;
    g_v1512_0071fcf0 = 0;
}
#else
// FUNCTION 0x005a4990
Class_005b4630 *__cdecl FUNE_005a4990()
{
    static Class_005b4630 gAV_006fdf50;
    return &gAV_006fdf50;
}

// FUNCTION 0x005a49e0
Class_0049fb90 *__cdecl FUNFM_005a49e0()
{
    static Class_0049fb90 gMW_006fe008;
    return &gMW_006fe008;
}

#endif

// FUNCTION 0x005a4a30
Size_005a4a30 *__cdecl FUN_005a4a30()
{
    return &g_00650340;
}

// FUNCTION 0x005a4a40
int *__cdecl FUN_005a4a40()
{
    return &g_00650348;
}
