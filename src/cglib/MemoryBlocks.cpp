// CL_FLAGS: /O2 /GX /Ob2 /YX
// The copies of the memory manager's blocks and its current pool (up to 1.1.0.11 in NativeMemory.cpp).
// AT 0x004d2eeb ?FUN_004d2eeb@@YGXPAX0I@Z
#include "common/version.h"
#if VERSION > 7
#include "common/angle.h"
#include <iostream>
#include <windows.h>

void __stdcall FUN_004d2eeb(void *src, void *dst, unsigned size);
DWORD FUN_004c8cc0(HGLOBAL h);
int FUN_004c8e70(HGLOBAL h, SIZE_T size);
HGLOBAL FUN_004c8ea0(SIZE_T size);

// The header of a memory pool (0x18 bytes).
struct Pool_004c9040 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
};

#if VERSION > 8
extern int g_00656d44;
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
static int gAAW_00656d58;
static Pool_004c9040 *gYZ_00656d54;
static int gX_00656d50;
static int gACZ_00656d4c;
int g_00656d44;
static Pool_004c9040 *g_00656d48;

#else
Pool_004c9040 *gYZ_00656d54;
int g_00656d44;
Pool_004c9040 *g_00656d48;
int gACZ_00656d4c;
int gX_00656d50;
int gAAW_00656d58;
#endif

#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
// angle.h's four numbers stand in front of obj287's data, and no object around has them: this file's (LIKELY; 1.5.2.28 has them at its place too).
extern const float g_v902_005e04bc =
#include "006144dc.h"
;
extern const float g_v902_005e04c0 =
#include "v1512_0067f450.h"
;
extern const float g_v902_005e04c4 =
#include "006144e0.h"
;
extern const float g_v902_005e04c8 =
#include "006144e4.h"
;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// Three numbers that nothing refers to stand between the objects around this one (obj558 and obj287, both linked as compiled):
// whose they are is NOT KNOWN; that they are this file's is FITTED.
extern const double g_v1522_00767f10 =
#include "v1522_00767f10.h"
;
extern const float g_v1522_00767f18 =
#include "v1522_00767f18.h"
;
extern const float g_v1522_00767f1c =
#include "v1522_00767f1c.h"
;
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (in the editor in front of obj287's data, behind the four numbers' place in the objects' order; nothing refers to it: LIKELY this file's)
const char *g_v1522_007dd958 = "bad allocation";
#endif
#if BUILD_OF_9 == 2
// The library's own _bad_alloc_Message: in 1.5.2.28 of Steam it stands between the same two objects as the three numbers, away from src/cy3d/Spline.cpp. FITTED.
const char *g_v1522_007dd958 = "bad allocation";
#endif
#if PROGRAM_OF_9 == 1
const char *g_v1522_007dd958 = "bad allocation";
#endif
#endif

// FUNCTION 0x004c8eb0
HGLOBAL FUN_004c8eb0(HGLOBAL src)
{
    HGLOBAL copy = 0;
    SIZE_T size = FUN_004c8cc0(src);
    if (size) {
        copy = FUN_004c8ea0(size);
        if (copy) {
            FUN_004d2eeb(GlobalLock(src), GlobalLock(copy), size);
            GlobalUnlock(src);
            GlobalUnlock(copy);
        }
    }
    return copy;
}

// FUNCTION 0x004c8f00
HGLOBAL FUN_004c8f00(void *src, SIZE_T size)
{
    HGLOBAL h = 0;
    if (size) {
        h = FUN_004c8ea0(size);
        if (h) {
            FUN_004d2eeb(src, GlobalLock(h), size);
            GlobalUnlock(h);
        }
    }
    return h;
}

// FUNCTION 0x004c8f40
int FUN_004c8f40(HGLOBAL h, int at, int extra)
{
    SIZE_T size = FUN_004c8cc0(h);
    if (FUN_004c8e70(h, size + extra) == 0) {
        char *p = (char *)GlobalLock(h);
        FUN_004d2eeb(p + at, p + at + extra, size - at);
        GlobalUnlock(h);
        return 1;
    }
    return 0;
}

// FUNCTION 0x004c8fa0
int FUN_004c8fa0(int v)
{
    int old = gYZ_00656d54->m_10;
    gYZ_00656d54->m_10 = v;
    return old;
}

// FUNCTION 0x004c8fc0
int FUN_004c8fc0(int v)
{
    int old = g_00656d44;
    g_00656d44 = v;
    gYZ_00656d54->m_14 = v;
    return old;
}

// FUNCTION 0x004c8fe0
Pool_004c9040 *FUN_004c8fe0(Pool_004c9040 *pool)
{
    Pool_004c9040 *old = gYZ_00656d54;
    gYZ_00656d54 = pool;
    if (pool) {
        g_00656d48 = pool + 1;
        gAAW_00656d58 = pool->m_08;
        gACZ_00656d4c = pool->m_00;
        gX_00656d50 = pool->m_04 + pool->m_00;
        g_00656d44 = pool->m_14;
    }
    return old;
}

// FUNCTION 0x004c9030
Pool_004c9040 *FUN_004c9030()
{
    return gYZ_00656d54;
}
#endif
// AT v1522 0x0082a750 _g_00656d48
// AT v1522 0x0082a758 _gACZ_00656d4c
// AT v1522 0x0082a75c _gX_00656d50
// AT v1522 0x0082a760 _gYZ_00656d54
// AT v1522 0x0082a764 _gAAW_00656d58
