// CL_FLAGS: /O2 /GX /Ob2 /YX
// AT v1512 0x0064c616 ??2@YAPAXI@Z
// AT v1512 0x00645bc0 ??3@YAXPAX@Z
// AT v1512 0x0064fc66 __beginthreadex
// AT v1512 0x0064fd97 __endthreadex
// The mouse pointer as the system's own cursor: one is made of the picture's tiles, 32 bits a pixel, and kept.
#include "common/version.h"
#if VERSION > 7
#if VERSION > 8
#define WIN32_LEAN_AND_MEAN
#include <windows.h>      // (FITTED: how much stands in front of <xutility> in the precompiled part)
#endif
#include <limits>   // FITTED: the order of the initializers
#include <complex>   // FITTED: the order of the initializers
#include <vector>   // FITTED: the order of the initializers
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#if VERSION > 8
#include "cglib/pointer_v1522.h"
#if PROGRAM_OF_9 == 1           // (the program has a copy of the other one only)
#define FUN_v1522_00656f00() g_006492c4
#endif
#if PROGRAM_OF_9 == 2           // (the same here)
#define FUN_v1522_00656f00() g_006492c4
#endif
#endif
#include <list>
typedef RECT Rect4;
class Class_Image_004dab00;
class Class_004ebc00;
class Class_004ea4c0;
#include "common/offport_v1512.h"
extern "C" unsigned long __cdecl _beginthreadex(void *, unsigned, unsigned(__stdcall *)(void *), void *, unsigned, unsigned *);
extern "C" void __cdecl _endthreadex(unsigned);

class Class_004d92b0;
extern char gAW_00696e60;
extern HANDLE gN_00696e64;
extern int gE_00696e5c;
int gA_00696e58;
DWORD g_0064932c =
#include "0064932c.h"
;
extern char gG_00696e68;
extern int gAL_00696e6c;
extern Class_004d92b0 *gH_00696e70;
extern int gM_00697140;
extern CRITICAL_SECTION gOYW_00696fd0;
extern int g_006492c0;
extern int g_006492c4;

// The program's window and input object.
class Input_v1512_005115e0 {
public:
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c(); virtual void V10();
    virtual void V14(); virtual void V18(); virtual void V1c(); virtual void V20(); virtual void V24();
    virtual void V28(); virtual void V2c(); virtual void V30(); virtual void V34(); virtual void V38();
    virtual void V3c(); virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4c();
    virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5c(); virtual void V60();
    virtual void V64(); virtual void V68();
#if VERSION > 8
    virtual void V6c_v1522();
#endif
    virtual bool V6c();
};
extern "C" Input_v1512_005115e0 *__cdecl FUN_004dc7d0();
void __cdecl FUN_004c51e0();
void __cdecl FUN_004c51f0();
int __cdecl FUN_004d9040(int a);
int __cdecl FUN_004d9050(int a);
class Class_Gfx_004d8af0;
Class_Gfx_004d8af0 *__cdecl FUN_004d8bb0();
bool __cdecl FUN_004cedd0(RECT *r, RECT *clip);

// A picture with a bitmap of the system.
class IsoSurface : public Class_004da910 {
public:
    HBITMAP m_7c;
};
IsoSurface *__cdecl FUN_004d8d80(int w, int h, int format, int flags);

struct Tile_004eb9d0 {
    int m_00, m_04, m_08;
    int m_0c, m_10, m_14;
    int m_18, m_1c;
};
extern "C" int __cdecl FUN_004eb9d0(int a, unsigned int b);
struct Holder_004ed600 {
    IsoSurface *m_00;
};
extern "C" Holder_004ed600 *__cdecl FUN_004ed600(int a, int id);

// The number of a tile, with flags in its high byte.
class Tile_004ccec0 {
public:
    Tile_004ccec0(unsigned int v) : m_00(v) {}
    bool Flag() const { return !((m_00 >> 30) & 1); }
    bool Plain() const { return Flag() && (m_00 & 0x18000000) == 0; }
    unsigned int Id() const { return m_00 & 0xffffff; }
    unsigned int m_00;
};
struct Cell_00505b90 {
    int m_00, m_04;
};
class Class_00504b40 {
public:
    Cell_00505b90 *FUN_00504e50(int x, int y);
    char m_00[0x50];
    short m_50, m_52, m_54, m_56, m_58;
};
#if VERSION > 8
// (FITTED: Set has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline          // (FITTED: no copy; the editor has no free place for one)
#endif
    int Second() const { return m_04; }
    int m_00;
    int m_04;
};
#endif
class Class_004cd550 {
public:
    Class_00504b40 *FUN_004ccbb0(int a, int b);
    int FUN_v1512_004fb9f0();
#if VERSION > 8
    // AT v1522 0x0067df00 ?FUN_v1522_0067df00@Class_004cd550@@QAEHXZ
    int FUN_v1522_0067df00();
#endif
    int Set() { return m_04; }
    int *m_00;
    int m_04;
};
#if VERSION > 8
#endif

typedef int(__cdecl *Hook_004da2c0)(int, int, int, int);

// AT v1512 0x0050ddf0 ??0Class_004d92b0@@QAE@XZ
// AT v1512 0x0050def0 ??1Class_004d92b0@@UAE@XZ
// AT v1512 0x0050dd40 ?FUN_004da450@Class_004d92b0@@UAEHD@Z
// The pointer the game draws (src/cglib/CYCursor.cpp).
#if VERSION > 8
// The type information names one more class below it, with functions only.
class CYCursorDraw {
public:
    virtual RECT *FUN_004d92b0();
};
class Class_004d92b0 : public CYCursorDraw {
#else
class Class_004d92b0 {
#endif
public:
    virtual RECT *FUN_004d92b0();
    virtual void FUN_004d9a80(RECT *r);
    virtual void FUN_004d9ab0();
    virtual bool FUN_004d9bd0();
    virtual void FUN_004d9950(Class_004da910 *dst, RECT *clip, Class_004da910 **outSurf, RECT *outRect);
    virtual void FUN_004d94a0(int x, int y, Class_004da910 *c);
    virtual bool FUN_004d9400(Class_004da910 *dst, RECT *r);
    virtual void FUN_004d9b20();
    virtual void FUN_004d9520();
    virtual bool FUN_004d9300(int a, int b, char force);
    virtual bool FUN_004d9380(int a, int b, char force);
    virtual ~Class_004d92b0();
    virtual Class_004cd550 *FUN_004d9db0(Class_004cd550 *a);
    virtual int FUN_004d9e10(int a, int b);
    virtual int FUN_004d9ea0();
    virtual void FUN_004d9f80(void *a, int b, int c, RECT *r);
    virtual void FUN_004da0d0(int a);
    virtual int FUN_004da450(char on);
    virtual void FUN_004da2e0(char a, char b);
    virtual bool FUN_004da760(Class_004da910 *b, char a);
    virtual bool FUN_004da7d0();
    virtual void FUN_004da2c0(Hook_004da2c0 a, int b);
    virtual void UseCopy(char on);          // 58
    virtual void HidePicture(char on);      // 5c
    virtual char IsPictureHidden();         // 60
    virtual void V64();
    virtual void FUN_004d9d20(int a, int b);
    virtual void FUN_004d9eb0();
    virtual void FUN_004da160();
    virtual bool FUN_004da560();
    virtual void FUN_004da3b0();
    virtual void FUN_004da400();
    virtual bool FUN_004da5c0();
    virtual void DrawCopy();                // 84
    virtual void ShowSystemCursor(char on); // 88
    Class_004d92b0();
    static void FUN_004da820(Class_004d92b0 *p);
    int m_04[3];
    RECT m_10;
    char m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    RECT m_3c;
    unsigned m_4c;
    unsigned m_50;
    Class_004cd550 *m_54;
    int m_58[15];
    char m_94;
    char m_95;
    char m_96;                      // the system draws the pointer
};

// The cursors made so far, by the picture's set, number and frame.
struct PointerIcon_v1512 {
    PointerIcon_v1512(int set, int id, int frame, HICON icon) : m_00(set), m_04(id), m_08(frame), m_0c(icon) {}
    PointerIcon_v1512(const PointerIcon_v1512 &o) : m_00(o.m_00), m_04(o.m_04), m_08(o.m_08), m_0c(o.m_0c) {}
    bool Is(int set, int id, int frame) const { return m_00 == set && m_04 == id && m_08 == frame; }
    int m_00;
    int m_04;
    int m_08;
    HICON m_0c;
};

class PointerIcons_v1512 {
public:
    typedef std::list<PointerIcon_v1512> List;
#if VERSION < 9
    ~PointerIcons_v1512() { FUN_v1512_00515010(); }
#endif
    HICON FUN_v1512_00514e30(int set, int id, int frame);
    void FUN_v1512_00514e70(int set, int id, int frame, HICON icon);
    void FUN_v1512_00514f40(int set, int id, int frame);
    void FUN_v1512_00514fb0(int set);
    void FUN_v1512_00515010();
    List::iterator Look(int set, int id, int frame)
    {
        for (List::iterator i = m_00.begin(); i != m_00.end(); ++i)
            if ((*i).Is(set, id, frame))
                return i;
        return m_00.end();
    }
    List m_00;
};

class SystemPointer_v1512 : public Class_004d92b0 {
public:
    SystemPointer_v1512();
    ~SystemPointer_v1512();
    bool FUN_004da560();
    void FUN_004da3b0();
    void FUN_004da400();
    bool FUN_004da5c0();
    int FUN_004da450(char on);
    void V64();
    void ShowSystemCursor(char on);
    virtual HICON V8c(int x, int y, HBITMAP mask, HBITMAP color);
    virtual HICON V90(int x, int y, int id);
    virtual HICON V94(int x, int y, Tile_004eb9d0 *tile);
    virtual void ShowNow();
    virtual HICON V9c();
    static unsigned __stdcall FUN_004da4e0(void *arg);
    static void FUN_v1512_005145d0(Class_004d92b0 *p);
    static Class_004d92b0 *FUN_v1512_005145e0();
    PointerIcons_v1512 m_v98;
};

extern unsigned gL_00696e54;

// FUNCTION v1512 0x00514260
SystemPointer_v1512::SystemPointer_v1512()
{
}

// FUNCTION v1512 0x005142f0
SystemPointer_v1512::~SystemPointer_v1512()
{
#if VERSION > 8
    m_v98.FUN_v1512_00515010();
#endif
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so: copies out of headers there (FITTED).
// Which classes they belong to is not known.
struct Part_v1522_00656900 {
    int Get() const;
    char m_00_[0x7c];
    int m_7c;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00656900
int Part_v1522_00656900::Get() const
{
    return m_7c;
}
#endif
#endif

// FUNCTION v1512 0x005143d0
unsigned __stdcall SystemPointer_v1512::FUN_004da4e0(void *arg)
{
    MSG msg;
    while (gA_00696e58 == 0) {
        if (PeekMessage(&msg, 0, WM_MOUSEMOVE, WM_MOUSEMOVE, PM_REMOVE)) {
            if (msg.message == WM_MOUSEMOVE)
                gH_00696e70->FUN_004d9bd0();
        } else
            gH_00696e70->FUN_004d9bd0();
        Sleep(g_0064932c);
    }
    _endthreadex(0);
    return 0;
}

// FUNCTION v1512 0x00514450
bool SystemPointer_v1512::FUN_004da560()
{
    if (FUN_004dc7d0()->V6c() && !m_96 && gN_00696e64 == 0) {
        gA_00696e58 = 0;
        gN_00696e64 = (HANDLE)_beginthreadex(0, 0, FUN_004da4e0, 0, 0, &gL_00696e54);
        if (gN_00696e64) {
            gAW_00696e60 = 1;
            return true;
        }
    }
    return false;
}

// FUNCTION v1512 0x005144b0
bool SystemPointer_v1512::FUN_004da5c0()
{
    if (gN_00696e64) {
        FUN_004da400();
        gA_00696e58 = 1;
        DWORD code;
        while (GetExitCodeThread(gN_00696e64, &code) && code == STILL_ACTIVE)
            ;
        CloseHandle(gN_00696e64);
        gN_00696e64 = 0;
        gAW_00696e60 = 0;
        return true;
    }
    return true;
}

// FUNCTION v1512 0x00514530
void SystemPointer_v1512::FUN_004da3b0()
{
    if (gM_00697140)
        EnterCriticalSection(&gOYW_00696fd0);
    if (gN_00696e64 && gE_00696e5c == 0) {
        gE_00696e5c = 1;
        SuspendThread(gN_00696e64);
    }
    if (gM_00697140)
        LeaveCriticalSection(&gOYW_00696fd0);
}

// FUNCTION v1512 0x00514580
void SystemPointer_v1512::FUN_004da400()
{
    if (gM_00697140)
        EnterCriticalSection(&gOYW_00696fd0);
    if (gN_00696e64 && gE_00696e5c) {
        gE_00696e5c = 0;
        ResumeThread(gN_00696e64);
    }
    if (gM_00697140)
        LeaveCriticalSection(&gOYW_00696fd0);
}

// FUNCTION v1512 0x005145d0
void SystemPointer_v1512::FUN_v1512_005145d0(Class_004d92b0 *p)
{
    Class_004d92b0::FUN_004da820(p);
}

// FUNCTION v1512 0x005145e0
Class_004d92b0 *SystemPointer_v1512::FUN_v1512_005145e0()
{
    if (!gH_00696e70)
        gH_00696e70 = new SystemPointer_v1512;
    return gH_00696e70;
}

// LIKELY: a function of its own (inlined): the registers behind it are the original's only with it.
#if VERSION <= 8
inline void Move_v1512_00514680(RECT *r, int x, int y)
{
    r->left += x;
    r->top += y;
    r->right += x;
    r->bottom += y;
}
#endif

#if VERSION <= 8
// Lays one picture over another by the top byte of its pixels; the lower one's top byte grows by it.
// FUNCTION v1512 0x00514680
void __cdecl FUN_v1512_00514680(Class_004da910 *dst, Class_004da910 *src, int x, int y)
{
    RECT all, area, r;
    dst->ClipRect(&all);
    src->ClipRect(&area);
    r = area;
    Move_v1512_00514680(&r, x, y);
    FUN_004cedd0(&r, &all);
    if (area.left < area.right && area.top < area.bottom) {
        int w = r.right - r.left;
        int h = r.bottom - r.top;
        while (h--) {
            unsigned *to = (unsigned *)dst->Offset(r.left, r.top + h);
            const unsigned *from = (const unsigned *)src->Offset(0, h);
#if VERSION > 8
            int n = w;
            while (n--) {
                unsigned d = *to;
                int r0 = d >> 16 & 0xff;
                int g0 = d >> 8 & 0xff;
                int b0 = d & 0xff;
                unsigned s = *from++;
                int part = (unsigned)s >> 24;
                int red = r0 + (unsigned char)(((int)(s >> 16 & 0xff) - r0) * part >> 8);
                int green = g0 + (unsigned char)(((int)(s >> 8 & 0xff) - g0) * part >> 8);
                int blue = b0 + (unsigned char)(((int)(s & 0xff) - b0) * part >> 8);
#else
            for (int n = w; n; n--) {
                int d = *(int *)to;
                int r0 = d >> 16 & 0xff;
                int g0 = d >> 8 & 0xff;
                int b0 = d & 0xff;
                int s = *(const int *)from++;
                int part = (unsigned)s >> 24;
                int red = r0 + (unsigned char)(((s >> 16 & 0xff) - r0) * part >> 8);
                int green = g0 + (unsigned char)(((s >> 8 & 0xff) - g0) * part >> 8);
                int blue = b0 + (unsigned char)(((s & 0xff) - b0) * part >> 8);
#endif
                int alpha = ((unsigned)d >> 24) + part;
                if (alpha > 0xff)
                    alpha = 0xff;
                *to++ = ((alpha << 8 | red) << 8 | green) << 8 | blue;
            }
        }
    }
}
#else
void __cdecl FUN_v1512_00514680(Class_004da910 *dst, Class_004da910 *src, int x, int y);
#endif

// FUNCTION v1512 0x00514850
HICON SystemPointer_v1512::V9c()
{
    if (m_54) {
#if VERSION > 8
        HICON icon = m_v98.FUN_v1512_00514e30(m_54->FUN_v1522_0067df00(), m_38, m_30);
#else
        HICON icon = m_v98.FUN_v1512_00514e30(m_54->FUN_v1512_004fb9f0(), m_38, m_30);
#endif
        if (!icon) {
            Class_00504b40 *frame = m_54->FUN_004ccbb0(m_38, m_30);
            if (frame && frame->m_58 > 0 && frame->m_56 > 0) {
                Tile_004eb9d0 *tiles[8];
                int h = 0;
                int w = 0;
                int x = 0;
                int y = 0;
                int count = 0;
                for (int row = 0; row < frame->m_56 && count < 8; row++) {
                    Cell_00505b90 *cell = frame->FUN_00504e50(0, row);
                    if (cell) {
#if VERSION > 8
                        Tile_004ccec0 v = *(const Tile_004ccec0 *)&cell->m_00;
#else
                        Tile_004ccec0 v = cell->m_00;
#endif
#if VERSION > 8
                        bool flag = !((v.m_00 >> 30) & 1);
                        if (flag && (v.m_00 & 0x18000000) == 0) {
#else
                        if (v.Plain()) {
#endif
#if VERSION > 8
                            Tile_004eb9d0 *tile = (Tile_004eb9d0 *)FUN_004eb9d0(((const Pair_0043f3e0 *)m_54)->Second(), v.m_00 & 0xffffff);
#else
                            Tile_004eb9d0 *tile = (Tile_004eb9d0 *)FUN_004eb9d0(m_54->Set(), v.Id());
#endif
                            if (tile) {
                                if (count == 0) {
                                    if (tile->m_18 >= 0)
                                        x = tile->m_18;
                                    if (tile->m_1c >= 0)
                                        y = tile->m_1c;
                                }
                                tiles[count++] = tile;
                                if (tile->m_10 > w)
                                    w = tile->m_10;
                                if (tile->m_0c > h)
                                    h = tile->m_0c;
                            }
                        }
                    }
                }
                int old = g_006492c0;
                int old2 = g_006492c4;
                FUN_004d9040(3);
                FUN_004d9050(1);
                if (w & 1)
                    w++;
                FUN_004d8bb0();
                IsoSurface *all = FUN_004d8d80(w, h, 5, 0);
                if (all) {
                    if (count == 1) {
                        all->Copy((Class_Image_004dab00 *)tiles[0], 0);
                    } else {
                        for (int i = 0; i < count; i++) {
                            FUN_004d8bb0();
                            IsoSurface *one = FUN_004d8d80(w, h, 5, 0);
                            if (one) {
                                one->Copy((Class_Image_004dab00 *)tiles[i], 0);
                                RECT r;
                                one->ClipRect(&r);
                                FUN_v1512_00514680(all, one, 0, 0);
                                delete one;
                            }
                        }
                    }
                    icon = V8c(x, y, all->m_7c, all->m_7c);
                    delete all;
                    if (icon)
#if VERSION > 8
                        m_v98.FUN_v1512_00514e70(m_54->FUN_v1522_0067df00(), m_38, m_30, icon);
#else
                        m_v98.FUN_v1512_00514e70(m_54->FUN_v1512_004fb9f0(), m_38, m_30, icon);
#endif
                }
                FUN_004d9040(old);
                FUN_004d9050(old2);
            }
        }
        return icon;
    }
    return 0;
}

// FUNCTION v1512 0x00514b90
HICON SystemPointer_v1512::V8c(int x, int y, HBITMAP mask, HBITMAP color)
{
    ICONINFO info;
    info.hbmColor = color;
    info.hbmMask = mask;
    info.fIcon = FALSE;
    info.xHotspot = x;
    info.yHotspot = y;
    return CreateIconIndirect(&info);
}

// The next power of two.
// FUNCTION v1512 0x00514bd0
unsigned __cdecl FUN_v1512_00514bd0(unsigned n)
{
    n--;
    n |= n >> 1;
    n |= n >> 2;
    n |= n >> 4;
    n |= n >> 8;
    n |= n >> 16;
    return n + 1;
}

#if VERSION <= 8
// FUNCTION v1512 0x00514c00
HICON SystemPointer_v1512::V94(int x, int y, Tile_004eb9d0 *tile)
{
    int old = g_006492c0;
    int old2 = g_006492c4;
    FUN_004d9040(3);
    FUN_004d9050(1);
    HICON icon = 0;
    int w = tile->m_10;
    int h = tile->m_0c;
    if (w & 1)
        w++;
    GetSystemMetrics(SM_CXCURSOR);
    GetSystemMetrics(SM_CYCURSOR);
    FUN_004d8bb0();
    IsoSurface *all = FUN_004d8d80(w, h, 5, 0);
    if (all) {
        all->Copy((Class_Image_004dab00 *)tile, 0);
        icon = V8c(x, y, all->m_7c, all->m_7c);
        delete all;
    }
    FUN_004d9040(old);
    FUN_004d9050(old2);
    return icon;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00514cd0
HICON SystemPointer_v1512::V90(int x, int y, int id)
{
    int old = g_006492c0;
    int old2 = g_006492c4;
    FUN_004d9040(3);
    FUN_004d9050(1);
    HICON icon = 0;
    IsoSurface *all = FUN_004ed600(0, id)->m_00;
    if (all)
        icon = V8c(x, y, all->m_7c, all->m_7c);
    FUN_004d9040(old);
    FUN_004d9050(old2);
    return icon;
}
#endif

// FUNCTION v1512 0x00514d40
void SystemPointer_v1512::ShowSystemCursor(char on)
{
    if (!m_96) {
        if (on)
            FUN_004c51f0();
        else
            FUN_004c51e0();
    }
}

// FUNCTION v1512 0x00514d70
int SystemPointer_v1512::FUN_004da450(char on)
{
    if (!m_96)
        return Class_004d92b0::FUN_004da450(on);
    if (gG_00696e68) {
        if (gM_00697140)
            EnterCriticalSection(&gOYW_00696fd0);
        if (!on) {
            if (--gAL_00696e6c == 0) {
                FUN_004d9ab0();
                FUN_004c51f0();
            }
        } else {
            if (++gAL_00696e6c == 1) {
                HICON icon = V9c();
                if (icon)
                    SetCursor(icon);
                FUN_004da2e0(0, 0);
                FUN_004c51e0();
            }
        }
        if (gM_00697140)
            LeaveCriticalSection(&gOYW_00696fd0);
        return gAL_00696e6c;
    }
    return 0;
}

// FUNCTION v1512 0x00514e30
// FUNCTION v1522 0x00657ba0
HICON PointerIcons_v1512::FUN_v1512_00514e30(int set, int id, int frame)
{
#if VERSION > 8
    for (List::iterator i = m_00.begin(); i != m_00.end(); ++i)
        if ((*i).m_00 == set && (*i).m_04 == id && (*i).m_08 == frame)
            return (*i).m_0c;
    return 0;
#else
    List::iterator i = m_00.begin();
    for (;; ++i) {
        if (i == m_00.end())
            return 0;
        if ((*i).Is(set, id, frame))
            break;
    }
    return (*i).m_0c;
#endif
}

// FUNCTION v1512 0x00514e70
void PointerIcons_v1512::FUN_v1512_00514e70(int set, int id, int frame, HICON icon)
{
    FUN_v1512_00514f40(set, id, frame);
    m_00.push_back(PointerIcon_v1512(set, id, frame, icon));
}

// FUNCTION v1512 0x00514f40
void PointerIcons_v1512::FUN_v1512_00514f40(int set, int id, int frame)
{
    for (List::iterator i = m_00.begin(); i != m_00.end(); ++i) {
        if ((*i).m_00 == set && (*i).m_04 == id && (*i).m_08 == frame) {
            DestroyIcon((*i).m_0c);
            m_00.erase(i);
            return;
        }
    }
}

// FUNCTION v1512 0x00514fb0
void PointerIcons_v1512::FUN_v1512_00514fb0(int set)
{
    for (List::iterator i = m_00.begin(); i != m_00.end();) {
        if ((*i).m_00 == set) {
            DestroyIcon((*i).m_0c);
            i = m_00.erase(i);
        } else {
            ++i;
        }
    }
}

// FUNCTION v1512 0x00515010
void PointerIcons_v1512::FUN_v1512_00515010()
{
    for (List::iterator i = m_00.begin(); i != m_00.end(); ++i)
        DestroyIcon((*i).m_0c);
    m_00.clear();
}

// FUNCTION v1512 0x00515070
void SystemPointer_v1512::ShowNow()
{
    static HCURSOR arrow = LoadCursor(0, IDC_ARROW);
#if VERSION > 8
    if (!m_96) {
        SetCursor(arrow);
    } else {
        HICON icon = V9c();
        if (icon)
            SetCursor(icon);
        else
            SetCursor(arrow);
    }
#else
    if (!m_96) {
        SetCursor(arrow);
        return;
    }
    HICON icon = V9c();
    SetCursor(icon ? icon : arrow);
#endif
}

// FUNCTION v1512 0x005150d0
void SystemPointer_v1512::V64()
{
    if (gAL_00696e6c && m_96) {
        HICON icon = V9c();
        if (icon)
            SetCursor(icon);
    }
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

#include "common/through.h"
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_005591b0 {
    int Get() const;
    int m_00;
};
// FUNCTION v902 0x005591b0
int Part_v902_005591b0::Get() const
{
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
    return m_00;
}
#endif

#if VERSION > 8
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// AT v1522 0x007d95e8 ?g_006492c0@@3HA
// AT v1522 0x007d95ec ?g_006492c4@@3HA
extern int g_006492c0;
extern int g_006492c4;
// Lays one picture over another by the top byte of its pixels; the lower one's top byte grows by it.
// FUNCTION v1512 0x00514680
void __cdecl FUN_v1512_00514680(Class_004da910 *dst, Class_004da910 *src, int x, int y)
{
    RECT all, area, r;
    dst->ClipRect(&all);
    src->ClipRect(&area);
    r = area;
    Offset_00555890((Rect_00555740 *)&r, x, y);
    FUN_004cedd0(&r, &all);
    if (area.left < area.right && area.top < area.bottom) {
        int w = r.right - r.left;
        int h = r.bottom - r.top;
        while (h--) {
            unsigned *to = (unsigned *)dst->Offset(r.left, r.top + h);
            const unsigned *from = (const unsigned *)src->Offset(0, h);
#if VERSION > 8
            int n = w;
            while (n--) {
                unsigned d = *to;
                int r0 = d >> 16 & 0xff;
                int g0 = d >> 8 & 0xff;
                int b0 = d & 0xff;
                unsigned s = *from++;
                int part = (unsigned)s >> 24;
                int red = r0 + (unsigned char)(((int)(s >> 16 & 0xff) - r0) * part >> 8);
                int green = g0 + (unsigned char)(((int)(s >> 8 & 0xff) - g0) * part >> 8);
                int blue = b0 + (unsigned char)(((int)(s & 0xff) - b0) * part >> 8);
#else
            for (int n = w; n; n--) {
                int d = *(int *)to;
                int r0 = d >> 16 & 0xff;
                int g0 = d >> 8 & 0xff;
                int b0 = d & 0xff;
                int s = *(const int *)from++;
                int part = (unsigned)s >> 24;
                int red = r0 + (unsigned char)(((s >> 16 & 0xff) - r0) * part >> 8);
                int green = g0 + (unsigned char)(((s >> 8 & 0xff) - g0) * part >> 8);
                int blue = b0 + (unsigned char)(((s & 0xff) - b0) * part >> 8);
#endif
                int alpha = ((unsigned)d >> 24) + part;
                if (alpha > 0xff)
                    alpha = 0xff;
                *to++ = ((alpha << 8 | red) << 8 | green) << 8 | blue;
            }
        }
    }
}

// FUNCTION v1512 0x00514c00
HICON SystemPointer_v1512::V94(int x, int y, Tile_004eb9d0 *tile)
{
#if VERSION > 8
#if PROGRAM_OF_9 == 1
    if (0) { IsEmpty_v901_00462f00(0); ((Part_v901_00462f30 *)0)->Get(); }     // (no code: the program has copies of them)
#endif
#endif
    int old = FUN_v1522_00656ef0();
    int old2 = FUN_v1522_00656f00();
    FUN_004d9040(3);
    FUN_004d9050(1);
    HICON icon = 0;
    int w = tile->m_10;
    int h = tile->m_0c;
    if (w & 1)
        w++;
    GetSystemMetrics(SM_CXCURSOR);
    GetSystemMetrics(SM_CYCURSOR);
    FUN_004d8bb0();
    IsoSurface *all = FUN_004d8d80(w, h, 5, 0);
    if (all) {
        all->Copy((Class_Image_004dab00 *)tile, 0);
        icon = V8c(x, y, all->m_7c, all->m_7c);
        delete all;
    }
    FUN_004d9040(old);
    FUN_004d9050(old2);
    return icon;
}

// FUNCTION v1512 0x00514cd0
HICON SystemPointer_v1512::V90(int x, int y, int id)
{
    int old = FUN_v1522_00656ef0();
    int old2 = FUN_v1522_00656f00();
    FUN_004d9040(3);
    FUN_004d9050(1);
    HICON icon = 0;
    IsoSurface *all = FUN_004ed600(0, id)->m_00;
    if (all)
        icon = V8c(x, y, all->m_7c, all->m_7c);
    FUN_004d9040(old);
    FUN_004d9050(old2);
    return icon;
}
#endif
