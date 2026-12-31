// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj of the link (config/1.0.0.4/sources.tsv): a ten-int record and the display driver base class.
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0050c380 ??0Class_0050c380@@QAE@H@Z
// AT 0x005e1930 ??3@YAXPAX@Z

#include "common/version.h"
#include <iostream>
#if VERSION > 8
#include "common/through.h"
#endif
#include "common/angle.h"
#if VERSION >= V1_0_0_26
#include "cglib/CYApp.h"
#endif
#if AUTOMENU_10
#include "cglib/CYApp.h"
#endif

class Rec_004de080 {
public:
    Rec_004de080();
    Rec_004de080(const Rec_004de080 &o);
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
#if VERSION > 7
    int m_v1512_28;
    int m_v1512_2c;
#endif
};

extern "C" {
#if VERSION > 8
extern unsigned int g_00697168;
#else
unsigned int g_00697168;
#endif
}

extern "C" {
#if VERSION > 8
extern unsigned int g_0069716c;
#else
unsigned int g_0069716c;
#endif
}

extern "C" {
#if VERSION > 8
extern unsigned int gFZ_00697170;
#else
unsigned int gFZ_00697170;
#endif
}

extern "C" {
#if VERSION > 8
extern int gCX_00697174;
#else
int gCX_00697174;
#endif
}

extern "C" {
#if VERSION > 8
extern unsigned int gEZY_0069717c;
#else
unsigned int gEZY_0069717c;
#endif
}

extern "C" {
#if VERSION > 8
extern int gRZ_00697180;
#else
int gRZ_00697180;
#endif
}

#if VERSION > 8
extern int gGZZ_0069718c;
#else
int gGZZ_0069718c;
#endif

#if VERSION > 8
extern int gBY_00697190;
#else
int gBY_00697190;
#endif

#if VERSION > 8
extern int gMZ_00697198;
#else
int gMZ_00697198;
#endif

// FUNCTION 0x004de080
Rec_004de080::Rec_004de080()
{
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
#if VERSION > 7
    m_v1512_28 = 0;
    m_v1512_2c = 0;
#endif
}

// FUNCTION 0x004de0b0
Rec_004de080::Rec_004de080(const Rec_004de080 &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = o.m_10;
    m_14 = o.m_14;
    m_18 = o.m_18;
    m_1c = o.m_1c;
    m_20 = o.m_20;
    m_24 = o.m_24;
#if VERSION > 7
    m_v1512_28 = o.m_v1512_28;
    m_v1512_2c = o.m_v1512_2c;
#endif
}

class Class_0050c380 {
public:
    Class_0050c380(int a);
    int FUN_0050c190(int a);
    int m_00;
    int m_04;
    char m_pad[0x38 - 8];
};

#if VERSION > 7
// The surface, by the slots that are called here: its state (3: none), and where its picture stands.
class Surf_004de260 {
public:
#define SLOTS(n) virtual void V##n##0(); virtual void V##n##1(); virtual void V##n##2(); virtual void V##n##3()
    SLOTS(0); SLOTS(1); SLOTS(2);
    virtual void V30();
    virtual int State_34();
    virtual void V38();
    virtual void V3c();
#if VERSION > 8
    virtual void V40(); virtual void V44();
    virtual bool Is_48(int state);
    virtual void V4c();
    SLOTS(5);
#else
    SLOTS(4); SLOTS(5);
#endif
    virtual void V60();
    virtual void V64();
    virtual void V68();
    virtual void SetX_6c(int x);
    virtual void V70();
    virtual void SetY_74(int y);
#undef SLOTS
};
#else
class Surf_004de260 {
public:
    char m_pad[0x20];
    int m_20;
    int m_24;
    char m_pad28[0x3c - 0x28];
    int m_3c;
};
#endif

#if VERSION > 8
extern Class_0050c380 *gF_0069719c;
extern int gASY_00697184;
extern int gN_00697188;
extern int gTX_00697194;
#else
Class_0050c380 *gF_0069719c;
int gASY_00697184;
int gN_00697188;
int gTX_00697194;
#endif
extern Surf_004de260 *gG_00696e94;
extern Surf_004de260 *g_00696e98;
class Class_004dc8d0;
#if VERSION > 8
#else
Class_004dc8d0 *g_006971a0;
#endif
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
unsigned long g_v1512_006d8f58;         // the thread the program starts in (set in CYWinApp.cpp)
Class_004dc8d0 *g_006971a0;
Class_0050c380 *gF_0069719c;
int gMZ_00697198;
int gTX_00697194;
int gBY_00697190;
int gGZZ_0069718c;
extern "C" { int gCX_00697174; }
extern "C" { unsigned int gFZ_00697170; }
extern "C" { unsigned int gEZY_0069717c; }
extern "C" { unsigned int g_00697168; }
extern "C" { unsigned int g_0069716c; }
extern "C" { int gRZ_00697180; }
int gN_00697188;
int gASY_00697184;
#endif

#include "cglib/CYApp.h"

#if SOUNDEDIT
// Two inline functions of a base class of the engine's surfaces, first in the tables of nine classes: 00402a80 is an ordinary function of the
// same bytes as 00413680, and LINK leaves both only when one of the two is inline. Which class of this file brings them is not known (FITTED: Driver_v20_00413670).
class Base_v20_00413670 {
public:
    virtual void V0(int a);
    virtual bool V1();
};

// FUNCTION v20 0x00413670
inline bool Base_v20_00413670::V1()
{
    return true;
}

// FUNCTION v20 0x00413680
inline void Base_v20_00413670::V0(int a)
{
}

class Driver_v20_00413670 : public Base_v20_00413670 {
public:
    Driver_v20_00413670();
};

Driver_v20_00413670::Driver_v20_00413670()
{
}
#endif
// FUNCTION 0x004de100
bool Class_004dc8d0::V54(Class_004de0b0 **a)
{
    return false;
}

#if VERSION > 7
// FUNCTION v1522 0x0065ad20
// FUNCTION v1512 0x00501b60
bool Class_004dc8d0::v1512_58()
{
    return false;
}

// FUNCTION v1522 0x0065ad30
// FUNCTION v1512 0x00501b70
bool Class_004dc8d0::v1512_5c()
{
    return false;
}

#endif
// FUNCTION 0x004de110
bool Class_004dc8d0::V04(int w, int h, int bpp, int full)
{
    HWND__ *mode;
    if (V24(&mode, w, h, bpp, full != 0, 0, 0)) {
        int sw, sh;
        int hh;
        if (full == 0) {
            V4c(&sw, &sh);
            if (w == 0)
                w = sw;
            hh = h == 0 ? sh : h;
        } else
            hh = h;
        if (V1c(full, w, hh, bpp, mode)) {
            V30(mode, gG_00696e94);
            return true;
        }
    }
    return false;
}

// FUNCTION 0x004de1b0
void Class_004dc8d0::V0c(int a)
{
    if (gF_0069719c == 0) {
        gF_0069719c = new Class_0050c380(a);
    } else {
        gF_0069719c->FUN_0050c190(a);
    }
    gASY_00697184 = a;
    gN_00697188 = gF_0069719c->m_04;
}

// FUNCTION 0x004de260
bool Class_004dc8d0::V08(HWND__ *window, int b, int c)
{
#if VERSION > 7
#if VERSION > 8
    if (gTX_00697194 == 0 && gG_00696e94 != 0 && gG_00696e94->Is_48(2)) {
#else
    if (gTX_00697194 == 0 && gG_00696e94 != 0 && gG_00696e94->State_34() != 3) {
#endif
        gG_00696e94->SetX_6c(b);
        gG_00696e94->SetY_74(c);
        if (g_00696e98 != 0) {
            g_00696e98->SetX_6c(b);
            g_00696e98->SetY_74(c);
        }
        return true;
    }
#else
    if (gTX_00697194 == 0 && gG_00696e94 != 0 && gG_00696e94->m_3c != 3) {
        gG_00696e94->m_20 = b;
        gG_00696e94->m_24 = c;
        if (g_00696e98 != 0) {
            g_00696e98->m_20 = b;
            g_00696e98->m_24 = c;
        }
        return true;
    }
#endif
    return false;
}

// FUNCTION v1522 0x0065af30
// FUNCTION 0x004de2b0
void Class_004dc8d0::V10()
{
}

// FUNCTION 0x004de2c0
bool Class_004dc8d0::V14(int a, int b, int c)
{
    return false;
}

// FUNCTION 0x004de2d0
#if VERSION > 7
bool Class_004dc8d0::V18(CYString *out, const char *file)
#else
bool Class_004dc8d0::V18(char *out, const char *file)
#endif
{
    return false;
}

// FUNCTION 0x004de2e0
bool Class_004dc8d0::V1c(int a, int b, int c, int d, HWND__ *e)
{
    return false;
}

// FUNCTION 0x004de2f0
bool Class_004dc8d0::V20(int a, int b)
{
    return false;
}

// FUNCTION 0x004de300
bool Class_004dc8d0::V24(HWND__ **a, int b, int c, int d, int e, unsigned char f, const char *g)
{
    return false;
}

// FUNCTION v1522 0x0065af90
// FUNCTION 0x004de310
HWND__ *Class_004dc8d0::V28()
{
    return 0;
}

// FUNCTION v1522 0x0065afa0
// FUNCTION 0x004de320
void Class_004dc8d0::V2c(HWND__ *a)
{
}

// FUNCTION v1522 0x0065afb0
// FUNCTION 0x004de330
void Class_004dc8d0::V30(HWND__ *a, Surf_004de260 *b)
{
}

// FUNCTION 0x004de340
void Class_004dc8d0::V34(int *a, int *b)
{
    *a = 0;
    *b = 0;
}

// FUNCTION 0x004de360
void Class_004dc8d0::V38(int *a, int *b)
{
    *a = m_04;
    *b = m_08;
}

// FUNCTION 0x004de380
void Class_004dc8d0::V44(int a, int b, int c, int d)
{
    V40(a, b);
    V3c(c, d);
}

// FUNCTION 0x004de3b0
void Class_004dc8d0::V3c(int a, int b)
{
    m_04 = a;
    m_08 = b;
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_0065b050 {
    
    int m_00, m_04, m_08;
};
// FUNCTION v1522 0x0065b050
void Class_004dc8d0::Set(int a, int b, bool)
{
    m_04 = a;
    m_08 = b;
}
#endif

// FUNCTION v1522 0x0065b070
// FUNCTION 0x004de3d0
void Class_004dc8d0::V40(int a, int b)
{
}

// FUNCTION v1522 0x0065b080
// FUNCTION 0x004de3e0
void Class_004dc8d0::V48()
{
}

// FUNCTION v1522 0x0065b090
// FUNCTION 0x004de3f0
void Class_004dc8d0::V4c(int *a, int *b)
{
}

// FUNCTION v1522 0x0065b0a0
// FUNCTION 0x004de400
void Class_004dc8d0::V50(HWND__ *a, unsigned char b)
{
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004e1740
bool Class_004dc8d0::v26_58(_SYSTEMTIME *a)
{
    return false;
}

#if VERSION > 7
// FUNCTION v1512 0x00501eb0
int Class_004dc8d0::v1512_64(int a, const CYString *b, const CYString *c, int d, unsigned e)
{
    return 0;
}
#else
// FUNCTION v26 0x004e1750
bool Class_004dc8d0::v26_5c(int a)
{
    return false;
}
#endif

#endif
#if VERSION <= 8
// FUNCTION 0x004de410
Class_004dc8d0 *FUN_004de410()
{
    if (g_006971a0 == 0)
        g_006971a0 = new Class_004dc8d0;
    return g_006971a0;
}
#endif

// FUNCTION 0x004de450
void FUN_004de450(Class_004dc8d0 *p)
{
    if (g_006971a0)
        delete g_006971a0;
    g_006971a0 = p;
}

// FUNCTION 0x004de480
void FUN_004de480()
{
    if (g_006971a0)
        delete g_006971a0;
    g_006971a0 = 0;
}

#if VERSION >= V1_0_0_26
class Class_004c0d80 {
public:
    void FUN_004c0d80();
    int FUN_004c0dc0(void *p, int n);
};
class Class_004c0630 {
public:
    int FUN_004c08f0(void *p, int n);
};
void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);

// Sixteen bytes to and from a stream.
// FUNCTION v26 0x004e17f0
void FUN_v26_004e17f0(const void *p, Class_004c0630 *out)
{
#if VERSION > 8
    int copy[4];
#else
    char copy[16];
#endif
    FUN_004d2eeb(p, copy, sizeof(copy));
    out->FUN_004c08f0(copy, sizeof(copy));
}

// FUNCTION v26 0x004e1820
void FUN_v26_004e1820(void *p, Class_004c0d80 *in)
{
    in->FUN_004c0dc0(p, 16);
    in->FUN_004c0d80();
}
#endif

#if VERSION > 8
// (inline: the display objects' other files have copies of them too)
inline Class_004dc8d0::Class_004dc8d0() : m_04(0), m_08(0)
{
}

inline Class_004dc8d0::~Class_004dc8d0()
{
}
#endif

#if VERSION > 8
// FUNCTION 0x004de410
Class_004dc8d0 *FUN_004de410()
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    if (g_006971a0 == 0)
        g_006971a0 = new Class_004dc8d0;
    return g_006971a0;
}
#endif
