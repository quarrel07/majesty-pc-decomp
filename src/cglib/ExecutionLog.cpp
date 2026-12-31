// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj266 of the link (config/1.0.0.4/sources.tsv): the execution log stack.
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x005e97df _vsprintf
// AT 0x005e8c0a _exit
#include <iostream>
#include "common/angle.h"
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>

typedef unsigned int size_t;
extern "C" void *__cdecl malloc(size_t n);
extern "C" void __cdecl free(void *p);

extern unsigned g_006569dc;
#if VERSION > 8
#define gN_00697b80 gN_v1522_00829f14
#define gF_00697b84 gF_v1522_00829f18
#define gG_00697b88 gG_v1522_00829f1c
int gG_00697b88;        // (the order of .bss: from the last one to the first)
int gF_00697b84;
static int *gN_00697b80;
#else
int *gN_00697b80;
int gF_00697b84;
int gG_00697b88;
#endif

void __cdecl FUN_004f5f50(const char *fmt, ...);
int __cdecl FUN_004bb4c0(int a, int b);
void __cdecl FUN_004bb7d0(int a, int b);
void __cdecl FUN_004bb990(int a);
void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);

#if VERSION <= 8
int gC_00697b7c;
#else
int g_v1522_00829f10;
extern "C" __declspec(dllimport) int __stdcall IsDebuggerPresent();
#if BUILD_OF_9 == 1
extern "C" __declspec(dllimport) void __stdcall DebugBreak();
#endif
#endif
extern "C" void __cdecl FUN_004bbce0(const char *fmt, ...);
extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);

// FUNCTION 0x004f5f50
void __cdecl FUN_004f5f50(const char *fmt, ...)
{
    char buf[512];
#if VERSION <= 8
    if (gC_00697b7c != 0)
        __asm int 3;
#endif
    if (fmt != 0) {
        va_list args;
        va_start(args, fmt);
        vsprintf(buf, fmt, args);
        FUN_004bbce0(buf);
        if (g_006569dc & 0x80)
            FUN_004bb6a0(buf);
    }
#if VERSION > 8
    if (g_v1522_00829f10 == 0 && !IsDebuggerPresent())
        exit(1);
#if BUILD_OF_9 == 1
    DebugBreak();
#else
    __asm int 3;
#endif
#else
    exit(1);
#endif
}

// FUNCTION 0x004f5fb0
void __cdecl FUN_004f5fb0(int line, const char *file)
{
    FUN_004f5f50("debug_chk, line %d, file %s", line, file);
}

#if VERSION > 7
#define LOG_CHANNEL 0x1f
#define OPT_4000 0x8000
#else
#define LOG_CHANNEL 0xff
#define OPT_4000 0x4000
#endif
// FUNCTION 0x004f5fd0
void __cdecl FUN_004f5fd0(int a)
{
    if (g_006569dc & OPT_4000) {
        if (a != 0)
            FUN_004bb4c0(LOG_CHANNEL, a);
    }
}

// FUNCTION 0x004f6000
void __cdecl FUN_004f6000(int a)
{
    if (g_006569dc & (0x80000000 | OPT_4000)) {
        int v = FUN_004bb4c0(LOG_CHANNEL, a);
        if (gN_00697b80 == 0) {
            gF_00697b84 = 100;
            gN_00697b80 = (int *)malloc(400);
            gG_00697b88 = 100;
            if (gN_00697b80 == 0)
                FUN_004f5f50("Unable to allocate execution log stack\r\n");
        }
        gG_00697b88--;
        if (gG_00697b88 < 0) {
            int *n = (int *)malloc(gF_00697b84 * 4 + 400);
            if (n == 0)
                FUN_004f5f50("Unable to expand execution log stack\r\n");
            FUN_004d2eeb(gN_00697b80, n + 100, gF_00697b84 * 4);
            gF_00697b84 += 100;
            gG_00697b88 += 100;
            free(gN_00697b80);
            gN_00697b80 = n;
        }
        gN_00697b80[gG_00697b88] = v;
    }
}

// FUNCTION 0x004f6100
void __cdecl FUN_004f6100()
{
    if (g_006569dc & (0x80000000 | OPT_4000)) {
        if (gG_00697b88 == gF_00697b84)
            FUN_004f5f50("Execution log stack underflow\r\n");
        int v = gN_00697b80[gG_00697b88];
        gG_00697b88++;
        FUN_004bb7d0(LOG_CHANNEL, v);
    }
}

// FUNCTION 0x004f6150
// FUNCTION v1522 0x006a4d90
void __cdecl FUN_004f6150()
{
    if (gN_00697b80 != 0)
        free(gN_00697b80);
    gN_00697b80 = 0;
}

// FUNCTION 0x004f6170
void __cdecl FUN_004f6170()
{
#if VERSION > 8
    if (gN_00697b80 != 0)
        free(gN_00697b80);
    gN_00697b80 = 0;
#else
    if (gN_00697b80 != 0)
        free(gN_00697b80);
    gN_00697b80 = 0;
#endif
    FUN_004bb990(LOG_CHANNEL);
}

#if VERSION > 8
#if PROGRAM_OF_9 != 1
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so: copies out of headers there (FITTED).
// Which classes they belong to is not known.
struct Part_v1522_006a4df0 {
    void Reset();
    char m_00_[0x30];
    char m_30;
};
#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_006a4de0 {
    bool Get() const;
    char m_00[0x30];
    bool m_30;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x006a4de0
bool Part_v1522_006a4de0::Get() const
{
    return m_30;
}
#endif
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x006a4df0
void Part_v1522_006a4df0::Reset()
{
    m_30 = 0;
}
#endif
#endif
#endif
