// Messages: to the console, or to the window of the makers' debugging program.
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if VERSION > 8
#if PROGRAM_OF_9 == 1
#include "gplbcc/first.h"
#include <windows.h>
#include <stdarg.h>
#include <stdio.h>
#include "cglib/CYString.h"
#include "rw/tvordvec.h"
#include "gplbcc/jobcontroller.h"

extern int g_v901_004b9d24;                 // (the game's part: messages go to a debugger's window)
void __cdecl FUN_v901_0043b6b0(char *text);

HANDLE g_v901_004b3468 =                    // (INVALID_HANDLE_VALUE)
#include "v901_004b3468.h"
;
char g_v901_004b9138[512];
MessageMode gMessageMode;                   // (g_v901_004b9338: the compiler puts these two by their names)

// FUNCTION v901 0x0041e4e0
IO_Utility::IO_Utility()
{
}

// FUNCTION v901 0x0041e4f0
void __cdecl FUN_v901_0041e4f0()
{
    g_v901_004b9d24 = 1;
}

// FUNCTION v901 0x0041e500
void __cdecl FUN_v901_0041e500()
{
}

// FUNCTION v901 0x0041e510
IO_Utility::~IO_Utility()
{
}

// FUNCTION v901 0x0041e520
void __cdecl FUN_v901_0041e520(const MessageMode &mode)
{
    gMessageMode = mode;
    if (mode == kConsole)
        g_v901_004b3468 = GetStdHandle(STD_OUTPUT_HANDLE);
}

// FUNCTION v901 0x0041e540
void __cdecl FUN_v901_0041e540(char *format, ...)
{
    va_list ap;
    va_start(ap, format);
    vsprintf(g_v901_004b9138, format, ap);
    if (gMessageMode == kDebugger)
        FUN_v901_0043b6b0(g_v901_004b9138);
    else
        printf(g_v901_004b9138);
}

// FUNCTION v901 0x0041e580
void __cdecl FUN_v901_0041e580(int level, char *format, ...)
{
    va_list ap;
    va_start(ap, format);
    vsprintf(g_v901_004b9138, format, ap);
    if (gMessageMode == kDebugger)
        FUN_v901_0043b6b0(g_v901_004b9138);
    else
        printf(g_v901_004b9138);
    FUN_v901_0041e720(level);
}

// AT v901 0x00497de8 _kRadiansPerDegree
// AT v901 0x004b9138 ?g_v901_004b9138@@3PADA
// AT v901 0x004b9338 ?gMessageMode@@3W4MessageMode@@A
// AT v901 0x004b3464 __bad_alloc_Message
// AT v901 0x0041e5d0 ??_GIO_Utility@@UAEPAXI@Z
// AT v901 0x004b9d24 ?g_v901_004b9d24@@3HA
// AT v901 0x0043b6b0 ?FUN_v901_0043b6b0@@YAXPAD@Z
#endif
#endif
