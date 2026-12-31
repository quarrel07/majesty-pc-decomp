// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj331 of the link (config/1.0.0.4/sources.tsv).
#include <iostream>
#include "common/angle.h"
#include <windows.h>

extern "C" void __cdecl FUN_004f4e50(HWND wnd, int *a, int *b, int *c, int *d);
extern "C" {
int gC_00698a04;
}
extern "C" HINSTANCE g_00696ec8;

// FUNCTION 0x00522d10
void FUN_00522d10(HDC dc, int *r, DWORD rop)
{
    POINT pt;
    pt.x = r[0];
    pt.y = r[1];
    int w = r[2] - pt.x;
    int h = r[3] - pt.y;
    PatBlt(dc, pt.x, pt.y, w, 1, rop);
    pt.y = r[3] - 1;
    PatBlt(dc, pt.x, pt.y, w, 1, rop);
    pt.y = r[1];
    PatBlt(dc, pt.x, pt.y, 1, h, rop);
    pt.x = r[2] - 1;
    PatBlt(dc, pt.x, pt.y, 1, h, rop);
}

// FUNCTION 0x00522d90
void FUN_00522d90(HDC dc, int *r)
{
    RECT rc;
    rc = *(RECT *)r;
    rc.bottom = rc.top + 1;
    FillRect(dc, &rc, (HBRUSH)0x11);
    rc.bottom = r[3];
    rc.right = rc.left + 1;
    FillRect(dc, &rc, (HBRUSH)0x11);
    rc.left = r[2] - 1;
    rc.right = rc.left + 1;
    FillRect(dc, &rc, (HBRUSH)0x15);
    rc.left = r[0];
    rc.top = r[3] - 1;
    FillRect(dc, &rc, (HBRUSH)0x15);
}

// FUNCTION 0x00522e20
void FUN_00522e20(HWND wnd, LPRECT rc)
{
    unsigned style = GetWindowLongA(wnd, GWL_STYLE);
    GetClientRect(wnd, rc);
    if (style & 0x100000)
        rc->bottom = rc->bottom + GetSystemMetrics(SM_CYHSCROLL);
    if (style & 0x200000)
        rc->right = rc->right + GetSystemMetrics(SM_CXVSCROLL);
}

#if VERSION > 8
// FUNCTION 0x00523020
void FUN_00523020(HWND parent, HWND bar, int total, int visible, int step)
{
    if (bar != 0) {
        int n = total / step;
        if (n * step < total)
            n = n + 1;
        visible = visible - n;
        if (visible < 0)
            visible = 0;
        SCROLLINFO si;
        si.fMask = 7;
        BOOL ok = GetScrollInfo(bar, SB_CTL, &si);
        if (ok != 0 && si.nPos > visible)
            InvalidateRect(parent, 0, TRUE);
        SetScrollRange(bar, SB_CTL, 0, visible, TRUE);
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00522e70
void FUN_00522e70(HWND wnd, int *a, int *b, int *c, int *d)
{
    *b = 0;
    *a = 0;
    if (wnd != 0) {
        int *p = (int *)GetWindowLongA(wnd, GWL_USERDATA);
        if (p != 0 && *p == 0x65)
            FUN_004f4e50(wnd, a, b, c, d);
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00522ec0
void FUN_00522ec0(HWND wnd)
{
    if (gC_00698a04 == 0) {
        gC_00698a04 = 1;
        RECT rc;
        FUN_00522e20(wnd, &rc);
        int cols, rows, cw, ch;
        FUN_00522e70(wnd, &cols, &rows, &cw, &ch);
        for (int n = 2; n != 0; n--) {
            int h = rc.bottom / ch;
            if (h * ch < rc.bottom)
                h++;
            int maxY = rows - h;
            int w = rc.right / cw;
            if (w * cw < rc.right)
                w++;
            int maxX = cols - w;
            if (maxX < 0)
                maxX = 0;
            if (maxY < 0)
                maxY = 0;
            if (GetScrollPos(wnd, SB_VERT) > maxY || GetScrollPos(wnd, SB_HORZ) > maxX)
                InvalidateRect(wnd, 0, TRUE);
            SetScrollRange(wnd, SB_VERT, 0, maxY, TRUE);
            SetScrollRange(wnd, SB_HORZ, 0, maxX, TRUE);
            GetClientRect(wnd, &rc);
        }
        gC_00698a04--;
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00523020
void FUN_00523020(HWND parent, HWND bar, int total, int visible, int step)
{
    if (bar != 0) {
        int n = total / step;
        if (n * step < total)
            n = n + 1;
        visible = visible - n;
        if (visible < 0)
            visible = 0;
        SCROLLINFO si;
        si.fMask = 7;
        BOOL ok = GetScrollInfo(bar, SB_CTL, &si);
        if (ok != 0 && si.nPos > visible)
            InvalidateRect(parent, 0, TRUE);
        SetScrollRange(bar, SB_CTL, 0, visible, TRUE);
    }
}
#endif

// FUNCTION 0x005230a0
void FUN_005230a0(HWND parent, unsigned style)
{
    CreateWindowExA(0, "Scrollbar", 0, style | 0x40000000, 0, 0, !(style & 1) ? 100 : GetSystemMetrics(SM_CXVSCROLL),
                    !(style & 1) ? GetSystemMetrics(SM_CYHSCROLL) : 100, parent, (HMENU)10, g_00696ec8, 0);
}

// FUNCTION 0x00523110
void FUN_00523110(HANDLE bmp, int x, int y, HDC dc, DWORD rop)
{
    HDC mem = CreateCompatibleDC(dc);
    BITMAP bm;
    GetObjectA(bmp, 0x18, &bm);
    SelectObject(mem, bmp);
    BitBlt(dc, x, y, bm.bmWidth, bm.bmHeight, mem, 0, 0, rop);
    DeleteDC(mem);
}

// FUNCTION 0x00523170
void FUN_00523170(HWND dlg, int id, int x, int y)
{
    HWND h = GetDlgItem(dlg, id);
    WINDOWPLACEMENT wp;
    GetWindowPlacement(h, &wp);
    if (wp.rcNormalPosition.left != x || wp.rcNormalPosition.top != y)
        SetWindowPos(h, 0, x, y, wp.rcNormalPosition.right - wp.rcNormalPosition.left,
                     wp.rcNormalPosition.bottom - wp.rcNormalPosition.top, 0x200);
}

// FUNCTION 0x005231e0
int FUN_005231e0(HWND dlg, int first, int last)
{
    for (; first <= last; first++) {
        HWND h = GetDlgItem(dlg, first);
        if (h != 0 && SendMessageA(h, BM_GETCHECK, 0, 0) != 0)
            return first;
    }
    return 0;
}

// FUNCTION 0x00523230
void FUN_00523230(HWND dlg, int selected, int first, int last)
{
    for (; first <= last; first++) {
        HWND h = GetDlgItem(dlg, first);
        if (h != 0)
            SendMessageA(h, BM_SETCHECK, selected == first, 0);
    }
}

// FUNCTION 0x00523280
BOOL FUN_00523280(HWND dlg, int id, unsigned *flags, unsigned mask)
{
    *flags = *flags & ~mask;
    BOOL checked = SendDlgItemMessageA(dlg, id, BM_GETCHECK, 0, 0) == 1;
    if (checked)
        *flags = *flags | mask;
    return checked;
}

// FUNCTION 0x005232c0
HWND FUN_005232c0(void)
{
    return GetTopWindow(0);
}

// FUNCTION 0x005232d0
HWND FUN_005232d0(HWND wnd)
{
    return SetActiveWindow(wnd);
}

// FUNCTION 0x005232e0
int *FUN_005232e0(HWND wnd)
{
    int *r = 0;
    if (wnd != 0) {
        int *p = (int *)GetWindowLongA(wnd, GWL_USERDATA);
        if (p != 0)
            r = p;
    }
    return r;
}

// FUNCTION 0x00523300
int *FUN_00523300(HWND wnd, int kind)
{
    int *r = 0;
    if (wnd != 0) {
        int *p = (int *)GetWindowLongA(wnd, GWL_USERDATA);
        if (p != 0 && *p == kind)
            r = p;
    }
    return r;
}

// FUNCTION 0x00523330
int FUN_00523330(void **out)
{
    int r = 0;
    HWND top = GetTopWindow(0);
    if (top != 0) {
        int *p = (int *)GetWindowLongA(top, GWL_USERDATA);
        if (p != 0) {
            r = *p;
            if (out != 0)
                *out = p;
        }
    }
    return r;
}

#if VERSION > 8
// FUNCTION 0x00522e70
void FUN_00522e70(HWND wnd, int *a, int *b, int *c, int *d)
{
    *b = 0;
    *a = 0;
    if (wnd != 0) {
        int *p = (int *)GetWindowLongA(wnd, GWL_USERDATA);
        if (p != 0 && *p == 0x65)
            FUN_004f4e50(wnd, a, b, c, d);
    }
}

// FUNCTION 0x00522ec0
void FUN_00522ec0(HWND wnd)
{
    if (gC_00698a04 == 0) {
        gC_00698a04 = 1;
        RECT rc;
        FUN_00522e20(wnd, &rc);
        int cols, rows, cw, ch;
        FUN_00522e70(wnd, &cols, &rows, &cw, &ch);
        for (int n = 2; n != 0; n--) {
            int h = rc.bottom / ch;
            if (h * ch < rc.bottom)
                h++;
            int maxY = rows - h;
            int w = rc.right / cw;
            if (w * cw < rc.right)
                w++;
            int maxX = cols - w;
            if (maxX < 0)
                maxX = 0;
            if (maxY < 0)
                maxY = 0;
            if (GetScrollPos(wnd, SB_VERT) > maxY || GetScrollPos(wnd, SB_HORZ) > maxX)
                InvalidateRect(wnd, 0, TRUE);
            SetScrollRange(wnd, SB_VERT, 0, maxY, TRUE);
            SetScrollRange(wnd, SB_HORZ, 0, maxX, TRUE);
            GetClientRect(wnd, &rc);
        }
        gC_00698a04--;
    }
}
#endif
