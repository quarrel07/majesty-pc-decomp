#if VERSION > 8
#include "common/through.h"
#endif
// CL_FLAGS: /O2 /GX /Ob2 /YX
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x004de0b0 ??0Class_004de0b0@@QAE@PAX@Z
// AT 0x004de080 ??0Rec_004de080@@QAE@XZ
// AT 0x005e87cd _sprintf
// AT 0x004d3720 ?FUN_004d3720@@YAXPAD@Z
// AT 0x004bb6a0 ?FUN_004bb6a0@@YAXPBDZZ
// AT 0x0050beb0 ?FUN_0050beb0@@YAIXZ
// AT 0x0050ba40 ?FUN_0050ba40@@YAIXZ
// AT 0x004de110 ?V04@Class_004dc8d0@@UAE_NHHHH@Z
// AT 0x004de260 ?V08@Class_004dc8d0@@UAE_NPAUHWND__@@HH@Z
// AT 0x004de1b0 ?V0c@Class_004dc8d0@@UAEXH@Z
// AT 0x004de2b0 ?V10@Class_004dc8d0@@UAEXXZ
// AT 0x004de2c0 ?V14@Class_004dc8d0@@UAE_NHHH@Z
// AT 0x004de2d0 ?V18@Class_004dc8d0@@UAE_NPADPBD@Z
// AT 0x004de2d0 ?V18@Class_004dc8d0@@UAE_NPAVCYString@@PBD@Z
// AT 0x004de2e0 ?V1c@Class_004dc8d0@@UAE_NHHHHPAUHWND__@@@Z
// AT 0x004de2f0 ?V20@Class_004dc8d0@@UAE_NHH@Z
// AT 0x004de300 ?V24@Class_004dc8d0@@UAE_NPAPAUHWND__@@HHHHEPBD@Z
// AT 0x004de310 ?V28@Class_004dc8d0@@UAEPAUHWND__@@XZ
// AT 0x004de320 ?V2c@Class_004dc8d0@@UAEXPAUHWND__@@@Z
// AT 0x004de330 ?V30@Class_004dc8d0@@UAEXPAUHWND__@@PAVSurf_004de260@@@Z
// AT 0x004de360 ?V38@Class_004dc8d0@@UAEXPAH0@Z
// AT 0x004de340 ?V34@Class_004dc8d0@@UAEXPAH0@Z
// AT 0x004de3b0 ?V3c@Class_004dc8d0@@UAEXHH@Z
// AT 0x004de3d0 ?V40@Class_004dc8d0@@UAEXHH@Z
// AT 0x004de380 ?V44@Class_004dc8d0@@UAEXHHHH@Z
// AT 0x004de3e0 ?V48@Class_004dc8d0@@UAEXXZ
// AT 0x004de3f0 ?V4c@Class_004dc8d0@@UAEXPAH0@Z
// AT 0x004de400 ?V50@Class_004dc8d0@@UAEXPAUHWND__@@E@Z
// AT 0x004de100 ?V54@Class_004dc8d0@@UAE_NPAPAVClass_004de0b0@@@Z
// AT v1512 0x004e5150 ?setWide@CYString@@QAE_NH@Z
// AT v1512 0x0064f5ed _setlocale
#include "common/version.h"
#if VERSION > 7
#include <comdef.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <string.h>
#include <stdio.h>
#include "rw/tvordvec.h"
#include "cglib/CYWinApp.h"
#if VERSION > 7
#include <locale.h>
#include "cglib/CYString.h"
#include "cglib/filehandles_v1512.h"
#include "common/platformfiles_v1512.h"
#endif

#if VERSION > 8
extern HINSTANCE g_00696ec8;
extern int gKX_006970e8;
extern char gV_00696ed0[256];
extern char gCX_00696fe8[256];
#else
HINSTANCE g_00696ec8;
int gKX_006970e8;
char gV_00696ed0[256];
char gCX_00696fe8[256];
#endif
extern unsigned g_006569dc;
#if VERSION > 8
extern int gAJ_0069714c;
#else
int gAJ_0069714c;
#endif
void FUN_004f5f50(const char *msg);
LRESULT __stdcall FUN_004dc050(HWND hwnd, UINT msg, WPARAM wparam, LPARAM lparam);
// Object obj236 of the link (config/1.0.0.4/sources.tsv).

// A list of at most ten pointers, counted from 1.
#if VERSION < V1_0_0_26 && !AUTOMENU
int gGZ_00696e9c;                        // (not used)
#endif
#if VERSION > 8
extern int g_00696ea0[10];
extern int gB_00697154;
#else
int g_00696ea0[10];
int gB_00697154;
#endif

// A memory move; the source comes first.
void __stdcall FUN_004d2eeb(void *src, void *dst, unsigned n);

class Surf_004de260;
#if VERSION >= V1_0_0_26 && !AUTOMENU && !SOUNDEDIT
class Class_004da910;
extern Class_004da910 *gG_00696e94;       // (src/cglib/CYOffport.cpp has it)
#endif
#if AUTOMENU || SOUNDEDIT
extern Surf_004de260 *g_00696e98;
#else
#if VERSION >= V1_0_0_26
extern Surf_004de260 *g_00696e98;
#else
Surf_004de260 *g_00696e98;
#endif
#endif

#if VERSION > 8
extern HPALETTE gG_0069713c;
#else
HPALETTE gG_0069713c;
#endif

#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
int gB_00697154;
int gAI_00697150;
bool g_v1522_007e9abc;       // LIKELY: the window's border can be dragged
int gAJ_0069714c;
int gW_00697148;
int gG_00697144;
int gM_00697140;
HPALETTE gG_0069713c;
HWND gN_00697138;
CRITICAL_SECTION gOYW_00696fd0;
COLORREF g_006970ec[19];
int g_00696ea0[10];
char gV_00696ed0[256];
char gCX_00696fe8[256];
HINSTANCE g_00696ec8;
int gKX_006970e8;
#if PROGRAM_OF_9 == 1
extern Class_004da910 *gG_00696e94;        // (src/cglib/CYOffport.cpp has the two there)
#endif
#if PROGRAM_OF_9 == 0         // (the editor has the two in src/cglib/CYOffport.cpp: 00620448, 0062044c)
Surf_004de260 *g_00696e98;
Class_004da910 *gG_00696e94;
#endif
#if BUILD_OF_9 <= 2
// FUNCTION v1522 0x0065ee00
int Width_v1522_0065ee00()
{
    return GetSystemMetrics(g_v1522_007e9abc ? SM_CXSIZEFRAME : SM_CXFIXEDFRAME);
}

// FUNCTION v1522 0x0065ee20
int Width_v1522_0065ee20()
{
    return GetSystemMetrics(g_v1522_007e9abc ? SM_CYSIZEFRAME : SM_CYFIXEDFRAME);
}
#endif
#endif

// FUNCTION 0x004db980
int FUN_004db980(int p)
{
    if (p != 0) {
        int n = gB_00697154;
        for (int i = n; i > 0; i--) {
            if (g_00696ea0[i - 1] == p)
                return 1;
        }
        if (n < 10) {
            g_00696ea0[n] = p;
            gB_00697154 = n + 1;
            return 1;
        }
    }
    return 0;
}

// FUNCTION 0x004db9d0
int FUN_004db9d0(int p)
{
    if (p != 0) {
        int n = gB_00697154;
        for (int i = n; i > 0; i--) {
            if (g_00696ea0[i - 1] == p) {
                int *next = &g_00696ea0[i];
                FUN_004d2eeb(next, next - 1, (n - i) * 4);
                gB_00697154--;
                return 1;
            }
        }
    }
    return 0;
}

#if VERSION > 8
extern int gM_00697140;
#else
int gM_00697140;
#endif
extern int gBY_00697190;
#if VERSION > 8
extern int gG_00697144;
extern int gW_00697148;
extern CRITICAL_SECTION gOYW_00696fd0;
#else
int gG_00697144;
int gW_00697148;
CRITICAL_SECTION gOYW_00696fd0;
#endif
extern int *gF_0069719c;
#if VERSION > 8
extern HWND gN_00697138;
#else
HWND gN_00697138;
#endif
extern int gRZ_00697180;
extern int gCX_00697174;
#if VERSION > 8
extern int gAI_00697150;
#else
int gAI_00697150;
#endif
extern int gTX_00697194;
extern unsigned gGZZ_0069718c;
int g_006493c0[19] = {
#include "006493c0.h"
};
#if VERSION > 8
char g_00649458[4] = {
#include "00649458.h"
};
#endif
COLORREF g_0064940c[19] = {
#include "0064940c.h"
};
#if VERSION > 8
extern COLORREF g_006970ec[19];
#else
COLORREF g_006970ec[19];
#endif


class Class_004de0b0 {
public:
    Class_004de0b0(void *owner);
    int m_00;
    int m_04;
#if VERSION > 7
    char m_pad[0x28];
#else
    char m_pad[0x20];
#endif
};

unsigned FUN_004ef1f0(int which) throw();
Class_004dc8d0 *FUN_004de410();




#if VERSION > 7
extern unsigned long g_v1512_006d8f58;         // the thread the program starts in

void FUN_v1512_00536d70(CYFileSystem *files);

#if VERSION > 8
#if PROGRAM_OF_9 != 1        // (further down there)
// FUNCTION v1512 0x005103b0
Class_004dba30::Class_004dba30()
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    char page[8];
    if (GetLocaleInfoA(LOCALE_SYSTEM_DEFAULT, LOCALE_IDEFAULTANSICODEPAGE, page + 1, 6)) {
        page[0] = '.';
        setlocale(LC_ALL, page);
    }
    setlocale(LC_NUMERIC, "C");
#if VERSION > 8
    g_v1512_006d8f58 = GetCurrentThreadId();
#if PROGRAM_OF_9 != 1
    m_10.m_18 = 1;
    m_10.m_0c = 1;
    m_10.m_28 = 1;
    m_10.m_2c = 1;
#endif
#else
    g_v1512_006d8f58 = GetCurrentThreadId();
#endif
    FUN_v1512_00536d70(new CYWinFileSystem);
}
#endif
#else
// FUNCTION v1512 0x005103b0
Class_004dba30::Class_004dba30()
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    char page[8];
    if (GetLocaleInfoA(LOCALE_SYSTEM_DEFAULT, LOCALE_IDEFAULTANSICODEPAGE, page + 1, 6)) {
        page[0] = '.';
        setlocale(LC_ALL, page);
    }
    setlocale(LC_NUMERIC, "C");
#if VERSION > 8
    g_v1512_006d8f58 = GetCurrentThreadId();
#if PROGRAM_OF_9 != 1
    m_10.m_18 = 1;
    m_10.m_0c = 1;
    m_10.m_28 = 1;
    m_10.m_2c = 1;
#endif
#else
    g_v1512_006d8f58 = GetCurrentThreadId();
#endif
    FUN_v1512_00536d70(new CYWinFileSystem);
}
#endif
#endif

#if VERSION > 7
void FUN_v1512_00501a30();
#endif
#if VERSION <= 8
// FUNCTION 0x004dba30
Class_004dba30::~Class_004dba30()
{
    if (gM_00697140)
        DeleteCriticalSection(&gOYW_00696fd0);
    gM_00697140 = 0;
    delete gF_0069719c;
    gF_0069719c = 0;
#if VERSION > 7
    FUN_v1512_00501a30();
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x004dbaa0
void Class_004dba30::V50(HWND hwnd, BYTE active)
{
    gGZZ_0069718c = active;
    if (gTX_00697194 == 0) {
        if (active != 0) {
#if VERSION > 8
            ;
#else
            SetFocus(hwnd);
#endif
            if (gCX_00697174 == 8 && gAI_00697150 == 0) {
                HDC hdc = GetDC(0);
                if (GetSystemPaletteUse(hdc) == 1) {
                    for (unsigned i = 0; i < 0x4c; i += 4)
                        *(COLORREF *)((char *)g_006970ec + i) = GetSysColor(*(int *)((char *)g_006493c0 + i));
                    SetSystemPaletteUse(hdc, 2);
                    SetSysColors(0x13, g_006493c0, g_0064940c);
                    gAI_00697150 = 1;
                }
                ReleaseDC(0, hdc);
            }
        } else {
            if (gCX_00697174 == 8 && gAI_00697150 == 1) {
                HDC hdc = GetDC(0);
                if (gAI_00697150 == 1) {
                    SetSystemPaletteUse(hdc, 1);
                    SetSysColors(0x13, g_006493c0, g_006970ec);
                    gAI_00697150 = 0;
                }
                ReleaseDC(0, hdc);
            }
        }
    } else if (active != 0) {
        SetFocus(hwnd);
    }
}
#endif

struct BitmapInfo_004dbbd0 {
    BITMAPINFOHEADER header;
    DWORD colors[256];
};

void FUN_004bb6a0(const char *fmt, ...);

#if VERSION <= 8
// FUNCTION 0x004dbbd0
void FUN_004dbbd0()
{
    BYTE pixel[4];
    BitmapInfo_004dbbd0 bi;
    HDC hdc = GetDC(0);
    HBITMAP hbm = CreateCompatibleBitmap(hdc, 1, 1);
    if (hbm != 0) {
        bi.header.biSize = 0x28;
        bi.header.biBitCount = 0;
        GetDIBits(hdc, hbm, 0, 0, 0, (BITMAPINFO *)&bi, 0);
        gCX_00697174 = bi.header.biBitCount;
        if (bi.header.biBitCount == 16 || bi.header.biBitCount == 24 || bi.header.biBitCount == 32) {
            bi.header.biSize = 0x28;
            bi.header.biWidth = 1;
            bi.header.biHeight = 1;
            bi.header.biPlanes = 1;
            bi.header.biCompression = BI_BITFIELDS;
            GetDIBits(hdc, hbm, 1, 1, pixel, (BITMAPINFO *)&bi, 0);
            if (bi.header.biBitCount == 16) {
                if (bi.colors[0] == 0x7c00 && bi.colors[1] == 0x3e0 && bi.colors[2] == 0x1f)
                    gRZ_00697180 = 2;
                else
                    gRZ_00697180 = 3;
            } else {
                gRZ_00697180 = (bi.header.biBitCount != 24) + 4;
            }
        } else {
            gRZ_00697180 = 1;
            gCX_00697174 = 8;
        }
        DeleteObject(hbm);
    }
#if VERSION >= V1_0_0_26
 else {
#if VERSION > 8
        FUN_004bb6a0("CYWinApp::SetupDIBPixelFormat: Unable to get the screen DIB\r\n");
#else
        FUN_004bb6a0("CYWinApp::SetupDIBPixelFormat: Unable to get the screen DIB\n");
#endif
        gRZ_00697180 = 0;
    }
#endif
    ReleaseDC(0, hdc);
}
#else
void FUN_004dbbd0();
#endif

#if VERSION <= 8
// FUNCTION 0x004dbd00
void Class_004dba30::V10()
{
    FUN_004dbbd0();
    V0c(gRZ_00697180);
}
#endif

#if VERSION <= 8
// FUNCTION 0x004dbd20
bool Class_004dba30::V1c(int a, int b, int c, int d, HWND e)
{
    gN_00697138 = e;
    V10();
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004dbd40
bool Class_004dba30::V20(int a, int b)
{
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004dbd50
bool Class_004dba30::V14(int a, int b, int c)
{
    return true;
}
#endif

#if VERSION > 8
extern bool g_v1522_007e9abc;       // LIKELY: the window's border can be dragged
void FUN_v1522_0065f1c0();
#endif

#if VERSION > 8
extern int gAJ_0069714c;            // 1 = the whole screen, 0 = a window
#endif

#if VERSION <= 8
// FUNCTION 0x004dbd60
bool Class_004dba30::V24(HWND *out, int w, int h, int unused, int type, unsigned char flags, LPCSTR icon)
{
#if VERSION <= 8
    WNDCLASSA wc;
#endif
    if (icon == 0)
        icon = IDI_APPLICATION;
#if VERSION > 7
    ATOM kind;
    if (FUN_004de410()->v1512_58()) {
        CYString wideName(gV_00696ed0);
        wideName.setWide(1);
#if VERSION > 8
        WNDCLASSW wc;
#endif
        wc.style = CS_VREDRAW | CS_HREDRAW | CS_DBLCLKS;
        wc.lpfnWndProc = FUN_004dc050;
        wc.cbClsExtra = 0;
        wc.cbWndExtra = 0;
        wc.hInstance = g_00696ec8;
        wc.hIcon = LoadIconA(g_00696ec8, icon);
        wc.hCursor = LoadCursorA(0, IDC_ARROW);
        wc.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);
        wc.lpszMenuName = 0;
#if VERSION > 8
        wc.lpszClassName = (LPCWSTR)wideName.data();
        kind = RegisterClassW(&wc);
#else
        wc.lpszClassName = (LPCSTR)wideName.data();
        kind = RegisterClassW((WNDCLASSW *)&wc);
#endif
    } else {
#if VERSION > 8
        WNDCLASSA wc;
#endif
        wc.style = CS_VREDRAW | CS_HREDRAW | CS_DBLCLKS;
        wc.lpfnWndProc = FUN_004dc050;
        wc.cbClsExtra = 0;
        wc.cbWndExtra = 0;
        wc.hInstance = g_00696ec8;
        wc.hIcon = LoadIconA(g_00696ec8, icon);
        wc.hCursor = LoadCursorA(0, IDC_ARROW);
        wc.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);
        wc.lpszMenuName = 0;
        wc.lpszClassName = gV_00696ed0;
        kind = RegisterClassA(&wc);
    }
#else
    wc.style = CS_VREDRAW | CS_HREDRAW | CS_DBLCLKS;
    wc.lpfnWndProc = FUN_004dc050;
    wc.cbClsExtra = 0;
    wc.cbWndExtra = 0;
    wc.hInstance = g_00696ec8;
    wc.hIcon = LoadIconA(g_00696ec8, icon);
    wc.hCursor = LoadCursorA(0, IDC_ARROW);
    wc.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);
    wc.lpszMenuName = gV_00696ed0;
    wc.lpszClassName = gV_00696ed0;
    RegisterClassA(&wc);
#endif
    int extraW;
    int extraH;
    DWORD style;
    switch (type) {
#if VERSION > 8
    case 1:
        gTX_00697194 = 1;
        gG_00697144 = 0;
        gW_00697148 = 0;
        extraW = 0;
        extraH = 0;
        style = 0x80000000;
        break;
    case 2:
        gTX_00697194 = 0;
        gG_00697144 = 0;
        gW_00697148 = 0;
        extraW = 0;
        extraH = 0;
        style = 0x80000000;
        break;
#else
    case 2:
        gTX_00697194 = 0;
        gG_00697144 = 0;
        gW_00697148 = 0;
        extraW = 0;
        extraH = 0;
        style = 0x80000000;
        break;
    case 1:
        gTX_00697194 = 1;
        gG_00697144 = 0;
        gW_00697148 = 0;
        extraW = 0;
        extraH = 0;
        style = 0x80000000;
        break;
#endif
    case 0:
        gTX_00697194 = 0;
#if VERSION > 8
        gG_00697144 = GetSystemMetrics(g_v1522_007e9abc ? SM_CXFRAME : SM_CXFIXEDFRAME);
        {
        int frame = GetSystemMetrics(g_v1522_007e9abc ? SM_CYFRAME : SM_CYFIXEDFRAME);
        gW_00697148 = GetSystemMetrics(SM_CYCAPTION) + frame;
        }
#else
        gG_00697144 = GetSystemMetrics(SM_CXFRAME);
        gW_00697148 = GetSystemMetrics(SM_CYFRAME) + GetSystemMetrics(SM_CYCAPTION);
#endif
        extraW = gG_00697144 * 2;
#if VERSION > 8
        {
        int under = GetSystemMetrics(g_v1522_007e9abc ? SM_CYFRAME : SM_CYFIXEDFRAME);
        extraH = gW_00697148 + under;
        }
        style = 0x2ca0000 | (g_v1522_007e9abc ? WS_THICKFRAME : 0);
#else
        extraH = GetSystemMetrics(SM_CYFRAME) + gW_00697148;
        style = 0xcf0000;
#endif
        break;
    default:
        FUN_004f5f50("Unknown window type");
        break;
    }
    gBY_00697190 = 1;
    int width, height;
    if (gTX_00697194 == 0) {
        width = w ? w : GetSystemMetrics(SM_CXSCREEN);
#if VERSION > 8
        height = h ? h : GetSystemMetrics(SM_CYSCREEN);
        FUN_v1522_0065f1c0();
        {
#else
        height = h ? h : GetSystemMetrics(SM_CYSCREEN);
        struct {
            WORD ver;
            WORD n;
            PALETTEENTRY e[256];
        } pal;
        pal.ver = 0x300;
        pal.n = 0x100;
        memset(pal.e, 0, sizeof(pal.e));
        for (int i = 0; i < 256; i++) {
            pal.e[i].peRed = 0;
            pal.e[i].peGreen = 0;
            pal.e[i].peBlue = 0;
            pal.e[i].peFlags = PC_NOCOLLAPSE;
#endif
        }
#if VERSION <= 8
        HDC dc = GetDC(0);
        HPALETTE hp = CreatePalette((LOGPALETTE *)&pal);
        if (hp != 0) {
            HGDIOBJ old = SelectPalette(dc, hp, 0);
            RealizePalette(dc);
            old = SelectPalette(dc, (HPALETTE)old, 0);
            DeleteObject(old);
        }
        ReleaseDC(0, dc);
#endif
    } else {
        width = w;
        height = h;
    }
    gAJ_0069714c = type;
    m_04 = width;
    m_08 = height;
    int x;
    int y;
    if (gTX_00697194 == 0 && (flags & 1) != 0) {
#if VERSION > 7
        int screenW = GetSystemMetrics(SM_CXSCREEN);
        int screenH = GetSystemMetrics(SM_CYSCREEN);
#if VERSION > 8
        x = (screenW - width - extraW) / 2;
        y = (screenH - height - extraH) / 2;
#else
        x = (screenW - width) / 2;
        y = (screenH - height) / 2;
#endif
#else
        x = (GetSystemMetrics(SM_CXSCREEN) - width) / 2;
        y = (GetSystemMetrics(SM_CYSCREEN) - height) / 2;
#endif
    } else {
        y = 0;
        x = 0;
    }
#if VERSION > 7
    HWND hwnd = 0;
    if (FUN_004de410()->v1512_58()) {
        CYString wideTitle(gCX_00696fe8);
        wideTitle.setWide(1);
        hwnd = CreateWindowExW(0, (LPCWSTR)MAKEINTATOM(kind), (LPCWSTR)wideTitle.data(), style, x, y, width + extraW, height + extraH, 0, 0, g_00696ec8, 0);
    }
    if (hwnd == 0) {
        hwnd = CreateWindowExA(0, MAKEINTATOM(kind), gCX_00696fe8, style, x, y, width + extraW, height + extraH, 0, 0, g_00696ec8, 0);
        if (hwnd == 0)
            return false;
    }
    IsWindowUnicode(hwnd);
#else
    HWND hwnd = CreateWindowExA(0, gV_00696ed0, gCX_00696fe8, style, x, y, width + extraW, height + extraH, 0, 0, g_00696ec8, 0);
    if (hwnd == 0)
        return false;
#endif
    if ((flags & 2) == 0 || gTX_00697194 != 0) {
        ShowWindow(hwnd, gKX_006970e8);
        UpdateWindow(hwnd);
    }
    V2c(hwnd);
    *out = hwnd;
    return true;
}
#endif

#if VERSION > 7
// The mouse's cursor (LIKELY); only the slot used here.
class Cursor_v1512_005145e0 {
public:
    virtual void s00();    virtual void s04();    virtual void s08();    virtual void s0c();    virtual void s10();
    virtual void s14();    virtual void s18();    virtual void s1c();    virtual void s20();    virtual void s24();
    virtual void s28();    virtual void s2c();    virtual void s30();    virtual void s34();    virtual void s38();
    virtual void s3c();    virtual void s40();    virtual void s44();    virtual void s48();    virtual void s4c();
    virtual void s50();    virtual void s54();    virtual void s58();    virtual void s5c();    virtual void s60();
    virtual void s64();    virtual void s68();    virtual void s6c();    virtual void s70();    virtual void s74();
    virtual void s78();    virtual void s7c();    virtual void s80();    virtual void s84();    virtual void s88();
    virtual void s8c();    virtual void s90();    virtual void s94();
    virtual void v1512_98();
};
Cursor_v1512_005145e0 *FUN_v1512_005145e0();
#endif

#if VERSION <= 8
// FUNCTION 0x004dc050
LRESULT __stdcall FUN_004dc050(HWND hwnd, UINT msg, WPARAM wparam, LPARAM lparam)
{
    UINT result;
    for (int i = gB_00697154; i > 0; i--) {
        int handled = ((int (__cdecl *)(HWND, UINT, WPARAM, LPARAM, UINT *))g_00696ea0[i - 1])(hwnd, msg, wparam, lparam, &result);
        UINT answer = result;
        if (handled != 0)
            return answer;
    }
    switch (msg) {
        case 2:
            PostQuitMessage(0);
            break;
        case 3:
            if (hwnd == gN_00697138)
#if VERSION > 8
                FUN_004de410()->V08(hwnd, (unsigned short)lparam, (unsigned)lparam >> 16);
#else
                FUN_004de410()->V08(hwnd, lparam & 0xffff, (unsigned)lparam >> 16);
#endif
            break;
        case 0x12:
            gBY_00697190 = 0;
            break;
        case 0x14:
            if (hwnd == gN_00697138)
                return 1;
            break;
        case 0x1c:
            FUN_004de410()->V50(hwnd, wparam != 0);
            break;
        case 0x20:
            if ((short)lparam != 1)
                return 1;
#if VERSION > 7
            FUN_v1512_005145e0()->v1512_98();
#else
            SetCursor(LoadCursor(0, IDC_ARROW));
#endif
            return 0;
        case 0x7e:
#if VERSION > 7
            if (gTX_00697194 == 0)
#endif
                FUN_004de410()->V10();
            break;
        case 0x112:
            if (wparam == 0xf100)
                return 0;
            break;
    }
#if VERSION > 7
    if (FUN_004de410()->v1512_58())
        return DefWindowProcW(hwnd, msg, wparam, lparam);
#endif
    return DefWindowProc(hwnd, msg, wparam, lparam);
}
#else
LRESULT __stdcall FUN_004dc050(HWND hwnd, UINT msg, WPARAM wparam, LPARAM lparam);
#endif

#if VERSION <= 8
// FUNCTION 0x004dc1d0
HWND Class_004dba30::V28()
{
    return m_0c;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004dc1e0
void Class_004dba30::V2c(HWND hwnd)
{
    gN_00697138 = hwnd;
    m_0c = hwnd;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004dc1f0
void Class_004dba30::V34(int *x, int *y)
{
    if (m_0c != 0) {
        RECT r;
        GetWindowRect(m_0c, &r);
        r.top += gW_00697148;
        r.left += gG_00697144;
        *x = r.left;
        *y = r.top;
    } else {
        *x = 0;
        *y = 0;
    }
}
#endif

#if VERSION > 7
#if VERSION > 8
extern bool g_v1522_007e9abc;
#endif
#if VERSION <= 8
// FUNCTION v1512 0x00510ef0
void Class_004dba30::V3c(int w, int h)
{
    if (m_0c != 0) {
        m_08 = h;
        m_04 = w;
        if (gAJ_0069714c == 0) {
            w += gG_00697144 * 2;
#if VERSION > 8
            int frame = GetSystemMetrics(g_v1522_007e9abc ? SM_CYFRAME : SM_CYFIXEDFRAME);
            h += gW_00697148 + frame;
#else
            h += GetSystemMetrics(SM_CYFRAME) + gW_00697148;
#endif
        }
        SetWindowPos(m_0c, 0, 0, 0, w, h, 6);
    }
}
#endif
#else
// FUNCTION 0x004dc250
void Class_004dba30::V3c(int w, int h)
{
    if (m_0c != 0)
        SetWindowPos(m_0c, 0, 0, 0, w, h, 6);
}
#endif

#if VERSION <= 8
// FUNCTION 0x004dc280
void Class_004dba30::V40(int x, int y)
{
    if (m_0c != 0)
        SetWindowPos(m_0c, 0, x, y, 0, 0, 5);
}
#endif

#if VERSION <= 8
// FUNCTION 0x004dc2b0
void Class_004dba30::V44(int x, int y, int w, int h)
{
    if (m_0c != 0)
        SetWindowPos(m_0c, 0, x, y, w, h, 4);
}
#endif

#if VERSION <= 8
// FUNCTION 0x004dc2e0
void Class_004dba30::V30(HWND hwnd, Surf_004de260 *unused)
{
    if (gTX_00697194 == 0) {
        RECT r;
        GetWindowRect(hwnd, &r);
        r.top += gW_00697148;
        r.left += gG_00697144;
        V08(hwnd, r.left, r.top);
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x004dc340
void Class_004dba30::V4c(int *w, int *h)
{
    *w = GetSystemMetrics(0);
    *h = GetSystemMetrics(1);
}
#endif

#if VERSION <= 8
// FUNCTION 0x004dc360
void Class_004dba30::V48()
{
    delete gF_0069719c;
    gF_0069719c = 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004dc380
int Class_004dba30::FUN_004dc380()
{
    if (gM_00697140 == 0)
        InitializeCriticalSection(&gOYW_00696fd0);
    return gM_00697140 = 1;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004dc3a0
void Class_004dba30::FUN_004dc3a0()
{
    if (gM_00697140 != 0)
        DeleteCriticalSection(&gOYW_00696fd0);
    gM_00697140 = 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004dc3c0
bool Class_004dba30::V54(Class_004de0b0 **out)
{
    Class_004de0b0 *p = new Class_004de0b0(&m_10);
    if (p != 0) {
        p->m_00 = FUN_004ef1f0(2);
        p->m_04 = FUN_004ef1f0(1);
#if VERSION >= V1_0_0_26
        *out = p;
#endif
    }
    return p != 0;
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION v26 0x004ebe60
bool Class_004dba30::v26_58(SYSTEMTIME *t)
{
    GetLocalTime(t);
    return true;
}
#endif

#if VERSION <= 7
// FUNCTION v26 0x004ebe70
bool Class_004dba30::v26_5c(int a)
{
    return false;
}
#endif
#endif

#if VERSION > 7
#if VERSION <= 8
// FUNCTION v1512 0x00511120
bool Class_004dba30::v1512_58()
{
    return m_10.m_28 != 0;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00511130
bool Class_004dba30::v1512_5c()
{
    return m_10.m_2c != 0;
}
#endif

#if VERSION <= 8
// Shows a message and gives the button as a number of the game's own.
// FUNCTION v1512 0x00511140
int Class_004dba30::v1512_64(int quiet, const CYString *text, const CYString *title, int kind, unsigned flags)
{
    int result = IDOK;
    if (kind == 1)
        flags |= MB_OK;
    else if (kind == 2)
        flags |= MB_OKCANCEL;
    else if (kind == 3)
        flags |= MB_RETRYCANCEL;
    else if (kind == 4)
        flags |= MB_YESNO;
    else if (kind == 5)
        flags |= MB_YESNOCANCEL;
    if (quiet == 0)
        result = MessageBoxA(0, title ? title->data() : 0, text ? text->data() : 0, flags | MB_TOPMOST | MB_SETFOREGROUND | MB_TASKMODAL | MB_ICONERROR);
    if (result == IDOK)
        result = 0x2b5c;
    else if (result == IDCANCEL)
        result = 0x2b5d;
    else if (result == IDYES)
        result = 0x2b5e;
    else if (result == IDNO)
        result = 0x2b5f;
    else if (result == IDRETRY)
        result = 0x2b60;
    return result;
}
#endif
#endif

extern Class_004dba30 *g_006971a0;

#if VERSION > 8
extern char g_00649458[4];
#else
char g_00649458[4] = {
#include "00649458.h"
};
#endif

void FUN_004d3720(char *dir);
#if VERSION > 7
Handles_v1512 *FUN_v1512_00536d40();
#endif
unsigned FUN_0050beb0();
unsigned FUN_0050ba40();

#if VERSION <= 8
// FUNCTION 0x004dc440
bool Class_004dba30::FUN_004dc440(HINSTANCE a, int b, const char *name, const char *title)
{
    g_00696ec8 = a;
    gKX_006970e8 = b;
    if (name != 0 && strlen(name) != 0)
        strcpy(gV_00696ed0, name);
    else
        strcpy(gV_00696ed0, "CYGame");
    if (title != 0 && strlen(title) != 0)
        strcpy(gCX_00696fe8, title);
    else
        strcpy(gCX_00696fe8, "Cyberlore Game");
#if VERSION > 7
    CYString dir;
    FUN_v1512_00536d40()->Folder(dir);
#define DIR_TEXT dir.data()
#else
#define DIR_TEXT dir
    char dir[260];
    FUN_004d3720(dir);
#endif
    gGZZ_0069718c = 1;
    m_10.m_18 = 1;
    m_10.m_0c = 1;
    FUN_004bb6a0("Startup dir: %s\r\n", DIR_TEXT);
    OSVERSIONINFOA vi;
    vi.dwOSVersionInfoSize = 0x94;
    if (GetVersionExA(&vi) && (g_006569dc & 0x10) != 0) {
        char line[256];
        FUN_004bb6a0("OS:");
#if VERSION > 8
        int major = vi.dwMajorVersion;
        int minor = vi.dwMinorVersion;
        int build = vi.dwBuildNumber;
        switch (vi.dwPlatformId) {
        case 0:
            FUN_004bb6a0("Windows 3.1 w/Win32s");
            m_10.m_1c = 3;
            break;
        case 1: {
            major = vi.dwBuildNumber >> 24;
            minor = vi.dwBuildNumber >> 16 & 0xff;
            build = vi.dwBuildNumber & 0xffff;
#else
        DWORD major = vi.dwMajorVersion;
        DWORD minor = vi.dwMinorVersion;
        DWORD build = vi.dwBuildNumber;
        switch (vi.dwPlatformId) {
        case 0:
            FUN_004bb6a0("Windows 3.1 w/Win32s");
            m_10.m_1c = 3;
            break;
        case 1: {
            major = build >> 24;
            minor = build >> 16 & 0xff;
            build = build & 0xffff;
#endif
            if ((int)build > 0x549)
                FUN_004bb6a0("Windows 98");
            else
                FUN_004bb6a0("Windows 95");
            m_10.m_1c = 1;
#if VERSION > 7
            m_10.m_2c = 1;
#endif
            break;
        }
        case 2:
            FUN_004bb6a0("Windows NT");
            m_10.m_1c = 2;
#if VERSION > 7
            m_10.m_28 = 1;
            m_10.m_2c = 1;
#endif
            break;
        default:
            FUN_004bb6a0("Unknown Win32 platform");
            break;
        }
        m_10.m_20 = major;
        m_10.m_24 = minor;
        sprintf(line, " ver %d.%d, build %d, %s\r\n", major, minor, build, vi.szCSDVersion);
        FUN_004bb6a0(line);
    }
    unsigned f = FUN_0050beb0();
    if ((f & 0x800000) == 0x800000) {
        m_10.m_14 |= 1;
        FUN_004bb6a0("MMX Detected\r\n");
    }
    unsigned g = FUN_0050ba40();
    m_10.m_10 = g & 0xffff;
#if VERSION > 7
    const char *locale = setlocale(LC_ALL, 0);
    if (locale != 0)
        FUN_004bb6a0("Current C-Runtime locale: %s\r\n", locale);
#endif
    return true;
}
#endif

#if AUTOMENU_10
char *__cdecl FUN_004d4040(char *dst, const char *src, int a);
#endif
#if VERSION <= 8
// FUNCTION 0x004dc6a0
#if VERSION > 7
bool Class_004dba30::V18(CYString *out, const char *file)
#else
bool Class_004dba30::V18(char *out, const char *file)
#endif
{
    char path[260];
    WIN32_FIND_DATAA fd;
    SetErrorMode(1);
    DWORD drives = GetLogicalDrives();
    for (int i = 2; i < 26; i++) {
        g_00649458[0] = (char)(i + 0x41);
        if (drives != 0 && (1 << i) != 0 && GetDriveTypeA(g_00649458) == DRIVE_CDROM) {
            if (file != 0) {
#if VERSION > 8
                strcpy(path, g_00649458);
                strcat(path, file);
                HANDLE h = FindFirstFileA(path, &fd);
                if (h != INVALID_HANDLE_VALUE) {
                    FindClose(h);
                    if (out != 0) *out = g_00649458;
                    return true;
                }
            } else {
                if (out != 0) *out = g_00649458;
                return true;
            }
#else
#if AUTOMENU_10
                strcpy(path, file);
                FUN_004d4040(path, g_00649458, 1);
                HANDLE h = FindFirstFileA(file, &fd);
#else
                strcpy(path, g_00649458);
                strcat(path, file);
                HANDLE h = FindFirstFileA(path, &fd);
#endif
                if (h == INVALID_HANDLE_VALUE)
                    continue;
                FindClose(h);
            }
            if (out != 0)
#if VERSION > 7
                *out = g_00649458;
#else
                strcpy(out, g_00649458);
#endif
            return true;
#endif
        }
    }
    return false;
}
#endif

// FUNCTION 0x004dc7d0
Class_004dba30 *FUN_004dc7d0()
{
    if (g_006971a0 == 0) {
        Class_004dba30 *p = new Class_004dba30;
        g_006971a0 = p;
    }
    return g_006971a0;
}
// AT v1522 0x007e9ac0 ?gAI_00697150@@3HA
// AT v1522 0x007db270 ?g_006493c0@@3PAHA
// AT v1522 0x007e9a40 ?g_006970ec@@3PAKA
// AT v1522 0x007db2c0 ?g_0064940c@@3PAKA
// AT v1522 0x007e97bc ?gBY_00697190@@3HA
// AT v1522 0x007e9ab8 ?gAJ_0069714c@@3HA
// AT v1522 0x007e9810 ?gKX_006970e8@@3HA
// AT v1522 0x007e9918 ?gV_00696ed0@@3PADA
// AT v1522 0x007e9818 ?gCX_00696fe8@@3PADA
// AT v1522 0x007db2bc ?g_00649458@@3PADA

#if VERSION > 8
// FUNCTION 0x004dc050
LRESULT __stdcall FUN_004dc050(HWND hwnd, UINT msg, WPARAM wparam, LPARAM lparam)
{
    UINT result;
    for (int i = gB_00697154; i > 0; i--) {
        int handled = ((int (__cdecl *)(HWND, UINT, WPARAM, LPARAM, UINT *))g_00696ea0[i - 1])(hwnd, msg, wparam, lparam, &result);
        UINT answer = result;
        if (handled != 0)
            return answer;
    }
    switch (msg) {
        case 2:
            PostQuitMessage(0);
            break;
        case 3:
            if (hwnd == gN_00697138)
#if VERSION > 8
                FUN_004de410()->V08(hwnd, (unsigned short)lparam, (unsigned)lparam >> 16);
#else
                FUN_004de410()->V08(hwnd, lparam & 0xffff, (unsigned)lparam >> 16);
#endif
            break;
        case 0x12:
            gBY_00697190 = 0;
            break;
        case 0x14:
            if (hwnd == gN_00697138)
                return 1;
            break;
        case 0x1c:
            FUN_004de410()->V50(hwnd, wparam != 0);
            break;
        case 0x20:
            if ((short)lparam != 1)
                return 1;
#if VERSION > 7
            FUN_v1512_005145e0()->v1512_98();
#else
            SetCursor(LoadCursor(0, IDC_ARROW));
#endif
            return 0;
        case 0x7e:
#if VERSION > 7
            if (gTX_00697194 == 0)
#endif
                FUN_004de410()->V10();
            break;
        case 0x112:
            if (wparam == 0xf100)
                return 0;
            break;
    }
#if VERSION > 7
    if (FUN_004de410()->v1512_58())
        return DefWindowProcW(hwnd, msg, wparam, lparam);
#endif
    return DefWindowProc(hwnd, msg, wparam, lparam);
}

#if PROGRAM_OF_9 == 1
// FUNCTION v1512 0x005103b0
Class_004dba30::Class_004dba30()
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    char page[8];
    if (GetLocaleInfoA(LOCALE_SYSTEM_DEFAULT, LOCALE_IDEFAULTANSICODEPAGE, page + 1, 6)) {
        page[0] = '.';
        setlocale(LC_ALL, page);
    }
    setlocale(LC_NUMERIC, "C");
    g_v1512_006d8f58 = GetCurrentThreadId();
    FUN_v1512_00536d70(new CYWinFileSystem);
}
#endif

// FUNCTION 0x004dbaa0
void Class_004dba30::V50(HWND hwnd, BYTE active)
{
    gGZZ_0069718c = active;
    if (gTX_00697194 == 0) {
        if (active != 0) {
#if VERSION > 8
            ;
#else
            SetFocus(hwnd);
#endif
            if (gCX_00697174 == 8 && gAI_00697150 == 0) {
                HDC hdc = GetDC(0);
                if (GetSystemPaletteUse(hdc) == 1) {
                    for (unsigned i = 0; i < 0x4c; i += 4)
                        *(COLORREF *)((char *)g_006970ec + i) = GetSysColor(*(int *)((char *)g_006493c0 + i));
                    SetSystemPaletteUse(hdc, 2);
                    SetSysColors(0x13, g_006493c0, g_0064940c);
                    gAI_00697150 = 1;
                }
                ReleaseDC(0, hdc);
            }
        } else {
            if (gCX_00697174 == 8 && gAI_00697150 == 1) {
                HDC hdc = GetDC(0);
                if (gAI_00697150 == 1) {
                    SetSystemPaletteUse(hdc, 1);
                    SetSysColors(0x13, g_006493c0, g_006970ec);
                    gAI_00697150 = 0;
                }
                ReleaseDC(0, hdc);
            }
        }
    } else if (active != 0) {
        SetFocus(hwnd);
    }
}

// FUNCTION v1522 0x0065f1c0
void FUN_v1522_0065f1c0()
{
    struct {
        WORD ver;
        WORD n;
        PALETTEENTRY e[256];
    } pal;
    pal.ver = 0x300;
    pal.n = 0x100;
    memset(pal.e, 0, sizeof(pal.e));
    for (int i = 0; i < 256; i++) {
        pal.e[i].peRed = 0;
        pal.e[i].peGreen = 0;
        pal.e[i].peBlue = 0;
        pal.e[i].peFlags = PC_NOCOLLAPSE;
    }
    HDC dc = GetDC(0);
    HPALETTE hp = CreatePalette((LOGPALETTE *)&pal);
    if (hp != 0) {
        HGDIOBJ old = SelectPalette(dc, hp, 0);
        RealizePalette(dc);
        old = SelectPalette(dc, (HPALETTE)old, 0);
        DeleteObject(old);
    }
    ReleaseDC(0, dc);
}

// FUNCTION 0x004dbbd0
void FUN_004dbbd0()
{
    BYTE pixel[4];
    BitmapInfo_004dbbd0 bi;
    HDC hdc = GetDC(0);
    HBITMAP hbm = CreateCompatibleBitmap(hdc, 1, 1);
    if (hbm != 0) {
        bi.header.biSize = 0x28;
        bi.header.biBitCount = 0;
        GetDIBits(hdc, hbm, 0, 0, 0, (BITMAPINFO *)&bi, 0);
        gCX_00697174 = bi.header.biBitCount;
        if (bi.header.biBitCount == 16 || bi.header.biBitCount == 24 || bi.header.biBitCount == 32) {
            bi.header.biSize = 0x28;
            bi.header.biWidth = 1;
            bi.header.biHeight = 1;
            bi.header.biPlanes = 1;
            bi.header.biCompression = BI_BITFIELDS;
            GetDIBits(hdc, hbm, 1, 1, pixel, (BITMAPINFO *)&bi, 0);
            if (bi.header.biBitCount == 16) {
                if (bi.colors[0] == 0x7c00 && bi.colors[1] == 0x3e0 && bi.colors[2] == 0x1f)
                    gRZ_00697180 = 2;
                else
                    gRZ_00697180 = 3;
            } else {
                gRZ_00697180 = (bi.header.biBitCount != 24) + 4;
            }
        } else {
            gRZ_00697180 = 1;
            gCX_00697174 = 8;
        }
        DeleteObject(hbm);
    }
#if VERSION >= V1_0_0_26
 else {
        FUN_004bb6a0("CYWinApp::SetupDIBPixelFormat: Unable to get the screen DIB\r\n");
        gRZ_00697180 = 0;
    }
#endif
    ReleaseDC(0, hdc);
}

// FUNCTION 0x004dbd00
void Class_004dba30::V10()
{
    FUN_004dbbd0();
    V0c(gRZ_00697180);
}

// FUNCTION 0x004dbd20
bool Class_004dba30::V1c(int a, int b, int c, int d, HWND e)
{
    gN_00697138 = e;
    V10();
    return true;
}

// FUNCTION 0x004dbd40
bool Class_004dba30::V20(int a, int b)
{
    return true;
}

// FUNCTION 0x004dbd50
bool Class_004dba30::V14(int a, int b, int c)
{
    return true;
}

// FUNCTION 0x004dc1d0
HWND Class_004dba30::V28()
{
    return m_0c;
}

// FUNCTION 0x004dc1e0
void Class_004dba30::V2c(HWND hwnd)
{
    gN_00697138 = hwnd;
    m_0c = hwnd;
}

// FUNCTION 0x004dc1f0
void Class_004dba30::V34(int *x, int *y)
{
    if (m_0c != 0) {
        RECT r;
        GetWindowRect(m_0c, &r);
        r.top += gW_00697148;
        r.left += gG_00697144;
        *x = r.left;
        *y = r.top;
    } else {
        *x = 0;
        *y = 0;
    }
}

// FUNCTION v1512 0x00510ef0
void Class_004dba30::V3c(int w, int h)
{
    if (m_0c != 0) {
        m_08 = h;
        m_04 = w;
        if (gAJ_0069714c == 0) {
            w += gG_00697144 * 2;
#if VERSION > 8
            int frame = GetSystemMetrics(g_v1522_007e9abc ? SM_CYFRAME : SM_CYFIXEDFRAME);
            h += gW_00697148 + frame;
#else
            h += GetSystemMetrics(SM_CYFRAME) + gW_00697148;
#endif
        }
        SetWindowPos(m_0c, 0, 0, 0, w, h, 6);
    }
}

// Goes from a window to the whole screen or back, with this size.
// FUNCTION v1522 0x0065f560
void Class_004dba30::Set(int w, int h, bool full)
{
    if (!m_0c)
        return;
    m_08 = h;
    m_04 = w;
    if (gAJ_0069714c == 0) {
        if (full) {
            gTX_00697194 = 1;
            gG_00697144 = 0;
            gW_00697148 = 0;
            gAJ_0069714c = 1;
            SetWindowLongA(m_0c, GWL_STYLE, 0x82000000);
            SetWindowPos(m_0c, 0, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_FRAMECHANGED | SWP_SHOWWINDOW);
        }
    } else if (gAJ_0069714c == 1) {
        if (!full) {
            gTX_00697194 = 0;
            gG_00697144 = GetSystemMetrics(g_v1522_007e9abc ? SM_CXFRAME : SM_CXFIXEDFRAME);
            int frame = GetSystemMetrics(g_v1522_007e9abc ? SM_CYFRAME : SM_CYFIXEDFRAME);
            gW_00697148 = GetSystemMetrics(SM_CYCAPTION) + frame;
            gAJ_0069714c = 0;
            SetWindowLongA(m_0c, GWL_STYLE, 0x2ca0000 | (g_v1522_007e9abc ? WS_THICKFRAME : 0));
            SetWindowPos(m_0c, 0, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_FRAMECHANGED | SWP_SHOWWINDOW);
        }
    }
    if (gAJ_0069714c == 0) {
        w += gG_00697144 * 2;
        int extra = GetSystemMetrics(g_v1522_007e9abc ? SM_CYFRAME : SM_CYFIXEDFRAME);
        h += gW_00697148 + extra;
    }
    SetWindowPos(m_0c, 0, 0, 0, w, h, SWP_NOMOVE | SWP_NOZORDER);
}

// FUNCTION 0x004dc280
void Class_004dba30::V40(int x, int y)
{
    if (m_0c != 0)
        SetWindowPos(m_0c, 0, x, y, 0, 0, 5);
}

// FUNCTION 0x004dc2b0
void Class_004dba30::V44(int x, int y, int w, int h)
{
    if (m_0c != 0)
        SetWindowPos(m_0c, 0, x, y, w, h, 4);
}

// FUNCTION 0x004dc2e0
void Class_004dba30::V30(HWND hwnd, Surf_004de260 *unused)
{
    if (gTX_00697194 == 0) {
        RECT r;
        GetWindowRect(hwnd, &r);
        r.top += gW_00697148;
        r.left += gG_00697144;
        V08(hwnd, r.left, r.top);
    }
}

// FUNCTION 0x004dc340
void Class_004dba30::V4c(int *w, int *h)
{
    *w = GetSystemMetrics(0);
    *h = GetSystemMetrics(1);
}

// FUNCTION 0x004dc360
void Class_004dba30::V48()
{
    delete gF_0069719c;
    gF_0069719c = 0;
}

// FUNCTION 0x004dc380
int Class_004dba30::FUN_004dc380()
{
    if (gM_00697140 == 0)
        InitializeCriticalSection(&gOYW_00696fd0);
    return gM_00697140 = 1;
}

// FUNCTION 0x004dc3a0
void Class_004dba30::FUN_004dc3a0()
{
    if (gM_00697140 != 0)
        DeleteCriticalSection(&gOYW_00696fd0);
    gM_00697140 = 0;
}

// FUNCTION 0x004dc3c0
bool Class_004dba30::V54(Class_004de0b0 **out)
{
    Class_004de0b0 *p = new Class_004de0b0(&m_10);
    if (p != 0) {
        p->m_00 = FUN_004ef1f0(2);
        p->m_04 = FUN_004ef1f0(1);
#if VERSION >= V1_0_0_26
        *out = p;
#endif
    }
    return p != 0;
}

// FUNCTION v26 0x004ebe60
bool Class_004dba30::v26_58(SYSTEMTIME *t)
{
    GetLocalTime(t);
    return true;
}

// FUNCTION v1512 0x00511120
bool Class_004dba30::v1512_58()
{
    return m_10.m_28 != 0;
}

// FUNCTION v1512 0x00511130
bool Class_004dba30::v1512_5c()
{
    return m_10.m_2c != 0;
}

// FUNCTION 0x004dba30
Class_004dba30::~Class_004dba30()
{
    if (gM_00697140)
        DeleteCriticalSection(&gOYW_00696fd0);
    gM_00697140 = 0;
    delete gF_0069719c;
    gF_0069719c = 0;
#if VERSION > 7
    FUN_v1512_00501a30();
#endif
}

// FUNCTION 0x004dbd60
bool Class_004dba30::V24(HWND *out, int w, int h, int unused, int type, unsigned char flags, LPCSTR icon)
{
#if VERSION <= 8
    WNDCLASSA wc;
#endif
    if (icon == 0)
        icon = IDI_APPLICATION;
#if VERSION > 7
    ATOM kind;
    if (FUN_004de410()->v1512_58()) {
        CYString wideName(gV_00696ed0);
        wideName.setWide(1);
#if VERSION > 8
        WNDCLASSW wc;
#endif
        wc.style = CS_VREDRAW | CS_HREDRAW | CS_DBLCLKS;
        wc.lpfnWndProc = FUN_004dc050;
        wc.cbClsExtra = 0;
        wc.cbWndExtra = 0;
        wc.hInstance = g_00696ec8;
        wc.hIcon = LoadIconA(g_00696ec8, icon);
        wc.hCursor = LoadCursorA(0, IDC_ARROW);
        wc.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);
        wc.lpszMenuName = 0;
#if VERSION > 8
        wc.lpszClassName = (LPCWSTR)wideName.data();
        kind = RegisterClassW(&wc);
#else
        wc.lpszClassName = (LPCSTR)wideName.data();
        kind = RegisterClassW((WNDCLASSW *)&wc);
#endif
    } else {
#if VERSION > 8
        WNDCLASSA wc;
#endif
        wc.style = CS_VREDRAW | CS_HREDRAW | CS_DBLCLKS;
        wc.lpfnWndProc = FUN_004dc050;
        wc.cbClsExtra = 0;
        wc.cbWndExtra = 0;
        wc.hInstance = g_00696ec8;
        wc.hIcon = LoadIconA(g_00696ec8, icon);
        wc.hCursor = LoadCursorA(0, IDC_ARROW);
        wc.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);
        wc.lpszMenuName = 0;
        wc.lpszClassName = gV_00696ed0;
        kind = RegisterClassA(&wc);
    }
#else
    wc.style = CS_VREDRAW | CS_HREDRAW | CS_DBLCLKS;
    wc.lpfnWndProc = FUN_004dc050;
    wc.cbClsExtra = 0;
    wc.cbWndExtra = 0;
    wc.hInstance = g_00696ec8;
    wc.hIcon = LoadIconA(g_00696ec8, icon);
    wc.hCursor = LoadCursorA(0, IDC_ARROW);
    wc.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);
    wc.lpszMenuName = gV_00696ed0;
    wc.lpszClassName = gV_00696ed0;
    RegisterClassA(&wc);
#endif
    int extraW;
    int extraH;
    DWORD style;
    switch (type) {
#if VERSION > 8
    case 1:
        gTX_00697194 = 1;
        gG_00697144 = 0;
        gW_00697148 = 0;
        extraW = 0;
        extraH = 0;
        style = 0x80000000;
        break;
    case 2:
        gTX_00697194 = 0;
        gG_00697144 = 0;
        gW_00697148 = 0;
        extraW = 0;
        extraH = 0;
        style = 0x80000000;
        break;
#else
    case 2:
        gTX_00697194 = 0;
        gG_00697144 = 0;
        gW_00697148 = 0;
        extraW = 0;
        extraH = 0;
        style = 0x80000000;
        break;
    case 1:
        gTX_00697194 = 1;
        gG_00697144 = 0;
        gW_00697148 = 0;
        extraW = 0;
        extraH = 0;
        style = 0x80000000;
        break;
#endif
    case 0:
        gTX_00697194 = 0;
#if VERSION > 8
        gG_00697144 = GetSystemMetrics(g_v1522_007e9abc ? SM_CXFRAME : SM_CXFIXEDFRAME);
        {
        int frame = GetSystemMetrics(g_v1522_007e9abc ? SM_CYFRAME : SM_CYFIXEDFRAME);
        gW_00697148 = GetSystemMetrics(SM_CYCAPTION) + frame;
        }
#else
        gG_00697144 = GetSystemMetrics(SM_CXFRAME);
        gW_00697148 = GetSystemMetrics(SM_CYFRAME) + GetSystemMetrics(SM_CYCAPTION);
#endif
        extraW = gG_00697144 * 2;
#if VERSION > 8
        {
        int under = GetSystemMetrics(g_v1522_007e9abc ? SM_CYFRAME : SM_CYFIXEDFRAME);
        extraH = gW_00697148 + under;
        }
        style = 0x2ca0000 | (g_v1522_007e9abc ? WS_THICKFRAME : 0);
#else
        extraH = GetSystemMetrics(SM_CYFRAME) + gW_00697148;
        style = 0xcf0000;
#endif
        break;
    default:
        FUN_004f5f50("Unknown window type");
        break;
    }
    gBY_00697190 = 1;
    int width, height;
    if (gTX_00697194 == 0) {
        width = w ? w : GetSystemMetrics(SM_CXSCREEN);
#if VERSION > 8
        height = h ? h : GetSystemMetrics(SM_CYSCREEN);
        FUN_v1522_0065f1c0();
        {
#else
        height = h ? h : GetSystemMetrics(SM_CYSCREEN);
        struct {
            WORD ver;
            WORD n;
            PALETTEENTRY e[256];
        } pal;
        pal.ver = 0x300;
        pal.n = 0x100;
        memset(pal.e, 0, sizeof(pal.e));
        for (int i = 0; i < 256; i++) {
            pal.e[i].peRed = 0;
            pal.e[i].peGreen = 0;
            pal.e[i].peBlue = 0;
            pal.e[i].peFlags = PC_NOCOLLAPSE;
#endif
        }
#if VERSION <= 8
        HDC dc = GetDC(0);
        HPALETTE hp = CreatePalette((LOGPALETTE *)&pal);
        if (hp != 0) {
            HGDIOBJ old = SelectPalette(dc, hp, 0);
            RealizePalette(dc);
            old = SelectPalette(dc, (HPALETTE)old, 0);
            DeleteObject(old);
        }
        ReleaseDC(0, dc);
#endif
    } else {
        width = w;
        height = h;
    }
    gAJ_0069714c = type;
    m_04 = width;
    m_08 = height;
    int x;
    int y;
    if (gTX_00697194 == 0 && (flags & 1) != 0) {
#if VERSION > 7
        int screenW = GetSystemMetrics(SM_CXSCREEN);
        int screenH = GetSystemMetrics(SM_CYSCREEN);
#if VERSION > 8
        x = (screenW - width - extraW) / 2;
        y = (screenH - height - extraH) / 2;
#else
        x = (screenW - width) / 2;
        y = (screenH - height) / 2;
#endif
#else
        x = (GetSystemMetrics(SM_CXSCREEN) - width) / 2;
        y = (GetSystemMetrics(SM_CYSCREEN) - height) / 2;
#endif
    } else {
        y = 0;
        x = 0;
    }
#if VERSION > 7
    HWND hwnd = 0;
    if (FUN_004de410()->v1512_58()) {
        CYString wideTitle(gCX_00696fe8);
        wideTitle.setWide(1);
        hwnd = CreateWindowExW(0, (LPCWSTR)MAKEINTATOM(kind), (LPCWSTR)wideTitle.data(), style, x, y, width + extraW, height + extraH, 0, 0, g_00696ec8, 0);
    }
    if (hwnd == 0) {
        hwnd = CreateWindowExA(0, MAKEINTATOM(kind), gCX_00696fe8, style, x, y, width + extraW, height + extraH, 0, 0, g_00696ec8, 0);
        if (hwnd == 0)
            return false;
    }
    IsWindowUnicode(hwnd);
#else
    HWND hwnd = CreateWindowExA(0, gV_00696ed0, gCX_00696fe8, style, x, y, width + extraW, height + extraH, 0, 0, g_00696ec8, 0);
    if (hwnd == 0)
        return false;
#endif
    if ((flags & 2) == 0 || gTX_00697194 != 0) {
        ShowWindow(hwnd, gKX_006970e8);
        UpdateWindow(hwnd);
    }
    V2c(hwnd);
    *out = hwnd;
    return true;
}

// Shows a message and gives the button as a number of the game's own.
// FUNCTION v1512 0x00511140
int Class_004dba30::v1512_64(int quiet, const CYString *text, const CYString *title, int kind, unsigned flags)
{
    int result = IDOK;
    if (kind == 1)
        flags |= MB_OK;
    else if (kind == 2)
        flags |= MB_OKCANCEL;
    else if (kind == 3)
        flags |= MB_RETRYCANCEL;
    else if (kind == 4)
        flags |= MB_YESNO;
    else if (kind == 5)
        flags |= MB_YESNOCANCEL;
    if (quiet == 0)
        result = MessageBoxA(0, title ? title->data() : 0, text ? text->data() : 0, flags | MB_TOPMOST | MB_SETFOREGROUND | MB_TASKMODAL | MB_ICONERROR);
    if (result == IDOK)
        result = 0x2b5c;
    else if (result == IDCANCEL)
        result = 0x2b5d;
    else if (result == IDYES)
        result = 0x2b5e;
    else if (result == IDNO)
        result = 0x2b5f;
    else if (result == IDRETRY)
        result = 0x2b60;
    return result;
}

// FUNCTION 0x004dc440
bool Class_004dba30::FUN_004dc440(HINSTANCE a, int b, const char *name, const char *title)
{
    g_00696ec8 = a;
    gKX_006970e8 = b;
    if (name != 0 && strlen(name) != 0)
        strcpy(gV_00696ed0, name);
    else
        strcpy(gV_00696ed0, "CYGame");
    if (title != 0 && strlen(title) != 0)
        strcpy(gCX_00696fe8, title);
    else
        strcpy(gCX_00696fe8, "Cyberlore Game");
#if VERSION > 7
    CYString dir;
    FUN_v1512_00536d40()->Folder(dir);
#define DIR_TEXT dir.data()
#else
#define DIR_TEXT dir
    char dir[260];
    FUN_004d3720(dir);
#endif
    gGZZ_0069718c = 1;
    m_10.m_18 = 1;
    m_10.m_0c = 1;
    FUN_004bb6a0("Startup dir: %s\r\n", DIR_TEXT);
    OSVERSIONINFOA vi;
    vi.dwOSVersionInfoSize = 0x94;
    if (GetVersionExA(&vi) && (g_006569dc & 0x10) != 0) {
        char line[256];
        FUN_004bb6a0("OS:");
#if VERSION > 8
        int major = vi.dwMajorVersion;
        int minor = vi.dwMinorVersion;
        int build = vi.dwBuildNumber;
        switch (vi.dwPlatformId) {
        case 0:
            FUN_004bb6a0("Windows 3.1 w/Win32s");
            m_10.m_1c = 3;
            break;
        case 1: {
            major = vi.dwBuildNumber >> 24;
            minor = vi.dwBuildNumber >> 16 & 0xff;
            build = vi.dwBuildNumber & 0xffff;
#else
        DWORD major = vi.dwMajorVersion;
        DWORD minor = vi.dwMinorVersion;
        DWORD build = vi.dwBuildNumber;
        switch (vi.dwPlatformId) {
        case 0:
            FUN_004bb6a0("Windows 3.1 w/Win32s");
            m_10.m_1c = 3;
            break;
        case 1: {
            major = build >> 24;
            minor = build >> 16 & 0xff;
            build = build & 0xffff;
#endif
            if ((int)build > 0x549)
                FUN_004bb6a0("Windows 98");
            else
                FUN_004bb6a0("Windows 95");
            m_10.m_1c = 1;
#if VERSION > 7
            m_10.m_2c = 1;
#endif
            break;
        }
        case 2:
            FUN_004bb6a0("Windows NT");
            m_10.m_1c = 2;
#if VERSION > 7
            m_10.m_28 = 1;
            m_10.m_2c = 1;
#endif
            break;
        default:
            FUN_004bb6a0("Unknown Win32 platform");
            break;
        }
        m_10.m_20 = major;
        m_10.m_24 = minor;
        sprintf(line, " ver %d.%d, build %d, %s\r\n", major, minor, build, vi.szCSDVersion);
        FUN_004bb6a0(line);
    }
    unsigned f = FUN_0050beb0();
    if ((f & 0x800000) == 0x800000) {
        m_10.m_14 |= 1;
        FUN_004bb6a0("MMX Detected\r\n");
    }
    unsigned g = FUN_0050ba40();
    m_10.m_10 = g & 0xffff;
#if VERSION > 7
    const char *locale = setlocale(LC_ALL, 0);
    if (locale != 0)
        FUN_004bb6a0("Current C-Runtime locale: %s\r\n", locale);
#endif
    return true;
}

// FUNCTION 0x004dc6a0
#if VERSION > 7
bool Class_004dba30::V18(CYString *out, const char *file)
#else
bool Class_004dba30::V18(char *out, const char *file)
#endif
{
    char path[260];
    WIN32_FIND_DATAA fd;
    SetErrorMode(1);
    DWORD drives = GetLogicalDrives();
    for (int i = 2; i < 26; i++) {
        g_00649458[0] = (char)(i + 0x41);
        if (drives != 0 && (1 << i) != 0 && GetDriveTypeA(g_00649458) == DRIVE_CDROM) {
            if (file != 0) {
#if VERSION > 8
                strcpy(path, g_00649458);
                strcat(path, file);
                HANDLE h = FindFirstFileA(path, &fd);
                if (h != INVALID_HANDLE_VALUE) {
                    FindClose(h);
                    if (out != 0) *out = g_00649458;
                    return true;
                }
            } else {
                if (out != 0) *out = g_00649458;
                return true;
            }
#else
#if AUTOMENU_10
                strcpy(path, file);
                FUN_004d4040(path, g_00649458, 1);
                HANDLE h = FindFirstFileA(file, &fd);
#else
                strcpy(path, g_00649458);
                strcat(path, file);
                HANDLE h = FindFirstFileA(path, &fd);
#endif
                if (h == INVALID_HANDLE_VALUE)
                    continue;
                FindClose(h);
            }
            if (out != 0)
#if VERSION > 7
                *out = g_00649458;
#else
                strcpy(out, g_00649458);
#endif
            return true;
#endif
        }
    }
    return false;
}
#endif
