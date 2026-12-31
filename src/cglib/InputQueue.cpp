// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS v11: /O2 /GX /Ob2 /YX
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj208 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8c0a _exit
// AT v1512 0x0064f3b1 _strtoul
#include "common/version.h"
#if VERSION > 7
#include <limits>   // FITTED: the order of the initializers
#endif
#include <iostream>
#if AUTOMENU
#if !AUTOMENU_10
#pragma hdrstop
#endif
#endif
#include "common/angle.h"
#include <windows.h>
#include <stdlib.h>

// The display: slot 13 gives its size.
class Class_004dc7d0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13(int *a, int *b);
};
extern "C" Class_004dc7d0 *__cdecl FUN_004dc7d0();
extern "C" void __cdecl FUN_004bb6a0(const char *text);
extern "C" void __cdecl FUN_004db980(int (__cdecl *hook)(int, unsigned, unsigned, unsigned));
extern "C" void __cdecl FUN_004db9d0(int (__cdecl *hook)(int, unsigned, unsigned, unsigned));
int __cdecl FUN_004c49a0(int a, unsigned msg, unsigned key, unsigned lp);
#if VERSION > 7
// The code page of a language (the low half of a keyboard's handle).
// FUNCTION v1512 0x004f5c20
unsigned long FUN_v1512_004f5c20(unsigned language)
{
    char page[6];
    GetLocaleInfoA((unsigned short)language, LOCALE_IDEFAULTANSICODEPAGE, page, 6);
    return strtoul(page, 0, 10);
}
#endif
#if VERSION >= V1_0_0_26
void __cdecl FUN_004c4b10(unsigned msg, unsigned wp, unsigned x, unsigned y);
int __cdecl FUN_v26_004d3d60(int a, unsigned msg, unsigned wp, unsigned lp);
#define FUN_V26_MOUSE_HOOK FUN_v26_004d3d60
#else
int __cdecl FUN_004c4b10(int a, unsigned msg, unsigned wp, unsigned lp);
#define FUN_V26_MOUSE_HOOK FUN_004c4b10
#endif

// The window the mouse position is relative to.
#if VERSION > 7
class Class_00696e94 {
public:
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual int Mode(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
#if VERSION > 8
    virtual bool Is_v1522(int what); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
#else
    virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
#endif
    virtual void s60(); virtual void s64(); virtual int X(); virtual void s6c(); virtual int Y();
};
#define WINDOW_MODE(w) (w)->Mode()
#define WINDOW_X(w) (w)->X()
#define WINDOW_Y(w) (w)->Y()
// Says whether the system knows two byte characters (s58).
class Class_004dc8d0 {
public:
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
#if VERSION > 8
    virtual void v1522_38();
#endif
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual bool s58();
};
Class_004dc8d0 *FUN_004de410();
// AT v1522 0x007e950c _gCZY_v1512_006d8e68
// AT v1522 0x007e9514 _gALY_v1512_006d8e6c
#if VERSION <= 8
static int gCZY_v1512_006d8e68;            // the code page of the keyboard's language
static unsigned char gALY_v1512_006d8e6c[4];
#endif
#else
#define WINDOW_MODE(w) (w)->m_3c
#define WINDOW_X(w) (w)->m_20
#define WINDOW_Y(w) (w)->m_24
struct Class_00696e94 {
    char m_pad[0x20];
    int m_20;
    int m_24;
    char m_pad2[0x14];
    int m_3c;
};
#endif

struct KeyEvent {
    unsigned short key;
    unsigned short mods;
};

// A mouse message and what came with it: message, wParam, a counter, then lParam's two halves.
enum { MOUSE_MSG, MOUSE_WP, MOUSE_COUNT, MOUSE_X, MOUSE_Y };

// Extra keys to watch: a count, then a key and the flag bits it sets in gE_00656cf4.
struct KeyWatch {
    short count;
    struct {
        int key;
        unsigned flags;
    } m_04[1];
};

int g_006482bc =
#include "006482bc.h"
;
extern unsigned char g_006569dc;
#if VERSION > 8
extern unsigned long gAB_00656b00;
#else
unsigned long gAB_00656b00;
#endif
struct MouseEvent {
    int f[5];
};
#if VERSION >= V1_0_0_26
extern MouseEvent gR_00656b08[20];
#else
MouseEvent gR_00656b08[20];
#endif
#if VERSION < V1_0_0_26
KeyEvent gC_00656c98[20];
int gAD_00656cec;
int gH_00656cf0;
#endif
#if VERSION > 8
extern unsigned gE_00656cf4;
#else
unsigned gE_00656cf4;
#endif
#if VERSION < V1_0_0_26
int gF_00656cf8;
int gB_00656cfc;
short g_00656d00;
#endif
#if VERSION > 8
extern int gBZY_00656d04;
#else
int gBZY_00656d04;
#endif
#if VERSION < V1_0_0_26
unsigned gBZY_00656d08;
#endif
#if VERSION > 8
extern KeyWatch *g_00656d0c;
#else
KeyWatch *g_00656d0c;
#endif
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
static unsigned char gALY_v1512_006d8e6c[4];
KeyWatch *g_00656d0c;
static int gCZY_v1512_006d8e68;            // the code page of the keyboard's language
int gBZY_00656d04;
unsigned long gAB_00656b00;
unsigned gE_00656cf4;
#endif

extern Class_00696e94 *gG_00696e94;
int FUN_004c53b0(int msg, int *x, int *y, int *z, int consume);
extern HWND gN_00697138;
extern int gGZZ_0069718c;
extern int gMZ_00697198;

#if VERSION >= V1_0_0_26
// the keyboard queue (KeyboardQueue.cpp)
void FUN_004c4d40();
void FUN_004c4d80();
void FUN_004c5120(int key, short mods);
#endif

#if VERSION > 8
// Shift, Ctrl and Alt as bits 2, 3 and 14 (FITTED: no copy of such a function stands in the program).
#define KeyMods() \
    (mods = GetKeyState(0x10) & 0x8000, mods >>= 1, mods |= GetKeyState(0x11) & 0x8000, mods >>= 11, \
     mods |= GetKeyState(0x12) & 0x8000, mods >>= 1, mods)
#endif

// FUNCTION 0x004c49a0
int __cdecl FUN_004c49a0(int a, unsigned msg, unsigned key, unsigned lp)
{
#if VERSION <= 8
    unsigned code;
#endif
    unsigned mods;
    switch (msg) {
#if VERSION > 7
    case 0x50: {
        gCZY_v1512_006d8e68 = FUN_v1512_004f5c20(lp);
        return 0;
    }
    case WM_IME_CHAR:
        if (key != 0) {
#if VERSION > 8
            mods = KeyMods();
#else
            mods = ((((((unsigned short)GetKeyState(0x10) >> 1) & 0x4000) |
                           ((unsigned short)GetKeyState(0x11) & 0x8000)) >> 11) |
                         ((unsigned short)GetKeyState(0x12) & 0x8000)) >> 1;
#endif
            if (!FUN_004de410()->s58()) {
                WCHAR wide;
                gALY_v1512_006d8e6c[1] = LOBYTE(key);
                gALY_v1512_006d8e6c[0] = HIBYTE(key);
                MultiByteToWideChar(gCZY_v1512_006d8e68, 0, (char *)gALY_v1512_006d8e6c, 2, &wide, 1);
                key = wide;
            }
#if VERSION > 8
            FUN_004c5120(key, (short)mods);
        }
        break;
#else
            code = key;
            goto send;
        }
        return 1;
#endif
#endif
    case 0x100:
    case 0x104: {
        unsigned k = key;
        if (k >= 0x70 && k <= 0x7e)
#if VERSION > 7
            k += 0xdfa0;
#else
            k += 0x7fa0;
#endif
        else
        switch (k) {
#if VERSION > 7
        case 0x26: k = 0xe008; break;
        case 0x28: k = 0xe004; break;
        case 0x25: k = 0xe006; break;
        case 0x27: k = 0xe002; break;
        case 0x24: k = 0xe007; break;
        case 0x21: k = 0xe001; break;
        case 0x23: k = 0xe005; break;
        case 0x22: k = 0xe003; break;
        case 0x2e: k = 0xe00a; break;
        case 0x2d: k = 0xe009; break;
#else
        case 0x26: k = 0x8008; break;
        case 0x28: k = 0x8004; break;
        case 0x25: k = 0x8006; break;
        case 0x27: k = 0x8002; break;
        case 0x24: k = 0x8007; break;
        case 0x21: k = 0x8001; break;
        case 0x23: k = 0x8005; break;
        case 0x22: k = 0x8003; break;
        case 0x2e: k = 0x800a; break;
        case 0x2d: k = 0x8009; break;
#endif
        default:
            return 0;
        }
        key = k;
    }
    case 0x102:
#if VERSION > 8
        if (key != 0)
            FUN_004c5120(key, KeyMods());
        break;
#else
        code = key;
        break;
#endif
    default:
        return 0;
    }
#if VERSION <= 8
    if (code != 0) {
        mods = ((((((unsigned short)GetKeyState(0x10) >> 1) & 0x4000) |
                           ((unsigned short)GetKeyState(0x11) & 0x8000)) >> 11) |
                         ((unsigned short)GetKeyState(0x12) & 0x8000)) >> 1;
#if VERSION > 7
send:
#endif
#if VERSION >= V1_0_0_26
        FUN_004c5120(code, (short)mods);
#else
        gC_00656c98[gAD_00656cec].key = (unsigned short)code;
        gC_00656c98[gAD_00656cec].mods = (unsigned short)mods;
        gAD_00656cec++;
        if (gAD_00656cec == 0x14)
            gAD_00656cec = 0;
        if (gH_00656cf0 == gAD_00656cec)
            gH_00656cf0++;
        if (gH_00656cf0 == 0x14)
            gH_00656cf0 = 0;
#endif
    }
#endif
    return 1;
}

#if VERSION >= V1_0_0_26
// New in 1.0.0.26: the keyboard and mouse hooks' start and stop.
// FUNCTION v26 0x004d3d60
int __cdecl FUN_v26_004d3d60(int a, unsigned msg, unsigned wp, unsigned lp)
{
#if VERSION > 8
    switch (msg) {
    case 0x201: case 0x202: case 0x203: case 0x204: case 0x205: case 0x206:
#if PROGRAM_OF_9 != 1
    case 0x207: case 0x208: case 0x209:
#endif
        FUN_004c4b10(msg, wp, lp & 0xffff, lp >> 16);
        return 1;
    }
#else
    if (msg >= 0x201 && msg <= 0x206) {
        FUN_004c4b10(msg, wp, lp & 0xffff, lp >> 16);
        return 1;
    }
#endif
    return 0;
}
#endif

#if VERSION < V1_0_0_26             // (src/cglib/MouseQueue.cpp has them from 1.0.0.26 on)
// FUNCTION 0x004c4b10
int __cdecl FUN_004c4b10(int a, unsigned msg, unsigned wp, unsigned lp)
{
    if (msg >= 0x201 && msg <= 0x206) {
        g_00656d00++;
        gF_00656cf8++;
        if (gF_00656cf8 == 0x14)
            gF_00656cf8 = 0;
        int *e = gR_00656b08[gF_00656cf8].f;
        e[MOUSE_MSG] = msg;
        e[MOUSE_WP] = wp;
        e[MOUSE_X] = lp & 0xffff;
        e[MOUSE_Y] = lp >> 16;
        e[MOUSE_COUNT] = g_00656d00;
        if (gB_00656cfc < 0x14)
            gB_00656cfc++;
        return 1;
    }
    return 0;
}
#endif

// FUNCTION 0x004c4b90
void FUN_004c4b90(int unused)
{
    MSG m;
#if VERSION > 7
    if (FUN_004de410()->s58()) {
        bool any = false;
        while (PeekMessageW(&m, 0, 0, 0, PM_REMOVE)) {
            any = true;
            if (m.message == WM_QUIT)
                exit(0);
            TranslateMessage(&m);
            DispatchMessageW(&m);
        }
        if (any)
            return;
        if (gMZ_00697198 == 0 || gBZY_00656d04 != 0) {
            while (gGZZ_0069718c == 0 || gBZY_00656d04 != 0) {
                WaitMessage();
                if (PeekMessageW(&m, 0, 0, 0, PM_REMOVE)) {
                    if (m.message == WM_QUIT)
                        exit(0);
                    TranslateMessage(&m);
                    DispatchMessageW(&m);
                }
            }
        }
    } else {
        bool any = false;
        while (PeekMessage(&m, 0, 0, 0, PM_REMOVE)) {
            any = true;
            if (m.message == WM_QUIT)
                exit(0);
            TranslateMessage(&m);
            DispatchMessage(&m);
        }
        if (any)
            return;
        if (gMZ_00697198 == 0 || gBZY_00656d04 != 0) {
            while (gGZZ_0069718c == 0 || gBZY_00656d04 != 0) {
                WaitMessage();
                if (PeekMessage(&m, 0, 0, 0, PM_REMOVE)) {
                    if (m.message == WM_QUIT)
                        exit(0);
                    TranslateMessage(&m);
                    DispatchMessage(&m);
                }
            }
        }
    }
#else
    bool any = false;
    while (PeekMessage(&m, 0, 0, 0, PM_REMOVE)) {
        any = true;
        if (m.message == WM_QUIT)
            exit(0);
        TranslateMessage(&m);
        DispatchMessage(&m);
    }
    if (any)
        return;
    if (gMZ_00697198 == 0 || gBZY_00656d04 != 0) {
        while (gGZZ_0069718c == 0 || gBZY_00656d04 != 0) {
            WaitMessage();
            if (PeekMessage(&m, 0, 0, 0, PM_REMOVE)) {
                if (m.message == WM_QUIT)
                    exit(0);
                TranslateMessage(&m);
                DispatchMessage(&m);
            }
        }
    }
#endif
}

// FUNCTION 0x004c4c60
void FUN_004c4c60()
{
    if (g_006482bc)
        FUN_004c4b90(0);
}

// FUNCTION 0x004c4c80
void FUN_004c4c80()
{
    gAB_00656b00 = timeGetTime();
    if (g_006569dc & 0x10)
        FUN_004bb6a0("Clock started\r\n");
}

// FUNCTION 0x004c4ca0
void FUN_004c4ca0()
{
    if (g_006569dc & 0x10)
        FUN_004bb6a0("Clock stopped\r\n");
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004d3ed0
#else
// FUNCTION 0x004c4cc0
#endif
unsigned FUN_004c4cc0()
{
    return (timeGetTime() - gAB_00656b00) / 14;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004d3f00
#else
// FUNCTION 0x004c4cf0
#endif
unsigned FUN_004c4cf0()
{
    return (timeGetTime() - gAB_00656b00) / 14;
}

// FUNCTION 0x004c4d20
int FUN_004c4d20()
{
    return timeGetTime() - gAB_00656b00;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004d3f40
#else
// FUNCTION 0x004c4d30
#endif
int FUN_004c4d30()
{
    return 60000;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004d3f50
void FUN_v26_004d3f50()
{
    FUN_004c4d40();
    FUN_004db980(FUN_004c49a0);
    if (g_006569dc & 0x10)
        FUN_004bb6a0("Keyboard input inited\r\n");
}

// FUNCTION v26 0x004d3f80
void FUN_v26_004d3f80()
{
    FUN_004c4d80();
    if (g_006569dc & 0x10)
        FUN_004bb6a0("Keyboard input stopped\r\n");
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x004c4d40
void FUN_004c4d40()
{
    gH_00656cf0 = 0;
    gAD_00656cec = 0;
    gBZY_00656d08 |= 1;
    FUN_004db980(FUN_004c49a0);
    if (g_006569dc & 0x10)
        FUN_004bb6a0("Keyboard input inited\r\n");
}

// FUNCTION 0x004c4d80
void FUN_004c4d80()
{
    gBZY_00656d08 &= ~1;
    FUN_004db9d0(FUN_004c49a0);
    if (g_006569dc & 0x10)
        FUN_004bb6a0("Keyboard input stopped\r\n");
}

// FUNCTION 0x004c4db0
int FUN_004c4db0()
{
    return gAD_00656cec == gH_00656cf0;
}

// FUNCTION 0x004c4dd0
void FUN_004c4dd0()
{
    gAD_00656cec = gH_00656cf0;
}

// FUNCTION 0x004c4de0
int FUN_004c4de0()
{
    if (g_006482bc)
        FUN_004c4b90(0);
    return gAD_00656cec != gH_00656cf0;
}

// FUNCTION 0x004c4e10
unsigned short FUN_004c4e10()
{
    unsigned short key = 0;
    if (gAD_00656cec != gH_00656cf0) {
        key = gC_00656c98[gH_00656cf0].key;
        gH_00656cf0++;
        if (gH_00656cf0 == 0x14)
            gH_00656cf0 = 0;
    }
    return key;
}

// FUNCTION 0x004c4e50
unsigned long FUN_004c4e50()
{
    unsigned long key = 0;
    if (gAD_00656cec != gH_00656cf0) {
        key = ((unsigned long)gC_00656c98[gH_00656cf0].mods << 16) | gC_00656c98[gH_00656cf0].key;
        gH_00656cf0++;
        if (gH_00656cf0 == 0x14)
            gH_00656cf0 = 0;
    }
    return key;
}

// FUNCTION 0x004c4e90
unsigned FUN_004c4e90()
{
    int i = gH_00656cf0;
    do {
        if (g_006482bc) {
            FUN_004c4b90(0);
            i = gH_00656cf0;
        }
    } while (gAD_00656cec == i);
    unsigned key = gC_00656c98[i].key;
    gH_00656cf0 = i + 1;
    if (gH_00656cf0 == 0x14)
        gH_00656cf0 = 0;
    return key;
}

// FUNCTION 0x004c4ee0
unsigned long FUN_004c4ee0()
{
    int i = gH_00656cf0;
    do {
        if (g_006482bc) {
            FUN_004c4b90(0);
            i = gH_00656cf0;
        }
    } while (gAD_00656cec == i);
    unsigned long key = ((unsigned long)gC_00656c98[i].mods << 16) | gC_00656c98[i].key;
    gH_00656cf0 = i + 1;
    if (gH_00656cf0 == 0x14)
        gH_00656cf0 = 0;
    return key;
}

// FUNCTION 0x004c4f40
unsigned FUN_004c4f40()
{
    if (g_006482bc)
        FUN_004c4b90(0);
    if (gAD_00656cec != gH_00656cf0)
        return gC_00656c98[gH_00656cf0].key;
    return 0;
}

// FUNCTION 0x004c4f80
unsigned long FUN_004c4f80()
{
    if (g_006482bc)
        FUN_004c4b90(0);
    if (gAD_00656cec != gH_00656cf0)
        return ((unsigned long)gC_00656c98[gH_00656cf0].mods << 16) | gC_00656c98[gH_00656cf0].key;
    return 0;
}
#endif

// FUNCTION 0x004c4fc0
int FUN_004c4fc0()
{
    if (g_006482bc)
        FUN_004c4b90(0);
    return ((unsigned)GetKeyState(0x10) >> 15) & 1;
}

// FUNCTION 0x004c4ff0
int FUN_004c4ff0()
{
    if (g_006482bc)
        FUN_004c4b90(0);
    return ((unsigned)GetKeyState(0x12) >> 15) & 1;
}

// FUNCTION 0x004c5020
int FUN_004c5020()
{
    if (g_006482bc)
        FUN_004c4b90(0);
    return ((unsigned)GetKeyState(0x11) >> 15) & 1;
}

// FUNCTION 0x004c5050
void FUN_004c5050(KeyWatch *table)
{
    g_00656d0c = table;
}

// FUNCTION 0x004c5060
void FUN_004c5060()
{
    gE_00656cf4 = 0;
    if (GetAsyncKeyState(0x11) & 0x80000000)
        gE_00656cf4 |= 3;
    if (GetAsyncKeyState(0x10) & 0x80000000)
        gE_00656cf4 |= 0xc;
    if (GetAsyncKeyState(0x12) & 0x80000000)
        gE_00656cf4 |= 0x30;
    if (GetAsyncKeyState(0xd) & 0x80000000)
        gE_00656cf4 |= 0x40;
    if (g_00656d0c != 0) {
        for (int i = 0; i < g_00656d0c->count; i++) {
            if (GetAsyncKeyState(g_00656d0c->m_04[i].key) & 0x80000000)
                gE_00656cf4 |= g_00656d0c->m_04[i].flags;
        }
    }
}

#if VERSION < V1_0_0_26
// FUNCTION 0x004c5120
void FUN_004c5120(int key, short mods)
{
    if (key != 0) {
        gC_00656c98[gAD_00656cec].key = (short)key;
        gC_00656c98[gAD_00656cec].mods = mods;
        gAD_00656cec++;
        if (gAD_00656cec == 0x14)
            gAD_00656cec = 0;
        if (gH_00656cf0 == gAD_00656cec)
            gH_00656cf0++;
        if (gH_00656cf0 == 0x14)
            gH_00656cf0 = 0;
    }
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x004c5180
void FUN_004c5180()
{
    gBZY_00656d08 |= 2;
    FUN_004db980(FUN_V26_MOUSE_HOOK);
    if (g_006569dc & 0x10)
        FUN_004bb6a0("Mouse input inited\r\n");
}

// FUNCTION 0x004c51b0
void FUN_004c51b0()
{
    gBZY_00656d08 &= ~2;
    FUN_004db9d0(FUN_V26_MOUSE_HOOK);
    if (g_006569dc & 0x10)
        FUN_004bb6a0("Mouse input stopped\r\n");
}
#endif

#if VERSION >= V1_0_0_26
void FUN_v26_004e8610();
void FUN_v26_004e8640();

// The mouse messages go through a hook while the other input is off.
// FUNCTION v26 0x004d4100
void FUN_v26_004d4100()
{
    FUN_v26_004e8610();
    FUN_004db980(FUN_V26_MOUSE_HOOK);
}

// FUNCTION v26 0x004d4120
void FUN_v26_004d4120()
{
    FUN_v26_004e8640();
    FUN_004db9d0(FUN_V26_MOUSE_HOOK);
}
#endif

// FUNCTION 0x004c51e0
void FUN_004c51e0()
{
    ShowCursor(1);
}

// FUNCTION 0x004c51f0
void FUN_004c51f0()
{
    ShowCursor(0);
}

// FUNCTION v1522 0x00649be0
// FUNCTION 0x004c5200
void FUN_004c5200()
{
}

// FUNCTION v1522 0x00649bf0
// FUNCTION 0x004c5210
void FUN_004c5210()
{
}

#if VERSION < V1_0_0_26
// FUNCTION 0x004c5220
void FUN_004c5220()
{
    gF_00656cf8 = 0;
    gB_00656cfc = 0;
    g_00656d00 = 0;
}
#endif

// FUNCTION 0x004c5240
void FUN_004c5240(int *x, int *y)
{
    POINT pt;
    GetCursorPos(&pt);
    if (gG_00696e94 == 0) {
        *y = pt.y;
        *x = pt.x;
        return;
    }
#if VERSION > 8
    if (!gG_00696e94->Is_v1522(2)) {
#else
    if (WINDOW_MODE(gG_00696e94) == 3) {
#endif
        ScreenToClient(gN_00697138, &pt);
        *y = pt.y;
        *x = pt.x;
        return;
    }
    *y = pt.y - WINDOW_Y(gG_00696e94);
    *x = pt.x - WINDOW_X(gG_00696e94);
}

#if VERSION < V1_0_0_26             // (src/cglib/MouseQueue.cpp has them from 1.0.0.26 on)
// FUNCTION 0x004c52b0
int FUN_004c52b0(int mask, int *x, int *y, int *z)
{
    POINT pt;
    if (g_006482bc)
        FUN_004c4b90(0);
    if (mask & 1) {
        if (FUN_004c53b0(0x201, x, y, z, 1))
            return 1;
    }
    if (mask & 2) {
        if (FUN_004c53b0(0x204, x, y, z, 1))
            return 2;
    }
    GetCursorPos(&pt);
    if (gG_00696e94 == 0) {
        *y = pt.y;
        *x = pt.x;
        return 0;
    }
    if (WINDOW_MODE(gG_00696e94) == 3) {
        ScreenToClient(gN_00697138, &pt);
        *y = pt.y;
        *x = pt.x;
        return 0;
    }
    *y = pt.y - WINDOW_Y(gG_00696e94);
    *x = pt.x - WINDOW_X(gG_00696e94);
    return 0;
}

// FUNCTION 0x004c53b0
int FUN_004c53b0(int msg, int *x, int *y, int *z, int consume)
{
    int n = 0;
    int i = gF_00656cf8;
    {
        while (n < gB_00656cfc) {
            MouseEvent *e = &gR_00656b08[i];
            int cur = e->f[MOUSE_MSG];
            if (cur == msg) {
                *y = e->f[MOUSE_Y];
                *x = e->f[MOUSE_X];
                if (z)
                    *z = e->f[MOUSE_WP];
                if (consume) {
                    int c0 = gB_00656cfc;
                    n++;
                    short stamp = (short)e->f[MOUSE_COUNT];
                    MouseEvent *dst = e;
                    if (n < c0) {
                        do {
                            i--;
                            if (i < 0)
                                i = 19;
                            n++;
                            MouseEvent *src = &gR_00656b08[i];
                            *dst = *src;
                            dst = &gR_00656b08[i];
                        } while (n < gB_00656cfc);
                    }
                    int cnt = --gB_00656cfc;
                    int head = gF_00656cf8;
                    if (0 < cnt) {
                        int st = stamp;
                        int m = 1;
                        do {
                            MouseEvent *p = &gR_00656b08[head];
                            if (p->f[MOUSE_COUNT] < st) {
                                int j = head;
                                int mm = m;
                                dst = p;
                                if (m < cnt) {
                                    do {
                                        j--;
                                        if (j < 0)
                                            j = 19;
                                        mm++;
                                        MouseEvent *src = &gR_00656b08[j];
                                        *dst = *src;
                                        dst = src;
                                    } while (mm < gB_00656cfc);
                                }
                                cnt = --gB_00656cfc;
                            } else {
                                head--;
                                if (head < 0)
                                    head = 19;
                            }
                            m++;
                        } while (m - 1 < cnt);
                    }
                    if (cnt == 0)
                        g_00656d00 = 0;
                }
                return 1;
            }
            i--;
            if (i < 0)
                i = 19;
            n++;
        }
    }
    return 0;
}

// FUNCTION 0x004c5500
int FUN_004c5500(int mask, int *x, int *y, int *z)
{
    POINT pt;
    if (g_006482bc)
        FUN_004c4b90(0);
    if (mask & 1) {
        if (FUN_004c53b0(0x201, x, y, z, 0))
            return 1;
    }
    if (mask & 2) {
        if (FUN_004c53b0(0x204, x, y, z, 0))
            return 2;
    }
    GetCursorPos(&pt);
    if (gG_00696e94 == 0) {
        *y = pt.y;
        *x = pt.x;
        return 0;
    }
    if (WINDOW_MODE(gG_00696e94) == 3) {
        ScreenToClient(gN_00697138, &pt);
        *y = pt.y;
        *x = pt.x;
        return 0;
    }
    *y = pt.y - WINDOW_Y(gG_00696e94);
    *x = pt.x - WINDOW_X(gG_00696e94);
    return 0;
}

// FUNCTION 0x004c5600
int FUN_004c5600(int mask, int *x, int *y, int *z)
{
    POINT pt;
    if (g_006482bc)
        FUN_004c4b90(0);
    if (mask & 1) {
        if (FUN_004c53b0(0x202, x, y, z, 1))
            return 1;
    }
    if (mask & 2) {
        if (FUN_004c53b0(0x205, x, y, z, 1))
            return 2;
    }
    GetCursorPos(&pt);
    if (gG_00696e94 == 0) {
        *y = pt.y;
        *x = pt.x;
        return 0;
    }
    if (WINDOW_MODE(gG_00696e94) == 3) {
        ScreenToClient(gN_00697138, &pt);
        *y = pt.y;
        *x = pt.x;
        return 0;
    }
    *y = pt.y - WINDOW_Y(gG_00696e94);
    *x = pt.x - WINDOW_X(gG_00696e94);
    return 0;
}

// FUNCTION 0x004c5700
int FUN_004c5700(int mask, int *x, int *y, int *z)
{
    POINT pt;
    if (g_006482bc)
        FUN_004c4b90(0);
    if (mask & 1) {
        if (FUN_004c53b0(0x202, x, y, z, 0))
            return 1;
    }
    if (mask & 2) {
        if (FUN_004c53b0(0x205, x, y, z, 0))
            return 2;
    }
    GetCursorPos(&pt);
    if (gG_00696e94 == 0) {
        *y = pt.y;
        *x = pt.x;
        return 0;
    }
    if (WINDOW_MODE(gG_00696e94) == 3) {
        ScreenToClient(gN_00697138, &pt);
        *y = pt.y;
        *x = pt.x;
        return 0;
    }
    *y = pt.y - WINDOW_Y(gG_00696e94);
    *x = pt.x - WINDOW_X(gG_00696e94);
    return 0;
}

// FUNCTION 0x004c5800
int FUN_004c5800(int mask, int *x, int *y, int *z)
{
    POINT pt;
    if (g_006482bc)
        FUN_004c4b90(0);
    if (mask & 1) {
        if (FUN_004c53b0(0x203, x, y, z, 1))
            return 1;
    }
    if (mask & 2) {
        if (FUN_004c53b0(0x206, x, y, z, 1))
            return 2;
    }
    GetCursorPos(&pt);
    if (gG_00696e94 == 0) {
        *y = pt.y;
        *x = pt.x;
        return 0;
    }
    if (WINDOW_MODE(gG_00696e94) == 3) {
        ScreenToClient(gN_00697138, &pt);
        *y = pt.y;
        *x = pt.x;
        return 0;
    }
    *y = pt.y - WINDOW_Y(gG_00696e94);
    *x = pt.x - WINDOW_X(gG_00696e94);
    return 0;
}

// FUNCTION 0x004c5900
int FUN_004c5900(int mask, int *x, int *y, int *z)
{
    POINT pt;
    if (g_006482bc)
        FUN_004c4b90(0);
    if (mask & 1) {
        if (FUN_004c53b0(0x203, x, y, z, 0))
            return 1;
    }
    if (mask & 2) {
        if (FUN_004c53b0(0x206, x, y, z, 0))
            return 2;
    }
    GetCursorPos(&pt);
    if (gG_00696e94 == 0) {
        *y = pt.y;
        *x = pt.x;
        return 0;
    }
    if (WINDOW_MODE(gG_00696e94) == 3) {
        ScreenToClient(gN_00697138, &pt);
        *y = pt.y;
        *x = pt.x;
        return 0;
    }
    *y = pt.y - WINDOW_Y(gG_00696e94);
    *x = pt.x - WINDOW_X(gG_00696e94);
    return 0;
}
#endif

// FUNCTION 0x004c5a00
void FUN_004c5a00(int *x, int *y)
{
#if VERSION > 8
    FUN_004c5240(x, y);
#else
    POINT pt;
    GetCursorPos(&pt);
    if (gG_00696e94 == 0) {
        *y = pt.y;
        *x = pt.x;
        return;
    }
    if (WINDOW_MODE(gG_00696e94) == 3) {
        ScreenToClient(gN_00697138, &pt);
        *y = pt.y;
        *x = pt.x;
        return;
    }
    *y = pt.y - WINDOW_Y(gG_00696e94);
    *x = pt.x - WINDOW_X(gG_00696e94);
#endif
}

static int ClampTo(int v, int mx)
{
    int t = v < mx ? v : mx;
    if (t <= 0)
        return 0;
    if (v < mx)
        return v;
    return mx;
}

// FUNCTION 0x004c5a70
void FUN_004c5a70(int dx, int dy)
{
    POINT pt;
    int a, b;
    GetCursorPos(&pt);
    FUN_004dc7d0()->V13(&a, &b);
    pt.y = max(min(pt.y + dy, a - 1), 0);
    pt.x = max(min(pt.x + dx, b - 1), 0);
    SetCursorPos(pt.x, pt.y);
}

// FUNCTION 0x004c5b10
void FUN_004c5b10(int x, int y)
{
    SetCursorPos(x, y);
}

// FUNCTION 0x004c5b30
int FUN_004c5b30()
{
    int r = 0;
    if (g_006482bc)
        FUN_004c4b90(0);
    if (GetKeyState(1) & 0x8000)
        r = 1;
    if (GetKeyState(2) & 0x8000)
        r |= 2;
    return r;
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// AT v1522 0x007db080 ?gMessages_v1522_007db080@@3HA
extern int gMessages_v1522_007db080;
#if PROGRAM_OF_9 != 1
// FUNCTION v1522 0x00649dc0
int FUN_v1522_00649dc0(int buttons)        // which of the mouse's buttons are down
{
    int down = 0;
    if (gMessages_v1522_007db080 != 0)
        FUN_004c4b90(0);
    if (buttons & 1 && GetKeyState(1) & 0x8000)
        down = 1;
    if (buttons & 2 && GetKeyState(2) & 0x8000)
        down |= 2;
    if (buttons & 4 && GetKeyState(4) & 0x8000)
        down |= 4;
    return down;
}
#endif
#endif

// FUNCTION 0x004c5b70
#if VERSION > 8
bool FUN_004c5b70()
#else
int FUN_004c5b70()
#endif
{
    if (g_006482bc)
        FUN_004c4b90(0);
    if (!(GetKeyState(1) & 0x8000) && !(GetKeyState(2) & 0x8000))
        return 0;
    return 1;
}
