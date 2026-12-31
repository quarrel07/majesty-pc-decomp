// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj of the link (config/1.0.0.4/sources.tsv): memory manager front (status queries, plain global allocations).
// AT 0x004bb6a0 _FUN_004bb6a0
#include <iostream>
#include "common/angle.h"
#include <windows.h>

extern "C" void FUN_004bb6a0(const char *msg, ...);
extern unsigned char g_006569dc;
#if VERSION > 8
// (in 2018 a constant: it stands in .rdata)
static const char g_00649f10[41] = {
#include "00649f10.h"
};
#else
#if SOUNDEDIT      // (a text in place: LINK dropped it with its function; the words are ours)
#define g_00649f10 "%d bytes of memory are left\n"
#else
char g_00649f10[41] = {
#include "00649f10.h"
};
#endif
#endif
#if VERSION > 8
// (in 2018 a constant: it stands in .rdata)
static const char g_00649f3c[26] = {
#include "00649f3c.h"
};
#else
char g_00649f3c[26] = {
#include "00649f3c.h"
};
#endif

// FUNCTION 0x004ef1f0
unsigned FUN_004ef1f0(int which)
{
    MEMORYSTATUS ms;
    if (which == 0)
        return 0;
    ms.dwLength = 0x20;
    GlobalMemoryStatus(&ms);
    if (which == 1)
        return ms.dwAvailPhys;
    unsigned r = ms.dwTotalPhys;
    if (which != 2)
        r = ms.dwAvailVirtual;
    return r;
}

// FUNCTION 0x004ef240
int FUN_004ef240(int unused, unsigned need)
{
    MEMORYSTATUS ms;
    ms.dwLength = 0x20;
    GlobalMemoryStatus(&ms);
    if (ms.dwAvailVirtual < need)
        return 0;
    if (g_006569dc & 0x10)
        FUN_004bb6a0(g_00649f10, ms.dwAvailVirtual);
    return 1;
}

// FUNCTION 0x004ef290
void FUN_004ef290()
{
    if (g_006569dc & 0x10)
        FUN_004bb6a0(g_00649f3c);
}

// FUNCTION 0x004ef2b0
HGLOBAL FUN_004ef2b0(unsigned size)
{
    if (size != 0 && (size & 0x80000000) == 0)
        return GlobalAlloc(0, (size + 3) & 0xfffffffc);
    return 0;
}

// FUNCTION 0x004ef2e0
HGLOBAL FUN_004ef2e0(unsigned size)
{
    if (size != 0 && (size & 0x80000000) == 0)
        return GlobalAlloc(0, (size + 3) & 0xfffffffc);
    return 0;
}

// FUNCTION 0x004ef310
void FUN_004ef310(HGLOBAL h)
{
    GlobalFree(h);
}

// FUNCTION 0x004ef320
int FUN_004ef320()
{
    return 0;
}

#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 == 0
// FUNCTION v1522 0x00647d10
unsigned long FreeMemory_v1522_00647d10()
{
    MEMORYSTATUS s;
    s.dwLength = sizeof(s);
    GlobalMemoryStatus(&s);
    return s.dwAvailVirtual;
}
#endif
#endif
