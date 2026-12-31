// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS v11: /O2 /GX /Ob2 /YX
// The music players' base class: an object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream>
#pragma hdrstop         // its place is fitted to the order of the functions, not evidence
#include "common/angle.h"
#if VERSION > 8
// The names say the places of the functions of the class above it (src/cglib/CYWinCDAudio.cpp); these here stand elsewhere.
#define FUN_004c7a50 FUN_v26_005004f0
#define FUN_004c7b70 FUN_v26_00500500
#define FUN_004c7ca0 FUN_v26_00500510
#define FUN_004c7fc0 FUN_v26_00500520
#define FUN_004c7df0 FUN_v26_00500530
#define FUN_004c7cf0 FUN_v26_00500540
#define FUN_004c7da0 FUN_v26_00500550
#define FUN_004c7f50 FUN_v26_00500560
#define FUN_004c7e30 FUN_v26_00500570
#define FUN_004c7e80 FUN_v26_00500580
#define FUN_004c7ed0 FUN_v26_00500590
#define FUN_004c7ab0 FUN_v26_005005a0
#define FUN_004c83f0 FUN_v26_005005f0
#define FUN_004c8250 FUN_v26_00500600
#endif
#include "common/musicplayer.h"

#if VERSION > 8
extern Class_v26_00500490 *gD_v26_006c0110;
extern bool gE_v26_006c0114;
#else
Class_v26_00500490 *gD_v26_006c0110;
bool gE_v26_006c0114;
#endif
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
bool gE_v26_006c0114;
Class_v26_00500490 *gD_v26_006c0110;
#endif


// FUNCTION v26 0x00500490
Class_v26_00500490::Class_v26_00500490()
{
    m_04 = 2000;
    m_08 = 2000;
    m_0c = 0;
    m_10 = 0;
}

#if VERSION <= 8
// FUNCTION v26 0x005004e0
Class_v26_00500490::~Class_v26_00500490()
{
    m_10 = 0;
}
#endif

// FUNCTION v26 0x005004f0
bool Class_v26_00500490::FUN_004c7a50()
{
    return false;
}

// FUNCTION v26 0x00500500
void Class_v26_00500490::FUN_004c7b70(unsigned track)
{
}

// FUNCTION v26 0x00500510
void Class_v26_00500490::FUN_004c7ca0(unsigned track)
{
}

// FUNCTION v26 0x00500520
int Class_v26_00500490::FUN_004c7fc0()
{
    return 0;
}

// FUNCTION v26 0x00500530
void Class_v26_00500490::FUN_004c7df0()
{
}

// FUNCTION v26 0x00500540
bool Class_v26_00500490::FUN_004c7cf0()
{
    return true;
}

// FUNCTION v26 0x00500550
void Class_v26_00500490::FUN_004c7da0()
{
}

// FUNCTION v26 0x00500560
void Class_v26_00500490::FUN_004c7f50(unsigned err)
{
}

// FUNCTION v26 0x00500570
bool Class_v26_00500490::FUN_004c7e30(unsigned *out)
{
    return false;
}

// FUNCTION v26 0x00500580
bool Class_v26_00500490::FUN_004c7e80()
{
    return false;
}

// FUNCTION v26 0x00500590
bool Class_v26_00500490::FUN_004c7ed0(unsigned *out)
{
    return false;
}

// FUNCTION v26 0x005005a0
void Class_v26_00500490::FUN_004c7ab0()
{
}

// FUNCTION v26 0x005005b0
void Class_v26_00500490::FUN_v26_005005b0(unsigned v)
{
    m_04 = v;
}

// FUNCTION v26 0x005005c0
unsigned Class_v26_00500490::FUN_v26_005005c0()
{
    return m_04;
}

// FUNCTION v26 0x005005d0
void Class_v26_00500490::FUN_v26_005005d0(unsigned v)
{
    m_08 = v;
}

// FUNCTION v26 0x005005e0
unsigned Class_v26_00500490::FUN_v26_005005e0()
{
    return m_08;
}

// FUNCTION v26 0x005005f0
void Class_v26_00500490::FUN_004c83f0(int volume)
{
}

// FUNCTION v26 0x00500600
bool Class_v26_00500490::FUN_004c8250(int *volume)
{
    return false;
}

// FUNCTION v26 0x00500610
void Class_v26_00500490::FUN_v26_00500610(int what)
{
    m_0c = what;
}

// FUNCTION v26 0x00500620
void Class_v26_00500490::FUN_v26_00500620(TrackHook_v26 hook)
{
    m_10 = hook;
}

// FUNCTION v26 0x00500630
void Class_v26_00500490::FUN_v26_00500630(TrackHook_v26 hook)
{
    if (hook == 0 || hook == m_10)
        m_10 = 0;
}

// FUNCTION v26 0x00500650
bool Class_v26_00500490::FUN_v26_00500650(TrackHook_v26 *hook)
{
    TrackHook_v26 now = m_10;
    *hook = now;
    return now != 0;
}

// FUNCTION v26 0x00500670
int Class_v26_00500490::FUN_v26_00500670(int what, int track, int data)
{
    if (m_10)
        return m_10(what, track, data);
    return 0;
}

// FUNCTION v26 0x005006a0
int Class_v26_00500490::FUN_v26_005006a0()
{
    if (m_0c) {
        int what = m_0c;
        m_0c = 0;
        switch (what) {
        case 1:
            return FUN_v26_00500670(1, FUN_004c7fc0(), 0);
        }
    }
    return 0;
}

// FUNCTION v26 0x005006d0
Class_v26_00500490 *__cdecl FUN_v26_005006d0()
{
    if (gD_v26_006c0110 == 0)
        gD_v26_006c0110 = new Class_v26_00500490;
    return gD_v26_006c0110;
}

// FUNCTION v26 0x00500720
void __cdecl FUN_v26_00500720(Class_v26_00500490 *player)
{
    delete gD_v26_006c0110;
    gD_v26_006c0110 = player;
}

// Whether the players may be used; when not, the one there is goes.
// FUNCTION v26 0x00500750
void __cdecl FUN_v26_00500750(bool enable)
{
    if (!enable) {
        delete gD_v26_006c0110;
        gD_v26_006c0110 = 0;
        gE_v26_006c0114 = false;
    } else
        gE_v26_006c0114 = true;
}

// FUNCTION v26 0x00500790
bool __cdecl FUN_v26_00500790()
{
    return gE_v26_006c0114;
}

#if VERSION > 8
// FUNCTION v26 0x005004e0
Class_v26_00500490::~Class_v26_00500490()
{
    m_10 = 0;
}
#endif
#endif
