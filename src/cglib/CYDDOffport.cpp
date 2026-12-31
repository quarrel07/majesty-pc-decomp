// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// SOUNDEDIT_AS 1.0.0.4
// Object obj299 of the link (config/1.0.0.4/sources.tsv).
#if VERSION > 7
#include "common/netlib.h"  // FITTED: the order of the initializers
#endif
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <windows.h>
// AT 0x004dac60 ??1Class_004da910@@UAE@XZ
// AT 0x004db900 ?V11@Class_004da900@@UAEXXZ
// AT 0x004db910 ?V12@Class_004da900@@UAEXXZ
// AT 0x004db920 ?V13@Class_004da900@@UAEXXZ
// AT 0x004db930 ?V14@Class_004da900@@UAEXXZ
// AT 0x004db940 ?V15@Class_004da900@@UAEXXZ
// AT 0x004db950 ?V16@Class_004da900@@UAEXXZ
// AT v1512 0x0050e160 ?Clear@Class_004da910@@UAEXXZ
// AT v1512 0x0050e4f0 ?CreateFrom@Class_004da910@@UAEXPAUClass_Image_004dab00@@PBURect4@@H@Z
// AT v1512 0x0050ebb0 ?SetClipRect@Class_004da910@@UAEXPBH@Z
// AT v1512 0x0050f240 ?V25@Class_004da910@@UAEXPAV1@PBURect4@@1H@Z

// The DirectDraw offport ("CYDDOffport" in its messages): an off-screen drawing surface kept in a DirectDraw surface.
// The DirectDraw declarations below are the parts of ddraw.h this file uses.
struct Rect4 {
    int a, b, c, d;
};

enum {
    DDPF_ALPHAPIXELS = 0x1,
    DDPF_PALETTEINDEXED8 = 0x20,
    DDPF_RGB = 0x40,
    DDSCAPS_PRIMARYSURFACE = 0x200,
    DDSCAPS_OFFSCREENPLAIN = 0x40,
    DDSCAPS_SYSTEMMEMORY = 0x800,
    DDSCAPS_TEXTURE = 0x1000,
    DDSCAPS_VIDEOMEMORY = 0x4000,
    DDSCAPS_VISIBLE = 0x8000,
    DDSCAPS2_TEXTUREMANAGE = 0x10,
    DDSD_CAPS_SIZE_FORMAT = 0x1007,
    DDLOCK_WAIT = 0x1,
    DDBLT_COLORFILL = 0x400,
    DDBLT_WAIT = 0x1000000,
    DDPCAPS_8BIT_ALLOW256 = 0x44,
    PC_NOCOLLAPSE_FLAG = 4
};
#define DDERR_SURFACELOST ((long)0x887601c2)

struct DDPIXELFORMAT {
    unsigned dwSize;
    unsigned dwFlags;
    unsigned dwFourCC;
    unsigned dwRGBBitCount;
    unsigned dwRBitMask;
    unsigned dwGBitMask;
    unsigned dwBBitMask;
    unsigned dwRGBAlphaBitMask;
};

struct DDSURFACEDESC {
    unsigned dwSize;
    unsigned dwFlags;
    unsigned dwHeight;
    unsigned dwWidth;
    long lPitch;
    unsigned m_14[4];
    unsigned char *lpSurface;
    unsigned m_28[8];
    DDPIXELFORMAT ddpfPixelFormat;
    unsigned dwCaps;
};

struct DDSURFACEDESC2 {
    unsigned dwSize;
    unsigned dwFlags;
    unsigned dwHeight;
    unsigned dwWidth;
    long lPitch;
    unsigned m_14[4];
    unsigned char *lpSurface;
    unsigned m_28[8];
    DDPIXELFORMAT ddpfPixelFormat;
    unsigned dwCaps;
    unsigned dwCaps2;
    unsigned dwCaps3;
    unsigned dwCaps4;
    unsigned dwTextureStage;
};

struct DDBLTFX {
    unsigned dwSize;
    unsigned m_04[19];
    unsigned dwFillColor;
    unsigned m_54[4];
};

struct Entry_005094c0 {
    unsigned char red, green, blue, flags;
};

class IDirectDrawPalette {
public:
    virtual long __stdcall V0();
    virtual long __stdcall V1();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall V3();
    virtual long __stdcall V4();
    virtual long __stdcall V5();
    virtual long __stdcall SetEntries(unsigned flags, unsigned start, unsigned count, Entry_005094c0 *e);
};

class IDirectDrawSurface {
public:
    virtual long __stdcall V0();
    virtual long __stdcall V1();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall V3();
    virtual long __stdcall V4();
    virtual long __stdcall Blt(Rect4 *dst, IDirectDrawSurface *src, Rect4 *srcRect, unsigned flags, DDBLTFX *fx);
    virtual long __stdcall V6();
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
    virtual long __stdcall V18();
    virtual long __stdcall V19();
    virtual long __stdcall GetPalette(IDirectDrawPalette **pal);
    virtual long __stdcall V21();
    virtual long __stdcall GetSurfaceDesc(DDSURFACEDESC *desc);
    virtual long __stdcall V23();
    virtual long __stdcall IsLost();
    virtual long __stdcall Lock(Rect4 *r, DDSURFACEDESC *desc, unsigned flags, void *event);
    virtual long __stdcall V26();
    virtual long __stdcall Restore();
    virtual long __stdcall V28();
    virtual long __stdcall V29();
    virtual long __stdcall V30();
    virtual long __stdcall SetPalette(IDirectDrawPalette *pal);
    virtual long __stdcall Unlock(void *p);
};

class IDirectDrawSurface4 {
public:
    virtual long __stdcall V0();
    virtual long __stdcall V1();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall V3();
    virtual long __stdcall V4();
    virtual long __stdcall Blt(Rect4 *dst, IDirectDrawSurface4 *src, Rect4 *srcRect, unsigned flags, DDBLTFX *fx);
    virtual long __stdcall V6();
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
    virtual long __stdcall V18();
    virtual long __stdcall V19();
    virtual long __stdcall GetPalette(IDirectDrawPalette **pal);
    virtual long __stdcall V21();
    virtual long __stdcall GetSurfaceDesc(DDSURFACEDESC2 *desc);
    virtual long __stdcall V23();
    virtual long __stdcall IsLost();
    virtual long __stdcall Lock(Rect4 *r, DDSURFACEDESC2 *desc, unsigned flags, void *event);
    virtual long __stdcall V26();
    virtual long __stdcall Restore();
    virtual long __stdcall V28();
    virtual long __stdcall V29();
    virtual long __stdcall V30();
    virtual long __stdcall SetPalette(IDirectDrawPalette *pal);
    virtual long __stdcall Unlock(void *p);
};

class IDirectDraw {
public:
    virtual long __stdcall V0();
    virtual long __stdcall V1();
    virtual long __stdcall V2();
    virtual long __stdcall V3();
    virtual long __stdcall V4();
    virtual long __stdcall CreatePalette(unsigned flags, Entry_005094c0 *e, IDirectDrawPalette **pal, void *outer);
    virtual long __stdcall CreateSurface(DDSURFACEDESC *desc, IDirectDrawSurface **s, void *outer);
};

class IDirectDraw4 {
public:
    virtual long __stdcall V0();
    virtual long __stdcall V1();
    virtual long __stdcall V2();
    virtual long __stdcall V3();
    virtual long __stdcall V4();
    virtual long __stdcall CreatePalette(unsigned flags, Entry_005094c0 *e, IDirectDrawPalette **pal, void *outer);
    virtual long __stdcall CreateSurface(DDSURFACEDESC2 *desc, IDirectDrawSurface4 **s, void *outer);
};

#if VERSION > 7
class IDirectDrawSurface7 {
public:
    virtual long __stdcall V0();
    virtual long __stdcall V1();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall V3();
    virtual long __stdcall V4();
    virtual long __stdcall Blt(Rect4 *dst, IDirectDrawSurface7 *src, Rect4 *srcRect, unsigned flags, DDBLTFX *fx);
    virtual long __stdcall V6();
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
    virtual long __stdcall V18();
    virtual long __stdcall V19();
    virtual long __stdcall GetPalette(IDirectDrawPalette **pal);
    virtual long __stdcall V21();
    virtual long __stdcall GetSurfaceDesc(DDSURFACEDESC2 *desc);
    virtual long __stdcall V23();
    virtual long __stdcall IsLost();
    virtual long __stdcall Lock(Rect4 *r, DDSURFACEDESC2 *desc, unsigned flags, void *event);
    virtual long __stdcall V26();
    virtual long __stdcall Restore();
    virtual long __stdcall V28();
    virtual long __stdcall V29();
    virtual long __stdcall V30();
    virtual long __stdcall SetPalette(IDirectDrawPalette *pal);
    virtual long __stdcall Unlock(void *p);
};

class IDirectDraw7 {
public:
    virtual long __stdcall V0();
    virtual long __stdcall V1();
    virtual long __stdcall V2();
    virtual long __stdcall V3();
    virtual long __stdcall V4();
    virtual long __stdcall CreatePalette(unsigned flags, Entry_005094c0 *e, IDirectDrawPalette **pal, void *outer);
    virtual long __stdcall CreateSurface(DDSURFACEDESC2 *desc, IDirectDrawSurface7 **s, void *outer);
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
    virtual long __stdcall V18();
    virtual long __stdcall V19();
    virtual long __stdcall V20();
    virtual long __stdcall V21();
    virtual long __stdcall V22();
    virtual long __stdcall V23();
    virtual long __stdcall V24();
    virtual long __stdcall RestoreAllSurfaces();
};

#endif

#if VERSION > 7
struct Entry_v1512 {
    unsigned char blue, green, red, flags;
};
#endif

#if VERSION > 8
#define Class_004ebc00 Class_004ebaf0    // one class of the program: one name in 2018 (as in CYOffport.h)
#endif
// The palette object an offport holds (src/cglib/CYOffport.cpp has its reference counting).
class Class_004ebc00 {
public:
    int m_00;
#if VERSION > 7
    char m_04[0x14];
#else
    unsigned char m_04;
    char m_05[0xf];
#endif
    int m_14;
#if VERSION > 7
    Entry_v1512 m_18[256];
#else
    Entry_005094c0 m_18[256];
#endif
};

// The image an offport is made from (src/cglib/CYOffport.cpp).
struct Class_Image_004dab00 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
};

class Class_004da910;

#if VERSION > 7
// The memory offport and its base (src/cglib/CYOffport.cpp writes both).
class Class_004ea4c0;
class Class_004da910;
#include "common/offport_v1512.h"

extern unsigned g_006569dc;
extern unsigned gF_00696e44;
extern int g_006492c4;
extern int gGZZ_0069718c;
extern int gTX_00697194;
extern Class_004da910 *gG_00696e94;
extern IDirectDraw4 *gG_00697268;
extern IDirectDraw7 *gH_0069726c;
extern IDirectDraw *g_v1512_0071948c;

extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);
const char *__cdecl FUN_004bb470(long hr);
void __cdecl FUN_00508d30(DDPIXELFORMAT *pf, int *bits, int *format);
void __cdecl FUN_004f5f50(const char *msg);
int __cdecl FUN_004d8cf0(int bits);
bool __cdecl FUN_004da7b0();
unsigned __cdecl FUN_004d6ad0(Class_004da910 *p, unsigned color);
unsigned __cdecl FUN_v1512_00507dc0(Class_004da910 *p, unsigned color);
void __stdcall FUN_005073ab(int rows, int bytes, unsigned color, void *dst, int pitch);

#if VERSION > 8
#define NO_SYSTEM(caps) (~((caps) >> 11) & 1)      // FITTED
#endif
#if VERSION > 8
// FUNCTION 0x00508d30
void __cdecl FUN_00508d30(DDPIXELFORMAT *pf, int *bits, int *format)
{
    if (pf->dwFlags & DDPF_PALETTEINDEXED8) {
        *bits = 8;
        *format = 1;
    } else if (pf->dwRBitMask == 0x7c00 && pf->dwGBitMask == 0x3e0 && pf->dwBBitMask == 0x1f) {
        *bits = 16;
        *format = 2;
    } else if (pf->dwRBitMask == 0xf800 && pf->dwGBitMask == 0x7e0 && pf->dwBBitMask == 0x1f) {
        *bits = 16;
        *format = 3;
    } else if (pf->dwRBitMask == 0xf00 && pf->dwGBitMask == 0xf0 && pf->dwBBitMask == 0xf) {
        *bits = 16;
        *format = 7;
    } else if (pf->dwRBitMask == 0xff0000 && pf->dwGBitMask == 0xff00 && pf->dwBBitMask == 0xff) {
        *bits = 32;
        *format = 5;
    } else {
        *bits = pf->dwRGBBitCount;
        *format = 0;
    }
}
#endif

// The DirectDraw offport: one of three surfaces, m_v1512_7c of the newest interface, m_68 of the one before, m_6c of the oldest.
class Class_005091f0 : public Class_004da910 {
public:
    Class_005091f0(Class_Image_004dab00 *src, const Rect4 *part, int flags);
    Class_005091f0(IDirectDrawSurface *s, int w, int h);
    Class_005091f0(IDirectDrawSurface4 *s, int w, int h);
    Class_005091f0(IDirectDrawSurface7 *s, int w, int h);
    Class_005091f0(int w, int h, int format, int flags);
#if VERSION <= 8
    ~Class_005091f0();
#endif
    bool Create(int w, int h, int format, int flags);
#if VERSION <= 8
    char Lock(int mode);
#endif
#if VERSION <= 8
    char Unlock();
#endif
    void V25(Class_004da910 *dst, const Rect4 *src, const Rect4 *to, int mode);
#if VERSION <= 8
    void V26(int x0, int y0, int x1, int y1, unsigned color, bool raw);
#endif
#if VERSION <= 8
    char V28();
#endif
#if VERSION <= 8
    void SetPalette(Class_004ebc00 *p);
#endif
#if VERSION <= 8
    void SetPaletteOf(Class_004da910 *dst);
#endif
#if VERSION <= 8
    void V34();
#endif
#if VERSION <= 8
    void ClipToArea(Rect4 *r);
#endif
#if VERSION <= 8
    void Restore7(long &hr);
    void Restore4(long &hr);
    void Restore1(long &hr);
#endif
    IDirectDrawSurface7 *m_v1512_7c;
    IDirectDrawSurface4 *m_68;      // 80
    IDirectDrawSurface *m_6c;       // 84
    unsigned m_v1512_88;            // the surface's own width
    unsigned m_v1512_8c;            // and height
#if VERSION > 8
public:
    // FUNCTION 0x005091f0
    ~Class_005091f0()
    {
        if (m_v1512_7c)
            m_v1512_7c->Release();
        if (m_68)
            m_68->Release();
        if (m_6c)
            m_6c->Release();
        m_v1512_7c = 0;
        m_68 = 0;
        m_6c = 0;
        m_0c = 0;
    }

    // FUNCTION 0x00509260
    char Lock(int mode)
    {
        if (m_30 == 0) {
        long hr;
        if (m_v1512_7c) {
        {
        DDSURFACEDESC2 desc;
            if (m_v1512_7c->IsLost() != 0) {
                hr = m_v1512_7c->Restore();
                if (hr != 0) {
                    hr = gH_0069726c->RestoreAllSurfaces();
                    if (hr != 0)
                        goto failed;
                }
            }
            desc.dwSize = sizeof(DDSURFACEDESC2);
            hr = m_v1512_7c->Lock(0, &desc, DDLOCK_WAIT, 0);
            if (hr == 0) {
        m_0c = desc.lpSurface + (m_18 * m_20 >> 3) + m_24 * desc.lPitch;
            m_1c = desc.lPitch;
            m_30++;
            return true;
            }
        }
        } else if (m_68) {
        {
        DDSURFACEDESC2 desc;
            if (m_68->IsLost() != 0) {
                hr = m_68->Restore();
                if (hr != 0)
                    goto failed;
            }
            desc.dwSize = sizeof(DDSURFACEDESC2);
            hr = m_68->Lock(0, &desc, DDLOCK_WAIT, 0);
            if (hr == 0) {
        m_0c = desc.lpSurface + (m_18 * m_20 >> 3) + m_24 * desc.lPitch;
            m_1c = desc.lPitch;
            m_30++;
            return true;
            }
        }
        } else {
        {
        DDSURFACEDESC desc;
            if (m_6c->IsLost() != 0) {
                hr = m_6c->Restore();
                if (hr != 0)
                    goto failed;
            }
            desc.dwSize = sizeof(DDSURFACEDESC);
            hr = m_6c->Lock(0, &desc, DDLOCK_WAIT, 0);
            if (hr == 0) {
        m_0c = desc.lpSurface + (m_18 * m_20 >> 3) + m_24 * desc.lPitch;
            m_1c = desc.lPitch;
            m_30++;
            return true;
            }
        }
        }
    failed:
        if (g_006569dc & 0x100) {
            FUN_004bb6a0("Unable to lock offport: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
            FUN_004bb6a0("               Offport: Primary =    %s\r\n", (m_38 & 2) ? "TRUE" : "FALSE");
            FUN_004bb6a0("                        Size =       %d, %d\r\n", m_10, m_14);
            FUN_004bb6a0("                        Lock Count = %d\r\n", m_30);
        }
        return false;
        }
        m_30++;
        return true;
    }

    // FUNCTION 0x005093b0
    char Unlock()
    {
        if (m_30 > 0) {
            m_30--;
            if (m_30 == 0) {
                long hr;
                if (m_v1512_7c)
                    hr = m_v1512_7c->Unlock(0);
                else if (m_68)
                    hr = m_68->Unlock(0);
                else
                    hr = m_6c->Unlock(0);
                if (hr != 0 && (g_006569dc & 0x100)) {
                    FUN_004bb6a0("Unable to unlock offport: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
                    FUN_004bb6a0("                 Offport: Primary =    %s\r\n", (m_38 & 2) ? "TRUE" : "FALSE");
                    FUN_004bb6a0("                          Size =       %d, %d\r\n", m_10, m_14);
                    FUN_004bb6a0("                          Lock Count = %d\r\n", m_30);
                }
            }
            return true;
        }
        return false;
    }

    // FUNCTION 0x00509460
    char V28()
    {
        if (m_v1512_7c) {
            DDSURFACEDESC2 desc;
            desc.dwSize = sizeof(desc);
            m_v1512_7c->GetSurfaceDesc(&desc);
            return NO_SYSTEM(desc.dwCaps);
        } else if (m_68) {
            DDSURFACEDESC2 desc;
            desc.dwSize = sizeof(desc);
            m_68->GetSurfaceDesc(&desc);
            return NO_SYSTEM(desc.dwCaps);
        } else {
            DDSURFACEDESC desc;
            desc.dwSize = sizeof(desc);
            m_6c->GetSurfaceDesc(&desc);
            return NO_SYSTEM(desc.dwCaps);
        }
    }

    // FUNCTION 0x005094c0
    void SetPalette(Class_004ebc00 *p)
    {
        Entry_005094c0 entries[256];
        IDirectDrawPalette *pal;
        IDirectDrawPalette *old;
        for (int i = 0; i < p->m_14; i++) {
            entries[i].red = p->m_18[i].red;
            entries[i].green = p->m_18[i].green;
            entries[i].blue = p->m_18[i].blue;
            entries[i].flags = PC_NOCOLLAPSE_FLAG;
        }
        if (gTX_00697194 == 0) {
            entries[0].red = 0;
            entries[0].green = 0;
            entries[0].blue = 0;
            entries[0].flags = 0;
            entries[255].red = 0xff;
            entries[255].green = 0xff;
            entries[255].blue = 0xff;
            entries[255].flags = 0;
        }
        if (gH_0069726c) {
            gH_0069726c->CreatePalette(DDPCAPS_8BIT_ALLOW256, entries, &pal, 0);
            if (pal) {
                if (m_v1512_7c->GetPalette(&old) != 0)
                    old = 0;
                m_v1512_7c->SetPalette(pal);
            }
        } else if (gG_00697268) {
            gG_00697268->CreatePalette(DDPCAPS_8BIT_ALLOW256, entries, &pal, 0);
            if (m_68) {
                if (m_68->GetPalette(&old) != 0)
                    old = 0;
                m_68->SetPalette(pal);
            }
        } else {
            g_v1512_0071948c->CreatePalette(DDPCAPS_8BIT_ALLOW256, entries, &pal, 0);
            if (pal) {
                if (m_6c->GetPalette(&old) != 0)
                    old = 0;
                m_6c->SetPalette(pal);
            }
        }
        if (pal) {
            if (old)
                old->Release();
            SetPaletteField(p);
        }
    }

    // FUNCTION 0x005095d0
    void SetPaletteOf(Class_004da910 *to)
    {
        Class_005091f0 *dst = (Class_005091f0 *)to;
        IDirectDrawPalette *old = 0;
        IDirectDrawPalette *pal;
        if (dst->Kind() == 2 && m_60) {
            if (m_v1512_7c) {
                if (m_v1512_7c->GetPalette(&pal) == 0) {
                    if (dst->m_v1512_7c->GetPalette(&old) != 0)
                        old = 0;
                    dst->m_v1512_7c->SetPalette(pal);
                }
            } else if (m_68) {
                if (m_68->GetPalette(&pal) == 0) {
                    if (dst->m_68->GetPalette(&old) != 0)
                        old = 0;
                    dst->m_68->SetPalette(pal);
                }
            } else {
                if (m_6c->GetPalette(&pal) == 0) {
                    if (dst->m_6c->GetPalette(&old) != 0)
                        old = 0;
                    dst->m_6c->SetPalette(pal);
                }
            }
            if (old)
                old->Release();
            dst->SetPaletteField(m_60);
        }
    }

    // FUNCTION 0x00509690
    void V34()
    {
        if (m_60) {
            IDirectDrawPalette *pal;
            long hr;
            if (m_v1512_7c)
                hr = ((IDirectDrawSurface *)m_v1512_7c)->GetPalette(&pal);
            else if (m_68)
                hr = ((IDirectDrawSurface *)m_68)->GetPalette(&pal);
            else
                hr = m_6c->GetPalette(&pal);
            if (hr == 0 && pal) {
                Entry_005094c0 entries[256];
                Class_004ebc00 *p = m_60;
                for (int i = 0; i < 256; i++) {
                    entries[i].red = p->m_18[i].red;
                    entries[i].green = p->m_18[i].green;
                    entries[i].blue = p->m_18[i].blue;
                    entries[i].flags = PC_NOCOLLAPSE_FLAG;
                }
                pal->SetEntries(0, 0, 256, entries);
            }
        }
    }

    // FUNCTION 0x00509cb0
    void V26(int x0, int y0, int x1, int y1, unsigned color, bool raw)
    {
        Rect4 c;
        GetClipRect(&c);
        int left = c.a;
        int top = c.b;
        int right = c.c;
        int bottom = c.d;
        if (x0 >= right)
            return;
        if (x0 < left)
            x0 = left;
        if (x1 < left)
            return;
        if (x1 > right)
            x1 = right;
        if (x1 <= x0)
            return;
        if (y0 >= bottom)
            return;
        if (y0 < top)
            y0 = top;
        if (y1 == top)
            return;
        if (y1 > bottom)
            y1 = bottom;
        if (y1 <= y0)
            return;
        if (raw)
            color = FUN_v1512_00507dc0(this, color);
        else if (color & 0x80000000)
            color = FUN_004d6ad0(this, color);
        if (PixelBits() == 8) {
            color &= 0xff;
            color |= (((color << 8 | color) << 8 | color) << 8);
        } else if (PixelBits() == 16) {
            color &= 0xffff;
            color |= color << 16;
        }
        if (V28()) {
            if (gGZZ_0069718c == 0 && this == gG_00696e94)
                return;
            long hr;
            DDBLTFX fx;
            fx.dwSize = sizeof(fx);
            fx.dwFillColor = color;
            c.a = m_20 + x0;
            c.b = m_24 + y0;
            c.c = m_20 + x1;
            c.d = m_24 + y1;
            int locks = m_30;
            if (locks > 0)
                Unlock();
            if (m_v1512_7c) {
                hr = m_v1512_7c->Blt(&c, 0, 0, DDBLT_COLORFILL, &fx);
                if (hr == DDERR_SURFACELOST) {
                    if (m_v1512_7c->Restore() != 0)
                        gH_0069726c->RestoreAllSurfaces();
                    hr = m_v1512_7c->Blt(&c, 0, 0, DDBLT_COLORFILL, &fx);
                }
            } else if (m_68) {
                hr = m_68->Blt(&c, 0, 0, DDBLT_COLORFILL, &fx);
                if (hr == DDERR_SURFACELOST) {
                    m_68->Restore();
                    hr = m_68->Blt(&c, 0, 0, DDBLT_COLORFILL, &fx);
                }
            } else if (m_6c) {
                hr = m_6c->Blt(&c, 0, 0, DDBLT_COLORFILL, &fx);
                if (hr == DDERR_SURFACELOST) {
                    m_6c->Restore();
                    hr = m_6c->Blt(&c, 0, 0, DDBLT_COLORFILL, &fx);
                }
            }
            if (locks)
                Lock(1);
            if (hr != 0 && (g_006569dc & 0x100)) {
                FUN_004bb6a0("Error in DD::ColorFill: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
                FUN_004bb6a0("         Source: Primary =    %s\r\n", (m_38 & 2) ? "TRUE" : "FALSE");
                FUN_004bb6a0("                    Size =    %d, %d\r\n", m_10, m_14);
                FUN_004bb6a0("                    Area =    Left:%d, Top%d, Right:%d, Bottom:%d\r\n", c.a, c.b, c.c, c.d);
                FUN_004bb6a0("              Lock Count = %d\r\n", m_30);
            }
        } else if (Lock(0)) {
            int bits = Offset(x0, y0);
            if (bits)
                FUN_005073ab(y1 - y0, (x1 - x0) * PixelBytes(), color, (void *)bits, Pitch());
            Unlock();
        }
    }

    // FUNCTION v1512 0x00519250
    void ClipToArea(Rect4 *r)
    {
        if (r) {
            if (r->a < 0)
                r->a = 0;
            if (r->b < 0)
                r->b = 0;
            if ((unsigned)r->c > m_v1512_88)
                r->c = m_v1512_88;
            if ((unsigned)r->d > m_v1512_8c)
                r->d = m_v1512_8c;
        }
    }
#if VERSION > 8
#if PROGRAM_OF_9 == 1
    // (small functions of this program that nothing calls: their names are ours)
    // FUNCTION v901 0x00456280
    unsigned Get_v901_00456280() { return gF_00696e44; }
    // FUNCTION v901 0x00456290
    int Get_v901_00456290() { return g_006492c4; }
#endif
#if PROGRAM_OF_9 == 2
    // FUNCTION v902 0x00541fd0
    unsigned Get_v902_00541fd0() { return gF_00696e44; }
    // FUNCTION v902 0x00541fe0
    int Get_v902_00541fe0() { return g_006492c4; }
#endif
#endif
#endif
};

#if VERSION > 8
// (macros: the program has no copy of a function with this text, and an inline function would leave one)
#define RESTORE7_v1522(s) \
    do { \
        hr = (s)->m_v1512_7c->IsLost(); \
        if (hr == DDERR_SURFACELOST) { \
            if (g_006569dc & 0x100) { \
                FUN_004bb6a0("Trying to restore surface\r\n"); \
                FUN_004bb6a0("                 Primary =    %s\r\n", ((s)->m_38 & 2) ? "TRUE" : "FALSE"); \
                FUN_004bb6a0("                    Size =       %d, %d\r\n", (s)->m_10, (s)->m_14); \
                FUN_004bb6a0("              Lock Count = %d\r\n", (s)->m_30); \
            } \
            hr = (s)->m_v1512_7c->Restore(); \
            if (hr != 0) { \
                if (g_006569dc & 0x100) \
                    FUN_004bb6a0("Unsuccessful restore, error =      %#08x, %s\r\n", hr, FUN_004bb470(hr)); \
                hr = gH_0069726c->RestoreAllSurfaces(); \
            } \
        } \
    } while (0)
#define RESTORE4_v1522(s) \
    do { \
        hr = (s)->m_68->IsLost(); \
        if (hr == DDERR_SURFACELOST) { \
            if (g_006569dc & 0x100) { \
                FUN_004bb6a0("Trying to restore surface\r\n"); \
                FUN_004bb6a0("                 Primary =    %s\r\n", ((s)->m_38 & 2) ? "TRUE" : "FALSE"); \
                FUN_004bb6a0("                    Size =       %d, %d\r\n", (s)->m_10, (s)->m_14); \
                FUN_004bb6a0("              Lock Count = %d\r\n", (s)->m_30); \
            } \
            hr = (s)->m_68->Restore(); \
            if (hr != 0 && (g_006569dc & 0x100)) \
                FUN_004bb6a0("Unsuccessful restore, error =      %#08x, %s\r\n", hr, FUN_004bb470(hr)); \
        } \
    } while (0)
#define RESTORE1_v1522(s) \
    do { \
        hr = (s)->m_6c->IsLost(); \
        if (hr == DDERR_SURFACELOST) { \
            if (g_006569dc & 0x100) { \
                FUN_004bb6a0("Trying to restore surface\r\n"); \
                FUN_004bb6a0("                 Primary =    %s\r\n", ((s)->m_38 & 2) ? "TRUE" : "FALSE"); \
                FUN_004bb6a0("                    Size =       %d, %d\r\n", (s)->m_10, (s)->m_14); \
                FUN_004bb6a0("              Lock Count = %d\r\n", (s)->m_30); \
            } \
            hr = (s)->m_6c->Restore(); \
            if (hr != 0 && (g_006569dc & 0x100)) \
                FUN_004bb6a0("Unsuccessful restore, error =      %#08x, %s\r\n", hr, FUN_004bb470(hr)); \
        } \
    } while (0)
#else
inline void Class_005091f0::Restore7(long &hr)
{
    hr = m_v1512_7c->IsLost();
    if (hr == DDERR_SURFACELOST) {
        if (g_006569dc & 0x100) {
            FUN_004bb6a0("Trying to restore surface\r\n");
            FUN_004bb6a0("                 Primary =    %s\r\n", (m_38 & 2) ? "TRUE" : "FALSE");
            FUN_004bb6a0("                    Size =       %d, %d\r\n", m_10, m_14);
            FUN_004bb6a0("              Lock Count = %d\r\n", m_30);
        }
        hr = m_v1512_7c->Restore();
        if (hr != 0) {
            if (g_006569dc & 0x100)
                FUN_004bb6a0("Unsuccessful restore, error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
            hr = gH_0069726c->RestoreAllSurfaces();
        }
    }
}

inline void Class_005091f0::Restore4(long &hr)
{
    hr = m_68->IsLost();
    if (hr == DDERR_SURFACELOST) {
        if (g_006569dc & 0x100) {
            FUN_004bb6a0("Trying to restore surface\r\n");
            FUN_004bb6a0("                 Primary =    %s\r\n", (m_38 & 2) ? "TRUE" : "FALSE");
            FUN_004bb6a0("                    Size =       %d, %d\r\n", m_10, m_14);
            FUN_004bb6a0("              Lock Count = %d\r\n", m_30);
        }
        hr = m_68->Restore();
        if (hr != 0 && (g_006569dc & 0x100))
            FUN_004bb6a0("Unsuccessful restore, error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
    }
}

inline void Class_005091f0::Restore1(long &hr)
{
    hr = m_6c->IsLost();
    if (hr == DDERR_SURFACELOST) {
        if (g_006569dc & 0x100) {
            FUN_004bb6a0("Trying to restore surface\r\n");
            FUN_004bb6a0("                 Primary =    %s\r\n", (m_38 & 2) ? "TRUE" : "FALSE");
            FUN_004bb6a0("                    Size =       %d, %d\r\n", m_10, m_14);
            FUN_004bb6a0("              Lock Count = %d\r\n", m_30);
        }
        hr = m_6c->Restore();
        if (hr != 0 && (g_006569dc & 0x100))
            FUN_004bb6a0("Unsuccessful restore, error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x005086f0
bool Class_005091f0::Create(int w, int h, int wanted, int flags)
{
    int alpha = 0;
    unsigned caps = 0;
    long hr;
    if (flags & 7) {
        if (flags & 1)
            caps = DDSCAPS_SYSTEMMEMORY;
        else if (flags & 2)
            caps = DDSCAPS_VIDEOMEMORY;
    } else if (g_006492c4 == 1) {
        caps = DDSCAPS_SYSTEMMEMORY;
    } else if (g_006492c4 == 2) {
        caps = DDSCAPS_VIDEOMEMORY;
    }
    if ((flags & 8) || g_006492c4 == 8)
        caps = DDSCAPS2_TEXTUREMANAGE;
    int format = FormatFor(wanted, flags);
    if (gH_0069726c) {
        IDirectDrawSurface7 *s;
        DDSURFACEDESC2 desc;
        memset(&desc, 0, sizeof(desc));
        desc.dwSize = sizeof(desc);
        desc.dwFlags = DDSD_CAPS_SIZE_FORMAT;
        if ((caps & DDSCAPS_VIDEOMEMORY) || caps == DDSCAPS2_TEXTUREMANAGE)
            alpha = 1;
        if (caps != DDSCAPS2_TEXTUREMANAGE) {
            desc.dwCaps |= caps | DDSCAPS_OFFSCREENPLAIN;
        } else {
            desc.dwCaps |= DDSCAPS_TEXTURE;
            desc.dwCaps2 |= DDSCAPS2_TEXTUREMANAGE;
        }
        desc.dwWidth = w;
        desc.dwHeight = h;
        desc.ddpfPixelFormat.dwSize = sizeof(DDPIXELFORMAT);
        if (format == 2) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0x7c00;
            desc.ddpfPixelFormat.dwGBitMask = 0x3e0;
            desc.ddpfPixelFormat.dwBBitMask = 0x1f;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0x8000 : 0;
            m_34 = 2;
            m_18 = 16;
        } else if (format == 3) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0xf800;
            desc.ddpfPixelFormat.dwGBitMask = 0x7e0;
            desc.ddpfPixelFormat.dwBBitMask = 0x1f;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = 0;
            m_34 = 3;
            m_18 = 16;
        } else if (format == 7) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0xf00;
            desc.ddpfPixelFormat.dwGBitMask = 0xf0;
            desc.ddpfPixelFormat.dwBBitMask = 0xf;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xf000 : 0;
            m_34 = 7;
            m_18 = 16;
        } else if (format == 4) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 24;
            desc.ddpfPixelFormat.dwRBitMask = 0xff0000;
            desc.ddpfPixelFormat.dwGBitMask = 0xff00;
            desc.ddpfPixelFormat.dwBBitMask = 0xff;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xff000000 : 0;
            m_34 = 4;
            m_18 = 24;
        } else if (format == 5) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 32;
            desc.ddpfPixelFormat.dwRBitMask = 0xff0000;
            desc.ddpfPixelFormat.dwGBitMask = 0xff00;
            desc.ddpfPixelFormat.dwBBitMask = 0xff;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xff000000 : 0;
            m_34 = 5;
            m_18 = 32;
        } else if (format == 1) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | DDPF_PALETTEINDEXED8;
            desc.ddpfPixelFormat.dwRGBBitCount = 8;
            desc.ddpfPixelFormat.dwRBitMask = 0xe0;
            desc.ddpfPixelFormat.dwGBitMask = 0x1c;
            desc.ddpfPixelFormat.dwBBitMask = 2;
            m_34 = 1;
            m_18 = 8;
        }
        hr = gH_0069726c->CreateSurface(&desc, &s, 0);
        if (hr != 0 && (g_006569dc & 0x100)) {
            FUN_004bb6a0("Unable to create offport: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
            FUN_004bb6a0("dwFlags           = %#08x\r\n", desc.ddpfPixelFormat.dwFlags);
            FUN_004bb6a0("dwRGBBitCount     = %#08x\r\n", desc.ddpfPixelFormat.dwRGBBitCount);
            FUN_004bb6a0("dwRBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwRBitMask);
            FUN_004bb6a0("dwGBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwGBitMask);
            FUN_004bb6a0("dwBBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwBBitMask);
            FUN_004bb6a0("dwRGBAlphaBitMask = %#08x\r\n", desc.ddpfPixelFormat.dwRGBAlphaBitMask);
            FUN_004bb6a0("Width             = %d\r\n", desc.dwWidth);
            FUN_004bb6a0("Height            = %d\r\n", desc.dwHeight);
        }
#if VERSION > 8
        m_v1512_7c = s;
        m_68 = 0;
        m_6c = 0;
#else
        m_68 = 0;
        m_v1512_7c = s;
        m_6c = 0;
#endif
    } else if (gG_00697268) {
        IDirectDrawSurface4 *s;
        DDSURFACEDESC2 desc;
        memset(&desc, 0, sizeof(desc));
        desc.dwSize = sizeof(desc);
        desc.dwFlags = DDSD_CAPS_SIZE_FORMAT;
        if ((caps & DDSCAPS_VIDEOMEMORY) || caps == DDSCAPS2_TEXTUREMANAGE)
            alpha = 1;
        if (caps != DDSCAPS2_TEXTUREMANAGE) {
            desc.dwCaps |= caps | DDSCAPS_OFFSCREENPLAIN;
        } else {
            desc.dwCaps |= DDSCAPS_TEXTURE;
            desc.dwCaps2 |= DDSCAPS2_TEXTUREMANAGE;
        }
        desc.dwWidth = w;
        desc.dwHeight = h;
        desc.ddpfPixelFormat.dwSize = sizeof(DDPIXELFORMAT);
        if (format == 2) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0x7c00;
            desc.ddpfPixelFormat.dwGBitMask = 0x3e0;
            desc.ddpfPixelFormat.dwBBitMask = 0x1f;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0x8000 : 0;
            m_34 = 2;
            m_18 = 16;
        } else if (format == 3) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0xf800;
            desc.ddpfPixelFormat.dwGBitMask = 0x7e0;
            desc.ddpfPixelFormat.dwBBitMask = 0x1f;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = 0;
            m_34 = 3;
            m_18 = 16;
        } else if (format == 7) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0xf00;
            desc.ddpfPixelFormat.dwGBitMask = 0xf0;
            desc.ddpfPixelFormat.dwBBitMask = 0xf;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xf000 : 0;
            m_34 = 7;
            m_18 = 16;
        } else if (format == 4) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 24;
            desc.ddpfPixelFormat.dwRBitMask = 0xff0000;
            desc.ddpfPixelFormat.dwGBitMask = 0xff00;
            desc.ddpfPixelFormat.dwBBitMask = 0xff;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xff000000 : 0;
            m_34 = 4;
            m_18 = 24;
        } else if (format == 5) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 32;
            desc.ddpfPixelFormat.dwRBitMask = 0xff0000;
            desc.ddpfPixelFormat.dwGBitMask = 0xff00;
            desc.ddpfPixelFormat.dwBBitMask = 0xff;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xff000000 : 0;
            m_34 = 5;
            m_18 = 32;
        } else if (format == 1) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | DDPF_PALETTEINDEXED8;
            desc.ddpfPixelFormat.dwRGBBitCount = 8;
            desc.ddpfPixelFormat.dwRBitMask = 0xe0;
            desc.ddpfPixelFormat.dwGBitMask = 0x1c;
            desc.ddpfPixelFormat.dwBBitMask = 2;
            m_34 = 1;
            m_18 = 8;
        }
        hr = gG_00697268->CreateSurface(&desc, &s, 0);
        if (hr != 0 && (g_006569dc & 0x100)) {
            FUN_004bb6a0("Unable to create offport: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
            FUN_004bb6a0("dwFlags           = %#08x\r\n", desc.ddpfPixelFormat.dwFlags);
            FUN_004bb6a0("dwRGBBitCount     = %#08x\r\n", desc.ddpfPixelFormat.dwRGBBitCount);
            FUN_004bb6a0("dwRBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwRBitMask);
            FUN_004bb6a0("dwGBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwGBitMask);
            FUN_004bb6a0("dwBBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwBBitMask);
            FUN_004bb6a0("dwRGBAlphaBitMask = %#08x\r\n", desc.ddpfPixelFormat.dwRGBAlphaBitMask);
            FUN_004bb6a0("Width             = %d\r\n", desc.dwWidth);
            FUN_004bb6a0("Height            = %d\r\n", desc.dwHeight);
        }
        m_v1512_7c = 0;
        m_68 = s;
        m_6c = 0;
    } else {
        IDirectDrawSurface *s;
        DDSURFACEDESC desc;
        memset(&desc, 0, sizeof(desc));
        desc.dwSize = sizeof(desc);
        desc.dwFlags = DDSD_CAPS_SIZE_FORMAT;
        desc.dwCaps = caps | DDSCAPS_OFFSCREENPLAIN;
        if (caps & DDSCAPS_VIDEOMEMORY)
            alpha = 1;
        desc.dwWidth = w;
        desc.dwHeight = h;
        desc.ddpfPixelFormat.dwSize = sizeof(DDPIXELFORMAT);
        if (format == 2) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0x7c00;
            desc.ddpfPixelFormat.dwGBitMask = 0x3e0;
            desc.ddpfPixelFormat.dwBBitMask = 0x1f;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0x8000 : 0;
            m_34 = 2;
            m_18 = 16;
        } else if (format == 3) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0xf800;
            desc.ddpfPixelFormat.dwGBitMask = 0x7e0;
            desc.ddpfPixelFormat.dwBBitMask = 0x1f;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = 0;
            m_34 = 3;
            m_18 = 16;
        } else if (format == 7) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0xf00;
            desc.ddpfPixelFormat.dwGBitMask = 0xf0;
            desc.ddpfPixelFormat.dwBBitMask = 0xf;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xf000 : 0;
            m_34 = 7;
            m_18 = 16;
        } else if (format == 4) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 24;
            desc.ddpfPixelFormat.dwRBitMask = 0xff0000;
            desc.ddpfPixelFormat.dwGBitMask = 0xff00;
            desc.ddpfPixelFormat.dwBBitMask = 0xff;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xff000000 : 0;
            m_34 = 4;
            m_18 = 24;
        } else if (format == 5) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 32;
            desc.ddpfPixelFormat.dwRBitMask = 0xff0000;
            desc.ddpfPixelFormat.dwGBitMask = 0xff00;
            desc.ddpfPixelFormat.dwBBitMask = 0xff;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xff000000 : 0;
            m_34 = 5;
            m_18 = 32;
        } else if (format == 1) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | DDPF_PALETTEINDEXED8;
            desc.ddpfPixelFormat.dwRGBBitCount = 8;
            desc.ddpfPixelFormat.dwRBitMask = 0xe0;
            desc.ddpfPixelFormat.dwGBitMask = 0x1c;
            desc.ddpfPixelFormat.dwBBitMask = 2;
            m_34 = 1;
            m_18 = 8;
        }
        hr = g_v1512_0071948c->CreateSurface(&desc, &s, 0);
        if (hr != 0 && (g_006569dc & 0x100)) {
            FUN_004bb6a0("Unable to create offport: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
            FUN_004bb6a0("dwFlags           = %#08x\r\n", desc.ddpfPixelFormat.dwFlags);
            FUN_004bb6a0("dwRGBBitCount     = %#08x\r\n", desc.ddpfPixelFormat.dwRGBBitCount);
            FUN_004bb6a0("dwRBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwRBitMask);
            FUN_004bb6a0("dwGBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwGBitMask);
            FUN_004bb6a0("dwBBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwBBitMask);
            FUN_004bb6a0("dwRGBAlphaBitMask = %#08x\r\n", desc.ddpfPixelFormat.dwRGBAlphaBitMask);
            FUN_004bb6a0("Width             = %d\r\n", desc.dwWidth);
            FUN_004bb6a0("Height            = %d\r\n", desc.dwHeight);
        }
#if VERSION > 8
        m_6c = s;
        m_68 = 0;
        m_v1512_7c = 0;
#else
        m_68 = 0;
        m_6c = s;
        m_v1512_7c = 0;
#endif
    }
    m_38 = 0;
    m_30 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_10 = w;
    m_14 = h;
    m_0c = 0;
    m_3c = 2;
    m_1c = w;
    m_60 = 0;
    m_50.a = 0;
    m_50.b = 0;
    m_50.d = h;
    m_50.c = w;
    m_v1512_88 = w;
    m_v1512_8c = h;
    if (V28())
        m_38 |= 0x10;
    SetClipRect(0);
    return hr == 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00508d30
void __cdecl FUN_00508d30(DDPIXELFORMAT *pf, int *bits, int *format)
{
    if (pf->dwFlags & DDPF_PALETTEINDEXED8) {
        *bits = 8;
        *format = 1;
    } else if (pf->dwRBitMask == 0x7c00 && pf->dwGBitMask == 0x3e0 && pf->dwBBitMask == 0x1f) {
        *bits = 16;
        *format = 2;
    } else if (pf->dwRBitMask == 0xf800 && pf->dwGBitMask == 0x7e0 && pf->dwBBitMask == 0x1f) {
        *bits = 16;
        *format = 3;
    } else if (pf->dwRBitMask == 0xf00 && pf->dwGBitMask == 0xf0 && pf->dwBBitMask == 0xf) {
        *bits = 16;
        *format = 7;
    } else if (pf->dwRBitMask == 0xff0000 && pf->dwGBitMask == 0xff00 && pf->dwBBitMask == 0xff) {
        *bits = 32;
        *format = 5;
    } else {
        *bits = pf->dwRGBBitCount;
        *format = 0;
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00508e50
Class_005091f0::Class_005091f0(Class_Image_004dab00 *src, const Rect4 *part, int flags)
{
    if (src)
        CreateFrom(src, part, flags);
    else
        FUN_004f5f50("NULL tile passed to CYDDOffport create from tile\r\n");
}
#endif

#if VERSION <= 8
// FUNCTION 0x00508f10
Class_005091f0::Class_005091f0(IDirectDrawSurface *s, int w, int h)
{
    int format, bits;
    DDSURFACEDESC desc;
    Clear();
    m_6c = s;
    m_68 = 0;
    m_v1512_7c = 0;
    memset(&desc, 0, sizeof(desc));
    desc.dwSize = sizeof(desc);
    desc.ddpfPixelFormat.dwSize = sizeof(DDPIXELFORMAT);
    desc.ddpfPixelFormat.dwFlags = DDPF_RGB;
    long hr = m_6c->GetSurfaceDesc(&desc);
    if (hr != 0 && (g_006569dc & 0x100))
        FUN_004bb6a0("Failed to get surface desc in CYDDOffport create from surface: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
    FUN_00508d30(&desc.ddpfPixelFormat, &bits, &format);
    m_18 = bits;
    m_34 = format;
    if (desc.dwCaps & DDSCAPS_VIDEOMEMORY)
        m_38 |= 0x10;
    if (desc.dwCaps & DDSCAPS_PRIMARYSURFACE)
        m_38 |= 2;
    if (desc.dwCaps & DDSCAPS_VISIBLE)
        m_38 |= 4;
    if (w)
        m_10 = w;
    else
        m_10 = desc.dwWidth;
    if (h)
        m_14 = h;
    else
        m_14 = desc.dwHeight;
    m_v1512_88 = desc.dwWidth;
    m_v1512_8c = desc.dwHeight;
    m_60 = 0;
    m_3c = 2;
    m_50.d = m_14;
    m_50.c = m_10;
    SetClipRect(0);
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00517c10
Class_005091f0::Class_005091f0(IDirectDrawSurface4 *s, int w, int h)
{
    int bits, format;
    DDSURFACEDESC2 desc;
    Clear();
    m_v1512_7c = 0;
    m_68 = s;
    m_6c = 0;
    memset(&desc, 0, sizeof(desc));
    desc.dwSize = sizeof(desc);
    desc.ddpfPixelFormat.dwSize = sizeof(DDPIXELFORMAT);
    desc.ddpfPixelFormat.dwFlags = DDPF_RGB;
    m_68->GetSurfaceDesc(&desc);
    if (desc.dwCaps & DDSCAPS_VIDEOMEMORY)
        m_38 |= 0x10;
    if (desc.dwCaps & DDSCAPS_PRIMARYSURFACE)
        m_38 |= 2;
    if (desc.dwCaps & DDSCAPS_VISIBLE)
        m_38 |= 4;
    if (w)
        m_10 = w;
    else
        m_10 = desc.dwWidth;
    if (h)
        m_14 = h;
    else
        m_14 = desc.dwHeight;
    m_v1512_88 = desc.dwWidth;
    m_v1512_8c = desc.dwHeight;
    FUN_00508d30(&desc.ddpfPixelFormat, &bits, &format);
    m_18 = bits;
    m_34 = format;
    m_3c = 2;
    m_50.d = m_14;
    m_50.c = m_10;
    SetClipRect(0);
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00517d60
Class_005091f0::Class_005091f0(IDirectDrawSurface7 *s, int w, int h)
{
    int bits, format;
    DDSURFACEDESC2 desc;
    Clear();
    m_v1512_7c = s;
    m_68 = 0;
    m_6c = 0;
    memset(&desc, 0, sizeof(desc));
    desc.dwSize = sizeof(desc);
    desc.ddpfPixelFormat.dwSize = sizeof(DDPIXELFORMAT);
    desc.ddpfPixelFormat.dwFlags = DDPF_RGB;
    m_v1512_7c->GetSurfaceDesc(&desc);
    if (desc.dwCaps & DDSCAPS_VIDEOMEMORY)
        m_38 |= 0x10;
    if (desc.dwCaps & DDSCAPS_PRIMARYSURFACE)
        m_38 |= 2;
    if (desc.dwCaps & DDSCAPS_VISIBLE)
        m_38 |= 4;
    if (w)
        m_10 = w;
    else
        m_10 = desc.dwWidth;
    if (h)
        m_14 = h;
    else
        m_14 = desc.dwHeight;
    m_v1512_88 = desc.dwWidth;
    m_v1512_8c = desc.dwHeight;
    FUN_00508d30(&desc.ddpfPixelFormat, &bits, &format);
    m_18 = bits;
    m_34 = format;
    m_3c = 2;
    m_50.d = m_14;
    m_50.c = m_10;
    SetClipRect(0);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00509190
Class_005091f0::Class_005091f0(int w, int h, int format, int flags)
{
    Create(w, h, format, flags);
}
#endif

#if VERSION <= 8
// FUNCTION 0x005091f0
Class_005091f0::~Class_005091f0()
{
    if (m_v1512_7c)
        m_v1512_7c->Release();
    if (m_68)
        m_68->Release();
    if (m_6c)
        m_6c->Release();
    m_v1512_7c = 0;
    m_68 = 0;
    m_6c = 0;
    m_0c = 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00509260
char Class_005091f0::Lock(int mode)
{
#if VERSION > 8
    if (m_30 == 0) {
    long hr;
    if (m_v1512_7c) {
    {
    DDSURFACEDESC2 desc;
        if (m_v1512_7c->IsLost() != 0) {
            hr = m_v1512_7c->Restore();
            if (hr != 0) {
                hr = gH_0069726c->RestoreAllSurfaces();
                if (hr != 0)
                    goto failed;
            }
        }
        desc.dwSize = sizeof(DDSURFACEDESC2);
        hr = m_v1512_7c->Lock(0, &desc, DDLOCK_WAIT, 0);
        if (hr == 0) {
    m_0c = desc.lpSurface + (m_18 * m_20 >> 3) + m_24 * desc.lPitch;
        m_1c = desc.lPitch;
        m_30++;
        return true;
        }
    }
    } else if (m_68) {
    {
    DDSURFACEDESC2 desc;
        if (m_68->IsLost() != 0) {
            hr = m_68->Restore();
            if (hr != 0)
                goto failed;
        }
        desc.dwSize = sizeof(DDSURFACEDESC2);
        hr = m_68->Lock(0, &desc, DDLOCK_WAIT, 0);
        if (hr == 0) {
    m_0c = desc.lpSurface + (m_18 * m_20 >> 3) + m_24 * desc.lPitch;
        m_1c = desc.lPitch;
        m_30++;
        return true;
        }
    }
    } else {
    {
    DDSURFACEDESC desc;
        if (m_6c->IsLost() != 0) {
            hr = m_6c->Restore();
            if (hr != 0)
                goto failed;
        }
        desc.dwSize = sizeof(DDSURFACEDESC);
        hr = m_6c->Lock(0, &desc, DDLOCK_WAIT, 0);
        if (hr == 0) {
    m_0c = desc.lpSurface + (m_18 * m_20 >> 3) + m_24 * desc.lPitch;
        m_1c = desc.lPitch;
        m_30++;
        return true;
        }
    }
    }
failed:
    if (g_006569dc & 0x100) {
        FUN_004bb6a0("Unable to lock offport: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
        FUN_004bb6a0("               Offport: Primary =    %s\r\n", (m_38 & 2) ? "TRUE" : "FALSE");
        FUN_004bb6a0("                        Size =       %d, %d\r\n", m_10, m_14);
        FUN_004bb6a0("                        Lock Count = %d\r\n", m_30);
    }
    return false;
    }
    m_30++;
    return true;
#else
    if (m_30 != 0) {
        m_30++;
        return true;
    }
    long hr;
    if (m_v1512_7c) {
        DDSURFACEDESC2 desc;
        hr = m_v1512_7c->IsLost();
        if (hr != 0) {
            hr = m_v1512_7c->Restore();
            if (hr != 0)
                hr = gH_0069726c->RestoreAllSurfaces();
        }
        if (hr == 0) {
            desc.dwSize = sizeof(desc);
            hr = m_v1512_7c->Lock(0, &desc, DDLOCK_WAIT, 0);
            if (hr == 0) {
                m_1c = desc.lPitch;
                m_0c = desc.lpSurface + (m_18 * m_20 >> 3) + m_24 * m_1c;
            }
        }
    } else if (m_68) {
        DDSURFACEDESC2 desc;
        hr = m_68->IsLost();
        if (hr != 0)
            hr = m_68->Restore();
        if (hr == 0) {
            desc.dwSize = sizeof(desc);
            hr = m_68->Lock(0, &desc, DDLOCK_WAIT, 0);
            if (hr == 0) {
                m_1c = desc.lPitch;
                m_0c = desc.lpSurface + (m_18 * m_20 >> 3) + m_24 * m_1c;
            }
        }
    } else {
        DDSURFACEDESC desc;
        hr = m_6c->IsLost();
        if (hr != 0)
            hr = m_6c->Restore();
        if (hr == 0) {
            desc.dwSize = sizeof(desc);
            hr = m_6c->Lock(0, &desc, DDLOCK_WAIT, 0);
            if (hr == 0) {
                m_1c = desc.lPitch;
                m_0c = desc.lpSurface + (m_18 * m_20 >> 3) + m_24 * m_1c;
            }
        }
    }
    if (hr != 0) {
        if (g_006569dc & 0x100) {
            FUN_004bb6a0("Unable to lock offport: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
            FUN_004bb6a0("               Offport: Primary =    %s\r\n", (m_38 & 2) ? "TRUE" : "FALSE");
            FUN_004bb6a0("                        Size =       %d, %d\r\n", m_10, m_14);
            FUN_004bb6a0("                        Lock Count = %d\r\n", m_30);
        }
        return false;
    }
    m_30++;
    return true;
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x005093b0
char Class_005091f0::Unlock()
{
    if (m_30 > 0) {
        m_30--;
        if (m_30 == 0) {
            long hr;
            if (m_v1512_7c)
                hr = m_v1512_7c->Unlock(0);
            else if (m_68)
                hr = m_68->Unlock(0);
            else
                hr = m_6c->Unlock(0);
            if (hr != 0 && (g_006569dc & 0x100)) {
                FUN_004bb6a0("Unable to unlock offport: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
                FUN_004bb6a0("                 Offport: Primary =    %s\r\n", (m_38 & 2) ? "TRUE" : "FALSE");
                FUN_004bb6a0("                          Size =       %d, %d\r\n", m_10, m_14);
                FUN_004bb6a0("                          Lock Count = %d\r\n", m_30);
            }
        }
        return true;
    }
    return false;
}
#endif

#if VERSION <= 8
#define NO_SYSTEM(caps) (((caps) & DDSCAPS_SYSTEMMEMORY) == 0)
#endif

#if VERSION <= 8
// FUNCTION 0x00509460
char Class_005091f0::V28()
{
    if (m_v1512_7c) {
        DDSURFACEDESC2 desc;
        desc.dwSize = sizeof(desc);
        m_v1512_7c->GetSurfaceDesc(&desc);
        return NO_SYSTEM(desc.dwCaps);
    } else if (m_68) {
        DDSURFACEDESC2 desc;
        desc.dwSize = sizeof(desc);
        m_68->GetSurfaceDesc(&desc);
        return NO_SYSTEM(desc.dwCaps);
    } else {
        DDSURFACEDESC desc;
        desc.dwSize = sizeof(desc);
        m_6c->GetSurfaceDesc(&desc);
        return NO_SYSTEM(desc.dwCaps);
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x005094c0
void Class_005091f0::SetPalette(Class_004ebc00 *p)
{
    Entry_005094c0 entries[256];
    IDirectDrawPalette *pal;
    IDirectDrawPalette *old;
    for (int i = 0; i < p->m_14; i++) {
        entries[i].red = p->m_18[i].red;
        entries[i].green = p->m_18[i].green;
        entries[i].blue = p->m_18[i].blue;
        entries[i].flags = PC_NOCOLLAPSE_FLAG;
    }
    if (gTX_00697194 == 0) {
        entries[0].red = 0;
        entries[0].green = 0;
        entries[0].blue = 0;
        entries[0].flags = 0;
        entries[255].red = 0xff;
        entries[255].green = 0xff;
        entries[255].blue = 0xff;
        entries[255].flags = 0;
    }
    if (gH_0069726c) {
        gH_0069726c->CreatePalette(DDPCAPS_8BIT_ALLOW256, entries, &pal, 0);
        if (pal) {
            if (m_v1512_7c->GetPalette(&old) != 0)
                old = 0;
            m_v1512_7c->SetPalette(pal);
        }
    } else if (gG_00697268) {
        gG_00697268->CreatePalette(DDPCAPS_8BIT_ALLOW256, entries, &pal, 0);
        if (m_68) {
            if (m_68->GetPalette(&old) != 0)
                old = 0;
            m_68->SetPalette(pal);
        }
    } else {
        g_v1512_0071948c->CreatePalette(DDPCAPS_8BIT_ALLOW256, entries, &pal, 0);
        if (pal) {
            if (m_6c->GetPalette(&old) != 0)
                old = 0;
            m_6c->SetPalette(pal);
        }
    }
    if (pal) {
        if (old)
            old->Release();
        SetPaletteField(p);
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x005095d0
void Class_005091f0::SetPaletteOf(Class_004da910 *to)
{
    Class_005091f0 *dst = (Class_005091f0 *)to;
    IDirectDrawPalette *old = 0;
    IDirectDrawPalette *pal;
    if (dst->Kind() == 2 && m_60) {
        if (m_v1512_7c) {
            if (m_v1512_7c->GetPalette(&pal) == 0) {
                if (dst->m_v1512_7c->GetPalette(&old) != 0)
                    old = 0;
                dst->m_v1512_7c->SetPalette(pal);
            }
        } else if (m_68) {
            if (m_68->GetPalette(&pal) == 0) {
                if (dst->m_68->GetPalette(&old) != 0)
                    old = 0;
                dst->m_68->SetPalette(pal);
            }
        } else {
            if (m_6c->GetPalette(&pal) == 0) {
                if (dst->m_6c->GetPalette(&old) != 0)
                    old = 0;
                dst->m_6c->SetPalette(pal);
            }
        }
        if (old)
            old->Release();
        dst->SetPaletteField(m_60);
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00509690
void Class_005091f0::V34()
{
    if (m_60) {
        IDirectDrawPalette *pal;
#if VERSION > 8
        long hr;
        if (m_v1512_7c)
            hr = ((IDirectDrawSurface *)m_v1512_7c)->GetPalette(&pal);
        else if (m_68)
            hr = ((IDirectDrawSurface *)m_68)->GetPalette(&pal);
        else
            hr = m_6c->GetPalette(&pal);
        if (hr == 0 && pal) {
#else
        IDirectDrawSurface *s = (IDirectDrawSurface *)m_v1512_7c;
        if (s == 0)
            s = (IDirectDrawSurface *)m_68;
        if (s == 0)
            s = m_6c;
        if (s->GetPalette(&pal) == 0 && pal) {
#endif
            Entry_005094c0 entries[256];
            Class_004ebc00 *p = m_60;
            for (int i = 0; i < 256; i++) {
                entries[i].red = p->m_18[i].red;
                entries[i].green = p->m_18[i].green;
                entries[i].blue = p->m_18[i].blue;
                entries[i].flags = PC_NOCOLLAPSE_FLAG;
            }
            pal->SetEntries(0, 0, 256, entries);
        }
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00509710
void Class_005091f0::V25(Class_004da910 *to, const Rect4 *from, const Rect4 *at, int mode)
{
    Class_005091f0 *dst = (Class_005091f0 *)to;
    Rect4 s = *from;
    Rect4 d = *at;
    int h = s.d - s.b < d.d - d.b ? s.d - s.b : d.d - d.b;
    int w = s.c - s.a < d.c - d.a ? s.c - s.a : d.c - d.a;
    if (w > 0 && h > 0 && m_18 != -1 && dst->PixelBits() != -1) {
        s.c = s.a + w;
        s.d = s.b + h;
        d.c = d.a + w;
        d.d = d.b + h;
        if (gGZZ_0069718c != 0 || dst != gG_00696e94) {
            if (dst->Kind() == 2 && (m_18 == dst->PixelBits() || (m_18 >= 16 && dst->PixelBits() >= 16)) && mode == 0
                && (!(gF_00696e44 & 1) || (m_38 & 0x10) || ((dst->Flags() & 0x10) && !(gF_00696e44 & 2)))) {
                int hidden = 0;
                if (!FUN_004da7b0()) {
                    POINT pt;
                    GetCursorPos(&pt);
                    if ((dst->Flags() & 6) == 6 && pt.x >= d.a - 32 && pt.x < d.c + 32 && pt.y >= d.b - 32 && pt.y < d.d + 32) {
                        ShowCursor(0);
                        hidden = 1;
                    }
                }
                int dstLocks = dst->LockCount();
                if (dstLocks > 0)
                    dst->Unlock();
                int srcLocks = m_30;
                if (srcLocks > 0)
                    Unlock();
                long hr;
                if (dst->m_v1512_7c)
                    dst->Restore7(hr);
                else if (dst->m_68)
                    dst->Restore4(hr);
                else
                    dst->Restore1(hr);
                if (hr == 0) {
                    if (m_v1512_7c) {
                        Restore7(hr);
                        if (hr == 0 && dst->m_v1512_7c) {
                            hr = dst->m_v1512_7c->Blt(&d, m_v1512_7c, &s, DDBLT_WAIT, 0);
                            if (hr == DDERR_SURFACELOST) {
                                dst->m_v1512_7c->Restore();
                                m_v1512_7c->Restore();
                                hr = dst->m_v1512_7c->Blt(&d, m_v1512_7c, &s, DDBLT_WAIT, 0);
                            }
                        }
                    } else if (m_68) {
                        Restore4(hr);
                        if (hr == 0 && dst->m_68) {
                            hr = dst->m_68->Blt(&d, m_68, &s, DDBLT_WAIT, 0);
                            if (hr == DDERR_SURFACELOST) {
                                dst->m_68->Restore();
                                m_68->Restore();
                                hr = dst->m_68->Blt(&d, m_68, &s, DDBLT_WAIT, 0);
                            }
                        }
                    } else {
                        Restore1(hr);
                        if (hr == 0)
                            hr = dst->m_6c->Blt(&d, m_6c, &s, DDBLT_WAIT, 0);
                    }
                }
                if (hr != 0 && (g_006569dc & 0x100)) {
                    FUN_004bb6a0("Error in DD::Blt: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
                    FUN_004bb6a0("         Source: Primary =    %s\r\n", (m_38 & 2) ? "TRUE" : "FALSE");
                    FUN_004bb6a0("                  Format =    %d\r\n", m_34);
                    FUN_004bb6a0("                    Size =       %d, %d\r\n", m_10, m_14);
                    FUN_004bb6a0("              Lock Count = %d\r\n", m_30);
                    FUN_004bb6a0("         Dest:   Primary =    %s\r\n", (dst->Flags() & 2) ? "TRUE" : "FALSE");
                    FUN_004bb6a0("                  Format =    %d\r\n", dst->Format());
                    FUN_004bb6a0("                    Size =       %d, %d\r\n", dst->Width(), dst->Height());
                    FUN_004bb6a0("              Lock Count = %d\r\n", dst->LockCount());
                    FUN_004bb6a0("         Rect:           = %d, %d, %d, %d\r\n", d.a, d.b, d.c, d.d);
                }
                if (srcLocks)
                    Lock(1);
                if (dstLocks)
                    dst->Lock(0);
                if (hidden)
                    ShowCursor(1);
            } else {
                Class_004da910::V25(dst, &s, &d, mode);
            }
        }
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00509cb0
void Class_005091f0::V26(int x0, int y0, int x1, int y1, unsigned color, bool raw)
{
    Rect4 c;
    GetClipRect(&c);
    int left = c.a;
    int top = c.b;
    int right = c.c;
    int bottom = c.d;
    if (x0 >= right)
        return;
    if (x0 < left)
        x0 = left;
    if (x1 < left)
        return;
    if (x1 > right)
        x1 = right;
    if (x1 <= x0)
        return;
    if (y0 >= bottom)
        return;
    if (y0 < top)
        y0 = top;
    if (y1 == top)
        return;
    if (y1 > bottom)
        y1 = bottom;
    if (y1 <= y0)
        return;
    if (raw)
        color = FUN_v1512_00507dc0(this, color);
    else if (color & 0x80000000)
        color = FUN_004d6ad0(this, color);
    if (PixelBits() == 8) {
        color &= 0xff;
        color |= (((color << 8 | color) << 8 | color) << 8);
    } else if (PixelBits() == 16) {
        color &= 0xffff;
        color |= color << 16;
    }
    if (V28()) {
        if (gGZZ_0069718c == 0 && this == gG_00696e94)
            return;
        long hr;
        DDBLTFX fx;
        fx.dwSize = sizeof(fx);
        fx.dwFillColor = color;
        c.a = m_20 + x0;
        c.b = m_24 + y0;
        c.c = m_20 + x1;
        c.d = m_24 + y1;
        int locks = m_30;
        if (locks > 0)
            Unlock();
        if (m_v1512_7c) {
            hr = m_v1512_7c->Blt(&c, 0, 0, DDBLT_COLORFILL, &fx);
            if (hr == DDERR_SURFACELOST) {
                if (m_v1512_7c->Restore() != 0)
                    gH_0069726c->RestoreAllSurfaces();
                hr = m_v1512_7c->Blt(&c, 0, 0, DDBLT_COLORFILL, &fx);
            }
        } else if (m_68) {
            hr = m_68->Blt(&c, 0, 0, DDBLT_COLORFILL, &fx);
            if (hr == DDERR_SURFACELOST) {
                m_68->Restore();
                hr = m_68->Blt(&c, 0, 0, DDBLT_COLORFILL, &fx);
            }
        } else if (m_6c) {
            hr = m_6c->Blt(&c, 0, 0, DDBLT_COLORFILL, &fx);
            if (hr == DDERR_SURFACELOST) {
                m_6c->Restore();
                hr = m_6c->Blt(&c, 0, 0, DDBLT_COLORFILL, &fx);
            }
        }
        if (locks)
            Lock(1);
        if (hr != 0 && (g_006569dc & 0x100)) {
            FUN_004bb6a0("Error in DD::ColorFill: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
            FUN_004bb6a0("         Source: Primary =    %s\r\n", (m_38 & 2) ? "TRUE" : "FALSE");
            FUN_004bb6a0("                    Size =    %d, %d\r\n", m_10, m_14);
            FUN_004bb6a0("                    Area =    Left:%d, Top%d, Right:%d, Bottom:%d\r\n", c.a, c.b, c.c, c.d);
            FUN_004bb6a0("              Lock Count = %d\r\n", m_30);
        }
    } else if (Lock(0)) {
        int bits = Offset(x0, y0);
        if (bits)
            FUN_005073ab(y1 - y0, (x1 - x0) * PixelBytes(), color, (void *)bits, Pitch());
        Unlock();
    }
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00519250
void Class_005091f0::ClipToArea(Rect4 *r)
{
    if (r) {
        if (r->a < 0)
            r->a = 0;
        if (r->b < 0)
            r->b = 0;
        if ((unsigned)r->c > m_v1512_88)
            r->c = m_v1512_88;
        if ((unsigned)r->d > m_v1512_8c)
            r->d = m_v1512_8c;
    }
}
#endif

#if VERSION > 8
// FUNCTION 0x005086f0
bool Class_005091f0::Create(int w, int h, int wanted, int flags)
{
    int alpha = 0;
    unsigned caps = 0;
    long hr;
    if (flags & 7) {
        if (flags & 1)
            caps = DDSCAPS_SYSTEMMEMORY;
        else if (flags & 2)
            caps = DDSCAPS_VIDEOMEMORY;
    } else if (g_006492c4 == 1) {
        caps = DDSCAPS_SYSTEMMEMORY;
    } else if (g_006492c4 == 2) {
        caps = DDSCAPS_VIDEOMEMORY;
    }
    if ((flags & 8) || g_006492c4 == 8)
        caps = DDSCAPS2_TEXTUREMANAGE;
    int format = FormatFor(wanted, flags);
    if (gH_0069726c) {
        IDirectDrawSurface7 *s;
        DDSURFACEDESC2 desc;
        memset(&desc, 0, sizeof(desc));
        desc.dwSize = sizeof(desc);
        desc.dwFlags = DDSD_CAPS_SIZE_FORMAT;
        if ((caps & DDSCAPS_VIDEOMEMORY) || caps == DDSCAPS2_TEXTUREMANAGE)
            alpha = 1;
        if (caps != DDSCAPS2_TEXTUREMANAGE) {
            desc.dwCaps |= caps | DDSCAPS_OFFSCREENPLAIN;
        } else {
            desc.dwCaps |= DDSCAPS_TEXTURE;
            desc.dwCaps2 |= DDSCAPS2_TEXTUREMANAGE;
        }
        desc.dwWidth = w;
        desc.dwHeight = h;
        desc.ddpfPixelFormat.dwSize = sizeof(DDPIXELFORMAT);
        if (format == 2) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0x7c00;
            desc.ddpfPixelFormat.dwGBitMask = 0x3e0;
            desc.ddpfPixelFormat.dwBBitMask = 0x1f;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0x8000 : 0;
            m_34 = 2;
            m_18 = 16;
        } else if (format == 3) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0xf800;
            desc.ddpfPixelFormat.dwGBitMask = 0x7e0;
            desc.ddpfPixelFormat.dwBBitMask = 0x1f;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = 0;
            m_34 = 3;
            m_18 = 16;
        } else if (format == 7) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0xf00;
            desc.ddpfPixelFormat.dwGBitMask = 0xf0;
            desc.ddpfPixelFormat.dwBBitMask = 0xf;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xf000 : 0;
            m_34 = 7;
            m_18 = 16;
        } else if (format == 4) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 24;
            desc.ddpfPixelFormat.dwRBitMask = 0xff0000;
            desc.ddpfPixelFormat.dwGBitMask = 0xff00;
            desc.ddpfPixelFormat.dwBBitMask = 0xff;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xff000000 : 0;
            m_34 = 4;
            m_18 = 24;
        } else if (format == 5) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 32;
            desc.ddpfPixelFormat.dwRBitMask = 0xff0000;
            desc.ddpfPixelFormat.dwGBitMask = 0xff00;
            desc.ddpfPixelFormat.dwBBitMask = 0xff;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xff000000 : 0;
            m_34 = 5;
            m_18 = 32;
        } else if (format == 1) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | DDPF_PALETTEINDEXED8;
            desc.ddpfPixelFormat.dwRGBBitCount = 8;
            desc.ddpfPixelFormat.dwRBitMask = 0xe0;
            desc.ddpfPixelFormat.dwGBitMask = 0x1c;
            desc.ddpfPixelFormat.dwBBitMask = 2;
            m_34 = 1;
            m_18 = 8;
        }
        hr = gH_0069726c->CreateSurface(&desc, &s, 0);
        if (hr != 0 && (g_006569dc & 0x100)) {
            FUN_004bb6a0("Unable to create offport: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
            FUN_004bb6a0("dwFlags           = %#08x\r\n", desc.ddpfPixelFormat.dwFlags);
            FUN_004bb6a0("dwRGBBitCount     = %#08x\r\n", desc.ddpfPixelFormat.dwRGBBitCount);
            FUN_004bb6a0("dwRBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwRBitMask);
            FUN_004bb6a0("dwGBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwGBitMask);
            FUN_004bb6a0("dwBBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwBBitMask);
            FUN_004bb6a0("dwRGBAlphaBitMask = %#08x\r\n", desc.ddpfPixelFormat.dwRGBAlphaBitMask);
            FUN_004bb6a0("Width             = %d\r\n", desc.dwWidth);
            FUN_004bb6a0("Height            = %d\r\n", desc.dwHeight);
        }
        m_v1512_7c = s;
        m_68 = 0;
        m_6c = 0;
    } else if (gG_00697268) {
        IDirectDrawSurface4 *s;
        DDSURFACEDESC2 desc;
        memset(&desc, 0, sizeof(desc));
        desc.dwSize = sizeof(desc);
        desc.dwFlags = DDSD_CAPS_SIZE_FORMAT;
        if ((caps & DDSCAPS_VIDEOMEMORY) || caps == DDSCAPS2_TEXTUREMANAGE)
            alpha = 1;
        if (caps != DDSCAPS2_TEXTUREMANAGE) {
            desc.dwCaps |= caps | DDSCAPS_OFFSCREENPLAIN;
        } else {
            desc.dwCaps |= DDSCAPS_TEXTURE;
            desc.dwCaps2 |= DDSCAPS2_TEXTUREMANAGE;
        }
        desc.dwWidth = w;
        desc.dwHeight = h;
        desc.ddpfPixelFormat.dwSize = sizeof(DDPIXELFORMAT);
        if (format == 2) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0x7c00;
            desc.ddpfPixelFormat.dwGBitMask = 0x3e0;
            desc.ddpfPixelFormat.dwBBitMask = 0x1f;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0x8000 : 0;
            m_34 = 2;
            m_18 = 16;
        } else if (format == 3) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0xf800;
            desc.ddpfPixelFormat.dwGBitMask = 0x7e0;
            desc.ddpfPixelFormat.dwBBitMask = 0x1f;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = 0;
            m_34 = 3;
            m_18 = 16;
        } else if (format == 7) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0xf00;
            desc.ddpfPixelFormat.dwGBitMask = 0xf0;
            desc.ddpfPixelFormat.dwBBitMask = 0xf;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xf000 : 0;
            m_34 = 7;
            m_18 = 16;
        } else if (format == 4) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 24;
            desc.ddpfPixelFormat.dwRBitMask = 0xff0000;
            desc.ddpfPixelFormat.dwGBitMask = 0xff00;
            desc.ddpfPixelFormat.dwBBitMask = 0xff;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xff000000 : 0;
            m_34 = 4;
            m_18 = 24;
        } else if (format == 5) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 32;
            desc.ddpfPixelFormat.dwRBitMask = 0xff0000;
            desc.ddpfPixelFormat.dwGBitMask = 0xff00;
            desc.ddpfPixelFormat.dwBBitMask = 0xff;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xff000000 : 0;
            m_34 = 5;
            m_18 = 32;
        } else if (format == 1) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | DDPF_PALETTEINDEXED8;
            desc.ddpfPixelFormat.dwRGBBitCount = 8;
            desc.ddpfPixelFormat.dwRBitMask = 0xe0;
            desc.ddpfPixelFormat.dwGBitMask = 0x1c;
            desc.ddpfPixelFormat.dwBBitMask = 2;
            m_34 = 1;
            m_18 = 8;
        }
        hr = gG_00697268->CreateSurface(&desc, &s, 0);
        if (hr != 0 && (g_006569dc & 0x100)) {
            FUN_004bb6a0("Unable to create offport: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
            FUN_004bb6a0("dwFlags           = %#08x\r\n", desc.ddpfPixelFormat.dwFlags);
            FUN_004bb6a0("dwRGBBitCount     = %#08x\r\n", desc.ddpfPixelFormat.dwRGBBitCount);
            FUN_004bb6a0("dwRBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwRBitMask);
            FUN_004bb6a0("dwGBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwGBitMask);
            FUN_004bb6a0("dwBBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwBBitMask);
            FUN_004bb6a0("dwRGBAlphaBitMask = %#08x\r\n", desc.ddpfPixelFormat.dwRGBAlphaBitMask);
            FUN_004bb6a0("Width             = %d\r\n", desc.dwWidth);
            FUN_004bb6a0("Height            = %d\r\n", desc.dwHeight);
        }
        m_v1512_7c = 0;
        m_68 = s;
        m_6c = 0;
    } else {
        IDirectDrawSurface *s;
        DDSURFACEDESC desc;
        memset(&desc, 0, sizeof(desc));
        desc.dwSize = sizeof(desc);
        desc.dwFlags = DDSD_CAPS_SIZE_FORMAT;
        desc.dwCaps = caps | DDSCAPS_OFFSCREENPLAIN;
        if (caps & DDSCAPS_VIDEOMEMORY)
            alpha = 1;
        desc.dwWidth = w;
        desc.dwHeight = h;
        desc.ddpfPixelFormat.dwSize = sizeof(DDPIXELFORMAT);
        if (format == 2) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0x7c00;
            desc.ddpfPixelFormat.dwGBitMask = 0x3e0;
            desc.ddpfPixelFormat.dwBBitMask = 0x1f;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0x8000 : 0;
            m_34 = 2;
            m_18 = 16;
        } else if (format == 3) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0xf800;
            desc.ddpfPixelFormat.dwGBitMask = 0x7e0;
            desc.ddpfPixelFormat.dwBBitMask = 0x1f;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = 0;
            m_34 = 3;
            m_18 = 16;
        } else if (format == 7) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0xf00;
            desc.ddpfPixelFormat.dwGBitMask = 0xf0;
            desc.ddpfPixelFormat.dwBBitMask = 0xf;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xf000 : 0;
            m_34 = 7;
            m_18 = 16;
        } else if (format == 4) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 24;
            desc.ddpfPixelFormat.dwRBitMask = 0xff0000;
            desc.ddpfPixelFormat.dwGBitMask = 0xff00;
            desc.ddpfPixelFormat.dwBBitMask = 0xff;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xff000000 : 0;
            m_34 = 4;
            m_18 = 24;
        } else if (format == 5) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 32;
            desc.ddpfPixelFormat.dwRBitMask = 0xff0000;
            desc.ddpfPixelFormat.dwGBitMask = 0xff00;
            desc.ddpfPixelFormat.dwBBitMask = 0xff;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xff000000 : 0;
            m_34 = 5;
            m_18 = 32;
        } else if (format == 1) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | DDPF_PALETTEINDEXED8;
            desc.ddpfPixelFormat.dwRGBBitCount = 8;
            desc.ddpfPixelFormat.dwRBitMask = 0xe0;
            desc.ddpfPixelFormat.dwGBitMask = 0x1c;
            desc.ddpfPixelFormat.dwBBitMask = 2;
            m_34 = 1;
            m_18 = 8;
        }
        hr = g_v1512_0071948c->CreateSurface(&desc, &s, 0);
        if (hr != 0 && (g_006569dc & 0x100)) {
            FUN_004bb6a0("Unable to create offport: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
            FUN_004bb6a0("dwFlags           = %#08x\r\n", desc.ddpfPixelFormat.dwFlags);
            FUN_004bb6a0("dwRGBBitCount     = %#08x\r\n", desc.ddpfPixelFormat.dwRGBBitCount);
            FUN_004bb6a0("dwRBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwRBitMask);
            FUN_004bb6a0("dwGBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwGBitMask);
            FUN_004bb6a0("dwBBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwBBitMask);
            FUN_004bb6a0("dwRGBAlphaBitMask = %#08x\r\n", desc.ddpfPixelFormat.dwRGBAlphaBitMask);
            FUN_004bb6a0("Width             = %d\r\n", desc.dwWidth);
            FUN_004bb6a0("Height            = %d\r\n", desc.dwHeight);
        }
        m_6c = s;
        m_68 = 0;
        m_v1512_7c = 0;
    }
    m_38 = 0;
    m_30 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_10 = w;
    m_14 = h;
    m_0c = 0;
    m_3c = 2;
    m_1c = w;
    m_60 = 0;
    m_50.a = 0;
    m_50.b = 0;
    m_50.d = h;
    m_50.c = w;
    m_v1512_88 = w;
    m_v1512_8c = h;
    if (V28())
        m_38 |= 0x10;
    SetClipRect(0);
    return hr == 0;
}
#endif

#if VERSION > 8
// FUNCTION 0x00508e50
Class_005091f0::Class_005091f0(Class_Image_004dab00 *src, const Rect4 *part, int flags)
{
    if (src)
        CreateFrom(src, part, flags);
    else
        FUN_004f5f50("NULL tile passed to CYDDOffport create from tile\r\n");
}
#endif

#if VERSION > 8
// FUNCTION 0x00508f10
Class_005091f0::Class_005091f0(IDirectDrawSurface *s, int w, int h)
{
    int format, bits;
    DDSURFACEDESC desc;
    Clear();
    m_6c = s;
    m_68 = 0;
    m_v1512_7c = 0;
    memset(&desc, 0, sizeof(desc));
    desc.dwSize = sizeof(desc);
    desc.ddpfPixelFormat.dwSize = sizeof(DDPIXELFORMAT);
    desc.ddpfPixelFormat.dwFlags = DDPF_RGB;
    long hr = m_6c->GetSurfaceDesc(&desc);
    if (hr != 0 && (g_006569dc & 0x100))
        FUN_004bb6a0("Failed to get surface desc in CYDDOffport create from surface: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
    FUN_00508d30(&desc.ddpfPixelFormat, &bits, &format);
    m_18 = bits;
    m_34 = format;
    if (desc.dwCaps & DDSCAPS_VIDEOMEMORY)
        m_38 |= 0x10;
    if (desc.dwCaps & DDSCAPS_PRIMARYSURFACE)
        m_38 |= 2;
    if (desc.dwCaps & DDSCAPS_VISIBLE)
        m_38 |= 4;
    if (w)
        m_10 = w;
    else
        m_10 = desc.dwWidth;
    if (h)
        m_14 = h;
    else
        m_14 = desc.dwHeight;
    m_v1512_88 = desc.dwWidth;
    m_v1512_8c = desc.dwHeight;
    m_60 = 0;
    m_3c = 2;
    m_50.d = m_14;
    m_50.c = m_10;
    SetClipRect(0);
}
#endif

#if VERSION > 8
// FUNCTION v1512 0x00517c10
Class_005091f0::Class_005091f0(IDirectDrawSurface4 *s, int w, int h)
{
    int bits, format;
    DDSURFACEDESC2 desc;
    Clear();
    m_v1512_7c = 0;
    m_68 = s;
    m_6c = 0;
    memset(&desc, 0, sizeof(desc));
    desc.dwSize = sizeof(desc);
    desc.ddpfPixelFormat.dwSize = sizeof(DDPIXELFORMAT);
    desc.ddpfPixelFormat.dwFlags = DDPF_RGB;
    m_68->GetSurfaceDesc(&desc);
    if (desc.dwCaps & DDSCAPS_VIDEOMEMORY)
        m_38 |= 0x10;
    if (desc.dwCaps & DDSCAPS_PRIMARYSURFACE)
        m_38 |= 2;
    if (desc.dwCaps & DDSCAPS_VISIBLE)
        m_38 |= 4;
    if (w)
        m_10 = w;
    else
        m_10 = desc.dwWidth;
    if (h)
        m_14 = h;
    else
        m_14 = desc.dwHeight;
    m_v1512_88 = desc.dwWidth;
    m_v1512_8c = desc.dwHeight;
    FUN_00508d30(&desc.ddpfPixelFormat, &bits, &format);
    m_18 = bits;
    m_34 = format;
    m_3c = 2;
    m_50.d = m_14;
    m_50.c = m_10;
    SetClipRect(0);
}
#endif

#if VERSION > 8
// FUNCTION v1512 0x00517d60
Class_005091f0::Class_005091f0(IDirectDrawSurface7 *s, int w, int h)
{
    int bits, format;
    DDSURFACEDESC2 desc;
    Clear();
    m_v1512_7c = s;
    m_68 = 0;
    m_6c = 0;
    memset(&desc, 0, sizeof(desc));
    desc.dwSize = sizeof(desc);
    desc.ddpfPixelFormat.dwSize = sizeof(DDPIXELFORMAT);
    desc.ddpfPixelFormat.dwFlags = DDPF_RGB;
    m_v1512_7c->GetSurfaceDesc(&desc);
    if (desc.dwCaps & DDSCAPS_VIDEOMEMORY)
        m_38 |= 0x10;
    if (desc.dwCaps & DDSCAPS_PRIMARYSURFACE)
        m_38 |= 2;
    if (desc.dwCaps & DDSCAPS_VISIBLE)
        m_38 |= 4;
    if (w)
        m_10 = w;
    else
        m_10 = desc.dwWidth;
    if (h)
        m_14 = h;
    else
        m_14 = desc.dwHeight;
    m_v1512_88 = desc.dwWidth;
    m_v1512_8c = desc.dwHeight;
    FUN_00508d30(&desc.ddpfPixelFormat, &bits, &format);
    m_18 = bits;
    m_34 = format;
    m_3c = 2;
    m_50.d = m_14;
    m_50.c = m_10;
    SetClipRect(0);
}
#endif

#if VERSION > 8
// FUNCTION 0x00509190
Class_005091f0::Class_005091f0(int w, int h, int format, int flags)
{
    Create(w, h, format, flags);
}
#endif

#if VERSION > 8
// FUNCTION 0x00509710
void Class_005091f0::V25(Class_004da910 *to, const Rect4 *from, const Rect4 *at, int mode)
{
#if VERSION > 8
#if PROGRAM_OF_9 == 1
    if (0) { Get_v901_00456280(); Get_v901_00456290(); }        // (no code: the program has copies of them)
#endif
#if PROGRAM_OF_9 == 2
    if (0) { Get_v902_00541fd0(); Get_v902_00541fe0(); }        // (no code: the program has copies of them)
#endif
#endif
    Class_005091f0 *dst = (Class_005091f0 *)to;
    if (0) dst->Class_005091f0::~Class_005091f0();      // (FITTED: no code; the class's own functions, written in it, are asked for by it first)
    Rect4 s = *from;
    Rect4 d = *at;
    int h = s.d - s.b < d.d - d.b ? s.d - s.b : d.d - d.b;
    int w = s.c - s.a < d.c - d.a ? s.c - s.a : d.c - d.a;
    if (w > 0 && h > 0 && m_18 != -1 && dst->PixelBits() != -1) {
        s.c = s.a + w;
        s.d = s.b + h;
        d.c = d.a + w;
        d.d = d.b + h;
        if (gGZZ_0069718c != 0 || dst != gG_00696e94) {
            if (dst->Kind() == 2 && (m_18 == dst->PixelBits() || (m_18 >= 16 && dst->PixelBits() >= 16)) && mode == 0
                && (!(gF_00696e44 & 1) || (m_38 & 0x10) || ((dst->Flags() & 0x10) && !(gF_00696e44 & 2)))) {
                int hidden = 0;
                if (!FUN_004da7b0()) {
                    POINT pt;
                    GetCursorPos(&pt);
                    if ((dst->Flags() & 6) == 6 && pt.x >= d.a - 32 && pt.x < d.c + 32 && pt.y >= d.b - 32 && pt.y < d.d + 32) {
                        ShowCursor(0);
                        hidden = 1;
                    }
                }
                int dstLocks = dst->LockCount();
                if (dstLocks > 0)
                    dst->Unlock();
                int srcLocks = m_30;
                if (srcLocks > 0)
                    Unlock();
                long hr;
                if (dst->m_v1512_7c)
                    RESTORE7_v1522(dst);
                else if (dst->m_68)
                    RESTORE4_v1522(dst);
                else
                    RESTORE1_v1522(dst);
                if (hr == 0) {
                    if (m_v1512_7c) {
                        RESTORE7_v1522(this);
                        if (hr == 0 && dst->m_v1512_7c) {
                            hr = dst->m_v1512_7c->Blt(&d, m_v1512_7c, &s, DDBLT_WAIT, 0);
                            if (hr == DDERR_SURFACELOST) {
                                dst->m_v1512_7c->Restore();
                                m_v1512_7c->Restore();
                                hr = dst->m_v1512_7c->Blt(&d, m_v1512_7c, &s, DDBLT_WAIT, 0);
                            }
                        }
                    } else if (m_68) {
                        RESTORE4_v1522(this);
                        if (hr == 0 && dst->m_68) {
                            hr = dst->m_68->Blt(&d, m_68, &s, DDBLT_WAIT, 0);
                            if (hr == DDERR_SURFACELOST) {
                                dst->m_68->Restore();
                                m_68->Restore();
                                hr = dst->m_68->Blt(&d, m_68, &s, DDBLT_WAIT, 0);
                            }
                        }
                    } else {
                        RESTORE1_v1522(this);
                        if (hr == 0)
                            hr = dst->m_6c->Blt(&d, m_6c, &s, DDBLT_WAIT, 0);
                    }
                }
                if (hr != 0 && (g_006569dc & 0x100)) {
                    FUN_004bb6a0("Error in DD::Blt: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
                    FUN_004bb6a0("         Source: Primary =    %s\r\n", (m_38 & 2) ? "TRUE" : "FALSE");
                    FUN_004bb6a0("                  Format =    %d\r\n", m_34);
                    FUN_004bb6a0("                    Size =       %d, %d\r\n", m_10, m_14);
                    FUN_004bb6a0("              Lock Count = %d\r\n", m_30);
                    FUN_004bb6a0("         Dest:   Primary =    %s\r\n", (dst->Flags() & 2) ? "TRUE" : "FALSE");
                    FUN_004bb6a0("                  Format =    %d\r\n", dst->Format());
                    FUN_004bb6a0("                    Size =       %d, %d\r\n", dst->Width(), dst->Height());
                    FUN_004bb6a0("              Lock Count = %d\r\n", dst->LockCount());
                    FUN_004bb6a0("         Rect:           = %d, %d, %d, %d\r\n", d.a, d.b, d.c, d.d);
                }
                if (srcLocks)
                    Lock(1);
                if (dstLocks)
                    dst->Lock(0);
                if (hidden)
                    ShowCursor(1);
            } else {
                Class_004da910::V25(dst, &s, &d, mode);
            }
        }
    }
}
#endif
#else
// The abstract base of the offports, and the memory offport (src/cglib/CYOffport.cpp writes both).
class Class_004da900 {
public:
    Class_004da900() { m_04 = 0; m_08 = 0; }
    virtual void V0();
    virtual void V1();
    virtual ~Class_004da900() {}
    virtual void V3();
    virtual void V4();
    virtual int GetHeight();
    virtual void V6();
    virtual int GetWidth();
    virtual void V8();
    virtual void V9();
    virtual int Offset(int x, int y);
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    void *m_04;
    int m_08;
};

class Class_004da910 : public Class_004da900 {
public:
    Class_004da910() {}
    virtual ~Class_004da910();
    virtual void FUN_004da910();
    virtual bool Create(int w, int h, int format);
    virtual void FUN_004dad50(const int *r);
    virtual bool Lock();
    virtual bool Unlock();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void FUN_004db270(Class_004da910 *dst, const Rect4 *src, const Rect4 *to, int mode);
    virtual void Fill(int x0, int y0, int x1, int y1, unsigned color);
    virtual void V27();
    virtual bool IsVideoMemory();
    virtual void V29();
    virtual void V30();
    virtual void FUN_004dab00(const Class_Image_004dab00 *src);
    virtual void SetPalette(Class_004ebc00 *p);
    virtual void SetPaletteOf(Class_004da910 *dst);
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void SetPaletteField(Class_004ebc00 *p);
    unsigned char *m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    Rect4 m_40;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    Class_004ebc00 *m_60;
    int m_64;
};

extern unsigned g_006569dc;
extern unsigned gF_00696e44;
extern int g_006492c4;
extern int gGZZ_0069718c;
extern int gTX_00697194;
extern Class_004da910 *gG_00696e94;
extern IDirectDraw *gG_00697268;
extern IDirectDraw4 *gH_0069726c;

extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);
const char *__cdecl FUN_004bb470(long hr);
void __cdecl FUN_00508d30(DDPIXELFORMAT *pf, int *bits, int *format);
void __cdecl FUN_004f5f50(const char *msg);
int __cdecl FUN_004d8cf0(int bits);
bool __cdecl FUN_004da7b0();
unsigned __cdecl FUN_004d6ad0(Class_004da910 *p, unsigned color);
void __stdcall FUN_005073ab(int rows, int bytes, unsigned color, void *dst, int pitch);

// The DirectDraw offport (vtable 0x61b454): m_68 is its surface from the newer interface, m_6c from the older one.
class Class_005091f0 : public Class_004da910 {
public:
    Class_005091f0(const Class_Image_004dab00 *src, int format);
    Class_005091f0(IDirectDrawSurface *s, int w, int h);
    Class_005091f0(IDirectDrawSurface4 *s, int w, int h);
    Class_005091f0(int w, int h, int format);
    virtual ~Class_005091f0();
    virtual bool Create(int w, int h, int format);
    virtual bool Lock();
    virtual bool Unlock();
    virtual void FUN_004db270(Class_004da910 *dst, const Rect4 *src, const Rect4 *to, int mode);
    virtual void Fill(int x0, int y0, int x1, int y1, unsigned color);
    virtual bool IsVideoMemory();
    virtual void SetPalette(Class_004ebc00 *p);
    virtual void SetPaletteOf(Class_004da910 *dst);
    virtual void V34();
    bool IsPrimary() const { return (m_38 & 2) != 0; }
    void RestoreIfLost(long &hr);
    IDirectDrawSurface4 *m_68;
    IDirectDrawSurface *m_6c;
};

inline void Class_005091f0::RestoreIfLost(long &hr)
{
    if (m_68) {
        hr = m_68->IsLost();
        if (hr == DDERR_SURFACELOST) {
            if (g_006569dc & 0x100) {
                FUN_004bb6a0("Trying to restore surface\r\n");
                FUN_004bb6a0("                 Primary =    %s\r\n", (m_38 & 2) ? "TRUE" : "FALSE");
                FUN_004bb6a0("                    Size =       %d, %d\r\n", m_10, m_14);
                FUN_004bb6a0("              Lock Count = %d\r\n", m_30);
            }
            hr = m_68->Restore();
            if (hr != 0 && (g_006569dc & 0x100))
                FUN_004bb6a0("Unsuccessful restore, error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
        }
    } else {
        hr = m_6c->IsLost();
        if (hr == DDERR_SURFACELOST) {
            if (g_006569dc & 0x100) {
                FUN_004bb6a0("Trying to restore surface\r\n");
                FUN_004bb6a0("                 Primary =    %s\r\n", (m_38 & 2) ? "TRUE" : "FALSE");
                FUN_004bb6a0("                    Size =       %d, %d\r\n", m_10, m_14);
                FUN_004bb6a0("              Lock Count = %d\r\n", m_30);
            }
            hr = m_6c->Restore();
            if (hr != 0 && (g_006569dc & 0x100))
                FUN_004bb6a0("Unsuccessful restore, error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
        }
    }
}

// FUNCTION 0x005086f0
bool Class_005091f0::Create(int w, int h, int format)
{
    int alpha = 0;
    unsigned caps = 0;
    long hr;
    if (g_006492c4 == 1)
        caps = DDSCAPS_SYSTEMMEMORY;
    else if (g_006492c4 == 2)
        caps = DDSCAPS_VIDEOMEMORY;
    else if (g_006492c4 == 4)
        caps = DDSCAPS2_TEXTUREMANAGE;
    if (gH_0069726c == 0) {
        IDirectDrawSurface *s;
        DDSURFACEDESC desc;
        memset(&desc, 0, sizeof(desc));
        desc.dwSize = sizeof(desc);
        desc.dwFlags = DDSD_CAPS_SIZE_FORMAT;
        desc.dwCaps = caps | DDSCAPS_OFFSCREENPLAIN;
        if (caps & DDSCAPS_VIDEOMEMORY)
            alpha = 1;
        desc.dwHeight = h;
        desc.dwWidth = w;
        desc.ddpfPixelFormat.dwSize = sizeof(DDPIXELFORMAT);
        if (format == 2) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0x7c00;
            desc.ddpfPixelFormat.dwGBitMask = 0x3e0;
            desc.ddpfPixelFormat.dwBBitMask = 0x1f;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0x8000 : 0;
            m_34 = 2;
            m_18 = 16;
        } else if (format == 3) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0xf800;
            desc.ddpfPixelFormat.dwGBitMask = 0x7e0;
            desc.ddpfPixelFormat.dwBBitMask = 0x1f;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = 0;
            m_34 = 3;
            m_18 = 16;
        } else if (format == 7) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0xf00;
            desc.ddpfPixelFormat.dwGBitMask = 0xf0;
            desc.ddpfPixelFormat.dwBBitMask = 0xf;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xf000 : 0;
            m_34 = 7;
            m_18 = 16;
        } else if (format == 4) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 24;
            desc.ddpfPixelFormat.dwRBitMask = 0xff0000;
            desc.ddpfPixelFormat.dwGBitMask = 0xff00;
            desc.ddpfPixelFormat.dwBBitMask = 0xff;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xff000000 : 0;
            m_34 = 4;
            m_18 = 24;
        } else if (format == 5) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 32;
            desc.ddpfPixelFormat.dwRBitMask = 0xff0000;
            desc.ddpfPixelFormat.dwGBitMask = 0xff00;
            desc.ddpfPixelFormat.dwBBitMask = 0xff;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xff000000 : 0;
            m_34 = 5;
            m_18 = 32;
        } else if (format == 1) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | DDPF_PALETTEINDEXED8;
            desc.ddpfPixelFormat.dwRGBBitCount = 8;
            desc.ddpfPixelFormat.dwRBitMask = 0xe0;
            desc.ddpfPixelFormat.dwGBitMask = 0x1c;
            desc.ddpfPixelFormat.dwBBitMask = 2;
            m_34 = 1;
            m_18 = 8;
        }
        hr = gG_00697268->CreateSurface(&desc, &s, 0);
        if (hr != 0 && (g_006569dc & 0x100)) {
            FUN_004bb6a0("Unable to create offport: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
            FUN_004bb6a0("dwFlags           = %#08x\r\n", desc.ddpfPixelFormat.dwFlags);
            FUN_004bb6a0("dwRGBBitCount     = %#08x\r\n", desc.ddpfPixelFormat.dwRGBBitCount);
            FUN_004bb6a0("dwRBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwRBitMask);
            FUN_004bb6a0("dwGBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwGBitMask);
            FUN_004bb6a0("dwBBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwBBitMask);
            FUN_004bb6a0("dwRGBAlphaBitMask = %#08x\r\n", desc.ddpfPixelFormat.dwRGBAlphaBitMask);
#if VERSION >= V1_0_0_26
            FUN_004bb6a0("Width             = %d\r\n", desc.dwWidth);
            FUN_004bb6a0("Height            = %d\r\n", desc.dwHeight);
#endif
        }
        m_68 = 0;
        m_6c = s;
    } else {
        IDirectDrawSurface4 *s;
        DDSURFACEDESC2 desc;
        memset(&desc, 0, sizeof(desc));
        desc.dwSize = sizeof(desc);
        desc.dwFlags = DDSD_CAPS_SIZE_FORMAT;
        if ((caps & DDSCAPS_VIDEOMEMORY) || caps == DDSCAPS2_TEXTUREMANAGE)
            alpha = 1;
        if (caps != DDSCAPS2_TEXTUREMANAGE) {
            desc.dwCaps |= caps | DDSCAPS_OFFSCREENPLAIN;
        } else {
            desc.dwCaps |= DDSCAPS_TEXTURE;
            desc.dwCaps2 |= DDSCAPS2_TEXTUREMANAGE;
        }
        desc.dwWidth = w;
        desc.dwHeight = h;
        desc.ddpfPixelFormat.dwSize = sizeof(DDPIXELFORMAT);
        if (format == 2) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0x7c00;
            desc.ddpfPixelFormat.dwGBitMask = 0x3e0;
            desc.ddpfPixelFormat.dwBBitMask = 0x1f;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0x8000 : 0;
            m_34 = 2;
            m_18 = 16;
        } else if (format == 3) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0xf800;
            desc.ddpfPixelFormat.dwGBitMask = 0x7e0;
            desc.ddpfPixelFormat.dwBBitMask = 0x1f;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = 0;
            m_34 = 3;
            m_18 = 16;
        } else if (format == 7) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 16;
            desc.ddpfPixelFormat.dwRBitMask = 0xf00;
            desc.ddpfPixelFormat.dwGBitMask = 0xf0;
            desc.ddpfPixelFormat.dwBBitMask = 0xf;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xf000 : 0;
            m_34 = 7;
            m_18 = 16;
        } else if (format == 4) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 24;
            desc.ddpfPixelFormat.dwRBitMask = 0xff0000;
            desc.ddpfPixelFormat.dwGBitMask = 0xff00;
            desc.ddpfPixelFormat.dwBBitMask = 0xff;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xff000000 : 0;
            m_34 = 4;
            m_18 = 24;
        } else if (format == 5) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | (alpha ? DDPF_ALPHAPIXELS : 0);
            desc.ddpfPixelFormat.dwRGBBitCount = 32;
            desc.ddpfPixelFormat.dwRBitMask = 0xff0000;
            desc.ddpfPixelFormat.dwGBitMask = 0xff00;
            desc.ddpfPixelFormat.dwBBitMask = 0xff;
            desc.ddpfPixelFormat.dwRGBAlphaBitMask = alpha ? 0xff000000 : 0;
            m_34 = 5;
            m_18 = 32;
        } else if (format == 1) {
            desc.ddpfPixelFormat.dwFlags = DDPF_RGB | DDPF_PALETTEINDEXED8;
            desc.ddpfPixelFormat.dwRGBBitCount = 8;
            desc.ddpfPixelFormat.dwRBitMask = 0xe0;
            desc.ddpfPixelFormat.dwGBitMask = 0x1c;
            desc.ddpfPixelFormat.dwBBitMask = 2;
            m_34 = 1;
            m_18 = 8;
        }
        hr = gH_0069726c->CreateSurface(&desc, &s, 0);
        if (hr != 0 && (g_006569dc & 0x100)) {
            FUN_004bb6a0("Unable to create offport: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
            FUN_004bb6a0("dwFlags           = %#08x\r\n", desc.ddpfPixelFormat.dwFlags);
            FUN_004bb6a0("dwRGBBitCount     = %#08x\r\n", desc.ddpfPixelFormat.dwRGBBitCount);
            FUN_004bb6a0("dwRBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwRBitMask);
            FUN_004bb6a0("dwGBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwGBitMask);
            FUN_004bb6a0("dwBBitMask        = %#08x\r\n", desc.ddpfPixelFormat.dwBBitMask);
            FUN_004bb6a0("dwRGBAlphaBitMask = %#08x\r\n", desc.ddpfPixelFormat.dwRGBAlphaBitMask);
#if VERSION >= V1_0_0_26
            FUN_004bb6a0("Width             = %d\r\n", desc.dwWidth);
            FUN_004bb6a0("Height            = %d\r\n", desc.dwHeight);
#endif
        }
        m_68 = s;
        m_6c = 0;
    }
    m_38 = 0;
    m_30 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_10 = w;
    m_14 = h;
    m_0c = 0;
    m_3c = 2;
    m_1c = w;
    m_60 = 0;
    m_50 = 0;
    m_54 = 0;
    m_5c = h;
    m_58 = w;
    if (IsVideoMemory())
        m_38 |= 0x10;
    FUN_004dad50(0);
    return hr == 0;
}

// FUNCTION 0x00508d30
void __cdecl FUN_00508d30(DDPIXELFORMAT *pf, int *bits, int *format)
{
    if (pf->dwFlags & DDPF_PALETTEINDEXED8) {
        *bits = 8;
        *format = 1;
    } else if (pf->dwRBitMask == 0x7c00 && pf->dwGBitMask == 0x3e0 && pf->dwBBitMask == 0x1f) {
        *bits = 16;
        *format = 2;
    } else if (pf->dwRBitMask == 0xf800 && pf->dwGBitMask == 0x7e0 && pf->dwBBitMask == 0x1f) {
        *bits = 16;
        *format = 3;
    } else if (pf->dwRBitMask == 0xf00 && pf->dwGBitMask == 0xf0 && pf->dwBBitMask == 0xf) {
        *bits = 16;
        *format = 7;
    } else if (pf->dwRBitMask == 0xff0000 && pf->dwGBitMask == 0xff00 && pf->dwBBitMask == 0xff) {
        *bits = 32;
        *format = 4;
    } else if (pf->dwRBitMask == 0xff0000 && pf->dwGBitMask == 0xff00 && pf->dwBBitMask == 0xff) {
        *bits = 32;
        *format = 5;
    } else {
        *bits = pf->dwRGBBitCount;
        *format = 0;
    }
}

// FUNCTION 0x00508e50
Class_005091f0::Class_005091f0(const Class_Image_004dab00 *src, int format)
{
    if (src) {
        if (format == 0)
            format = FUN_004d8cf0((src->m_14 & 3) ? 16 : 8);
        if (Create(src->m_10, src->m_0c, format))
            FUN_004dab00(src);
    } else {
        FUN_004f5f50("NULL tile passed to CYDDOffport create from tile\r\n");
    }
}

// FUNCTION 0x00508f10
Class_005091f0::Class_005091f0(IDirectDrawSurface *s, int w, int h)
{
    int format, bits;
    DDSURFACEDESC desc;
    FUN_004da910();
    m_6c = s;
    m_68 = 0;
    memset(&desc, 0, sizeof(desc));
    desc.dwSize = sizeof(desc);
    desc.ddpfPixelFormat.dwSize = sizeof(DDPIXELFORMAT);
    desc.ddpfPixelFormat.dwFlags = DDPF_RGB;
    long hr = m_6c->GetSurfaceDesc(&desc);
    if (hr != 0 && (g_006569dc & 0x100))
        FUN_004bb6a0("Failed to get surface desc in CYDDOffport create from surface: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
    FUN_00508d30(&desc.ddpfPixelFormat, &bits, &format);
    m_18 = bits;
    m_34 = format;
    if (desc.dwCaps & DDSCAPS_VIDEOMEMORY)
        m_38 |= 0x10;
    if (desc.dwCaps & DDSCAPS_PRIMARYSURFACE)
        m_38 |= 2;
    if (desc.dwCaps & DDSCAPS_VISIBLE)
        m_38 |= 4;
    if (w)
        m_10 = w;
    else
        m_10 = desc.dwWidth;
    if (h)
        m_14 = h;
    else
        m_14 = desc.dwHeight;
    m_3c = 2;
    m_5c = m_14;
    m_60 = 0;
    m_58 = m_10;
    FUN_004dad50(0);
}

// FUNCTION 0x00509060
Class_005091f0::Class_005091f0(IDirectDrawSurface4 *s, int w, int h)
{
    int bits, format;
    DDSURFACEDESC2 desc;
    FUN_004da910();
    m_68 = s;
    m_6c = 0;
    memset(&desc, 0, sizeof(desc));
    desc.dwSize = sizeof(desc);
    desc.ddpfPixelFormat.dwSize = sizeof(DDPIXELFORMAT);
    desc.ddpfPixelFormat.dwFlags = DDPF_RGB;
    m_68->GetSurfaceDesc(&desc);
    if (desc.dwCaps & DDSCAPS_VIDEOMEMORY)
        m_38 |= 0x10;
    if (desc.dwCaps & DDSCAPS_PRIMARYSURFACE)
        m_38 |= 2;
    if (desc.dwCaps & DDSCAPS_VISIBLE)
        m_38 |= 4;
    if (w)
        m_10 = w;
    else
        m_10 = desc.dwWidth;
    if (h)
        m_14 = h;
    else
        m_14 = desc.dwHeight;
    FUN_00508d30(&desc.ddpfPixelFormat, &bits, &format);
    m_18 = bits;
    m_34 = format;
    m_3c = 2;
    m_5c = m_14;
    m_58 = m_10;
    FUN_004dad50(0);
}

// FUNCTION 0x00509190
Class_005091f0::Class_005091f0(int w, int h, int format)
{
    Create(w, h, format);
}

// FUNCTION 0x005091f0
Class_005091f0::~Class_005091f0()
{
    if (m_6c)
        m_6c->Release();
    if (m_68)
        m_68->Release();
    m_6c = 0;
    m_68 = 0;
    m_0c = 0;
}

// FUNCTION 0x00509260
bool Class_005091f0::Lock()
{
    if (m_30 != 0) {
        m_30++;
        return true;
    }
    long hr;
    if (m_68) {
        DDSURFACEDESC2 desc;
        hr = m_68->IsLost();
        if (hr != 0)
            hr = m_68->Restore();
        if (hr == 0) {
            desc.dwSize = sizeof(desc);
            hr = m_68->Lock(0, &desc, DDLOCK_WAIT, 0);
            if (hr == 0) {
                m_1c = desc.lPitch;
                m_0c = desc.lpSurface + ((m_18 + 7) >> 3) * m_20 + m_24 * m_1c;
            }
        }
    } else {
        DDSURFACEDESC desc;
        hr = m_6c->IsLost();
        if (hr != 0)
            hr = m_6c->Restore();
        if (hr == 0) {
            desc.dwSize = sizeof(desc);
            hr = m_6c->Lock(0, &desc, DDLOCK_WAIT, 0);
            if (hr == 0) {
                m_1c = desc.lPitch;
                m_0c = desc.lpSurface + ((m_18 + 7) >> 3) * m_20 + m_24 * m_1c;
            }
        }
    }
    if (hr != 0) {
        if (g_006569dc & 0x100) {
            FUN_004bb6a0("Unable to lock offport: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
            FUN_004bb6a0("               Offport: Primary =    %s\r\n", (m_38 & 2) ? "TRUE" : "FALSE");
            FUN_004bb6a0("                        Size =       %d, %d\r\n", m_10, m_14);
            FUN_004bb6a0("                        Lock Count = %d\r\n", m_30);
        }
        return false;
    }
    m_30++;
    return true;
}

// FUNCTION 0x005093b0
bool Class_005091f0::Unlock()
{
    if (m_30 > 0) {
        m_30--;
        if (m_30 == 0) {
            long hr;
            if (m_68)
                hr = m_68->Unlock(0);
            else
                hr = m_6c->Unlock(0);
            if (hr != 0 && (g_006569dc & 0x100)) {
                FUN_004bb6a0("Unable to unlock offport: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
                FUN_004bb6a0("                 Offport: Primary =    %s\r\n", (m_38 & 2) ? "TRUE" : "FALSE");
                FUN_004bb6a0("                          Size =       %d, %d\r\n", m_10, m_14);
                FUN_004bb6a0("                          Lock Count = %d\r\n", m_30);
            }
        }
        return true;
    }
    return false;
}

// FUNCTION 0x00509460
bool Class_005091f0::IsVideoMemory()
{
    DDSURFACEDESC2 desc2;
    DDSURFACEDESC desc;
    if (m_68) {
        desc2.dwSize = sizeof(desc2);
        m_68->GetSurfaceDesc(&desc2);
        return (desc2.dwCaps & DDSCAPS_SYSTEMMEMORY) == 0;
    }
    desc.dwSize = sizeof(desc);
    m_6c->GetSurfaceDesc(&desc);
    return (desc.dwCaps & DDSCAPS_SYSTEMMEMORY) == 0;
}

// FUNCTION 0x005094c0
void Class_005091f0::SetPalette(Class_004ebc00 *p)
{
    Entry_005094c0 entries[256];
    IDirectDrawPalette *pal;
    IDirectDrawPalette *old;
    for (int i = 0; i < p->m_14; i++) {
        entries[i].red = p->m_18[i].red;
        entries[i].green = p->m_18[i].green;
        entries[i].blue = p->m_18[i].blue;
        entries[i].flags = PC_NOCOLLAPSE_FLAG;
    }
    if (gTX_00697194 == 0) {
        entries[0].red = 0;
        entries[0].green = 0;
        entries[0].blue = 0;
        entries[0].flags = 0;
        entries[255].red = 0xff;
        entries[255].green = 0xff;
        entries[255].blue = 0xff;
        entries[255].flags = 0;
    }
    IDirectDraw *dd = (IDirectDraw *)gH_0069726c;
    if (dd == 0)
        dd = gG_00697268;
    dd->CreatePalette(DDPCAPS_8BIT_ALLOW256, entries, &pal, 0);
    if (pal) {
        if (m_68) {
            if (m_68->GetPalette(&old) != 0)
                old = 0;
            m_68->SetPalette(pal);
        } else {
            if (m_6c->GetPalette(&old) != 0)
                old = 0;
            m_6c->SetPalette(pal);
        }
        if (old)
            old->Release();
        SetPaletteField(p);
    }
}

// FUNCTION 0x005095d0
void Class_005091f0::SetPaletteOf(Class_004da910 *to)
{
    Class_005091f0 *dst = (Class_005091f0 *)to;
    IDirectDrawPalette *old = 0;
    IDirectDrawPalette *pal;
    if (dst->m_3c == 2 && m_60) {
        if (m_68) {
            if (m_68->GetPalette(&pal) == 0) {
                if (dst->m_68->GetPalette(&old) != 0)
                    old = 0;
                dst->m_68->SetPalette(pal);
            }
        } else {
            if (m_6c->GetPalette(&pal) == 0) {
                if (dst->m_6c->GetPalette(&old) != 0)
                    old = 0;
                dst->m_6c->SetPalette(pal);
            }
        }
        if (old)
            old->Release();
        dst->SetPaletteField(m_60);
    }
}

// FUNCTION 0x00509690
void Class_005091f0::V34()
{
    if (m_60) {
        IDirectDrawPalette *pal;
        IDirectDrawSurface *s = (IDirectDrawSurface *)m_68;
        if (s == 0)
            s = m_6c;
        if (s->GetPalette(&pal) == 0 && pal) {
            Entry_005094c0 entries[256];
            Class_004ebc00 *p = m_60;
            for (int i = 0; i < 256; i++) {
                entries[i].red = p->m_18[i].red;
                entries[i].green = p->m_18[i].green;
                entries[i].blue = p->m_18[i].blue;
                entries[i].flags = PC_NOCOLLAPSE_FLAG;
            }
            pal->SetEntries(0, 0, 256, entries);
        }
    }
}

// FUNCTION 0x00509710
void Class_005091f0::FUN_004db270(Class_004da910 *to, const Rect4 *from, const Rect4 *at, int mode)
{
    Class_005091f0 *dst = (Class_005091f0 *)to;
    Rect4 s = *from;
    Rect4 d = *at;
    int h = s.d - s.b < d.d - d.b ? s.d - s.b : d.d - d.b;
    int w = s.c - s.a < d.c - d.a ? s.c - s.a : d.c - d.a;
    if (w > 0 && h > 0 && m_18 != -1 && dst->m_18 != -1) {
        s.c = s.a + w;
        s.d = s.b + h;
        d.c = d.a + w;
        d.d = d.b + h;
        if (gGZZ_0069718c != 0 || dst != gG_00696e94) {
            if (dst->m_3c == 2 && m_18 == dst->m_18 && mode == 0
                && (!(gF_00696e44 & 1) || (m_38 & 0x10) || ((dst->m_38 & 0x10) && !(gF_00696e44 & 3)))) {
                int hidden = 0;
                if (!FUN_004da7b0()) {
                    POINT pt;
                    GetCursorPos(&pt);
                    if ((dst->m_38 & 6) == 6 && pt.x >= d.a - 32 && pt.x < d.c + 32 && pt.y >= d.b - 32 && pt.y < d.d + 32) {
                        ShowCursor(0);
                        hidden = 1;
                    }
                }
                int dstLocks = dst->m_30;
                if (dstLocks > 0)
                    dst->Unlock();
                int srcLocks = m_30;
                if (srcLocks > 0)
                    Unlock();
                long hr;
                dst->RestoreIfLost(hr);
                if (hr == 0) {
                    RestoreIfLost(hr);
                    if (hr == 0) {
                        if (dst->m_68) {
                            hr = dst->m_68->Blt(&d, m_68, &s, DDBLT_WAIT, 0);
                            if (hr == DDERR_SURFACELOST) {
                                dst->m_68->Restore();
                                m_68->Restore();
                                hr = dst->m_68->Blt(&d, m_68, &s, DDBLT_WAIT, 0);
                            }
                        } else {
                            hr = dst->m_6c->Blt(&d, m_6c, &s, DDBLT_WAIT, 0);
                        }
                    }
                }
                if (hr != 0 && (g_006569dc & 0x100)) {
                    FUN_004bb6a0("Error in DD2::Blt: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
                    FUN_004bb6a0("         Source: Primary =    %s\r\n", (m_38 & 2) ? "TRUE" : "FALSE");
#if VERSION >= V1_0_0_26 || SOUNDEDIT
                    FUN_004bb6a0("                  Format =    %d\r\n", m_34);
#endif
                    FUN_004bb6a0("                    Size =       %d, %d\r\n", m_10, m_14);
                    FUN_004bb6a0("              Lock Count = %d\r\n", m_30);
                    FUN_004bb6a0("         Dest:   Primary =    %s\r\n", (dst->m_38 & 2) ? "TRUE" : "FALSE");
#if VERSION >= V1_0_0_26 || SOUNDEDIT
                    FUN_004bb6a0("                  Format =    %d\r\n", dst->m_34);
#endif
                    FUN_004bb6a0("                    Size =       %d, %d\r\n", dst->GetHeight(), dst->GetWidth());
                    FUN_004bb6a0("              Lock Count = %d\r\n", dst->m_30);
                    FUN_004bb6a0("         Rect:           = %d, %d, %d, %d\r\n", d.a, d.b, d.c, d.d);
                }
                if (srcLocks)
                    Lock();
                if (dstLocks)
                    dst->Lock();
                if (hidden)
                    ShowCursor(1);
            } else {
                Class_004da910::FUN_004db270(dst, &s, &d, mode);
            }
        }
    }
}

// FUNCTION 0x00509cb0
void Class_005091f0::Fill(int x0, int y0, int x1, int y1, unsigned color)
{
    Rect4 c = m_40;
    int left = c.a;
    int top = c.b;
    int right = c.c;
    int bottom = c.d;
    if (x0 >= right)
        return;
    if (x0 < left)
        x0 = left;
    if (x1 < left)
        return;
    if (x1 > right)
        x1 = right;
    if (x1 <= x0)
        return;
    if (y0 >= bottom)
        return;
    if (y0 < top)
        y0 = top;
    if (y1 == top)
        return;
    if (y1 > bottom)
        y1 = bottom;
    if (y1 <= y0)
        return;
    if (color & 0x80000000)
        color = FUN_004d6ad0(this, color);
    if (m_18 == 8) {
        color &= 0xff;
        color |= (((color << 8 | color) << 8 | color) << 8);
    } else if (m_18 == 16) {
        color &= 0xffff;
        color |= color << 16;
    }
    if (IsVideoMemory()) {
        long hr;
        DDBLTFX fx;
        fx.dwSize = sizeof(fx);
        fx.dwFillColor = color;
#if AUTOMENU_10
        c.a = x0;
        c.b = y0;
        c.c = x1;
        c.d = y1;
#else
        c.a = m_20 + x0;
        c.b = m_24 + y0;
        c.c = m_20 + x1;
        c.d = m_24 + y1;
#endif
        int locks = m_30;
        if (locks > 0)
            Unlock();
        if (m_68) {
            hr = m_68->Blt(&c, 0, 0, DDBLT_COLORFILL, &fx);
            if (hr == DDERR_SURFACELOST) {
                m_68->Restore();
                hr = m_68->Blt(&c, 0, 0, DDBLT_COLORFILL, &fx);
            }
        } else if (m_6c) {
            hr = m_6c->Blt(&c, 0, 0, DDBLT_COLORFILL, &fx);
            if (hr == DDERR_SURFACELOST) {
                m_6c->Restore();
                hr = m_6c->Blt(&c, 0, 0, DDBLT_COLORFILL, &fx);
            }
        }
        if (locks)
            Lock();
        if (hr != 0 && (g_006569dc & 0x100)) {
            FUN_004bb6a0("Error in DD::ColorFill: Error =      %#08x, %s\r\n", hr, FUN_004bb470(hr));
            FUN_004bb6a0("         Source: Primary =    %s\r\n", (m_38 & 2) ? "TRUE" : "FALSE");
            FUN_004bb6a0("                    Size =    %d, %d\r\n", m_10, m_14);
            FUN_004bb6a0("              Lock Count = %d\r\n", m_30);
        }
    } else {
#if VERSION >= V1_0_0_26
        Lock();
#endif
        int pitch = m_1c;
        int bytes = (m_18 + 7) >> 3;
        FUN_005073ab(y1 - y0, (x1 - x0) * bytes, color, (void *)Offset(x0, y0), pitch);
#if VERSION >= V1_0_0_26
        Unlock();
#endif
    }
}
#endif
