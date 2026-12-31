// Functions of 1.5.2.28 that stand between those of the library in src/game/ui/BuildingListController.cpp: read in two parts, between its headers (FITTED).
#if OBJ_0045FDD0_PART == 1
#if VERSION > 8
#if BUILD_OF_9 == 1
#include <list>
#endif
#endif
#include <math.h>
#include <windows.h>
#include <time.h>
#include <algorithm>
#include <tchar.h>
#include <conio.h>
#else
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0049a790 {
    virtual void p0(); virtual void p4(); virtual void p8(); virtual void pc();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2c();
    virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3c();
    virtual void p40(); virtual void p44(); virtual void p48(); virtual void p4c();
    virtual void p50(); virtual void p54(); virtual void p58(); virtual void p5c();
    virtual void p60(); virtual void p64(); virtual void p68(); virtual void p6c();
    virtual void p70(); virtual void p74(); virtual void p78(); virtual void p7c();
    virtual void p80(); virtual void p84(); virtual void p88(); virtual void p8c();
    virtual void p90(); virtual void p94(); virtual void p98();
    virtual void V9c(int, int, int);
    void f(int a, int b);
};

// FUNCTION v1522 0x0049a790
inline void Small_v1522_0049a790::f(int a, int b)
{
    V9c(0x62, a, b);
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0049a7b0 {
    virtual void p0(); virtual void p4(); virtual void p8(); virtual void pc();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2c();
    virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3c();
    virtual void p40(); virtual void p44(); virtual void p48(); virtual void p4c();
    virtual void p50(); virtual void p54(); virtual void p58(); virtual void p5c();
    virtual void p60(); virtual void p64(); virtual void p68(); virtual void p6c();
    virtual void p70(); virtual void p74(); virtual void p78(); virtual void p7c();
    virtual void p80(); virtual void p84(); virtual void p88(); virtual void p8c();
    virtual void p90(); virtual void p94(); virtual void p98();
    virtual void V9c(int, int, int);
    void f(int a, int b);
};

// FUNCTION v1522 0x0049a7b0
inline void Small_v1522_0049a7b0::f(int a, int b)
{
    V9c(0x24, a, b);
}
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0049a7d0 {
    void Set(int v);
    char pad0[0x30];
    int m_30;
};
// FUNCTION v1522 0x0049a7d0
inline void Small_v1522_0049a7d0::Set(int v)
{
    m_30 = v;
}
#endif
