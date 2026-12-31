// CL_FLAGS: /O2 /YX
// The disc menu's entry point (AutoMenu.exe, both builds).
// AT v11 0x0044cdec ??2@YAPAXI@Z
// AT v11 0x00409a70 ??0Screen_v10_00507ed0@@QAE@HHH@Z
// AT v10 0x0044458f ??2@YAPAXI@Z
// AT v10 0x00409bf0 ??0Screen_v10_00507ed0@@QAE@HHH@Z
#include "common/version.h"
#if AUTOMENU_GOLD
#include <iostream>
#include "common/angle.h"
#pragma hdrstop
#include <windows.h>
#include <string.h>
// FITTED: some 20 inline functions of a header not known (10 are too few, 40 too many) put the guard of ctype's id between
// the two <iostream> variables, as in the original; these are made up
inline int Fitted_v12_0(int a, int b) { return a * 0 + b; }
inline int Fitted_v12_1(int a, int b) { return a * 1 + b; }
inline int Fitted_v12_2(int a, int b) { return a * 2 + b; }
inline int Fitted_v12_3(int a, int b) { return a * 3 + b; }
inline int Fitted_v12_4(int a, int b) { return a * 4 + b; }
inline int Fitted_v12_5(int a, int b) { return a * 5 + b; }
inline int Fitted_v12_6(int a, int b) { return a * 6 + b; }
inline int Fitted_v12_7(int a, int b) { return a * 7 + b; }
inline int Fitted_v12_8(int a, int b) { return a * 8 + b; }
inline int Fitted_v12_9(int a, int b) { return a * 9 + b; }
inline int Fitted_v12_10(int a, int b) { return a * 10 + b; }
inline int Fitted_v12_11(int a, int b) { return a * 11 + b; }
inline int Fitted_v12_12(int a, int b) { return a * 12 + b; }
inline int Fitted_v12_13(int a, int b) { return a * 13 + b; }
inline int Fitted_v12_14(int a, int b) { return a * 14 + b; }
inline int Fitted_v12_15(int a, int b) { return a * 15 + b; }
inline int Fitted_v12_16(int a, int b) { return a * 16 + b; }
inline int Fitted_v12_17(int a, int b) { return a * 17 + b; }
inline int Fitted_v12_18(int a, int b) { return a * 18 + b; }
inline int Fitted_v12_19(int a, int b) { return a * 19 + b; }
#else
#include <windows.h>
#include <string.h>
#include <iostream>
#include "common/angle.h"
#endif

// The resource manager (FUN_004ca8e0 returns it); slot 24 opens a library of game files.
class Mgr_v10_004ca8e0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
#if !AUTOMENU_10
    virtual void v11_24(); virtual void v11_25(); virtual void v11_26();
#endif
    virtual int v24(const char *file);
};

// The program's window (FUN_004dc7d0 returns it).
class App_v10_004dc7d0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool v9(HWND *wnd, int width, int height, int depth, int a, int b, int c);
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
#if !AUTOMENU_10
    virtual void v11_22(); virtual void v11_23();
#endif
    virtual bool v22(HINSTANCE inst, int show, char *title, char *name);
};

// The mouse pointer (FUN_004de410 returns it).
class Pointer_v10_004de410 {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(int kind);
    virtual void v4();
};

// The dialog windows' manager (FUN_004b9b50 returns it).
class Screen_v10_00507ed0;
class Windows_v10_004b9b50 {
public:
    void SetScreen(Screen_v10_00507ed0 *screen) { m_20 = screen; }
    void SetFlags(unsigned flags) { m_24 |= flags; }

    char m_00[0x20];
    Screen_v10_00507ed0 *m_20;
    unsigned m_24;
};

// The picture everything is drawn on.
class Screen_v10_00507ed0 {
public:
    Screen_v10_00507ed0(int width, int height, int depth);
    virtual void v0(); virtual void v1();
    virtual ~Screen_v10_00507ed0();
    char m_04[0x68];
};

struct Rect_v10_004d6470 {
    int left, top, right, bottom;
};

extern "C" {
int __cdecl FUN_004ef240(int a, int b);
void __cdecl FUN_004ef290();
int __cdecl FUN_004c9040(int size, int block);
void __cdecl FUN_004c90c0(void *p);
void __cdecl FUN_004f5e50();
Mgr_v10_004ca8e0 *__cdecl FUN_004ca8e0();
App_v10_004dc7d0 *__cdecl FUN_004dc7d0();
int __cdecl FUN_004f1c90(int a, int b);
void __cdecl FUN_004c4c80();
void __cdecl FUN_004c4ca0();
void *__cdecl FUN_004d8bb0();
Pointer_v10_004de410 *__cdecl FUN_004de410();
Windows_v10_004b9b50 *__cdecl FUN_004b9b50();
void __cdecl FUN_004ca9e0(class Mgr_004ca8e0 *p);
void __cdecl FUN_004d6470(Rect_v10_004d6470 *clip);
int __cdecl FUN_004db980(int (__cdecl *proc)(HWND wnd, UINT msg, WPARAM w, LPARAM l));
void __cdecl FUN_004d3720(char *dir);
void __cdecl FUN_004d36b0(const char *dir);
extern unsigned g_006569dc;
extern HINSTANCE g_00696ec8;
extern int gN_00697188;
extern int gASY_00697184;
extern int gMZ_00697198;
extern Screen_v10_00507ed0 *gG_00696e94;
}

#if AUTOMENU_10
#define MENU_HEIGHT 458
typedef char *Text_v10_004c3410;
#define CHARS(text) (text)
void FUN_004c4d40();
void FUN_004c5180();
void FUN_004f0d30(unsigned flags);
#define START_DRAWING FUN_004f0d30(0)
void FUN_004f1020();
#else
#define MENU_HEIGHT 480
typedef char **Text_v10_004c3410;
#define CHARS(text) (*(text))
void FUN_v26_004d3f50();
void FUN_v26_004d4100();
void FUN_004f0ab0(unsigned flags, int v);
#define START_DRAWING FUN_004f0ab0(0, 0)
void FUN_v26_005026e0();
#endif
extern "C" Text_v10_004c3410 __cdecl FUN_004c3410(void *lib, int type, int id);
int FUN_004d9040(int v);
void FUN_v10_00401f20();
void FUN_004dc900();

int FUN_v10_004014d0(HWND wnd, UINT msg, WPARAM w, LPARAM l);
void FUN_v10_004015e0();

// The registry key of the installed game (Gold: and its expansion's), and the names of its two values: the folder and the
// disc's drive.
const char *g_v10_00458660 =
#include "v10_00458660.h"
;
#if AUTOMENU_GOLD
const char *g_v12_004636d4 =
#include "v12_004636d4.h"
;
#endif
const char *g_v10_00458664 =
#include "v10_00458664.h"
;
const char *g_v10_00458668 =
#include "v10_00458668.h"
;

// The menu's texts, from its own library.
Text_v10_004c3410 gR_v10_0045eef0;
HWND gSW_v10_0045eef4;
Text_v10_004c3410 gA_v10_0045eef8;
#if !AUTOMENU_10
Text_v10_004c3410 gH_v11_00469b40;
#endif
Text_v10_004c3410 gK_v10_0045ef00;
Text_v10_004c3410 gN_v10_0045ef04;
Text_v10_004c3410 gR_v10_0045ef08;
Text_v10_004c3410 gW_v10_0045ef0c;

// The folder the game is installed in and the other value beside it.
#if AUTOMENU_GOLD
// FUNCTION v12 0x00401000
bool FUN_v12_00401000(char *dir, char *more, char *disc)
{
    HKEY key;
    HKEY keyMore;
    DWORD size = MAX_PATH;
    *dir = 0;
    *more = 0;
    *disc = 0;
    if (RegOpenKeyExA(HKEY_CURRENT_USER, g_v10_00458660, 0, KEY_READ, &key) != ERROR_SUCCESS)
        return false;
    if (RegQueryValueExA(key, g_v10_00458664, 0, 0, (BYTE *)dir, &size) != ERROR_SUCCESS) {
        RegCloseKey(key);
        return false;
    }
    size = MAX_PATH;
    if (RegQueryValueExA(key, g_v10_00458668, 0, 0, (BYTE *)disc, &size) != ERROR_SUCCESS) {
        RegCloseKey(key);
        return false;
    }
    RegCloseKey(key);
    if (RegOpenKeyExA(HKEY_CURRENT_USER, g_v12_004636d4, 0, KEY_READ, &keyMore) != ERROR_SUCCESS)
        return false;
    size = MAX_PATH;
    if (RegQueryValueExA(keyMore, g_v10_00458664, 0, 0, (BYTE *)more, &size) != ERROR_SUCCESS) {
        RegCloseKey(keyMore);
        return false;
    }
    RegCloseKey(keyMore);
    return true;
}
#else
// FUNCTION v10 0x00401000
bool FUN_v10_00401000(char *dir, char *disc)
{
    HKEY key;
    DWORD size = MAX_PATH;
    *dir = 0;
    *disc = 0;
    if (RegOpenKeyExA(HKEY_CURRENT_USER, g_v10_00458660, 0, KEY_READ, &key) != ERROR_SUCCESS)
        return false;
    if (RegQueryValueExA(key, g_v10_00458664, 0, 0, (BYTE *)dir, &size) != ERROR_SUCCESS) {
        RegCloseKey(key);
        return false;
    }
    size = MAX_PATH;
    if (RegQueryValueExA(key, g_v10_00458668, 0, 0, (BYTE *)disc, &size) != ERROR_SUCCESS) {
        RegCloseKey(key);
        return false;
    }
    RegCloseKey(key);
    return true;
}
#endif

void FUN_v10_004013d0();
bool FUN_v10_00401310();

// FUNCTION v10 0x004010c0
int __stdcall FUN_v10_004010c0(HINSTANCE inst, HINSTANCE prev, LPSTR cmd, int show)
{
    HANDLE mutex = CreateMutexA(0, 1, "AutoMenu");
    if (mutex == 0 || GetLastError() == ERROR_ALREADY_EXISTS)
        return 0;
    g_006569dc = 0;
    g_00696ec8 = inst;
    FUN_v10_004013d0();
    if (FUN_004ef240(0x1f4000, 0x1f4000) && FUN_004c9040(0x1f4000, 0x800)) {
        FUN_004f5e50();
        if (FUN_004ca8e0()->v24("DATA\\AUTODATA.CAM") && FUN_004ca8e0()->v24("DATA\\AUTOART.CAM")) {
            if (!FUN_v10_00401310())
                return 0;
#if AUTOMENU_10
            if (!FUN_004dc7d0()->v22(inst, show, gN_v10_0045ef04, gR_v10_0045eef0)) {
#else
            char *name = *gR_v10_0045eef0;
            char *title = *gN_v10_0045ef04;
            if (!FUN_004dc7d0()->v22(inst, show, title, name)) {
#endif
                ReleaseMutex(mutex);
                return 0;
            }
            if (!FUN_004dc7d0()->v9(&gSW_v10_0045eef4, 640, MENU_HEIGHT, 16, 2, 3, 0)) {
                ReleaseMutex(mutex);
                return 0;
            }
            GetLastError();
            if (!FUN_004f1c90(0x80, 0x80)) {
                ReleaseMutex(mutex);
                return 0;
            }
            FUN_004c4c80();
#if AUTOMENU_10
            FUN_004c4d40();
            FUN_004c5180();
#else
            FUN_v26_004d3f50();
            FUN_v26_004d4100();
#endif
            FUN_004d8bb0();
            FUN_004d9040(3);
            FUN_004de410()->v4();
            if (gN_00697188 != 16)
                FUN_004de410()->v3(2);
            Screen_v10_00507ed0 *screen = new Screen_v10_00507ed0(640, MENU_HEIGHT, gASY_00697184);
            gG_00696e94 = screen;
            FUN_004b9b50()->SetScreen(screen);
            FUN_004b9b50()->SetFlags(4);
            FUN_004dc900();
            START_DRAWING;
            Rect_v10_004d6470 clip;
            clip.left = 0;
            clip.top = 0;
            clip.bottom = MENU_HEIGHT;
            clip.right = 640;
            FUN_004d6470(&clip);
            FUN_004db980(FUN_v10_004014d0);
            gMZ_00697198 = 1;
            FUN_v10_004015e0();
            delete gG_00696e94;
        }
        FUN_004ca9e0(0);
#if AUTOMENU_10
        FUN_004f1020();
#else
        FUN_v26_005026e0();
#endif
        FUN_004c4ca0();
        FUN_004c90c0(0);
        FUN_v10_00401f20();
        FUN_004ef290();
        ReleaseMutex(mutex);
        return 0;
    }
    ReleaseMutex(mutex);
    return 0;
}

// Fetches the texts; false if one is missing.
// FUNCTION v10 0x00401310
bool FUN_v10_00401310()
{
    gA_v10_0045eef8 = FUN_004c3410(0, 'TXTM', 1);
    gK_v10_0045ef00 = FUN_004c3410(0, 'TXTM', 0);
    gR_v10_0045ef08 = FUN_004c3410(0, 'TXTM', 2);
    gW_v10_0045ef0c = FUN_004c3410(0, 'TXTM', 3);
    gN_v10_0045ef04 = FUN_004c3410(0, 'TXTM', 4);
    gR_v10_0045eef0 = FUN_004c3410(0, 'TXTM', 5);
#if !AUTOMENU_10
    gH_v11_00469b40 = FUN_004c3410(0, 'TXTM', 6);
#endif
    if (gA_v10_0045eef8 && gK_v10_0045ef00 && gR_v10_0045ef08 && gW_v10_0045ef0c && gN_v10_0045ef04 && gR_v10_0045eef0
#if !AUTOMENU_10
        && gH_v11_00469b40
#endif
    )
        return true;
    return false;
}

// Makes the program's own folder the current one.
// FUNCTION v10 0x004013d0
void FUN_v10_004013d0()
{
    char dir[MAX_PATH];
    FUN_004d3720(dir);
    if (strlen(dir))
        FUN_004d36b0(dir);
}
