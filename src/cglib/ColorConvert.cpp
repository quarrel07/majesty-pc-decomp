// CL_FLAGS: /O2 /GX /Ob2 /YX+
// SOUNDEDIT_AS 1.0.0.4
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// AT 0x005e88d0 __ftol
// Object obj230 of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"

#if VERSION > 7
#include <fstream.h>        // FITTED for the place of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#include "cglib/ColorConvert.h"
#include <stddef.h>      // (the precompiled part ends behind it)
#endif
// AT v26 0x006099f8 _floor

#define MAX(a, b) (((a) < (b)) ? (b) : (a))
#define MIN(a, b) (((a) < (b)) ? (a) : (b))
extern unsigned int *gAL_00697b2c;
extern int gASY_00697184;
extern int gN_00697188;
#if VERSION > 7
#define g_00676e28 gF_00676e28          // (its place in .bss there)
#define gB_00656e24 gA_00656e24
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
#if PROGRAM_OF_9 != 0
unsigned short gB_00656e24[65538];          // (there the next object's variable stands right behind)
#else
unsigned short gB_00656e24[65540];          // (65538 leaves 4 bytes in front of the next object that nothing refers to: whose they are is NOT KNOWN, FITTED)
#endif
unsigned short g_00676e28[65536];
#else
unsigned short g_00676e28[65536];
unsigned short gB_00656e24[65538];
#endif
#else
unsigned short gB_00656e24[65536];
unsigned short g_00676e28[65538];
#endif
// Functions that only this file calls (2008 hands a static function its parameters in registers).
#if VERSION > 8
#define ONE_FILE static
#else
#define ONE_FILE
#endif

// Levels of colors: the program of 2011 counts in floats.
#if VERSION > 7
typedef float Level;
#define K(x) x##f
#define PART(x, whole, part) x / whole##f     // a division: its constant has all digits
#else
typedef double Level;
#define K(x) x
#define PART(x, whole, part) x * part
#endif
void FUN_004d6bb0(Level r, Level g, Level b, Level *h, Level *s, Level *l);
void FUN_004d6d30(Level h, Level s, Level l, Level *r, Level *g, Level *b);
class Class_004ebaf0 {
public:
    unsigned FUN_004ec160(unsigned i);
};
void FUN_004d6660(int colors, Class_004ebaf0 *colormap, int bits, unsigned int *dist, unsigned char *rgbmap);
#if VERSION > 7
#include "cglib/palettebits_v1512.h"
struct Rect4 { int m_00, m_04, m_08, m_0c; };
struct RectIO_004cadf0 { int m_00, m_04, m_08, m_0c; };
class Class_004ebc00;
class Class_004ea4c0;
class Class_Image_004dab00;
#include "common/offport_v1512.h"
unsigned int g_v1512_006c6128[16] = {
#include "v1512_006c6128.h"
};
#endif
struct PalEntry {
#if VERSION > 7
    unsigned char b, g, r, flags;
#else
    unsigned char r, g, b, flags;
#endif
};
struct Palette_004d6850 {
#if VERSION > 7
    char m_00[0x14];
    Bits_v1512_0052ed10 *m_v1512_14;
#else
    char m_00[0x14];
#endif
    int m_14;
    PalEntry m_18[1];
};
unsigned char FUN_004d6850(unsigned char r, unsigned char g, unsigned char b, Palette_004d6850 *pal);

// The weighted distance of two colors.
#define SQR(x) ((x) * (x))
#define COLOR_DISTANCE(r1, g1, b1, r2, g2, b2) \
    (SQR((r1) - (r2)) * 3 + (SQR((b1) - (b2)) + SQR((g1) - (g2)) * 2) * 2)
void *FUN_005e94fb(unsigned int n);

#if VERSION > 7
typedef Class_004da910 Surface_004d6ad0;
#define DEPTH(s) (s)->PixelBits()
#define FORMAT(s) (s)->Format()
#define PALETTE(s) ((Palette_004d6850 *)(s)->Palette())
#else
#define DEPTH(s) (s)->m_18
#define FORMAT(s) (s)->m_34
#define PALETTE(s) (s)->m_60
struct Surface_004d6ad0 {
    char m_00[0x18];
    unsigned int m_18;
    char m_1c[0x18];
    int m_34;
    char m_38[0x28];
    Palette_004d6850 *m_60;
};
#endif

// FUNCTION 0x004d6660
void FUN_004d6660(int colors, Class_004ebaf0 *colormap, int bits, unsigned int *dist, unsigned char *rgbmap)
{
    int nbits = 8 - bits;
    int colormax = 1 << bits;
    int xsqr = 1 << (2 * nbits);
    int x = 1 << nbits;
    for (int i = 0; i < colors; i++) {
        unsigned int color = colormap->FUN_004ec160(i);
        unsigned char red = color >> 16;
        unsigned char green = color >> 8;
        unsigned char blue = color;
        int rdist = red - x / 2;
        int gdist = green - x / 2;
        int bdist = blue - x / 2;
        rdist = rdist * rdist + gdist * gdist + bdist * bdist;
        int rinc = 2 * (xsqr - (red << nbits));
        int ginc = 2 * (xsqr - (green << nbits));
        int binc = 2 * (xsqr - (blue << nbits));
        unsigned int *dp = dist;
        unsigned char *rgbp = rgbmap;
        int r, g, b, rxx, gxx, bxx;
        for (r = 0, rxx = rinc; r < colormax; rdist += rxx, r++, rxx += xsqr + xsqr) {
            for (g = 0, gdist = rdist, gxx = ginc; g < colormax; gdist += gxx, g++, gxx += xsqr + xsqr) {
                for (b = 0, bdist = gdist, bxx = binc; b < colormax; bdist += bxx, b++, dp++, rgbp++, bxx += xsqr + xsqr) {
                    if (i == 0 || *dp > (unsigned int)bdist) {
                        *dp = bdist;
                        *rgbp = i;
                    }
                }
            }
        }
    }
}

// FUNCTION 0x004d6820
void FUN_004d6820(Class_004ebaf0 *colormap, unsigned char *rgbmap)
{
    FUN_004d6660(0xfe, colormap, 4, gAL_00697b2c, rgbmap);
}

// FUNCTION 0x004d6850
unsigned char FUN_004d6850(unsigned char r, unsigned char g, unsigned char b, Palette_004d6850 *pal)
{
    int best = 0x7fffffff;
    int bestIndex = 0;
    if (pal->m_14 != 0) {
#if VERSION > 8
        Bits_v1512_0052ed10 *marks = (Bits_v1512_0052ed10 *)((Class_Sub_004dd440 *)pal)->Frame();       // (the copy of the palette's own look-up)
#elif VERSION > 7
        Bits_v1512_0052ed10 *marks = pal->m_v1512_14;
#endif
        PalEntry *e = pal->m_18;
        for (int i = 0; i < pal->m_14; e++, i++) {
#if VERSION > 7
#if VERSION > 8
            if (!marks || marks->Off(i)) {
#else
            int marked = marks && marks->Test(i);
            if (!marked) {
#endif
#else
            if ((e->flags & 1) == 0) {
#endif
                int d = COLOR_DISTANCE(r, g, b, e->r, e->g, e->b);
                if (d < 0)
                    d = ~d + 1;
                if (d < best) {
#if VERSION > 8
                    bestIndex = i;
                    best = d;
#else
                    best = d;
                    bestIndex = i;
#endif
                    if (d == 0)
                        break;
                }
            }
        }
    }
    return bestIndex;
}

#if VERSION > 7
#if VERSION == 8
// FITTED: the program took the object of src/cglib/HeadersOnly_library.cpp from a library between two that obj259 and this one ask for, so one of them names
// something of it. What it was left no trace; a use that leaves no code leaves no name either (MEASURED), so the linker is told.
#pragma comment(linker, "/include:?g_v1512_0071b4ea@@3_NA")
#endif
// The nearest color of a palette with alpha; a wholly transparent color goes only with another.
// FUNCTION v1512 0x00506cf0
unsigned char FUN_v1512_00506cf0(unsigned char r, unsigned char g, unsigned char b, unsigned int a, Palette_004d6850 *pal)
{
#if VERSION > 8
    unsigned int alpha = a;
#endif
    int best = 0x7fffffff;
    int bestA = 0x7fffffff;
    int bestIndex = 0;
    int count = pal->m_14;
    if (count != 0) {
        Bits_v1512_0052ed10 *marks = pal->m_v1512_14;
        PalEntry *e = pal->m_18;
#if VERSION > 8
        if (alpha == 0xff) {
#else
        if (a == 0xff) {
#endif
            unsigned char bestFlags = 0;
            for (int i = 0; i < count; e++, i++) {
#if VERSION > 8
                if (!marks || marks->Off(i)) {
#else
                if (!marks || !marks->Test(i)) {
#endif
                    int d = COLOR_DISTANCE(r, g, b, e->r, e->g, e->b);
                    if (d < 0)
                        d = ~d + 1;
                    unsigned char flags = e->flags;
                    int da = 0xff - flags;
                    if (da < 0)
                        da = ~da + 1;
                    if ((d <= best && da <= bestA) || (d < 0x100 && da <= bestA) || (bestFlags == 0 && flags != 0)) {
                        bestIndex = i;
                        best = d;
                        bestA = da;
#if VERSION > 8
                        bestFlags = flags;
#else
                        bestFlags = e->flags;
#endif
                        if (d == 0 && da == 0)
                            break;
                    }
                }
            }
        } else {
            for (int i = 0; i < count; e++, i++) {
#if VERSION > 8
                if (!marks || marks->Off(i)) {
#else
                if (!marks || !marks->Test(i)) {
#endif
                    int d = COLOR_DISTANCE(r, g, b, e->r, e->g, e->b);
                    if (d < 0)
                        d = ~d + 1;
                    unsigned char flags = e->flags;
#if VERSION > 8
                    int da = alpha - flags;
#else
                    int da = a - flags;
#endif
                    if (da < 0)
                        da = ~da + 1;
                    if ((d <= best || (bestA > 0x10 && d < 0x4000))
                        && (da <= bestA || (da < 0x10 && best > 0x1000) || best > 0x4000)
#if VERSION > 8
                        && ((alpha > 0 && flags > 0) || (alpha == 0 && flags == 0))) {
#else
                        && ((a > 0 && flags > 0) || (a == 0 && flags == 0))) {
#endif
                        bestIndex = i;
                        best = d;
                        bestA = da;
                        if (d == 0 && da == 0)
                            break;
                    }
                }
            }
        }
    }
    return bestIndex;
}
#endif

// FUNCTION 0x004d6910
unsigned short FUN_004d6910(unsigned char r1, unsigned char g1, unsigned char b1, unsigned char r2, unsigned char g2,
                            unsigned char b2, short t, Palette_004d6850 *pal)
{
    return FUN_004d6850(r1 + (r2 - r1) * t / 100, g1 + (g2 - g1) * t / 100, b1 + (b2 - b1) * t / 100, pal);
}

// FUNCTION 0x004d69c0
unsigned int FUN_004d69c0(unsigned int a, unsigned int b)
{
    int r1 = a >> 16 & 0xff;
    int g1 = a >> 8 & 0xff;
    int b1 = a & 0xff;
    int r2 = b >> 16 & 0xff;
    int g2 = b >> 8 & 0xff;
    int b2 = b & 0xff;
    int d = COLOR_DISTANCE(r1, g1, b1, r2, g2, b2);
    if (d < 0)
        d = ~d + 1;
    return d;
}

// FUNCTION 0x004d6a20
#if VERSION > 7
unsigned int FUN_004d6a20(unsigned int format, unsigned int c)
{
    unsigned int r = 0;
    c &= 0xfffffff;
    switch (format) {
    case 1:
    case 17:
        break;
    case 2:
        r = ((c >> 3 & 0x1f0000 | c & 0xf800) >> 3 | c & 0xf8) >> 3;
        break;
    case 3:
        r = ((c >> 3 & 0x1f0000 | c & 0xfc00) >> 2 | c & 0xf8) >> 3;
        break;
    case 7:
        r = ((c >> 4 & 0xf0000 | c & 0xf000) >> 4 | c & 0xf0) >> 4;
        break;
    case 8:
        r = (c >> 13 & 0x7c0 | c & 0xf800) >> 6 | (c & 0xf8) << 7;
        break;
    case 9:
        r = (c >> 14 & 0x3e0 | c & 0xfc00) >> 5 | (c & 0xf8) << 8;
        break;
    case 12:
        r = (c >> 12 & 0xf00 | c & 0xf000) >> 8 | (c & 0xf0) << 4;
        break;
    default:
        r = c;
        break;
    }
    return r;
}
#else
unsigned int FUN_004d6a20(unsigned int depth, unsigned int c)
{
    unsigned int r = 0;
    c &= 0xffffff;
    switch (depth) {
    case 2:
        r = ((c >> 3 & 0x1f0000 | c & 0xf800) >> 3 | c & 0xf8) >> 3;
        break;
    case 3:
        r = ((c >> 3 & 0x1f0000 | c & 0xfc00) >> 2 | c & 0xf8) >> 3;
        break;
    case 0x18:
    case 0x20:
        r = c;
        break;
    }
    return r;
}
#endif

// FUNCTION 0x004d6ad0
unsigned int FUN_004d6ad0(Surface_004d6ad0 *surf, unsigned int c)
{
    unsigned int r = 0;
#if VERSION > 7
    c &= 0xfffffff;
    unsigned int depth = DEPTH(surf);
#else
    unsigned int depth = DEPTH(surf);
    c &= 0xffffff;
#endif
    switch (depth) {
    case 8:
        if (PALETTE(surf) != 0) {
            r = FUN_004d6850(c >> 16, c >> 8, c, PALETTE(surf));
        }
        break;
    case 0x10:
        switch (FORMAT(surf)) {
        case 2:
            r = ((c >> 3 & 0x1f0000 | c & 0xf800) >> 3 | c & 0xf8) >> 3;
            break;
        case 3:
            r = ((c >> 3 & 0x1f0000 | c & 0xfc00) >> 2 | c & 0xf8) >> 3;
            break;
#if VERSION > 7
        case 7:
            r = ((c >> 4 & 0xf0000 | c & 0xf000) >> 4 | c & 0xf0) >> 4;
            break;
        case 8:
            r = (c >> 13 & 0x7c0 | c & 0xf800) >> 6 | (c & 0xf8) << 7;
            break;
        case 9:
            r = (c >> 14 & 0x3e0 | c & 0xfc00) >> 5 | (c & 0xf8) << 8;
            break;
        case 12:
            r = (c >> 12 & 0xf00 | c & 0xf000) >> 8 | (c & 0xf0) << 4;
            break;
#endif
        }
        break;
    case 0x18:
    case 0x20:
        r = c;
    }
    return r;
}

#if VERSION > 7
// A color between two, T of 100 of the way.
// FUNCTION v1512 0x00507390
unsigned int FUN_v1512_00507390(unsigned int a, unsigned int b, int t)
{
    int r1 = a >> 16 & 0xff;
    int g1 = a >> 8 & 0xff;
    int b1 = a & 0xff;
    int r2 = b >> 16 & 0xff;
    int g2 = b >> 8 & 0xff;
    int b2 = b & 0xff;
#if VERSION > 8
    unsigned char g = (g2 - g1) * t / 100;
    unsigned char r = (r2 - r1) * t / 100;
    unsigned char b0 = (b2 - b1) * t / 100;
    return (g + g1) << 8 | (r + r1) << 16 | (b0 + b1);
#else
    return ((g2 - g1) * t / 100 & 0xff) + g1 << 8 | ((r2 - r1) * t / 100 & 0xff) + r1 << 16 | ((b2 - b1) * t / 100 & 0xff) + b1;
#endif
}

// A color of a surface's format as red, green, blue.
// FUNCTION v1512 0x00507440
unsigned int FUN_v1512_00507440(unsigned int format, unsigned int c)
{
    switch (format) {
    case 1:
    case 17:
        return 0;
    case 2:
        return (((c & 0x7c00) << 3 | c & 0x3e0) << 3 | c & 0x1f) << 3;
    case 3:
        return (((c & 0xf800) << 3 | c & 0x7e0) << 2 | c & 0x1f) << 3;
    case 7:
        return (((c & 0xf00) << 4 | c & 0xf0) << 4 | c & 0xf) << 4;
    case 8:
        return ((c & 0x1f) << 13 | c & 0x3e0) << 6 | c >> 7 & 0xf8;
    case 9:
        return ((c & 0x1f) << 14 | c & 0x7e0) << 5 | c >> 8 & 0xf8;
    case 12:
        return ((c & 0xf) << 12 | c & 0xf0) << 8 | c >> 4 & 0xf0;
    }
    return c;
}

// The same with alpha, gray for the formats of an index.
#if VERSION <= 8
// FUNCTION v1512 0x00507580
unsigned int FUN_v1512_00507580(unsigned int format, unsigned int c)
{
    const unsigned char *p = (const unsigned char *)&c;
    switch (format) {
    case 1:
        c = *p;
        return ((c | 0xffffff00) << 8 | c) << 8 | c;
    case 2:
        c = *(const unsigned short *)p;
        return (((c & 0x7c00) << 3 | c & 0x3e0) << 3 | c & 0x1f) << 3 | (c & 0x8000 ? 0xff000000 : 0);
    case 3:
        c = *(const unsigned short *)p;
        return (((c & 0xf800 | 0xffff0000) << 3 | c & 0x7e0) << 2 | c & 0x1f) << 3;
    case 7: {
        c = *(const unsigned short *)p;
        unsigned int a = (c & 0xf000) << 16;
        if (a)
            a |= 0xf000000;
        return (((c & 0xf00) << 4 | c & 0xf0) << 4 | c & 0xf) << 4 | a;
    }
    case 4:
        return ((p[2] | 0xffffff00) << 8 | p[1]) << 8 | p[0];
    case 5:
        return c;
    case 8:
        c = *(const unsigned short *)p;
        return ((c & 0x1f) << 13 | c & 0x3e0) << 6 | (c & 0x8000 ? 0xff000000 : 0) | c >> 7 & 0xf8;
    case 9:
        c = *(const unsigned short *)p;
        return ((c & 0x1f | 0xffffffe0) << 14 | c & 0x7e0) << 5 | c >> 8 & 0xf8;
    case 12: {
        c = *(const unsigned short *)p;
        unsigned int a = (c & 0xf000) << 16;
        if (a)
            a |= 0xf000000;
        return ((c & 0xf) << 12 | c & 0xf0) << 8 | c >> 4 & 0xf0 | a;
    }
    case 10:
        return ((p[0] | 0xffffff00) << 8 | p[1]) << 8 | p[2];
    case 17:
        c = *p & 0xf;
        return ((c | 0xffffff00) << 8 | c) << 8 | c;
    }
    return 0;
}
#endif

typedef unsigned int (*Reader_v1512)(const unsigned char *p);
typedef void (*Writer_v1512)(unsigned char *p, unsigned int c, Palette_004d6850 *pal);
unsigned int FUN_v1512_00507870(const unsigned char *p);
unsigned int FUN_v1512_00507890(const unsigned char *p);
unsigned int FUN_v1512_005078b0(const unsigned char *p);
unsigned int FUN_v1512_005078f0(const unsigned char *p);
unsigned int FUN_v1512_00507920(const unsigned char *p);
unsigned int FUN_v1512_00507960(const unsigned char *p);
unsigned int FUN_v1512_00507990(const unsigned char *p);
unsigned int FUN_v1512_005079a0(const unsigned char *p);
unsigned int FUN_v1512_005079e0(const unsigned char *p);
unsigned int FUN_v1512_00507a10(const unsigned char *p);
unsigned int FUN_v1512_00507a60(const unsigned char *p);
unsigned int FUN_v1512_00507a90(const unsigned char *p);

// What reads a point of a format.
#if VERSION <= 8
// FUNCTION v1512 0x005077d0
Reader_v1512 FUN_v1512_005077d0(unsigned int format)
{
    switch (format) {
    case 1:
        return FUN_v1512_00507870;
    case 2:
        return FUN_v1512_005078b0;
    case 3:
        return FUN_v1512_005078f0;
    case 7:
        return FUN_v1512_00507920;
    case 4:
        return FUN_v1512_00507960;
    case 5:
        return FUN_v1512_00507990;
    case 8:
        return FUN_v1512_005079a0;
    case 9:
        return FUN_v1512_005079e0;
    case 12:
        return FUN_v1512_00507a10;
    case 10:
        return FUN_v1512_00507a60;
    case 11:
        return FUN_v1512_00507a90;
    case 17:
        return FUN_v1512_00507890;
    }
    return 0;
}
#endif

#if VERSION > 8
// The color of one value of a format of pixels.
#endif

// FUNCTION v1512 0x00507870
unsigned int FUN_v1512_00507870(const unsigned char *p)
{
    unsigned int c = *p;
    return ((c | 0xffffff00) << 8 | c) << 8 | c;
}

// FUNCTION v1512 0x00507890
unsigned int FUN_v1512_00507890(const unsigned char *p)
{
    unsigned int c = *p & 0xf;
    return ((c | 0xffffff00) << 8 | c) << 8 | c;
}

// FUNCTION v1512 0x005078b0
unsigned int FUN_v1512_005078b0(const unsigned char *p)
{
    unsigned int c = *(const unsigned short *)p;
    return (((c & 0x7c00) << 3 | c & 0x3e0) << 3 | c & 0x1f) << 3 | (c & 0x8000 ? 0xff000000 : 0);
}

// FUNCTION v1512 0x005078f0
unsigned int FUN_v1512_005078f0(const unsigned char *p)
{
    unsigned int c = *(const unsigned short *)p;
    return (((c & 0xf800 | 0xffff0000) << 3 | c & 0x7e0) << 2 | c & 0x1f) << 3;
}

// FUNCTION v1512 0x00507920
unsigned int FUN_v1512_00507920(const unsigned char *p)
{
    unsigned int c = *(const unsigned short *)p;
    unsigned int a = (c & 0xf000) << 16;
    if (a)
        a |= 0xf000000;
    return (((c & 0xf00) << 4 | c & 0xf0) << 4 | c & 0xf) << 4 | a;
}

// FUNCTION v1512 0x00507960
unsigned int FUN_v1512_00507960(const unsigned char *p)
{
    return ((p[2] | 0xffffff00) << 8 | p[1]) << 8 | p[0];
}

// FUNCTION v1512 0x00507990
unsigned int FUN_v1512_00507990(const unsigned char *p)
{
    return *(const unsigned int *)p;
}

// FUNCTION v1512 0x005079a0
unsigned int FUN_v1512_005079a0(const unsigned char *p)
{
    unsigned int c = *(const unsigned short *)p;
    return ((c & 0x1f) << 13 | c & 0x3e0) << 6 | (c & 0x8000 ? 0xff000000 : 0) | c >> 7 & 0xf8;
}

// FUNCTION v1512 0x005079e0
unsigned int FUN_v1512_005079e0(const unsigned char *p)
{
    unsigned int c = *(const unsigned short *)p;
    return ((c & 0x1f | 0xffffffe0) << 14 | c & 0x7e0) << 5 | c >> 8 & 0xf8;
}

// FUNCTION v1512 0x00507a10
unsigned int FUN_v1512_00507a10(const unsigned char *p)
{
    unsigned int c = *(const unsigned short *)p;
    unsigned int a = (c & 0xf000) << 16;
    if (a)
        a |= 0xf000000;
    return ((c & 0xf) << 12 | c & 0xf0) << 8 | c >> 4 & 0xf0 | a;
}

// FUNCTION v1512 0x00507a60
unsigned int FUN_v1512_00507a60(const unsigned char *p)
{
    return ((p[0] | 0xffffff00) << 8 | p[1]) << 8 | p[2];
}

// FUNCTION v1512 0x00507a90
unsigned int FUN_v1512_00507a90(const unsigned char *p)
{
    return ((p[3] << 8 | p[0]) << 8 | p[1]) << 8 | p[2];
}

void FUN_v1512_00507b60(unsigned char *p, unsigned int c, Palette_004d6850 *pal);
void FUN_v1512_00507b90(unsigned char *p, unsigned int c, Palette_004d6850 *pal);
void FUN_v1512_00507bc0(unsigned char *p, unsigned int c, Palette_004d6850 *pal);
void FUN_v1512_00507c10(unsigned char *p, unsigned int c, Palette_004d6850 *pal);
void FUN_v1512_00507c40(unsigned char *p, unsigned int c, Palette_004d6850 *pal);
void FUN_v1512_00507c80(unsigned char *p, unsigned int c, Palette_004d6850 *pal);
void FUN_v1512_00507ca0(unsigned char *p, unsigned int c, Palette_004d6850 *pal);
void FUN_v1512_00507cb0(unsigned char *p, unsigned int c, Palette_004d6850 *pal);
void FUN_v1512_00507d00(unsigned char *p, unsigned int c, Palette_004d6850 *pal);
void FUN_v1512_00507d30(unsigned char *p, unsigned int c, Palette_004d6850 *pal);
void FUN_v1512_00507d70(unsigned char *p, unsigned int c, Palette_004d6850 *pal);
void FUN_v1512_00507d90(unsigned char *p, unsigned int c, Palette_004d6850 *pal);

#if VERSION > 8
// The color of one value of a format of pixels.
// FUNCTION v1522 0x0068ad60
unsigned int FUN_v1522_0068ad60(unsigned int format, unsigned int value)
{
    const unsigned char *p = (const unsigned char *)&value;
    switch (format) {
    case 1:
        return FUN_v1512_00507870(p);
    case 2:
        return FUN_v1512_005078b0(p);
    case 3:
        return FUN_v1512_005078f0(p);
    case 7:
        return FUN_v1512_00507920(p);
    case 4:
        return FUN_v1512_00507960(p);
    case 5:
        return FUN_v1512_00507990(p);
    case 8:
        return FUN_v1512_005079a0(p);
    case 9:
        return FUN_v1512_005079e0(p);
    case 12:
        return FUN_v1512_00507a10(p);
    case 10:
        return FUN_v1512_00507a60(p);
    case 17:
        return FUN_v1512_00507890(p);
    }
    return 0;
}

// FUNCTION v1512 0x005077d0
Reader_v1512 FUN_v1512_005077d0(unsigned int format)
{
    switch (format) {
    case 1:
        return FUN_v1512_00507870;
    case 2:
        return FUN_v1512_005078b0;
    case 3:
        return FUN_v1512_005078f0;
    case 7:
        return FUN_v1512_00507920;
    case 4:
        return FUN_v1512_00507960;
    case 5:
        return FUN_v1512_00507990;
    case 8:
        return FUN_v1512_005079a0;
    case 9:
        return FUN_v1512_005079e0;
    case 12:
        return FUN_v1512_00507a10;
    case 10:
        return FUN_v1512_00507a60;
    case 11:
        return FUN_v1512_00507a90;
    case 17:
        return FUN_v1512_00507890;
    }
    return 0;
}
#endif

// What writes a point of a format.
#if VERSION <= 8
// FUNCTION v1512 0x00507ac0
Writer_v1512 FUN_v1512_00507ac0(unsigned int format)
{
    switch (format) {
    case 1:
        return FUN_v1512_00507b60;
    case 2:
        return FUN_v1512_00507bc0;
    case 3:
        return FUN_v1512_00507c10;
    case 7:
        return FUN_v1512_00507c40;
    case 4:
        return FUN_v1512_00507c80;
    case 5:
        return FUN_v1512_00507ca0;
    case 8:
        return FUN_v1512_00507cb0;
    case 9:
        return FUN_v1512_00507d00;
    case 12:
        return FUN_v1512_00507d30;
    case 10:
        return FUN_v1512_00507d70;
    case 11:
        return FUN_v1512_00507d90;
    case 17:
        return FUN_v1512_00507b90;
    }
    return 0;
}
#endif

// FUNCTION v1512 0x00507b60
void FUN_v1512_00507b60(unsigned char *p, unsigned int c, Palette_004d6850 *pal)
{
    *p = FUN_004d6850(c >> 16, c >> 8, c, pal);
}

// FUNCTION v1512 0x00507b90
void FUN_v1512_00507b90(unsigned char *p, unsigned int c, Palette_004d6850 *pal)
{
    *p = FUN_004d6850(c >> 16, c >> 8, c, pal);
}

// FUNCTION v1512 0x00507bc0
void FUN_v1512_00507bc0(unsigned char *p, unsigned int c, Palette_004d6850 *pal)
{
    unsigned int r = ((c >> 3 & 0x1f0000 | c & 0xf800) >> 3 | c & 0xf8) >> 3;
    if (c & 0xff000000)
        r |= 0x8000;
    *(unsigned short *)p = r;
}

// FUNCTION v1512 0x00507c10
void FUN_v1512_00507c10(unsigned char *p, unsigned int c, Palette_004d6850 *pal)
{
    *(unsigned short *)p = c >> 8 & 0xf800 | c >> 5 & 0x7e0 | c >> 3 & 0x1f;
}

// FUNCTION v1512 0x00507c40
void FUN_v1512_00507c40(unsigned char *p, unsigned int c, Palette_004d6850 *pal)
{
    *(unsigned short *)p = c >> 16 & 0xf000 | c >> 12 & 0xf00 | c >> 8 & 0xf0 | c >> 4 & 0xf;
}

// FUNCTION v1512 0x00507c80
void FUN_v1512_00507c80(unsigned char *p, unsigned int c, Palette_004d6850 *pal)
{
    *(unsigned short *)p = c;
    p[2] = c >> 16;
}

// FUNCTION v1512 0x00507ca0
void FUN_v1512_00507ca0(unsigned char *p, unsigned int c, Palette_004d6850 *pal)
{
    *(unsigned int *)p = c;
}

// FUNCTION v1512 0x00507cb0
void FUN_v1512_00507cb0(unsigned char *p, unsigned int c, Palette_004d6850 *pal)
{
    unsigned int r = (c >> 13 & 0x7c0 | c & 0xf800) >> 6 | (c & 0xf8) << 7;
    if (c & 0xff000000)
        r |= 0x8000;
    *(unsigned short *)p = r;
}

// FUNCTION v1512 0x00507d00
void FUN_v1512_00507d00(unsigned char *p, unsigned int c, Palette_004d6850 *pal)
{
    *(unsigned short *)p = c >> 5 & 0x7e0 | c >> 19 & 0x1f | (c & 0xf8) << 8;
}

// FUNCTION v1512 0x00507d30
void FUN_v1512_00507d30(unsigned char *p, unsigned int c, Palette_004d6850 *pal)
{
    *(unsigned short *)p = c >> 16 & 0xf000 | c >> 8 & 0xf0 | c >> 20 & 0xf | (c & 0xf0) << 4;
}

// FUNCTION v1512 0x00507d70
void FUN_v1512_00507d70(unsigned char *p, unsigned int c, Palette_004d6850 *pal)
{
    p[0] = c >> 16;
    p[1] = c >> 8;
    p[2] = c;
}

// FUNCTION v1512 0x00507d90
void FUN_v1512_00507d90(unsigned char *p, unsigned int c, Palette_004d6850 *pal)
{
    p[0] = c >> 16;
    p[1] = c >> 8;
    p[2] = c;
    p[3] = c >> 24;
}

// A color as a surface holds it, with its alpha.
#if VERSION > 8
// FUNCTION v1512 0x00507ac0
Writer_v1512 FUN_v1512_00507ac0(unsigned int format)
{
    switch (format) {
    case 1:
        return FUN_v1512_00507b60;
    case 2:
        return FUN_v1512_00507bc0;
    case 3:
        return FUN_v1512_00507c10;
    case 7:
        return FUN_v1512_00507c40;
    case 4:
        return FUN_v1512_00507c80;
    case 5:
        return FUN_v1512_00507ca0;
    case 8:
        return FUN_v1512_00507cb0;
    case 9:
        return FUN_v1512_00507d00;
    case 12:
        return FUN_v1512_00507d30;
    case 10:
        return FUN_v1512_00507d70;
    case 11:
        return FUN_v1512_00507d90;
    case 17:
        return FUN_v1512_00507b90;
    }
    return 0;
}
#endif

// FUNCTION v1512 0x00507dc0
unsigned int FUN_v1512_00507dc0(Surface_004d6ad0 *surf, unsigned int c)
{
    unsigned int r = 0;
    switch (DEPTH(surf)) {
    case 8:
        if (PALETTE(surf) != 0) {
            r = FUN_004d6850(c >> 16, c >> 8, c, PALETTE(surf));
        }
        break;
    case 0x10:
        switch (FORMAT(surf)) {
        case 2:
            r = ((c >> 3 & 0x1f0000 | c & 0xf800) >> 3 | c & 0xf8) >> 3;
            if (c & 0xff000000)
                r |= 0x8000;
            break;
        case 3:
            r = ((c >> 3 & 0x1f0000 | c & 0xfc00) >> 2 | c & 0xf8) >> 3;
            break;
        case 7:
            r = (((c >> 4 & 0xf000000 | c & 0xf00000) >> 4 | c & 0xf000) >> 4 | c & 0xf0) >> 4;
            break;
        case 8:
            r = (c >> 13 & 0x7c0 | c & 0xf800) >> 6 | (c & 0xf8) << 7;
            if (c & 0xff000000)
                r |= 0x8000;
            break;
        case 9:
            r = (c >> 14 & 0x3e0 | c & 0xfc00) >> 5 | (c & 0xf8) << 8;
            break;
        case 12:
            r = ((c >> 4 & 0xf0000 | c & 0xf0000000) >> 8 | c & 0xf000) >> 8 | (c & 0xf0) << 4;
            break;
        }
        break;
    case 0x18:
    case 0x20:
        r = c;
    }
    return r;
}

// FUNCTION v1512 0x00507fe0
unsigned int FUN_v1512_00507fe0(unsigned int format, unsigned int c)
{
    unsigned int r;
    switch (format) {
    case 2:
        r = ((c >> 3 & 0x1f0000 | c & 0xf800) >> 3 | c & 0xf8) >> 3;
        if (c & 0xff000000)
            r |= 0x8000;
        break;
    case 3:
        r = ((c >> 3 & 0x1f0000 | c & 0xfc00) >> 2 | c & 0xf8) >> 3;
        break;
    case 7:
        r = (((c >> 4 & 0xf000000 | c & 0xf00000) >> 4 | c & 0xf000) >> 4 | c & 0xf0) >> 4;
        break;
    case 8:
        r = (c >> 13 & 0x7c0 | c & 0xf800) >> 6 | (c & 0xf8) << 7;
        if (c & 0xff000000)
            r |= 0x8000;
        break;
    case 9:
        r = (c >> 14 & 0x3e0 | c & 0xfc00) >> 5 | (c & 0xf8) << 8;
        break;
    case 12:
        r = ((c >> 4 & 0xf0000 | c & 0xf0000000) >> 8 | c & 0xf000) >> 8 | (c & 0xf0) << 4;
        break;
    default:
        r = c;
        break;
    }
    return r;
}
#endif

// FUNCTION 0x004d6bb0
void FUN_004d6bb0(Level r, Level g, Level b, Level *h, Level *s, Level *l)
{
    Level mx = MAX(MAX(r, g), b);
    Level mn = MIN(MIN(r, g), b);
    *l = (mn + mx) * K(0.5);
    if (mx == mn) {
        *s = 0;
        *h = 0;
        return;
    }
    Level delta = mx - mn;
    if (*l <= K(0.5))
        *s = delta / (mn + mx);
    else
        *s = delta / (K(2.0) - (mn + mx));
    if (r == mx)
        *h = (g - b) / delta;
    else if (g == mx)
        *h = (b - r) / delta + K(2.0);
    else
        *h = (r - g) / delta + K(4.0);
    *h = *h * 60.0;
    if (*h < K(0.0))
        *h = *h + K(360.0);
}

// FUNCTION 0x004d6d30
void FUN_004d6d30(Level h, Level s, Level l, Level *r, Level *g, Level *b)
{
    Level v;
    if (l <= K(0.5))
        v = (s + K(1.0)) * l;
    else
        v = (s + l) - s * l;
    if (v == K(0.0)) {
        *r = *g = *b = l;
        return;
    }
    {
#if VERSION > 8
        Level m = l * K(2.0) - v;
        h = h / K(60.0);
        int i = (int)h;
        Level fract = h - i;
        Level sv = (v - m) / v;
        Level f = v * sv * fract;
#else
        Level m = (l + l) - v;
        h = h * (K(1.0) / K(60.0));
        int i = (int)h;
        Level f = (h - i) * ((v - m) / v) * v;
#endif
        Level up = f + m;
        Level down = v - f;
        switch (i) {
        case 0:
            *r = v;
            *g = up;
            *b = m;
            break;
        case 1:
            *r = down;
            *g = v;
            *b = m;
            break;
        case 2:
            *r = m;
            *g = v;
            *b = up;
            break;
        case 3:
            *r = m;
            *g = down;
            *b = v;
            break;
        case 4:
            *r = up;
            *g = m;
            *b = v;
            break;
        case 5:
            *r = v;
            *g = m;
            *b = down;
            break;
        }
    }
}

// A channel of 5 or 6 bits from 0 to 1, and an angle of 5 bits.
#if VERSION >= V1_0_0_26
#define LEVEL5(i) ((i) * (Level)(1.0 / 31.0))
#define LEVEL6(i) ((i) * (Level)(1.0 / 63.0))
#define ANGLE5(i) ((i) * (K(360.0) / K(31.0)))
#else
#define LEVEL5(i) (((i) << 3) / K(256.0))
#define LEVEL6(i) (((i) << 2) / K(256.0))
#define ANGLE5(i) (((i) << 3) * (K(360.0) / K(256.0)))
#endif

// The same numbers as divisions in the program of 2011. The second table's goes through a function with a variable of
// its own (The forms below are FITTED: the two tables' places in the frame, and one constant for both).
#if VERSION > 7
inline Level Fifth_v1512(int i)
{
    Level f = (Level)i;
    return f / 31.0f;
}
#undef LEVEL5
#undef LEVEL6
#if VERSION > 8
#define LEVEL5(i) ((i) / 31.0f)
#else
#define LEVEL5(i) Fifth_v1512(i)
#endif
#if VERSION > 8
#undef ANGLE5
#define ANGLE5(i) ((i) / 31.0f * 360.0f)
#endif
#define LEVEL6(i) ((i) / 63.0f)
#define CHANNEL5(i) ((i) / 31.0f)
#define CHANNEL6(i) ((i) / 63.0f)
#else
#define CHANNEL5(i) LEVEL5(i)
#define CHANNEL6(i) LEVEL6(i)
#endif

// The second table's loops have variables of their own before the program of 2011, and again in the one of 2018.
#if VERSION == 8
#define i2 i
#define j2 j
#define k2 k
#endif
// FUNCTION 0x004d6ea0
void FUN_004d6ea0()
{
    unsigned short *toRgb = gB_00656e24;
    unsigned short *toHsl = g_00676e28;
    int i, j, k;
#if VERSION != 8
    int i2, j2, k2;
#endif
    Level h, s, l;
    Level r, g, b;
    if (gN_00697188 == 0x10) {
        if (gASY_00697184 == 2) {
            for (i = 0; i < 0x20; i++) {
                for (j = 0; j < 0x20; j++) {
                    for (k = 0; k < 0x20; k++) {
                        FUN_004d6bb0(CHANNEL5(i), CHANNEL5(j), CHANNEL5(k), &h, &s, &l);
                        *toHsl++ = (((int)(h * (K(255.0) / K(360.0))) & 0xfff8) << 5 | ((int)(s * K(255.0)) & 0xfff8)) << 3 | ((int)(l * K(255.0)) >> 2);
                    }
                }
            }
            for (i2 = 0; i2 < 0x20; i2++) {
                for (j2 = 0; j2 < 0x20; j2++) {
                    for (k2 = 0; k2 < 0x40; k2++) {
                        FUN_004d6d30(ANGLE5(i2), LEVEL5(j2), LEVEL6(k2), &r, &g, &b);
                        *toRgb++ = (((int)(r * K(255.0)) & 0xfff8) << 5 | ((int)(g * K(255.0)) & 0xfff8)) << 2 | ((int)(b * K(255.0)) >> 3);
                    }
                }
            }
#if VERSION > 7
        } else if (gASY_00697184 == 3) {
#else
        } else {
#endif
            for (i = 0; i < 0x20; i++) {
                for (j = 0; j < 0x40; j++) {
                    for (k = 0; k < 0x20; k++) {
                        FUN_004d6bb0(CHANNEL5(i), CHANNEL6(j), CHANNEL5(k), &h, &s, &l);
                        *toHsl++ = (((int)(h * (K(255.0) / K(360.0))) & 0xfff8) << 5 | ((int)(s * K(255.0)) & 0xfff8)) << 3 | ((int)(l * K(255.0)) >> 2);
                    }
                }
            }
            for (i2 = 0; i2 < 0x20; i2++) {
                for (j2 = 0; j2 < 0x20; j2++) {
                    for (k2 = 0; k2 < 0x40; k2++) {
                        FUN_004d6d30(ANGLE5(i2), LEVEL5(j2), LEVEL6(k2), &r, &g, &b);
                        *toRgb++ = (((int)(r * K(255.0)) & 0xfff8) << 5 | ((int)(g * K(255.0)) & 0xfffc)) << 3 | ((int)(b * K(255.0)) >> 3);
                    }
                }
            }
#if VERSION > 7
        } else if (gASY_00697184 == 8) {
            for (k = 0; k < 0x20; k++) {
                for (j = 0; j < 0x20; j++) {
                    for (i = 0; i < 0x20; i++) {
                        FUN_004d6bb0(CHANNEL5(i), CHANNEL5(j), CHANNEL5(k), &h, &s, &l);
                        *toHsl++ = (((int)(h * (K(255.0) / K(360.0))) & 0xfff8) << 5 | ((int)(s * K(255.0)) & 0xfff8)) << 3 | ((int)(l * K(255.0)) >> 2);
                    }
                }
            }
            for (i2 = 0; i2 < 0x20; i2++) {
                for (j2 = 0; j2 < 0x20; j2++) {
                    for (k2 = 0; k2 < 0x40; k2++) {
                        FUN_004d6d30(ANGLE5(i2), LEVEL5(j2), LEVEL6(k2), &r, &g, &b);
                        *toRgb++ = (((int)(b * K(255.0)) & 0xfff8) << 5 | ((int)(g * K(255.0)) & 0xfff8)) << 2 | ((int)(r * K(255.0)) >> 3);
                    }
                }
            }
        } else if (gASY_00697184 == 9) {
            for (k = 0; k < 0x20; k++) {
                for (j = 0; j < 0x40; j++) {
                    for (i = 0; i < 0x20; i++) {
                        FUN_004d6bb0(CHANNEL5(i), CHANNEL6(j), CHANNEL5(k), &h, &s, &l);
                        *toHsl++ = (((int)(h * (K(255.0) / K(360.0))) & 0xfff8) << 5 | ((int)(s * K(255.0)) & 0xfff8)) << 3 | ((int)(l * K(255.0)) >> 2);
                    }
                }
            }
            for (i2 = 0; i2 < 0x20; i2++) {
                for (j2 = 0; j2 < 0x20; j2++) {
                    for (k2 = 0; k2 < 0x40; k2++) {
                        FUN_004d6d30(ANGLE5(i2), LEVEL5(j2), LEVEL6(k2), &r, &g, &b);
                        *toRgb++ = (((int)(b * K(255.0)) & 0xfff8) << 5 | ((int)(g * K(255.0)) & 0xfffc)) << 3 | ((int)(r * K(255.0)) >> 3);
                    }
                }
            }
#endif
        }
    }
}

#if VERSION >= V1_0_0_26
ONE_FILE void FUN_v26_004e5c10(Level r, Level g, Level b, int *h, int *s, int *v);
ONE_FILE void FUN_v26_004e5d70(Level h, Level s, Level v, int *r, int *g, int *b);
ONE_FILE unsigned FUN_v26_004e5f90(float h, float s, float v, int *red, int *green, int *blue);
ONE_FILE void FUN_v26_004e6190(int r, int g, int b, float *h, float *s, float *v);
#if VERSION > 7
extern unsigned g_00648dbc[23];
#if VERSION <= 8
inline float FUN_004c8940(const float &f)
{
    int u = *(int *)&f;
    int e = ((u >> 23) & 0xff) - 0x7f;
    if (e < 0)
        return 0.0f;
    if (e >= 0x17)
        return *(float *)&u;
    unsigned r = g_00648dbc[e] & u;
    return *(float *)&r;
}

inline float Floor(float f)
{
    int i = (int)f;
    float r = (float)i;
    if (f == r)
        return f;
    if (f <= 0.0f)
        r = (float)(i - 1);
    return r;
}
#endif
#else
float FUN_004c8940(float f);
#endif
extern "C" double __cdecl floor(double x);

// The same tables with hue, saturation and value in place of lightness; the game's settings choose.
#if VERSION > 8
// FUNCTION v26 0x004e5d70
ONE_FILE void FUN_v26_004e5d70(Level h, Level s, Level v, int *r, int *g, int *b)
{
    if (s == 0.0) {
        int all = (int)(v * K(255.0));
        *r = all;
        *g = all;
        *b = all;
        return;
    }
    if (h == K(1.0))
        h = K(0.0);
    h = h * K(6.0);
#if VERSION > 7
    int i = (int)Floor(h);
#else
    int i = (int)floor(h);
#endif
    Level f = h - i;
    Level low = (K(1.0) - s) * v;
    Level down = (K(1.0) - f * s) * v;
    Level up = (K(1.0) - (K(1.0) - f) * s) * v;
    switch (i) {
    case 0:
        *r = (int)(v * K(255.0));
        *g = (int)(up * K(255.0));
        *b = (int)(low * K(255.0));
        break;
    case 1:
        *r = (int)(down * K(255.0));
        *g = (int)(v * K(255.0));
        *b = (int)(low * K(255.0));
        break;
    case 2:
        *r = (int)(low * K(255.0));
        *g = (int)(v * K(255.0));
        *b = (int)(up * K(255.0));
        break;
    case 3:
        *r = (int)(low * K(255.0));
        *g = (int)(down * K(255.0));
        *b = (int)(v * K(255.0));
        break;
    case 4:
        *r = (int)(up * K(255.0));
        *g = (int)(low * K(255.0));
        *b = (int)(v * K(255.0));
        break;
    case 5:
        *r = (int)(v * K(255.0));
        *g = (int)(low * K(255.0));
        *b = (int)(down * K(255.0));
        break;
    }
}
#endif

// FUNCTION v26 0x004e5840
void FUN_v26_004e5840()
{
    unsigned short *toRgb = gB_00656e24;
    unsigned short *toHsv = g_00676e28;
    int h, s, v;
    int r, g, b;
    if (gN_00697188 == 0x10) {
        if (gASY_00697184 == 2) {
            for (r = 0; r < 0x20; r++) {
                for (g = 0; g < 0x20; g++) {
                    for (b = 0; b < 0x20; b++) {
                        FUN_v26_004e5c10((r << 3) / K(256.0), (g << 3) / K(256.0), (b << 3) / K(256.0), &h, &s, &v);
                        *toHsv++ = ((h & 0xfff8) << 5 | (s & 0xfff8)) << 3 | v >> 2;
                    }
                }
            }
            for (h = 0; h < 0x20; h++) {
                for (s = 0; s < 0x20; s++) {
                    for (v = 0; v < 0x40; v++) {
                        FUN_v26_004e5d70((h << 3) / K(256.0), (s << 3) / K(256.0), (v << 2) / K(256.0), &r, &g, &b);
                        *toRgb++ = ((r & 0xfff8) << 5 | (g & 0xfff8)) << 2 | b >> 3;
                    }
                }
            }
#if VERSION > 7
        } else if (gASY_00697184 == 3) {
#else
        } else {
#endif
            for (r = 0; r < 0x20; r++) {
                for (g = 0; g < 0x40; g++) {
                    for (b = 0; b < 0x20; b++) {
                        FUN_v26_004e5c10((r << 3) / K(256.0), (g << 2) / K(256.0), (b << 3) / K(256.0), &h, &s, &v);
                        *toHsv++ = ((h & 0xfff8) << 5 | (s & 0xfff8)) << 3 | v >> 2;
                    }
                }
            }
            for (h = 0; h < 0x20; h++) {
                for (s = 0; s < 0x20; s++) {
                    for (v = 0; v < 0x40; v++) {
                        FUN_v26_004e5d70((h << 3) / K(256.0), (s << 3) / K(256.0), (v << 2) / K(256.0), &r, &g, &b);
                        *toRgb++ = ((r & 0xfff8) << 5 | (g & 0xfffc)) << 3 | b >> 3;
                    }
                }
            }
#if VERSION > 7
        } else if (gASY_00697184 == 8) {
            for (b = 0; b < 0x20; b++) {
                for (g = 0; g < 0x20; g++) {
                    for (r = 0; r < 0x20; r++) {
                        FUN_v26_004e5c10((r << 3) / K(256.0), (g << 3) / K(256.0), (b << 3) / K(256.0), &h, &s, &v);
                        *toHsv++ = ((h & 0xfff8) << 5 | (s & 0xfff8)) << 3 | v >> 2;
                    }
                }
            }
            for (h = 0; h < 0x20; h++) {
                for (s = 0; s < 0x20; s++) {
                    for (v = 0; v < 0x40; v++) {
                        FUN_v26_004e5d70((h << 3) / K(256.0), (s << 3) / K(256.0), (v << 2) / K(256.0), &r, &g, &b);
                        *toRgb++ = ((b & 0xfff8) << 5 | (g & 0xfff8)) << 2 | r >> 3;
                    }
                }
            }
        } else if (gASY_00697184 == 9) {
            for (b = 0; b < 0x20; b++) {
                for (g = 0; g < 0x40; g++) {
                    for (r = 0; r < 0x20; r++) {
                        FUN_v26_004e5c10((r << 3) / K(256.0), (g << 2) / K(256.0), (b << 3) / K(256.0), &h, &s, &v);
                        *toHsv++ = ((h & 0xfff8) << 5 | (s & 0xfff8)) << 3 | v >> 2;
                    }
                }
            }
            for (h = 0; h < 0x20; h++) {
                for (s = 0; s < 0x20; s++) {
                    for (v = 0; v < 0x40; v++) {
                        FUN_v26_004e5d70((h << 3) / K(256.0), (s << 3) / K(256.0), (v << 2) / K(256.0), &r, &g, &b);
                        *toRgb++ = ((b & 0xfff8) << 5 | (g & 0xfffc)) << 3 | r >> 3;
                    }
                }
            }
#endif
        }
    }
}

// FUNCTION v26 0x004e5c10
ONE_FILE void FUN_v26_004e5c10(Level r, Level g, Level b, int *h, int *s, int *v)
{
    Level mx = MAX(MAX(r, g), b);
    Level mn = MIN(MIN(r, g), b);
    *v = (int)(mx * K(255.0));
    *s = (int)((mx != K(0.0) ? (mx - mn) / mx : K(0.0)) * K(255.0));
    if (*s == 0) {
        *h = 0;
        return;
    }
    Level delta = mx - mn;
    Level angle;
    if (r == mx)
        angle = (g - b) / delta;
    else if (g == mx)
        angle = (b - r) / delta + K(2.0);
    else if (b == mx)
        angle = (r - g) / delta + K(4.0);
    angle = PART(angle, 6.0, (1.0 / 6.0));
    *h = (int)(angle * K(255.0));
}

#if VERSION <= 8
// FUNCTION v26 0x004e5d70
ONE_FILE void FUN_v26_004e5d70(Level h, Level s, Level v, int *r, int *g, int *b)
{
    if (s == 0.0) {
        int all = (int)(v * K(255.0));
        *r = all;
        *g = all;
        *b = all;
        return;
    }
    if (h == K(1.0))
        h = K(0.0);
    h = h * K(6.0);
#if VERSION > 7
    int i = (int)Floor(h);
#else
    int i = (int)floor(h);
#endif
    Level f = h - i;
    Level low = (K(1.0) - s) * v;
    Level down = (K(1.0) - f * s) * v;
    Level up = (K(1.0) - (K(1.0) - f) * s) * v;
    switch (i) {
    case 0:
        *r = (int)(v * K(255.0));
        *g = (int)(up * K(255.0));
        *b = (int)(low * K(255.0));
        break;
    case 1:
        *r = (int)(down * K(255.0));
        *g = (int)(v * K(255.0));
        *b = (int)(low * K(255.0));
        break;
    case 2:
        *r = (int)(low * K(255.0));
        *g = (int)(v * K(255.0));
        *b = (int)(up * K(255.0));
        break;
    case 3:
        *r = (int)(low * K(255.0));
        *g = (int)(down * K(255.0));
        *b = (int)(v * K(255.0));
        break;
    case 4:
        *r = (int)(up * K(255.0));
        *g = (int)(low * K(255.0));
        *b = (int)(v * K(255.0));
        break;
    case 5:
        *r = (int)(v * K(255.0));
        *g = (int)(low * K(255.0));
        *b = (int)(down * K(255.0));
        break;
    }
}
#endif

#if VERSION > 7       // (the authors put it here in the program of 2011)
// A channel of 5 or 6 bits as a byte.
#if VERSION > 8
#define BYTE31(i) ((int)((i) / 31.0f * 255.0f))
#define BYTE63(i) ((int)((i) / 63.0f * 255.0f))
#else
#define BYTE31(i) ((int)((i) * (255.0f / 31.0f)))
#define BYTE63(i) ((int)((i) * (255.0f / 63.0f)))
#endif

#if VERSION > 8
// FUNCTION v26 0x004e5f90
ONE_FILE unsigned FUN_v26_004e5f90(float h, float s, float v, int *red, int *green, int *blue)
{
    if (0) FUN_004c8940(h);       // FITTED: it waits for this copy
#define FUN_004c8940 Whole_v1522
    int r = 0, g = 0, b = 0;
    if (s == 0.0f) {
        r = g = b = (int)(v * 255.0f);
    } else {
        double h6 = h * 6.0;
#if VERSION > 8
        int u = *(int *)&h6;
        int e = ((u >> 23) & 0xff) - 0x7f;
        float whole;
        if (e < 0)
            whole = 0.0f;
        else if (e >= 0x17)
            whole = *(float *)&u;
        else {
            unsigned r = g_00648dbc[e] & u;
            whole = *(float *)&r;
        }
        double f = h6 - whole;
#else
        double f = h6 - FUN_004c8940(*(float *)&h6);
#endif
        double low = (1.0 - s) * v;
        double down = (1.0 - s * f) * v;
        double up = (1.0 - (1.0 - f) * s) * v;
        switch ((int)h6) {
        case 0:
            r = (int)(v * 255.0f);
            g = (int)(up * 255.0);
            b = (int)(low * 255.0);
            break;
        case 1:
            r = (int)(down * 255.0);
            g = (int)(v * 255.0f);
            b = (int)(low * 255.0);
            break;
        case 2:
            r = (int)(low * 255.0);
            g = (int)(v * 255.0f);
            b = (int)(up * 255.0);
            break;
        case 3:
            r = (int)(low * 255.0);
            g = (int)(down * 255.0);
            b = (int)(v * 255.0f);
            break;
        case 4:
            r = (int)(up * 255.0);
            g = (int)(low * 255.0);
            b = (int)(v * 255.0f);
            break;
        case 5:
            r = (int)(v * 255.0f);
            g = (int)(low * 255.0);
            b = (int)(down * 255.0);
            break;
        }
    }
    if (red)
        *red = r;
    if (green)
        *green = g;
    if (blue)
        *blue = b;
    return 0x80000000 | (r & 0xff) << 16 | (g & 0xff) << 8 | (b & 0xff);
}
#endif

// FUNCTION v26 0x004e62b0
void FUN_v26_004e62b0()
{
    unsigned short *toRgb = gB_00656e24;
    unsigned short *toHsv = g_00676e28;
    int i, j, k;
#if VERSION != 8
    int i2, j2, k2;
#endif
    float h, s, v;
    int r, g, b;
    if (gN_00697188 == 0x10) {
        if (gASY_00697184 == 2) {
            for (i = 0; i < 0x20; i++) {
                for (j = 0; j < 0x20; j++) {
                    for (k = 0; k < 0x20; k++) {
                        FUN_v26_004e6190(BYTE31(i), BYTE31(j), BYTE31(k), &h, &s, &v);
                        *toHsv++ = (((int)(h * 255.0) & 0xfff8) << 5 | ((int)(s * 255.0) & 0xfff8)) << 3 | ((int)(v * 255.0) >> 2);
                    }
                }
            }
            for (i2 = 0; i2 < 0x20; i2++) {
                for (j2 = 0; j2 < 0x20; j2++) {
                    for (k2 = 0; k2 < 0x40; k2++) {
                        FUN_v26_004e5f90(i2 / 31.0f, j2 / 31.0f, k2 / 63.0f, &r, &g, &b);
                        *toRgb++ = ((r & 0xfff8) << 5 | (g & 0xfff8)) << 2 | b >> 3;
                    }
                }
            }
#if VERSION > 7
        } else if (gASY_00697184 == 3) {
#else
        } else {
#endif
            for (i = 0; i < 0x20; i++) {
                for (j = 0; j < 0x40; j++) {
                    for (k = 0; k < 0x20; k++) {
                        FUN_v26_004e6190(BYTE31(i), BYTE63(j), BYTE31(k), &h, &s, &v);
                        *toHsv++ = (((int)(h * (255.0 / 360.0)) & 0xfff8) << 5 | ((int)(s * 255.0) & 0xfff8)) << 3 | ((int)(v * 255.0) >> 2);
                    }
                }
            }
            for (i2 = 0; i2 < 0x20; i2++) {
                for (j2 = 0; j2 < 0x20; j2++) {
                    for (k2 = 0; k2 < 0x40; k2++) {
                        FUN_v26_004e5f90(i2 / 31.0f, j2 / 31.0f, k2 / 63.0f, &r, &g, &b);
                        *toRgb++ = ((r & 0xfff8) << 5 | (g & 0xfffc)) << 3 | b >> 3;
                    }
                }
            }
#if VERSION > 7
        } else if (gASY_00697184 == 8) {
            for (k = 0; k < 0x20; k++) {
                for (j = 0; j < 0x20; j++) {
                    for (i = 0; i < 0x20; i++) {
                        FUN_v26_004e6190(BYTE31(i), BYTE31(j), BYTE31(k), &h, &s, &v);
                        *toHsv++ = (((int)(h * 255.0) & 0xfff8) << 5 | ((int)(s * 255.0) & 0xfff8)) << 3 | ((int)(v * 255.0) >> 2);
                    }
                }
            }
            for (i2 = 0; i2 < 0x20; i2++) {
                for (j2 = 0; j2 < 0x20; j2++) {
                    for (k2 = 0; k2 < 0x40; k2++) {
                        FUN_v26_004e5f90(i2 / 31.0f, j2 / 31.0f, k2 / 63.0f, &r, &g, &b);
                        *toRgb++ = ((b & 0xfff8) << 5 | (g & 0xfff8)) << 2 | r >> 3;
                    }
                }
            }
        } else if (gASY_00697184 == 9) {
            for (k = 0; k < 0x20; k++) {
                for (j = 0; j < 0x40; j++) {
                    for (i = 0; i < 0x20; i++) {
                        FUN_v26_004e6190(BYTE31(i), BYTE63(j), BYTE31(k), &h, &s, &v);
                        *toHsv++ = (((int)(h * (255.0 / 360.0)) & 0xfff8) << 5 | ((int)(s * 255.0) & 0xfff8)) << 3 | ((int)(v * 255.0) >> 2);
                    }
                }
            }
            for (i2 = 0; i2 < 0x20; i2++) {
                for (j2 = 0; j2 < 0x20; j2++) {
                    for (k2 = 0; k2 < 0x40; k2++) {
                        FUN_v26_004e5f90(i2 / 31.0f, j2 / 31.0f, k2 / 63.0f, &r, &g, &b);
                        *toRgb++ = ((b & 0xfff8) << 5 | (g & 0xfffc)) << 3 | r >> 3;
                    }
                }
            }
#endif
        }
    }
}
#endif

// The part of h that is dropped is taken from a float made of h's lower half.
#if VERSION <= 8
// FUNCTION v26 0x004e5f90
ONE_FILE unsigned FUN_v26_004e5f90(float h, float s, float v, int *red, int *green, int *blue)
{
    int r = 0, g = 0, b = 0;
    if (s == 0.0f) {
        r = g = b = (int)(v * 255.0f);
    } else {
        double h6 = h * 6.0;
#if VERSION > 8
        int u = *(int *)&h6;
        int e = ((u >> 23) & 0xff) - 0x7f;
        float whole;
        if (e < 0)
            whole = 0.0f;
        else if (e >= 0x17)
            whole = *(float *)&u;
        else {
            unsigned r = g_00648dbc[e] & u;
            whole = *(float *)&r;
        }
        double f = h6 - whole;
#else
        double f = h6 - FUN_004c8940(*(float *)&h6);
#endif
        double low = (1.0 - s) * v;
        double down = (1.0 - s * f) * v;
        double up = (1.0 - (1.0 - f) * s) * v;
        switch ((int)h6) {
        case 0:
            r = (int)(v * 255.0f);
            g = (int)(up * 255.0);
            b = (int)(low * 255.0);
            break;
        case 1:
            r = (int)(down * 255.0);
            g = (int)(v * 255.0f);
            b = (int)(low * 255.0);
            break;
        case 2:
            r = (int)(low * 255.0);
            g = (int)(v * 255.0f);
            b = (int)(up * 255.0);
            break;
        case 3:
            r = (int)(low * 255.0);
            g = (int)(down * 255.0);
            b = (int)(v * 255.0f);
            break;
        case 4:
            r = (int)(up * 255.0);
            g = (int)(low * 255.0);
            b = (int)(v * 255.0f);
            break;
        case 5:
            r = (int)(v * 255.0f);
            g = (int)(low * 255.0);
            b = (int)(down * 255.0);
            break;
        }
    }
    if (red)
        *red = r;
    if (green)
        *green = g;
    if (blue)
        *blue = b;
    return 0x80000000 | (r & 0xff) << 16 | (g & 0xff) << 8 | (b & 0xff);
}
#endif

// FUNCTION v26 0x004e6190
ONE_FILE void FUN_v26_004e6190(int r, int g, int b, float *h, float *s, float *v)
{
    int mx = r > g ? r : g;
    if (b > mx)
        mx = b;
    int mn = r < g ? r : g;
    if (b < mn)
        mn = b;
    float top = (float)mx;
    float value = top / 255.0f;
    float sat;
    float hue;
    float delta;
    if (mx != 0) {
        delta = (float)(mx - mn);
        sat = delta / top;
    } else
        sat = 0.0f;
    if (sat == 0.0f)
        hue = 0.0f;
    else {
        float rc = (mx - r) / delta;
        float gc = (mx - g) / delta;
        float bc = (mx - b) / delta;
        if (r == mx)
            hue = bc - gc;
        else if (g == mx)
            hue = rc + 2.0f - bc;
        else
            hue = gc + 4.0f - rc;
        hue /= 6.0f;
        if (hue < 0.0f)
            hue += 1.0f;
    }
    *h = hue;
    *s = sat;
    *v = value;
}

#if VERSION <= 7
// FUNCTION v26 0x004e62b0
void FUN_v26_004e62b0()
{
    unsigned short *toRgb = gB_00656e24;
    unsigned short *toHsv = g_00676e28;
    int i, j, k;
#if VERSION != 8
    int i2, j2, k2;
#endif
    float h, s, v;
    int r, g, b;
    if (gN_00697188 == 0x10) {
        if (gASY_00697184 == 2) {
            for (i = 0; i < 0x20; i++) {
                for (j = 0; j < 0x20; j++) {
                    for (k = 0; k < 0x20; k++) {
                        FUN_v26_004e6190((int)(i * (255.0f / 31.0f)), (int)(j * (255.0f / 31.0f)), (int)(k * (255.0f / 31.0f)), &h, &s, &v);
                        *toHsv++ = (((int)(h * 255.0) & 0xfff8) << 5 | ((int)(s * 255.0) & 0xfff8)) << 3 | ((int)(v * 255.0) >> 2);
                    }
                }
            }
            for (i2 = 0; i2 < 0x20; i2++) {
                for (j2 = 0; j2 < 0x20; j2++) {
                    for (k2 = 0; k2 < 0x40; k2++) {
                        FUN_v26_004e5f90(i2 / 31.0f, j2 / 31.0f, k2 / 63.0f, &r, &g, &b);
                        *toRgb++ = ((r & 0xfff8) << 5 | (g & 0xfff8)) << 2 | b >> 3;
                    }
                }
            }
#if VERSION > 7
        } else if (gASY_00697184 == 3) {
#else
        } else {
#endif
            for (i = 0; i < 0x20; i++) {
                for (j = 0; j < 0x40; j++) {
                    for (k = 0; k < 0x20; k++) {
                        FUN_v26_004e6190((int)(i * (255.0f / 31.0f)), (int)(j * (255.0f / 63.0f)), (int)(k * (255.0f / 31.0f)), &h, &s, &v);
                        *toHsv++ = (((int)(h * (255.0 / 360.0)) & 0xfff8) << 5 | ((int)(s * 255.0) & 0xfff8)) << 3 | ((int)(v * 255.0) >> 2);
                    }
                }
            }
            for (i2 = 0; i2 < 0x20; i2++) {
                for (j2 = 0; j2 < 0x20; j2++) {
                    for (k2 = 0; k2 < 0x40; k2++) {
                        FUN_v26_004e5f90(i2 / 31.0f, j2 / 31.0f, k2 / 63.0f, &r, &g, &b);
                        *toRgb++ = ((r & 0xfff8) << 5 | (g & 0xfffc)) << 3 | b >> 3;
                    }
                }
            }
#if VERSION > 7
        } else if (gASY_00697184 == 8) {
            for (k = 0; k < 0x20; k++) {
                for (j = 0; j < 0x20; j++) {
                    for (i = 0; i < 0x20; i++) {
                        FUN_v26_004e6190((int)(i * (255.0f / 31.0f)), (int)(j * (255.0f / 31.0f)), (int)(k * (255.0f / 31.0f)), &h, &s, &v);
                        *toHsv++ = (((int)(h * 255.0) & 0xfff8) << 5 | ((int)(s * 255.0) & 0xfff8)) << 3 | ((int)(v * 255.0) >> 2);
                    }
                }
            }
            for (i2 = 0; i2 < 0x20; i2++) {
                for (j2 = 0; j2 < 0x20; j2++) {
                    for (k2 = 0; k2 < 0x40; k2++) {
                        FUN_v26_004e5f90(i2 / 31.0f, j2 / 31.0f, k2 / 63.0f, &r, &g, &b);
                        *toRgb++ = ((b & 0xfff8) << 5 | (g & 0xfff8)) << 2 | r >> 3;
                    }
                }
            }
        } else if (gASY_00697184 == 9) {
            for (k = 0; k < 0x20; k++) {
                for (j = 0; j < 0x40; j++) {
                    for (i = 0; i < 0x20; i++) {
                        FUN_v26_004e6190((int)(i * (255.0f / 31.0f)), (int)(j * (255.0f / 63.0f)), (int)(k * (255.0f / 31.0f)), &h, &s, &v);
                        *toHsv++ = (((int)(h * (255.0 / 360.0)) & 0xfff8) << 5 | ((int)(s * 255.0) & 0xfff8)) << 3 | ((int)(v * 255.0) >> 2);
                    }
                }
            }
            for (i2 = 0; i2 < 0x20; i2++) {
                for (j2 = 0; j2 < 0x20; j2++) {
                    for (k2 = 0; k2 < 0x40; k2++) {
                        FUN_v26_004e5f90(i2 / 31.0f, j2 / 31.0f, k2 / 63.0f, &r, &g, &b);
                        *toRgb++ = ((b & 0xfff8) << 5 | (g & 0xfffc)) << 3 | r >> 3;
                    }
                }
            }
#endif
        }
    }
}
#endif
#endif

// FUNCTION 0x004d72e0
void FUN_004d72e0(unsigned short *dst, short *src)
{
    unsigned int rmask, gmask;
    int gbits;
    int rshift;
    if (gASY_00697184 == 2) {
        rmask = 0x7c00;
        gmask = 0x3e0;
        gbits = 5;
        rshift = 10;
    } else {
        if (gASY_00697184 != 3)
            return;
        rmask = 0xf800;
        gmask = 0x7e0;
        gbits = 6;
        rshift = 11;
    }
    for (int i = 0; i < 0x100; i++) {
        for (int j = 0; j < 0x20; j++) {
            if (j == 0) {
                dst[i * 0x20 + j] = 0;
            } else {
#if VERSION > 8
                short c = (unsigned short)src[i];
#else
                unsigned int c = src[i];
#endif
                unsigned int blue = (c & 0x1f) << 3;
                int shift = 8 - gbits;
                unsigned int green = ((c & gmask) >> 5) << shift;
                unsigned int red = ((c & rmask) >> rshift) << 3;
                Level h, sat, l, r, g, b;
                FUN_004d6bb0(PART((Level)red, 255.0, 0.00392156862745098), PART((Level)green, 255.0, 0.00392156862745098),
                             PART((Level)blue, 255.0, 0.00392156862745098), &h, &sat, &l);
#if VERSION > 8
                l = l * (j / K(32.0));
                l = l * K(2.0);
#else
                l = l * (j / K(32.0)) * K(2.0);
#endif
                if (l > K(1.0))
                    l = K(1.0);
                FUN_004d6d30(h, sat, l, &r, &g, &b);
                short sg = (short)(g * K(255.0));
                short sr = (short)(r * K(255.0));
                short sb = (short)(b * K(255.0));
                dst[i * 0x20 + j] = (sg >> shift) << 5 | (sr >> 3) << rshift | sb >> 3;
            }
        }
    }
}

// FUNCTION 0x004d7510
unsigned int FUN_004d7510(unsigned int c1, unsigned int c2, int total, int pos)
{
    int t = pos * 100 / total;
    int r = (int)((c2 >> 16 & 0xff) - (c1 >> 16 & 0xff)) * t / 100 + (c1 >> 16 & 0xff);
    int g = (int)((c2 >> 8 & 0xff) - (c1 >> 8 & 0xff)) * t / 100 + (c1 >> 8 & 0xff);
    int b = (int)((c2 & 0xff) - (c1 & 0xff)) * t / 100 + (c1 & 0xff);
    if (r < 0)
        r = 0;
    else if (r > 0xff)
        r = 0xff;
    if (g < 0)
        g = 0;
    else if (g > 0xff)
        g = 0xff;
    if (b < 0)
        b = 0;
    else if (b > 0xff)
        b = 0xff;
    return (((r & 0xff | 0xffff8000) << 8 | (g & 0xff)) << 8) | (b & 0xff);
}

// FUNCTION 0x004d7630
void FUN_004d7630(int n)
{
    int *p = (int *)FUN_005e94fb(n * 4 + 4);
    if (p)
        *p = n;
}

// FUNCTION 0x004d7650
#if VERSION > 7
unsigned int FUN_004d7650(unsigned int c, Palette_004d6850 *pal)
{
    if (c & 0x80000000) {
        if (pal != 0) {
            c = FUN_004d6850(c >> 16, c >> 8, c, pal);
            c &= 0xff;
        } else if (c & 0x10000000) {
            c = g_v1512_006c6128[c >> 24 & 0xf] | (c & 0xffffff);
        } else {
            c |= 0xff000000;
        }
    }
    return c;
}
#else
unsigned int FUN_004d7650(unsigned int c, Palette_004d6850 *pal)
{
    if ((c & 0x80000000) != 0 && pal != 0) {
        c = FUN_004d6850(c >> 16, c >> 8, c, pal);
        c &= 0xff;
    }
    return c;
}
#endif

// FUNCTION 0x004d7680
unsigned int FUN_004d7680(unsigned int c, unsigned char *pal)
{
    if ((c & 0x80000000) == 0 && pal != 0) {
        c &= 0xff;
#if VERSION > 7
        c = (((pal[0x1e + c * 4] | 0xffff8000) << 8 | pal[0x1d + c * 4]) << 8) | pal[0x1c + c * 4];
#else
        c = (((pal[0x18 + c * 4] | 0xffff8000) << 8 | pal[0x19 + c * 4]) << 8) | pal[0x1a + c * 4];
#endif
    }
    return c;
}
