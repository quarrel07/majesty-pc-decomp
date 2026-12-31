// CL_FLAGS: /O2 /GX /Ob2 /MT /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /MT /YX
// Bitmap files (.bmp): an object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv).
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004ebaf0 ??0Class_004ebb40@@QAE@XZ
// AT 0x004ebb40 ??0Class_004ebb40@@QAE@H@Z
// AT 0x004ebc00 ??1Class_004ebb40@@QAE@XZ
// AT 0x004c0610 ??1Class_004c0630@@QAE@XZ
// AT 0x005e642f ??0ofstream@@QAE@PBDHH@Z
// AT 0x005e65fe ??1ofstream@@UAE@XZ
// AT 0x005e4fa1 ??1ios@@UAE@XZ
// AT 0x0061e8e4 ?openprot@filebuf@@2HB
// AT v1512 0x004ee910 ??0Class_004c0630@@QAE@ABVCYString@@HH@Z
// AT v1512 0x004ef460 ?IsOpen_v1512_004ef460@Class_004c0630@@QAEHXZ
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include "common/version.h"
#if VERSION > 8
#define Class_004ebb40 Class_004ebaf0    // one class of the program: one name in 2018
#endif
#if VERSION >= V1_0_0_26
#include <iostream>
#include "common/angle.h"
#if VERSION > 7
#include <windows.h>
#endif
#include <stdlib.h>
#include <fstream.h>
#include "rw/cstring.h"
#include "cglib/CYString.h"
#include "common/pathcopy.h"
#define DATAFILE_CLASS          // its members by their own names
#include "cglib/datafile.h"
#include "cglib/bitmapfile.h"
#if VERSION > 8
#include "common/through.h"
#endif

// A palette (its functions are in another object).
class Class_004ebb40 {
public:
    Class_004ebb40();
    Class_004ebb40(int n);
    ~Class_004ebb40();
#if VERSION > 7
    char m_00[0x18];
#else
    char m_00[0x14];
#endif
    int m_14;                       // the number of colors
    unsigned char m_18[256][4];
};

#if VERSION > 7
typedef RECT Rect4;
class Class_004da910;
class Class_004ea4c0;
struct Class_Image_004dab00;
#define Class_004ebc00 Class_004ebb40
#include "common/offport_v1512.h"
#define Surface_004ed0b0 Class_004da910
#define V5 Width
#define V7 Height
#define V10 Offset
#define V20() Lock(9)
#define V21 Unlock
#define V32 SetPalette
#define BYTES(p) (unsigned char *)(p)
#define BITS(p) (p)->PixelBits()
#define PALETTE(p) (p)->Palette()

// The platform's file system: the slot used here.
class FileSystem_v1512 {
public:
    virtual void s00();    virtual void s04();    virtual void s08();    virtual void s0c();
    virtual void s10();    virtual void s14();    virtual void s18();    virtual void s1c();
    virtual void s20();    virtual void s24();    virtual void s28();    virtual void s2c();
    virtual void s30();    virtual void s34();    virtual void s38();    virtual void s3c();
    virtual void s40();    virtual void s44();    virtual void s48();    virtual void s4c();
    virtual void s50();    virtual void s54();    virtual void s58();    virtual void s5c();
    virtual void s60();    virtual void s64();    virtual void s68();
    virtual const CYString &OutputPath(const CYString &name, CYString &path);
};
FileSystem_v1512 *__cdecl FUN_v1512_005019f0();
#if VERSION > 8
class Class_Gfx_004d8af0;
Class_Gfx_004d8af0 *__cdecl FUN_004d8bb0();
int __cdecl FUN_004d8d40(int format);                   // the bits of a pixel
unsigned __cdecl FUN_v1512_00507440(unsigned format, unsigned pixel);      // the color of a pixel
#endif
#else
#define BYTES(p) (p)
#define PALETTE(p) (p)->m_60
#define BITS(p) (p)->Bits()
// A picture's surface; only the slots used here.
class Surface_004ed0b0 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual int V5();               // width
    virtual void V6();
    virtual int V7();               // height
    virtual void V8(); virtual void V9();
    virtual unsigned char *V10(int x, int y);
    virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual bool V20();             // lock
    virtual void V21();             // unlock
    char m_04[0x14];
    int Bits() const { return m_18; }
    int m_18;                       // bits a pixel
    char m_1c[0x44];
    Class_004ebb40 *m_60;
};
#endif

// The first and the third byte of a color.
#if VERSION > 7
#define RED 2
#define BLUE 0
#else
#define RED 0
#define BLUE 2
#endif

// Writes numbers to a stream.
class Class_004c0630 {
public:
#if VERSION > 7
    Class_004c0630(const CYString &path, int mode, int prot);
    int IsOpen_v1512_004ef460();
#else
    Class_004c0630(ostream *o) : m_00(o), m_04(0), m_08(0) {}
#endif
    ~Class_004c0630();
    int FUN_004c0630();
    int FUN_004c07a0(unsigned long v);
    int FUN_004c07f0(short v);
    int FUN_004c08f0(const void *p, int n);
#if VERSION <= 8
    int Write(const void *p, int n) { return FUN_004c08f0(p, n); }
#endif
    int FUN_v26_004cd470(int v);
#if VERSION > 8
    int FUN_v26_004cd660(char c);
#endif
    ostream *m_00;
    int m_04;
    char m_08;
#if VERSION > 7
    int m_v1512_0c;
#endif
};

// BITMAPFILEHEADER, and what comes after it in its longest form; aligned here, packed in the file.
struct BitmapFileHeader_v26 {
    int FUN_v26_00522890(File_00503ab0 *f);
    int FUN_v26_00522910(Class_004c0630 *out);
    short type;
    int size;
    short reserved1, reserved2;
    int offset;
};

struct ColorQuad_v26 {
    unsigned char blue, green, red, reserved;
};

struct BitmapInfoHeader_v26 {
    int FUN_v26_00522990(File_00503ab0 *f);
    int FUN_v26_00522c10(Class_004c0630 *out);
    int size;
    unsigned width, height;
    short planes, bits;
    int compression, sizeImage;
    unsigned xPixelsPerMeter, yPixelsPerMeter;
    int colorsUsed, colorsImportant;
    int redMask, greenMask, blueMask, alphaMask;
    int colorSpace;
#if VERSION > 8
    int endpoints[9];
#else
    char endpoints[0x24];
#endif
    int gammaRed, gammaGreen, gammaBlue;
    int intent, profileData, profileSize, reserved;
};

#if VERSION <= 8        // (2018 has the loop written out where it is used)
static inline void PaletteToQuads(ColorQuad_v26 *q, const Class_004ebb40 *pal)
{
    for (int i = 0; i < pal->m_14; i++) {
        q->red = pal->m_18[i][RED];
        q->green = pal->m_18[i][1];
        q->blue = pal->m_18[i][BLUE];
        q->reserved = 0;
        q++;
    }
}
#endif

// FUNCTION v26 0x00522890
int BitmapFileHeader_v26::FUN_v26_00522890(File_00503ab0 *f)
{
    if (f->FUN_v26_0051a830(&type) == 0) {
        if (type == 0x4d42) {
            if (f->FUN_v26_0051a910(&size) == 0 && f->FUN_v26_0051a830(&reserved1) == 0 && f->FUN_v26_0051a830(&reserved2) == 0)
                f->FUN_v26_0051a910(&offset);
        } else {
            f->FUN_v26_0051a640(1);
        }
    }
    return f->FUN_00503bc0();
}

// FUNCTION v26 0x00522910
int BitmapFileHeader_v26::FUN_v26_00522910(Class_004c0630 *out)
{
    char c = 'B';
    if (out->FUN_004c08f0(&c, 1) == 0) {
        c = 'M';
        if (out->FUN_004c08f0(&c, 1) == 0 && out->FUN_v26_004cd470(size) == 0 && out->FUN_004c07f0(reserved1) == 0
            && out->FUN_004c07f0(reserved2) == 0)
            out->FUN_v26_004cd470(offset);
    }
    return out->FUN_004c0630();
}

// Reads as much of it as the file has; what is longer is passed over.
// FUNCTION v26 0x00522990
int BitmapInfoHeader_v26::FUN_v26_00522990(File_00503ab0 *f)
{
    if (f->FUN_v26_0051a910(&size) == 0) {
        int left = size;
        if ((left -= 8) >= 0 && f->FUN_v26_0051a970(&width) == 0
            && (left -= 4) >= 0 && f->FUN_v26_0051a970(&height) == 0
            && (left -= 2) >= 0 && f->FUN_v26_0051a830(&planes) == 0
            && (left -= 2) >= 0 && f->FUN_v26_0051a830(&bits) == 0
            && (left -= 4) >= 0 && f->FUN_v26_0051a910(&compression) == 0
            && (left -= 4) >= 0 && f->FUN_v26_0051a910(&sizeImage) == 0
            && (left -= 4) >= 0 && f->FUN_v26_0051a970(&xPixelsPerMeter) == 0
            && (left -= 4) >= 0 && f->FUN_v26_0051a970(&yPixelsPerMeter) == 0
            && (left -= 4) >= 0 && f->FUN_v26_0051a910(&colorsUsed) == 0
            && (left -= 4) >= 0 && f->FUN_v26_0051a910(&colorsImportant) == 0
            && (left -= 4) >= 0 && f->FUN_v26_0051a910(&redMask) == 0
            && (left -= 4) >= 0 && f->FUN_v26_0051a910(&greenMask) == 0
            && (left -= 4) >= 0 && f->FUN_v26_0051a910(&blueMask) == 0
            && (left -= 4) >= 0 && f->FUN_v26_0051a910(&colorSpace) == 0
            && (left -= 0x24) >= 0 && f->FUN_00503840((char *)endpoints, 0x24) == 0
            && (left -= 4) >= 0 && f->FUN_v26_0051a910(&gammaRed) == 0
            && (left -= 4) >= 0 && f->FUN_v26_0051a910(&gammaGreen) == 0
            && (left -= 4) >= 0 && f->FUN_v26_0051a910(&gammaBlue) == 0
            && (left -= 4) >= 0 && f->FUN_v26_0051a910(&intent) == 0
            && (left -= 4) >= 0 && f->FUN_v26_0051a910(&profileData) == 0
            && (left -= 4) >= 0 && f->FUN_v26_0051a910(&profileSize) == 0
            && (left -= 4) >= 0 && f->FUN_v26_0051a910(&reserved) == 0
            && left != 0)
            f->FUN_005039b0(left, 1);
    }
    return f->FUN_00503bc0();
}

// FUNCTION v26 0x00522c10
int BitmapInfoHeader_v26::FUN_v26_00522c10(Class_004c0630 *out)
{
    if (out->FUN_v26_004cd470(size) == 0
        && out->FUN_004c07a0(width) == 0
        && out->FUN_004c07a0(height) == 0
        && out->FUN_004c07f0(planes) == 0
        && out->FUN_004c07f0(bits) == 0
        && out->FUN_v26_004cd470(compression) == 0
        && out->FUN_v26_004cd470(sizeImage) == 0
        && out->FUN_004c07a0(xPixelsPerMeter) == 0
        && out->FUN_004c07a0(yPixelsPerMeter) == 0
        && out->FUN_v26_004cd470(colorsUsed) == 0)
        out->FUN_v26_004cd470(colorsImportant);
    return out->FUN_004c0630();
}

#if VERSION <= 8        // (2018 has the loop written out where it is used)
static inline void QuadsToPalette(Class_004ebb40 *pal, const ColorQuad_v26 *q, unsigned n)
{
    for (unsigned i = 0; i < n; i++) {
        pal->m_18[i][RED] = q->red;
        pal->m_18[i][1] = q->green;
        pal->m_18[i][BLUE] = q->blue;
        q++;
    }
}
#endif

// FUNCTION v26 0x00522cd0
int __cdecl FUN_v26_00522cd0(File_00503ab0 *f, PictureTarget_v26_00640304 *to)
{
    BitmapFileHeader_v26 file;
    BitmapInfoHeader_v26 info;
    int err = file.FUN_v26_00522890(f);
    if (err == 0 && info.FUN_v26_00522990(f) == 0) {
        unsigned colors = info.colorsUsed;
        if (colors == 0 && info.bits != 24)
            colors = 1 << info.bits;
        unsigned size = colors * sizeof(ColorQuad_v26);
        Class_004ebb40 *pal = 0;
#if VERSION > 8
        if (size != 0 && (unsigned short)info.bits <= 8) {
#else
        if (size != 0) {
#endif
            ColorQuad_v26 *q = (ColorQuad_v26 *)malloc(size);
            f->FUN_00503840((char *)q, size);
            pal = new Class_004ebb40;
#if VERSION > 8
            const ColorQuad_v26 *at = q;
            for (unsigned i = 0; i < colors; i++) {
                pal->m_18[i][RED] = at->red;
                pal->m_18[i][1] = at->green;
                pal->m_18[i][BLUE] = at->blue;
                pal->m_18[i][3] = 0xff;
                at++;
            }
#else
            QuadsToPalette(pal, q, colors);
#endif
            free(q);
        }
#if VERSION > 7
        int format = 0;
#else
        int format;
#endif
        switch ((unsigned short)info.bits) {
        case 1:
        case 4:
        case 8:
            format = 1;
            break;
        case 16:
            if (info.compression == 3) {
                if (info.redMask == 0x7c00 && info.greenMask == 0x3e0 && info.blueMask == 0x1f)
                    format = 2;
                else if (info.redMask == 0xf800 && info.greenMask == 0x7e0 && info.blueMask == 0x1f)
                    format = 3;
                else if (info.redMask == 0xf00 && info.greenMask == 0xf0 && info.blueMask == 0xf)
                    format = 7;
            }
            break;
        case 24:
            format = 4;
            break;
        case 32:
            format = 5;
            break;
        }
#if VERSION > 8
        int rows = info.height;
        if (rows & 0x80000000)
            rows = ~rows + 1;
        int y = rows - 1;
        if (to) {
            to->Start(8, info.width, rows, format, pal, 0);
            to->SetPalette(pal);
        }
        if (f->FUN_00503960() < (unsigned)file.offset)
            f->FUN_005039b0(file.offset - f->FUN_00503960(), 1);
        int line = (((unsigned short)info.bits >> 3) * info.width + 3) & ~3;
        char *buf = (char *)malloc(line);
        FUN_004d8bb0();
        int bytes = ((FUN_004d8d40(format) + 7) >> 3) * info.width;
        if (info.compression == 0) {
            while (rows != 0) {
                rows--;
                if (f->FUN_00503bc0() != 0)
                    break;
                f->FUN_00503840(buf, line);
                if (to)
                    to->Line(buf, y, bytes, format, pal);
                y--;
            }
        }
#else
        unsigned rows = info.height;
        int y = rows - 1;
        if (to) {
            to->Start(8, info.width, rows, format, pal, 0);
            to->SetPalette(pal);
        }
        int line = ((unsigned short)info.bits >> 3) * info.width;
        char *buf = (char *)malloc(line);
        if (info.compression == 0) {
            while (rows-- != 0 && f->FUN_00503bc0() == 0) {
                f->FUN_00503840(buf, line);
                if (to)
                    to->Line(buf, y, info.width, format, pal);
                y--;
            }
        }
#endif
        if (to)
            to->Finish(f->FUN_00503bc0());
        delete pal;
    }
    return f->FUN_00503bc0();
}

// FUNCTION v26 0x00523020
int __cdecl FUN_v26_00523020(void *src, int mode, PictureTarget_v26_00640304 *to)
{
    File_00503ab0 *f = FUN_00503780(src, mode);
    if (f) {
        int err = FUN_v26_00522cd0(f, to);
        f->FUN_00503b70(false);
        return err;
    }
    return 2;
}

// FUNCTION v26 0x00523060
int __cdecl FUN_v26_00523060(Class_004c0630 *out, Surface_004ed0b0 *from)
{
    BitmapFileHeader_v26 file;
    BitmapInfoHeader_v26 info;
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    file.type = 0x4d42;
#endif
    file.reserved1 = 0;
    file.reserved2 = 0;
    file.offset = (BITS(from) == 8 ? 0x400 : 0) + 0x36;
    if (file.FUN_v26_00522910(out) == 0) {
        info.size = 0x28;
        info.width = from->V5();
        info.height = from->V7();
        info.planes = 1;
#if VERSION > 8
        info.bits = BITS(from);
#else
        int bits = BITS(from);
        info.bits = bits;
#endif
        info.compression = 0;
        info.sizeImage = 0;
        info.xPixelsPerMeter = 1;
        info.yPixelsPerMeter = 1;
        info.colorsUsed = (1 << info.bits) & 0x1ff;
        info.colorsImportant = 0;
#if VERSION > 8
        if (info.bits == 16)
#else
        if ((unsigned short)info.bits > 8)
#endif
            info.bits = 24;
        if (info.FUN_v26_00522c10(out) == 0) {
            if (info.bits == 8) {
                ColorQuad_v26 *q = (ColorQuad_v26 *)malloc(0x400);
                Class_004ebb40 *pal = PALETTE(from);
                if (pal) {
#if VERSION > 8
                    ColorQuad_v26 *at = q;
                    for (int i = 0; i < pal->m_14; i++) {
                        at->red = pal->m_18[i][RED];
                        at->green = pal->m_18[i][1];
                        at->blue = pal->m_18[i][BLUE];
                        at->reserved = 0;
                        at++;
                    }
#else
                    PaletteToQuads(q, pal);
#endif
                } else {
                    pal = new Class_004ebb40(0x100);
#if VERSION > 8
                    ColorQuad_v26 *at = q;
                    for (int i = 0; i < pal->m_14; i++) {
                        at->red = pal->m_18[i][RED];
                        at->green = pal->m_18[i][1];
                        at->blue = pal->m_18[i][BLUE];
                        at->reserved = 0;
                        at++;
                    }
#else
                    PaletteToQuads(q, pal);
#endif
                    delete pal;
                }
#if VERSION > 8
                out->FUN_004c08f0(q, 0x400);
#else
                out->Write(q, 0x400);
#endif
                free(q);
            }
            if (out->FUN_004c0630() == 0) {
#if VERSION > 8
                int y = from->V7();
                unsigned bits = (unsigned short)info.bits;
                unsigned line = (bits >> 3) * info.width;
                int pad = ((line + 3) & ~3) - line;
                if (from->V20()) {
                    if (BITS(from) == bits) {
                        while (y != 0) {
                            y--;
                            if (out->FUN_004c0630() != 0)
                                break;
                            const void *p = BYTES(from->V10(0, y));
                            out->FUN_004c08f0(p, (bits >> 3) * info.width);
                            for (int n = pad; n != 0;) {
                                n--;
                                out->FUN_v26_004cd660(0);
                            }
                        }
                    } else {
                        int depth = BITS(from);
                        int format = from->Format();
                        int total = pad + info.width * 3;
                        char *row = (char *)malloc(total + 1);
                        if (row) {
                            memset(row, 0, total);
                            while (y != 0) {
                                y--;
                                if (out->FUN_004c0630() != 0)
                                    break;
                                const char *p = (const char *)from->V10(0, y);
                                char *q = row;
                                if (depth == 16) {
                                    for (int n = info.width; n != 0;) {
                                        n--;
                                        unsigned color = FUN_v1512_00507440(format, *(const unsigned short *)p);
                                        q[0] = color;
                                        q[1] = color >> 8;
                                        q[2] = color >> 16;
                                        q += 3;
                                        p += 2;
                                    }
                                } else if (depth == 32) {
                                    for (int n = info.width; n != 0;) {
                                        n--;
                                        unsigned color = *p;
                                        q[0] = color;
                                        q[1] = color >> 8;
                                        q[2] = color >> 16;
                                        q += 3;
                                        p += 4;
                                    }
                                }
                                out->FUN_004c08f0(row, total);
                            }
                            free(row);
                        }
                    }
                    from->V21();
                }
#else
                int y = from->V7();
                int line = BITS(from) / 8 * from->V5();
                if (from->V20()) {
                    while (y-- != 0 && out->FUN_004c0630() == 0)
                        out->Write(BYTES(from->V10(0, y)), line);
                    from->V21();
                }
#endif
            }
        }
    }
    return out->FUN_004c0630();
}

// FUNCTION v26 0x00523320
int __cdecl FUN_v26_00523320(const CYString &name, Surface_004ed0b0 *from)
{
#if VERSION > 7
    CYString path;
    int err;
    Class_004c0630 out(FUN_v1512_005019f0()->OutputPath(&name, path), ios::out | ios::binary, filebuf::openprot);
    if (out.IsOpen_v1512_004ef460())
        err = FUN_v26_00523060(&out, from);
    else
        err = 1;
    return err;
#else
    char path[0x104];
    ofstream f(FUN_v26_004df850(name.data(), path, sizeof(path)), ios::out | ios::binary);
    int err;
    if (f.is_open()) {
        Class_004c0630 out(&f);
        err = FUN_v26_00523060(&out, from);
    } else {
        err = 1;
    }
    return err;
#endif
}
#endif
