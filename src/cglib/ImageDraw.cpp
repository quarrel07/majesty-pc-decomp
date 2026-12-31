// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj263 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004ebb40 ??0Class_004ebb40@@QAE@H@Z
// AT 0x004ebc00 ??1Class_004ebb40@@QAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x004cef40 ??0Class_004cef40@@QAE@XZ
// AT 0x004cf4b0 ??1Class_004cef40@@QAE@XZ
#include "common/version.h"
#if VERSION > 8
#define Class_004ebb40 Class_004ebaf0    // one class of the program: one name in 2018
#endif

#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#endif

extern "C" void __cdecl FUN_005e8b95(void *p);
extern "C" void *__cdecl FUN_005e94fb(unsigned size);
extern "C" {
#if VERSION > 8
extern "C" int gA_00697b54;
#else
int gA_00697b54;
#endif
}
extern "C" {
#if VERSION > 8
extern "C" int gP_00697b58;
#else
int gP_00697b58;
#endif
}

class Class_FontSource;
#if VERSION >= V1_0_0_26
class CYString;
#endif

// The global manager (what FUN_004ca8e0 returns); slot 12 loads a resource.
class Class_Mgr_004ca8e0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void V11();
#if VERSION >= V1_0_0_26
    virtual void v26_0c();
#endif
#if VERSION > 7
    virtual Class_FontSource *V12(int a, int b, int c, int d, int e, int f, int v1512_g = 0);
#else
    virtual Class_FontSource *V12(int a, int b, int c, int d, int e, int f);
#endif
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
#if !AUTOMENU_10
    virtual void V17();
#endif
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22(int a, void *b);
};
void __cdecl FUN_00522aa0(void);
void __cdecl FUN_00522ab0(void);
void __cdecl FUN_005220e0(void);
extern "C" {
int g_0064aa00 =
#include "0064aa00.h"
;
}
Class_Mgr_004ca8e0 *__cdecl FUN_004ca8e0(void);

class Class_Releasable_004f4120 {
public:
    virtual void V0();
    virtual void V1();
};

struct Rect_004f4aa0 {
    int l, t, r, b;
};
extern "C" int __cdecl FUN_00522c40(unsigned short ch);
extern "C" void __cdecl FUN_004ced30(Rect_004f4aa0 *a, Rect_004f4aa0 *b);

class Class_004f4370;
class Class_004ebb40;

// A font's glyph source (what m_00 of Class_004f4370 points at).
class Class_FontSource {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2(int a);
    virtual void V3();
    virtual int V4();
    virtual int V5();
    virtual void V6();
    virtual int V7(short ch, int a);
    virtual int V8(short ch, int a);
    virtual bool V9(short ch, int *rect, int a);
    virtual void V10(short ch, int a, int b, Class_004f4370 *font, int c);
    virtual void V11(int a, int b, int *c, int *d, Class_004ebb40 *buf);
    virtual int V12();
};

// A 0x418 byte buffer object (made with a size of 0x100).
class Class_004ebb40 {
public:
    Class_004ebb40(int size);
    ~Class_004ebb40();
    void FUN_004ebd70(int a);
#if VERSION > 8
    bool Release()          // (src/cglib/Palette.cpp has its text)
    {
        if (--m_00 <= 0) {
            delete this;
            return true;
        }
        return false;
    }
    int m_00;
    char m_04[0x418];
#elif VERSION > 7
    char m_00[0x41c];
#else
    char m_00[0x418];
#endif
};

// Text drawing state of one font: the glyph source, colors, spacing and the two scratch buffers.
class Display_00696e90;
class Releasable_004cfdd0;

struct Rect_004cf300 {
    int left;
    int top;
    int right;
    int bottom;
};

// A string with color codes in it (its functions are in TextBlock.cpp).
class Class_004cef40 {
public:
    Class_004cef40();
    ~Class_004cef40();
    void FUN_004cfb00(char *s);
    void FUN_004cfdd0(Releasable_004cfdd0 *h);
    unsigned char *FUN_004d0540(int dx, int dy, Display_00696e90 *dst);
    char *m_00;
#if VERSION >= V1_0_0_26
    char v26_04[8];
#endif
    Rect_004cf300 m_04;
    unsigned m_14;
    char m_18[VERSION > 8 ? 0x4c : 0x44];
};

class Class_004f4370 {
public:
    Class_004f4370(Class_FontSource *src, int a);
    ~Class_004f4370();
    void FUN_004f44c0();
    void FUN_004f46f0(int c);
    void FUN_004f4aa0(const unsigned char *s, Rect_004f4aa0 *rect);
    void FUN_004f45d0();
    void FUN_004f4690(Class_FontSource *p);
#if VERSION > 7
    bool SetSource_v1512(Class_FontSource *p);
#endif
    int FUN_004f4900(int ch);
    int FUN_004f4940(const unsigned char *s);
    int FUN_004f49a0(const char *s);
    int FUN_004f4a00(unsigned short ch);
    void FUN_004f4a40(short ch, int *rect);
    void FUN_004f4b50(unsigned short ch, int a);
    void FUN_004f4c60(const char *s, int a);
    void FUN_004f4580();
    void FUN_004f4600();
    void FUN_004f4620();
    bool FUN_004f4640(int a);
    void FUN_004f4660(int a);
    void FUN_004f4680(int a);
    void FUN_004f4790(int a);
    void *FUN_004f47a0();
    void *FUN_004f47c0();
    void *FUN_004f47e0();
    void FUN_004f4800(int a);
    void FUN_004f4810(int a);
    void FUN_004f4830(int a);
    void FUN_004f4840(int a);
    void FUN_004f4860(int a);
    int FUN_004f4870();
    void FUN_004f4880(int a, int b);
    void FUN_004f48a0(int *a, int *b);
    void FUN_004f48c0(int a);
    int FUN_004f48d0();
    void FUN_004f48e0(int a);
    int FUN_004f48f0();
    void FUN_004f4c40(int a, int b);
    unsigned char *FUN_004f4c90(char *s, const Rect_004cf300 *r, unsigned flags, int unused, Display_00696e90 *dst);
#if VERSION >= V1_0_0_26
    int FUN_v26_005063b0(const unsigned short *s);
    void FUN_v26_00506560(const unsigned short *s, Rect_004f4aa0 *rect);
    void FUN_v26_00506750(const unsigned short *s, int a);
    unsigned char *FUN_v26_00506850(const CYString *s, const Rect_004cf300 *r, unsigned flags, int unused,
                                    Display_00696e90 *dst);
#endif
    Class_FontSource *m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    char m_28;
    char m_29;
    char m_2a[2];
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    void *m_4c;
    Class_004ebb40 *m_50;
    Class_004ebb40 *m_54;
    int m_58;
};
extern "C" {
#if VERSION > 8
extern "C" void **gU_00697b5c;
#else
void **gU_00697b5c;
#endif
}
extern "C" {
#if VERSION > 8
extern "C" void **gG_00697b60;
#else
void **gG_00697b60;
#endif
}
extern "C" {
#if VERSION > 8
extern "C" void **gM_00697b64;
#else
void **gM_00697b64;
#endif
}

#if AUTOMENU
struct Cell_004cce40 {
public:
    int m_00;
    int m_04;
};

class Frame_004ccb60 {
public:
    Cell_004cce40 *FUN_004cdc50(int x, int y);
    char m_00[0x48];
    struct Rows {
        int m_00;
        Cell_004cce40 *m_04;
    } *m_48;
    char m_4c[0xc];
    short m_58;
};

// FUNCTION 0x004cdc50
Cell_004cce40 *Frame_004ccb60::FUN_004cdc50(int x, int y)
{
    return &m_48->m_04[m_58 * y + x];
}

class Rec_005c {
public:
    char m_00[0x5c];
};

class Class_004cdc70 {
public:
    Rec_005c *FUN_004cdc70(int i);
    char m_00[8];
    int m_08;
#if VERSION >= V1_0_0_26
    char m_0c[0x14];
#else
    char m_0c[0x18];
#endif
    Rec_005c *m_24;
};

// FUNCTION 0x004cdc70
Rec_005c *Class_004cdc70::FUN_004cdc70(int i)
{
    if (i < m_08)
        return &m_24[i];
    return 0;
}
#endif

// FUNCTION 0x004f40d0
void __cdecl FUN_004f40d0(int a, int c)
{
#if VERSION > 7
    if (FUN_004ca8e0()->V12(a, 0x544e4f46, c, 0, 0x80000000, 0) == 0 && (char)c == 'f')
        FUN_004ca8e0()->V12(a, 0x47414d49, c, 0, 0x80000003, 0);
#else
    if ((char)c == 'f')
        FUN_004ca8e0()->V12(a, 0x47414d49, c, 0, 0x80000002, 0);
    else
        FUN_004ca8e0()->V12(a, 0x544e4f46, c, 0, 0x80000000, 0);
#endif
}

// FUNCTION 0x004f4120
void __cdecl FUN_004f4120(Class_Releasable_004f4120 *p)
{
    p->V1();
}

#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
extern "C" { int gP_v1512_0071953c; }  // (its name gives its place in .bss)
extern "C" { void **gM_00697b64; }
extern "C" { void **gG_00697b60; }
extern "C" { void **gU_00697b5c; }
extern "C" { int gP_00697b58; }
extern "C" { int gA_00697b54; }
#endif

// FUNCTION 0x004f4130
char __cdecl FUN_004f4130(int a, int b, int c)
{
    FUN_004ca8e0()->V22(0x544e4f46, (void *)FUN_005220e0);
    FUN_00522aa0();
    gA_00697b54 = (a & ~3) + ((a & 3) ? 4 : 0);
    gP_00697b58 = b;
    if (c < 1)
        c = 1;
    g_0064aa00 = c;
    gU_00697b5c = (void **)FUN_005e94fb(g_0064aa00 * 4);
    gG_00697b60 = (void **)FUN_005e94fb(g_0064aa00 * 4);
    gM_00697b64 = (void **)FUN_005e94fb(g_0064aa00 * 4);
    int size = gP_00697b58 * gA_00697b54;
    for (int i = 0; i < g_0064aa00; i++) {
        gU_00697b5c[i] = new Class_004ebb40(0x100);
        gG_00697b60[i] = new Class_004ebb40(0x100);
        gM_00697b64[i] = FUN_005e94fb(size);
    }
    return 1;
}

#if VERSION <= 8
// FUNCTION 0x004f42b0
void __cdecl FUN_004f42b0(void)
{
    FUN_00522ab0();
    for (int i = 0; i < g_0064aa00; i++) {
        Class_004ebb40 *p = (Class_004ebb40 *)gU_00697b5c[i];
        if (p)
            delete p;
        Class_004ebb40 *q = (Class_004ebb40 *)gG_00697b60[i];
        if (q)
            delete q;
        if (gM_00697b64[i])
            FUN_005e8b95(gM_00697b64[i]);
    }
    FUN_005e8b95(gU_00697b5c);
    gU_00697b5c = 0;
    FUN_005e8b95(gG_00697b60);
    gG_00697b60 = 0;
    FUN_005e8b95(gM_00697b64);
    gM_00697b64 = 0;
}
#else
void __cdecl FUN_004f42b0(void);
#endif

#if VERSION <= 8
// FUNCTION 0x004f4370
Class_004f4370::Class_004f4370(Class_FontSource *src, int a)
{
    m_38 = -1;
    m_3c = 1;
    m_40 = 1;
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0xff;
    m_14 = 0x80000000;
    m_18 = 0x80ffffff;
    m_1c = 0xfe;
    m_20 = 0;
    m_24 = 0x80;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_44 = 0;
    m_50 = 0;
    m_54 = 0;
    m_28 = 1;
    m_29 = 1;
    m_4c = 0;
    m_48 = gA_00697b54;
    if (a == -1) {
        FUN_004f45d0();
        FUN_004f44c0();
    }
    m_58 = a;
    FUN_004f4690(src);
}
#endif

#if VERSION <= 8
// FUNCTION 0x004f4460
Class_004f4370::~Class_004f4370()
{
    if (m_00) {
        m_00->V1();
        m_00 = 0;
    }
    if (m_4c)
        FUN_005e8b95(m_4c);
    delete m_50;
    delete m_54;
}
#endif

// FUNCTION 0x004f44c0
void Class_004f4370::FUN_004f44c0()
{
    if (!m_50)
        m_50 = new Class_004ebb40(0x100);
    if (!m_54)
        m_54 = new Class_004ebb40(0x100);
    m_28 = 1;
    m_29 = 1;
}

#if VERSION <= 8
// FUNCTION 0x004f4580
void Class_004f4370::FUN_004f4580()
{
    delete m_50;
    m_50 = 0;
    delete m_54;
    m_54 = 0;
    m_28 = 1;
    m_29 = 1;
}
#endif

// FUNCTION 0x004f45d0
void Class_004f4370::FUN_004f45d0()
{
    if (!m_4c) {
        int size = gP_00697b58 * gA_00697b54;
        m_48 = gA_00697b54;
        m_4c = FUN_005e94fb(size);
    }
}

// FUNCTION 0x004f4600
void Class_004f4370::FUN_004f4600()
{
    if (m_4c) {
        FUN_005e8b95(m_4c);
        m_4c = 0;
    }
}

// FUNCTION 0x004f4620
void Class_004f4370::FUN_004f4620()
{
    if (m_00) {
        m_00->V1();
        m_00 = 0;
    }
}

// FUNCTION 0x004f4640
bool Class_004f4370::FUN_004f4640(int a)
{
    if (m_00) {
        m_00->V2(a);
        return true;
    }
    return false;
}

// FUNCTION 0x004f4660
void Class_004f4370::FUN_004f4660(int a)
{
    if (!a) {
        a = (int)m_00;
        if (!a)
            return;
#if VERSION > 8
    }
    if (a == (int)m_00)
        m_00 = 0;
}

// FUNCTION 0x004f4680
void Class_004f4370::FUN_004f4680(int a)
{
    m_34 = a;
}

#if VERSION > 7
// Takes the font's source and lets the old one go; true if there is one now. The forms below are FITTED: two functions, of which the one
// that answers was written out in both of its callers.
#endif

// FUNCTION 0x004f4690
void Class_004f4370::FUN_004f4690(Class_FontSource *p)
{
#if VERSION == 8
    SetSource_v1512(p);
#else
    if (p) {
        p->V0();
        if (m_00)
            m_00->V1();
        m_00 = p;
        p->V6();
        m_2c = m_00->V4();
        m_30 = m_00->V5();
        return;
    }
    if (m_00)
        m_00->V1();
    m_00 = 0;
#endif
#else
    }
    if (a == (int)m_00)
        m_00 = 0;
}

// FUNCTION 0x004f4680
void Class_004f4370::FUN_004f4680(int a)
{
    m_34 = a;
}

#if VERSION > 7
// Takes the font's source and lets the old one go; true if there is one now. The forms below are FITTED: two functions, of which the one
// that answers was written out in both of its callers.
inline bool Class_004f4370::SetSource_v1512(Class_FontSource *p)
{
    if (p) {
        p->V0();
        if (m_00)
            m_00->V1();
        m_00 = p;
        p->V6();
        m_2c = m_00->V4();
        m_30 = m_00->V5();
        return true;
    }
    if (m_00)
        m_00->V1();
    m_00 = 0;
    return false;
}
#endif

// FUNCTION 0x004f4690
void Class_004f4370::FUN_004f4690(Class_FontSource *p)
{
#if VERSION > 7
    SetSource_v1512(p);
#else
    if (p) {
        p->V0();
        if (m_00)
            m_00->V1();
        m_00 = p;
        p->V6();
        m_2c = m_00->V4();
        m_30 = m_00->V5();
        return;
    }
    if (m_00)
        m_00->V1();
    m_00 = 0;
#endif
}

// FUNCTION 0x004f46f0
void Class_004f4370::FUN_004f46f0(int c)
{
    Class_FontSource *src;
#if VERSION > 7
    src = FUN_004ca8e0()->V12(0, 0x544e4f46, c, 0, 0x80000000, 0);
    if (src == 0 && (char)c == 'f')
        src = FUN_004ca8e0()->V12(0, 0x47414d49, c, 0, 0x80000003, 0);
    if (SetSource_v1512(src))
        src->V1();
#else
    if ((char)c == 'f')
        src = FUN_004ca8e0()->V12(0, 0x47414d49, c, 0, 0x80000002, 0);
    else
        src = FUN_004ca8e0()->V12(0, 0x544e4f46, c, 0, 0x80000000, 0);
    FUN_004f4690(src);
    if (src)
        src->V1();
#endif
#endif
}

#if VERSION > 8
struct Font_v1522_0065b640 : public Class_004f4370 {       // a font whose source is taken by its number
    void Load(int id);
};
// FUNCTION v1522 0x0065b640
void Font_v1522_0065b640::Load(int id)
{
    Class_FontSource *p = ((Class_FontSource *(__cdecl *)(int, int))FUN_004f40d0)(0, id);
    FUN_004f4690(p);
    if (p)
        p->V1();
}
#endif

// FUNCTION 0x004f4790
void Class_004f4370::FUN_004f4790(int a)
{
}

// FUNCTION 0x004f47a0
void *Class_004f4370::FUN_004f47a0()
{
    if (m_54)
        return m_54;
    return gG_00697b60[m_58];
}

// FUNCTION 0x004f47c0
void *Class_004f4370::FUN_004f47c0()
{
    if (m_50)
        return m_50;
    return gU_00697b5c[m_58];
}

// FUNCTION 0x004f47e0
void *Class_004f4370::FUN_004f47e0()
{
    if (m_4c)
        return m_4c;
    return gM_00697b64[m_58];
}

// FUNCTION 0x004f4800
void Class_004f4370::FUN_004f4800(int a)
{
    m_38 = a;
}

// FUNCTION 0x004f4810
void Class_004f4370::FUN_004f4810(int a)
{
    if (a != m_0c) {
        m_0c = a;
        m_28 = 1;
    }
}

// FUNCTION 0x004f4830
void Class_004f4370::FUN_004f4830(int a)
{
}

// FUNCTION 0x004f4840
void Class_004f4370::FUN_004f4840(int a)
{
    if (m_10 != a) {
        m_10 = a;
        m_29 = 1;
    }
}

// FUNCTION 0x004f4860
void Class_004f4370::FUN_004f4860(int a)
{
    m_1c = a;
}

// FUNCTION 0x004f4870
int Class_004f4370::FUN_004f4870()
{
    return m_1c;
}

// FUNCTION 0x004f4880
void Class_004f4370::FUN_004f4880(int a, int b)
{
    m_3c = a;
    m_40 = b;
}

// FUNCTION 0x004f48a0
void Class_004f4370::FUN_004f48a0(int *a, int *b)
{
    if (a)
        *a = m_3c;
    if (b)
        *b = m_40;
}

// FUNCTION 0x004f48c0
void Class_004f4370::FUN_004f48c0(int a)
{
    m_18 = a;
}

// FUNCTION 0x004f48d0
int Class_004f4370::FUN_004f48d0()
{
    return m_18;
}

// FUNCTION 0x004f48e0
void Class_004f4370::FUN_004f48e0(int a)
{
    m_14 = a;
}

// FUNCTION 0x004f48f0
int Class_004f4370::FUN_004f48f0()
{
    return m_14;
}

// FUNCTION 0x004f4900
int Class_004f4370::FUN_004f4900(int ch)
{
    Class_FontSource *src = m_00;
    if (src) {
        int pad;
        if ((short)ch == 0x20)
            pad = m_30;
        else
            pad = m_2c;
        return src->V7(ch, 0) + pad;
    }
    return 0;
}

#if VERSION < V1_0_0_26
// FUNCTION 0x004f4940
int Class_004f4370::FUN_004f4940(const unsigned char *s)
{
    if (m_00 && s) {
        int total = 0;
        int n = *s;
        s++;
        for (; n > 0; n--) {
            int sp;
            if (*s == 0x20)
                sp = m_30;
            else
                sp = m_2c;
            total += m_00->V7((char)*s, 0) + sp;
            s++;
        }
        return total;
    }
    return 0;
}
#endif

// FUNCTION 0x004f49a0
int Class_004f4370::FUN_004f49a0(const char *s)
{
    if (m_00 && s) {
        int total = 0;
        while (*s) {
            int sp;
            if (*s == ' ')
                sp = m_30;
            else
                sp = m_2c;
#if VERSION >= V1_0_0_26
            total += m_00->V7((unsigned char)*s, 0) + sp;
#else
            total += m_00->V7(*s, 0) + sp;
#endif
            s++;
        }
        return total;
    }
    return 0;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x005063b0
int Class_004f4370::FUN_v26_005063b0(const unsigned short *s)
{
    if (m_00 && s) {
        int total = 0;
        while (*s) {
            int sp;
            if (*s == ' ')
                sp = m_30;
            else
                sp = m_2c;
            total += m_00->V7(*s, 0) + sp;
            s++;
        }
        return total;
    }
    return 0;
}
#endif

// FUNCTION 0x004f4a00
int Class_004f4370::FUN_004f4a00(unsigned short ch)
{
    Class_FontSource *src = m_00;
    if (src) {
        int pad;
        if ((short)ch == 0x20)
            pad = m_30;
        else
            pad = m_2c;
        return src->V8(ch, 0) + pad;
    }
    return 0;
}

// FUNCTION 0x004f4a40
void Class_004f4370::FUN_004f4a40(short ch, int *rect)
{
    if (m_00) {
        if (m_00->V9(ch, rect, m_34)) {
            if (m_3c >= 0)
                rect[2] += m_3c;
            else
                rect[0] += m_3c;
            if (m_40 >= 0)
                rect[3] += m_3c;
            else
                rect[1] += m_3c;
        }
    }
}

#if VERSION > 8
void Class_004f4370::FUN_004f4c40(int a, int b)
{
    m_04 = b;
    m_08 = a;
}

// FUNCTION v1512 0x00529b90
int FUN_v1512_00529b90()
{
    return gP_v1512_0071953c;
}

// FUNCTION v1512 0x00529ba0
void FUN_v1512_00529ba0(int a)
{
    gP_v1512_0071953c = a;
}

struct Part_v1522_0065b9b0 {
    int Any() const;
    char m_00_[0x28];
    char m_28;
    char m_29;
};
// FUNCTION v1522 0x0065b9b0
int Part_v1522_0065b9b0::Any() const
{
    return m_28 || m_29;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0057b910 {
    struct Four { int m_00, m_04, m_08, m_0c; };
    void Set(const Four *v);
    char m_00[0xc];
    Four m_0c;
};
// FUNCTION v902 0x0057b910
void Part_v902_0057b910::Set(const Four *v)
{
    m_0c = *v;
}
#endif

// FUNCTION 0x004f42b0
void __cdecl FUN_004f42b0(void)
{
    FUN_00522ab0();
    for (int i = 0; i < g_0064aa00; i++) {
        Class_004ebb40 *p = (Class_004ebb40 *)gU_00697b5c[i];
        if (p)
            delete p;
        Class_004ebb40 *q = (Class_004ebb40 *)gG_00697b60[i];
        if (q)
            delete q;
        if (gM_00697b64[i])
            FUN_005e8b95(gM_00697b64[i]);
    }
    FUN_005e8b95(gU_00697b5c);
    gU_00697b5c = 0;
    FUN_005e8b95(gG_00697b60);
    gG_00697b60 = 0;
    FUN_005e8b95(gM_00697b64);
    gM_00697b64 = 0;
}

// FUNCTION 0x004f4370
Class_004f4370::Class_004f4370(Class_FontSource *src, int a)
{
    m_38 = -1;
    m_3c = 1;
    m_40 = 1;
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0xff;
    m_14 = 0x80000000;
    m_18 = 0x80ffffff;
    m_1c = 0xfe;
    m_20 = 0;
    m_24 = 0x80;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_44 = 0;
    m_50 = 0;
    m_54 = 0;
    m_28 = 1;
    m_29 = 1;
    m_4c = 0;
    m_48 = gA_00697b54;
    if (a == -1) {
        FUN_004f45d0();
        FUN_004f44c0();
    }
    m_58 = a;
    FUN_004f4690(src);
}

// FUNCTION 0x004f4460
Class_004f4370::~Class_004f4370()
{
    if (m_00) {
        m_00->V1();
        m_00 = 0;
    }
    if (m_4c)
        FUN_005e8b95(m_4c);
    delete m_50;
    delete m_54;
}

// FUNCTION 0x004f4580
void Class_004f4370::FUN_004f4580()
{
    delete m_50;
    m_50 = 0;
    delete m_54;
    m_54 = 0;
    m_28 = 1;
    m_29 = 1;
}
#endif

// FUNCTION 0x004f4aa0
void Class_004f4370::FUN_004f4aa0(const unsigned char *s, Rect_004f4aa0 *rect)
{
    Rect_004f4aa0 r;
    int x = 0;
    rect->l = rect->t = rect->r = rect->b = 0;
    for (; *s; s++) {
        FUN_004f4a40(FUN_00522c40(*s), (int *)&r);
        r.l += x;
        r.r += x;
        int next = r.r;
        FUN_004ced30(&r, rect);
        x = next;
    }
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00506560
void Class_004f4370::FUN_v26_00506560(const unsigned short *s, Rect_004f4aa0 *rect)
{
    Rect_004f4aa0 r;
    int x = 0;
    rect->l = rect->t = rect->r = rect->b = 0;
    for (; *s; s++) {
        FUN_004f4a40(FUN_00522c40(*s), (int *)&r);
        r.l += x;
        r.r += x;
        int next = r.r;
        FUN_004ced30(&r, rect);
        x = next;
    }
}
#endif

// FUNCTION 0x004f4b50
void Class_004f4370::FUN_004f4b50(unsigned short ch, int a)
{
    if (m_00) {
        if (m_28 || m_29) {
            Class_004ebb40 *dst = (Class_004ebb40 *)FUN_004f47a0();
            if (m_00->V12())
                dst->FUN_004ebd70(m_00->V12());
            m_00->V11(m_0c, m_10, &m_20, &m_24, dst);
            Class_004ebb40 *src = (Class_004ebb40 *)FUN_004f47c0();
            src->FUN_004ebd70((int)dst);
            m_28 = 0;
            m_29 = 0;
        }
        m_00->V10(ch, m_08, m_04, this, a);
        m_08 += FUN_004f4a00(ch);
    }
}

// FUNCTION 0x004f4c40

#if VERSION <= 8
void Class_004f4370::FUN_004f4c40(int a, int b)
{
    m_04 = b;
    m_08 = a;
}
#endif

// FUNCTION 0x004f4c60
void Class_004f4370::FUN_004f4c60(const char *s, int a)
{
    for (unsigned short c = (unsigned char)*s; c != 0; c = (unsigned char)*++s)
        FUN_004f4b50(c, a);
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00506750
void Class_004f4370::FUN_v26_00506750(const unsigned short *s, int a)
{
    for (unsigned short c = *s; c != 0; c = *++s)
        FUN_004f4b50(c, a);
}
#endif

// FUNCTION 0x004f4c90
unsigned char *Class_004f4370::FUN_004f4c90(char *s, const Rect_004cf300 *r, unsigned flags, int unused,
                                            Display_00696e90 *dst)
{
    if (m_00) {
        Class_004cef40 text;
        text.FUN_004cfb00(s);
        text.m_04 = *r;
        text.m_14 = flags;
        text.FUN_004cfdd0((Releasable_004cfdd0 *)m_00);
        return text.FUN_004d0540(0, 0, dst);
    }
    return 0;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00506850
unsigned char *Class_004f4370::FUN_v26_00506850(const CYString *s, const Rect_004cf300 *r, unsigned flags, int unused,
                                                Display_00696e90 *dst)
{
    if (m_00) {
        Class_004cef40 text;
        text.FUN_004cfb00((char *)s);
        text.m_04 = *r;
        text.m_14 = flags;
        text.FUN_004cfdd0((Releasable_004cfdd0 *)m_00);
        return text.FUN_004d0540(0, 0, dst);
    }
    return 0;
}
#endif

#if VERSION > 7
// The least width the text boxes ask for (src/cglib/CYFontPixelmap.cpp); game_setup.cpp sets it to 14.
extern "C" {
#if VERSION > 8
extern "C" int gP_v1512_0071953c;
#else
int gP_v1512_0071953c;  // (its name gives its place in .bss)
#endif
}

#if VERSION <= 8
// FUNCTION v1512 0x00529b90
int FUN_v1512_00529b90()
{
    return gP_v1512_0071953c;
}
#else
int FUN_v1512_00529b90();
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00529ba0
void FUN_v1512_00529ba0(int a)
{
    gP_v1512_0071953c = a;
}
#else
void FUN_v1512_00529ba0(int a);
#endif
#endif

#if VERSION > 8
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
#endif
