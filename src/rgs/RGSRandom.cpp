// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj488 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e878c _atexit
// AT 0x006fded8 _?$S1@?1??FUN_005a06f0@@YAAAVClass_004c7710@@XZ@4EA
// AT 0x006fdee0 _?gGZ_006fdee0@?1??FUN_005a06f0@@YAAAVClass_004c7710@@XZ@4V2@A
// AT v1522 0x007e0c60 ?$S1@?1??FUN_005a06f0@@YAAAVClass_004c7710@@XZ@4IA

#include "common/version.h"
#if VERSION > 7
#include "rw/tvdlist.h"  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#if VERSION > V1_0_0_26     // for the numbers of the guards (FITTED)
#include "rw/regexp.h"
#endif

// The random number generator (see GE_SoundDescList.cpp): seeded from the clock when the seed is 0.
class Class_004c7710 {
public:
#if VERSION > 8
#else
    Class_004c7710() { FUN_004c7790(0); }
#endif
#if VERSION <= 8
    ~Class_004c7710() {}
#endif
    void FUN_004c7790(int seed);
    int m_00;
    int m_04;
};
#if VERSION > 8
// Its constructor from a number is a class template's (as in src/game/ui/MenuFreestyle.cpp, whose copy the program has: it stands there among the templates')
template <class T>
struct Seeded_v1522 : Class_004c7710 {
    explicit Seeded_v1522(T seed) { FUN_004c7790(seed); }
};
#endif

// 0x005a04a0 (std::sort's _Sort) and 0x005a0630 (_Unguarded_partition) in this object's range are the
// template instances of the std::sort call in VisibleElementTextureSorter.cpp (0x0059fff0): compiler output of that object.

#if VERSION > 8
#define gGZ_006fdee0 gGZ_v1522_007e0c58
#endif
// FUNCTION 0x005a06f0
Class_004c7710 &FUN_005a06f0()
{
#if VERSION > 8
    static Seeded_v1522<int> gGZ_006fdee0(0);
#else
    static Class_004c7710 gGZ_006fdee0;
#endif
    return gGZ_006fdee0;
}
