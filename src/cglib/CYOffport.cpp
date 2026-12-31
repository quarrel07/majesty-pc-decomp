// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj235 of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if VERSION > 7
#include <limits>       // FITTED: the order of the initializers
#include <complex>
#endif
#include <iostream>
#include "common/angle.h"
#include <vector>
#include <stdlib.h>
#include <windows.h>
#if VERSION > 8
#define OFFPORT_BODY(b) ;
#define OFFPORT_TEXT
#endif
#include "cglib/CYOffport.h"
#if VERSION > 7
#define MODE(n) n
#define MODE2(n) , n
#define SRC_W src->Width()
#define SRC_H src->Height()
#define BITS PixelBits()
#else
#define MODE(n)
#define MODE2(n)
#define SRC_W src->m_10
#define SRC_H src->m_14
#define BITS m_18
#endif
// AT 0x00619858 ??_7Class_004da900@@6B@
// AT 0x0061989c ??_7Class_004da910@@6B@

#if VERSION >= V1_0_0_26 && !AUTOMENU && !SOUNDEDIT
#if VERSION > 8
extern Class_004da910 *gG_00696e94;      // (src/cglib/CYWinApp.cpp has it there)
#else
class Surf_004de260;
Surf_004de260 *gE_00696e98;
Class_004da910 *gG_00696e94;
#endif
#else
Class_004da910 *gG_00696e94;
#endif
#if VERSION > 8
extern int gAN_00696e84;
extern int gAN_00696e88;
extern int gC_00696e8c;
extern int gT_00696e78;
extern int gY_00696e7c;
extern int g_00696e74;
extern Class_004da910 *gF_00696e90;
#else
int gAN_00696e84;
int gAN_00696e88;
int gC_00696e8c;
int gT_00696e78;
int gY_00696e7c;
int g_00696e74;
Class_004da910 *gF_00696e90;
#endif
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
#if PROGRAM_OF_9 == 2           // (the editor has the two here, as 1.0.0.4 has the screen; the others have them in src/cglib/CYWinApp.cpp)
class Surf_004de260;
Surf_004de260 *g_00696e98;
Class_004da910 *gG_00696e94;
#endif
#if PROGRAM_OF_9 == 1
class Surf_004de260 *g_00696e98;
Class_004da910 *gG_00696e94;
#endif
Class_004da910 *gF_00696e90;
int gC_00696e8c;
int gT_00696e78;
int gAN_00696e88;        // (nothing uses it: that it stands here is FITTED)
int gY_00696e7c;
int g_00696e74;
int gAN_00696e84;
#endif


#if VERSION > 7
// What a copy of a picture asks for (src/cglib/ImageHeader.cpp).
class Class_004ceb30 {
public:
    Class_004ceb30(const Class_Image_004dab00 *src, Class_004ceb30 *o, int d);
#if VERSION > 8
    int Shade() const;
#endif
    int m_00, m_04, m_08, m_0c, m_10, m_14, m_18, m_1c, m_20, m_24;
    char m_28;
};
// AT 0x004cebe0 ??0Class_004ceb30@@QAE@PBUClass_Image_004dab00@@PAV0@H@Z
// AT 0x004ebc80 ??0Class_004ebc00@@QAE@PBV0@@Z

class Class_004c0630 {
public:
    int FUN_004c0630();
    int FUN_004c08f0(const void *p, int n);
};

// The head of a saved offport.
struct Head_v1512 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    Rect4 m_20;
};

#if VERSION > 8
struct Rect_00555740 {
    int l, t, r, b;
};
inline void Offset_00555890(Rect_00555740 *box, int x, int y);
#endif
int FUN_v1512_00551480(int format);
unsigned __cdecl FUN_v1512_00507dc0(Class_004da910 *p, unsigned color);
void *FUN_004d8bb0();
#if VERSION > 8
extern int g_v1512_006c71f0[2][8];
#define TABLE_1 g_v1512_006c71f0[0]
#define TABLE_2 g_v1512_006c71f0[1]
#else
extern int g_v1512_006c71f0[8];
extern int g_v1512_006c7210[8];
#endif
#if VERSION > 8         // (as src/cglib/CYLibTileTranslator.cpp has them: one table of two rows)
extern int g_v1512_006c7230[2][8];
#define SHADES_1 g_v1512_006c7230[0]
#define SHADES_2 g_v1512_006c7230[1]
#else
extern int g_v1512_006c7230[8];
extern int g_v1512_006c7250[8];
#endif
extern "C" void *g_v1512_006c8068[][9];
extern "C" void *g_v1512_006c8578[][9];
#endif

// FUNCTION 0x004da900
Class_004da900::~Class_004da900()
{
}

// FUNCTION 0x004da910
void Class_004da910::Clear()
{
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
#if VERSION > 7
    m_v1512_44 = 2;
#endif
    m_40.d = 0;
    m_40.c = 0;
    m_40.b = 0;
    m_40.a = 0;
    m_50.d = 0;
    m_50.c = 0;
    m_50.b = 0;
    m_50.a = 0;
    m_60 = 0;
#if VERSION > 7
    m_v1512_6c.m_00 = -1;
    m_v1512_6c.m_04 = 0;
    m_v1512_74.m_00 = -1;
    m_v1512_74.m_04 = 0;
#endif
}

// AT 0x005e94fb _malloc
// FUNCTION 0x004da960
#if VERSION > 7
#if VERSION <= 8
bool Class_004da910::Create(int w, int h, int format, int flags)
{
    int f = FormatFor(format, flags);
    int bpp = FUN_004d8d40(f);
    m_10 = w;
    m_14 = h;
    m_18 = bpp;
    m_38 = 0;
    m_30 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_3c = 1;
    m_60 = 0;
    m_34 = f;
    m_50.a = 0;
    m_50.b = 0;
    m_50.c = w;
    m_50.d = h;
    m_v1512_6c.m_00 = -1;
    m_v1512_6c.m_04 = 0;
    m_v1512_74.m_00 = -1;
    m_v1512_74.m_04 = 0;
    SetClipRect(0);
    if (bpp != 0) {
        int row = (bpp * w + 7) >> 3;
        m_1c = row + (-(row & 3) & 3);
        m_0c = (unsigned char *)malloc(m_14 * m_1c);
    } else {
        m_1c = 0;
        m_0c = 0;
    }
    return m_0c != 0;
}
#endif
#else
bool Class_004da910::Create(int w, int h, int format)
{
    int bpp = FUN_004d8d40(format);
    m_10 = w;
    m_14 = h;
    m_18 = bpp;
    m_38 = 0;
    m_30 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_34 = format;
    m_3c = 1;
    m_60 = 0;
    m_50.a = 0;
    m_50.b = 0;
    m_50.c = w;
    m_50.d = h;
    m_64 = 0;
    SetClipRect(0);
    if (bpp != 0) {
        int row = ((bpp + 7) >> 3) * w;
        m_1c = row + (-(row & 3) & 3);
        m_0c = (unsigned char *)malloc(m_14 * m_1c);
    } else {
        m_1c = 0;
        m_0c = 0;
    }
    return m_0c != 0;
}
#endif

#if VERSION > 8
// Inline functions whose copies come a round later than the others at the end of the file; why is NOT KNOWN (FITTED: a call that makes no code).
#define LATER Through((class Class_Stream_004c0dc0 *)0);
#if PROGRAM_OF_9 != 1
inline
#endif
void *Class_004da910::Offset() { LATER return m_0c; }
#if PROGRAM_OF_9 == 1
struct Part_v901_00442660 {
    void Set(int v);
    int m_00;
};
// FUNCTION v901 0x00442660
void Part_v901_00442660::Set(int v)
{
    LATER
    m_00 = v;
}
#endif
// FUNCTION v1522 0x0065cd90
inline int Class_004ceb30::Shade() const
{
    LATER
#if PROGRAM_OF_9 == 2
    if (0) ((Class_004da910 *)0)->Class_004da910::Offset();          // (FITTED: the editor has the copy of it in front of this one)
#endif
    return m_04;
}
// FUNCTION v1522 0x0065cda0
inline int Class_Image_004dab00::Type() const { LATER return m_08; }
// FUNCTION v1522 0x0065cdb0
inline int Class_Image_004dab00::Depth() const { LATER return (m_14 & 3) ? 16 : 8; }
#endif
// FUNCTION 0x004daa20
#if VERSION > 7
Class_004da910::Class_004da910(int w, int h, int format, int flags)
{
    Create(w, h, format, flags);
}
#else
Class_004da910::Class_004da910(int w, int h, int format)
{
    Create(w, h, format);
}
#endif

// FUNCTION 0x004daa80
#if VERSION > 7
Class_004da910::Class_004da910(Class_Image_004dab00 *src, const Rect4 *part, int flags)
{
    CreateFrom(src, part, flags);
}

// FUNCTION v1512 0x0050e370
Class_004da910::Class_004da910(Class_v1512_00557930 *dds)
{
    int format = dds->FUN_v1512_00557930();
    Create(dds->m_0c, dds->m_08, format, 0);
    int size = dds->FUN_v1512_00557a20();
    if (format >= 13 && format <= 16) {
        m_1c = size + 0x80;
        m_0c = (unsigned char *)malloc(m_1c);
        *(int *)m_0c = 0x20534444;
        FUN_004d2eeb(dds, m_0c + 4, size + 0x7c);
    } else {
        int bytes;
        switch (format) {
        case 2:
        case 3:
        case 7:
            bytes = dds->m_0c * 2;
            break;
        case 4:
            bytes = dds->m_0c * 3;
            break;
        case 5:
            bytes = dds->m_0c * 4;
            break;
        }
#if VERSION > 8
        Lock(0);
        unsigned char *to = m_0c;
        unsigned char *from = dds->m_7c;
        int rows = dds->m_08;
#else
        unsigned char *from = dds->m_7c;
        Lock(0);
        int rows = dds->m_08;
        unsigned char *to = m_0c;
#endif
        while (rows--) {
            FUN_004d2eeb(from, to, bytes);
            to += m_1c;
            from += bytes;
        }
        Unlock();
    }
}

#if VERSION > 8
bool Class_004da910::Create(int w, int h, int format, int flags)
{
    int f = FormatFor(format, flags);
    int bpp = FUN_004d8d40(f);
    m_10 = w;
    m_14 = h;
    m_18 = bpp;
    m_38 = 0;
    m_30 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_3c = 1;
    m_60 = 0;
    m_34 = f;
    m_50.a = 0;
    m_50.b = 0;
    m_50.c = w;
    m_50.d = h;
    m_v1512_6c.m_00 = -1;
    m_v1512_6c.m_04 = 0;
    m_v1512_74.m_00 = -1;
    m_v1512_74.m_04 = 0;
    SetClipRect(0);
    if (bpp != 0) {
        int row = (bpp * w + 7) >> 3;
        m_1c = row + (-(row & 3) & 3);
        m_0c = (unsigned char *)malloc(m_14 * m_1c);
    } else {
        m_1c = 0;
        m_0c = 0;
    }
    return m_0c != 0;
}
#endif

// FUNCTION v1512 0x0050e4b0
int Class_004da910::SizeBytes()
{
    if (m_34 >= 13 && m_34 <= 16)
        return m_1c;
    return PixelBytes() * Height() * Width();
}

// The forms below are FITTED: the constructor calls it, though it is small enough to go in.
#pragma auto_inline(off)
// FUNCTION v1512 0x0050e4f0
void Class_004da910::CreateFrom(Class_Image_004dab00 *src, const Rect4 *part, int flags)
{
    if (src) {
        int format = FUN_004d8cf0(FUN_004f0a70((src->m_14 & 3) + 1));
        int w, h;
        if (part) {
#if VERSION > 8         // (FITTED: the program has no copy of the helpers, so their text stands where it is used)
            w = part->c - part->a;
            h = part->d - part->b;
#else
            w = part->W();
            h = part->H();
#endif
        } else {
            w = src->m_10;
            h = src->m_0c;
        }
        if (Create(w, h, format, 0))
            Copy(src, part);
    } else {
        FUN_004f5f50("NULL tile passed to CYOffport::CYOffport(CYPixSprite*,int)\r\n");
    }
}
#pragma auto_inline(on)
#else
Class_004da910::Class_004da910(const Class_Image_004dab00 *src, int unused)
{
    if (src) {
        int format = FUN_004d8cf0(FUN_004f0a70((src->m_14 & 3) + 1));
        if (Create(src->m_10, src->m_0c, format))
            Copy(src);
    }
}
#endif

// AT 0x004ebc80 ??0Class_004ebc00@@QAE@PBV0@@Z
// AT 0x005e8250 ??2@YAPAXI@Z
#if VERSION > 7
// AT v1512 0x0064cc94 __ftol
// FUNCTION v1512 0x0050e570
void Class_004da910::Copy(Class_Image_004dab00 *src, const Rect4 *part)
{
    if (src) {
#if VERSION > 8
        int type = src->Type();
#else
        int type = src->m_08;
#endif
        if (type != 1 || (FUN_v1512_00551480(m_34) && FUN_v1512_00551480(!src->FUN_0050aef0()))) {
            if (!(src->m_14 & 3) && PixelBits() == 8)
                V26(0, 0, m_10, m_14, 0xff, false);
            else
                V26(0, 0, m_10, m_14, 0, false);
        }
        Rect4 whole;
        Rect4 saved;
        whole.a = 0;
        whole.b = 0;
        whole.d = m_14;
        whole.c = m_10;
        SwapClipRect(&whole, &saved);
        // FITTED: the flags and the type read into variables here and twice below. Each is one value more in its block, and src gets its register
        // before pal; three of these reads are needed, five sets of three give the same code.
        int flags = src->m_14;
#if VERSION > 8
        int kind = src->Depth();
#else
        int kind = (flags & 3) ? 16 : 8;
#endif
        int bits = PixelBits();
        Class_004ceb30 mode(src, 0, -1);
        bool see = false;
        Class_004ebc00 *pal;
        if (m_34 == 1 || m_34 == 17 || FUN_v1512_00551480(m_34)) {
            if (src->m_20 == 8) {
                if (kind == 8 || kind == 4) {
                    pal = src->FUN_0050b1e0(0);
                    if (pal) {
                        pal->FUN_004ec9a0(m_34);
                        Class_004ceb30 m(src, 0, -1);
#if VERSION > 8
                        pal->FUN_004ec920(pal->FUN_004ecdf0(m.Shade())->Chars());
#else
                        pal->FUN_004ec920(pal->FUN_004ecdf0(m.m_04) + 0x404);
#endif
                        SetFlags(0x20);
                        if (src->m_08 != 1) {
                            pal->FUN_v1512_0052f5c0(0xff, 0);
                            pal->FUN_v1512_00530200(0, 0xff, 0xff);
                        }
                    }
                }
            } else if (src->m_20 == 5) {
                if (kind == 8 || kind == 4) {
                    pal = src->FUN_0050b1e0(0);
                    if (pal) {
                        pal->FUN_004ec9a0(m_34);
                        Class_004ceb30 m(src, 0, -1);
#if VERSION > 8
                        {
 int k = m.Shade();
 if (k >= 1 && k <= 9)
 pal->FUN_004ec8a0((unsigned)((10 - k) * 25.0));
}
#else
                        if (m.m_04 >= 1 && m.m_04 <= 9)
                            pal->FUN_004ec8a0((int)((10 - m.m_04) * 25.0f));
#endif
                        SetFlags(0x20);
                        if (src->m_08 != 1) {
                            pal->FUN_v1512_0052f5c0(0xff, 0);
                            pal->FUN_v1512_00530200(0, 0xff, 0xff);
                        }
                    }
                }
            } else if (kind == 8) {
                pal = src->FUN_0050b1e0(0);
                if (pal) {
                    see = pal->FUN_v1512_005303b0();
                    pal->FUN_004ec9a0(m_34);
                    int i;
                    if (src->m_20 == 1) {
                        for (i = 0xf7; i <= 0xfe; i++) {
#if VERSION > 8
                            pal->FUN_v1512_0052f5c0(i, SHADES_1[i - 0xf7]);
#else
                            pal->FUN_v1512_0052f5c0(i, g_v1512_006c7230[i - 0xf7]);
#endif
#if VERSION > 8
                            pal->FUN_v1512_00530200(TABLE_1[i - 0xf7], i, i);
#else
                            pal->FUN_v1512_00530200(g_v1512_006c71f0[i - 0xf7], i, i);
#endif
                        }
                    } else if (src->m_20 == 7) {
                        for (i = 0xf7; i < 0xfb; i++) {
#if VERSION > 8
                            pal->FUN_v1512_0052f5c0(i, SHADES_2[i - 0xf7]);
#else
                            pal->FUN_v1512_0052f5c0(i, g_v1512_006c7250[i - 0xf7]);
#endif
#if VERSION > 8
                            pal->FUN_v1512_00530200(TABLE_2[i - 0xf7], i, i);
#else
                            pal->FUN_v1512_00530200(g_v1512_006c7210[i - 0xf7], i, i);
#endif
                        }
                        for (; i <= 0xfe; i++) {
#if VERSION > 8
                            pal->FUN_v1512_0052f5c0(i, SHADES_2[i - 0xf7]);
#else
                            pal->FUN_v1512_0052f5c0(i, g_v1512_006c7250[i - 0xf7]);
#endif
#if VERSION > 8
                            pal->FUN_v1512_00530200(TABLE_2[i - 0xf7], i, i);
#else
                            pal->FUN_v1512_00530200(g_v1512_006c7210[i - 0xf7], i, i);
#endif
                        }
                    }
                    if (src->m_08 != 1) {
                        pal->FUN_v1512_0052f5c0(0xff, 0);
                        pal->FUN_v1512_00530200(0, 0xff, 0xff);
                    }
                }
            }
            if (kind == 8 || kind == 16)
                mode.m_00 = 0;
        }
        if (kind == 16 && bits == 16) {
            int format = src->FUN_0050aef0();
            src->FUN_0050a840(Format());
            int now = src->m_08;
            if (now == 3 && format != 7 && format != 12)
                src->FUN_v1512_00558450(0xff);
        }
        if (src->m_14 & 0x2000) {
            m_28 = m_10 / 2;
            m_2c = m_14 / 2;
        } else if (part) {
            m_28 = -part->a;
            m_2c = -part->b;
        } else {
            m_28 = src->m_18;
            m_2c = src->m_1c;
        }
        Lock(0);
        src->FUN_004f11b0(this, m_28, m_2c, 0, &mode, 1);
        int drawn = src->m_08;
        if (drawn != 1 || see)
            SetFlags(0x20);
        if (part) {
            m_50.c = part->c - part->a;
            m_50.d = part->d - part->b;
        } else {
            m_50.c = src->m_10;
            m_50.d = src->m_0c;
        }
        SetClipRect((const int *)&saved);
        if (m_18 == 8) {
            Class_004ebc00 *from = src->FUN_0050b1e0(0);
#if VERSION > 8
            if (from && (from->Format() == 0 || from->Format() == 5)) {
#else
            if (from && ((from->m_04 & 0xf) == 0 || (from->m_04 & 0xf) == 5)) {
#endif
                pal = Palette();
#if VERSION > 8
                if (pal && pal->Refs() <= 1)
#else
                if (pal && pal->m_00 <= 1)
#endif
                    pal->FUN_004ebd70(from);
                else
                    pal = new Class_004ebc00(from);
                if (pal)
                    SetPalette(pal);
            }
        }
        Unlock();
    }
}
#else
// FUNCTION 0x004dab00
void Class_004da910::Copy(const Class_Image_004dab00 *src)
{
    if (src) {
        FUN_004d9140(this);
        FUN_004d6320();
        Rect4 whole;
        whole.a = 0;
        whole.b = 0;
        whole.d = m_14;
        whole.c = m_10;
        FUN_004d6470(&whole);
        Rect4 saved = gF_00696e90->m_40;
        gF_00696e90->SetClipRect((const int *)&whole);
        if (src->m_08 != 1)
            FUN_004d19c0(0, 0, m_10, m_14, 0);
        ((Class_Image_004dab00 *)src)->FUN_004f1160(src->m_18, src->m_1c, 0, 1);
        m_50.c = src->m_10;
        m_50.d = src->m_0c;
        m_28 = src->m_18;
        m_2c = src->m_1c;
        gF_00696e90->SetClipRect((const int *)&saved);
        FUN_004d6370();
        FUN_004d9180();
        if (m_18 == 8) {
            Class_004ebc00 *ps = ((Class_Image_004dab00 *)src)->FUN_0050b1e0(0);
            if (ps && (ps->m_04 & 0xf) == 0) {
                Class_004ebc00 *pal = new Class_004ebc00(ps);
                if (pal)
                    SetPalette(pal);
            }
        }
    }
}
#endif

#if VERSION <= 8
// AT 0x005e8b95 _free
// FUNCTION 0x004dac60
Class_004da910::~Class_004da910()
{
    if (m_04)
        FUN_004f5f50("Deleting a offport that was allocated from the CYLib, use Release()");
    if (m_08 > 0)
        FUN_004f5f50("Deleting a offport that still has a positive referece count, use Release()");
    if (m_0c)
        free(m_0c);
    m_0c = 0;
    if (m_60)
#if VERSION > 8
        RELEASE(m_60);
#else
        m_60->Release();
#endif
    m_60 = 0;
}
#endif

// FUNCTION 0x004dad10
void Class_004da910::V3()
{
    if (--m_08 <= 0) {
#if VERSION > 8
        if (Linked())
#if PROGRAM_OF_9 == 0       // (the games have the copy of Link() in an earlier object, under a name not found yet)
            m_04->FUN_004ea4c0();
#else
            Link()->FUN_004ea4c0();
#endif
#else
        if (m_04)
            m_04->FUN_004ea4c0();
#endif
        else if (this)
            delete this;
    }
}

// FUNCTION 0x004dad40
char Class_004da910::V28()
{
    return 0;
}

#if VERSION > 7
// FUNCTION v1512 0x0050eb90
bool Class_004da910::IsCompressed()
{
    return m_34 >= 13 && m_34 <= 16;
}
#endif

// FUNCTION 0x004dad50
void Class_004da910::SetClipRect(const int *r)
{
    if (r == 0) {
        m_40.b = 0;
        m_40.a = 0;
        m_40.c = m_10;
        m_40.d = m_14;
    } else {
        m_40 = *(const Rect4 *)r;
#if VERSION >= V1_0_0_26
        if (m_40.a < 0)
            m_40.a = 0;
        if (m_40.c > m_50.c)
            m_40.c = m_50.c;
        if (m_40.b < 0)
            m_40.b = 0;
        if (m_40.d > m_50.d)
            m_40.d = m_50.d;
#endif
    }
}

// AT v1512 0x00510260 ?Offset@Class_004da910@@UAEPAXXZ
// AT v1512 0x00510270 ?Offset@Class_004da910@@UBEPBXXZ
// FUNCTION 0x004dad90
int Class_004da910::Offset(int x, int y)
{
#if VERSION > 7
    return (m_18 * x >> 3) + m_1c * y + (int)m_0c;
#else
    return ((m_18 + 7) >> 3) * x + m_1c * y + (int)m_0c;
#endif
}

// FUNCTION 0x004dadb0
char Class_004da910::Lock(MODE(int mode))
{
    m_30++;
    return 1;
}

// FUNCTION 0x004dadc0
char Class_004da910::Unlock()
{
    if (m_30 > 0) {
        m_30--;
        return 1;
    }
    return 0;
}

// FUNCTION 0x004dade0
char Class_004da910::LockGlobals()
{
    FUN_004d91e0();
#if VERSION > 8
    if (LockAll()) {
#else
    if (Lock(MODE(9))) {
#endif
#if VERSION > 7
    gC_00696e8c = (int)m_0c;
    gT_00696e78 = m_1c;
#else
    gC_00696e8c = gE_0064bcb0 = (int)m_0c;
    gT_00696e78 = gO_0064bca4 = m_1c;
#endif
    gY_00696e7c = m_14;
    g_00696e74 = m_10;
#if VERSION <= 7
    gE_0064bcac = (m_18 + 7) >> 3;
#endif
    gF_00696e90 = this;
    return 1;
    }
    return 0;
}

// FUNCTION 0x004dae40
void Class_004da910::UnlockGlobals()
{
    Unlock();
    if (gF_00696e90 == this)
        gF_00696e90 = 0;
}

// FUNCTION 0x004dae60
void Class_004da910::Repitch(int pitch)
{
    if (Lock(MODE(0))) {
        if (m_1c > pitch && m_14 > 1) {
            unsigned char *dst = m_0c + (m_14 - 1) * pitch;
            unsigned char *src = m_0c + (m_14 - 1) * m_1c;
            for (int y = m_14 - 1; y != 0; y--) {
                FUN_004d2eeb(dst, src, pitch);
                dst -= pitch;
                src -= m_1c;
            }
        }
        Unlock();
    }
}

// FUNCTION 0x004daed0
void Class_004da910::Convert555To565()
{
    if (Lock(MODE(0))) {
        unsigned short *row = (unsigned short *)m_0c;
        for (int y = m_14; y != 0; y--) {
            unsigned short *p = row;
            for (int x = m_10; x != 0; x--) {
                *p = (*p & 0xffe0) << 1 | (*p & 0x1f);
                p++;
            }
            row = (unsigned short *)((char *)row + m_1c);
        }
        m_34 = 3;
        Unlock();
    }
}

// FUNCTION 0x004daf30
void Class_004da910::Convert565To555()
{
    if (Lock(MODE(0))) {
        unsigned short *row = (unsigned short *)m_0c;
        for (int y = m_14; y != 0; y--) {
            unsigned short *p = row;
            for (int x = m_10; x != 0; x--) {
                *p = (*p >> 1 & 0x7fe0) | (*p & 0x1f);
                p++;
            }
            row = (unsigned short *)((char *)row + m_1c);
        }
        m_34 = 2;
        Unlock();
    }
}

// FUNCTION 0x004daf90
void Class_004da910::ConvertTo(int mode)
{
    if (mode == 2) {
        if (m_34 == 3)
            Convert565To555();
    } else if (mode == 3 && m_34 == 2) {
        Convert555To565();
    }
}

// FUNCTION 0x004dafc0
#if VERSION > 7
Class_004da910 *Class_004da910::Clone()
{
    if (m_34 >= 13 && m_34 <= 16) {
        Class_004da910 *n = new Class_004da910(m_10, m_14, m_34, 0);
        n->m_1c = m_1c;
        n->m_0c = (unsigned char *)malloc(n->m_1c);
        n->m_40 = m_40;
        n->m_50 = m_50;
        n->m_20 = m_20;
        n->m_24 = m_24;
        n->m_28 = m_28;
        n->m_2c = m_2c;
        FUN_004d2eeb(m_0c, n->m_0c, n->m_1c);
        return n;
    }
    FUN_004d8bb0();
    Class_004da910 *n = FUN_004d8d80(m_10, m_14, m_34, m_3c);
    if (n) {
        Lock(1);
        n->Lock(0);
        for (int y = 0; y < m_14; y++)
            FUN_004d2eeb((void *)Offset(0, y), (void *)n->Offset(0, y), m_1c);
        Unlock();
        n->Unlock();
        if (m_60)
            n->SetPalette(new Class_004ebc00(m_60));
    }
    return n;
}
#else
Class_004da910 *Class_004da910::Clone()
{
    Class_004da910 *n = FUN_004d8d80(m_10, m_14, m_34, m_3c);
    if (n) {
        Lock();
        n->Lock();
        for (int y = 0; y < m_14; y++)
            FUN_004d2eeb((void *)Offset(0, y), (void *)n->Offset(0, y), m_1c);
        Unlock();
        n->Unlock();
        if (m_60)
            n->SetPalette(new Class_004ebc00(m_60));
    }
    return n;
}
#endif

#if VERSION <= 8
// AT 0x004ebc00 ??1Class_004ebc00@@QAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// FUNCTION 0x004db0b0
void Class_004da910::SetPaletteField(Class_004ebc00 *p)
{
    if (m_60 != p) {
        if (m_60)
#if VERSION > 8
            RELEASE(m_60);
#else
            m_60->Release();
#endif
        if (p) {
            p->m_00++;
            m_60 = p;
            return;
        }
        m_60 = 0;
    }
}
#endif



// FUNCTION 0x004db110
void Class_004da910::SetPalette(Class_004ebc00 *p)
{
    SetPaletteField(p);
}

// FUNCTION 0x004db120
void Class_004da910::SetPaletteOf(Class_004da910 *dst)
{
    dst->SetPalette(m_60);
}

// FUNCTION 0x004db140
void Class_004da910::V34()
{
}

// FUNCTION 0x004db150
void Class_004da910::V35(int v)
{
    int f = m_34;
#if VERSION > 7
    if (f != 0 && f != 1 && f != 17 && FUN_v1512_00551480(f)) {
#else
    if (f != 0 && f != 1 && f != 3 && f != 4 && f != 6) {
#endif
        if (v < 0)
            v = 0;
        else if (v > 0xff)
            v = 0xff;
        int shift;
        int a;
#if VERSION > 7
        switch (m_34) {
        case 8:
#else
        switch (f) {
#endif
        case 2:
            a = v / 128;
            shift = 15;
#if VERSION > 7
            // The forms below are FITTED: the tests at the ends of the arms leave no instruction, only blocks for the register weights.
            if (m_10 && m_14)
                v = v;
#endif
            break;
        case 7:
#if VERSION > 7
        case 12:
#endif
            a = v / 16;
            shift = 12;
#if VERSION > 7
            if (m_10 && m_14)
                v = v;
#endif
            break;
#if VERSION > 7
        case 5:
            a = v;
            shift = 24;
            if (m_10 && m_14)
                v = v;
            break;
#endif
        default:
            a = v;
            shift = 24;
#if VERSION > 7
            if (m_10 && m_14)
                v = v;
#endif
            break;
        }
#if VERSION > 7
        int bytes = PixelBytes();
#else
        int bytes = (m_18 + 7) >> 3;
#endif
        if (Lock(MODE(0))) {
            for (int y = 0; y < m_14; y++) {
                unsigned char *p = m_0c + m_1c * y;
                for (int x = 0; x < m_10; x++) {
                    if (bytes == 2)
                        *(unsigned short *)p |= a << shift;
                    else if (bytes == 4)
                        *(unsigned *)p |= a << shift;
                    p += bytes;
                }
            }
            Unlock();
        }
    }
}

// Copies the part of src that both rectangles hold; the copy routine depends on the two formats.
// FUNCTION 0x004db270
#if VERSION > 7
void Class_004da910::V25(Class_004da910 *src, const Rect4 *to, const Rect4 *from, int mode)
{
    Rect4 t = *to;
    Rect4 s = *from;
    int h = t.d - t.b < s.d - s.b ? t.d - t.b : s.d - s.b;
    int w = t.c - t.a < s.c - s.a ? t.c - t.a : s.c - s.a;
    if (w > 0 && h > 0 && m_18 != -1 && src->PixelBits() != -1) {
#if VERSION > 8
        Offset_00555890((Rect_00555740 *)&s, -src->OffsetX(), -src->OffsetY());
#else
        s.Move(-src->OffsetX(), -src->OffsetY());
#endif
        if (src->Lock(0)) {
            int in = src->Offset(s.a, s.b);
            if (Lock(1)) {
                int out = Offset(t.a, t.b);
                int format = src->Format();
                int kind = FUN_004f1000(m_34, format);
                if (kind != 1000) {
                    int index = mode & 0xffff;
                    if (!(kind < 1 || kind > 3) || kind == 21 || kind == 22 || kind == 34 || kind == 35) {
                        if (m_60) {
                            gN_00697b14->FUN_004ebd70(m_60);
                            gN_00697b14->FUN_004ec9a0(format);
                        }
                        if ((mode & 0x30000) == 0x10000) {
                            if (g_v1512_006c8578[kind][index])
                                ((ConvertFn)g_v1512_006c8578[kind][index])(out, h, w, m_1c - w, gN_00697b14->m_18, in, src->Pitch());
                        } else {
                            if (g_v1512_006c8068[kind][index])
                                ((ConvertFn)g_v1512_006c8068[kind][index])(out, h, w, m_1c - w, gN_00697b14->m_18, in, src->Pitch());
                        }
                    } else {
                        if (kind != 32 && kind != 33) {
                            if ((mode & 0x30000) == 0x10000) {
                                if (g_v1512_006c8578[kind][index])
                                    ((CopyFn)g_v1512_006c8578[kind][index])(out, h, w * m_18 >> 3, m_1c - (w * m_18 >> 3), in, src->Pitch());
                            } else {
                                if (g_v1512_006c8068[kind][index])
                                    ((CopyFn)g_v1512_006c8068[kind][index])(out, h, w * m_18 >> 3, m_1c - (w * m_18 >> 3), in, src->Pitch());
                            }
                        } else {
                            if ((mode & 0x30000) == 0x10000) {
                                if (g_v1512_006c8578[kind][index])
                                    ((CopyFn)g_v1512_006c8578[kind][index])(out, h, w, m_1c - ((w * m_18 + 7) >> 3), in, src->Pitch());
                            } else {
                                if (g_v1512_006c8068[kind][index])
                                    ((CopyFn)g_v1512_006c8068[kind][index])(out, h, w, m_1c - ((w * m_18 + 7) >> 3), in, src->Pitch());
                            }
                        }
                    }
                }
                Unlock();
            }
            src->Unlock();
        }
    }
}
#else
void Class_004da910::V25(Class_004da910 *src, const Rect4 *to, const Rect4 *from, int mode)
{
    Rect4 t = *to;
    Rect4 s = *from;
    int h = t.d - t.b < s.d - s.b ? t.d - t.b : s.d - s.b;
    int w = t.c - t.a < s.c - s.a ? t.c - t.a : s.c - s.a;
    if (w > 0 && h > 0 && m_18 != -1 && src->m_18 != -1) {
        s.a -= src->m_20;
        s.b -= src->m_24;
        if (src->Lock()) {
            int in = src->Offset(s.a, s.b);
            if (Lock(MODE(0))) {
                int out = Offset(t.a, t.b);
                int kind = FUN_004f1000(m_34, src->m_34);
                if (kind >= 1 && kind <= 3) {
                    if (m_60) {
                        gN_00697b14->FUN_004ebd70(m_60);
                        gN_00697b14->FUN_004ec780((src->m_34 != 2) + 1);
                    }
                    ConvertFn fn = (ConvertFn)g_0064a264[kind][mode];
                    if (fn)
                        fn(out, h, w, m_1c - w, gN_00697b14->m_18, in, src->m_1c);
                } else {
                    CopyFn fn = (CopyFn)g_0064a264[kind][mode];
                    if (fn) {
                        int bytes = ((m_18 + 7) >> 3) * w;
                        fn(out, h, bytes, m_1c - bytes, in, src->m_1c);
                    }
                }
                Unlock();
            }
            src->Unlock();
        }
    }
}
#endif

// FUNCTION 0x004db420
void Class_004da910::V24(Class_004da910 *src, const Rect4 *to, const Rect4 *from, Rect4 *clipTo, Rect4 *clipFrom, int mode)
{
    Rect4 t;
    Rect4 f;
    if (to == 0) {
        t.b = g_00656e18;
        t.a = g_00656e00;
        t.d = gAM_00656e04;
        t.c = g_00656df8;
    } else {
        t = *to;
    }
    if (from == 0) {
        f.b = g_00656e18;
        f.a = g_00656e00;
        f.d = gAM_00656e04;
        f.c = g_00656df8;
    } else {
        f = *from;
    }
    int x = f.a;
    int y = f.b;
    if (f.a < 0)
        f.a = 0;
    f.c = f.c < SRC_W ? f.c : SRC_W;
    if (f.b < 0)
        f.b = 0;
    f.d = f.d < SRC_H ? f.d : SRC_H;
    if (clipFrom && !FUN_004cedd0(&f, clipFrom))
        return;
    t.a += f.a - x;
    t.b += f.b - y;
    x = t.a;
    y = t.b;
    if (t.a < 0)
        t.a = 0;
    t.c = t.c < m_10 ? t.c : m_10;
    if (t.b < 0)
        t.b = 0;
    t.d = t.d < m_14 ? t.d : m_14;
    if (clipTo && !FUN_004cedd0(&t, clipTo))
        return;
    f.a += t.a - x;
    f.b += t.b - y;
    t.a += m_20;
    t.b += m_24;
    t.c += m_20;
    t.d += m_24;
#if VERSION > 7
    ClipToArea(&t);
    f.a += src->OffsetX();
    f.b += src->OffsetY();
    f.c += src->OffsetX();
    f.d += src->OffsetY();
    src->ClipToArea(&f);
#else
    f.a += src->m_20;
    f.b += src->m_24;
    f.c += src->m_20;
    f.d += src->m_24;
#endif
    int h = t.d - t.b < f.d - f.b ? t.d - t.b : f.d - f.b;
    int w = t.c - t.a < f.c - f.a ? t.c - t.a : f.c - f.a;
    if (w > 0 && h > 0) {
        t.c = t.a + w;
        t.d = t.b + h;
        f.c = f.a + w;
        f.d = f.b + h;
        if ((this == gG_00696e94 || src == gG_00696e94) && gM_00697140)
            EnterCriticalSection(&gOYW_00696fd0);
        V25(src, &t, &f, mode);
        if ((this == gG_00696e94 || src == gG_00696e94) && gM_00697140)
            LeaveCriticalSection(&gOYW_00696fd0);
    }
}

// FUNCTION 0x004db6b0
void Class_004da910::V26(int x0, int y0, int x1, int y1, unsigned color MODE2(bool raw))
{
#if VERSION > 7
    Rect4 c;
    GetClipRect(&c);
#else
    Rect4 c = m_40;
#endif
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
#if VERSION > 7
    if (raw)
        color = FUN_v1512_00507dc0(this, color);
    else
#endif
    if (color & 0x80000000)
        color = FUN_004d6ad0(this, color);
#if VERSION > 7
    if (PixelBits() == 4) {
        color &= 0xf;
        color |= color << 4;
        color |= ((color << 8 | color) << 8 | color) << 8;
    } else
#endif
    if (BITS == 8) {
        color &= 0xff;
        color |= ((color << 8 | color) << 8 | color) << 8;
    } else if (BITS == 16) {
        color &= 0xffff;
        color |= color << 16;
    }
#if VERSION > 7
    FUN_005073ab(y1 - y0, ((x1 - x0) * PixelBits() + 7) >> 3, color, (void *)Offset(x0, y0), Pitch());
#else
    int line = m_1c;
    int bytes = (m_18 + 7) >> 3;
    FUN_005073ab(y1 - y0, (x1 - x0) * bytes, color, (void *)Offset(x0, y0), line);
#endif
}

#if VERSION > 7
// FUNCTION v1512 0x0050fa00
int Class_004da910::GetColorKey(int which, ColorKey_v1512 *out)
{
    if (out) {
        if (which == 1) {
            *out = m_v1512_74;
            return 0;
        }
        if (which == 2) {
            *out = m_v1512_6c;
            return 0;
        }
    }
    return 1;
}

// FUNCTION v1512 0x0050fa40
int Class_004da910::SetColorKey(int which, const ColorKey_v1512 *key)
{
    if (which == 1) {
        if (key) {
            m_v1512_74 = *key;
        } else {
            m_v1512_74.m_00 = 0;
            m_v1512_74.m_04 = 0;
        }
        return 0;
    }
    if (which == 2) {
        if (key) {
            m_v1512_6c = *key;
        } else {
            m_v1512_6c.m_00 = 0;
            m_v1512_6c.m_04 = 0;
        }
        return 0;
    }
    return 1;
}

// FUNCTION v1512 0x0050faa0
void Class_004da910::Mirror()
{
    if (Lock(0)) {
        if (PixelBits() == 8) {
            unsigned char *row = m_0c;
            unsigned char *line = (unsigned char *)malloc(m_10);
            if (line) {
                for (int y = m_14; y != 0; y--) {
#if VERSION > 8
                    unsigned char *from = row + m_10 - 1;
                    unsigned char *to = line;
#else
                    unsigned char *to = line;
                    unsigned char *from = row + m_10 - 1;
#endif
                    for (int x = m_10; x != 0; x--)
                        *to++ = *from--;
                    FUN_004d2eeb(line, row, m_10);
                    row += m_1c;
                }
                free(line);
            }
        } else if (PixelBits() == 16) {
            unsigned char *row = m_0c;
            unsigned short *line = (unsigned short *)malloc(m_10 * 2);
            if (line) {
                for (int y = m_14; y != 0; y--) {
#if VERSION > 8
                    unsigned short *from = (unsigned short *)row + m_10 - 1;
                    unsigned short *to = line;
#else
                    unsigned short *to = line;
                    unsigned short *from = (unsigned short *)row + m_10 - 1;
#endif
                    for (int x = m_10; x != 0; x--)
                        *to++ = *from--;
                    FUN_004d2eeb(line, row, m_10 * 2);
                    row += m_1c;
                }
                free(line);
            }
        }
        Unlock();
    }
}

// FUNCTION v1512 0x0050fba0
void Class_004da910::V130()
{
}

// FUNCTION v1512 0x0050fbb0
int Class_004da910::FormatFor(int format, int flags)
{
    if ((flags & 0x300000) == 0x300000) {
        if (flags & 0x10) {
            if (format == 3)
                format = 2;
        } else if (flags & 0x20) {
            if (format == 2 || format == 3)
                format = 7;
        }
    }
    return format;
}

// FUNCTION v1512 0x0050fc00
int Class_004da900::Save(Class_004c0630 *file)
{
    Head_v1512 head;
    head.m_00 = 2;
    head.m_08 = Width();
    head.m_0c = Height();
    head.m_10 = Format();
    head.m_14 = 0;
    head.m_18 = (Format() == 1 || Format() == 17) && Palette();
    head.m_1c = 0;
    ClipRect(&head.m_20);
    int size = SizeBytes();
    head.m_04 = size;
    file->FUN_004c08f0(&head, sizeof head);
    if (!file->FUN_004c0630()) {
#if VERSION > 8
        LockAll();
#else
        Lock(9);
#endif
        if (IsCompressed()) {
            file->FUN_004c08f0(((const Class_004da900 *)this)->Offset(), size);
        } else {
            int rows = Height();
            int bytes = (PixelBits() * Width() + 7) >> 3;
            int y = 0;
            while (rows-- && !file->FUN_004c0630()) {
                const void *row = (const void *)Offset(0, y);
                file->FUN_004c08f0(row, bytes);
                y++;
            }
        }
        Unlock();
        if ((Format() == 1 || Format() == 17) && Palette()) {
#if VERSION > 8
            int colors[(0x408) / 4];
#else
            char colors[0x408];
#endif
            Palette()->FUN_004ebf50(colors);
            file->FUN_004c08f0(colors, 0x408);
        }
    }
    return !file->FUN_004c0630();
}


#if VERSION > 8
// AT 0x005e8b95 _free
// FUNCTION 0x004dac60
Class_004da910::~Class_004da910()
{
    if (Linked())
        FUN_004f5f50("Deleting a offport that was allocated from the CYLib, use Release()");
    if (m_08 > 0)
        FUN_004f5f50("Deleting a offport that still has a positive referece count, use Release()");
    if (m_0c)
        free(m_0c);
    m_0c = 0;
    if (m_60)
        m_60->Release();
    m_60 = 0;
}
#endif

#if VERSION > 8
// AT 0x004ebc00 ??1Class_004ebc00@@QAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// FUNCTION 0x004db0b0
void Class_004da910::SetPaletteField(Class_004ebc00 *p)
{
    if (m_60 != p) {
        if (m_60)
            m_60->Release();
        if (p) {
            m_60 = &p->AddRef();
            return;
        }
        m_60 = 0;
    }
}
#endif

// FUNCTION v1512 0x0050fdb0
void Class_004da900::Vc8()
{
}

// FUNCTION v1512 0x0050fdc0
void Class_004da900::Vcc()
{
}

// FUNCTION v1512 0x0050fdd0
void Class_004da910::ClipToArea(Rect4 *r)
{
    FUN_004cedd0(r, &m_50);
}
#endif

#if VERSION > 8
// The inline functions of the classes, behind the file's: who calls one of them waits a round. The game takes many of the copies from an earlier
// object, 1.5.2.24's and gog's script compiler has them all here, in this order. Their names are ours.
#if PROGRAM_OF_9 == 2
#define LINK_BASE Base_004db840
#else
#define LINK_BASE Class_004da900
#endif
inline Base_004db840::Base_004db840() : m_04(0) {}
// FUNCTION v901 0x004424b0
inline Class_004ea4c0 *Base_004db840::Link() const { return m_04; }
// FUNCTION v901 0x004424c0
inline bool Base_004db840::Linked() const { return m_04 != 0; }
inline bool LINK_BASE::V0() { return true; }
inline void LINK_BASE::V0(int a) {}
// FUNCTION v1522 0x0065cd60
inline char *Class_004ecef0::Chars() { return m_404; }
// FUNCTION v1522 0x0065cd70
inline int Class_004ebaf0::Refs() const { return m_00; }
// FUNCTION v1522 0x0065cd80
inline int Class_004ebaf0::Format() const { return m_04 & 0xf; }
#if PROGRAM_OF_9 == 1
// (behind it stands the deleting destructor it asks for)
// FUNCTION v901 0x004439a0
#endif
inline bool Class_004ebaf0::Release()
{
    if (--m_00 <= 0) {
        delete this;
        return true;
    }
    return false;
}
// FUNCTION v901 0x00442540
inline Class_004ebaf0 &Class_004ebaf0::AddRef()
{
    ++m_00;
    return *this;
}
// FUNCTION v901 0x00442550
inline void Offset_00555890(Rect_00555740 *box, int x, int y)
{
    box->l += x;
    box->r += x;
    box->t += y;
    box->b += y;
}
inline Class_004da900::Class_004da900() { m_08 = 0; m_0c = 0; }
inline char Class_004da900::LockAll() { return Lock(9); }
inline Class_004da900 *Class_004da900::Ve0() { return this; }
inline Class_004da900 *Class_004da900::V134(int a) { return this; }
inline void Class_004da900::V138() {}
inline Class_004da900 *Class_004da900::V13c(int a) { return this; }
inline int Class_004da900::V140() { return 0; }
inline int Class_004da900::V144() { return 0; }
inline void Class_004da900::V148(int a) {}
inline int Class_004da900::V14c(int a, int b) { return 0; }
inline int Class_004da900::V150(int a, int b) { return 0; }
#endif
// AT v1522 0x006ac7a0 ?FUN_0050ad80@Class_Image_004dab00@@QAEXH@Z
// AT v1522 0x007dc468 ?g_v1512_006c7250@@3PAHA
// AT v1522 0x007dc428 ?g_v1512_006c7210@@3PAHA
