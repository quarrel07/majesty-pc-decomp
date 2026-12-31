// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// SOUNDEDIT_AS 1.0.0.4
// Object obj259 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e94fb _malloc
// AT v1512 0x00559410 ?Lock@Surface_004f1850@@QAE_NXZ
// AT v1512 0x00559450 ?Unlock@Surface_004f1850@@QAE_NXZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00514850 ??0Class_00514850@@QAE@HPAXMMM@Z
// AT 0x005149a0 ??0Class_005149a0@@QAE@HPAXMMM@Z
// AT 0x005e8b95 _free
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00514980 ??1Class_00514850@@QAE@XZ
// AT 0x00514bc0 ??1Class_005149a0@@QAE@XZ
// AT 0x004ebc00 ??1Class_004ebaf0@@QAE@XZ
// AT 0x004ebb40 ??0Class_004ebaf0@@QAE@H@Z
// AT 0x004cebe0 ??0Local_004cebe0@@QAE@PAUSurface_004f1850@@PAU0@H@Z
// AT v1522 0x007da120 _g_0064a480
// AT v1522 0x007dab40 ?g_0064a8b8@@3PAUTables_0064a8b8@@A
// AT v1522 0x007dab58 ?g_v26_00674088@@3PAUTables_0064a8b8@@A
// AT v1522 0x007e8530 _gNY_v26_006c05ec
// AT v1522 0x007d9c10 _g_0064a264
// AT v1522 0x007e8a40 _gAZ_v26_006c0170
// AT v1522 0x007e8f50 _gEZ_v26_006c1008
// AT v1522 0x007e8020 _gDW_v26_006c03d0
#include "common/version.h"

#if VERSION > 7
#include <comdef.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"

extern "C" int gO_0064bca4;
extern "C" int gG_0064bca8;
extern "C" int gE_0064bcac;
extern "C" int gE_0064bcb0;
extern "C" {
#if VERSION > 8
extern "C" int gIW_00697280;
#else
int gIW_00697280;
#endif
}
extern "C" {
#if VERSION > 8
extern "C" int g_00697284;
extern "C" int g_00697288;
extern "C" int gX_0069728c;
#else
int g_00697284;
int g_00697288;                          // (from here not used in 1.0.0.26)
int gX_0069728c;
#endif
}
extern "C" int gCX_00697174;
extern "C" int g_0064a8d0[];

#if VERSION > 8
// The image a surface is part of; CYLibTileTranslator.cpp asks the same function by this name.
struct Class_Image_004dab00 {
    int m_00[2];
    int m_08;
    int m_0c;
    int m_10;
    unsigned int m_14;
    int m_18;
    int m_1c[2];
    unsigned char *m_24;
    int m_28;
    int m_2c;
    bool IsHandle() const;
    unsigned char *FUN_v26_0051f680();
    // The bits may be a movable block of the system's: m_24 is then its handle (as in CYPixSprite.h).
    unsigned char *Bits()
    {
        if (m_24 != 0) {
            if (IsHandle())
                return *(unsigned char **)m_24;
            return m_24;
        }
        return FUN_v26_0051f680();
    }
};
#endif

// A pixel surface description (fields used by the pixel helpers below).
#if VERSION > 8
struct Surface_004f1850 : Class_Image_004dab00 {        // (one type: CYPixSprite.cpp has the bits' function by the image's name)
    bool Lock();
    bool Unlock();
    int Depth();
#else
struct Surface_004f1850 {
    int m_00[2];
    int m_08;
    int m_0c;
    int m_10;
    unsigned int m_14;
    int m_18;
    int m_1c[2];
    unsigned char *m_24;
    int m_28;
    int m_2c;
#if VERSION >= V1_0_0_26
    unsigned char *FUN_v26_0051f680();
#if VERSION > 7
    // The bits may be a movable block of the system's: m_24 is then its handle (as in CYPixSprite.h).
#if VERSION > 8
#define Movable() ((const Class_Image_004dab00 *)this)->IsHandle()
#else
    bool Movable() { return (unsigned short)(m_14 >> 16) & 1; }
#endif
    unsigned char *Bits()
    {
        if (m_24 != 0) {
            if (Movable())
                return *(unsigned char **)m_24;
            return m_24;
        }
        return FUN_v26_0051f680();
    }
    bool Lock();
    bool Unlock();
#else
    unsigned char *Bits() { return m_24 != 0 ? m_24 : FUN_v26_0051f680(); }     // from the video memory when it is asked for
#endif
#if VERSION > 8
    int Depth();
#else
    int Depth() { return (m_14 & 3) ? 16 : 8; }
#endif
#endif
#endif
    void FUN_004f1160(int a, int b, int c, int d);
    void FUN_004f1980(char flag);
    void FUN_004f1a60();
    void FUN_004f11b0(struct Dest_004f11b0 *dst, int x, int y, struct Rect_004ced30 *clip, struct Local_004cebe0 *opt, int f);
    void FUN_0050a840(int mode);
    int FUN_0050aef0();
    class Class_004ebaf0 *FUN_0050b1e0(int i);
    void FUN_0050b880(int a, int b);
    int m_30;
    class Class_004ebaf0 *m_34;
};
#if VERSION > 8
#endif
#if VERSION > 8
#endif

struct Rect_004ced30 { int left, top, right, bottom; };

// The surface that pictures are drawn to.
#if VERSION > 7
// (src/common/offport_v1512.h has the whole class)
struct Dest_004f11b0 {
    virtual void V_00();
    virtual void V_04();
    virtual void V_08();
    virtual void V_0c();
    virtual void V_10();
    virtual void V_14();
    virtual void V_18();
    virtual void V_1c();
    virtual void V_20();
    virtual void V_24();
    virtual void V_28();
    virtual int Pitch();                // 2c
    virtual void V_30();
    virtual void V_34();
    virtual void V_38();
    virtual void V_3c();
    virtual void V_40();
    virtual void V_44();
    virtual void V_48();
    virtual void V_4c();
    virtual int PixelBits();            // 50
    virtual void V_54();
    virtual int Format();               // 58
    virtual void V_5c();
    virtual void V_60();
    virtual void V_64();
    virtual void V_68();
    virtual void V_6c();
    virtual void V_70();
    virtual void V_74();
    virtual void V_78();
    virtual void V_7c();
    virtual void V_80();
    virtual void V_84();
    virtual void V_88();
    virtual void V_8c();
    virtual void V_90();
    virtual void V_94();
    virtual void V_98();
    virtual void V_9c();
    virtual void V_a0();
    virtual void GetClipRect(Rect_004ced30 *r);         // a4
    virtual void V_a8();
    virtual void V_ac();
    virtual void V_b0();
    virtual void V_b4();
    virtual void *v28(int x, int y);    // b8
};
#else
struct Dest_004f11b0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void *v28(int x, int y);
    char m_04[0x14];
    int m_18;
    int m_1c;
    char m_20[0x14];
    int m_34;
    char m_38[8];
    Rect_004ced30 m_40;
};
#endif

// A palette with its converted color tables.
class Class_004ebaf0 {
public:
    Class_004ebaf0(int a);
    ~Class_004ebaf0();
    void FUN_004ebd70(const Class_004ebaf0 &o);
    void FUN_004ebe30(const Class_004ebaf0 &o, int lo, int hi);
    void FUN_004ec9a0(int fmt);
    struct Class_004ecef0 *FUN_004ecdf0(int idx);
#if VERSION > 7
    char m_00[0x1c];
#else
    char m_00[0x18];
#endif
    short m_18[0x200];
};
struct Class_004ecef0 { int m_00; short m_04[1]; };
void FUN_004ec690(Class_004ebaf0 *src, Class_004ebaf0 *t, Class_004ebaf0 *dst);
bool FUN_004cedd0(Rect_004ced30 *a, Rect_004ced30 *b);
void __cdecl FUN_004f5f50(const char *msg);

#if VERSION >= V1_0_0_26
#define PIXELS bits
#else
#define PIXELS m_24
#endif
// The tables of drawing functions: a row for each pair of pixel formats, a column for each way to draw.
#if VERSION > 7
#define KINDS_0064a048 36
#define FORMATS_0064a8d0 18
#else
#define KINDS_0064a048 15
#define FORMATS_0064a8d0 8
#endif
typedef void (__stdcall *Blit_0064a048)(unsigned char *bits, int sy, int sx, int h, int w, void *dst, int pitch);
typedef void (__stdcall *Blit_0064a480)(unsigned char *bits, int h, int w, int skip, void *dst, int pitch);
typedef void (__stdcall *PalBlit_0064a8c0)(unsigned char *bits, int sy, int sx, int h, int w, short *pal, void *dst, int pitch);
typedef void (__stdcall *TwoPalBlit_0064a8c0)(unsigned char *bits, int sy, int sx, int h, int w, short *pal, short *pal2, void *dst, int pitch);
typedef void (__stdcall *PalBlit_0064a480)(unsigned char *bits, int h, int w, int skip, short *pal, void *dst, int pitch);
extern "C" void *g_0064a048[KINDS_0064a048][9];
extern "C" void *g_0064a480[KINDS_0064a048][9];
extern "C" void *g_0064a264[KINDS_0064a048][9];
struct Tables_0064a8b8 { void *(*m_00)[9], *(*m_04)[9], *(*m_08)[9]; };
#if AUTOMENU || SOUNDEDIT
typedef void *(*Table_0064a8b8)[9];
extern Table_0064a8b8 g_0064a8b8[2][3];                 // (no struct in the menu programs: their .data is aligned to 4)
#else
extern Tables_0064a8b8 g_0064a8b8[2];
#endif
#if VERSION >= V1_0_0_26
#if AUTOMENU || SOUNDEDIT
extern Table_0064a8b8 g_v26_00674088[2][3];
#else
extern Tables_0064a8b8 g_v26_00674088[2];               // the same of the thread that has its own
#endif
extern unsigned long g_v26_006bfd40;                    // that thread
#endif

// A 0x2c-byte working object built on a surface (constructor at 0x4cebe0).
struct Local_004cebe0 {
    Local_004cebe0(Surface_004f1850 *s, Local_004cebe0 *o, int d);
    int m_00;
    int m_04;
    int m_08;
    Class_004ebaf0 *m_0c;
    int m_10;
    int m_14;
    int m_18;
    Class_004ebaf0 *m_1c;
    int m_20;
    int m_24;
    char m_28;
};

extern "C" Dest_004f11b0 *gF_00696e90;
extern "C" Rect_004ced30 gE_00656e08;

#include <stdlib.h>
#include <windows.h>
extern "C" {
#if VERSION > 8
extern "C" void *gU_00697b0c;
#else
void *gU_00697b0c;
#endif
}
extern "C" {
#if VERSION > 8
extern "C" void *gQX_00697b10;
#else
void *gQX_00697b10;
#endif
}
extern "C" {
#if VERSION > 8
extern "C" void *gAL_00697b2c;
#else
void *gAL_00697b2c;
#endif
}
#if VERSION < V1_0_0_26
extern "C" {
int gU_00697b28;
}
extern "C" {
int gH_00697b30;
}
#endif
extern "C" int gM_00697140;
#if VERSION < V1_0_0_26
extern "C" {
CRITICAL_SECTION g_006972b0;
}
#endif
extern "C" {
#if VERSION > 8
extern "C" short *gIY_00697b18;
#else
short *gIY_00697b18;
#endif
}
extern "C" {
#if VERSION > 8
extern "C" short *gBX_00697b1c;
#else
short *gBX_00697b1c;
#endif
}
extern "C" char *gA_0064cfc0;
extern "C" unsigned int *gJ_0064cfc4;
extern "C" {
#if VERSION > 8
extern "C" short *gM_00697b20;
#else
short *gM_00697b20;
#endif
}
extern "C" void *gF_0069719c;
class Class_00514850 { public: Class_00514850(int a, void *b, float c, float d, float e); ~Class_00514850(); char m_00[0xc]; };
class Class_005149a0 { public: Class_005149a0(int a, void *b, float c, float d, float e); ~Class_005149a0(); char m_00[0x10]; };
extern "C" {
#if VERSION > 8
extern "C" Class_00514850 *gO_00697b34;
#else
Class_00514850 *gO_00697b34;
#endif
}
extern "C" {
#if VERSION > 8
extern "C" Class_005149a0 *gE_00697b38;
#else
Class_005149a0 *gE_00697b38;
#endif
}
extern "C" {
#if VERSION > 8
extern "C" Class_004ebaf0 *gN_00697b14;
#else
Class_004ebaf0 *gN_00697b14;
#endif
}
void __cdecl FUN_004d6300();
void __cdecl FUN_004d6ea0();
extern "C" int __cdecl FUN_004d62d0();
void __cdecl FUN_00514d30();
void __cdecl FUN_00514c70();
extern "C" {
#if VERSION > 8
extern "C" short *gAO_00697b24;
#else
short *gAO_00697b24;
#endif
}
extern "C" {
#if VERSION > 8
extern "C" int g_006972cc[8];
#else
int g_006972cc[8];
#endif
}
extern "C" {
#if VERSION > 8
extern "C" int g_006972ec[8];
#else
int g_006972ec[8];
#endif
}
extern "C" {
#if VERSION > 8
#define gTZW_006972a0 gTZW_v1522_007e9470
#endif
#if VERSION > 8
extern int gTZW_006972a0[4];
#else
int gTZW_006972a0[4];
#endif
}
extern "C" {
#if VERSION > 8
extern "C" int gN_00697290[4];
#else
int gN_00697290[4];
#endif
}
extern "C" {
#if VERSION > 8
extern "C" int gAE_0069730c[512];
#else
int gAE_0069730c[512];
#endif
}

void __stdcall FUN_00507b34(unsigned char *p, int n);
void __stdcall FUN_004d2eeb(void *dst, void *src, unsigned n);
int __cdecl FUN_004f16e0(Surface_004f1850 *s, int x, int y, unsigned int *out);

#if VERSION <= 7        // (1.5.1.2 has it no more)
// FUNCTION 0x004f06c0
void __cdecl FUN_004f06c0(int x, int y)
{
    gG_0064bca8 = gO_0064bca4 * y + gE_0064bcb0 + gE_0064bcac * x;
    gIW_00697280 = x;
    g_00697284 = y;
}
#endif

#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
extern "C" { Class_005149a0 *gE_00697b38; }
extern "C" { Class_00514850 *gO_00697b34; }
extern "C" { int gFZ_v26_006c1248; }              // the way of their colors: 1 HSV, 2 HSL, 3 HSV in floats
extern "C" { int gEW_v26_006c1244; }              // these tables and functions are ready
extern "C" { void *gAL_00697b2c; }
extern "C" { short *gAO_00697b24; }
extern "C" { short *gM_00697b20; }
extern "C" { short *gBX_00697b1c; }
extern "C" { short *gIY_00697b18; }
extern "C" { Class_004ebaf0 *gN_00697b14; }
extern "C" { void *gQX_00697b10; }
extern "C" { void *gU_00697b0c; }
extern "C" { int g_v1522_007e94c0[4]; }       // (nothing uses it: 16 bytes of the program between its neighbors; LIKELY a fifth table)
extern "C" { int g_006972ec[8]; }
extern "C" { int g_006972cc[8]; }
extern "C" { int gTZW_006972a0[4]; }
extern "C" { int gN_00697290[4]; }
extern "C" { void *gEZ_v26_006c1008[KINDS_0064a048][9]; }
extern "C" { void *gAZ_v26_006c0170[KINDS_0064a048][9]; }
extern "C" { void *gNY_v26_006c05ec[KINDS_0064a048][9]; }
extern "C" { void *gDW_v26_006c03d0[KINDS_0064a048][9]; }
extern "C" { int gAE_0069730c[512]; }
// (the four numbers in front of them, 00697280 to 0069728c, nothing uses in 2018, and the program has no room for them)
#endif

// FUNCTION 0x004f0700
int __cdecl FUN_004f0700()
{
    if (gU_00697b0c == 0) {
        gU_00697b0c = malloc(0x1600);
        if (gU_00697b0c != 0) {
            gA_0064cfc0 = (char *)gU_00697b0c;
            int step = 0;
            for (int group = 0; group < 11; group++, step += 10) {
                for (int i = 0; i < 0x100; i++) {
                    gA_0064cfc0[i] = i * step / 100;
                    gA_0064cfc0[0x1ff - i] = -(i * step) / 100;
                }
                gA_0064cfc0 += 0x200;
            }
        } else {
            return 0;
        }
    }
    if (gQX_00697b10 == 0) {
        gQX_00697b10 = malloc(0x5800);
        if (gQX_00697b10 != 0) {
            gJ_0064cfc4 = (unsigned int *)gQX_00697b10;
            int step = 0;
            for (int group = 0; group < 11; group++, step += 10) {
                for (int i = 0; i < 0x100; i++) {
#if VERSION > 8
                    gJ_0064cfc4[i] = (unsigned char)(i * step / 100);
                    gJ_0064cfc4[0x1ff - i] = (unsigned char)(-(i * step) / 100);
#else
                    gJ_0064cfc4[i] = i * step / 100 & 0xff;
                    gJ_0064cfc4[0x1ff - i] = -(i * step) / 100 & 0xff;
#endif
                }
                gJ_0064cfc4 += 0x200;
            }
        } else {
            return 0;
        }
    }
    return 1;
}

// FUNCTION 0x004f0850
int __cdecl FUN_004f0850(int step, int step2)
{
    if (gIY_00697b18 == 0)
        gIY_00697b18 = (short *)malloc(0x400);
    if (gIY_00697b18 != 0) {
        short *dst = gIY_00697b18;
        int inc = step;
        for (int i = 0; i < 8; i++) {
#if VERSION > 8
            int j = 0;
            g_006972ec[i] = (int)dst;
            int v = 0;
            for (; j < 0x40; j++) {
#else
            g_006972ec[i] = (int)dst;
            int v = 0;
            for (int j = 0; j < 0x40; j++) {
#endif
                dst[j] = v / 100;
                v += inc;
            }
            dst += 0x40;
            inc += step2;
        }
        return 1;
    }
    return 0;
}

// FUNCTION 0x004f08d0
int __cdecl FUN_004f08d0(int step, int step2)
{
    if (gBX_00697b1c == 0)
        gBX_00697b1c = (short *)malloc(0x200);
    if (gBX_00697b1c != 0) {
        short *dst = gBX_00697b1c;
        int inc = step;
        for (int i = 0; i < 4; i++) {
#if VERSION > 8
            int j = 0;
            gN_00697290[i] = (int)dst;
            int v = 0;
            for (; j < 0x40; j++) {
#else
            gN_00697290[i] = (int)dst;
            int v = 0;
            for (int j = 0; j < 0x40; j++) {
#endif
                dst[j] = v / 100;
                v += inc;
            }
            dst += 0x40;
            inc += step2;
        }
        return 1;
    }
    return 0;
}

// FUNCTION 0x004f0950
int __cdecl FUN_004f0950(int a, int b)
{
    if (gM_00697b20 == 0)
        gM_00697b20 = (short *)malloc(0x400);
    if (gM_00697b20 != 0) {
        short *dst = gM_00697b20;
        a <<= 5;
        b <<= 5;
        for (int i = 0; i < 8; i++) {
#if VERSION > 8
            int j = 0;
            g_006972cc[i] = (int)dst;
            int v = a / 100;
            for (; j < 0x40; j++) {
#else
            g_006972cc[i] = (int)dst;
            int v = a / 100;
            for (int j = 0; j < 0x40; j++) {
#endif
                dst[j] = v < 0x3f ? v : 0x3f;
                v++;
            }
            dst += 0x40;
            a += b;
        }
        return 1;
    }
    return 0;
}

// FUNCTION 0x004f09e0
int __cdecl FUN_004f09e0(int a, int b)
{
    if (gAO_00697b24 == 0)
        gAO_00697b24 = (short *)malloc(0x200);
    if (gAO_00697b24 != 0) {
        short *dst = gAO_00697b24;
        a <<= 5;
        b <<= 5;
        for (int i = 0; i < 4; i++) {
#if VERSION > 8
            int j = 0;
            gTZW_006972a0[i] = (int)dst;
            int v = a / 100;
            for (; j < 0x40; j++) {
#else
            gTZW_006972a0[i] = (int)dst;
            int v = a / 100;
            for (int j = 0; j < 0x40; j++) {
#endif
                dst[j] = v < 0x3f ? v : 0x3f;
                v++;
            }
            dst += 0x40;
            a += b;
        }
        return 1;
    }
    return 0;
}

// FUNCTION 0x004f0a70
int __cdecl FUN_004f0a70(int format)
{
    if (format == 1)
        return 8;
    if (format == 2)
        return 0x10;
    if (format == 3)
        return 0x18;
    if (format == 4)
        return 0x20;
    return gCX_00697174;
}

#if VERSION >= V1_0_0_26
extern "C" {
extern void *g_0064a69c[KINDS_0064a048][9];
#if VERSION > 8
extern "C" int gEW_v26_006c1244;
extern "C" int gFZ_v26_006c1248;
#else
int gEW_v26_006c1244;              // these tables and functions are ready
int gFZ_v26_006c1248;              // the way of their colors: 1 HSV, 2 HSL, 3 HSV in floats
#endif
struct BlitTable_v26 {
    void *m_00[KINDS_0064a048][9];
};
#if VERSION > 8
extern "C" void *gNY_v26_006c05ec[KINDS_0064a048][9];
extern "C" void *gAZ_v26_006c0170[KINDS_0064a048][9];
extern "C" void *gEZ_v26_006c1008[KINDS_0064a048][9];
extern "C" void *gDW_v26_006c03d0[KINDS_0064a048][9];
#else
void *gNY_v26_006c05ec[KINDS_0064a048][9];
void *gAZ_v26_006c0170[KINDS_0064a048][9];
void *gEZ_v26_006c1008[KINDS_0064a048][9];
void *gDW_v26_006c03d0[KINDS_0064a048][9];
#endif
}
void __cdecl FUN_v26_004e5840();
void __cdecl FUN_v26_004e62b0();

// Makes the color tables one of three ways.
#if VERSION > 8
// The body, written out at both places (FITTED: that it is a macro; a function would leave a copy, and the program has none).
#define SetBlend(mode) \
    if (mode != gFZ_v26_006c1248) { \
        switch (mode) { \
        default: \
            FUN_v26_004e5840(); \
            gFZ_v26_006c1248 = 1; \
            break; \
        case 3: \
            FUN_v26_004e62b0(); \
            gFZ_v26_006c1248 = 3; \
            break; \
        case 2: \
            FUN_004d6ea0(); \
            gFZ_v26_006c1248 = 2; \
            break; \
        } \
    }

// FUNCTION v26 0x005022f0
void __cdecl FUN_v26_005022f0(int mode)
{
    SetBlend(mode)
}
#else
// FUNCTION v26 0x005022f0
void __cdecl FUN_v26_005022f0(int mode)
{
    if (mode != gFZ_v26_006c1248) {
        switch (mode) {
        default:
            FUN_v26_004e5840();
            gFZ_v26_006c1248 = 1;
            break;
        case 3:
            FUN_v26_004e62b0();
            gFZ_v26_006c1248 = 3;
            break;
        case 2:
            FUN_004d6ea0();
            gFZ_v26_006c1248 = 2;
            break;
        }
    }
}
#endif
#endif
#if VERSION > 8
// Makes the tables the blitters read.
// FUNCTION v1522 0x00648600
static void MakeTables()
{
    FUN_004f0700();
    FUN_004f0850(0x32, 6);
    FUN_004f08d0(0x32, 0xc);
    FUN_004f0950(10, 6);
    FUN_004f09e0(30, 12);
    gO_00697b34 = new Class_00514850(0x1f, gF_0069719c, 1.0f, 1.0f, 1.0f);
    gE_00697b38 = new Class_005149a0(0x1f, gF_0069719c, 1.0f, 1.0f, 1.0f);
    if (gAL_00697b2c == 0)
        gAL_00697b2c = malloc(0x4000);
    FUN_004d62d0();
}

// FUNCTION 0x004f0ab0
int __cdecl FUN_004f0ab0(unsigned flags, int mode)
{
    if (gEW_v26_006c1244 == 0) {
        *(BlitTable_v26 *)gNY_v26_006c05ec = *(BlitTable_v26 *)g_0064a480;
        *(BlitTable_v26 *)gAZ_v26_006c0170 = *(BlitTable_v26 *)g_0064a264;
        *(BlitTable_v26 *)gEZ_v26_006c1008 = *(BlitTable_v26 *)g_0064a048;
        *(BlitTable_v26 *)gDW_v26_006c03d0 = *(BlitTable_v26 *)g_0064a69c;
        if (!(flags & 0x80000000))
            FUN_00514d30();
        if (!(flags & 0x40000000))
            FUN_00514c70();
        if (mode == 0)
            mode = 1;
        SetBlend(mode)
        MakeTables();
        gN_00697b14 = new Class_004ebaf0(0x100);
        gEW_v26_006c1244 = 1;
    }
    return gEW_v26_006c1244;
}
#else
// FUNCTION 0x004f0ab0
#if VERSION >= V1_0_0_26
int __cdecl FUN_004f0ab0(unsigned flags, int mode)
{
    if (gEW_v26_006c1244 == 0) {
        *(BlitTable_v26 *)gNY_v26_006c05ec = *(BlitTable_v26 *)g_0064a480;
        *(BlitTable_v26 *)gAZ_v26_006c0170 = *(BlitTable_v26 *)g_0064a264;
        *(BlitTable_v26 *)gEZ_v26_006c1008 = *(BlitTable_v26 *)g_0064a048;
        *(BlitTable_v26 *)gDW_v26_006c03d0 = *(BlitTable_v26 *)g_0064a69c;
        if (!(flags & 0x80000000))
            FUN_00514d30();
        if (!(flags & 0x40000000))
            FUN_00514c70();
        if (mode == 0)
            mode = 1;
        FUN_v26_005022f0(mode);
#else
void __cdecl FUN_004f0ab0()
{
        FUN_004d6ea0();
#endif
        FUN_004f0700();
        FUN_004f0850(0x32, 6);
        FUN_004f08d0(0x32, 0xc);
        FUN_004f0950(10, 6);
        FUN_004f09e0(30, 12);
        gO_00697b34 = new Class_00514850(0x1f, gF_0069719c, 1.0f, 1.0f, 1.0f);
        gE_00697b38 = new Class_005149a0(0x1f, gF_0069719c, 1.0f, 1.0f, 1.0f);
        if (gAL_00697b2c == 0)
            gAL_00697b2c = malloc(0x4000);
        FUN_004d62d0();
#if VERSION >= V1_0_0_26
        gN_00697b14 = new Class_004ebaf0(0x100);
        gEW_v26_006c1244 = 1;
    }
    return gEW_v26_006c1244;
#endif
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x004f0d30
int __cdecl FUN_004f0d30(unsigned int flags) throw()
{
    if (gH_00697b30 != 0)
        return gH_00697b30;
    if ((flags & 0x80000000) == 0)
        FUN_00514d30();
    if ((flags & 0x40000000) == 0)
        FUN_00514c70();
    if (gU_00697b28 == 0) {
        InitializeCriticalSection(&g_006972b0);
        gU_00697b28 = 1;
    }
    FUN_004d6ea0();
    FUN_004f0700();
    FUN_004f0850(0x32, 6);
    FUN_004f08d0(0x32, 0xc);
    FUN_004f0950(10, 6);
    FUN_004f09e0(30, 12);
    gO_00697b34 = new Class_00514850(0x1f, gF_0069719c, 1.0f, 1.0f, 1.0f);
    gE_00697b38 = new Class_005149a0(0x1f, gF_0069719c, 1.0f, 1.0f, 1.0f);
    if (gAL_00697b2c == 0)
        gAL_00697b2c = malloc(0x4000);
    FUN_004d62d0();
    gN_00697b14 = new Class_004ebaf0(0x100);
    gH_00697b30 = 1;
    return gH_00697b30;
}
#endif

// FUNCTION 0x004f1000
int __cdecl FUN_004f1000(int a, int b)
{
    return g_0064a8d0[b + a * FORMATS_0064a8d0];
}

#if VERSION >= V1_0_0_26
// Lets go of all these tables.
// FUNCTION v26 0x005026e0
void __cdecl FUN_v26_005026e0()
{
    if (gU_00697b0c != 0) {
        free(gU_00697b0c);
        gU_00697b0c = 0;
    }
    if (gQX_00697b10 != 0) {
        free(gQX_00697b10);
        gQX_00697b10 = 0;
    }
    if (gIY_00697b18 != 0) {
        free(gIY_00697b18);
        gIY_00697b18 = 0;
    }
    if (gBX_00697b1c != 0) {
        free(gBX_00697b1c);
        gBX_00697b1c = 0;
    }
    if (gM_00697b20 != 0) {
        free(gM_00697b20);
        gM_00697b20 = 0;
    }
    if (gAO_00697b24 != 0) {
        free(gAO_00697b24);
        gAO_00697b24 = 0;
    }
    if (gO_00697b34 != 0) {
        delete gO_00697b34;
        gO_00697b34 = 0;
    }
    if (gE_00697b38 != 0) {
        delete gE_00697b38;
        gE_00697b38 = 0;
    }
    if (gAL_00697b2c != 0) {
        free(gAL_00697b2c);
        gAL_00697b2c = 0;
    }
    if (gN_00697b14 != 0) {
        delete gN_00697b14;
        gN_00697b14 = 0;
    }
    FUN_004d6300();
    gEW_v26_006c1244 = 0;
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x004f1020
void __cdecl FUN_004f1020()
{
    if (gU_00697b0c != 0) {
        free(gU_00697b0c);
        gU_00697b0c = 0;
    }
    if (gQX_00697b10 != 0) {
        free(gQX_00697b10);
        gQX_00697b10 = 0;
    }
    if (gIY_00697b18 != 0) {
        free(gIY_00697b18);
        gIY_00697b18 = 0;
    }
    if (gBX_00697b1c != 0) {
        free(gBX_00697b1c);
        gBX_00697b1c = 0;
    }
    if (gM_00697b20 != 0) {
        free(gM_00697b20);
        gM_00697b20 = 0;
    }
    if (gAO_00697b24 != 0) {
        free(gAO_00697b24);
        gAO_00697b24 = 0;
    }
    if (gO_00697b34 != 0) {
        delete gO_00697b34;
        gO_00697b34 = 0;
    }
    if (gE_00697b38 != 0) {
        delete gE_00697b38;
        gE_00697b38 = 0;
    }
    if (gAL_00697b2c != 0) {
        free(gAL_00697b2c);
        gAL_00697b2c = 0;
    }
    if (gN_00697b14 != 0) {
        delete gN_00697b14;
        gN_00697b14 = 0;
    }
    FUN_004d6300();
    if (gU_00697b28 != 0) {
        gU_00697b28 = 0;
        DeleteCriticalSection(&g_006972b0);
    }
    gH_00697b30 = 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004f1160
void Surface_004f1850::FUN_004f1160(int a, int b, int c, int d)
{
    Local_004cebe0 local(this, 0, c);
    FUN_004f11b0(gF_00696e90, a, b, &gE_00656e08, &local, d);
}
#endif

#if VERSION >= V1_0_0_26
#define TABLES_004f11b0 tables
#if AUTOMENU || SOUNDEDIT
#define TABLE_004f11b0 tables[half][2]
#else
#define TABLE_004f11b0 tables[half].m_08
#endif
#else
#define TABLES_004f11b0 g_0064a8b8
#define TABLE_004f11b0 g_0064a048
#endif
#if AUTOMENU || SOUNDEDIT
#define FARTHER_004f11b0 [2]
#else
#define FARTHER_004f11b0 .m_08
#endif
#if VERSION > 7
#define DST_BITS dst->PixelBits()
#define DST_FORMAT dst->Format()
#define DST_PITCH dst->Pitch()
#define PITCH_LATE dst->Pitch()
#define FN_ENTRY(e) void *&fn = e
#else
#define DST_BITS dst->m_18
#define DST_FORMAT dst->m_34
#define DST_PITCH dst->m_1c
#define PITCH_LATE pitch
#define FN_ENTRY(e) void *fn = e
#endif
// FUNCTION 0x004f11b0
void Surface_004f1850::FUN_004f11b0(Dest_004f11b0 *dst, int x, int y, Rect_004ced30 *clip, Local_004cebe0 *opt, int f)
{
    int shift;
    int half;
    if (opt != 0 && opt->m_08 != 0) {
        shift = 1 << (opt->m_08 - 1);
        half = 1;
    } else {
        shift = 0;
        half = 0;
    }
    x -= m_18 >> shift;
    y -= m_1c[0] >> shift;
#if VERSION > 7
    Rect_004ced30 rc;
    dst->GetClipRect(&rc);
#else
    Rect_004ced30 rc = dst->m_40;
#endif
    if (clip != 0)
        FUN_004cedd0(&rc, clip);
    int fw = m_10 >> shift;
    int fh = m_0c >> shift;
    if (x >= rc.right || fw + x <= rc.left || y >= rc.bottom || fh + y <= rc.top)
        return;
    int sx = 0;
    int sy = 0;
    int skip = 0;
    int h = fh;
    int w = fw;
    if (x < rc.left) {
        sx = rc.left - x;
#if VERSION > 8
        skip = sx;
        w -= sx;
        x = rc.left;
#else
        x = rc.left;
        skip = sx;
        w -= sx;
#endif
    }
    if (x + w >= rc.right) {
        skip += w - rc.right + x;
        w = rc.right - x;
    }
    if (y < rc.top) {
        sy = rc.top - y;
        h -= sy;
        y = rc.top;
    }
    if (y + h >= rc.bottom)
        h = rc.bottom - y;
    if (w <= 0 || h <= 0)
        return;
#if VERSION >= V1_0_0_26
#if AUTOMENU || SOUNDEDIT
    Table_0064a8b8 (*tables)[3] = g_0064a8b8;
#else
    Tables_0064a8b8 *tables = g_0064a8b8;
#endif
    if (g_v26_006bfd40 != 0 && GetCurrentThreadId() == g_v26_006bfd40)
        tables = g_v26_00674088;
#if VERSION > 7
    Lock();
    unsigned char *bits = Bits();
    if (bits != 0) {
#else
    unsigned char *bits = Bits();
    if (bits == 0)
        return;
#endif
#else
    if (gM_00697140)
        EnterCriticalSection(&g_006972b0);
#endif
    Local_004cebe0 local(this, opt, -1);
    if (local.m_00 >= 0 && local.m_00 < 9) {
        if ((m_14 & 3) && DST_BITS == 0x10)
            FUN_0050a840(DST_FORMAT);
        int kind = FUN_004f1000(FUN_0050aef0(), DST_FORMAT);
        void *to = dst->v28(x, y);
        unsigned int *saved = gJ_0064cfc4;
        if (local.m_00 == 5)
            gJ_0064cfc4 = (unsigned int *)((char *)gQX_00697b10 + local.m_04 * 0x800);
        if (local.m_14 == 1)
            FUN_0050b880(local.m_18, 0);
#if VERSION > 7
        if (kind >= 1 && kind <= 3 || kind == 21 || kind == 22 || kind == 34 || kind == 35) {
#else
        if (kind >= 1 && kind <= 3) {
#endif
            Class_004ebaf0 *pal = m_34;
            if (pal == 0)
                pal = local.m_0c;
            if (pal == 0)
                pal = FUN_0050b1e0(local.m_10);
            if (pal == 0)
                FUN_004f5f50("Attempt to do 816 blit without a palette\r\n");
            if (f == 0 && !local.m_28) {
                pal->FUN_004ec9a0(DST_FORMAT);
            } else {
                if (local.m_28)
                    FUN_004ec690(FUN_0050b1e0(local.m_10), pal, gN_00697b14);
                else
                    gN_00697b14->FUN_004ebd70(*pal);
                pal = gN_00697b14;
                pal->FUN_004ec9a0(DST_FORMAT);
            }
#if VERSION > 7
            if (local.m_1c != 0) {
                Class_004ebaf0 *other = local.m_1c;
                other->FUN_004ec9a0(DST_FORMAT);
#else
            if (local.m_1c != 0) {
                local.m_1c->FUN_004ec9a0(DST_FORMAT);
#endif
                pal->FUN_004ebe30(*local.m_1c, local.m_20, local.m_24);
            }
            if (m_08 == 3) {
                void *fn = TABLES_004f11b0[half]FARTHER_004f11b0[kind][local.m_00];
                if (fn != 0) {
                    if (local.m_00 == 8) {
#if VERSION <= 7
                        int pitch = DST_PITCH;
#endif
                        Class_004ecef0 *second = pal->FUN_004ecdf0(local.m_04);
                        ((TwoPalBlit_0064a8c0)fn)(PIXELS, sy, sx, h, w, pal->m_18, second->m_04, to, PITCH_LATE);
                    } else
                        ((PalBlit_0064a8c0)fn)(PIXELS, sy, sx, h, w, pal->m_18, to, DST_PITCH);
                }
            } else {
                unsigned char *p = PIXELS + m_2c * sy + ((m_14 & 3) + 1) * sx;
                if (m_08 == 2) {
                    FN_ENTRY(g_0064a480[kind][local.m_00]);
                    if (fn != 0)
                        ((PalBlit_0064a480)fn)(p, h, w, skip, pal->m_18, to, DST_PITCH);
                } else if (m_08 == 1) {
                    FN_ENTRY(g_0064a264[kind][local.m_00]);
                    if (fn != 0)
                        ((PalBlit_0064a480)fn)(p, h, w, skip, pal->m_18, to, DST_PITCH);
                }
            }
        } else {
            if (m_08 == 3) {
                void *fn = TABLE_004f11b0[kind][local.m_00];
                if (fn != 0)
                    ((Blit_0064a048)fn)(PIXELS, sy, sx, h, w, to, DST_PITCH);
            } else {
                int wide = m_14 & 3;
                unsigned char *p = PIXELS + m_2c * sy + (wide + 1) * sx;
                if (m_08 == 2) {
                    FN_ENTRY(g_0064a480[kind][local.m_00]);
                    if (fn != 0)
                        ((Blit_0064a480)fn)(p, h, w, skip, to, DST_PITCH);
                } else if (m_08 == 1) {
                    if (wide) {
                        w *= 2;
                        skip *= 2;
                    }
                    FN_ENTRY(g_0064a264[kind][local.m_00]);
                    if (fn != 0)
                        ((Blit_0064a480)fn)(p, h, w, skip, to, DST_PITCH);
                }
            }
        }
        gJ_0064cfc4 = saved;
    }
#if VERSION > 7
    }
    Unlock();
#endif
#if VERSION < V1_0_0_26
    if (gM_00697140)
        LeaveCriticalSection(&g_006972b0);
#endif
}

#if VERSION > 8
// FUNCTION 0x004f16e0
int __cdecl FUN_004f16e0(Surface_004f1850 *s, int x, int y, unsigned int *out)
{
    s->Lock();
    unsigned char *bits = s->Bits();
    if (bits != 0) {
        unsigned short *p = (unsigned short *)(bits + ((int *)bits)[y]);
        unsigned short end, flags, len;
        if (s->m_14 & 3) {
        bool last = false;
        while (!last) {
            end = *p++;
            flags = *p++;
            len = flags & 0x7fff;
            if (x < end - len)
                return 0;
            if (x <= end) {
                if (out)
                    *out = p[len - end + x];
                s->Unlock();
                return 1;
            }
            if (flags & 0x8000)
                last = true;
            else
                p += len;
        }
        } else {
        bool last = false;
        while (!last) {
            end = *p++;
            flags = *p++;
            len = flags & 0x7fff;
            if (x < end - len)
                return 0;
            if (x <= end) {
                if (out)
                    *out = ((unsigned char *)p)[len - end + x];
                s->Unlock();
                return 1;
            }
            if (flags & 0x8000)
                last = true;
            else
                p = (unsigned short *)((unsigned char *)p + len);
        }
        }
        s->Unlock();
        return 0;
    }
    s->Unlock();
    return 0;
}
#else
// FUNCTION 0x004f16e0
int __cdecl FUN_004f16e0(Surface_004f1850 *s, int x, int y, unsigned int *out)
{
#if VERSION >= V1_0_0_26
#if VERSION > 7
    s->Lock();
    unsigned char *bits = s->Bits();
    if (bits != 0) {
#else
    unsigned char *bits = s->Bits();
    if (bits == 0)
        return 0;
#endif
    unsigned short *p = (unsigned short *)(bits + ((int *)bits)[y]);
#else
    unsigned short *p = (unsigned short *)(s->m_24 + ((int *)s->m_24)[y]);
#endif
    unsigned short end, flags, len;
    if (s->m_14 & 3) {
        for (;;) {
            end = *p++;
            flags = *p++;
            len = flags & 0x7fff;
            if (x < end - len)
                return 0;
            if (x <= end) {
                if (out)
                    *out = p[len - end + x];
#if VERSION > 7
                s->Unlock();
#endif
                return 1;
            }
            if (flags & 0x8000)
                break;
            p += len;
        }
#if VERSION < V1_0_0_26
        return 0;
#endif
#if VERSION > 7
        s->Unlock();
#endif
    } else {
        for (;;) {
            end = *p++;
            flags = *p++;
            len = flags & 0x7fff;
            if (x < end - len)
                return 0;
            if (x <= end) {
                if (out)
                    *out = ((unsigned char *)p)[len - end + x];
#if VERSION > 7
                s->Unlock();
#endif
                return 1;
            }
            if (flags & 0x8000)
                break;
            p = (unsigned short *)((unsigned char *)p + len);
        }
#if VERSION < V1_0_0_26
        return 0;
#endif
#if VERSION > 7
        s->Unlock();
#endif
    }
#if VERSION > 7
    return 0;
    }
    s->Unlock();
#endif
#if VERSION >= V1_0_0_26
    return 0;
#endif
}
#endif

// FUNCTION 0x004f1850
int __cdecl FUN_004f1850(Surface_004f1850 *s, int x, int y, unsigned int *out)
{
#if VERSION >= V1_0_0_26
#if VERSION > 7
    s->Lock();
#endif
    unsigned char *p = s->Bits();
    if (out && p) {
#else
    if (out) {
#endif
        unsigned int bytes = s->m_14 & 3;
#if VERSION >= V1_0_0_26
        p += s->m_2c * y + (bytes + 1) * x;
#else
        unsigned char *p = (unsigned char *)((bytes + 1) * x + s->m_2c * y + (int)s->m_24);
#endif
        if (bytes != 0) {
            *out = *(unsigned short *)p;
#if VERSION > 7
            s->Unlock();
#endif
            return 1;
        }
        *out = *p;
    }
#if VERSION > 7
    s->Unlock();
#endif
    return 1;
}

// FUNCTION 0x004f18a0
int __cdecl FUN_004f18a0(Surface_004f1850 *s, int x, int y, unsigned int *out)
{
    if (x >= 0 && x <= s->m_10 && y >= 0 && y <= s->m_0c) {
        if (s->m_08 == 3)
            return FUN_004f16e0(s, x, y, out);
        return FUN_004f1850(s, x, y, out);
    }
    return 0;
}

// FUNCTION 0x004f1930
void __cdecl FUN_004f1930(Surface_004f1850 *s)
{
    if (s->m_14 & 3)
        return;
#if VERSION >= V1_0_0_26
#if VERSION > 7
    s->Lock();
    unsigned char *p = s->Bits();
    if (p != 0) {
#else
    unsigned char *p = s->Bits();
    if (p == 0)
        return;
#endif
    int w = ((s->m_14 & 3) + 1) * s->m_10;
    s->m_18 = s->m_10 - s->m_18;
#else
    int w = s->m_10;
    unsigned char *p = s->m_24;
    s->m_18 = w - s->m_18;
#endif
    s->m_14 ^= 0x10;
    for (int i = s->m_0c - 1; i >= 0; i--) {
        FUN_00507b34(p, w);
        p += s->m_2c;
    }
#if VERSION > 7
    }
    s->Unlock();
#endif
}

#if VERSION <= 8
// FUNCTION 0x004f1980
void Surface_004f1850::FUN_004f1980(char flag)
{
    int mode = m_08;
    if (mode == 1 || mode == 2) {
        if (flag) {
            if ((m_14 & 0x10) == 0)
                FUN_004f1930(this);
        } else {
            if ((m_14 & 0x10) != 0)
                FUN_004f1930(this);
        }
    } else if (mode == 3) {
        if (flag) {
            if ((m_14 & 0x10) == 0)
                FUN_004f1a60();
        } else {
            if ((m_14 & 0x10) != 0)
                FUN_004f1a60();
        }
    }
}
#endif

extern "C" void FUN_00507315();
void __stdcall FUN_00513c80(int, int, int, int, int, int, void *, int);
void __stdcall FUN_00513d70(int, int, int, int, int, int, int, int);
extern "C" void FUN_00514650();
void __stdcall FUN_00513ec0(int, int, int, int, int, int, int, int);
void __stdcall FUN_005141a0(int, int, int, int, int, int, int, int);
void __stdcall FUN_005142f0(int, int, int, int, int, int, int, int, int);
extern "C" void FUN_00514650();
void __stdcall FUN_00514030(int, int, int, int, int, int, int, int);
void __stdcall FUN_00514460(int, int, int, int, int, int, int, int, int);
extern "C" void FUN_00514650();
extern "C" void FUN_0050720b();
extern "C" void FUN_0050720b();
extern "C" void FUN_0050720b();
extern "C" void FUN_00507160();
extern "C" void FUN_0050780c();
extern "C" void FUN_0050780c();
extern "C" void FUN_0050780c();
extern "C" void FUN_00507160();
extern "C" void FUN_00507160();
extern "C" void FUN_00507160();
extern "C" void FUN_00507160();
extern "C" void FUN_00507160();
extern "C" void FUN_0050742f();
extern "C" void FUN_005074ee();
extern "C" void FUN_00507491();
extern "C" void FUN_0050769e();
extern "C" void FUN_005076ea();
extern "C" void FUN_00507735();
extern "C" void FUN_00507652();
extern "C" void FUN_005078d2();
extern "C" void FUN_00507912();
extern "C" void FUN_005078d2();
extern "C" void FUN_00507912();
extern "C" void FUN_005078d2();
extern "C" void FUN_00507912();
extern "C" void FUN_00507315();
void __stdcall FUN_00513250(int, int, int, int, int, int, int, int);
void __stdcall FUN_00513340(int, int, int, int, int, int, int, int);
void __stdcall FUN_00513480(int, int, int, int, int, int, int, int);
void __stdcall FUN_005137a0(int, int, int, int, int, int, int, int);
void __stdcall FUN_005138e0(int, int, int, int, int, int, int, int, int);
void __stdcall FUN_00513610(int, int, int, int, int, int, int, int);
void __stdcall FUN_00513a70(int, int, int, int, int, int, int, int, int);
#if VERSION > 7        // copies between the depths (src/cglib/PixelRows.cpp)
void __stdcall FUN_v1512_005649f0(const unsigned char *from, int height, int width, int skip, unsigned char *to, int pitch);
void __stdcall FUN_v1512_00564a40(const unsigned char *from, int height, int width, int skip, unsigned char *to, int pitch);
void __stdcall FUN_v1512_00564aa0(const unsigned char *from, int height, int width, int skip, unsigned char *to, int pitch);
void __stdcall FUN_v1512_00564b10(const unsigned char *from, int height, int width, int skip, const unsigned short *palette, unsigned char *to, int pitch);
void __stdcall FUN_v1512_00564be0(const char *from, int first, int left, int height, int width, const unsigned *palette, unsigned *to, int pitch);
void __stdcall FUN_v1512_00564d00(const char *from, int first, int left, int height, int width, const unsigned *palette, unsigned *to, int pitch);
void __stdcall FUN_v1512_00564e80(const char *from, int first, int left, int height, int width, const unsigned short *palette, const unsigned *const *parts, unsigned *to, int pitch);
void __stdcall FUN_v1512_00565070(const char *from, int first, int left, int height, int width, const unsigned short *palette, const unsigned *const *parts, unsigned *to, int pitch);
void __stdcall FUN_v1512_00565260(const char *from, int first, int left, int height, int width, unsigned *to, int pitch);
void __stdcall FUN_v1512_005653b0(const char *from, int first, int left, int height, int width, unsigned *to, int pitch);
void __stdcall FUN_v1512_005654e0(const char *from, int first, int left, int height, int width, unsigned *to, int pitch);
void __stdcall FUN_v1512_00565640(const unsigned char *from, int height, int width, int skip, unsigned char *to, int pitch);
void __stdcall FUN_v1512_005656e0(const unsigned char *from, int height, int width, int skip, unsigned char *to, int pitch);
void __stdcall FUN_v1512_00565780(const unsigned char *from, int height, int width, int skip, unsigned char *to, int pitch);
void __stdcall FUN_v1512_00565810(const unsigned char *from, int height, int width, int skip, unsigned char *to, int pitch);
void __stdcall FUN_v1512_00565950(const unsigned char *from, int height, int width, int skip, unsigned char *to, int pitch);
void __stdcall FUN_v1512_005659f0(const unsigned char *from, int height, int width, int skip, unsigned char *to, int pitch);
void __stdcall FUN_v1512_00565a80(const unsigned char *from, int height, int width, int skip, unsigned char *to, int pitch);
void __stdcall FUN_v1512_00565b10(const unsigned char *from, int height, int width, int skip, unsigned char *to, int pitch);
void __stdcall FUN_v1512_00565bd0(const unsigned char *from, int height, int width, int skip, const unsigned *palette, unsigned char *to, int pitch);
void __stdcall FUN_v1512_00565c40(const unsigned char *from, int height, int width, int skip, const unsigned *palette, unsigned char *to, int pitch);
void __stdcall FUN_v1512_00565cc0(const unsigned char *from, int height, int width, int skip, const unsigned *palette, unsigned char *to, int pitch);
void __stdcall FUN_v1512_00565d40(const unsigned char *from, int height, int width, int skip, const unsigned *palette, unsigned char *to, int pitch);
void __stdcall FUN_v1512_00565e20(const unsigned char *from, int height, int width, int skip, const unsigned *palette, unsigned char *to, int pitch);
void __stdcall FUN_v1512_00565f40(const unsigned char *from, int height, int width, int skip, unsigned char *to, int pitch);
void __stdcall FUN_v1512_00565fd0(const unsigned char *from, int height, int width, int skip, unsigned char *to, int pitch);
void __stdcall FUN_v1512_00566060(const unsigned char *from, int height, int width, int skip, unsigned char *to, int pitch);
void __stdcall FUN_v1512_005660f0(const unsigned char *from, int height, int width, int skip, unsigned char *to, int pitch);
void __stdcall FUN_v1512_005661a0(const unsigned char *from, int height, int width, int skip, unsigned char *to, int pitch);
void __stdcall FUN_v1512_00566230(const unsigned char *from, int height, int width, int skip, unsigned char *to, int pitch);
void __stdcall FUN_v1512_005662e0(const char *from, int first, int left, int height, int width, unsigned char *to, int pitch);
void __stdcall FUN_v1512_00566430(const char *from, int first, int left, int height, int width, unsigned char *to, int pitch);
void __stdcall FUN_v1512_00566590(const char *from, int first, int left, int height, int width, const unsigned short *palette, unsigned short *to, int pitch);
void __stdcall FUN_v1512_00566740(const unsigned char *from, int height, int width, int skip, void *to, int pitch);
void __stdcall FUN_v1512_005667f0(const unsigned char *from, int height, int width, int skip, void *to, int pitch);
void __stdcall FUN_v1512_005668c0(const unsigned char *from, int height, int width, int skip, const unsigned short *palette, unsigned char *to, int pitch);
#endif

extern "C" {
void *g_0064a048[KINDS_0064a048][9] = {
#include "0064a048.h"
};
}

extern "C" {
void *g_0064a264[KINDS_0064a048][9] = {
#include "0064a264.h"
};
}

extern "C" {
void *g_0064a480[KINDS_0064a048][9] = {
#include "0064a480.h"
};
}

extern "C" {
void *g_0064a69c[KINDS_0064a048][9] = {
#include "0064a69c.h"
};
}

#if AUTOMENU || SOUNDEDIT
Table_0064a8b8 g_0064a8b8[2][3] = {
#include "0064a8b8.h"
};
#else
Tables_0064a8b8 g_0064a8b8[2] = {
#include "0064a8b8.h"
};
#endif
#if VERSION >= V1_0_0_26
#if AUTOMENU || SOUNDEDIT
Table_0064a8b8 g_v26_00674088[2][3] = {
#else
Tables_0064a8b8 g_v26_00674088[2] = {
#endif
#include "v26_00674088.h"
};
#endif

extern "C" {
int g_0064a8d0[FORMATS_0064a8d0 * FORMATS_0064a8d0] = {
#include "0064a8d0.h"
};
}

// FUNCTION 0x004f1a60
void Surface_004f1850::FUN_004f1a60()
{
    int width = m_10;
    unsigned short start;
#if VERSION >= V1_0_0_26
#if VERSION > 7
    Lock();
#endif
    unsigned char *bits = Bits();
    if (bits != 0) {
#endif
#if VERSION >= V1_0_0_26
    if (Depth() == 16) {
#else
    if (m_14 & 3) {
#endif
        int rows = m_0c;
        while (rows-- != 0) {
            unsigned short *row = (unsigned short *)(PIXELS + ((int *)PIXELS)[rows]);
            unsigned short *out = (unsigned short *)(gAE_0069730c + 0x200);
            unsigned short *p = row;
            unsigned short last = 0x8000;
            unsigned short flags;
            do {
                start = *p++;
                flags = *p++;
                unsigned short len = flags & 0x7fff;
                out -= len + 2;
                unsigned short *d = out;
                *d++ = width - start + len;
                *d = len | last;
                last = 0;
                d += len;
                while (len-- != 0)
                    *d-- = *p++;
            } while (!(flags & 0x8000));
            FUN_004d2eeb(out, row, (int)((unsigned char *)(gAE_0069730c + 0x200) - (unsigned char *)out));
        }
#if VERSION >= V1_0_0_26
        m_14 ^= 0x10;
        m_18 = m_10 - m_18;
    } else if (Depth() == 8) {
#else
    } else {
#endif
        int rows = m_0c;
        while (rows-- != 0) {
            unsigned short *row = (unsigned short *)(PIXELS + ((int *)PIXELS)[rows]);
            unsigned short *out = (unsigned short *)(gAE_0069730c + 0x200);
            unsigned short *p = row;
            unsigned short last = 0x8000;
            unsigned short flags;
            do {
                start = *p++;
                flags = *p++;
                unsigned short len = flags & 0x7fff;
                out = (unsigned short *)((unsigned char *)out - (len + 4));
                unsigned char *d = (unsigned char *)out;
                *(unsigned short *)d = width - start + len;
                d += 2;
                *(unsigned short *)d = len | last;
                last = 0;
                d += len + 1;
                while (len-- != 0) {
                    *d-- = *(unsigned char *)p;
                    p = (unsigned short *)((unsigned char *)p + 1);
                }
            } while (!(flags & 0x8000));
            FUN_004d2eeb(out, row, (int)((unsigned char *)(gAE_0069730c + 0x200) - (unsigned char *)out));
        }
#if VERSION >= V1_0_0_26
        m_14 ^= 0x10;
        m_18 = m_10 - m_18;
    }
    }
#else
    }
    m_14 ^= 0x10;
    m_18 = m_10 - m_18;
#endif
#if VERSION > 7
    Unlock();
#endif
}

#if VERSION > 8
// FUNCTION 0x004f1160
void Surface_004f1850::FUN_004f1160(int a, int b, int c, int d)
{
    Local_004cebe0 local(this, 0, c);
    FUN_004f11b0(gF_00696e90, a, b, &gE_00656e08, &local, d);
}

// FUNCTION 0x004f1980
void Surface_004f1850::FUN_004f1980(char flag)
{
    int mode = m_08;
    if (mode == 1 || mode == 2) {
        if (flag) {
            if ((m_14 & 0x10) == 0)
                FUN_004f1930(this);
        } else {
            if ((m_14 & 0x10) != 0)
                FUN_004f1930(this);
        }
    } else if (mode == 3) {
        if (flag) {
            if ((m_14 & 0x10) == 0)
                FUN_004f1a60();
        } else {
            if ((m_14 & 0x10) != 0)
                FUN_004f1a60();
        }
    }
}
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so: copies out of headers there (FITTED).
// Which classes they belong to is not known.
struct Part_v1522_006488c0 {
    int *Get();
    char m_00_[0x4];
    int m_04;
};
// FUNCTION v1522 0x006488c0
int *Part_v1522_006488c0::Get()
{
    return &m_04;
}
struct Part_v1522_006488d0 {
    int Get() const;
    char m_00_[0x1c];
    int m_1c;
};
// FUNCTION v1522 0x006488d0
int Part_v1522_006488d0::Get() const
{
    return m_1c;
}
struct Part_v1522_006488e0 {
    int Get() const;
    char m_00_[0x20];
    int m_20;
};
// FUNCTION v1522 0x006488e0
int Part_v1522_006488e0::Get() const
{
    return m_20;
}
struct Part_v1522_006488f0 {
    int Get() const;
    char m_00_[0x24];
    int m_24;
};
// FUNCTION v1522 0x006488f0
int Part_v1522_006488f0::Get() const
{
    return m_24;
}
struct Part_v1522_00648900 {
    char Get() const;
    char m_00_[0x28];
    char m_28;
};
// FUNCTION v1522 0x00648900
char Part_v1522_00648900::Get() const
{
    return m_28;
}

inline bool Class_Image_004dab00::IsHandle() const { return (unsigned short)(m_14 >> 16) & 1; }

inline int Surface_004f1850::Depth() { return (m_14 & 3) ? 16 : 8; }
#endif
