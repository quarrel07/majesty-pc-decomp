// CL_FLAGS: /O2 /GX /Ob2 /YX+
// What the program does with its window's messages, and the hook for it (up to 1.1.0.11 in WinMain.cpp).
#include "common/version.h"
#if VERSION > 7
#include "common/angle.h"
#include <windows.h>
#include <iostream>

class Class_00533030 {
public:
#if VERSION > 8
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void FUN_00533030(void *area, int force);
#else
    void FUN_00533030(void *area, int force);
#endif
};

struct Data_006568a8 {
    char m_00[0x1c];
    Class_00533030 *m_1c;
};

// The screens and the cursor on them.
class Class_Screens_0043b2a0 {
public:
    virtual void vf_00(); virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    char m_04;
};

extern Data_006568a8 *gQYX_006568a8;
extern HWND gN_00697138;
extern int gG_00698d88;
extern int g_v26_006bfd5c;
#if VERSION > 8
extern bool g_00646f30;
// AT v1522 0x007df3f7 ?g_v1522_007df3f7@@3_NA
extern bool g_v1522_007df3f7;       // the pointer may have a thread of its own
void FUN_v1522_0050b760();
#else
extern char g_00646f30;
#endif
Class_Screens_0043b2a0 *FUN_0043b2a0();
bool FUN_004caa10();
void FUN_004aabc0();
void FUN_004aab80();
int FUN_004db980(int (*hook)(HWND, int, unsigned));
int FUN_004db9d0(int (*hook)(HWND, int, unsigned));

// Shows the cursor, threaded or not.
inline void StartCursor(char threaded)
{
    FUN_0043b2a0()->m_04 = threaded;
    FUN_0043b2a0()->vf_08();
}

// FUNCTION 0x004b8d30
int FUN_004b8d30(HWND wnd, int msg, unsigned wparam)
{
    if (msg == WM_ACTIVATE) {
        bool active = false;
        int state = LOWORD(wparam);
        if (state != WA_INACTIVE) {
            if (state > WA_INACTIVE && state <= WA_CLICKACTIVE) {
                if (wnd == gN_00697138 && FUN_004caa10() && g_v26_006bfd5c) {
#if VERSION > 8
                    {
                        bool threaded = g_00646f30 && g_v1522_007df3f7;
                        FUN_0043b2a0()->m_04 = threaded;
                    }
                    FUN_0043b2a0()->vf_08();
#if BUILD_OF_9 > 2
                    FUN_v1522_0050b760();
#endif
#else
                    StartCursor(g_00646f30);
#endif
                    active = true;
                }
            }
        } else {
            if (FUN_004caa10() && g_v26_006bfd5c)
                FUN_0043b2a0()->vf_0c();
        }
        if (active && GetActiveWindow() == gN_00697138 && gQYX_006568a8)
            gQYX_006568a8->m_1c->FUN_00533030(0, gG_00698d88);
    } else if (msg == WM_SETFOCUS) {
        FUN_004aabc0();
    } else if (msg == WM_KILLFOCUS) {
        FUN_004aab80();
    } else if (msg == WM_PAINT) {
        PAINTSTRUCT ps;
        BeginPaint(wnd, &ps);
        RECT area;
        area.left = ps.rcPaint.left;
        area.top = ps.rcPaint.top;
        area.right = ps.rcPaint.right;
        area.bottom = ps.rcPaint.bottom;
        if (gQYX_006568a8)
            gQYX_006568a8->m_1c->FUN_00533030(&area, gG_00698d88);
        EndPaint(wnd, &ps);
    }
    return 0;
}

// FUNCTION v1512 0x004c9e20
void FUN_v1512_004c9e20()
{
    FUN_004db980(FUN_004b8d30);
}

// FUNCTION v1512 0x004c9e30
void FUN_v1512_004c9e30()
{
    FUN_004db9d0(FUN_004b8d30);
}
#endif
