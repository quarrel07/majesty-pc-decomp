// Where the pointer may go (1.5.2.28-gog): anywhere, or not out of the window.
#include "common/version.h"
#if VERSION > 8
#include <windows.h>

extern HWND g_00697138;
extern int g_0064db40;

bool g_v1522_007e08cc;                      // it is held
int g_v1522_007e08c8;                       // 0: the pointer may go anywhere, 1: not out of a full screen, 2: not out of the window

// FUNCTION v1522 0x0050b740
void FUN_v1522_0050b740()
{
    if (g_v1522_007e08cc) {
        ClipCursor(0);
        g_v1522_007e08cc = false;
    }
}

// FUNCTION v1522 0x0050b760
void FUN_v1522_0050b760()
{
    if ((g_v1522_007e08c8 == 1 && g_0064db40 != 0) || g_v1522_007e08c8 == 2) {
        if (g_00697138) {
            WINDOWINFO info;
            info.cbSize = sizeof(info);
            if (GetWindowInfo(g_00697138, &info)) {
                ClipCursor(&info.rcClient);
                g_v1522_007e08cc = true;
            }
        }
    } else {
        FUN_v1522_0050b740();
    }
}

// FUNCTION v1522 0x0050b7d0
void FUN_v1522_0050b7d0(int kind)
{
    if (kind == 0 || kind == 1 || kind == 2) {
        g_v1522_007e08c8 = kind;
        FUN_v1522_0050b740();
        FUN_v1522_0050b760();
    }
}

// FUNCTION v1522 0x0050b810
int FUN_v1522_0050b810()
{
    return g_v1522_007e08c8;
}
#endif
