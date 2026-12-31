// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj316 of the link (config/1.0.0.4/sources.tsv).
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <objbase.h>

// How many users COM has (it is started for the first and shut down after the last).
static int gE_00697f84;

// FUNCTION 0x00511dd0
int FUN_00511dd0()
{
    if (gE_00697f84 == 0 && CoInitialize(0) < 0)
        return 0;
    gE_00697f84++;
    return 1;
}

// FUNCTION 0x00511e00
void FUN_00511e00()
{
    if (--gE_00697f84 == 0)
        CoUninitialize();
}
