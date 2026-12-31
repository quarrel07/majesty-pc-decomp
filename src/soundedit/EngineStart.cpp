// CL_FLAGS: /O2 /GX /Ob2 /YX+
// The Sound Editor's start of its engine parts: nothing but a flag.
#include <windows.h>
#include <iostream>
#include "common/angle.h"

int g_v20_00445a58;     // nothing in the program names it; its four bytes stand in front of the flag
HWND g_v20_00445a5c;
int gW_v20_00445a60[4];  // FITTED: nothing in the program names these 16 bytes

// (LINK keeps it under one of its equals)
int FUN_v20_004076d0(HINSTANCE instance)
{
    return 1;
}

// FUNCTION v20 0x00405d50
int FUN_v20_00405d50(HINSTANCE instance, int show, char *command)
{
    g_v20_00445a5c = 0;
    return 1;
}
