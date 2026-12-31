// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj312 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8b95 _free
// AT 0x005e94fb _malloc
#include "common/version.h"
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#if AUTOMENU && VERSION >= V1_0_0_26
#include <windows.h>    // (it stands here: FITTED to the place of the initializers)
#endif
#include "common/angle.h"
#include <stdlib.h>

// What is read from a TGA picture file (0xa4c bytes): the header, then the image id and the color map.
struct TgaInfo {
    unsigned char m_idLength;
    unsigned char m_colorMapType;
    unsigned char m_imageType;
    unsigned short m_colorMapFirst;
    unsigned short m_colorMapLength;
    unsigned char m_colorMapDepth;
    unsigned short m_xOrigin;
    unsigned short m_yOrigin;
    unsigned short m_width;
    unsigned short m_height;
    unsigned char m_bitsPerPixel;
    unsigned char m_descriptor;
    unsigned char *m_imageId;
    unsigned char *m_colorMap;
    char m_pad[0xa48 - 0x1c];
    int m_dataStart;
};

#if VERSION >= V1_0_0_26
#include "cglib/datafile.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <objbase.h>
#endif
#define FUN_00503780(src, mode) ((unsigned)FUN_00503780((void *)(src), (int)(mode)))
#else
int __cdecl FUN_00503840(unsigned file, void *buf, int n);
unsigned __cdecl FUN_00503780(int a, int b);
int __cdecl FUN_00503b70(unsigned file, int a);
int __cdecl FUN_005039b0(unsigned file, int off, int whence);
unsigned char __cdecl FUN_00503d80(unsigned file);
unsigned short __cdecl FUN_00503d00(unsigned file);
#endif
extern "C" void __stdcall FUN_004d2e70(void *p, int size, int val);

typedef int (__cdecl *TgaCallback)(int op, void *p, int a, int b, int c, int d);

// FUNCTION 0x0050ffd0
void __cdecl FUN_0050ffd0(TgaInfo *t)
{
    if (t->m_imageId != 0) {
        free(t->m_imageId);
        t->m_imageId = 0;
    }
    if (t->m_colorMap != 0) {
        free(t->m_colorMap);
        t->m_colorMap = 0;
    }
}

// FUNCTION 0x00510010
short __cdecl FUN_00510010(TgaInfo *t, unsigned file)
{
    char *p;
    unsigned short i;
    FUN_004d2e70(t, 0xa4c, 0);
    t->m_idLength = FUN_00503d80(file);
    t->m_colorMapType = FUN_00503d80(file);
    t->m_imageType = FUN_00503d80(file);
    t->m_colorMapFirst = FUN_00503d00(file);
    t->m_colorMapLength = FUN_00503d00(file);
    t->m_colorMapDepth = FUN_00503d80(file);
    t->m_xOrigin = FUN_00503d00(file);
    t->m_yOrigin = FUN_00503d00(file);
    t->m_width = FUN_00503d00(file);
    t->m_height = FUN_00503d00(file);
    t->m_bitsPerPixel = FUN_00503d80(file);
    t->m_descriptor = FUN_00503d80(file);
    if (t->m_idLength != 0) {
        t->m_imageId = (unsigned char *)malloc(t->m_idLength);
#if VERSION > 8
        if (t->m_imageId != 0) {
            for (unsigned short k = 0; k < t->m_idLength; k++)
                t->m_imageId[k] = FUN_00503d80(file);
        } else {
            FUN_0050ffd0(t);
            return -1;
        }
    }
    if (t->m_colorMapType != 0) {
        t->m_colorMap = (unsigned char *)malloc(t->m_colorMapLength * 3);
        if (t->m_colorMap != 0) {
            p = (char *)t->m_colorMap;
            switch (t->m_colorMapDepth) {
            case 15:
            case 16: {
                for (i = 0; i < t->m_colorMapLength; i++) {
                    unsigned hi = (char)FUN_00503d80(file) << 8;
                    unsigned v = (char)FUN_00503d80(file) | hi;
#else
        if (t->m_imageId == 0)
            goto fail;
        for (unsigned short k = 0; k < t->m_idLength; k++)
            t->m_imageId[k] = FUN_00503d80(file);
    }
    if (t->m_colorMapType != 0) {
        t->m_colorMap = (unsigned char *)malloc(t->m_colorMapLength * 3);
        if (t->m_colorMap != 0) {
            p = (char *)t->m_colorMap;
            switch (t->m_colorMapDepth) {
            case 15:
            case 16: {
                for (i = 0; i < t->m_colorMapLength; i++) {
                    unsigned v = (char)FUN_00503d80(file) << 8;
                    v |= (char)FUN_00503d80(file);
#endif
                    *p++ = v << 3;
                    *p++ = (v >> 2) & 0xf8;
                    *p++ = (v >> 7) & 0xf8;
                }
                break;
            }
            case 24:
                for (i = 0; i < t->m_colorMapLength; i++) {
                    *p++ = FUN_00503d80(file);
                    *p++ = FUN_00503d80(file);
                    *p++ = FUN_00503d80(file);
                }
                break;
            case 32:
                for (i = 0; i < t->m_colorMapLength; i++) {
                    *p++ = FUN_00503d80(file);
                    *p++ = FUN_00503d80(file);
                    *p++ = FUN_00503d80(file);
                    FUN_00503d80(file);
                }
                break;
            }
        } else {
#if VERSION > 8
            FUN_0050ffd0(t);
            return -1;
        }
        t->m_colorMapDepth = 24;
    }
    t->m_dataStart = FUN_005039b0(file, 0, 1);
    return 0;
#else
            if (t->m_imageId != 0) {
                free(t->m_imageId);
                t->m_imageId = 0;
            }
            goto fail;
        }
        t->m_colorMapDepth = 24;
    }
    t->m_dataStart = FUN_005039b0(file, 0, 1);
    return 0;
fail:
    if (t->m_colorMap != 0) {
        free(t->m_colorMap);
        t->m_colorMap = 0;
    }
    return -1;
#endif
}

// Reads one scan line of a TGA picture (run length encoded or not) into the buffer.
// FUNCTION 0x00510260
short __cdecl FUN_00510260(unsigned char *buf, unsigned short width, unsigned short bpp, unsigned file, short type)
{
    unsigned short out = 0;
    short total = 0;
    unsigned short pixels = 0;
    unsigned short start;
    if (type == 1 || type == 2 || type == 3) {
        total = width * bpp;
        FUN_00503840(file, buf, total);
    } else {
        while (pixels < width) {
            unsigned short cnt = FUN_00503d80(file);
            if ((cnt & 0x7f) + pixels + 1 > width)
                return -1;
            if (cnt & 0x80) {
                cnt &= ~0x80;
                start = out;
                pixels = pixels + cnt + 1;
                total += (cnt + 1) * bpp;
                for (unsigned short k = 0; k < bpp; k++)
                    buf[out++] = FUN_00503d80(file);
                while (cnt-- != 0) {
                    for (unsigned short k = 0; k < bpp; k++)
                        buf[out++] = buf[start + k];
                }
            } else {
                pixels = pixels + cnt + 1;
                total += (cnt + 1) * bpp;
                do {
                    for (unsigned short k = 0; k < bpp; k++)
                        buf[out++] = FUN_00503d80(file);
                } while (cnt-- != 0);
            }
        }
    }
    return total;
}

// FUNCTION 0x00510440
int __cdecl FUN_00510440(int a, int b, TgaCallback cb, int *palOut)
{
    unsigned file = FUN_00503780(a, b);
#if VERSION > 8
    if (file == 0)
        return 0;
    TgaInfo t;
    if (FUN_00510010(&t, file) != 0) {
        FUN_00503b70(file, 0);
        return 0;
    }
    unsigned short size = ((t.m_bitsPerPixel + 7) >> 3) * t.m_width;
    unsigned char *line = (unsigned char *)malloc(size < 0x800 ? 0x800 : size);
    if (line != 0) {
        if (cb != 0) {
            if (cb(0, 0, t.m_height, t.m_width, 1, t.m_bitsPerPixel) == 0)
                return 0;
            if (palOut != 0)
                *palOut = cb(4, line + t.m_idLength, 0, 0, 0, t.m_colorMapLength);
        }
        short n;
        for (short row = t.m_height - 1; row >= 0; row--) {
            n = FUN_00510260(line, t.m_width, (t.m_bitsPerPixel + 7) >> 3, file, t.m_imageType);
            if (n < 0) {
                FUN_00503b70(file, 0);
                if (cb != 0)
                    cb(2, 0, t.m_height, n, 1, t.m_bitsPerPixel);
                return 0;
            }
            if (cb != 0)
                cb(3, line, row, n, 1, t.m_bitsPerPixel);
        }
        FUN_0050ffd0(&t);
        FUN_00503b70(file, 0);
        free(line);
        if (cb != 0)
            return cb(1, 0, t.m_height, n, 1, t.m_bitsPerPixel);
        return 0;
    }
    FUN_0050ffd0(&t);
    FUN_00503b70(file, 0);
#else
    if (file != 0) {
        int sum = 0;
        TgaInfo t;
        if (FUN_00510010(&t, file) == 0) {
            unsigned short size = ((t.m_bitsPerPixel + 7) >> 3) * t.m_width;
            unsigned char *line = (unsigned char *)malloc(size < 0x800 ? 0x800 : size);
            if (line != 0) {
                if (cb != 0) {
                    if (cb(0, 0, t.m_height, t.m_width, 1, t.m_bitsPerPixel) == 0)
                        return 0;
                    if (palOut != 0)
                        *palOut = cb(4, line + t.m_idLength, 0, 0, 0, t.m_colorMapLength);
                }
                short n;
                for (short row = t.m_height - 1; row >= 0; row--) {
                    n = FUN_00510260(line, t.m_width, (t.m_bitsPerPixel + 7) >> 3, file, t.m_imageType);
                    if (n < 0) {
                        FUN_00503b70(file, 0);
                        if (cb != 0)
                            cb(2, 0, t.m_height, n, 1, t.m_bitsPerPixel);
                        return 0;
                    }
                    if (cb != 0)
                        cb(3, line, row, n, 1, t.m_bitsPerPixel);
                    sum += n;
                }
                FUN_0050ffd0(&t);
                FUN_00503b70(file, 0);
                free(line);
                if (cb != 0)
                    return cb(1, 0, t.m_height, n, 1, t.m_bitsPerPixel);
#if VERSION >= V1_0_0_26
                return 0;      // the file is closed already
#endif
            }
            FUN_0050ffd0(&t);
        }
        FUN_00503b70(file, 0);
    }
#endif
    return 0;
}
