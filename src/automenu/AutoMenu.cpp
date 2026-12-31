// CL_FLAGS: /O2 /YX
// CL_FLAGS v12: /O2 /YX+
// The disc menu itself (AutoMenu.exe, both builds): its buttons and the programs they start.
#include "common/version.h"
#include <windows.h>
#include <shellapi.h>
#include <string.h>
#include <iostream>
#include "common/angle.h"

// A dialog window of the engine.
class Dialog_v10_004be340 {
public:
    virtual ~Dialog_v10_004be340();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
#if !AUTOMENU_10
    virtual void v11_18(); virtual void v11_19(); virtual void v11_20();
#endif
    virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21();
    virtual int v22(int item, int msg, int a, int b);
    void Enable(int item, int on) { v22(item, 60, on, 1); }
    void Redraw(int item) { v22(item, 8, 0, 0); }
    void FUN_004be340();
};

// The dialog windows' manager (FUN_004b9b50 returns it).
class Windows_v10_004b9b50 {
public:
    virtual void v0(); virtual void v1();
    virtual void v2();
    virtual void v3(); virtual void v4();
    virtual int v5(Dialog_v10_004be340 *w);
    Dialog_v10_004be340 *FUN_004ba460(void *lib, int id, int a, int b);
};

extern "C" {
Windows_v10_004b9b50 *__cdecl FUN_004b9b50();
extern int gKX_006970e8;
}

#if AUTOMENU_GOLD
bool FUN_v12_00401000(char *dir, char *more, char *disc);
#else
bool FUN_v10_00401000(char *dir, char *disc);
#endif
extern HWND gSW_v10_0045eef4;

#if AUTOMENU_10
#define GAME_FILE "Majesty.exe"
#define GAME_PROGRAM "\\majesty.exe"
#define SETUP_PROGRAM "majesty\\setup.exe"
#define DIRECTX_PROGRAM "majesty\\dx70eng.exe"
#define SITE_FILE "majestysite.url"
#define README_FILE "majesty\\readme.txt"
#define ZONE_FILE "zone.url"
typedef char *Text_v10_004c3410;
#define TELL(text) MessageBoxA(gSW_v10_0045eef4, text, gA_v10_0045eef8, MB_ICONHAND)
#else
#if AUTOMENU_GOLD
#define SETUP_PROGRAM "setup.exe"
#define DIRECTX_PROGRAM "dx8a.exe"
#define SITE_FILE "majestysite.url"
#define README_FILE "readme.rtf"
#define ZONE_FILE "gamespy.url"
#else
#define GAME_FILE "MajX.exe"
#define GAME_PROGRAM "\\majx.exe"
#define SETUP_PROGRAM "majx\\setup.exe"
#define DIRECTX_PROGRAM "majx\\dx7a.exe"
#define SITE_FILE "majxsite.url"
#define README_FILE "majx\\readme.htm"
#define ZONE_FILE "zone.url"
#endif
typedef char **Text_v10_004c3410;
#define TELL(text) FUN_v11_00401540(text)
void FUN_v11_00401540(Text_v10_004c3410 text);
extern Text_v10_004c3410 gH_v11_00469b40;
#endif
extern Text_v10_004c3410 gA_v10_0045eef8;
extern Text_v10_004c3410 gK_v10_0045ef00;
extern Text_v10_004c3410 gR_v10_0045ef08;
extern Text_v10_004c3410 gW_v10_0045ef0c;

Dialog_v10_004be340 *gC_v10_0045ef14;

void FUN_v10_00401500(Dialog_v10_004be340 *w);
bool FUN_v10_00401930(const char *program, char *args);

// What the menu does with the program's window messages: paints itself, and looks for the game at each tick.
// FUNCTION v10 0x004014d0
int FUN_v10_004014d0(HWND wnd, UINT msg, WPARAM w, LPARAM l)
{
    if (gC_v10_0045ef14) {
        if (msg == WM_PAINT)
            gC_v10_0045ef14->v18();
        else if (msg == WM_TIMER)
            FUN_v10_00401500(gC_v10_0045ef14);
    }
    return 0;
}

// Install, or play and uninstall: which buttons are there.
#if AUTOMENU_GOLD
// FUNCTION v12 0x00401730
void FUN_v10_00401500(Dialog_v10_004be340 *w)
{
    char dir[MAX_PATH];
    char more[MAX_PATH];
    char disc[MAX_PATH];
    if (FUN_v12_00401000(dir, more, disc)) {
        w->Enable(1, 1);
        w->Enable(2, 0);
        w->Enable(3, 0);
        w->Enable(4, 0);
        w->Redraw(1);
        w->Redraw(2);
        w->Redraw(3);
        w->Redraw(4);
    } else {
        w->Enable(1, 0);
        w->Enable(2, 1);
        w->Enable(3, 1);
        w->Enable(4, 1);
        w->Redraw(1);
        w->Redraw(2);
        w->Redraw(3);
        w->Redraw(4);
    }
}
#else
// FUNCTION v10 0x00401500
void FUN_v10_00401500(Dialog_v10_004be340 *w)
{
    char dir[MAX_PATH];
    char disc[MAX_PATH];
    char path[MAX_PATH];
    char *name;
    if (FUN_v10_00401000(dir, disc) && SearchPathA(dir, GAME_FILE, 0, MAX_PATH, path, &name)) {
        w->Enable(1, 1);
        w->Enable(2, 0);
        w->Enable(3, 0);
        w->Redraw(1);
        w->Redraw(2);
        w->Redraw(3);
    } else {
        w->Enable(1, 0);
        w->Enable(2, 1);
        w->Enable(3, 1);
        w->Redraw(1);
        w->Redraw(2);
        w->Redraw(3);
    }
}
#endif

#if AUTOMENU_GOLD
#define DIRECTX_BUTTON 5
#else
#define DIRECTX_BUTTON 4
#endif

// Shows the menu until its last button is pressed or the game is started.
// FUNCTION v10 0x004015e0
void FUN_v10_004015e0()
{
    gC_v10_0045ef14 = FUN_004b9b50()->FUN_004ba460(0, '10MA', 1, 1);
    if (gC_v10_0045ef14 == 0)
        return;
    gC_v10_0045ef14->FUN_004be340();
    FUN_004b9b50()->v2();
    FUN_v10_00401500(gC_v10_0045ef14);
    if (!(GetVersion() & 0x80000000)) {
        gC_v10_0045ef14->v22(DIRECTX_BUTTON, 10, 1, 0);
        gC_v10_0045ef14->v22(DIRECTX_BUTTON, 8, 0, 0);
    }
    UINT timer = SetTimer(gSW_v10_0045eef4, 0, 100, 0);
    if (timer == 0)
        return;
    ShowWindow(gSW_v10_0045eef4, gKX_006970e8);
    int button;
    do {
        button = FUN_004b9b50()->v5(gC_v10_0045ef14);
        switch (button) {
        case 1:
            if (!FUN_v10_00401930(SETUP_PROGRAM, 0))
                TELL(gK_v10_0045ef00);
            break;
        case 2: {
            char dir[MAX_PATH];
            char disc[MAX_PATH];
            char program[MAX_PATH];
            char args[MAX_PATH + 1];
#if AUTOMENU_GOLD
            FUN_v12_00401000(dir, dir, disc);
#else
            FUN_v10_00401000(dir, disc);
#endif
            strcpy(program, disc);
            strcat(program, "\\SETUP.EXE");
            strcpy(args, program);
            strcat(args, " -uninst");
            FUN_v10_00401930(program, args);
            break;
        }
#if AUTOMENU_GOLD
        case 3: {
            char dir[MAX_PATH];
            char more[MAX_PATH];
            char disc[MAX_PATH];
            FUN_v12_00401000(dir, more, disc);
            strcat(dir, "\\majesty.exe");
            if (FUN_v10_00401930(dir, 0))
                return;
            TELL(gR_v10_0045ef08);
            break;
        }
        case 4: {
            char dir[MAX_PATH];
            char more[MAX_PATH];
            char disc[MAX_PATH];
            FUN_v12_00401000(dir, more, disc);
            strcat(more, "\\majx.exe");
            if (FUN_v10_00401930(more, 0))
                return;
            TELL(gR_v10_0045ef08);
            break;
        }
#else
        case 3: {
            char dir[MAX_PATH];
            char disc[MAX_PATH];
            FUN_v10_00401000(dir, disc);
            strcat(dir, GAME_PROGRAM);
            if (FUN_v10_00401930(dir, 0))
                return;
            TELL(gR_v10_0045ef08);
            break;
        }
#endif
        case DIRECTX_BUTTON:
            if (!FUN_v10_00401930(DIRECTX_PROGRAM, 0))
                TELL(gW_v10_0045ef0c);
            break;
#if !AUTOMENU_10 && !AUTOMENU_GOLD
        case 10:
            if (!FUN_v10_00401930("maj1.3\\setup.exe", 0))
                TELL(gH_v11_00469b40);
            break;
#endif
        case DIRECTX_BUTTON + 1:
            ShellExecuteA(gSW_v10_0045eef4, "Open", ZONE_FILE, 0, 0, SW_SHOWNORMAL);
            break;
        case DIRECTX_BUTTON + 2:
            ShellExecuteA(gSW_v10_0045eef4, "Open", SITE_FILE, 0, 0, SW_SHOWNORMAL);
            break;
        case DIRECTX_BUTTON + 3:
            ShellExecuteA(gSW_v10_0045eef4, "Open", README_FILE, 0, 0, SW_SHOWNORMAL);
            break;
        }
    } while (button != DIRECTX_BUTTON + 4);
    KillTimer(gSW_v10_0045eef4, timer);
    delete gC_v10_0045ef14;
    gC_v10_0045ef14 = 0;
}

// Starts a program; false if it can't.
// FUNCTION v10 0x00401930
bool FUN_v10_00401930(const char *program, char *args)
{
    STARTUPINFOA start;
    PROCESS_INFORMATION process;
    start.cb = sizeof(start);
    start.lpReserved = 0;
    start.lpDesktop = 0;
    start.lpTitle = 0;
    start.dwX = 0;
    start.dwY = 0;
    start.dwXSize = 0;
    start.dwYSize = 0;
    start.dwXCountChars = 0;
    start.dwYCountChars = 0;
    start.dwFillAttribute = 0;
    start.dwFlags = 0;
    start.wShowWindow = 0;
    start.cbReserved2 = 0;
    start.lpReserved2 = 0;
    start.hStdInput = 0;
    start.hStdOutput = 0;
    start.hStdError = 0;
    return CreateProcessA(program, args, 0, 0, 0, 0, 0, 0, &start, &process) ? true : false;
}
