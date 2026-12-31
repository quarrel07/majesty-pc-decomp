// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj of the link (config/1.0.0.4/sources.tsv): the native memory manager (Win32 global memory).
// AT 0x004d2eeb ?FUN_004d2eeb@@YGXPAX0I@Z
// AT 0x004bb6a0 _FUN_004bb6a0
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <windows.h>

void __stdcall FUN_004d2eeb(void *src, void *dst, unsigned size);
extern "C" void FUN_004bb6a0(const char *msg);
extern unsigned char g_006569dc;
#if VERSION > 8
// (in 2018 a constant: it stands in .rdata)
static const char g_00648e3c[44] = {
#include "00648e3c.h"
};
#else
#if SOUNDEDIT      // (a text in place: LINK dropped it with its function; the words are ours)
#define g_00648e3c "a block of memory is not one of ours\n"
#else
char g_00648e3c[44] = {
#include "00648e3c.h"
};
#endif
#endif

// The header of a memory pool (0x18 bytes).
struct Pool_004c9040 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
};

#if VERSION <= 7               // later in MemoryBlocks.cpp
Pool_004c9040 *gYZ_00656d54;
int g_00656d44;
Pool_004c9040 *g_00656d48;
int gACZ_00656d4c;
int gX_00656d50;
int gAAW_00656d58;
#else
extern Pool_004c9040 *gYZ_00656d54;
extern int g_00656d44;
extern Pool_004c9040 *g_00656d48;
extern int gACZ_00656d4c;
extern int gX_00656d50;
extern int gAAW_00656d58;
Pool_004c9040 *FUN_004c8fe0(Pool_004c9040 *pool);
#endif

// FUNCTION 0x004c8cc0
DWORD FUN_004c8cc0(HGLOBAL h)
{
    return GlobalSize(h);
}

// FUNCTION 0x004c8cd0
HGLOBAL FUN_004c8cd0(HGLOBAL h)
{
    return GlobalFree(h);
}

#if VERSION <= 7
// FUNCTION 0x004c8ce0
int FUN_004c8ce0(HGLOBAL h)
{
    int count = 0;
    if (h) {
        short *p = (short *)GlobalLock(h);
        if (p) {
            *p = *p - 1;
            count = *p;
            if (count <= 0) {
                GlobalUnlock(h);
                GlobalFree(h);
                return 0;
            }
        }
        GlobalUnlock(h);
    }
    return count;
}

// FUNCTION 0x004c8d20
short FUN_004c8d20(HGLOBAL h, short v)
{
    short old = 0;
    if (h) {
        short *p = (short *)GlobalLock(h);
        old = *p;
        *p = v;
        GlobalUnlock(h);
    }
    return old;
}

// FUNCTION 0x004c8d50
void FUN_004c8d50(HGLOBAL h)
{
    if (h) {
        short *p = (short *)GlobalLock(h);
        if (p)
            (*p)++;
        GlobalUnlock(h);
    }
}

// FUNCTION 0x004c8d70
short FUN_004c8d70(HGLOBAL h)
{
    short v = 0;
    if (h) {
        short *p = (short *)GlobalLock(h);
        v = *p;
        GlobalUnlock(h);
    }
    return v;
}

#endif

// FUNCTION v1522 0x00647d50
// FUNCTION 0x004c8da0
#if SOUNDEDIT
void FUN_004c8da0(HGLOBAL)
#else
void FUN_004c8da0()
#endif
{
}

// FUNCTION 0x004c8db0
LPVOID FUN_004c8db0(HGLOBAL h, int lock)
{
    if (lock)
        return GlobalLock(h);
    GlobalUnlock(h);
    return 0;
}

// FUNCTION 0x004c8de0
unsigned FUN_004c8de0(HGLOBAL h)
{
    return GlobalFlags(h) & 0xff;
}

// FUNCTION 0x004c8e00
unsigned FUN_004c8e00(HGLOBAL h)
{
    return GlobalFlags(h) & 0x100;
}

// FUNCTION 0x004c8e20
void FUN_004c8e20(HGLOBAL h, int discardable)
{
    UINT flags = GlobalFlags(h);
    if (((flags >> 8) & 1) != (UINT)(discardable != 0))
        GlobalReAlloc(h, 0, (discardable ? 0x100 : 0) | GMEM_MODIFY);
}

// FUNCTION v1522 0x00647e10
// FUNCTION 0x004c8e60
int FUN_004c8e60()
{
    return 0;
}

// FUNCTION 0x004c8e70
int FUN_004c8e70(HGLOBAL h, SIZE_T size)
{
    if (GlobalReAlloc(h, size, GMEM_MOVEABLE))
        return 0;
    GetLastError();
    return 1;
}

// FUNCTION 0x004c8ea0
HGLOBAL FUN_004c8ea0(SIZE_T size)
{
    return GlobalAlloc(GMEM_MOVEABLE, size);
}

#if VERSION <= 7       // (from 1.5.1.2 on in MemoryBlocks.cpp)
// FUNCTION 0x004c8eb0
HGLOBAL FUN_004c8eb0(HGLOBAL src)
{
    HGLOBAL copy = 0;
    SIZE_T size = GlobalSize(src);
    if (size) {
        copy = GlobalAlloc(GMEM_MOVEABLE, size);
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
        h = GlobalAlloc(GMEM_MOVEABLE, size);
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
    SIZE_T size = GlobalSize(h);
    if (!GlobalReAlloc(h, size + extra, GMEM_MOVEABLE)) {
        GetLastError();
        return 0;
    }
    char *p = (char *)GlobalLock(h);
    FUN_004d2eeb(p + at, p + at + extra, size - at);
    GlobalUnlock(h);
    return 1;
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

#if VERSION > 7
// FUNCTION 0x004c9040
Pool_004c9040 *FUN_004c9040()
{
    HGLOBAL h = GlobalAlloc(0, 0x18);
    Pool_004c9040 *mem = (Pool_004c9040 *)h;
    mem->m_00 = 0;
    mem->m_04 = 0;
    mem->m_08 = 0;
    mem->m_0c = 0;
    mem->m_10 = 0;
    mem->m_14 = 0;
    Pool_004c9040 *pool = (Pool_004c9040 *)h;
    FUN_004c8fe0(pool);
    if (g_006569dc & 0x10)
        FUN_004bb6a0(g_00648e3c);
    return pool;
}
#else
// FUNCTION 0x004c9040
Pool_004c9040 *FUN_004c9040()
{
    HGLOBAL h = GlobalAlloc(0, 0x18);
    Pool_004c9040 *mem = (Pool_004c9040 *)h;
    mem->m_00 = 0;
    mem->m_04 = 0;
    mem->m_08 = 0;
    mem->m_0c = 0;
    mem->m_10 = 0;
    mem->m_14 = 0;
    Pool_004c9040 *pool = (Pool_004c9040 *)h;
    gYZ_00656d54 = pool;
    if (pool) {
        g_00656d48 = pool + 1;
        gAAW_00656d58 = pool->m_08;
        gACZ_00656d4c = pool->m_00;
        gX_00656d50 = pool->m_00 + pool->m_04;
        g_00656d44 = pool->m_14;
    }
    if (g_006569dc & 0x10)
        FUN_004bb6a0(g_00648e3c);
    return pool;
}
#endif

#if VERSION > 7
Pool_004c9040 *FUN_004c9030();

// FUNCTION 0x004c90c0
void FUN_004c90c0(Pool_004c9040 *pool)
{
    if (pool || (pool = FUN_004c9030()) != 0) {
        GlobalFree(pool);
        if (pool == FUN_004c9030())
            FUN_004c8fe0(0);
    }
}
#else
// FUNCTION 0x004c90c0
void FUN_004c90c0(Pool_004c9040 *pool)
{
    if (pool || (pool = gYZ_00656d54) != 0) {
        GlobalFree(pool);
        if (pool == gYZ_00656d54)
            gYZ_00656d54 = 0;
    }
}
#endif

// FUNCTION v1522 0x00647ef0
// FUNCTION 0x004c90f0
short FUN_004c90f0()
{
    return 0;
}

// FUNCTION v1522 0x00647f00
// FUNCTION 0x004c9100
void FUN_004c9100()
{
}

#if VERSION > 7
// The counts of users at the start of a block are not kept any more.
// FUNCTION 0x004c8ce0
int FUN_004c8ce0(HGLOBAL h)
{
    return 0;
}

// FUNCTION v1522 0x00647f20
// FUNCTION 0x004c8d20
short FUN_004c8d20(HGLOBAL h, short v)
{
    return 0;
}

// FUNCTION 0x004c8d50
void FUN_004c8d50(HGLOBAL h)
{
}

// FUNCTION v1522 0x00647f40
// FUNCTION 0x004c8d70
short FUN_004c8d70(HGLOBAL h)
{
    return 0;
}
#endif

// FUNCTION 0x004c9110
unsigned FUN_004c9110()
{
    MEMORYSTATUS ms;
    ms.dwLength = 0x20;
    GlobalMemoryStatus(&ms);
    return ms.dwAvailVirtual;
}

struct Status_004c9130 {
    unsigned m_00;
    unsigned m_04;
    unsigned m_08;
    unsigned m_0c;
    unsigned m_10;
    unsigned m_14;
};

// FUNCTION 0x004c9130
void FUN_004c9130(Status_004c9130 *out)
{
    MEMORYSTATUS a;
    MEMORYSTATUS b;
    a.dwLength = 0x20;
    GlobalMemoryStatus(&a);
    b.dwLength = 0x20;
    GlobalMemoryStatus(&b);
    out->m_04 = b.dwAvailVirtual;
    out->m_08 = b.dwAvailVirtual;
    out->m_00 = a.dwTotalVirtual;
    out->m_0c = 0;
    out->m_10 = 0;
    out->m_14 = 0;
}
