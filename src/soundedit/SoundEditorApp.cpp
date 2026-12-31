// CL_FLAGS: /O2 /GX /Ob2 /YX+
// AT 0x005e8250 ??2@YAPAXI@Z
// The Sound Editor's instance of the program and its application object.
#include <windows.h>
#include <iostream>
#include "common/angle.h"

class App_v20_004056b0 {
public:
    void FUN_v20_004056d0(HINSTANCE instance);
    void FUN_v20_004056f0(HWND window);
};

extern HINSTANCE g_v20_00445a3c;
HINSTANCE g_v20_00445628;
HWND g_v20_0044562c;
App_v20_004056b0 *g_v20_00445630;

// FUNCTION v20 0x004056b0
App_v20_004056b0 *FUN_v20_004056b0()
{
    if (g_v20_00445630 == 0)
        g_v20_00445630 = new App_v20_004056b0;
    return g_v20_00445630;
}

// FUNCTION v20 0x004056d0
void App_v20_004056b0::FUN_v20_004056d0(HINSTANCE instance)
{
    g_v20_00445a3c = instance;
    g_v20_00445628 = instance;
}

// FUNCTION v20 0x004056f0
void App_v20_004056b0::FUN_v20_004056f0(HWND window)
{
    g_v20_0044562c = window;
}
