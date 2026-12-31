// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v20: /O2 /GX /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj298 of the link (config/1.0.0.4/sources.tsv).
// AT v1522 0x007e9aa8 ?gG_0069713c@@3PAUHPALETTE__@@A
#include "common/version.h"
#if VERSION > 7
#include <math.h>           // FITTED: the order of the initializers
#endif
#include <windows.h>
#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#include "common/through.h"
#endif

extern "C" int gA_0064cfc0;
extern unsigned int *gJ_0064cfc4;
#if AUTOMENU
class Surf_004de260 *g_00696e98;
#endif

class Class_004da910;
struct Rect4 {
    int a, b, c, d;
    void Offset(int dx, int dy) { a += dx; c += dx; b += dy; d += dy; }
};
struct PaletteEntry {
#if VERSION > 7
    unsigned char b, g, r, flags;
#else
    unsigned char r, g, b, flags;
#endif
};
#if VERSION > 8
#define Class_004ebc00 Class_004ebaf0    // one class of the program: one name in 2018 (as in CYOffport.h)
#endif
// Class_004ebc00: the palette object the offport holds (reference count first); not identified yet.
// (declared the same size as in CYOffport.cpp; the entries are spelled out here)
class Class_004ebc00 {
public:
    int m_00;
    unsigned char m_04;
#if VERSION > 7
    char m_05[0x13];
#else
    char m_05[0xf];
#endif
    int m_14;
    PaletteEntry m_18[256];
};

// Class_004ea4c0: the owner of an offport that was allocated from it; not identified yet.
class Class_004ea4c0 {
public:
    void FUN_004ea4c0();
};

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

void FUN_004f5f50(const char *msg);
int FUN_004d8d40(int format);

#if VERSION > 7
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define OFFPORT_CTOR_BELOW
#endif
#if VERSION > 8
#if PROGRAM_OF_9 == 1
#define OFFPORT_LATE
#endif
#endif
#include "common/offport_v1512.h"
#define OLD(x) HGDIOBJ x =
#define BITS PixelBits()
#define OFFX OffsetX()
#define OFFY OffsetY()
#else
#define OLD(x)
#define BITS m_18
#define OFFX m_20
#define OFFY m_24
// Class_004da900 and Class_004da910: the offport (declared as in CYOffport.cpp, which defines their functions).
class Class_004da900 {
public:
    Class_004da900() { m_04 = 0; m_08 = 0; }
    virtual void V0();
    virtual void V1();
    virtual ~Class_004da900();
    virtual void V3() = 0;
    virtual void V4() = 0;
    virtual void V5() = 0;
    virtual void V6() = 0;
    virtual void V7() = 0;
    virtual void V8() = 0;
    virtual void V9() = 0;
    virtual int Offset(int x, int y) = 0;
    virtual void V11() = 0;
    virtual void V12() = 0;
    virtual void V13() = 0;
    virtual void V14() = 0;
    virtual void V15() = 0;
    virtual void V16() = 0;
    Class_004ea4c0 *m_04;
    int m_08;
};

// Class_004da910: the offport: a pixel buffer with a width, height, bits per pixel and pitch.
class Class_004da910 : public Class_004da900 {
public:
    Class_004da910() {}
    Class_004da910(int w, int h, int format);
    Class_004da910(const Class_Image_004dab00 *src, int unused);
    ~Class_004da910();
    void V0();
    void V1();
    void V3();
    void V4();
    void V5();
    void V6();
    void V7();
    void V8();
    void V9();
    int Offset(int x, int y);
    void V11();
    void V12();
    void V13();
    void V14();
    void V15();
    void V16();
    virtual void Clear();
    virtual bool Create(int w, int h, int format);
    virtual void SetClipRect(const int *r);
    virtual char Lock();
    virtual char Unlock();
    virtual char LockGlobals();
    virtual void UnlockGlobals();
    virtual void V24();
    virtual void V25(Class_004da910 *dst, const Rect4 *src, const Rect4 *dstRect, int flag);
    virtual void V26(int x0, int y0, int x1, int y1, unsigned color);
    virtual void ConvertTo(int mode);
    virtual char V28();
    virtual void Repitch(int pitch);
    virtual Class_004da910 *Clone();
    virtual void Copy(const Class_Image_004dab00 *src);
    virtual void SetPalette(Class_004ebc00 *p);
    virtual void SetPaletteOf(Class_004da910 *dst);
    virtual void V34();
    virtual void V35(int v);
    virtual void Convert555To565();
    virtual void Convert565To555();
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
#endif


extern HWND gN_00697138;
extern HPALETTE gG_0069713c;
extern Class_004da910 *gG_00696e94;

// Class_00507ed0: the offport made from a Windows DIB section.
class Class_00507ed0 : public Class_004da910 {
public:
    Class_00507ed0(int w, int h, int format);
    ~Class_00507ed0();
    void V25(Class_004da910 *dst, const Rect4 *src, const Rect4 *dstRect, int flag);
    void SetPalette(Class_004ebc00 *p);
    void V34();
    void FUN_00508480(const POINT *src, const RECT *rect);
    void FUN_00508570(HDC dest, const POINT *src, const RECT *rect, DWORD rop);
    void FUN_00508600(HDC dest, int x, int y, DWORD rop);
#if VERSION >= V1_0_0_26
    HDC FUN_v26_0051bf00(HDC dest);
#endif
    HBITMAP m_68;
};

#if VERSION == 8
// The low bits of the parts of a span (a table of an object of its own before the program of 2011; in RecordList.cpp in 2018).
unsigned g_00648dbc[23] = {
#include "00648dbc.h"
};
#endif

// FUNCTION 0x00507e40
void FUN_00507e40(HBITMAP bitmap, HDC dest, const POINT *src, const RECT *rect, DWORD rop)
{
    HDC mem = CreateCompatibleDC(dest);
    BITMAP bm;
    GetObjectA(bitmap, sizeof(bm), &bm);
    OLD(was) SelectObject(mem, bitmap);
    int cx = rect->right - rect->left;
    int cy = rect->bottom - rect->top;
    BitBlt(dest, rect->left, rect->top, cx ? cx : bm.bmWidth, cy ? cy : bm.bmHeight, mem, src->x, src->y, rop);
#if VERSION > 7
    SelectObject(mem, was);
#endif
    DeleteDC(mem);
}

// AT 0x004dad50 ?SetClipRect@Class_004da910@@UAEXPBH@Z

#if VERSION > 8
// FUNCTION 0x00508600
void Class_00507ed0::FUN_00508600(HDC dest, int x, int y, DWORD rop)
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    HDC mem = CreateCompatibleDC(dest);
    BITMAP bm;
    GetObjectA(m_68, sizeof(bm), &bm);
    SelectObject(mem, m_68);
    BitBlt(dest, x, y, bm.bmWidth, bm.bmHeight, mem, 0, 0, rop);
    DeleteDC(mem);
}

// A device context with the picture in it; the caller deletes it.
// FUNCTION v26 0x0051bf00
HDC Class_00507ed0::FUN_v26_0051bf00(HDC dest)
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    HDC mem = CreateCompatibleDC(dest);
    BITMAP bm;
    GetObjectA(m_68, sizeof(bm), &bm);
    SelectObject(mem, m_68);
    return mem;
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// The constructor of the empty offport stands behind the two functions in front (FITTED: the call of Through() makes no code; the function comes a round later).
inline Class_004da910::Class_004da910()
{
    Through((Class_Stream_004c0dc0 *)0);
}
#endif

#if VERSION > 8
#if PROGRAM_OF_9 == 1
inline Class_004da910::Class_004da910()
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
}
#endif
#endif

// FUNCTION 0x00507ed0
Class_00507ed0::Class_00507ed0(int w, int h, int format)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    int bpp = FUN_004d8d40(format);
    HDC hdc = GetDC(0);
    struct {
        BITMAPINFOHEADER bmiHeader;
        RGBQUAD bmiColors[256];
    } bmi;
    for (int i = 0; i < 256; i++) {
        bmi.bmiColors[i].rgbBlue = (BYTE)i;
        bmi.bmiColors[i].rgbRed = (BYTE)i;
        bmi.bmiColors[i].rgbGreen = (BYTE)i;
    }
    bmi.bmiHeader.biSize = 0x28;
    bmi.bmiHeader.biWidth = w;
    bmi.bmiHeader.biHeight = -h;
    bmi.bmiHeader.biPlanes = 1;
    bmi.bmiHeader.biBitCount = (WORD)bpp;
    bmi.bmiHeader.biCompression = 0;
    DWORD *masks = (DWORD *)bmi.bmiColors;
    switch (format) {
    case 1:
    case 4:
    case 5:
        break;
    case 2:
        bmi.bmiHeader.biCompression = BI_BITFIELDS;
        masks[0] = 0x7c00;
        masks[1] = 0x3e0;
        masks[2] = 0x1f;
        break;
    case 3:
        bmi.bmiHeader.biCompression = BI_BITFIELDS;
        masks[0] = 0xf800;
        masks[1] = 0x7e0;
        masks[2] = 0x1f;
        break;
    default:
        FUN_004f5f50("Unsupported pixformat for DIBs");
    }
    bmi.bmiHeader.biSizeImage = 0;
    bmi.bmiHeader.biXPelsPerMeter = 1;
    bmi.bmiHeader.biYPelsPerMeter = 1;
    bmi.bmiHeader.biClrUsed = 0;
    if (bpp < 24)
        bmi.bmiHeader.biClrUsed = bpp ^ 2;
    bmi.bmiHeader.biClrImportant = 0;
    void *bits;
    HBITMAP bitmap = CreateDIBSection(hdc, (BITMAPINFO *)&bmi, 0, &bits, 0, 0);
    m_0c = (unsigned char *)bits;
    m_18 = bpp;
    m_1c = ((bmi.bmiHeader.biBitCount * bmi.bmiHeader.biPlanes * bmi.bmiHeader.biWidth + 31) / 32) * 4;
    m_68 = bitmap;
    m_10 = w;
    m_14 = h;
    m_38 = 0;
    m_30 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_3c = 3;
    m_60 = 0;
    m_34 = format;
#if VERSION > 7
    m_50.a = 0;
    m_50.b = 0;
    m_50.d = h;
    m_50.c = w;
#else
    m_50 = 0;
    m_54 = 0;
    m_5c = h;
    m_58 = w;
#endif
    SetClipRect(0);
    ReleaseDC(0, hdc);
}

// AT 0x004dac60 ??1Class_004da910@@UAE@XZ
// AT 0x0061b3ac ??_7Class_00507ed0@@6B@
// AT 0x004db270 ?V25@Class_004da910@@UAEXPAV1@PBURect4@@1H@Z

// FUNCTION 0x00508100
Class_00507ed0::~Class_00507ed0()
{
    if (m_68)
        DeleteObject(m_68);
    m_68 = 0;
    m_0c = 0;
}

// FUNCTION 0x00508130
void Class_00507ed0::SetPalette(Class_004ebc00 *p)
{
    HDC screen = GetDC(0);
    HDC mem = CreateCompatibleDC(screen);
    HGDIOBJ old = SelectObject(mem, m_68);
    int n = p->m_14;
    RGBQUAD colors[256];
    for (int i = 0; i < n; i++) {
        colors[i].rgbBlue = p->m_18[i].b;
        colors[i].rgbGreen = p->m_18[i].g;
        colors[i].rgbRed = p->m_18[i].r;
        colors[i].rgbReserved = 0;
    }
    SetDIBColorTable(mem, 0, n, colors);
    SelectObject(mem, old);
    DeleteDC(mem);
    ReleaseDC(0, screen);
    SetPaletteField(p);
}

// FUNCTION 0x005081f0
void Class_00507ed0::V34()
{
    if (m_60) {
        HDC screen = GetDC(0);
        HDC mem = CreateCompatibleDC(screen);
        HGDIOBJ old = SelectObject(mem, m_68);
        Class_004ebc00 *p = m_60;
        RGBQUAD colors[256];
        for (int i = 0; i < p->m_14; i++) {
            colors[i].rgbBlue = p->m_18[i].b;
            colors[i].rgbGreen = p->m_18[i].g;
            colors[i].rgbRed = p->m_18[i].r;
            colors[i].rgbReserved = 0;
        }
        SetDIBColorTable(mem, 0, p->m_14, colors);
        SelectObject(mem, old);
        DeleteDC(mem);
        ReleaseDC(0, screen);
    }
}

#if VERSION > 8
// FUNCTION v1522 0x006b5520
#else
// FUNCTION 0x005082a0
#endif
void Class_00507ed0::V25(Class_004da910 *dst, const Rect4 *src, const Rect4 *dstRect, int flag)
{
    Rect4 s = *src;
    Rect4 d = *dstRect;
    int h = s.d - s.b < d.d - d.b ? s.d - s.b : d.d - d.b;
    int w = s.c - s.a < d.c - d.a ? s.c - s.a : d.c - d.a;
    if (w > 0 && h > 0 && m_18 != -1 && dst->BITS != -1) {
        s.c = s.a + w;
        s.d = s.b + h;
        d.c = d.a + w;
        d.d = d.b + h;
#if VERSION > 8
        if (dst == gG_00696e94 && flag == 0) {
#else
        if ((dst == 0 || dst == gG_00696e94) && flag == 0) {
#endif
#if VERSION > 8
            int y = -dst->OFFY, x = -dst->OFFX;
            d.a += x;
            d.c += x;
            d.b += y;
            d.d += y;
#else
            d.Offset(-dst->OFFX, -dst->OFFY);
#endif
#if VERSION > 8
            FUN_00508480((const POINT *)&s, (const RECT *)&d);
#else
            if (gN_00697138) {
                HDC screen = GetDC(gN_00697138);
                if (screen) {
                    HPALETTE old;
                    if (gG_0069713c) {
                        old = SelectPalette(screen, gG_0069713c, 0);
                        RealizePalette(screen);
                    }
                    HBITMAP bitmap = m_68;
                    HDC mem = CreateCompatibleDC(screen);
                    BITMAP bm;
                    GetObjectA(bitmap, sizeof(bm), &bm);
                    OLD(was) SelectObject(mem, bitmap);
                    int cx = d.c - d.a;
                    int cy = d.d - d.b;
#if VERSION > 7
                    int ch = cy != 0 ? cy : bm.bmHeight;
                    int cw = cx != 0 ? cx : bm.bmWidth;
                    BitBlt(screen, d.a, d.b, cw, ch, mem, s.a, s.b, SRCCOPY);
#else
                    if (cy == 0)
                        cy = bm.bmHeight;
                    if (cx == 0)
                        cx = bm.bmWidth;
                    BitBlt(screen, d.a, d.b, cx, cy, mem, s.a, s.b, SRCCOPY);
#endif
#if VERSION > 7
                    SelectObject(mem, was);
#endif
                    DeleteDC(mem);
                    if (gG_0069713c)
                        SelectPalette(screen, old, 0);
                    ReleaseDC(gN_00697138, screen);
                }
            }
#endif
        } else {
            Class_004da910::V25(dst, &s, &d, flag);
        }
    }
}

// FUNCTION 0x00508480
void Class_00507ed0::FUN_00508480(const POINT *src, const RECT *rect)
{
    if (gN_00697138) {
        HDC screen = GetDC(gN_00697138);
        if (screen) {
            HPALETTE old;
            if (gG_0069713c) {
                old = SelectPalette(screen, gG_0069713c, 0);
                RealizePalette(screen);
            }
#if VERSION > 8
            FUN_00507e40(m_68, screen, src, rect, SRCCOPY);
#else
            HBITMAP bitmap = m_68;
            HDC mem = CreateCompatibleDC(screen);
            BITMAP bm;
            GetObjectA(bitmap, sizeof(bm), &bm);
            OLD(was) SelectObject(mem, bitmap);
            int cx = rect->right - rect->left;
            int cy = rect->bottom - rect->top;
            BitBlt(screen, rect->left, rect->top, cx ? cx : bm.bmWidth, cy ? cy : bm.bmHeight, mem, src->x, src->y, SRCCOPY);
#if VERSION > 7
            SelectObject(mem, was);
#endif
            DeleteDC(mem);
#endif
            if (gG_0069713c)
                SelectPalette(screen, old, 0);
            ReleaseDC(gN_00697138, screen);
        }
    }
}

#if VERSION <= 8
// FUNCTION 0x00508570
void Class_00507ed0::FUN_00508570(HDC dest, const POINT *src, const RECT *rect, DWORD rop)
{
    if (dest != 0) {
        HBITMAP bitmap = m_68;
        HDC mem = CreateCompatibleDC(dest);
        BITMAP bm;
        GetObjectA(bitmap, sizeof(bm), &bm);
        OLD(was) SelectObject(mem, bitmap);
        int cx = rect->right - rect->left;
        int cy = rect->bottom - rect->top;
        BitBlt(dest, rect->left, rect->top, cx ? cx : bm.bmWidth, cy ? cy : bm.bmHeight, mem, src->x, src->y, rop);
#if VERSION > 7
        SelectObject(mem, was);
#endif
        DeleteDC(mem);
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00508600
void Class_00507ed0::FUN_00508600(HDC dest, int x, int y, DWORD rop)
{
    HDC mem = CreateCompatibleDC(dest);
    BITMAP bm;
    GetObjectA(m_68, sizeof(bm), &bm);
    SelectObject(mem, m_68);
    BitBlt(dest, x, y, bm.bmWidth, bm.bmHeight, mem, 0, 0, rop);
    DeleteDC(mem);
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// A device context with the picture in it; the caller deletes it.
// FUNCTION v26 0x0051bf00
HDC Class_00507ed0::FUN_v26_0051bf00(HDC dest)
{
    HDC mem = CreateCompatibleDC(dest);
    BITMAP bm;
    GetObjectA(m_68, sizeof(bm), &bm);
    SelectObject(mem, m_68);
    return mem;
}
#endif
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_006b51f0 {
    void Show(HDC dest, const POINT *src, const RECT *rect, DWORD rop);
    char m_00[0x7c];
    HBITMAP m_7c;
};
// FUNCTION v1522 0x006b51f0
void Part_v1522_006b51f0::Show(HDC dest, const POINT *src, const RECT *rect, DWORD rop)
{
    if (dest)
        FUN_00507e40(m_7c, dest, src, rect, rop);
}
#endif
