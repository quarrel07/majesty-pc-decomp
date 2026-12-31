// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#if VERSION > 8
#if PROGRAM_OF_9 == 1
#include "common/through.h"
#endif
#endif
#endif
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <windows.h>
// Object obj258 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00508f10 ??0Class_00508f10@@QAE@PAVSurface_00697270@@HH@Z
// AT 0x00509060 ??0Class_00509060@@QAE@PAVSurface_00697270@@HH@Z
// AT 0x005f8776 _DirectDrawCreate@12
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00619944 ??_7Class_004dc8d0@@6B@
// AT 0x004dc8d0 ??1Class_004dc8d0@@UAE@XZ
// AT 0x0061a130 ??_7Class_004ef3b0@@6B@
// AT 0x004de080 ??0Member_004de080@@QAE@XZ
// AT 0x004dba30 ??1Class_004dba30@@UAE@XZ

// In 1.5.1.2 gH_0069726c is DirectDraw 7's object and gG_00697268 DirectDraw 4's; DirectDraw 2's has a name of its own.
// AT v1512 0x005103b0 ??0Class_004dba30@@QAE@XZ
// AT v1512 0x00517c10 ??0Class_00509060@@QAE@PAVSurface_00697270@@HH@Z
// AT v1512 0x00517d60 ??0Class_v1512_00517d60@@QAE@PAVSurface_00697270@@HH@Z

// The two display objects the game keeps (DirectDraw objects; slot 2 of their vtable releases them).
class Release_004f04e0 {
public:
    virtual void vf_00();
    virtual void vf_04();
#if VERSION >= V1_0_0_26
    virtual void v26_02();
    virtual void v26_03();
#if VERSION > 7
    virtual void P10(); virtual void P14(); virtual void P18(); virtual void P1c();
    virtual void P20(); virtual void P24(); virtual void P28(); virtual void P2c();
    virtual void P30(); virtual void P34(); virtual void P38(); virtual void P3c();
    virtual void P40(); virtual void P44(); virtual void P48(); virtual void P4c();
    virtual void P50(); virtual void P54(); virtual void P58(); virtual void P5c();
    virtual void P60(); virtual void P64(); virtual void P68(); virtual void P6c();
    virtual void P70(); virtual void P74(); virtual void P78(); virtual void P7c();
    virtual void P80(); virtual void P84(); virtual void P88(); virtual void P8c();
    virtual void P90(); virtual void P94();
    virtual void *v1512_98();
#endif
#define Delete() v26_03()
#else
    virtual void vf_08(int a);
#define Delete() vf_08(1)
#endif
};

// A pixel format as DirectDraw reports it (DDPIXELFORMAT).
struct PixelFormat_004ef4c0 {
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    unsigned int m_1c;
};

// What a surface can do (DDSCAPS2; the older DDSCAPS is the first word alone).
struct Caps_004efaa0 {
    unsigned int m_00;
    unsigned int m_04[3];
};

// A surface to make, as DirectDraw takes it (DDSURFACEDESC2; the older DDSURFACEDESC is 0x10 bytes shorter).
struct SurfaceDesc_004efaa0 {
    unsigned int m_00;
    unsigned int m_04;
    char m_08[0xc];
    unsigned int m_14;
    char m_18[0x50];
    Caps_004efaa0 m_68;
    unsigned int m_78;
};
struct OldCaps_004efaa0 {
    unsigned int m_00;
};
struct OldDesc_004efaa0 {
    unsigned int m_00;
    unsigned int m_04;
    char m_08[0xc];
    unsigned int m_14;
    char m_18[0x50];
    OldCaps_004efaa0 m_68;
};

// The primary surface (IDirectDrawSurface; slot 21 is GetPixelFormat).
class Surface_00697270 {
public:
    virtual long __stdcall V0();
    virtual unsigned long __stdcall AddRef();
    virtual long __stdcall V2();
    virtual long __stdcall V3();
    virtual long __stdcall V4();
    virtual long __stdcall V5();
    virtual long __stdcall V6();
    virtual long __stdcall V7();
    virtual long __stdcall V8();
    virtual long __stdcall V9();
    virtual long __stdcall V10();
    virtual long __stdcall V11();
    virtual long __stdcall GetAttachedSurface(Caps_004efaa0 *caps, Surface_00697270 **out);
    virtual long __stdcall V13();
    virtual long __stdcall V14();
    virtual long __stdcall V15();
    virtual long __stdcall V16();
    virtual long __stdcall V17();
    virtual long __stdcall V18();
    virtual long __stdcall V19();
    virtual long __stdcall V20();
    virtual long __stdcall GetPixelFormat(PixelFormat_004ef4c0 *pf);
};

extern "C" {
#if VERSION > 8
extern Surface_00697270 *gB_00697270;
#else
Surface_00697270 *gB_00697270;
#endif
}
extern "C" {
#if VERSION > 8
extern Surface_00697270 *gIWZ_00697274;
#else
Surface_00697270 *gIWZ_00697274;
#endif
}
int gAFY_00697278;
int gKW_0069727c;
// The DirectDraw objects (COM: slot 2 is Release).
class Com_00697264 {
public:
    virtual long __stdcall QueryInterface(const void *iid, void *out);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall V3();
    virtual long __stdcall V4();
    virtual long __stdcall V5();
    virtual long __stdcall CreateSurface(SurfaceDesc_004efaa0 *d, Surface_00697270 **out, void *outer);
    virtual long __stdcall V7();
    virtual long __stdcall V8();
    virtual long __stdcall V9();
    virtual long __stdcall V10();
    virtual long __stdcall V11();
    virtual long __stdcall V12();
    virtual long __stdcall V13();
    virtual long __stdcall V14();
    virtual long __stdcall V15();
    virtual long __stdcall V16();
    virtual long __stdcall V17();
#if VERSION > 8
    virtual long __stdcall V18(void *guid);
#else
    virtual long __stdcall V18();
#endif
    virtual long __stdcall V19();
    virtual long __stdcall SetCooperativeLevel(HWND wnd, unsigned flags);
    virtual long __stdcall SetDisplayMode(int w, int h, int bpp, int refresh, int flags);
};
#if VERSION > 7        // (their names give their places in .bss)
#define gG_00697268 gF_v1512_00719494
#define gG_v26_006c013c gJ_v1512_00719498
#endif
extern "C" {
#if VERSION > 8
extern Com_00697264 *gN_00697264;
#else
Com_00697264 *gN_00697264;
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
extern Com_00697264 *gG_v26_006c013c;
#else
Com_00697264 *gG_v26_006c013c;
#endif
#endif
}
extern "C" {
#if VERSION > 8
extern Com_00697264 *gG_00697268;
#else
Com_00697264 *gG_00697268;
#endif
}
#if VERSION > 7
extern "C" {
#if VERSION > 8
extern Com_00697264 *gDD2_v1512_0071948c;
#else
Com_00697264 *gDD2_v1512_0071948c;
#endif
}
extern "C" const char g_v1512_00685830[];       // the id of DirectDraw 4's interface
#endif
extern "C" {
#if VERSION > 8
extern Com_00697264 *gH_0069726c;
#else
Com_00697264 *gH_0069726c;
#endif
}
extern "C" void *gF_0069719c;
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
extern "C" { Surface_00697270 *gIWZ_00697274; }
extern "C" { Surface_00697270 *gB_00697270; }
extern "C" { Com_00697264 *gG_v26_006c013c; }
extern "C" { Com_00697264 *gG_00697268; }
extern "C" { Com_00697264 *gH_0069726c; }
extern "C" { Com_00697264 *gDD2_v1512_0071948c; }
extern "C" { Com_00697264 *gN_00697264; }
#endif
extern "C" int gTX_00697194;
extern "C" long __stdcall DirectDrawCreate(void *guid, void *out, void *outer);
extern "C" const char g_00617a20[];
extern "C" const char g_00617a10[];
#if VERSION > 8
#include <objbase.h>
// AT v1524 0x006d9ec0 _DirectDrawCreate@12
// AT v1522 0x0075d5dc _g_00617a20
// AT v1522 0x0075d5ec _g_v1512_00685830
// AT v1522 0x0075d63c _CLSID_DirectDraw_v1522
// AT v1522 0x0075d60c _IID_IDirectDraw_v1522
extern "C" const GUID CLSID_DirectDraw_v1522, IID_IDirectDraw_v1522;
#endif
class Class_004ef3b0;
Class_004ef3b0 *FUN_004f05c0();
extern "C" void __cdecl FUN_004bbce0(const char *fmt, ...);
#if VERSION > 8
#define FUN_005e1930 ::operator delete
#else
void __cdecl FUN_005e1930(void *p);
#endif
extern "C" unsigned int g_00697168;
extern "C" unsigned int g_0069716c;
extern "C" unsigned int gFZ_00697170;
extern "C" unsigned int gCX_00697174;
extern "C" unsigned int gEZY_0069717c;
extern "C" int gRZ_00697180;
class Surface_00697270;
// A display surface wrapper (0x70 bytes), built on a DirectDraw surface.
class Class_00508f10 : public Release_004f04e0 {
public:
    Class_00508f10(Surface_00697270 *s, int w, int h);
#if VERSION > 7
    char m_04[0x8c];
#else
    char m_04[0x6c];
#endif
};
// The shared game display object, returned by FUN_004de410 (slot 4 is called once at start).
class Class_004de410 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
};
Class_004de410 *__cdecl FUN_004de410();
extern "C" unsigned int g_006569dc;
void __cdecl FUN_004bb6a0(const char *fmt, ...);
#if VERSION >= V1_0_0_26
void __cdecl FUN_004d6470(void *p);         // can throw, for the compiler
#else
extern "C" void __cdecl FUN_004d6470(void *p);
#endif
class Class_00509060 : public Release_004f04e0 {
public:
    Class_00509060(Surface_00697270 *s, int w, int h);
#if VERSION > 7
    char m_04[0x8c];
#else
    char m_04[0x6c];
#endif
};
#if VERSION > 7
class Class_v1512_00517d60 : public Release_004f04e0 {
public:
    Class_v1512_00517d60(Surface_00697270 *s, int w, int h);
    char m_04[0x8c];
};
#endif
extern "C" Release_004f04e0 *g_00696e98;
extern "C" Release_004f04e0 *gG_00696e94;

// A member of the display object: ten dwords cleared by its constructor at 0x4de080.
class Member_004de080 {
public:
    Member_004de080();
    int m_00[10];
};

class Surf_004de260;
class Class_004de0b0;
class CYString;
// The root of the display object (vtable 0x619944); its destructor is at 0x4dc8d0.
class Class_004dc8d0 {
public:
    Class_004dc8d0() : m_04(0), m_08(0) {}
#if VERSION >= V1_0_0_26
    virtual ~Class_004dc8d0() {}
#else
    virtual ~Class_004dc8d0();
#endif
    virtual bool V04(int w, int h, int bpp, int full);
    virtual bool V08(HWND__ *window, int x, int y);
    virtual void V0c(int format);
    virtual void V10();
    virtual bool V14(int w, int h, int bpp);
#if VERSION > 7
    virtual bool V18(CYString *out, const char *file);
#else
    virtual bool V18(char *out, const char *file);
#endif
    virtual bool V1c(int full, int w, int h, int bpp, HWND__ *window);
    virtual bool V20(int w, int h);
    virtual bool V24(HWND__ **out, int w, int h, int bpp, int type, unsigned char flags, const char *icon);
    virtual HWND__ *V28();
    virtual void V2c(HWND__ *window);
    virtual void V30(HWND__ *window, Surf_004de260 *b);
    virtual void V38(int *w, int *h);
    virtual void V34(int *x, int *y);
    virtual void V3c(int w, int h);
#if VERSION > 8
    virtual void Set(int w, int h, bool full);
#endif
    virtual void V40(int x, int y);
    virtual void V44(int x, int y, int w, int h);
    virtual void V48();
    virtual void V4c(int *w, int *h);
    virtual void V50(HWND__ *window, unsigned char active);
    virtual bool V54(Class_004de0b0 **out);
#if VERSION > 7
    virtual bool v1512_58();
    virtual bool v1512_5c();
    virtual bool v26_58(_SYSTEMTIME *t);         // (at 60)
    virtual int v1512_64(int quiet, const CYString *text, const CYString *title, int kind, unsigned flags);
#elif VERSION >= V1_0_0_26
    virtual bool v26_58(_SYSTEMTIME *t);
    virtual bool v26_5c(int a);
#endif
    int m_04;
    int m_08;
};

// The base of the display object; its destructor is at 0x4dba30.
class Class_004dba30 : public Class_004dc8d0 {
public:
#if VERSION > 7
    Class_004dba30();
#else
    Class_004dba30() {}
#endif
    void FUN_004dbbd0();
    virtual ~Class_004dba30();
    virtual void V10();
    virtual bool V14(int w, int h, int bpp);
#if VERSION > 7
    virtual bool V18(CYString *out, const char *file);
#else
    virtual bool V18(char *out, const char *file);
#endif
    virtual bool V1c(int full, int w, int h, int bpp, HWND__ *window);
    virtual bool V20(int w, int h);
    virtual bool V24(HWND__ **out, int w, int h, int bpp, int type, unsigned char flags, const char *icon);
    virtual HWND__ *V28();
    virtual void V2c(HWND__ *window);
    virtual void V30(HWND__ *window, Surf_004de260 *b);
    virtual void V34(int *x, int *y);
    virtual void V3c(int w, int h);
#if VERSION > 8
    virtual void Set(int w, int h, bool full);
#endif
    virtual void V40(int x, int y);
    virtual void V44(int x, int y, int w, int h);
    virtual void V48();
    virtual void V4c(int *w, int *h);
    virtual void V50(HWND__ *window, unsigned char active);
    virtual bool V54(Class_004de0b0 **out);
#if VERSION > 7
    virtual bool v1512_58();
    virtual bool v1512_5c();
    virtual bool v26_58(_SYSTEMTIME *t);         // (at 60)
    virtual int v1512_64(int quiet, const CYString *text, const CYString *title, int kind, unsigned flags);
#elif VERSION >= V1_0_0_26
    virtual bool v26_58(_SYSTEMTIME *t);
    virtual bool v26_5c(int a);
#endif
    virtual bool FUN_004dc440(HINSTANCE__ *a, int b, const char *name, const char *title);
    virtual int FUN_004dc380();
    virtual void FUN_004dc3a0();
    int m_0c;
    Member_004de080 m_10;
#if VERSION > 7
    int m_v1512_38[2];
#endif
};

// The display object of the game (DirectDraw); its destructor is at 0x4ef3b0 (vtable 0x61a130).
class Class_004ef3b0 : public Class_004dba30 {
public:
    Class_004ef3b0() {}
    virtual ~Class_004ef3b0();
    virtual void V10();
    virtual bool V14(int w, int h, int bpp);
    virtual bool V1c(int full, int w, int h, int bpp, HWND wnd);
    virtual bool V20(int w, int h);
    virtual void V48();
#if VERSION > 7
    virtual void FUN_v1512_00516d20();
    virtual void FUN_v1512_00516d30();
#endif
    void FUN_004ef4c0();
    int FUN_004ef6e0();
    bool FUN_004ef750(HWND wnd, int full, int w, int h, int bpp);
    bool FUN_004efaa0(int w, int h);
    void FUN_004efe80();
#if VERSION >= V1_0_0_26
    bool FUN_004f00c0(Com_00697264 *dd, int w, int h, Surface_00697270 *s1, Surface_00697270 *s2, bool addRef = false);
#else
    bool FUN_004f00c0(Com_00697264 *dd, int w, int h, Surface_00697270 *s1, Surface_00697270 *s2);
#endif
#if VERSION >= V1_0_0_26
    bool FUN_004f02d0(Com_00697264 *dd, int w, int h, Surface_00697270 *s1, Surface_00697270 *s2, bool addRef = false);
#else
    bool FUN_004f02d0(Com_00697264 *dd, int w, int h, Surface_00697270 *s1, Surface_00697270 *s2);
#endif
#if VERSION > 7
    bool FUN_v1512_005169d0(Com_00697264 *dd, int w, int h, Surface_00697270 *s1, Surface_00697270 *s2, bool addRef = false);
#endif
    void FUN_004f04e0();
#if VERSION >= V1_0_0_26
    bool FUN_v26_00501c60(Release_004f04e0 *a, Release_004f04e0 *b, bool addRef);
    void FUN_v26_00501d20(Com_00697264 *s, bool addRef);
#endif
};

extern "C" Class_004ef3b0 *g_006971a0;

// Tells the player that DirectDraw is not there and closes the window.
#if VERSION > 7
// The forms below are FITTED: the message box is gone; its two arguments and the variable of each caller in FUN_004efaa0 give the inliner its share.
#if VERSION > 8
// (2018 has no copy of such a function: written out)
#define InitFailed(wnd, why, title) (FUN_004f05c0()->FUN_004efe80(), DestroyWindow(wnd), false)
#else
inline bool InitFailed(HWND wnd, const char *why, const char *title)
{
    FUN_004f05c0()->FUN_004efe80();
    DestroyWindow(wnd);
    return false;
}
#endif
#if VERSION > 8
// The same out of line, for two of its calls (FITTED: why is not known; there its result is a number).
// AT v1522 0x006475b0 ?InitFailed1@@YAHPAUHWND__@@@Z
// FUNCTION v1522 0x006475b0
__declspec(noinline) static BOOL InitFailed1(HWND wnd)
{
    FUN_004f05c0()->FUN_004efe80();
    DestroyWindow(wnd);
    return FALSE;
}
#endif
#elif VERSION >= V1_0_0_26
inline bool InitFailed(HWND wnd)
{
    FUN_004f05c0()->FUN_004efe80();
    MessageBoxA(wnd, "Unable to init DirectDraw", "", MB_OK);
    bool ok = false;
    DestroyWindow(wnd);
    return ok;
}
#else
inline bool InitFailed(HWND wnd)
{
    Class_004ef3b0 *app = FUN_004f05c0();
    const char *why = "Unable to init DirectDraw";
    const char *title = "";
    unsigned type = MB_OK;
    bool ok = false;
    app->FUN_004efe80();
    MessageBoxA(wnd, why, title, type);
    DestroyWindow(wnd);
    return ok;
}
#endif


// Keeps the depth and the masks of the pixels, and which of the known layouts they are.
#if VERSION <= 8
inline void SetPixels(const PixelFormat_004ef4c0 &pf)
{
    unsigned bits = pf.m_0c;
    unsigned r = pf.m_10;
    unsigned g = pf.m_14;
    unsigned b = pf.m_18;
    unsigned a = pf.m_1c;
    gCX_00697174 = bits;
    gFZ_00697170 = r;
    gEZY_0069717c = g;
    g_00697168 = b;
    g_0069716c = a;
    if (bits == 0x10) {
        if (r == 0xf800 && g == 0x7e0 && b == 0x1f)
            gRZ_00697180 = 3;
        else
            gRZ_00697180 = 2;
    }
}
#endif

// FUNCTION 0x004ef3b0
Class_004ef3b0::~Class_004ef3b0()
{
    FUN_004efe80();
    FUN_005e1930(gF_0069719c);
    gF_0069719c = 0;
}

// FUNCTION 0x004ef4c0
void Class_004ef3b0::FUN_004ef4c0()
{
    PixelFormat_004ef4c0 pf;
    pf.m_00 = 0x20;
    if (gH_0069726c != 0)
        gB_00697270->GetPixelFormat(&pf);
#if VERSION > 7
    else if (gG_00697268 != 0)
        gB_00697270->GetPixelFormat(&pf);
#endif
    else
        gB_00697270->GetPixelFormat(&pf);
    if (pf.m_04 & 0x40) {
#if VERSION > 7
        unsigned bits = pf.m_0c;
        unsigned r = pf.m_10;
        unsigned g = pf.m_14;
        unsigned b = pf.m_18;
        unsigned a = pf.m_1c;
        gCX_00697174 = bits;
        gFZ_00697170 = r;
        gEZY_0069717c = g;
        g_00697168 = b;
        g_0069716c = a;
        if (bits == 0x10) {
            if (r == 0xf800 && g == 0x7e0 && b == 0x1f)
                gRZ_00697180 = 3;
            else
                gRZ_00697180 = 2;
        }
        else if (bits == 0x18)
            gRZ_00697180 = 4;
        else if (bits == 0x20)
            gRZ_00697180 = 5;
        else if (bits == 8)
            gRZ_00697180 = 1;
#else
        SetPixels(pf);
#endif
    } else {
        gRZ_00697180 = 1;
        gCX_00697174 = 8;
    }
}

// FUNCTION 0x004ef570
void Class_004ef3b0::V10()
{
    if (gN_00697264 == 0 || gB_00697270 == 0)
        FUN_004dbbd0();
    else
        FUN_004ef4c0();
    V0c(gRZ_00697180);
}

// FUNCTION 0x004ef690
bool Class_004ef3b0::V1c(int full, int w, int h, int bpp, HWND wnd)
{
    return FUN_004ef750(wnd, full, w, h, bpp);
}

// FUNCTION 0x004ef6c0
bool Class_004ef3b0::V20(int w, int h)
{
    return FUN_004efaa0(w, h);
}

// FUNCTION 0x004ef6e0
#if VERSION > 7
int Class_004ef3b0::FUN_004ef6e0()
{
#if VERSION > 8
#if BUILD_OF_9 <= 2
    int hr;
    if (gN_00697264 == 0) {
        hr = DirectDrawCreate(0, &gN_00697264, 0);
        if (hr != 0)
            return hr;
    }
    if (gH_0069726c == 0) {
        gN_00697264->QueryInterface(g_00617a20, &gH_0069726c);
        if (gH_0069726c == 0 && gG_00697268 == 0) {
            gN_00697264->QueryInterface(g_v1512_00685830, &gG_00697268);
            if (gG_00697268 == 0 && gDD2_v1512_0071948c == 0) {
                hr = gN_00697264->QueryInterface(g_00617a10, &gDD2_v1512_0071948c);
                if (hr != 0)
                    return hr;
#else
    if (gN_00697264 == 0) {
        CoInitialize(0);
        HRESULT hr = CoCreateInstance(CLSID_DirectDraw_v1522, 0, 1, IID_IDirectDraw_v1522, (void **)&gN_00697264);
        if (gN_00697264 == 0)
            return hr;
    }
    if (gH_0069726c == 0) {
        gN_00697264->QueryInterface(g_00617a20, &gH_0069726c);
        if (gH_0069726c != 0)
            return gH_0069726c->V18(0);
        if (gG_00697268 == 0) {
            gN_00697264->QueryInterface(g_v1512_00685830, &gG_00697268);
            if (gG_00697268 != 0)
                return gG_00697268->V18(0);
            if (gDD2_v1512_0071948c == 0) {
                if (gN_00697264->QueryInterface(g_00617a10, &gDD2_v1512_0071948c) != 0)
                    return gDD2_v1512_0071948c->V18(0);
#endif
#else
    int hr;
    if (gN_00697264 == 0) {
        hr = DirectDrawCreate(0, &gN_00697264, 0);
        if (hr != 0)
            return hr;
    }
    if (gH_0069726c == 0) {
        gN_00697264->QueryInterface(g_00617a20, &gH_0069726c);
        if (gH_0069726c == 0 && gG_00697268 == 0) {
            gN_00697264->QueryInterface(g_v1512_00685830, &gG_00697268);
            if (gG_00697268 == 0 && gDD2_v1512_0071948c == 0) {
                hr = gN_00697264->QueryInterface(g_00617a10, &gDD2_v1512_0071948c);
                if (hr != 0)
                    return hr;
                if (gDD2_v1512_0071948c == 0)
                    return 0;
#endif
            }
        }
    }
    return 0;
}
#else
int Class_004ef3b0::FUN_004ef6e0()
{
    int hr;
    if (gN_00697264 == 0) {
        hr = DirectDrawCreate(0, &gN_00697264, 0);
        if (hr != 0)
            return hr;
    }
    if (gH_0069726c == 0) {
        gN_00697264->QueryInterface(g_00617a20, &gH_0069726c);
        if (gH_0069726c == 0 && gG_00697268 == 0) {
            hr = gN_00697264->QueryInterface(g_00617a10, &gG_00697268);
            if (hr != 0)
                return hr;
            if (gG_00697268 == 0)
                return 0;
        }
    }
    return 0;
}
#endif

// FUNCTION 0x004ef750
#if VERSION > 7
bool Class_004ef3b0::FUN_004ef750(HWND wnd, int full, int w, int h, int bpp)
{
    FUN_004f04e0();
    if (FUN_004ef6e0() != 0)
        return InitFailed(wnd, 0, 0);
    if (gH_0069726c != 0) {
#if VERSION > 8
#if BUILD_OF_9 <= 2
        if (gH_0069726c->SetCooperativeLevel(full ? wnd : 0, full ? 0x11 : 8) != 0)
#else
        if (gH_0069726c->SetCooperativeLevel(wnd, full ? 0x11 : 8) != 0)
#endif
#else
        if (gH_0069726c->SetCooperativeLevel(full ? wnd : 0, full ? 0x11 : 8) != 0)
#endif
            return InitFailed(wnd, 0, 0);
        if (full) {
            gTX_00697194 = full;
            if (!V14(w, h, bpp))
                return false;
        }
        return FUN_004efaa0(w, h);
    } else if (gG_00697268 != 0) {
        if (gG_00697268->SetCooperativeLevel(full ? wnd : 0, full ? 0x11 : 8) != 0)
            return InitFailed(wnd, 0, 0);
        if (full) {
            gTX_00697194 = full;
            if (!V14(w, h, bpp))
                return false;
        }
        return FUN_004efaa0(w, h);
    } else {
        if (gDD2_v1512_0071948c->SetCooperativeLevel(full ? wnd : 0, full ? 0x11 : 8) != 0)
#if VERSION > 8
            return InitFailed1(wnd) != 0;
#else
            return InitFailed(wnd, 0, 0);
#endif
        if (full) {
            if (!V14(w, h, bpp))
                return false;
        }
    }
    return FUN_004efaa0(w, h);
}
#else
bool Class_004ef3b0::FUN_004ef750(HWND wnd, int full, int w, int h, int bpp)
{
    FUN_004f04e0();
    if (FUN_004ef6e0() != 0)
        return InitFailed(wnd);
    if (gH_0069726c == 0) {
        if (gG_00697268->SetCooperativeLevel(full ? wnd : 0, full ? 0x11 : 8) != 0)
            return InitFailed(wnd);
        if (full) {
            gTX_00697194 = full;
            if (!V14(w, h, bpp)) {
                FUN_004bbce0("Unable to set display mode to %d, %d, %d\r\n", w, h, bpp);
                return false;
            }
        }
        return FUN_004efaa0(w, h);
    } else {
        if (gH_0069726c->SetCooperativeLevel(full ? wnd : 0, full ? 0x11 : 8) != 0)
            return InitFailed(wnd);
        if (full) {
            gTX_00697194 = full;
            if (!V14(w, h, bpp)) {
                FUN_004bbce0("Unable to set display mode to %d, %d, %d\r\n", w, h, bpp);
                return false;
            }
        }
    }
    return FUN_004efaa0(w, h);
}
#endif

// FUNCTION 0x004efaa0
#if VERSION > 7
bool Class_004ef3b0::FUN_004efaa0(int w, int h)
{
    FUN_004f04e0();
    if (gH_0069726c != 0) {
        Surface_00697270 *front = 0;
        Surface_00697270 *back = 0;
        SurfaceDesc_004efaa0 d;
        memset(&d, 0, sizeof(d));
        d.m_00 = sizeof(d);
        d.m_04 = (gTX_00697194 ? 0x20 : 0) | 1;
        d.m_68.m_00 = (gTX_00697194 ? 0x18 : 0) | 0x2200;
        d.m_14 = gTX_00697194 != 0;
        if (gH_0069726c->CreateSurface(&d, &front, 0) != 0)
            { bool ok = InitFailed(0, 0, 0); return ok; }
        if (gTX_00697194) {
            Caps_004efaa0 caps;
            memset(&caps, 0, sizeof(caps));
            caps.m_00 = 4;
            if (front->GetAttachedSurface(&caps, &back) != 0)
                { bool ok = InitFailed(0, 0, 0); return ok; }
            back->AddRef();
        }
        return FUN_v1512_005169d0(gN_00697264, w, h, front, back);
    } else if (gG_00697268 != 0) {
        Surface_00697270 *front = 0;
        Surface_00697270 *back = 0;
        SurfaceDesc_004efaa0 d;
        memset(&d, 0, sizeof(d));
        d.m_00 = sizeof(d);
        d.m_04 = (gTX_00697194 ? 0x20 : 0) | 1;
        d.m_68.m_00 = (gTX_00697194 ? 0x18 : 0) | 0x200;
        d.m_14 = gTX_00697194 != 0;
        if (gG_00697268->CreateSurface(&d, &front, 0) != 0)
            { bool ok = InitFailed(0, 0, 0); return ok; }
        if (gTX_00697194) {
            Caps_004efaa0 caps;
            memset(&caps, 0, sizeof(caps));
            caps.m_00 = 4;
            if (front->GetAttachedSurface(&caps, &back) != 0)
#if VERSION > 8
                return !!InitFailed1(0);
#else
                { bool ok = InitFailed(0, 0, 0); return ok; }
#endif
        }
        return FUN_004f02d0(gN_00697264, w, h, front, back);
    } else {
        if (gDD2_v1512_0071948c == 0)
            return false;
        Surface_00697270 *front = 0;
        Surface_00697270 *back = 0;
        OldDesc_004efaa0 d;
        d.m_00 = sizeof(d);
        d.m_04 = (gTX_00697194 ? 0x20 : 0) | 1;
        d.m_14 = 1;
        d.m_68.m_00 = (gTX_00697194 ? 0x18 : 0) | 0x200;
        if (gDD2_v1512_0071948c->CreateSurface((SurfaceDesc_004efaa0 *)&d, &front, 0) != 0)
#if VERSION > 8
            return !!InitFailed1(0);
#else
            { bool ok = InitFailed(0, 0, 0); return ok; }
#endif
        if (gTX_00697194) {
            OldCaps_004efaa0 caps;
            caps.m_00 = 4;
            if (front->GetAttachedSurface((Caps_004efaa0 *)&caps, &back) != 0)
#if VERSION > 8
                return !!InitFailed1(0);
#else
                { bool ok = InitFailed(0, 0, 0); return ok; }
#endif
        }
        return FUN_004f00c0(gN_00697264, w, h, front, back);
    }
    return false;
}
#else
bool Class_004ef3b0::FUN_004efaa0(int w, int h)
{
    FUN_004f04e0();
    if (gH_0069726c == 0) {
        if (gG_00697268 != 0) {
            Surface_00697270 *front = 0;
            Surface_00697270 *back = 0;
            OldDesc_004efaa0 d;
            d.m_00 = sizeof(d);
            d.m_04 = (gTX_00697194 ? 0x20 : 0) | 1;
            d.m_14 = 1;
            d.m_68.m_00 = (gTX_00697194 ? 0x18 : 0) | 0x200;
            if (gG_00697268->CreateSurface((SurfaceDesc_004efaa0 *)&d, &front, 0) != 0) {
                return InitFailed(0);
            }
            if (gTX_00697194) {
                OldCaps_004efaa0 caps;
                caps.m_00 = 4;
                if (front->GetAttachedSurface((Caps_004efaa0 *)&caps, &back) != 0) {
                    return InitFailed(0);
                }
            }
            return FUN_004f00c0(gN_00697264, w, h, front, back);
        }
    } else {
        Surface_00697270 *front = 0;
        Surface_00697270 *back = 0;
        SurfaceDesc_004efaa0 d;
        memset(&d, 0, sizeof(d));
        d.m_00 = sizeof(d);
        d.m_04 = (gTX_00697194 ? 0x20 : 0) | 1;
        d.m_68.m_00 = (gTX_00697194 ? 0x18 : 0) | 0x200;
        d.m_14 = gTX_00697194 != 0;
        if (gH_0069726c->CreateSurface(&d, &front, 0) != 0) {
            return InitFailed(0);
        }
        if (gTX_00697194) {
            Caps_004efaa0 caps;
            caps.m_00 = 4;
            if (front->GetAttachedSurface(&caps, &back) != 0) {
                return InitFailed(0);
            }
        }
        return FUN_004f02d0(gN_00697264, w, h, front, back);
    }
    return false;
}
#endif

// FUNCTION 0x004efe80
#if VERSION > 7
void Class_004ef3b0::FUN_004efe80()
{
    if (gG_v26_006c013c != 0)
        gG_v26_006c013c->Release();
    gG_v26_006c013c = 0;
    if (gN_00697264 != 0) {
        FUN_004f04e0();
        Com_00697264 *a = gN_00697264;
        Com_00697264 *b = gDD2_v1512_0071948c;
        Com_00697264 *c = gG_00697268;
        Com_00697264 *d = gH_0069726c;
        gN_00697264 = 0;
        gDD2_v1512_0071948c = 0;
        gG_00697268 = 0;
        gH_0069726c = 0;
        if (d != 0)
            d->Release();
        else if (c != 0)
            c->Release();
        else if (b != 0)
            b->Release();
        a->Release();
#if VERSION > 8
#if BUILD_OF_9 <= 2
#else
        CoUninitialize();
#endif
#endif
    }
}
#else
void Class_004ef3b0::FUN_004efe80()
{
#if VERSION >= V1_0_0_26
    if (gG_v26_006c013c != 0)
        gG_v26_006c013c->Release();
    gG_v26_006c013c = 0;
#endif
    if (gN_00697264 != 0) {
        FUN_004f04e0();
        Com_00697264 *a = gN_00697264;
        Com_00697264 *b = gG_00697268;
        Com_00697264 *c = gH_0069726c;
        gN_00697264 = 0;
        gG_00697268 = 0;
        gH_0069726c = 0;
        if (c != 0)
            c->Release();
        else if (b != 0)
            b->Release();
        a->Release();
    }
}
#endif

// FUNCTION 0x004eff20
#if VERSION > 7
bool Class_004ef3b0::V14(int w, int h, int bpp)
{
    if (gTX_00697194 == 0)
        return false;
#if VERSION > 8
    if (gH_0069726c != 0) {
        if (gH_0069726c->SetDisplayMode(w, h, bpp, 0, 0) != 0)
            { bool ok = InitFailed(0, 0, 0); return ok; }
        return true;
    } else if (gG_00697268 != 0) {
        if (gG_00697268->SetDisplayMode(w, h, bpp, 0, 0) != 0)
            { bool ok = InitFailed(0, 0, 0); return ok; }
        return true;
    } else {
        if (gDD2_v1512_0071948c->SetDisplayMode(w, h, bpp, 0, 0) == 0)
            return true;
        return !!InitFailed1(0);
    }
#else
    if (gH_0069726c != 0) {
        if (gH_0069726c->SetDisplayMode(w, h, bpp, 0, 0) != 0)
            { bool ok = InitFailed(0, 0, 0); return ok; }
    } else if (gG_00697268 != 0) {
        if (gG_00697268->SetDisplayMode(w, h, bpp, 0, 0) != 0)
            { bool ok = InitFailed(0, 0, 0); return ok; }
    } else {
        if (gDD2_v1512_0071948c->SetDisplayMode(w, h, bpp, 0, 0) != 0)
            { bool ok = InitFailed(0, 0, 0); return ok; }
    }
    return true;
#endif
}
#else
bool Class_004ef3b0::V14(int w, int h, int bpp)
{
    if (gTX_00697194 == 0)
        return false;
    if (gH_0069726c == 0) {
        if (gG_00697268->SetDisplayMode(w, h, bpp, 0, 0) != 0) {
            return InitFailed(0);
        }
    } else {
        if (gH_0069726c->SetDisplayMode(w, h, bpp, 0, 0) != 0) {
            return InitFailed(0);
        }
    }
    return true;
}
#endif

// FUNCTION 0x004f00c0
#if VERSION > 7
bool Class_004ef3b0::FUN_004f00c0(Com_00697264 *dd, int w, int h, Surface_00697270 *s1, Surface_00697270 *s2, bool addRef)
{
    FUN_004f04e0();
    gN_00697264 = dd;
    if (dd != 0 && addRef)
        dd->AddRef();
    FUN_004ef6e0();
    gB_00697270 = s1;
    if (s1 != 0 && addRef)
        s1->AddRef();
    gIWZ_00697274 = s2;
    if (s2 != 0 && addRef)
        s2->AddRef();
    FUN_004de410()->vf_10();
    if (g_006569dc & 0x10) {
        FUN_004bb6a0("DirectDraw started:\r\n");
        FUN_004bb6a0("Size: %d x %d\r\n", w, h);
        FUN_004bb6a0("Pixel Depth: %d\r\n", gCX_00697174);
        if (gCX_00697174 == 0x10)
            FUN_004bb6a0("Pixel Format: %d\r\n", (gRZ_00697180 != 2) + 1);
        FUN_004bb6a0("Pixel masks: %#08x %#08x %#08x %#08x\r\n", gFZ_00697170, gEZY_0069717c, g_00697168, g_0069716c);
        if (gDD2_v1512_0071948c != 0)
            FUN_004bb6a0("Using DirectDraw2 Interface\r\n");
        else if (gG_00697268 != 0)
            FUN_004bb6a0("Using DirectDraw4 Interface\r\n");
        else if (gH_0069726c != 0)
            FUN_004bb6a0("Using DirectDraw7 Interface\r\n");
        if (gTX_00697194)
            FUN_004bb6a0("Exclusive mode\r\n");
        else
            FUN_004bb6a0("Windowed mode\r\n");
    }
    gG_00696e94 = new Class_00508f10(s1, w, h);
    if (s2 != 0)
        g_00696e98 = new Class_00508f10(s2, w, h);
    else
        g_00696e98 = 0;
    FUN_004d6470(gG_00696e94->v1512_98());
    return true;
}
#else
#if VERSION >= V1_0_0_26
bool Class_004ef3b0::FUN_004f00c0(Com_00697264 *dd, int w, int h, Surface_00697270 *s1, Surface_00697270 *s2, bool addRef)
#else
bool Class_004ef3b0::FUN_004f00c0(Com_00697264 *dd, int w, int h, Surface_00697270 *s1, Surface_00697270 *s2)
#endif
{
    gB_00697270 = 0;
    gIWZ_00697274 = 0;
    if (g_00696e98)
        g_00696e98->Delete();
    g_00696e98 = 0;
    if (gG_00696e94)
        gG_00696e94->Delete();
    gG_00696e94 = 0;
    gN_00697264 = dd;
#if VERSION >= V1_0_0_26
    if (dd != 0 && addRef)
        dd->AddRef();
#endif
    long hr = 0;
    if ((gN_00697264 != 0 || (hr = DirectDrawCreate(0, &gN_00697264, 0)) == 0) && gH_0069726c == 0) {
        gN_00697264->QueryInterface(g_00617a20, &gH_0069726c);
        if (gH_0069726c == 0 && gG_00697268 == 0)
            gN_00697264->QueryInterface(g_00617a10, &gG_00697268);
    }
    gB_00697270 = s1;
#if VERSION >= V1_0_0_26
    if (s1 != 0 && addRef)
        s1->AddRef();
#endif
    gIWZ_00697274 = s2;
#if VERSION >= V1_0_0_26
    if (s2 != 0 && addRef)
        s2->AddRef();
#endif
    FUN_004de410()->vf_10();
    if (g_006569dc & 0x10) {
        FUN_004bb6a0("DirectDraw started:\r\n");
        FUN_004bb6a0("Pixel Depth: %d\r\n", gCX_00697174);
        FUN_004bb6a0("Pixel Format: %d\r\n", (gRZ_00697180 != 2) + 1);
        FUN_004bb6a0("Pixel masks: %#08x %#08x %#08x %#08x\r\n", gFZ_00697170, gEZY_0069717c, g_00697168, g_0069716c);
        if (gG_00697268 != 0)
            FUN_004bb6a0("Using DirectDraw2 Interface\r\n");
        else if (gH_0069726c != 0)
            FUN_004bb6a0("Using DirectDraw4 Interface\r\n");
    }
    gG_00696e94 = new Class_00508f10(s1, w, h);
    if (s2 != 0)
        g_00696e98 = new Class_00508f10(s2, w, h);
    else
        g_00696e98 = 0;
    FUN_004d6470((char *)gG_00696e94 + 0x40);
    return true;
}
#endif

// FUNCTION 0x004f02d0
#if VERSION > 7
bool Class_004ef3b0::FUN_004f02d0(Com_00697264 *dd, int w, int h, Surface_00697270 *s1, Surface_00697270 *s2, bool addRef)
{
    FUN_004f04e0();
    gN_00697264 = dd;
    if (dd != 0 && addRef)
        dd->AddRef();
    FUN_004ef6e0();
    gB_00697270 = s1;
    if (s1 != 0 && addRef)
        s1->AddRef();
    gIWZ_00697274 = s2;
    if (s2 != 0 && addRef)
        s2->AddRef();
    FUN_004de410()->vf_10();
    if (g_006569dc & 0x10) {
        FUN_004bb6a0("DirectDraw started:\r\n");
        FUN_004bb6a0("Size: %d x %d\r\n", w, h);
        FUN_004bb6a0("Pixel Depth: %d\r\n", gCX_00697174);
        if (gCX_00697174 == 0x10)
            FUN_004bb6a0("Pixel Format: %d\r\n", (gRZ_00697180 != 2) + 1);
        FUN_004bb6a0("Pixel masks: %#08x %#08x %#08x %#08x\r\n", gFZ_00697170, gEZY_0069717c, g_00697168, g_0069716c);
        if (gDD2_v1512_0071948c != 0)
            FUN_004bb6a0("Using DirectDraw2 Interface\r\n");
        else if (gG_00697268 != 0)
            FUN_004bb6a0("Using DirectDraw4 Interface\r\n");
        else if (gH_0069726c != 0)
            FUN_004bb6a0("Using DirectDraw7 Interface\r\n");
        if (gTX_00697194)
            FUN_004bb6a0("Exclusive mode\r\n");
        else
            FUN_004bb6a0("Windowed mode\r\n");
    }
    gG_00696e94 = new Class_00509060(s1, w, h);
    if (s2 != 0)
        g_00696e98 = new Class_00509060(s2, w, h);
    else
        g_00696e98 = 0;
    FUN_004d6470(gG_00696e94->v1512_98());
    return true;
}
#else
#if VERSION >= V1_0_0_26
bool Class_004ef3b0::FUN_004f02d0(Com_00697264 *dd, int w, int h, Surface_00697270 *s1, Surface_00697270 *s2, bool addRef)
#else
bool Class_004ef3b0::FUN_004f02d0(Com_00697264 *dd, int w, int h, Surface_00697270 *s1, Surface_00697270 *s2)
#endif
{
    gB_00697270 = 0;
    gIWZ_00697274 = 0;
    if (g_00696e98)
        g_00696e98->Delete();
    g_00696e98 = 0;
    if (gG_00696e94)
        gG_00696e94->Delete();
    gG_00696e94 = 0;
    gN_00697264 = dd;
#if VERSION >= V1_0_0_26
    if (dd != 0 && addRef)
        dd->AddRef();
#endif
    long hr = 0;
    if ((gN_00697264 != 0 || (hr = DirectDrawCreate(0, &gN_00697264, 0)) == 0) && gH_0069726c == 0) {
        gN_00697264->QueryInterface(g_00617a20, &gH_0069726c);
        if (gH_0069726c == 0 && gG_00697268 == 0)
            gN_00697264->QueryInterface(g_00617a10, &gG_00697268);
    }
    gB_00697270 = s1;
#if VERSION >= V1_0_0_26
    if (s1 != 0 && addRef)
        s1->AddRef();
#endif
    gIWZ_00697274 = s2;
#if VERSION >= V1_0_0_26
    if (s2 != 0 && addRef)
        s2->AddRef();
#endif
    FUN_004de410()->vf_10();
    if (g_006569dc & 0x10) {
        FUN_004bb6a0("DirectDraw started:\r\n");
        FUN_004bb6a0("Pixel Depth: %d\r\n", gCX_00697174);
        FUN_004bb6a0("Pixel Format: %d\r\n", (gRZ_00697180 != 2) + 1);
        FUN_004bb6a0("Pixel masks: %#08x %#08x %#08x %#08x\r\n", gFZ_00697170, gEZY_0069717c, g_00697168, g_0069716c);
        if (gG_00697268 != 0)
            FUN_004bb6a0("Using DirectDraw2 Interface\r\n");
        else if (gH_0069726c != 0)
            FUN_004bb6a0("Using DirectDraw4 Interface\r\n");
    }
    gG_00696e94 = new Class_00509060(s1, w, h);
    if (s2 != 0)
        g_00696e98 = new Class_00509060(s2, w, h);
    else
        g_00696e98 = 0;
    FUN_004d6470((char *)gG_00696e94 + 0x40);
    return true;
}
#endif

#if VERSION > 7
// FUNCTION v1512 0x005169d0
bool Class_004ef3b0::FUN_v1512_005169d0(Com_00697264 *dd, int w, int h, Surface_00697270 *s1, Surface_00697270 *s2, bool addRef)
{
    FUN_004f04e0();
    gN_00697264 = dd;
    if (dd != 0 && addRef)
        dd->AddRef();
    FUN_004ef6e0();
    gB_00697270 = s1;
    if (s1 != 0 && addRef)
        s1->AddRef();
    gIWZ_00697274 = s2;
    if (s2 != 0 && addRef)
        s2->AddRef();
    FUN_004de410()->vf_10();
    if (g_006569dc & 0x10) {
        FUN_004bb6a0("DirectDraw started:\r\n");
        FUN_004bb6a0("Size: %d x %d\r\n", w, h);
        FUN_004bb6a0("Pixel Depth: %d\r\n", gCX_00697174);
        if (gCX_00697174 == 0x10)
            FUN_004bb6a0("Pixel Format: %d\r\n", (gRZ_00697180 != 2) + 1);
        FUN_004bb6a0("Pixel masks: %#08x %#08x %#08x %#08x\r\n", gFZ_00697170, gEZY_0069717c, g_00697168, g_0069716c);
        if (gDD2_v1512_0071948c != 0)
            FUN_004bb6a0("Using DirectDraw2 Interface\r\n");
        else if (gG_00697268 != 0)
            FUN_004bb6a0("Using DirectDraw4 Interface\r\n");
        else if (gH_0069726c != 0)
            FUN_004bb6a0("Using DirectDraw7 Interface\r\n");
        if (gTX_00697194)
            FUN_004bb6a0("Exclusive mode\r\n");
        else
            FUN_004bb6a0("Windowed mode\r\n");
    }
    gG_00696e94 = new Class_v1512_00517d60(s1, w, h);
    if (s2 != 0)
        g_00696e98 = new Class_v1512_00517d60(s2, w, h);
    else
        g_00696e98 = 0;
    FUN_004d6470(gG_00696e94->v1512_98());
    return true;
}
#endif

#if VERSION >= V1_0_0_26
// Takes two pictures of the caller's as the screen's.
// A picture counts who holds it, at +8.
#if VERSION > 8
#define Hold(p) (((int *)(p))[2]++)
#else
inline void Hold(Release_004f04e0 *p) { ((int *)p)[2]++; }
#endif

// FUNCTION v26 0x00501c60
bool Class_004ef3b0::FUN_v26_00501c60(Release_004f04e0 *a, Release_004f04e0 *b, bool addRef)
{
    if (a && addRef)
        Hold(a);
    if (b && addRef)
        Hold(b);
    FUN_004f04e0();
#if VERSION > 8
    g_00696e98 = b;
    gG_00696e94 = a;
    if (a != 0)
        FUN_004d6470(a->v1512_98());
#else
    gG_00696e94 = a;
    g_00696e98 = b;
#endif
    return true;
}
#endif

// FUNCTION 0x004f04e0
void Class_004ef3b0::FUN_004f04e0()
{
    gB_00697270 = 0;
    gIWZ_00697274 = 0;
    if (g_00696e98 != 0)
        g_00696e98->Delete();
    g_00696e98 = 0;
    if (gG_00696e94 != 0)
        gG_00696e94->Delete();
    gG_00696e94 = 0;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00501d20
void Class_004ef3b0::FUN_v26_00501d20(Com_00697264 *s, bool addRef)
{
    if (s && addRef)
        s->AddRef();
    if (gG_v26_006c013c)
        gG_v26_006c013c->Release();
    gG_v26_006c013c = s;
}
#endif

#if VERSION > 7
// FUNCTION v1512 0x00516d20
void Class_004ef3b0::FUN_v1512_00516d20() {}

// FUNCTION v1512 0x00516d30
void Class_004ef3b0::FUN_v1512_00516d30() {}
#endif

// FUNCTION 0x004f0520
void Class_004ef3b0::V48()
{
    FUN_004efe80();
    FUN_005e1930(gF_0069719c);
    gF_0069719c = 0;
}

// FUNCTION 0x004f05c0
Class_004ef3b0 *FUN_004f05c0()
{
    if (!g_006971a0)
        g_006971a0 = new Class_004ef3b0;
    return g_006971a0;
}

#if VERSION > 8
#if PROGRAM_OF_9 != 2          // (the editor has no such function here, and nothing calls it)
struct Part_v1522_00646cd0 {
    Part_v1522_00646cd0 * AddRef();
    char m_00_[0x8];
    int m_08;
};
// FUNCTION v1522 0x00646cd0
Part_v1522_00646cd0 * Part_v1522_00646cd0::AddRef()
{
    m_08++;
    return this;
}
#endif
#endif

#if VERSION > 8
#if PROGRAM_OF_9 == 1
// (a small function of this program that nothing calls: its name is ours)
struct Part_v1522_00688bc0 {
    int Is();
    char m_00[0x54];
    int m_54;
    char m_58[0x38];
    int m_90;
    char m_94;
};
// FUNCTION v901 0x0046ac30
int Part_v1522_00688bc0::Is()
{
    if (0) ((Class_004ef3b0 *)0)->Class_004ef3b0::V1c(0, 0, 0, 0, 0);          // (FITTED: the function stands behind this one)
    return (m_94 && m_90) || m_54;
}
#endif
#endif
