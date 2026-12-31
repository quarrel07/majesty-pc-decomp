// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// SOUNDEDIT_AS 1.0.0.4
// Object obj201 of the link (config/1.0.0.4/sources.tsv).
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#if !(AUTOMENU && VERSION >= V1_0_0_26)
#include <windows.h>
#endif
#include <stdarg.h>
#include <string.h>
#if VERSION >= V1_0_0_26 && VERSION <= 7
#pragma hdrstop
#if AUTOMENU               // (these headers: FITTED to the place of the initializers)
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <math.h>
#include <mmsystem.h>
#include <commctrl.h>
#else
#include <math.h>
#endif
#endif
#if VERSION > 7
#include "cglib/CYString.h"
#include "cglib/filehandles_v1512.h"
#if VERSION > 8
#include <map>
#include "common/through.h"
#endif
#endif
// The error log: a few flags and a log file named after an error code.

struct Entry_00647298 {
    int key;
    char *text;
};

#if VERSION <= 8
unsigned int gB_006569d8;
unsigned int g_006569dc;
void (*gA_006569e0)(char *);
#endif
#if VERSION > 7
// Names made up; they give .bss its order.
#define gA_006569e4 g_logBase
#define g_v26_006bfd40 g_cursorTask
CYString gA_006569e4;
unsigned long g_v26_006bfd40;            // the thread that draws the cursor, or 0
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
void (*gA_006569e0)(char *);
unsigned int g_006569dc;
unsigned int gB_006569d8;
#endif
#else
char gA_006569e4[260];
#endif
extern Entry_00647298 g_00647298[];
extern Entry_00647298 g_00647370[];
char gE_006568d8[256];



Entry_00647298 g_00647298[27] = {
#include "00647298.h"
};
Entry_00647298 g_00647370[111] = {
#include "00647370.h"
};

int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
int __cdecl FUN_005e97df(char *buf, const char *fmt, char *args);
void __cdecl FUN_004d3720(char *p);
void __cdecl FUN_004d4040(char *path, char *base, int flag);
int __cdecl FUN_004d3000(char *path, int mode);
int __cdecl FUN_004d30b0(char *path, int mode);
int __cdecl FUN_004d34b0(int h, int pos, int whence);
int __cdecl FUN_004d3410(int h, char *buf, int n);
int __cdecl FUN_004d3370(int h, char *buf, int n);
void __cdecl FUN_004d3130(int h);
#if VERSION >= V1_0_0_26 || SOUNDEDIT
void __cdecl FUN_v26_004e0090(int h);      // cuts the file off here
#if VERSION <= 7
void __cdecl FUN_v26_004c4db0(int code, char *path);     // the log file's name for a code
#endif
#endif
void __cdecl FUN_004d31b0(char *path);
void __cdecl FUN_004d3560(char *from, char *to);

#if VERSION > 7
#if VERSION > 8
static
#endif
void __cdecl FUN_v1512_004de3d0(int code, CYString &path);
#define FUN_v26_004c4db0 FUN_v1512_004de3d0
#define LOG_PATH(p) CYString p
#define CODE_EXE 0x1f
#define OPEN_NAME(p, m) FUN_v1512_005019f0()->OpenName(p, m)
#define OPEN_NEW(p, m) FUN_v1512_005019f0()->Open(p, m)
#define SEEK(h, p, w) FUN_v1512_005019f0()->Seek(h, p, w)
#define WRITE(h, b, n) FUN_v1512_005019f0()->Write(h, b, n)
#define READ(h, b, n) FUN_v1512_005019f0()->Read(h, b, n)
#define CLOSE(h) FUN_v1512_005019f0()->Close(h)
#define CUT(h) FUN_v1512_005019f0()->Truncate(h)
#define ERASE(p) FUN_v1512_005019f0()->Delete(p)
#define MOVE(f, t) FUN_v1512_005019f0()->Rename(f, t)
#define LOG_HANDLE int
#else
#define LOG_PATH(p) char p[260]
#define CODE_EXE 0xff
#define OPEN_NAME FUN_004d3000
#define OPEN_NEW FUN_004d30b0
#define SEEK FUN_004d34b0
#define WRITE FUN_004d3410
#define READ FUN_004d3370
#define CLOSE FUN_004d3130
#define CUT FUN_v26_004e0090
#define ERASE FUN_004d31b0
#define MOVE FUN_004d3560
#define LOG_HANDLE HANDLE
#endif
#if VERSION > 7
// The window of the game; its slot 64 shows a message.
class Class_004dc8d0 {
public:
    virtual void s00();    virtual void s04();    virtual void s08();    virtual void s0c();    virtual void s10();
    virtual void s14();    virtual void s18();    virtual void s1c();    virtual void s20();    virtual void s24();
#if VERSION > 8
    virtual void v1522_38();
#endif
    virtual void s28();    virtual void s2c();    virtual void s30();    virtual void s34();    virtual void s38();
    virtual void s3c();    virtual void s40();    virtual void s44();    virtual void s48();    virtual void s4c();
    virtual void s50();    virtual void s54();    virtual void s58();    virtual void s5c();    virtual void s60();
    virtual int v1512_64(int a, int b, const CYString &text, int c, int d);
};
Class_004dc8d0 *FUN_004de410();
#endif

// FUNCTION 0x004bb400
void SetLogFlags_004bb400(unsigned int flags)
{
    gB_006569d8 = flags | 0xc0000000;
}

// FUNCTION 0x004bb410
unsigned int GetLogFlags_004bb410()
{
    return gB_006569d8;
}

// FUNCTION 0x004bb420
char *FindLogName_004bb420(unsigned int key)
{
#if VERSION > 8
#if VERSION > 8
    int i = -1, k;
    key &= 0x3fffffff;
#else
    key &= 0x3fffffff;
    int i = -1, k;
#endif
    do {
        k = g_00647298[++i].key;
        if ((int)key == k)
            return g_00647298[i].text;
    } while (k != 0);
#else
    int i = 0;
    key &= 0x3fffffff;
    for (;;) {
        if ((int)key == g_00647298[i].key)
            return g_00647298[i].text;
        if (g_00647298[i].key == 0)
            break;
        i++;
    }
#endif
    FUN_005e87cd(gE_006568d8, "Unknown error %d", key);
    return gE_006568d8;
}

// FUNCTION 0x004bb470
char *FindLogName_004bb470(int key)
{
#if VERSION > 8
    int i = -1, k;
    do {
        k = g_00647370[++i].key;
        if (key == k)
            return g_00647370[i].text;
    } while (k != 0);
#else
    int i = 0;
    for (;;) {
        if (key == g_00647370[i].key)
            return g_00647370[i].text;
        if (g_00647370[i].key == 0)
            break;
        i++;
    }
#endif
    FUN_005e87cd(gE_006568d8, "Unknown error %d", key);
    return gE_006568d8;
}

#if VERSION <= 8
// FUNCTION 0x004bb4c0
int LogWrite_004bb4c0(int code, char *fmt, ...)
{
    char codeName[32];
    LOG_PATH(path);
    char text[1024];
    int result = 0;
    if (g_006569dc & 0x80000000) {
#if VERSION >= V1_0_0_26
        FUN_v26_004c4db0(code, path);
#else
        if (code == 0) {
            strcpy(path, "err.log");
            if (gA_006569e4[0] == 0)
                FUN_004d3720(gA_006569e4);
            FUN_004d4040(path, gA_006569e4, 1);
        } else if (code == CODE_EXE) {
            strcpy(path, "exe.log");
            if (gA_006569e4[0] == 0)
                FUN_004d3720(gA_006569e4);
            FUN_004d4040(path, gA_006569e4, 1);
        } else {
            FUN_005e87cd(codeName, "err%d.log", code);
            strcpy(path, codeName);
            if (gA_006569e4[0] == 0)
                FUN_004d3720(gA_006569e4);
            FUN_004d4040(path, gA_006569e4, 1);
        }
#endif
        int h = OPEN_NAME(path, 2);
        if (h == -1 && (h = OPEN_NEW(path, 0)) == -1)
            return 0;
        result = SEEK(h, 0, 1);
        if (fmt) {
            va_list ap;
            va_start(ap, fmt);
            int n = FUN_005e97df(text, fmt, ap);
            if (code != CODE_EXE && (g_006569dc & 0x1000) && gA_006569e0)
                gA_006569e0(text);
            g_006569dc &= 0x7fffffff;
            if (n > 0) {
                SEEK(h, 0, 2);
                WRITE(h, text, n);
            }
            g_006569dc |= 0x80000000;
        }
        CLOSE(h);
    }
    return result;
}
#endif

#if VERSION >= V1_0_0_26
extern unsigned long g_v26_006bfd40;            // the thread that draws the cursor, or 0

#if VERSION > 8
// The folder of the log files.
// FUNCTION v1522 0x00640870
void SetLogBase_v1522_00640870(const CYString &folder)
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: a round later)
    g_logBase = folder;
}
#endif

// The full path of a log file.
#if VERSION > 7
#if VERSION > 8
static std::map<unsigned, CYString> g_logNames;        // names of further log files by their code

// FUNCTION v1522 0x00640880
static void LogPath(CYString &path, const CYString &name)
#else
inline void LogPath(CYString &path, const CYString &name)
#endif
{
    path = name;
#if VERSION > 8
    if (gA_006569e4.length() == 0)
#else
    if (gA_006569e4.isNull())
#endif
        FUN_v1512_005019f0()->Folder(gA_006569e4);
    FUN_v1512_005019f0()->PutBelow(path, gA_006569e4, 1);
}
#else
inline void LogPath(char *path, const char *name)
{
    strcpy(path, name);
    if (gA_006569e4[0] == 0)
        FUN_004d3720(gA_006569e4);
    FUN_004d4040(path, gA_006569e4, 1);
}
#endif

// The log file's name for a code; the cursor's thread has files of its own.
// FUNCTION v26 0x004c4db0
#if VERSION > 7
// FUNCTION v1512 0x004de3d0
#if VERSION > 8
static
#endif
void __cdecl FUN_v1512_004de3d0(int code, CYString &path)
#else
void __cdecl FUN_v26_004c4db0(int code, char *path)
#endif
{
#if VERSION > 7
    if (g_v26_006bfd40 == 0 || GetCurrentThreadId() != g_v26_006bfd40) {
        if (code == 0) {
            LogPath(path, "err.log");
        } else if (code == CODE_EXE) {
            LogPath(path, "exe.log");
#if VERSION > 8
        } else {
            std::map<unsigned, CYString>::iterator it = g_logNames.find(code);
            if (it != g_logNames.end()) {
                LogPath(path, (*it).second);
            } else {
                char codeName[32];
                FUN_005e87cd(codeName, "err%d.log", code);
                LogPath(path, codeName);
            }
        }
#else
        } else {
            char codeName[32];
            FUN_005e87cd(codeName, "err%d.log", code);
            LogPath(path, codeName);
        }
#endif
    } else {
        if (code == 0) {
            LogPath(path, "err_cursor.log");
        } else if (code == CODE_EXE) {
            LogPath(path, "exe_cursor.log");
        } else {
            char codeName[32];
            FUN_005e87cd(codeName, "err_cursor%d.log", code);
            LogPath(path, codeName);
        }
    }
#else
    char codeName[32];
    if (g_v26_006bfd40 != 0 && GetCurrentThreadId() == g_v26_006bfd40) {
        if (code == 0) {
            LogPath(path, "err_cursor.log");
        } else if (code == CODE_EXE) {
            LogPath(path, "exe_cursor.log");
        } else {
            FUN_005e87cd(codeName, "err_cursor%d.log", code);
            LogPath(path, codeName);
        }
    } else {
        if (code == 0) {
            LogPath(path, "err.log");
        } else if (code == CODE_EXE) {
            LogPath(path, "exe.log");
        } else {
            FUN_005e87cd(codeName, "err%d.log", code);
            LogPath(path, codeName);
        }
    }
#endif
}
#endif

#if VERSION > 8
// FUNCTION 0x004bb4c0
int LogWrite_004bb4c0(int code, char *fmt, ...)
{
    char codeName[32];
    LOG_PATH(path);
    char text[1024];
    int result = 0;
    if (g_006569dc & 0x80000000) {
        FUN_v26_004c4db0(code, path);
        int h = OPEN_NAME(path, 2);
        if (h == -1 && (h = OPEN_NEW(path, 0)) == -1)
            return 0;
        result = SEEK(h, 0, 1);
        if (fmt) {
            va_list ap;
            va_start(ap, fmt);
            int n = FUN_005e97df(text, fmt, ap);
            if (code != CODE_EXE && (g_006569dc & 0x1000) && gA_006569e0)
                gA_006569e0(text);
            g_006569dc &= 0x7fffffff;
            if (n > 0) {
                SEEK(h, 0, 2);
                WRITE(h, text, n);
            }
            g_006569dc |= 0x80000000;
        }
        CLOSE(h);
    }
    return result;
}
#endif

// FUNCTION 0x004bb6a0
void LogPrintf_004bb6a0(char *fmt, ...)
{
    LOG_PATH(path);
    char text[1024];
    if ((g_006569dc & 0x80000000) && fmt) {
        va_list ap;
        va_start(ap, fmt);
        int n = FUN_005e97df(text, fmt, ap);
        if ((g_006569dc & 0x1000) && gA_006569e0)
            gA_006569e0(text);
        g_006569dc &= 0x7fffffff;
        if (n > 0) {
#if VERSION >= V1_0_0_26
            FUN_v26_004c4db0(0, path);
#else
            strcpy(path, "err.log");
            if (gA_006569e4[0] == 0)
                FUN_004d3720(gA_006569e4);
            FUN_004d4040(path, gA_006569e4, 1);
#endif
            int h = OPEN_NAME(path, 2);
            if (h == -1 && (h = OPEN_NEW(path, 0)) == -1)
                return;
            SEEK(h, 0, 2);
            WRITE(h, text, n);
            CLOSE(h);
        }
        g_006569dc |= 0x80000000;
    }
}

// FUNCTION 0x004bb7d0
void LogTruncate_004bb7d0(int code, int pos)
{
    char codeName[32];
    LOG_PATH(path);
    if (g_006569dc & 0x80000000) {
#if VERSION >= V1_0_0_26
        FUN_v26_004c4db0(code, path);
#else
        if (code == 0) {
            strcpy(path, "err.log");
            if (gA_006569e4[0] == 0)
                FUN_004d3720(gA_006569e4);
            FUN_004d4040(path, gA_006569e4, 1);
        } else if (code == CODE_EXE) {
            strcpy(path, "exe.log");
            if (gA_006569e4[0] == 0)
                FUN_004d3720(gA_006569e4);
            FUN_004d4040(path, gA_006569e4, 1);
        } else {
            FUN_005e87cd(codeName, "err%d.log", code);
            strcpy(path, codeName);
            if (gA_006569e4[0] == 0)
                FUN_004d3720(gA_006569e4);
            FUN_004d4040(path, gA_006569e4, 1);
        }
#endif
        LOG_HANDLE h = (LOG_HANDLE)OPEN_NAME(path, 2);
        if (h != (LOG_HANDLE)-1) {
            SEEK((int)h, pos, 0);
#if VERSION >= V1_0_0_26 || SOUNDEDIT
            CUT((int)h);
#else
            SetEndOfFile(h);
#endif
            CLOSE((int)h);
        }
    }
}

// FUNCTION 0x004bb910
unsigned int LogEnabled_004bb910()
{
    return g_006569dc >> 31;
}

// FUNCTION 0x004bb920
void LogOn_004bb920()
{
    g_006569dc |= 0x80000000;
}

// FUNCTION 0x004bb930
void LogOff_004bb930()
{
    g_006569dc &= 0x7fffffff;
}

// FUNCTION 0x004bb940
void SetLogBits_004bb940(unsigned int bits)
{
    g_006569dc |= bits;
}

// FUNCTION 0x004bb960
void ClearLogBits_004bb960(unsigned int bits)
{
    g_006569dc &= ~bits;
}

// FUNCTION 0x004bb980
void SetLogHook_004bb980(void (*hook)(char *))
{
    gA_006569e0 = hook;
}

// FUNCTION 0x004bb990
void LogStart_004bb990(int code)
{
    char codeName[32];
#if VERSION > 7
    CYString oldPath, path;
#else
    char path[260];
    char oldPath[260];
#endif
    SYSTEMTIME st;
    if (g_006569dc & 0x80000000) {
        g_006569dc &= 0x7fffffff;
#if VERSION >= V1_0_0_26
        FUN_v26_004c4db0(code, path);
#else
        if (code == 0) {
            strcpy(path, "err.log");
            if (gA_006569e4[0] == 0)
                FUN_004d3720(gA_006569e4);
            FUN_004d4040(path, gA_006569e4, 1);
        } else if (code == CODE_EXE) {
            strcpy(path, "exe.log");
            if (gA_006569e4[0] == 0)
                FUN_004d3720(gA_006569e4);
            FUN_004d4040(path, gA_006569e4, 1);
        } else {
            FUN_005e87cd(codeName, "err%d.log", code);
            strcpy(path, codeName);
            if (gA_006569e4[0] == 0)
                FUN_004d3720(gA_006569e4);
            FUN_004d4040(path, gA_006569e4, 1);
        }
#endif
        if (code == 0) {
#if VERSION > 7
            LogPath(oldPath, "err.bak");
#else
            strcpy(oldPath, "err.bak");
            if (gA_006569e4[0] == 0)
                FUN_004d3720(gA_006569e4);
            FUN_004d4040(oldPath, gA_006569e4, 1);
#endif
            ERASE(oldPath);
            MOVE(path, oldPath);
        }
        ERASE(path);
        g_006569dc |= 0x80000000;
        GetLocalTime(&st);
        LogWrite_004bb4c0(code, "Error log started, %d/%d/%d, %d:%d:%d\r\n", st.wMonth, st.wDay, st.wYear, st.wHour, st.wMinute, st.wSecond);
    }
}

// FUNCTION 0x004bbbe0
void LogTrimLine_004bbbe0()
{
#if VERSION > 7
    int seen = 0;
    CYString path;
    char c;
#else
    char path[260];
    char c;
    int seen = 0;
#endif
    if (g_006569dc & 0x80000000) {
        g_006569dc &= 0x7fffffff;
#if VERSION > 7
        LogPath(path, "err.log");
#else
        strcpy(path, "err.log");
        if (gA_006569e4[0] == 0)
            FUN_004d3720(gA_006569e4);
        FUN_004d4040(path, gA_006569e4, 1);
#endif
        LOG_HANDLE h = (LOG_HANDLE)OPEN_NAME(path, 2);
        if (h != (LOG_HANDLE)-1) {
            int pos = SEEK((int)h, 0, 2);
            while (pos > 0) {
                pos = SEEK((int)h, pos - 1, 0);
                READ((int)h, &c, 1);
                if (c == '\r' || c == '\n') {
                    if (seen)
                        break;
                } else
                    seen = 1;
            }
#if VERSION >= V1_0_0_26 || SOUNDEDIT
            CUT((int)h);
#else
            SetEndOfFile(h);
#endif
            CLOSE((int)h);
        }
        g_006569dc |= 0x80000000;
    }
}

// FUNCTION 0x004bbce0
void ErrorBox_004bbce0(char *fmt, ...)
{
    char text[1024];
    if (fmt) {
        va_list ap;
        va_start(ap, fmt);
        FUN_005e97df(text, fmt, ap);
        LogPrintf_004bb6a0(text);
#if VERSION > 7
        CYString shown(text);
        FUN_004de410()->v1512_64(0, 0, shown, 1, 0);
#else
        MessageBoxA(0, text, 0, 0x52010);
#endif
    }
}

// FUNCTION 0x004bbd30
void ErrorBox_004bbd30(int unused, ...)
{
    char text[1024];
    char fmt[1024];
    va_list ap;
    va_start(ap, unused);
    FUN_005e97df(text, fmt, ap);
    LogPrintf_004bb6a0(text);
    MessageBoxA(0, text, 0, 0x2010);
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// FUNCTION v1522 0x006427a0
void FUN_v1522_006427a0(int code, CYString &name)      // gives a further log file its name
{
    std::map<unsigned, CYString>::iterator it = g_logNames.find(code);
    if (it != g_logNames.end())
        (*it).second = name;
    else {
        CYString &s = g_logNames[code];
        s = name;
    }
}
#endif
// AT v1522 0x007d9190 ?g_00647298@@3PAUEntry_00647298@@A
// AT v1522 0x007e7688 ?gE_006568d8@@3PADA
// AT v1522 0x007d9268 ?g_00647370@@3PAUEntry_00647298@@A
