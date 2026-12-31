// CL_FLAGS: /O2 /GX /Ob2
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj264 of the link (config/1.0.0.4/sources.tsv).
// The debug text window: a ring buffer of text, drawn one line at a time.
#if VERSION > 7
// AT v1522 0x007e9ac8 ?gC_00697b6c@@3HA
// AT v1522 0x007db350 _g_0064aa48
// AT v1522 0x007db310 ?g_0064aa08@@3USetting_004eb1b0@@A
// AT v1522 0x007db320 ?g_0064aa18@@3USetting_004eb1b0@@A
// AT v1522 0x007db330 ?g_0064aa28@@3USetting_004eb1b0@@A
// AT v1522 0x007db340 ?g_0064aa38@@3USetting_004eb1b0@@A
#include "rw/tvordvec.h"  // FITTED: the order of the initializers
#endif
#include "common/version.h"
#include <windows.h>
#include <string.h>
#include <stdio.h>

// What the window keeps (its GWL_USERDATA).
struct DebugText_004f4de0 {
    int m_00; // 0x65: what kind of window data this is
    char *m_04;
    int m_08; // first character
    int m_0c; // one past the last character
    int m_10; // size of the buffer
    int m_14; // first character on screen
    int m_18; // first line on screen
    int m_1c; // number of lines
    HGDIOBJ m_20;
};

#if VERSION >= V1_0_0_26
// Hangs the debug window's menu into its bar. (FITTED for the order of the functions: its place; further down 1.5.1.2 compares other registers in FUN_004f52e0.)
inline void AddFileMenu(HMENU bar, HMENU menu)
{
    AppendMenu(bar, MF_POPUP, (UINT)menu, "File");
}
#endif

// A registry value: its name and size, and the default.
struct Setting_004eb1b0 {
    const char *name;
    int a, b;
    int def;
};

void FUN_004eb1b0(const char *key, Setting_004eb1b0 *s, void *out);
void FUN_004eb0e0(const char *key, Setting_004eb1b0 *s, int value);
DebugText_004f4de0 *FUN_00523300(HWND wnd, int kind);
void FUN_00522ec0(HWND wnd);
void FUN_00522e20(HWND wnd, LPRECT rc);
extern HINSTANCE g_00696ec8;
extern int gBZY_00656d04;

#if VERSION > 8
static int FUN_004f5040(DebugText_004f4de0 *info, int pos);
#else
int FUN_004f5040(DebugText_004f4de0 *info, int pos);
#endif
LRESULT CALLBACK FUN_004f5520(HWND wnd, UINT msg, WPARAM wp, LPARAM lp);
#if VERSION > 8
static void FUN_004f5c60(HWND wnd);
#else
void FUN_004f5c60(HWND wnd);
#endif

#if VERSION > 8         // one table: its place is a multiple of 8, as only a longer variable's is
Setting_004eb1b0 g_0064aa08[4] = {
#include "0064aa08.h"
};
#define g_0064aa18 (&g_0064aa08)[1]
#define g_0064aa28 (&g_0064aa08)[2]
#define g_0064aa38 (&g_0064aa08)[3]
#define g_0064aa08 g_0064aa08[0]
#else
Setting_004eb1b0 g_0064aa08 = {
#include "0064aa08.h"
};
Setting_004eb1b0 g_0064aa18 = {
#include "0064aa18.h"
};
Setting_004eb1b0 g_0064aa28 = {
#include "0064aa28.h"
};
Setting_004eb1b0 g_0064aa38 = {
#include "0064aa38.h"
};
#endif
#if VERSION > 8
static
#endif
int g_0064aa48 =
#include "0064aa48.h"
;
#if VERSION > 8
extern int gC_00697b6c;
extern HWND gF_00697b70;
#else
int gC_00697b6c;
HWND gF_00697b70;
#endif
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
HWND gF_00697b70;
int gC_00697b6c;
#endif


#if VERSION > 8
// 1.5.2.28 has the file in another order, with small functions of the file's own; most are in line where they are used and stand in the program all the same.

// The start of the line after the one at a position.
// FUNCTION 0x004f5040
static int FUN_004f5040(DebugText_004f4de0 *info, int pos)
{
    int width = 0;
    char *p = info->m_04 + pos;
    while (*p != 0 && *p != '\r' && *p != '\n' && width < 0x200 && pos != info->m_0c) {
        width += 2;
        p++;
        pos++;
        if (pos == info->m_0c)
            break;
        if (pos >= info->m_10) {
            pos = 0;
            p = info->m_04;
        }
    }
    if (*p == '\r' && pos != info->m_0c) {
        pos++;
        if (p[1] == '\n' && pos != info->m_0c)
            pos++;
    } else if (*p == '\n' && pos != info->m_0c) {
        pos++;
        if (p[1] == '\r' && pos != info->m_0c)
            pos++;
    }
    return pos;
}

// Copies the line at a position into a string.
// FUNCTION v1522 0x00660490
static void CopyLine(DebugText_004f4de0 *info, int pos, char *out)
{
    int width = 0;
    char *p = info->m_04 + pos;
    while (*p != 0 && *p != '\r' && *p != '\n' && width < 0x200 && pos != info->m_0c) {
        *out++ = *p++;
        width += 2;
        pos++;
        if (pos == info->m_0c)
            break;
        if (pos >= info->m_10) {
            pos = 0;
            p = info->m_04;
        }
    }
    *out = 0;
}

// How many lines there are from a position to the end.
// FUNCTION v1522 0x006604f0
static int LinesFrom_v1522(DebugText_004f4de0 *info, int pos)
{
    int n = 0;
    while (pos != info->m_0c) {
        pos = FUN_004f5040(info, pos);
        n++;
    }
    return n;
}

// The character before a position, 0 at the first one.
// FUNCTION v1522 0x00660510
static char CharBefore_v1522(DebugText_004f4de0 *info, int pos)
{
    if (pos == info->m_08)
        return 0;
    if (--pos < 0)
        pos = info->m_10 - 1;
    return info->m_04[pos];
}

// FUNCTION v1522 0x00660530
static int LineCount(HWND wnd)
{
    DebugText_004f4de0 *info = FUN_00523300(wnd, 0x65);
    return info != 0 ? info->m_1c : 0;
}

// The height of one line.
// FUNCTION 0x004f4de0
int FUN_004f4de0(HWND wnd)
{
    TEXTMETRIC tm;
    tm.tmHeight = 1;
    DebugText_004f4de0 *info = FUN_00523300(wnd, 0x65);
    if (info != 0) {
        HDC dc = GetDC(wnd);
        HGDIOBJ old = SelectObject(dc, info->m_20);
        if (old != 0) {
            GetTextMetrics(dc, &tm);
            SelectObject(dc, old);
        }
        ReleaseDC(wnd, dc);
    }
    return tm.tmHeight;
}

// How many lines fit in the window.
// FUNCTION v1522 0x006605c0
static int VisibleLines(HWND wnd)
{
    int height = FUN_004f4de0(wnd);
    RECT rc;
    FUN_00522e20(wnd, &rc);
    return (rc.bottom - rc.top) / height;
}

// Makes a line the first one shown and returns how far that is from the last one.
// FUNCTION v1522 0x006605f0
static int SetTop_v1522(DebugText_004f4de0 *info, int want)
{
    int pos = info->m_08;
    int old = info->m_18;
    int n = 0;
    while (n != want && pos != info->m_0c) {
        pos = FUN_004f5040(info, pos);
        n++;
    }
    info->m_14 = pos;
    info->m_18 = n;
    return n - old;
}

// The sizes the scroll bars need.
// FUNCTION 0x004f4e50
void FUN_004f4e50(HWND wnd, int *width, int *lines, int *dx, int *dy)
{
    if (FUN_00523300(wnd, 0x65) != 0) {
        *width = 0x200;
        *lines = LineCount(wnd) + 1;
        *dx = 1;
        *dy = FUN_004f4de0(wnd);
    }
}

// Scrolls so that a line is the first one shown.
// FUNCTION v1522 0x00660680
static int SetTopLine(HWND wnd, int line)
{
    DebugText_004f4de0 *info = FUN_00523300(wnd, 0x65);
    if (info != 0) {
        SetScrollPos(wnd, SB_VERT, line, TRUE);
        return SetTop_v1522(info, GetScrollPos(wnd, SB_VERT));
    }
    return 0;
}

// FUNCTION v1522 0x006606f0
static int TopPosition(HWND wnd)
{
    DebugText_004f4de0 *info = FUN_00523300(wnd, 0x65);
    return info != 0 ? info->m_14 : 0;
}

// Shows the last lines after new ones were added.
// FUNCTION v1522 0x00660710
static void ScrollToEnd(HWND wnd, int added)
{
    if (FUN_00523300(wnd, 0x65) != 0) {
        int visible = VisibleLines(wnd);
        int lines = LineCount(wnd);
        SetTopLine(wnd, lines - visible);
        int height = FUN_004f4de0(wnd);
        RECT rc;
        if (lines > visible) {
            FUN_00522e20(wnd, &rc);
            if (added != 0) {
                rc.bottom = height * visible;
                ScrollWindowEx(wnd, 0, -(height * added), &rc, &rc, 0, 0, SW_INVALIDATE);
            } else {
                rc.top = (visible - 1) * height;
                InvalidateRect(wnd, &rc, TRUE);
            }
        } else
            InvalidateRect(wnd, 0, TRUE);
    }
}

// Empties the window.
// FUNCTION 0x004f4f00
void FUN_004f4f00(HWND wnd)
{
    DebugText_004f4de0 *info = FUN_00523300(wnd, 0x65);
    if (info != 0) {
        info->m_08 = 0;
        info->m_0c = 0;
        info->m_1c = 0;
        info->m_14 = 0;
        info->m_18 = 0;
        SetScrollPos(wnd, SB_VERT, 0, TRUE);
        FUN_00522ec0(wnd);
        InvalidateRect(wnd, 0, TRUE);
    }
}

// Draws the lines that fit.
// FUNCTION v1522 0x00660840
static void Paint_v1522(HWND wnd, HDC dc, PAINTSTRUCT *ps)
{
    char line[0x200];
    int y = 0;
    DebugText_004f4de0 *info = FUN_00523300(wnd, 0x65);
    if (info != 0) {
        FillRect(dc, &ps->rcPaint, (HBRUSH)GetStockObject(WHITE_BRUSH));
        HGDIOBJ old = SelectObject(dc, info->m_20);
        if (old != 0) {
            SetBkMode(dc, TRANSPARENT);
            SetTextColor(dc, 0);
            TEXTMETRIC tm;
            GetTextMetrics(dc, &tm);
            int pos = TopPosition(wnd);
            RECT rc;
            FUN_00522e20(wnd, &rc);
            while (rc.top + y <= rc.bottom) {
                CopyLine(info, pos, line);
                TextOut(dc, rc.left, rc.top + y, line, strlen(line));
                pos = FUN_004f5040(info, pos);
                y += tm.tmHeight;
            }
            SelectObject(dc, old);
        }
    }
}

// Adds text and returns how many lines it added.
// FUNCTION 0x004f4f50
int FUN_004f4f50(HWND wnd, const char *text)
{
    int added = 0;
    DebugText_004f4de0 *info = FUN_00523300(wnd, 0x65);
    if (info != 0 && text != 0) {
#if VERSION > 8
        char *out = info->m_04 + info->m_0c;
        int start = info->m_0c;
        while (*text != 0) {
            *out++ = *(const volatile char *)text++;    // FITTED: the program reads the character a second time
#else
        int start = info->m_0c;
        char *out = info->m_04 + start;
        while (*text != 0) {
            *out++ = *text++;
#endif
            if (++info->m_0c >= info->m_10) {
                info->m_0c = 0;
                out = info->m_04;
            }
            if (info->m_0c == info->m_08) {
                if (++info->m_08 >= info->m_10)
                    info->m_08 = 0;
            }
        }
        added = LinesFrom_v1522(info, start);
        if (CharBefore_v1522(info, start) != '\n' && CharBefore_v1522(info, start) != '\r')
            added--;
        info->m_1c = LinesFrom_v1522(info, info->m_08);
    }
    return added;
}

// Prints text in the debug window.
// FUNCTION 0x004f50d0
void FUN_004f50d0(const char *text)
{
    if (gF_00697b70 != 0) {
        int added = FUN_004f4f50(gF_00697b70, text);
        FUN_00522ec0(gF_00697b70);
        ScrollToEnd(gF_00697b70, added);
        UpdateWindow(gF_00697b70);
    }
}

// The debug window's menu bar, called and not in line (FITTED: __declspec(noinline)).
// FUNCTION v1522 0x00660ac0
static HMENU MakeMenu_v1522()
{
    HMENU bar = CreateMenu();
    if (bar != 0) {
        HMENU menu = CreateMenu();
        if (menu != 0) {
            AppendMenu(menu, 0, 0x2794, "Clear");
            AppendMenu(menu, 0, 0x2795, "Close");
            AppendMenu(bar, MF_POPUP, (UINT)menu, "File");
        }
    }
    return bar;
}

// FUNCTION v1522 0x00660b10
static void Command_v1522(HWND wnd, int id)
{
    switch (id) {
    case 0x2795:
        PostMessage(wnd, WM_CLOSE, 0, 0);
        break;
    case 0x2794:
        FUN_004f4f00(wnd);
        break;
    }
}

// Remembers where the window is.
// FUNCTION 0x004f5c60
static void FUN_004f5c60(HWND wnd)
{
    if (!IsIconic(wnd) && !IsZoomed(wnd)) {
        RECT rc;
        GetWindowRect(wnd, &rc);
        rc.top = rc.top < 0 ? 0 : rc.top;
        rc.left = rc.left < 0 ? 0 : rc.left;
        FUN_004eb0e0("Software\\Cyberlore\\CGDebug", &g_0064aa08, rc.left);
        FUN_004eb0e0("Software\\Cyberlore\\CGDebug", &g_0064aa18, rc.top);
        rc.right -= rc.left;
        if (rc.right < 100)
            rc.right = 100;
        rc.bottom -= rc.top;
        if (rc.bottom < 50)
            rc.bottom = 50;
        FUN_004eb0e0("Software\\Cyberlore\\CGDebug", &g_0064aa28, rc.right);
        FUN_004eb0e0("Software\\Cyberlore\\CGDebug", &g_0064aa38, rc.bottom);
    }
}

// FUNCTION 0x004f5520
LRESULT CALLBACK FUN_004f5520(HWND wnd, UINT msg, WPARAM wp, LPARAM lp)
{
    int low, high;
    int pos;
    switch (msg) {
    case WM_ACTIVATE:
        gBZY_00656d04 = LOWORD(wp) != WA_INACTIVE;
        break;
    case WM_SIZE:
        FUN_00522ec0(wnd);
        FUN_004f5c60(wnd);
        break;
    case WM_CREATE: {
        DebugText_004f4de0 *info = (DebugText_004f4de0 *)GlobalAlloc(GPTR, sizeof(DebugText_004f4de0));
        if (info != 0) {
            info->m_04 = (char *)GlobalAlloc(GPTR, g_0064aa48);
            if (info->m_04 != 0) {
                info->m_00 = 0x65;
                info->m_08 = 0;
                info->m_0c = 0;
                info->m_10 = g_0064aa48;
                info->m_20 = GetStockObject(ANSI_VAR_FONT);
                SetWindowLong(wnd, GWL_USERDATA, (LONG)info);
            }
        }
        break;
    }
    case WM_DESTROY: {
        FUN_004f5c60(wnd);
        DebugText_004f4de0 *info = (DebugText_004f4de0 *)GetWindowLong(wnd, GWL_USERDATA);
        if (info != 0) {
            SetWindowLong(wnd, GWL_USERDATA, 0);
            if (info->m_04 != 0)
                GlobalFree(info->m_04);
            GlobalFree(info);
        }
        gF_00697b70 = 0;
        break;
    }
    case WM_MOVE:
        FUN_004f5c60(wnd);
        break;
    case WM_PAINT: {
        PAINTSTRUCT ps;
        HDC dc = BeginPaint(wnd, &ps);
        Paint_v1522(wnd, dc, &ps);
        EndPaint(wnd, &ps);
        break;
    }
    case WM_SETCURSOR:
        if (LOWORD(lp) != HTCLIENT)
            return 1;
        SetCursor(LoadCursor(0, IDC_ARROW));
        return 0;
    case WM_COMMAND:
        Command_v1522(wnd, LOWORD(wp));
        break;
    case WM_VSCROLL: {
        RECT rc;
        GetScrollRange(wnd, SB_VERT, &low, &high);
        pos = GetScrollPos(wnd, SB_VERT);
        GetClientRect(wnd, &rc);
        int move;
        switch (LOWORD(wp)) {
        case SB_LINEDOWN:
            move = 1;
            break;
        case SB_LINEUP:
            move = -1;
            break;
        case SB_PAGEDOWN:
            move = VisibleLines(wnd);
            break;
        case SB_PAGEUP:
            move = -VisibleLines(wnd);
            break;
        case SB_THUMBPOSITION:
        case SB_THUMBTRACK:
            move = HIWORD(wp) - pos;
            break;
        default:
            move = 0;
            break;
        }
        int target = pos + move < low ? low : pos + move > high ? high : pos + move;
        move = target - pos;
        if (move != 0) {
            ScrollWindowEx(wnd, 0, -(move * FUN_004f4de0(wnd)), 0, 0, 0, 0, SW_INVALIDATE);
            SetTopLine(wnd, move + pos);
        }
        break;
    }
    case WM_HSCROLL: {
        RECT rc;
        GetScrollRange(wnd, SB_HORZ, &low, &high);
        pos = GetScrollPos(wnd, SB_HORZ);
        GetClientRect(wnd, &rc);
        int move;
        switch (LOWORD(wp)) {
        case SB_LINERIGHT:
            move = 1;
            break;
        case SB_LINELEFT:
            move = -1;
            break;
        case SB_PAGERIGHT:
            move = 1;
            break;
        case SB_PAGELEFT:
            move = -1;
            break;
        case SB_THUMBPOSITION:
        case SB_THUMBTRACK:
            move = HIWORD(wp) - pos;
            break;
        default:
            move = 0;
            break;
        }
        int target = pos + move < low ? low : pos + move > high ? high : pos + move;
        move = target - pos;
        if (move != 0) {
            ScrollWindowEx(wnd, -(move * FUN_004f4de0(wnd)), 0, 0, 0, 0, 0, SW_INVALIDATE);
            SetScrollPos(wnd, SB_HORZ, move + pos, TRUE);
        }
        break;
    }
    }
    return DefWindowProc(wnd, msg, wp, lp);
}

// Opens the debug window with a buffer of the given size.
// FUNCTION 0x004f52e0
int FUN_004f52e0(int size)
{
    unsigned int x, y;
    int w, h;
    if (gC_00697b6c == 0) {
        WNDCLASS wc;
        wc.style = 0xb;
        wc.lpfnWndProc = FUN_004f5520;
        wc.cbClsExtra = 0;
        wc.cbWndExtra = 0;
        wc.hInstance = g_00696ec8;
        HINSTANCE instance = g_00696ec8;
        wc.hIcon = LoadIcon(instance, IDI_APPLICATION);
        wc.hCursor = LoadCursor(0, IDC_ARROW);
        wc.hbrBackground = (HBRUSH)GetStockObject(WHITE_BRUSH);
        wc.lpszMenuName = 0;
        wc.lpszClassName = "CGLib Debug Window";
        RegisterClass(&wc);
        gC_00697b6c = 1;
    }
    if (gF_00697b70 == 0) {
        g_0064aa48 = size;
        if (size == 0)
            g_0064aa48 = 0x8000;
        FUN_004eb1b0("Software\\Cyberlore\\CGDebug", &g_0064aa08, &x);
        FUN_004eb1b0("Software\\Cyberlore\\CGDebug", &g_0064aa18, &y);
        FUN_004eb1b0("Software\\Cyberlore\\CGDebug", &g_0064aa28, &w);
        FUN_004eb1b0("Software\\Cyberlore\\CGDebug", &g_0064aa38, &h);
        if (x >= GetSystemMetrics(SM_CXSCREEN) - 10U)
            x = 10;
        if (y >= GetSystemMetrics(SM_CYSCREEN) - 10U)
            y = 10;
        if (x + w > (unsigned int)GetSystemMetrics(SM_CXSCREEN))
            w = GetSystemMetrics(SM_CXSCREEN) - 10 - x;
        if (y + h > (unsigned int)GetSystemMetrics(SM_CYSCREEN))
            h = GetSystemMetrics(SM_CYSCREEN) - 10 - y;
        HMENU bar = MakeMenu_v1522();
        gF_00697b70 = CreateWindowEx(0, "CGLib Debug Window", "CGLib Debug Window", 0xff0000, x, y, w, h, 0, bar,
                                    g_00696ec8, 0);
        if (gF_00697b70 == 0)
            return 0;
        FUN_00522ec0(gF_00697b70);
        ShowWindow(gF_00697b70, SW_SHOWNORMAL);
        UpdateWindow(gF_00697b70);
    }
    return 1;
}

// FUNCTION 0x004f5d40
void FUN_004f5d40()
{
    if (gF_00697b70 != 0)
        DestroyWindow(gF_00697b70);
}
#if PROGRAM_OF_9 == 1

// (a small function of this program that nothing calls: its name is ours)
// FUNCTION v901 0x00445b40
unsigned long FreeMemory_v901_00445b40()
{
    MEMORYSTATUS status;
    status.dwLength = sizeof(status);
    GlobalMemoryStatus(&status);
    return status.dwAvailVirtual;
}
#endif
#else
// The height of one line.
// FUNCTION 0x004f4de0
int FUN_004f4de0(HWND wnd)
{
    TEXTMETRIC tm;
    tm.tmHeight = 1;
    DebugText_004f4de0 *info = FUN_00523300(wnd, 0x65);
    if (info != 0) {
        HDC dc = GetDC(wnd);
        HGDIOBJ old = SelectObject(dc, info->m_20);
        if (old != 0) {
            GetTextMetrics(dc, &tm);
            SelectObject(dc, old);
        }
        ReleaseDC(wnd, dc);
    }
    return tm.tmHeight;
}

inline int LineCount(HWND wnd)
{
    DebugText_004f4de0 *info = FUN_00523300(wnd, 0x65);
    return info != 0 ? info->m_1c : 0;
}

inline int TopPosition(HWND wnd)
{
    DebugText_004f4de0 *info = FUN_00523300(wnd, 0x65);
    return info != 0 ? info->m_14 : 0;
}

// How many lines fit in the window.
inline int VisibleLines(HWND wnd)
{
    int height = FUN_004f4de0(wnd);
    RECT rc;
    FUN_00522e20(wnd, &rc);
    return (rc.bottom - rc.top) / height;
}

// Scrolls so that a line is the first one shown.
#if VERSION > 8
// FUNCTION v1522 0x00660680
static
#else
inline
#endif
void SetTopLine(HWND wnd, int line)
{
    DebugText_004f4de0 *info = FUN_00523300(wnd, 0x65);
    if (info != 0) {
        SetScrollPos(wnd, SB_VERT, line, TRUE);
        int want = GetScrollPos(wnd, SB_VERT);
        int pos = info->m_08;
        int n = 0;
        while (n != want && pos != info->m_0c) {
            pos = FUN_004f5040(info, pos);
            n++;
        }
        info->m_18 = n;
        info->m_14 = pos;
    }
}

// The sizes the scroll bars need.
// FUNCTION 0x004f4e50
void FUN_004f4e50(HWND wnd, int *width, int *lines, int *dx, int *dy)
{
    if (FUN_00523300(wnd, 0x65) != 0) {
        *width = 0x200;
        *lines = LineCount(wnd) + 1;
        *dx = 1;
        *dy = FUN_004f4de0(wnd);
    }
}

// Empties the window.
// FUNCTION 0x004f4f00
void FUN_004f4f00(HWND wnd)
{
    DebugText_004f4de0 *info = FUN_00523300(wnd, 0x65);
    if (info != 0) {
        info->m_08 = 0;
        info->m_0c = 0;
        info->m_1c = 0;
        info->m_14 = 0;
        info->m_18 = 0;
        SetScrollPos(wnd, SB_VERT, 0, TRUE);
        FUN_00522ec0(wnd);
        InvalidateRect(wnd, 0, TRUE);
    }
}

// Adds text and returns how many lines it added.
// FUNCTION 0x004f4f50
int FUN_004f4f50(HWND wnd, const char *text)
{
    int added = 0;
    DebugText_004f4de0 *info = FUN_00523300(wnd, 0x65);
    if (info != 0 && text != 0) {
        int start = info->m_0c;
        char *out = info->m_04 + start;
        int at = 0;
        while (text[at] != 0) {
            *out++ = text[at++];
            if (++info->m_0c >= info->m_10) {
                info->m_0c = 0;
                out = info->m_04;
            }
            if (info->m_0c == info->m_08) {
                if (++info->m_08 >= info->m_10)
                    info->m_08 = 0;
            }
        }
        int n = 0;
        int pos = start;
        while (pos != info->m_0c) {
            pos = FUN_004f5040(info, pos);
            n++;
        }
        added = n;
        if ((start == info->m_08 || info->m_04[start - 1 < 0 ? info->m_10 - 1 : start - 1] != '\n') &&
            (start == info->m_08 || info->m_04[start - 1 < 0 ? info->m_10 - 1 : start - 1] != '\r'))
            added = n - 1;
        n = 0;
        pos = info->m_08;
        while (pos != info->m_0c) {
            pos = FUN_004f5040(info, pos);
            n++;
        }
        info->m_1c = n;
    }
    return added;
}

// The start of the line after the one at a position.
// FUNCTION 0x004f5040
int FUN_004f5040(DebugText_004f4de0 *info, int pos)
{
    int width = 0;
    char *p = info->m_04 + pos;
    while (*p != 0 && *p != '\r' && *p != '\n' && width < 0x200 && pos != info->m_0c) {
        width += 2;
        p++;
        pos++;
        if (pos == info->m_0c)
            break;
        if (pos >= info->m_10) {
            pos = 0;
            p = info->m_04;
        }
    }
    if (*p == '\r' && pos != info->m_0c) {
        pos++;
        if (p[1] == '\n' && pos != info->m_0c)
            pos++;
    } else if (*p == '\n' && pos != info->m_0c) {
        pos++;
        if (p[1] == '\r' && pos != info->m_0c)
            pos++;
    }
    return pos;
}

// Shows the last lines after new ones were added.
#if VERSION > 8
// FUNCTION v1522 0x00660710
static
#else
inline
#endif
void ScrollToEnd(HWND wnd, int added)
{
    if (FUN_00523300(wnd, 0x65) != 0) {
        int visible = VisibleLines(wnd);
        int lines = LineCount(wnd);
#if VERSION >= V1_0_0_26
        SetTopLine(wnd, lines - visible);
#else
        SetTopLine(wnd, lines - visible + 1);
#endif
        int height = FUN_004f4de0(wnd);
        RECT rc;
        if (lines > visible) {
            FUN_00522e20(wnd, &rc);
            if (added != 0) {
                rc.bottom = height * visible;
#if VERSION >= V1_0_0_26
                ScrollWindowEx(wnd, 0, -(height * added), &rc, &rc, 0, 0, SW_INVALIDATE);
#else
                ScrollWindow(wnd, 0, -(height * added), &rc, &rc);
#endif
            } else {
                rc.top = (visible - 1) * height;
                InvalidateRect(wnd, &rc, TRUE);
            }
        } else
            InvalidateRect(wnd, 0, TRUE);
    }
}

// Prints text in the debug window.
// FUNCTION 0x004f50d0
void FUN_004f50d0(const char *text)
{
    if (gF_00697b70 != 0) {
        int added = FUN_004f4f50(gF_00697b70, text);
        FUN_00522ec0(gF_00697b70);
        ScrollToEnd(gF_00697b70, added);
        UpdateWindow(gF_00697b70);
    }
}

#if VERSION >= V1_0_0_26
// The debug window's one menu.
inline void FillMenu(HMENU bar, HMENU menu)
{
    if (menu != 0) {
        AppendMenu(menu, 0, 0x2794, "Clear");
        AppendMenu(menu, 0, 0x2795, "Close");
        AddFileMenu(bar, menu);
    }
}
#endif

#if VERSION > 8
// The debug window's menu bar, called and not in line (FITTED: __declspec(noinline)).
// FUNCTION v1522 0x00660ac0
static HMENU MakeMenu_v1522()
{
    HMENU bar = CreateMenu();
    if (bar != 0) {
        HMENU menu = CreateMenu();
        FillMenu(bar, menu);
    }
    return bar;
}
#endif

// Opens the debug window with a buffer of the given size.
// FUNCTION 0x004f52e0
int FUN_004f52e0(int size)
{
    unsigned int x, y;
    int w, h;
    if (gC_00697b6c == 0) {
        WNDCLASS wc;
        wc.style = 0xb;
        wc.lpfnWndProc = FUN_004f5520;
        wc.cbClsExtra = 0;
        wc.cbWndExtra = 0;
        wc.hInstance = g_00696ec8;
#if VERSION > 7
        HINSTANCE instance = g_00696ec8;
        wc.hIcon = LoadIcon(instance, IDI_APPLICATION);
#else
        wc.hIcon = LoadIcon(g_00696ec8, IDI_APPLICATION);
#endif
        wc.hCursor = LoadCursor(0, IDC_ARROW);
        wc.hbrBackground = (HBRUSH)GetStockObject(WHITE_BRUSH);
        wc.lpszMenuName = 0;
        wc.lpszClassName = "CGLib Debug Window";
        RegisterClass(&wc);
        gC_00697b6c = 1;
    }
    if (gF_00697b70 == 0) {
        g_0064aa48 = size;
        if (size == 0)
            g_0064aa48 = 0x8000;
        FUN_004eb1b0("Software\\Cyberlore\\CGDebug", &g_0064aa08, &x);
        FUN_004eb1b0("Software\\Cyberlore\\CGDebug", &g_0064aa18, &y);
        FUN_004eb1b0("Software\\Cyberlore\\CGDebug", &g_0064aa28, &w);
        FUN_004eb1b0("Software\\Cyberlore\\CGDebug", &g_0064aa38, &h);
        if (x >= GetSystemMetrics(SM_CXSCREEN) - 10U)
            x = 10;
        if (y >= GetSystemMetrics(SM_CYSCREEN) - 10U)
            y = 10;
        if (x + w > (unsigned int)GetSystemMetrics(SM_CXSCREEN))
            w = GetSystemMetrics(SM_CXSCREEN) - 10 - x;
        if (y + h > (unsigned int)GetSystemMetrics(SM_CYSCREEN))
            h = GetSystemMetrics(SM_CYSCREEN) - 10 - y;
#if VERSION > 8
        HMENU bar = MakeMenu_v1522();
#else
        HMENU bar = CreateMenu();
        if (bar != 0) {
            HMENU menu = CreateMenu();
#if VERSION >= V1_0_0_26
            FillMenu(bar, menu);
#else
            if (menu != 0) {
                AppendMenu(menu, 0, 0x2794, "Clear");
                AppendMenu(menu, 0, 0x2795, "Close");
                AppendMenu(bar, MF_POPUP, (UINT)menu, "File");
            }
#endif
        }
#endif
        gF_00697b70 = CreateWindowEx(0, "CGLib Debug Window", "CGLib Debug Window", 0xff0000, x, y, w, h, 0, bar,
                                    g_00696ec8, 0);
        if (gF_00697b70 == 0)
            return 0;
        FUN_00522ec0(gF_00697b70);
        ShowWindow(gF_00697b70, SW_SHOWNORMAL);
        UpdateWindow(gF_00697b70);
    }
    return 1;
}

// Copies the line at a position into a string.
inline void CopyLine(DebugText_004f4de0 *info, int pos, char *out)
{
    int width = 0;
    char *p = info->m_04 + pos;
    while (*p != 0 && *p != '\r' && *p != '\n' && width < 0x200 && pos != info->m_0c) {
        *out++ = *p++;
        width += 2;
        pos++;
        if (pos == info->m_0c)
            break;
        if (pos >= info->m_10) {
            pos = 0;
            p = info->m_04;
        }
    }
    *out = 0;
}

// FUNCTION 0x004f5520
LRESULT CALLBACK FUN_004f5520(HWND wnd, UINT msg, WPARAM wp, LPARAM lp)
{
    int low, high;
    int pos;
    switch (msg) {
    case WM_ACTIVATE:
        if (LOWORD(wp) == WA_INACTIVE) {
            gBZY_00656d04 = 0;
            ShowCursor(FALSE);
        } else {
            gBZY_00656d04 = 1;
            ShowCursor(TRUE);
        }
        break;
    case WM_SIZE:
        FUN_00522ec0(wnd);
        FUN_004f5c60(wnd);
        break;
    case WM_CREATE: {
        DebugText_004f4de0 *info = (DebugText_004f4de0 *)GlobalAlloc(GPTR, sizeof(DebugText_004f4de0));
        if (info != 0) {
            info->m_04 = (char *)GlobalAlloc(GPTR, g_0064aa48);
            if (info->m_04 != 0) {
                info->m_00 = 0x65;
                info->m_08 = 0;
                info->m_0c = 0;
                info->m_10 = g_0064aa48;
                info->m_20 = GetStockObject(ANSI_VAR_FONT);
                SetWindowLong(wnd, GWL_USERDATA, (LONG)info);
            }
        }
        break;
    }
#if VERSION >= V1_0_0_26
    case WM_DESTROY: {
        FUN_004f5c60(wnd);
        DebugText_004f4de0 *info = (DebugText_004f4de0 *)GetWindowLong(wnd, GWL_USERDATA);
        if (info != 0) {
            SetWindowLong(wnd, GWL_USERDATA, 0);
            if (info->m_04 != 0)
                GlobalFree(info->m_04);
            GlobalFree(info);
        }
        gF_00697b70 = 0;
        break;
    }
#else
    case WM_CLOSE: {
        DebugText_004f4de0 *info = (DebugText_004f4de0 *)GetWindowLong(wnd, GWL_USERDATA);
        if (info != 0) {
            SetWindowLong(wnd, GWL_USERDATA, 0);
            if (info->m_04 != 0)
                GlobalFree(info->m_04);
            GlobalFree(info);
        }
        break;
    }
    case WM_DESTROY:
        FUN_004f5c60(wnd);
        gF_00697b70 = 0;
        break;
#endif
    case WM_MOVE:
        FUN_004f5c60(wnd);
        break;
    case WM_PAINT: {
        char line[0x200];
        PAINTSTRUCT ps;
        HDC dc = BeginPaint(wnd, &ps);
        int y = 0;
        DebugText_004f4de0 *info = FUN_00523300(wnd, 0x65);
        if (info != 0) {
            FillRect(dc, &ps.rcPaint, (HBRUSH)GetStockObject(WHITE_BRUSH));
            HGDIOBJ old = SelectObject(dc, info->m_20);
            if (old != 0) {
                SetBkMode(dc, TRANSPARENT);
                SetTextColor(dc, 0);
                TEXTMETRIC tm;
                GetTextMetrics(dc, &tm);
                pos = TopPosition(wnd);
                RECT rc;
                FUN_00522e20(wnd, &rc);
                while (rc.top + y <= rc.bottom) {
                    CopyLine(info, pos, line);
                    TextOut(dc, rc.left, rc.top + y, line, strlen(line));
                    pos = FUN_004f5040(info, pos);
                    y += tm.tmHeight;
                }
                SelectObject(dc, old);
            }
        }
        EndPaint(wnd, &ps);
        break;
    }
    case WM_SETCURSOR:
        if (LOWORD(lp) != HTCLIENT)
            return 1;
        SetCursor(LoadCursor(0, IDC_ARROW));
        return 0;
#if VERSION >= V1_0_0_26
    case WM_COMMAND:
        switch (LOWORD(wp)) {
        case 0x2795:
            PostMessage(wnd, WM_CLOSE, 0, 0);
            break;
        case 0x2794:
            FUN_004f4f00(wnd);
            break;
        }
        break;
#endif
    case WM_VSCROLL: {
        RECT rc;
        GetScrollRange(wnd, SB_VERT, &low, &high);
        pos = GetScrollPos(wnd, SB_VERT);
        GetClientRect(wnd, &rc);
        int move;
        switch (LOWORD(wp)) {
        case SB_LINEDOWN:
            move = 1;
            break;
        case SB_LINEUP:
            move = -1;
            break;
        case SB_PAGEDOWN:
            move = VisibleLines(wnd);
            break;
        case SB_PAGEUP:
            move = -VisibleLines(wnd);
            break;
        case SB_THUMBPOSITION:
        case SB_THUMBTRACK:
            move = HIWORD(wp) - pos;
            break;
        default:
            move = 0;
            break;
        }
        int target = pos + move;
        if (target < low)
            target = low;
        else if (target > high)
            target = high;
        move = target - pos;
        if (move != 0) {
#if VERSION >= V1_0_0_26
            ScrollWindowEx(wnd, 0, -(move * FUN_004f4de0(wnd)), 0, 0, 0, 0, SW_INVALIDATE);
#else
            ScrollWindow(wnd, 0, -(move * FUN_004f4de0(wnd)), 0, 0);
#endif
            SetTopLine(wnd, move + pos);
        }
        break;
    }
    case WM_HSCROLL: {
        RECT rc;
        GetScrollRange(wnd, SB_HORZ, &low, &high);
        pos = GetScrollPos(wnd, SB_HORZ);
        GetClientRect(wnd, &rc);
        int move;
        switch (LOWORD(wp)) {
        case SB_LINERIGHT:
        case SB_PAGERIGHT:
            move = 1;
            break;
        case SB_LINELEFT:
        case SB_PAGELEFT:
            move = -1;
            break;
        case SB_THUMBPOSITION:
        case SB_THUMBTRACK:
            move = HIWORD(wp) - pos;
            break;
        default:
            move = 0;
            break;
        }
        int target = pos + move < low ? low : pos + move > high ? high : pos + move;
        move = target - pos;
        if (move != 0) {
#if VERSION >= V1_0_0_26
            ScrollWindowEx(wnd, -(move * FUN_004f4de0(wnd)), 0, 0, 0, 0, 0, SW_INVALIDATE);
#else
            ScrollWindow(wnd, -(move * FUN_004f4de0(wnd)), 0, 0, 0);
#endif
            SetScrollPos(wnd, SB_HORZ, move + pos, TRUE);
        }
        break;
    }
#if VERSION < V1_0_0_26
    case WM_COMMAND:
        switch (LOWORD(wp)) {
        case 0x2795:
            PostMessage(wnd, WM_CLOSE, 0, 0);
            break;
        case 0x2794:
            FUN_004f4f00(wnd);
            break;
        }
        break;
#endif
    }
    return DefWindowProc(wnd, msg, wp, lp);
}

// Remembers where the window is.
// FUNCTION 0x004f5c60
#if VERSION > 8
static void FUN_004f5c60(HWND wnd)
#else
void FUN_004f5c60(HWND wnd)
#endif
{
    if (!IsIconic(wnd) && !IsZoomed(wnd)) {
        RECT rc;
        GetWindowRect(wnd, &rc);
        rc.top = rc.top < 0 ? 0 : rc.top;
        rc.left = rc.left < 0 ? 0 : rc.left;
        FUN_004eb0e0("Software\\Cyberlore\\CGDebug", &g_0064aa08, rc.left);
        FUN_004eb0e0("Software\\Cyberlore\\CGDebug", &g_0064aa18, rc.top);
        rc.right -= rc.left;
        if (rc.right < 100)
            rc.right = 100;
        rc.bottom -= rc.top;
        if (rc.bottom < 50)
            rc.bottom = 50;
        FUN_004eb0e0("Software\\Cyberlore\\CGDebug", &g_0064aa28, rc.right);
        FUN_004eb0e0("Software\\Cyberlore\\CGDebug", &g_0064aa38, rc.bottom);
    }
}

// FUNCTION 0x004f5d40
void FUN_004f5d40()
{
    if (gF_00697b70 != 0)
        DestroyWindow(gF_00697b70);
}
#endif

#include <iostream>
#include "common/angle.h"
