// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj311 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x004ebb40 ??0Class_004ebb40@@QAE@H@Z
// AT v1522 0x0082acc8 _gE_00697f50
// AT v1522 0x0082acc0 _gB_00697f44
// AT v1522 0x0082acc4 _g_00697f40
// AT v1522 0x0082acb8 _gH_00697f4c
// AT v1522 0x0082acdc _gP_00697f68
// AT v1522 0x006d67f0 ?PlaneToPixels_0050f3a0@@YAXPAE0FFFF@Z
#include "common/version.h"

// The first and the third byte of a color.
#if VERSION > 7
#define RED 2
#define BLUE 0
#else
#define RED 0
#define BLUE 2
#endif
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <stdlib.h>
#include <string.h>


#if VERSION > 7
#include "cglib/CYString.h"
struct Rect4 {
    int a, b, c, d;
};
class Class_004da910;
class Class_004ebb40;
class Class_004ea4c0;
struct Class_Image_004dab00;
#define Class_004ebc00 Class_004ebb40
#include "common/offport_v1512.h"
#define Image_0050f8a0 Class_004da910
#define v5 Width
#define v7 Height

// The platform's file system: the slots used here.
class FileSystem_v1512 {
public:
    virtual void s00();
    virtual int Open(const CYString &name, int mode);
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual bool Exists(const CYString &name);
    virtual int Close(int file);
    virtual void s20();
    virtual int Write(int file, const void *buf, int n);
    virtual int Seek(int file, int offset, int whence);
    virtual void s2c();
    virtual void s30();    virtual void s34();    virtual void s38();    virtual void s3c();
    virtual void s40();    virtual void s44();    virtual void s48();    virtual void s4c();
    virtual void s50();    virtual void s54();    virtual void s58();    virtual void s5c();
    virtual void s60();    virtual void s64();    virtual void s68();    virtual void s6c();
    virtual void s70();    virtual void s74();    virtual void s78();    virtual void s7c();
    virtual void s80();
#if VERSION > 8
    virtual void s84_v1522();
#endif
    virtual void SetExtension(CYString &name, const CYString &ext, bool replace);
};
FileSystem_v1512 *__cdecl FUN_v1512_005019f0();
#define FUN_004d30b0(name, mode) FUN_v1512_005019f0()->Open(name, mode)
#define FUN_004d3130(h) FUN_v1512_005019f0()->Close(h)
#define FUN_004d3410(h, buf, n) FUN_v1512_005019f0()->Write((int)(h), buf, n)
#define FUN_004d34b0(h, a, b) FUN_v1512_005019f0()->Seek(h, a, b)
#define FILE_NAME(name) (name).data()
typedef const CYString &NameArg;
#else
#define FILE_NAME(name) name
typedef const char *NameArg;
class Image_0050f8a0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual int v5();
    virtual void v6();
    virtual int v7();
};
#endif
void Save_0050f8a0(NameArg name, Image_0050f8a0 *img);
#if VERSION <= 7
extern "C" int __cdecl FUN_004d30b0(const char *name, int mode);
#endif
extern "C" void __cdecl FUN_004bbce0(const char *fmt, const char *name);
#if VERSION <= 7
extern "C" void __cdecl FUN_004d3130(int h);
#endif
extern "C" {
#if VERSION > 8
extern "C" int gP_00697f68;
#else
int gP_00697f68;
#endif
}
extern "C" Image_0050f8a0 *gF_00696e90;
#if VERSION > 8
static
#endif
char Fn_0050fc10(int h, int n, Image_0050f8a0 *img, int flags);
#if VERSION > 8
static int Fn_0050fa00(int h, Image_0050f8a0 *img, int a, int row, int width, unsigned char *buf);
#else
int Fn_0050fa00(int h, Image_0050f8a0 *img, int a, int row, int width, unsigned char *buf);
#endif
extern "C" unsigned int __cdecl FUN_004d3f50(char *name, const char *ext, char flag);
extern "C" unsigned int __cdecl FUN_004d38e0(const char *name);

extern "C" int __stdcall FUN_004d2f6e(unsigned long v);
extern "C" unsigned short __stdcall FUN_004d2f61(unsigned short v);
#if VERSION >= V1_0_0_26
#include "cglib/datafile.h"
#define FUN_00503780(src, mode) ((int)FUN_00503780((void *)(src), (int)(mode)))
#else
extern "C" int __cdecl FUN_00503840(void *file, void *buf, int n);
extern "C" void __cdecl FUN_005039b0(void *file, int n, int how);
extern "C" int __cdecl FUN_00503780(const char *a, int b);
extern "C" void __cdecl FUN_00503b70(int h, int v);
extern "C" int __cdecl FUN_00503960(void *file);
#endif

struct Chunk_0050f590 {
    int m_00;
    unsigned long m_04;
};

typedef int (__cdecl *Report_0050ee00)(int what, void *buf, int y, int x, int planes, int bits);

// The header chunk of a picture file.
struct BitmapHeader_00697f50 {
    short m_00;
    short m_02;
    unsigned short m_04;
    unsigned short m_06;
    unsigned char m_08;
    unsigned char m_09;
    unsigned char m_0a;
    unsigned char m_0b;
    unsigned short m_0c;
    unsigned char m_0e;
    unsigned char m_0f;
    unsigned short m_10;
    unsigned short m_12;
};
extern "C" {
#if VERSION > 8
extern "C" BitmapHeader_00697f50 gE_00697f50;
#else
BitmapHeader_00697f50 gE_00697f50;
#endif
}
extern "C" {
#if VERSION > 8
extern "C" unsigned char *g_00697f40;
#else
unsigned char *g_00697f40;
#endif
}
extern "C" {
#if VERSION > 8
extern "C" unsigned char *gB_00697f44;
#else
unsigned char *gB_00697f44;
#endif
}
void __stdcall FUN_004d2eeb(void *src, void *dst, unsigned n);
#if VERSION > 8
static void PlaneToPixels_0050f3a0(unsigned char *src, unsigned char *dst, short width, short rowbytes, short plane, short depth);
#else
void PlaneToPixels_0050f3a0(unsigned char *src, unsigned char *dst, short width, short rowbytes, short plane, short depth);
#endif
#if VERSION > 8
static
#endif
void ReadPalette_0050f590(Chunk_0050f590 *chunk, void *file, unsigned char *pal);
#if VERSION > 8
static
#endif
void ReadCycle_0050f630(Chunk_0050f590 *chunk, void *file, unsigned char *tbl, int *count);

struct Pal_0050f700 {
    unsigned char m_00[64];
    unsigned char m_40[768];
};
#if VERSION > 8

// One plane of a row of a picture (the 2018 program has it in front of the others).
// FUNCTION v1522 0x006d67f0
static void PlaneToPixels_0050f3a0(unsigned char *src, unsigned char *dst, short width, short rowbytes, short plane, short depth)
{
    if (plane == 0) {
        unsigned short n2 = rowbytes >> 1;
        unsigned short *w = (unsigned short *)dst;
        while (n2 != 0) {
            *w++ = 0;
            n2--;
        }
    }
    unsigned char bit = 1 << plane;
    unsigned char cur = *src;
    short n = 0;
    unsigned char *d = dst;
    short left = 8;
    unsigned char mask;
    switch (depth) {
    case 8:
        for (; n < width; n++) {
            if (cur & 0x80)
                *d |= bit;
            cur <<= 1;
            if (--left == 0) {
                cur = *++src;
                left = 8;
            }
            d++;
        }
        break;
    case 4:
        bit <<= 4;
        mask = bit;
        while (n < width) {
            if (cur & 0x80)
                *d |= mask;
            cur <<= 1;
            n++;
            if (--left == 0) {
                cur = *++src;
                left = 8;
            }
            if ((n & 1) != 0)
                mask >>= 4;
            else {
                mask = bit;
                d++;
            }
        }
        break;
    case 2:
        bit <<= 6;
        mask = bit;
        while (n < width) {
            if (cur & 0x80)
                *d |= mask;
            cur <<= 1;
            n++;
            if (--left == 0) {
                cur = *++src;
                left = 8;
            }
            if ((n & 3) != 0) {
                mask = bit;
                d++;
            } else {
                mask >>= 2;
            }
        }
        break;
    case 1:
        bit <<= 7;
        mask = bit;
        while (n < width) {
            if (cur & 0x80)
                *d |= mask;
            cur <<= 1;
            n++;
            if (--left == 0) {
                cur = *++src;
                left = 8;
            }
            if ((n & 7) != 0)
                mask >>= 1;
            else {
                mask = bit;
                d++;
            }
        }
        break;
    }
}

// Unpacks one row of a packed picture.
// FUNCTION v1522 0x006d69b0
static void UnpackRow_0050ee00(void *file, unsigned char *p, short rowlen)
{
    short k = 0;
    while (k < rowlen) {
        char n;
        unsigned char c;
        FUN_00503840(file, &n, 1);
        if (n >= 1) {
            n++;
            while (n != 0) {
                FUN_00503840(file, p, 1);
                p++;
                k++;
                n--;
            }
        } else if (n > -128) {
            n = ~n + 2;
            FUN_00503840(file, &c, 1);
            while (n != 0) {
                *p++ = c;
                k++;
                n--;
            }
        } else {
            FUN_00503840(file, &c, 1);
        }
    }
}

// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
extern "C" { int gP_00697f68; }
extern "C" { BitmapHeader_00697f50 gE_00697f50; }
extern "C" { unsigned char *g_00697f40; }
extern "C" { unsigned char *gB_00697f44; }
extern "C" { unsigned char *gF_00697f64; }
extern "C" { int gH_00697f4c; }

// FUNCTION 0x0050f590
#if VERSION > 8
static
#endif
void ReadPalette_0050f590(Chunk_0050f590 *chunk, void *file, unsigned char *pal)
{
    int size = FUN_004d2f6e(chunk->m_04);
    int len = size > 0x300 ? 0x300 : size;
    if (FUN_00503840(file, pal, len) == len) {
        short count = (short)(len / 3);
#if VERSION > 8
        for (short i = 0; i < count; i++) {
#else
        for (; count > 0; count--) {
#endif
            int v = FUN_004d2f6e(*(unsigned long *)pal);
            *pal++ = (unsigned char)(v >> 24);
            *pal++ = (unsigned char)(v >> 16);
            *pal = (unsigned char)(v >> 8);
            pal += 4;
        }
        if (size & 1)
            size++;
        size -= len;
        if (size > 0)
            FUN_005039b0(file, size, 1);
    }
}

// FUNCTION v1522 0x006d6b10
static void ReadHeader_0050ee00(Chunk_0050f590 *chunk, void *file, BitmapHeader_00697f50 **bmhd)
{
    int n = FUN_004d2f6e(chunk->m_04);
    if (n & 1)
        n++;
    if (FUN_00503840(file, &gE_00697f50, 0x14) == 0x14) {
        gE_00697f50.m_00 = FUN_004d2f61(gE_00697f50.m_00);
        gE_00697f50.m_02 = FUN_004d2f61(gE_00697f50.m_02);
        gE_00697f50.m_04 = FUN_004d2f61(gE_00697f50.m_04);
        gE_00697f50.m_06 = FUN_004d2f61(gE_00697f50.m_06);
        gE_00697f50.m_0c = FUN_004d2f61(gE_00697f50.m_0c);
        gE_00697f50.m_10 = FUN_004d2f61(gE_00697f50.m_10);
        gE_00697f50.m_12 = FUN_004d2f61(gE_00697f50.m_12);
        n -= 0x14;
        if (n > 0)
            FUN_005039b0(file, n, 0);
    }
    *bmhd = &gE_00697f50;
}

// Reads one row, of all its planes.
// FUNCTION v1522 0x006d6be0
static void ReadRow_0050ee00(void *file, unsigned char *src, unsigned char *dst, BitmapHeader_00697f50 *bmhd, int type, int *left, short depth, short rowlen, short stride)
{
    short planes = bmhd->m_08;
    short masking = bmhd->m_09;
    short packed = bmhd->m_0a;
    short width = bmhd->m_00;
    short plane = 0;
    short done = 0;
    while (*left != 0 && done == 0) {
        int pos = FUN_00503960(file);
        if (packed)
            UnpackRow_0050ee00(file, src, rowlen);
        else
            FUN_00503840(file, src, rowlen);
        *left += pos - FUN_00503960(file);
        if (type == 0x4d424c49) {
            if (plane < planes)
                PlaneToPixels_0050f3a0(src, dst, width, stride, plane, depth);
            plane++;
            if (plane == masking + planes) {
                plane = 0;
                dst += stride;
            }
        } else {
            FUN_004d2eeb(src, dst, rowlen);
            dst += stride;
        }
        if (plane == 0)
            done = 1;
    }
}

// FUNCTION v1522 0x006d6d10
static void ReadBody_0050ee00(BitmapHeader_00697f50 *bmhd, void *file, int type, int left, Report_0050ee00 report)
{
    short w = bmhd->m_00;
    short h = bmhd->m_02;
    short rowlen = w >> 3;
    if (w & 7)
        rowlen++;
    unsigned char bits = bmhd->m_08;
    short stride = bits * rowlen;
    if (stride & 1)
        stride++;
    if (type == 0x204d4250)
        rowlen = w;
    short depth = bits;
    for (short y = 0; y < h; y++) {
        ReadRow_0050ee00(file, gB_00697f44, g_00697f40, bmhd, type, &left, depth, rowlen, stride);
        if (report)
            report(3, g_00697f40, y, stride, 1, 8);
    }
}

// FUNCTION 0x0050f630
#if VERSION > 8
static
#endif
void ReadCycle_0050f630(Chunk_0050f590 *chunk, void *file, unsigned char *tbl, int *count)
{
    int size = FUN_004d2f6e(chunk->m_04);
    if (size & 1)
        size++;
    if (*count < 16) {
#if VERSION > 8
        struct {
            short m_00;
            unsigned short rate;
            unsigned char m_04, flags, low, high;
        } b;
        if (FUN_00503840(file, &b, 8) == 8) {
            unsigned char *p = tbl + *count * 4;
            b.rate = FUN_004d2f61(*(unsigned long *)&b.rate);
            if (b.low < b.high && b.rate != 0) {
                p[0] = 0;
                if (b.flags & 2)
                    p[0] = 1;
                p[1] = (unsigned char)((b.rate / 2 + 0x48cd) / b.rate);
                p[2] = b.low;
                p[3] = b.high - b.low + 1;
#else
        unsigned char b[8];
        unsigned long &dw = *(unsigned long *)(b + 2);
        if (FUN_00503840(file, b, 8) == 8) {
            unsigned char *p = tbl + *count * 4;
            unsigned short rate = FUN_004d2f61(dw);
            *(unsigned short *)(b + 2) = rate;
            if (b[6] < b[7] && rate != 0) {
                p[0] = 0;
                if (b[5] & 2)
                    p[0] = 1;
                p[1] = (unsigned char)(((unsigned short)dw / 2 + 0x48cd) / (unsigned short)dw);
                p[2] = b[6];
                p[3] = b[7] - b[6] + 1;
#endif
                (*count)++;
            }
            size -= 8;
        }
    }
    if (size > 0)
        FUN_005039b0(file, size, 1);
}

static void ReadHeader_0050ee00(Chunk_0050f590 *chunk, void *file, BitmapHeader_00697f50 **bmhd);

static void ReadRow_0050ee00(void *file, unsigned char *src, unsigned char *dst, BitmapHeader_00697f50 *bmhd, int type, int *left, short depth, short rowlen, short stride);

static void ReadBody_0050ee00(BitmapHeader_00697f50 *bmhd, void *file, int type, int left, Report_0050ee00 report);
#endif

// FUNCTION 0x0050ee00
int __cdecl FUN_0050ee00(const char *name, int how, Report_0050ee00 report, int *out)
{
    unsigned char cyc[64];
    unsigned char pal[768];
    int cycles = 0;
    int result;
    BitmapHeader_00697f50 *bmhd;
    unsigned long *hdr = (unsigned long *)malloc(0x1000);
    if (hdr == 0)
        return 0;
    void *file = (void *)FUN_00503780(name, how);
    if (file == 0)
        return 0;
    gB_00697f44 = (unsigned char *)hdr + 0x400;
    g_00697f40 = gB_00697f44 + 0x800;
#if VERSION > 8
    if (FUN_00503840(file, hdr, 12) == 12) {
        if (hdr[0] != 0x4d524f46)
            goto done;
#else
    if (FUN_00503840(file, hdr, 12) == 12 && hdr[0] == 0x4d524f46) {
#endif
        int type = hdr[2];
        bmhd = 0;
        if (type == 0x4d424c49 || type == 0x204d4250) {
#if VERSION > 8
            bool stop = false;
            while (!stop && FUN_00503840(file, hdr, 8) == 8) {
                switch (hdr[0]) {
                case 0x474e5243:
                    ReadCycle_0050f630((Chunk_0050f590 *)hdr, file, cyc, &cycles);
                    break;
                case 0x44484d42:
                    ReadHeader_0050ee00((Chunk_0050f590 *)hdr, file, &bmhd);
                    if (report) {
                        result = report(0, 0, bmhd->m_02, bmhd->m_00, 2, 8);
                        if (!result)
                            stop = true;
                    }
                    break;
                case 0x50414d43:
                    ReadPalette_0050f590((Chunk_0050f590 *)hdr, file, pal);
                    break;
                case 0x59444f42:
                    ReadBody_0050ee00(bmhd, file, type, FUN_004d2f6e(hdr[1]), report);
                    stop = true;
                    break;
                default: {
                    unsigned long sz = hdr[1];
                    int n = FUN_004d2f6e(sz);
                    if (n & 1)
                        n++;
                    FUN_005039b0(file, n, 1);
                }
                }
            }
        }
    }
done:
#else
            while (1) {
                if (FUN_00503840(file, hdr, 8) != 8)
                    break;
                switch (hdr[0]) {
                case 0x474e5243:
                    ReadCycle_0050f630((Chunk_0050f590 *)hdr, file, cyc, &cycles);
                    break;
                case 0x44484d42: {
                    int n = FUN_004d2f6e(hdr[1]);
                    if (n & 1)
                        n++;
                    if (FUN_00503840(file, &gE_00697f50, 0x14) == 0x14) {
                        gE_00697f50.m_00 = FUN_004d2f61(gE_00697f50.m_00);
                        gE_00697f50.m_02 = FUN_004d2f61(gE_00697f50.m_02);
                        gE_00697f50.m_04 = FUN_004d2f61(gE_00697f50.m_04);
                        gE_00697f50.m_06 = FUN_004d2f61(gE_00697f50.m_06);
                        gE_00697f50.m_0c = FUN_004d2f61(gE_00697f50.m_0c);
                        gE_00697f50.m_10 = FUN_004d2f61(gE_00697f50.m_10);
                        gE_00697f50.m_12 = FUN_004d2f61(gE_00697f50.m_12);
                        n -= 0x14;
                        if (n > 0)
                            FUN_005039b0(file, n, 0);
                    }
                    bmhd = &gE_00697f50;
                    if (report) {
                        result = report(0, 0, gE_00697f50.m_02, gE_00697f50.m_00, 2, 8);
                        if (!result)
                            goto done;
                    }
                    break;
                }
                case 0x50414d43:
                    ReadPalette_0050f590((Chunk_0050f590 *)hdr, file, pal);
                    break;
                default: {
                    int n = FUN_004d2f6e(hdr[1]);
                    if (n & 1)
                        n++;
                    FUN_005039b0(file, n, 1);
                    break;
                }
                case 0x59444f42: {
                    unsigned long sz = hdr[1];
                    int left = FUN_004d2f6e(sz);
                    short w = bmhd->m_00;
                    short h = bmhd->m_02;
                    short rowlen = w >> 3;
                    if (w & 7)
                        rowlen++;
                    unsigned char bits = bmhd->m_08;
                    short depth = bits;
                    short stride = bits * rowlen;
                    if (stride & 1)
                        stride++;
                    if (type == 0x204d4250)
                        rowlen = w;
                    for (short y = 0; y < h; y++) {
                        unsigned char *dst = g_00697f40;
                        unsigned char *src = gB_00697f44;
                        short planes = bmhd->m_08;
                        short masking = bmhd->m_09;
                        short packed = bmhd->m_0a;
                        short width = bmhd->m_00;
                        short plane = 0;
                        short done = 0;
                        while (left != 0 && done == 0) {
                            int pos = FUN_00503960(file);
                            if (packed) {
                                unsigned char *p = src;
                                short k = 0;
                                while (k < rowlen) {
                                    char n;
                                    unsigned char c;
                                    FUN_00503840(file, &n, 1);
                                    if (n >= 1) {
                                        n++;
                                        while (n != 0) {
                                            FUN_00503840(file, p, 1);
                                            p++;
                                            k++;
                                            n--;
                                        }
                                    } else if (n > -128) {
                                        n = ~n + 2;
                                        FUN_00503840(file, &c, 1);
                                        while (n != 0) {
                                            *p++ = c;
                                            k++;
                                            n--;
                                        }
                                    } else {
                                        FUN_00503840(file, &c, 1);
                                    }
                                }
                            } else {
                                FUN_00503840(file, src, rowlen);
                            }
                            left += pos - FUN_00503960(file);
                            if (type == 0x4d424c49) {
                                if (plane < planes)
                                    PlaneToPixels_0050f3a0(src, dst, width, stride, plane, depth);
                                plane++;
                                if (plane == masking + planes) {
                                    plane = 0;
                                    dst += stride;
                                }
                            } else {
                                FUN_004d2eeb(src, dst, rowlen);
                                dst += stride;
                            }
                            if (plane == 0)
                                done = 1;
                        }
                        if (report)
                            report(3, g_00697f40, y, stride, 1, 8);
                    }
                    goto done;
                }
                }
            }
        }
    }
done:
#endif
    free(hdr);
    FUN_00503b70((int)file, 0);
    if (result && out && report)
        *out = report(4, pal, 0, 0, 0, 0x100);
    if (report && result)
        return report(1, 0, bmhd->m_02, bmhd->m_00, 1, 8);
    return 0;
}

#if VERSION <= 8
// FUNCTION 0x0050f3a0
#if VERSION > 8
static void PlaneToPixels_0050f3a0(unsigned char *src, unsigned char *dst, short width, short rowbytes, short plane, short depth)
#else
void PlaneToPixels_0050f3a0(unsigned char *src, unsigned char *dst, short width, short rowbytes, short plane, short depth)
#endif
{
    if (plane == 0) {
        unsigned short n2 = rowbytes >> 1;
        unsigned short *w = (unsigned short *)dst;
#if VERSION > 8
        while (n2 != 0) {
            *w++ = 0;
            n2--;
        }
#else
        for (short i = 0; i != (short)n2; i++)
            *w++ = 0;
#endif
    }
    unsigned char bit = 1 << plane;
    unsigned char cur = *src;
    short n = 0;
    unsigned char *d = dst;
    short left = 8;
    unsigned char mask;
    switch (depth) {
    case 8:
        for (; n < width; n++) {
            if (cur & 0x80)
#if VERSION > 8
                *d |= bit;
#else
                *dst |= bit;
#endif
            cur <<= 1;
            if (--left == 0) {
                cur = *++src;
                left = 8;
            }
#if VERSION > 8
            d++;
#else
            dst++;
#endif
        }
        break;
    case 4:
        bit <<= 4;
        mask = bit;
        while (n < width) {
            if (cur & 0x80)
                *d |= mask;
            cur <<= 1;
            n++;
            if (--left == 0) {
                cur = *++src;
                left = 8;
            }
            if ((n & 1) != 0)
                mask >>= 4;
            else {
                mask = bit;
                d++;
            }
        }
        break;
    case 2:
        bit <<= 6;
        mask = bit;
        while (n < width) {
            if (cur & 0x80)
                *d |= mask;
            cur <<= 1;
            n++;
            if (--left == 0) {
                cur = *++src;
                left = 8;
            }
            if ((n & 3) != 0) {
                mask = bit;
                d++;
            } else {
                mask >>= 2;
            }
        }
        break;
    case 1:
        bit <<= 7;
        mask = bit;
        while (n < width) {
            if (cur & 0x80)
                *d |= mask;
            cur <<= 1;
            n++;
            if (--left == 0) {
                cur = *++src;
                left = 8;
            }
            if ((n & 7) != 0)
                mask >>= 1;
            else {
                mask = bit;
                d++;
            }
        }
        break;
    }
}
#endif


#if VERSION <= 8
// FUNCTION 0x0050f590
#if VERSION > 8
static
#endif
void ReadPalette_0050f590(Chunk_0050f590 *chunk, void *file, unsigned char *pal)
{
    int size = FUN_004d2f6e(chunk->m_04);
    int len = size > 0x300 ? 0x300 : size;
    if (FUN_00503840(file, pal, len) == len) {
        short count = (short)(len / 3);
#if VERSION > 8
        for (short i = 0; i < count; i++) {
#else
        for (; count > 0; count--) {
#endif
            int v = FUN_004d2f6e(*(unsigned long *)pal);
            *pal++ = (unsigned char)(v >> 24);
            *pal++ = (unsigned char)(v >> 16);
            *pal = (unsigned char)(v >> 8);
            pal += 4;
        }
        if (size & 1)
            size++;
        size -= len;
        if (size > 0)
            FUN_005039b0(file, size, 1);
    }
}
#else
static void ReadPalette_0050f590(Chunk_0050f590 *chunk, void *file, unsigned char *pal);
#endif

#if VERSION > 8
static void ReadHeader_0050ee00(Chunk_0050f590 *chunk, void *file, BitmapHeader_00697f50 **bmhd);

static void ReadRow_0050ee00(void *file, unsigned char *src, unsigned char *dst, BitmapHeader_00697f50 *bmhd, int type, int *left, short depth, short rowlen, short stride);

static void ReadBody_0050ee00(BitmapHeader_00697f50 *bmhd, void *file, int type, int left, Report_0050ee00 report);
#endif

#if VERSION <= 8
// FUNCTION 0x0050f630
#if VERSION > 8
static
#endif
void ReadCycle_0050f630(Chunk_0050f590 *chunk, void *file, unsigned char *tbl, int *count)
{
    int size = FUN_004d2f6e(chunk->m_04);
    if (size & 1)
        size++;
    if (*count < 16) {
#if VERSION > 8
        struct {
            short m_00;
            unsigned short rate;
            unsigned char m_04, flags, low, high;
        } b;
        if (FUN_00503840(file, &b, 8) == 8) {
            unsigned char *p = tbl + *count * 4;
            b.rate = FUN_004d2f61(*(unsigned long *)&b.rate);
            if (b.low < b.high && b.rate != 0) {
                p[0] = 0;
                if (b.flags & 2)
                    p[0] = 1;
                p[1] = (unsigned char)((b.rate / 2 + 0x48cd) / b.rate);
                p[2] = b.low;
                p[3] = b.high - b.low + 1;
#else
        unsigned char b[8];
        unsigned long &dw = *(unsigned long *)(b + 2);
        if (FUN_00503840(file, b, 8) == 8) {
            unsigned char *p = tbl + *count * 4;
            unsigned short rate = FUN_004d2f61(dw);
            *(unsigned short *)(b + 2) = rate;
            if (b[6] < b[7] && rate != 0) {
                p[0] = 0;
                if (b[5] & 2)
                    p[0] = 1;
                p[1] = (unsigned char)(((unsigned short)dw / 2 + 0x48cd) / (unsigned short)dw);
                p[2] = b[6];
                p[3] = b[7] - b[6] + 1;
#endif
                (*count)++;
            }
            size -= 8;
        }
    }
    if (size > 0)
        FUN_005039b0(file, size, 1);
}
#else
static void ReadCycle_0050f630(Chunk_0050f590 *chunk, void *file, unsigned char *tbl, int *count);
#endif

extern "C" void __cdecl FUN_004d91c0(Image_0050f8a0 *img);
extern "C" void __cdecl FUN_004f06c0(int x, int y);
extern "C" void __stdcall FUN_004d2e70(void *buf, int n, int v);
#if VERSION <= 7
extern "C" int __cdecl FUN_004d3410(void *file, void *buf, int n);
#endif
extern "C" {
#if VERSION > 8
extern "C" int gH_00697f4c;
#else
int gH_00697f4c;
#endif
}
extern "C" unsigned char *gG_0064bca8;
#if VERSION > 8
static
#endif
int Pack_0050fb60(char *src, char *dst, int n);

class Class_004ebb40 {
public:
    Class_004ebb40(int n);
#if VERSION > 7
    char m_00[0x18];
#else
    char m_00[0x14];
#endif
    int m_14;
    unsigned char m_18[0x400];
};
// FUNCTION 0x0050f700
Class_004ebb40 *Load_0050f700(const char *name, int how)
{
    Pal_0050f700 pal;
    int cycles = 0;
    int ok;
    int *hdr = (int *)malloc(0x1000);
    if (hdr != 0) {
        int fh = FUN_00503780(name, how);
        if (fh != 0) {
            if (FUN_00503840((void *)fh, hdr, 12) == 12 && hdr[0] == 0x4d524f46) {
                ok = 0;
                if (hdr[2] == 0x4d424c49 || hdr[2] == 0x204d4250) {
#if VERSION > 8
                    while (!ok && FUN_00503840((void *)fh, hdr, 8) == 8) {
                        switch (hdr[0]) {
                        case 0x474e5243:
                            ReadCycle_0050f630((Chunk_0050f590 *)hdr, (void *)fh, pal.m_00, &cycles);
                            break;
                        case 0x50414d43:
                            ReadPalette_0050f590((Chunk_0050f590 *)hdr, (void *)fh, pal.m_40);
                            ok = 1;
                            break;
                        default: {
                            unsigned long sz = hdr[1];
                            int n = FUN_004d2f6e(sz);
                            if (n & 1)
                                n++;
                            FUN_005039b0((void *)fh, n, 1);
                        }
#else
                    while (1) {
                        if (FUN_00503840((void *)fh, hdr, 8) != 8)
                            break;
                        if (hdr[0] != 0x474e5243) {
                            if (hdr[0] == 0x50414d43) {
                                ReadPalette_0050f590((Chunk_0050f590 *)hdr, (void *)fh, pal.m_40);
                                ok = 1;
                                break;
                            }
                            unsigned long sz = hdr[1];
                            int n = FUN_004d2f6e(sz);
                            if (n & 1)
                                n++;
                            FUN_005039b0((void *)fh, n, 1);
                        } else {
                            ReadCycle_0050f630((Chunk_0050f590 *)hdr, (void *)fh, pal.m_00, &cycles);
#endif
                        }
                    }
                }
            }
            free(hdr);
            FUN_00503b70(fh, 0);
            if (ok == 1) {
                Class_004ebb40 *img = new Class_004ebb40(0x100);
                if (img != 0) {
                    for (int i = 0; i < img->m_14; i++) {
                        img->m_18[i * 4 + RED] = pal.m_40[i * 3];
                        img->m_18[i * 4 + 1] = pal.m_40[i * 3 + 1];
                        img->m_18[i * 4 + BLUE] = pal.m_40[i * 3 + 2];
                        img->m_18[i * 4 + 3] = 0;
                    }
                }
                return img;
            }
        }
    }
    return 0;
}

#if VERSION > 8
// FUNCTION 0x0050fb60
#if VERSION > 8
static
#endif
int Pack_0050fb60(char *src, char *dst, int n)
{
    char *start = dst;
    while (n > 0) {
        if (n > 1 && src[0] == src[1]) {
            char c = src[0];
            int run = 0;
            src++;
            for (int i = 0; i < n - 1; i++) {
                if (*src != c || run >= 127)
                    break;
                run++;
                src++;
            }
            *dst++ = (char)-run;
            *dst++ = c;
            n -= 1 + run;
        } else {
            int len = 0;
            char *p = src;
            for (int i = 0; i < n; i++) {
                if (len >= 127 || (len < n - 2 && p[0] == p[1] && p[0] == p[2]))
                    break;
                p++;
                len++;
            }
#if VERSION > 8
            *dst++ = (char)(len - 1);
            n -= len;
            while (--len >= 0)
                *dst++ = *src++;
#else
            n -= len;
            *dst++ = (char)(len - 1);
            if (--len >= 0) {
                int cnt = len + 1;
                do {
                    *dst++ = *src++;
                } while (--cnt);
            }
#endif
        }
    }
    return dst - start;
}
#endif


#if VERSION <= 8
#if VERSION > 8
// FUNCTION v1522 0x006d74e0
static int WriteBody_0050f8a0(int h, Image_0050f8a0 *img, int a)
{
    unsigned char *buf = (unsigned char *)malloc(0x2000);
    if (buf != 0) {
        int height = img->v7();
        int width = img->v5();
        int total = 0;
        for (int row = 0; row < height; row++) {
            int n = Fn_0050fa00(h, img, a, row, width, buf);
            if (n < 0) {
                free(buf);
                return -1;
            }
            total += n;
            if (a < 0) {
                n = Fn_0050fa00(h, img, a, row, width, buf);
                if (n < 0) {
                    free(buf);
                    return -1;
                }
                total += n;
            }
        }
        free(buf);
        return total;
    }
    return -1;
#else
static inline int WriteBody_0050f8a0(int h, Image_0050f8a0 *img, int a)
{
    unsigned char *buf = (unsigned char *)malloc(0x2000);
    if (buf == 0)
        return -1;
    int height = img->v7();
    int width = img->v5();
    int total = 0;
    for (int row = 0; row < height; row++) {
        int n = Fn_0050fa00(h, img, a, row, width, buf);
        if (n < 0) {
            free(buf);
            return -1;
        }
        total += n;
    }
    free(buf);
    return total;
#endif
}
#else
static int WriteBody_0050f8a0(int h, Image_0050f8a0 *img, int a);
#endif

#if VERSION <= 8
// FUNCTION 0x0050f8a0
void Save_0050f8a0(NameArg name, Image_0050f8a0 *img)
{
    char pad;
    if (img != 0) {
#if VERSION >= V1_0_0_26
        int h = FUN_004d30b0(name, 1);
#else
        int h = FUN_004d30b0(name, 0x200);
#endif
        if (h == -1) {
            FUN_004bbce0("Can't create '%s'.\n", FILE_NAME(name));
            return;
        }
        if (!Fn_0050fc10(h, 0, img, 0)) {
            FUN_004bbce0("Write error on '%s'", FILE_NAME(name));
        } else {
            int total = WriteBody_0050f8a0(h, img, 0);
            if (total < 0) {
                FUN_004bbce0("Write error on '%s'", FILE_NAME(name));
            } else {
                if (total & 1) {
                    total++;
                    pad = 0;
                    if (FUN_004d3410((void *)h, &pad, 1) != 1) {
                        FUN_004bbce0("Write error on '%s'", FILE_NAME(name));
                        FUN_004d3130(h);
                        return;
                    }
                }
                Fn_0050fc10(h, total, img, 0);
            }
        }
        FUN_004d3130(h);
        gP_00697f68 = 0;
    }
}
#else
void Save_0050f8a0(NameArg name, Image_0050f8a0 *img);
#endif


// FUNCTION 0x0050fa00
#if VERSION > 8
static int Fn_0050fa00(int file, Image_0050f8a0 *img, int a, int row, int width, unsigned char *buf)
#else
int Fn_0050fa00(int file, Image_0050f8a0 *img, int a, int row, int width, unsigned char *buf)
#endif
{
    unsigned char *out = buf + 0x1000;
    int total = 0;
    Image_0050f8a0 *saved = gF_00696e90;
    FUN_004d91c0(img);
    if (gH_00697f4c == 0x204d4250) {
        for (int i = 0; i < width; i++) {
#if VERSION <= 7
            FUN_004f06c0(i, row);
#endif
            #if VERSION > 7
            buf[i] = *(unsigned char *)gF_00696e90->Offset(i, row);
#else
            buf[i] = *gG_0064bca8;
#endif
        }
        int n = Pack_0050fb60((char *)buf, (char *)out, width);
        total += n;
        if (FUN_004d3410((void *)file, out, n) != n)
            return -1;
    } else {
        unsigned char mask = 1;
        for (int plane = 0; plane < 8; plane++) {
            int bit = 7;
            int k = 0;
            FUN_004d2e70(buf, 0x400, 0);
            for (int x = 0; x < width; x++) {
#if VERSION > 7
                unsigned char px = *(unsigned char *)gF_00696e90->Offset(x, row);
                buf[k] |= ((px & mask) >> plane) << bit;
#else
                FUN_004f06c0(x, row);
                buf[k] |= ((*gG_0064bca8 & mask) >> plane) << bit;
#endif
                if (bit == 0) {
                    k++;
                    bit = 7;
                } else {
                    bit--;
                }
            }
            mask <<= 1;
            int n = Pack_0050fb60((char *)buf, (char *)out, width >> 3);
            total += n;
            if (FUN_004d3410((void *)file, out, n) != n)
                return -1;
        }
    }
    FUN_004d91c0(saved);
    return total;
}

#if VERSION > 8
#if VERSION > 8
// FUNCTION v1522 0x006d74e0
static int WriteBody_0050f8a0(int h, Image_0050f8a0 *img, int a)
{
    unsigned char *buf = (unsigned char *)malloc(0x2000);
    if (buf != 0) {
        int height = img->v7();
        int width = img->v5();
        int total = 0;
        for (int row = 0; row < height; row++) {
            int n = Fn_0050fa00(h, img, a, row, width, buf);
            if (n < 0) {
                free(buf);
                return -1;
            }
            total += n;
            if (a < 0) {
                n = Fn_0050fa00(h, img, a, row, width, buf);
                if (n < 0) {
                    free(buf);
                    return -1;
                }
                total += n;
            }
        }
        free(buf);
        return total;
    }
    return -1;
#else
static inline int WriteBody_0050f8a0(int h, Image_0050f8a0 *img, int a)
{
    unsigned char *buf = (unsigned char *)malloc(0x2000);
    if (buf == 0)
        return -1;
    int height = img->v7();
    int width = img->v5();
    int total = 0;
    for (int row = 0; row < height; row++) {
        int n = Fn_0050fa00(h, img, a, row, width, buf);
        if (n < 0) {
            free(buf);
            return -1;
        }
        total += n;
    }
    free(buf);
    return total;
#endif
}
#endif


#if VERSION <= 8
// FUNCTION 0x0050fb60
#if VERSION > 8
static
#endif
int Pack_0050fb60(char *src, char *dst, int n)
{
    char *start = dst;
    while (n > 0) {
        if (n > 1 && src[0] == src[1]) {
            char c = src[0];
            int run = 0;
            src++;
            for (int i = 0; i < n - 1; i++) {
                if (*src != c || run >= 127)
                    break;
                run++;
                src++;
            }
            *dst++ = (char)-run;
            *dst++ = c;
            n -= 1 + run;
        } else {
            int len = 0;
            char *p = src;
            for (int i = 0; i < n; i++) {
                if (len >= 127 || (len < n - 2 && p[0] == p[1] && p[0] == p[2]))
                    break;
                p++;
                len++;
            }
#if VERSION > 8
            *dst++ = (char)(len - 1);
            n -= len;
            while (--len >= 0)
                *dst++ = *src++;
#else
            n -= len;
            *dst++ = (char)(len - 1);
            if (--len >= 0) {
                int cnt = len + 1;
                do {
                    *dst++ = *src++;
                } while (--cnt);
            }
#endif
        }
    }
    return dst - start;
}
#else
static int Pack_0050fb60(char *src, char *dst, int n);
#endif

#if VERSION <= 7
extern "C" int __cdecl FUN_004d34b0(int h, int a, int b);
#endif
extern "C" {
#if VERSION > 8
extern "C" unsigned char *gF_00697f64;
#else
unsigned char *gF_00697f64;
#endif
}

struct IlbmHeader_0050fc10 {
    unsigned long m_00;
    unsigned long m_04;
    unsigned long m_08;
    unsigned long m_0c;
    unsigned long m_10;
    unsigned short m_14;
    unsigned short m_16;
    unsigned short m_18;
    unsigned short m_1a;
    unsigned char m_1c;
    unsigned char m_1d;
    unsigned char m_1e;
    unsigned char m_1f;
    unsigned short m_20;
    unsigned char m_22;
    unsigned char m_23;
    unsigned short m_24;
    unsigned short m_26;
    unsigned long m_28;
    unsigned long m_2c;
};

struct CycleChunk_0050fc10 {
    unsigned long m_00;
    unsigned long m_04;
    unsigned short m_08;
    unsigned short m_0a;
    unsigned char m_0c;
    unsigned char m_0d;
    unsigned char m_0e;
    unsigned char m_0f;
};

struct BodyChunk_0050fc10 {
    unsigned long m_00;
    unsigned long m_04;
};

struct PalHolder_0050fc10 {
#if VERSION > 7
    char m_00[0x18];
#else
    char m_00[0x14];
#endif
    int m_14;
    unsigned char m_18[1];
};

// FUNCTION 0x0050fc10
#if VERSION > 8
static
#endif
char Fn_0050fc10(int h, int n, Image_0050f8a0 *img, int flags)
{
    IlbmHeader_0050fc10 hd;
    CycleChunk_0050fc10 cy;
    BodyChunk_0050fc10 body;
    unsigned char pal[768];
    int i;
    hd.m_00 = 0x4d524f46;
    int hdrlen = 0x338;
    if (gP_00697f68 != 0)
        hdrlen = gP_00697f68 * 16 + 0x338;
    hd.m_04 = FUN_004d2f6e(hdrlen - 8 + n);
    hd.m_0c = 0x44484d42;
    hd.m_10 = FUN_004d2f6e(0x14);
    hd.m_14 = hd.m_24 = FUN_004d2f61((unsigned short)img->v5());
    hd.m_16 = hd.m_24 = FUN_004d2f61((unsigned short)img->v7());
    hd.m_18 = 0;
    hd.m_1a = 0;
    if (flags < 0) {
        hd.m_1c = 9;
    }
    if (flags >= 0) {
        hd.m_1c = 1;
        hd.m_08 = 0x204d4250;
    } else {
        hd.m_08 = 0x4d424c49;
    }
    gH_00697f4c = hd.m_08;
    hd.m_1d = 0;
    hd.m_1e = 1;
    hd.m_1f = 0;
#if VERSION > 8
#else
    hd.m_24 = hd.m_16;
#endif
    hd.m_20 = FUN_004d2f61(flags < 0 ? 0 : flags);
    hd.m_22 = 10;
    hd.m_23 = 11;
    hd.m_28 = 0x50414d43;
    hd.m_2c = FUN_004d2f6e(0x300);
    if (FUN_004d34b0(h, 0, 0) < 0)
        return 0;
    if (FUN_004d3410((void *)h, &hd, 0x30) != 0x30)
        return 0;
    for (i = 0; i < 256; i++) {
        pal[i * 3] = (unsigned char)i;
        pal[i * 3 + 1] = (unsigned char)i;
        pal[i * 3 + 2] = (unsigned char)i;
    }
#if VERSION > 7
    if (img->Palette()) {
        PalHolder_0050fc10 *ph = (PalHolder_0050fc10 *)img->Palette();
#else
    PalHolder_0050fc10 *ph = *(PalHolder_0050fc10 **)((char *)img + 0x60);
    if (ph != 0) {
#endif
        for (i = 0; i < ph->m_14; i++) {
            pal[i * 3] = ph->m_18[i * 4 + RED];
            pal[i * 3 + 1] = ph->m_18[i * 4 + 1];
            pal[i * 3 + 2] = ph->m_18[i * 4 + BLUE];
        }
    }
    if (FUN_004d3410((void *)h, pal, 0x300) != 0x300)
        return 0;
    if (gP_00697f68 != 0) {
        unsigned char *cp = gF_00697f64;
        cy.m_00 = 0x474e5243;
        cy.m_04 = FUN_004d2f6e(8);
        for (i = 0; i < gP_00697f68; i++, cp += 4) {
            cy.m_0c = 0;
            cy.m_08 = 0;
            cy.m_0a = FUN_004d2f61(((cp[1] >> 1) + 0x48cd) / cp[1]);
            cy.m_0e = cp[2];
            cy.m_0f = cp[3] + cy.m_0e - 1;
            cy.m_0d = 0;
            if (cp[0] & 1)
                cy.m_0d = 2;
            if (FUN_004d3410((void *)h, &cy, 0x10) != 0x10)
                return 0;
        }
    }
    body.m_00 = 0x59444f42;
    body.m_04 = FUN_004d2f6e(n);
    if (FUN_004d3410((void *)h, &body, 8) != 8)
        return 0;
    return 1;
}

#if VERSION > 8
// FUNCTION 0x0050f8a0
void Save_0050f8a0(NameArg name, Image_0050f8a0 *img)
{
    char pad;
    if (img != 0) {
#if VERSION >= V1_0_0_26
        int h = FUN_004d30b0(name, 1);
#else
        int h = FUN_004d30b0(name, 0x200);
#endif
        if (h == -1) {
            FUN_004bbce0("Can't create '%s'.\n", FILE_NAME(name));
            return;
        }
        if (!Fn_0050fc10(h, 0, img, 0)) {
            FUN_004bbce0("Write error on '%s'", FILE_NAME(name));
        } else {
            int total = WriteBody_0050f8a0(h, img, 0);
            if (total < 0) {
                FUN_004bbce0("Write error on '%s'", FILE_NAME(name));
            } else {
                if (total & 1) {
                    total++;
                    pad = 0;
                    if (FUN_004d3410((void *)h, &pad, 1) != 1) {
                        FUN_004bbce0("Write error on '%s'", FILE_NAME(name));
                        FUN_004d3130(h);
                        return;
                    }
                }
                Fn_0050fc10(h, total, img, 0);
            }
        }
        FUN_004d3130(h);
        gP_00697f68 = 0;
    }
}
#endif

#if VERSION > 7
// FUNCTION 0x0050fea0
void Snapshot_0050fea0()
{
    CYString name;
    int i = 0;
    do {
        name = "snap";
        int tens = i / 10;
        unsigned char d = tens + '0';
#if VERSION > 8
        CYChar c = (unsigned short)d;
#else
        CYChar c;
        c.wide = d;
#endif
        name += c;
        unsigned char ones = i - tens * 10 + '0';
        c.wide = ones;
        name += c;
        FUN_v1512_005019f0()->SetExtension(name, "LBM", 1);
        i++;
    } while (FUN_v1512_005019f0()->Exists(name) && i < 100);
    Save_0050f8a0(name, gF_00696e90);
}
#else
// FUNCTION 0x0050fea0
void Snapshot_0050fea0()
{
    char name[260];
    int i = 0;
    do {
        strcpy(name, "snap");
        name[4] = (char)(i / 10) + '0';
        name[5] = (char)i + (char)(i / 10) * -10 + '0';
        name[6] = 0;
        FUN_004d3f50(name, "LBM", 1);
        i++;
    } while (FUN_004d38e0(name) && i < 100);
    Save_0050f8a0(name, gF_00696e90);
}
#endif
