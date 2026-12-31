// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj322 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#if VERSION > 7
#define BLITTERS 36
#else
#define BLITTERS 15
#endif
#include "common/angle.h"
#include <windows.h>

extern "C" void __cdecl FUN_004bb6a0(const char *s);
extern "C" unsigned g_006569dc;
extern "C" void *g_0064a048[BLITTERS][9];     // the blitter tables
extern "C" void *g_0064a69c[BLITTERS][9];
extern "C" void FUN_005259e0();
extern "C" void FUN_00524f40();
extern "C" void FUN_00525060();
extern "C" void FUN_005251d0();
extern "C" void FUN_00525360();
extern "C" void FUN_005254f0();
extern "C" void FUN_00525660();
extern "C" void FUN_005257e0();
extern "C" void FUN_00524820();
extern "C" void FUN_005249d0();
extern "C" void FUN_00524b80();
extern "C" void FUN_00524d20();

// The blitters that change their own code (0 where there is none).
extern "C" {
void *g_0064d668[BLITTERS][9] = {
#include "0064d668.h"
};

void *g_0064d884[BLITTERS][9] = {
#include "0064d884.h"
};
}

// FUNCTION 0x00514d30
void FUN_00514d30()
{
    DWORD old;
    if (g_006569dc & 0x10)
        FUN_004bb6a0("Installing Self-Modifying Blitters\r\n");
    for (int i = 0; i < BLITTERS; i++) {
        for (int j = 0; j < 9; j++) {
            if (g_0064d668[i][j] != 0)
                g_0064a048[i][j] = g_0064d668[i][j];
            if (g_0064d884[i][j] != 0)
                g_0064a69c[i][j] = g_0064d884[i][j];
        }
    }
    VirtualProtect(FUN_005259e0, 0x150, PAGE_READWRITE, &old);
    VirtualProtect(FUN_00524f40, 0x158, PAGE_READWRITE, &old);
    VirtualProtect(FUN_00525060, 0x158, PAGE_READWRITE, &old);
    VirtualProtect(FUN_005251d0, 0x200, PAGE_READWRITE, &old);
    VirtualProtect(FUN_00525360, 0x200, PAGE_READWRITE, &old);
    VirtualProtect(FUN_005254f0, 0x158, PAGE_READWRITE, &old);
    VirtualProtect(FUN_00525660, 0x200, PAGE_READWRITE, &old);
    VirtualProtect(FUN_005257e0, 0x200, PAGE_READWRITE, &old);
    VirtualProtect(FUN_00524820, 0x200, PAGE_READWRITE, &old);
    VirtualProtect(FUN_005249d0, 0x200, PAGE_READWRITE, &old);
    VirtualProtect(FUN_00524b80, 0x200, PAGE_READWRITE, &old);
    VirtualProtect(FUN_00524d20, 0x200, PAGE_READWRITE, &old);
}
