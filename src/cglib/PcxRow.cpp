// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /YX+
// CL_FLAGS v11: /O2 /GX /Ob2 /YX
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj310 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004ebb40 ??0Class_004ebb40@@QAE@H@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e8b95 _free
// AT 0x005e94fb _malloc
// AT v1522 0x0082acb4 _gE_00697f3a
// AT v1522 0x0082acb5 _gG_00697f3b
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#include <stdlib.h>

// The header of a PCX picture file (128 bytes).
struct PcxHeader {
    unsigned char m_manufacturer;
    unsigned char m_version;
    unsigned char m_encoding;
    unsigned char m_bitsPerPixel;
    unsigned short m_xMin;
    unsigned short m_yMin;
    unsigned short m_xMax;
    unsigned short m_yMax;
    unsigned short m_hDpi;
    unsigned short m_vDpi;
    unsigned char m_palette[48];
    unsigned char m_reserved;
    unsigned char m_planes;
    unsigned short m_bytesPerLine;
    unsigned short m_paletteInfo;
    unsigned short m_hScreen;
    unsigned short m_vScreen;
    unsigned char m_filler[54];
};

// The first and the third byte of a color.
#if VERSION > 7
#define RED 2
#define BLUE 0
#else
#define RED 0
#define BLUE 2
#endif

// A palette of colors (class not identified yet): the count at +0x14, the entries (four bytes each) from +0x18.
class Class_004ebb40 {
public:
    Class_004ebb40(int n);
#if VERSION > 7
    int m_00[6];
#else
    int m_00[5];
#endif
    int m_14;
    unsigned char m_18[0x400];
};

#if VERSION >= V1_0_0_26
#include "cglib/datafile.h"
#define FUN_00503780(src, mode) ((unsigned)FUN_00503780((void *)(src), (int)(mode)))
#else
unsigned __cdecl FUN_00503780(int a, int b);
int __cdecl FUN_00503b70(unsigned file, int a);
int __cdecl FUN_00503bc0(unsigned file);
int __cdecl FUN_005039b0(unsigned file, int off, int whence);
unsigned char __cdecl FUN_00503d80(unsigned file);
unsigned short __cdecl FUN_00503d00(unsigned file);
#endif
extern "C" {
#if VERSION > 8
#else
unsigned char gE_00697f3a;
#endif
}
extern "C" {
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
extern "C" { static unsigned char gG_00697f3b; }
extern "C" { static unsigned char gE_00697f3a; }

#else
unsigned char gG_00697f3b;
#endif
}

typedef int (__cdecl *PcxCallback)(int op, void *p, int a, int b, int c, int d);

// FUNCTION 0x0050e6e0
int __cdecl FUN_0050e6e0(PcxHeader *h, unsigned file)
{
#if VERSION > 8
    h->m_manufacturer = FUN_00503d80(file);
    h->m_version = FUN_00503d80(file);
    h->m_encoding = FUN_00503d80(file);
    h->m_bitsPerPixel = FUN_00503d80(file);
    h->m_xMin = FUN_00503d00(file);
    h->m_yMin = FUN_00503d00(file);
    h->m_xMax = FUN_00503d00(file);
    h->m_yMax = FUN_00503d00(file);
    h->m_hDpi = FUN_00503d00(file);
    h->m_vDpi = FUN_00503d00(file);
    for (short j = 0; j < sizeof(h->m_palette); j++)
        h->m_palette[j] = FUN_00503d80(file);
    h->m_reserved = FUN_00503d80(file);
    h->m_planes = FUN_00503d80(file);
    h->m_bytesPerLine = FUN_00503d00(file);
    h->m_paletteInfo = FUN_00503d00(file);
    h->m_hScreen = FUN_00503d00(file);
    h->m_vScreen = FUN_00503d00(file);
    for (short k = 0; k < sizeof(h->m_filler); k++)
        h->m_filler[k] = FUN_00503d80(file);
#else
    int i;
    h->m_manufacturer = FUN_00503d80(file);
    h->m_version = FUN_00503d80(file);
    h->m_encoding = FUN_00503d80(file);
    h->m_bitsPerPixel = FUN_00503d80(file);
    h->m_xMin = FUN_00503d00(file);
    h->m_yMin = FUN_00503d00(file);
    h->m_xMax = FUN_00503d00(file);
    h->m_yMax = FUN_00503d00(file);
    h->m_hDpi = FUN_00503d00(file);
    h->m_vDpi = FUN_00503d00(file);
    unsigned char *p = h->m_palette;
    i = 48;
    do {
        *p++ = FUN_00503d80(file);
    } while (--i);
    h->m_reserved = FUN_00503d80(file);
    h->m_planes = FUN_00503d80(file);
    h->m_bytesPerLine = FUN_00503d00(file);
    h->m_paletteInfo = FUN_00503d00(file);
    h->m_hScreen = FUN_00503d00(file);
    h->m_vScreen = FUN_00503d00(file);
    p = h->m_filler;
    i = 54;
    do {
        *p++ = FUN_00503d80(file);
    } while (--i);
#endif
    return 0;
}

// Decodes run-length data into the buffer (one scan line); the run left over from the last call is in two globals.
// FUNCTION 0x0050e7c0
unsigned short __cdecl FUN_0050e7c0(unsigned char *buf, unsigned short n, unsigned file)
{
    unsigned short i = 0;
    unsigned short total = 0;
    for (;;) {
        total += gE_00697f3a;
        while (gE_00697f3a != 0 && i < n) {
            buf[i] = gG_00697f3b;
            gE_00697f3a--;
            i++;
        }
        if (gE_00697f3a != 0) {
            total -= gE_00697f3a;
            return total;
        }
        unsigned char b = FUN_00503d80(file);
        if ((b & 0xc0) == 0xc0) {
            gE_00697f3a = b & 0x3f;
            gG_00697f3b = FUN_00503d80(file);
        } else {
            gE_00697f3a = 1;
            gG_00697f3b = b;
        }
#if VERSION > 8
        if (i >= n) {
            if (FUN_00503bc0(file))
                return 0;
            return total;
        }
#else
        if (i >= n)
            return FUN_00503bc0(file) ? (unsigned short)0 : total;
#endif
    }
}

// FUNCTION 0x0050e8a0
int __cdecl FUN_0050e8a0(int a, int b, PcxCallback cb, int *palOut)
{
    unsigned file = FUN_00503780(a, b);
#if VERSION > 8
    if (file == 0)
        return 0;
    {
        PcxHeader h;
        unsigned char pal[768];
        if (FUN_0050e6e0(&h, file) != 0) {
            FUN_00503b70(file, 0);
            return 0;
        }
        if (FUN_00503bc0(file) != 0) {
            FUN_00503b70(file, 0);
            return 0;
        }
        if (h.m_manufacturer != 10) {
            FUN_00503b70(file, 0);
            return 0;
        }
        {
            unsigned width = h.m_xMax - h.m_xMin + 1;
            unsigned height = h.m_yMax - h.m_yMin + 1;
            unsigned size = h.m_planes * h.m_bytesPerLine;
            unsigned bpp = h.m_bitsPerPixel * h.m_planes;
            unsigned char *line = (unsigned char *)malloc(size);
            if (line == 0) {
                FUN_00503b70(file, 0);
                return 0;
            }
            {
#else
    if (file != 0) {
        PcxHeader h;
        unsigned char pal[768];
        if (FUN_0050e6e0(&h, file) == 0 && FUN_00503bc0(file) == 0 && h.m_manufacturer == 10) {
            unsigned width = h.m_xMax - h.m_xMin + 1;
            unsigned height = h.m_yMax - h.m_yMin + 1;
            unsigned size = h.m_bytesPerLine * h.m_planes;
            unsigned bpp = h.m_bitsPerPixel * h.m_planes;
            unsigned char *line = (unsigned char *)malloc(size);
            if (line != 0) {
#endif
                int ok;
                if (cb != 0) {
                    ok = cb(0, 0, height, width, 5, bpp);
                    if (ok == 0) {
                        FUN_00503b70(file, 0);
                        free(line);
                        return 0;
                    }
                }
                gE_00697f3a = 0;
                gG_00697f3b = 0;
                for (unsigned y = 0; y < height; y++) {
                    if ((short)FUN_0050e7c0(line, size, file) != size) {
                        FUN_00503b70(file, 0);
                        if (cb == 0)
                            return 0;
                        cb(2, 0, 0, 0, 0, 0);
                        return 0;
                    }
                    if (cb != 0)
                        cb(3, line, y, h.m_bytesPerLine, h.m_planes, bpp);
                }
                if (h.m_version == 5 && bpp == 8) {
                    FUN_005039b0(file, -769, 2);
                    if (FUN_00503d80(file) == 12) {
                        for (unsigned k = 0; k < 768; k++)
                            pal[k] = FUN_00503d80(file);
                        if (ok != 0 && palOut != 0 && cb != 0)
                            *palOut = cb(4, pal, 0, 0, 0, 256);
                    }
                } else if (bpp == 4 && palOut != 0 && cb != 0) {
                    for (int i = 0; i < 48; i += 3)
                        for (int j = 0; j < 3; j++)
                            pal[i + j] = h.m_palette[45 - i + j];
                    *palOut = cb(4, pal, 0, 0, 0, 16);
                }
                free(line);
                FUN_00503b70(file, 0);
#if VERSION > 8
                if (cb != 0)
                    return cb(1, 0, height, width, 0, bpp);
                return 0;
            }
        }
    }
#else
                if (cb == 0)
                    return 0;
                return cb(1, 0, height, width, 0, bpp);
            }
        }
        FUN_00503b70(file, 0);
    }
    return 0;
#endif
}

// FUNCTION 0x0050eba0
Class_004ebb40 *__cdecl FUN_0050eba0(int a, int b)
{
    Class_004ebb40 *result = 0;
    unsigned file = FUN_00503780(a, b);
    if (file == 0)
        return 0;
    PcxHeader h;
    unsigned char pal[768];
    if (FUN_0050e6e0(&h, file) != 0) {
        FUN_00503b70(file, 0);
        return 0;
    }
    if (FUN_00503bc0(file) != 0) {
        FUN_00503b70(file, 0);
        return 0;
    }
    if (h.m_manufacturer != 10) {
        FUN_00503b70(file, 0);
        return 0;
    }
    if (h.m_version == 5) {
        FUN_005039b0(file, -769, 2);
        if (FUN_00503d80(file) == 12) {
            unsigned char *p = pal;
            int k = 768;
            do {
                *p++ = FUN_00503d80(file);
            } while (--k);
            result = new Class_004ebb40(0x100);
            if (result != 0) {
                unsigned short i = 0;
                while (i < result->m_14) {
                    int o = i * 3;
                    result->m_18[i * 4 + RED] = pal[o];
                    result->m_18[i * 4 + 1] = pal[o + 1];
                    result->m_18[i * 4 + BLUE] = pal[o + 2];
                    result->m_18[i * 4 + 3] = 0;
                    i++;
                }
            }
        }
    }
    FUN_00503b70(file, 0);
    return result;
}
