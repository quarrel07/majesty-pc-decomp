// CL_FLAGS: /O2 /GX /Ob2 /YX+
// SOUNDEDIT_AS 1.0.0.4
// The Sound Editor's command line and its start.
#include "common/version.h"
#include <windows.h>
#include <commctrl.h>
#include <mmsystem.h>
#include <ctype.h>
#include <string.h>
#include <iostream>
#include "common/angle.h"

// AT v20 0x00436004 __imp__InitCommonControls@0
// AT v20 0x00425d00 ??0Class_005404b0@@QAE@XZ
// AT v20 0x00424380 ?FUN_v26_005922d0@@YA_NPBD@Z
// AT v20 0x00487564 ?gE_00698b70@@3PADA
// AT v20 0x0040ed30 ??0Class_004eea50@@QAE@HH@Z
// AT v20 0x0042b15a ??2@YAPAXI@Z
// AT v20 0x0042c2d0 _strcmpi
// AT v20 0x0042bb8c _isspace
// AT v20 0x004076d0 ?FUN_v20_004076d0@@YAHPAUHINSTANCE__@@@Z
extern "C" int __cdecl strcmpi(const char *a, const char *b);

void __cdecl FUN_004bbce0(const char *fmt, ...);
void __cdecl FUN_004bb6a0(const char *fmt, ...);
void __cdecl FUN_004bb990(int a);
int __cdecl FUN_004d2d10(char **dst, const char *src);
void __cdecl FUN_004d2ce0(char **p);
void __cdecl FUN_004f5e50();
class Class_0053ecc0;
Class_0053ecc0 **__cdecl FUN_0053ccf0();
char __cdecl FUN_00585b00();
char __cdecl FUN_00585be0();
char __cdecl FUN_00585c20();
bool __cdecl FUN_005868b0();
char __cdecl FUN_005862f0();
class Mgr_004ca8e0;
Mgr_004ca8e0 *__cdecl FUN_004ca8e0();
#include "soundedit/files_v20.h"
void __cdecl FUN_004ca9e0(Mgr_004ca8e0 *p);
struct Pool_004c9040;
void __cdecl FUN_004c90c0(Pool_004c9040 *p);
void __cdecl FUN_004ef290();
char *__cdecl FUN_005339d0(const char *src, char *dst);
bool __cdecl FUN_v26_005922d0(const char *name);

// The sound engine, and the player of sounds by their descriptions.
class Class_004eea50 {
public:
    Class_004eea50(int a, int format);
    virtual ~Class_004eea50();
    char m_04[0x1c4];
};
class Class_005404b0 {
public:
    Class_005404b0();
    virtual ~Class_005404b0();
    char m_04[0x1c];
};
class App_v20_004056b0 {
public:
    void FUN_v20_004056d0(HINSTANCE instance);
    void FUN_v20_004056f0(HWND window);
};
App_v20_004056b0 *FUN_v20_004056b0();
int FUN_v20_004076d0(HINSTANCE instance);
int FUN_v20_00405d50(HINSTANCE instance, int show, char *command);
void FUN_v20_00406320();
void FUN_v20_00407710();
extern char gAR_00698c84[];                 // the folder of the game's data
extern char gE_00698b70[];                  // the same on the disc
extern HINSTANCE g_00696ec8;
extern HWND g_v20_00445a5c;
extern HWND gN_00697138;
extern int g_006569dc;
extern int gC_00697b7c;
extern Class_004eea50 *g_v20_00445e88;
extern Class_005404b0 *g_v20_00487684;
char *gD_v20_00445a4c;
HINSTANCE g_v20_00445a50;

// FUNCTION v20 0x00405930
int FUN_v20_00405930(int argc, char **argv)
{
    int i = 1;
    while (i < argc) {
        if (strcmpi(argv[i], "-localdata") == 0) {
            i++;
            if (i >= argc)
                goto error;
            FUN_v26_005922d0(argv[i++]);
        } else if (strcmpi(argv[i], "-cddata") == 0) {
            i++;
            if (i >= argc)
                goto error;
            strcpy(gE_00698b70, argv[i++]);
        } else if (strcmpi(argv[i], "-debug") == 0) {
            i++;
            gC_00697b7c = 1;
        } else {
            FUN_004bbce0("Unknown parameter %s\n", argv[i]);
            return 0;
        }
    }
    return 1;
error:
    FUN_004bbce0("Parameter error at %d\n", argv[i]);
    return 0;
}

// The command line cut into its words.
inline int SplitArgs(char *text, char **args, int max)
{
    char *p = text;
    int n = 0;
    if (*text)          // (LIKELY a check of its own: the program reads the letter again behind it)
    while (*p && n < max) {
        while (*p && isspace(*p))
            p++;
        if (!*p)
            break;
        args[n] = p;
        while (*p && !isspace(*p))
            p++;
        if (*p) {
            *p = 0;
            p++;
        }
        n++;
    }
    return n;
}

// FUNCTION v20 0x00405a30
int WINAPI WinMain(HINSTANCE instance, HINSTANCE previous, LPSTR command, int show)
{
    char *argv[20];
    g_00696ec8 = instance;
    g_v20_00445a50 = instance;
    if (previous == 0 && !FUN_v20_004076d0(instance))
        return 0;
    if (!FUN_v20_00405d50(instance, show, command))
        return 0;
    g_006569dc = 0x80000091;
    FUN_004bb990(0);
    FUN_v26_005922d0("DATA");
    FUN_004d2d10(&gD_v20_00445a4c, command);
    int argc = SplitArgs(gD_v20_00445a4c, argv + 1, 20) + 1;
    if (!FUN_v20_00405930(argc, argv))
        return 0;
    FUN_004f5e50();
    if (!FUN_v20_00405930(argc, argv))
        return 0;
    FUN_004bb6a0("Local data path: %s\r\n", gAR_00698c84);
    FUN_004bb6a0("CD data path: %s\r\n", gE_00698b70);
    gN_00697138 = GetDesktopWindow();
    WAVEFORMATEX format;
    format.wFormatTag = WAVE_FORMAT_PCM;
    format.nChannels = 2;
    format.nSamplesPerSec = 22050;
    format.nAvgBytesPerSec = 88200;
    format.nBlockAlign = 4;
    format.wBitsPerSample = 16;
    format.cbSize = 0;
    g_v20_00445e88 = new Class_004eea50(1, (int)&format);
    FUN_v20_004056b0()->FUN_v20_004056d0(g_v20_00445a50);
    FUN_v20_004056b0()->FUN_v20_004056f0(g_v20_00445a5c);
    FUN_v20_00406320();
    FUN_0053ccf0();
    FUN_00585b00();
    g_v20_00487684 = new Class_005404b0;
    FUN_00585be0();
    FILES->V26(FUN_005339d0("SOUNDFX.CAM", 0));
    FILES->V26(FUN_005339d0("VOICES.CAM", 0));
    InitCommonControls();
    FUN_v20_00407710();
    delete g_v20_00487684;
    FUN_00585c20();
    FUN_005868b0();
    FUN_005862f0();
    FUN_004ca9e0(0);
    if (g_v20_00445e88) {
        delete g_v20_00445e88;
        g_v20_00445e88 = 0;
    }
    FUN_004d2ce0(&gD_v20_00445a4c);
    FUN_004c90c0(0);
    FUN_004ef290();
    return 0;
}
