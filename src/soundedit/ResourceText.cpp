// CL_FLAGS: /O2 /GX /Ob2 /YX+
// The Sound Editor's texts from its resources.
#include <windows.h>
#include <iostream>
#include "common/angle.h"

char g_v20_0044563c[1024];
HINSTANCE g_v20_00445a3c;

// FUNCTION v20 0x00405800
char *FUN_v20_00405800(UINT id)
{
    g_v20_0044563c[0] = 0;
    LoadStringA(g_v20_00445a3c, id, g_v20_0044563c, sizeof(g_v20_0044563c));
    return g_v20_0044563c;
}
