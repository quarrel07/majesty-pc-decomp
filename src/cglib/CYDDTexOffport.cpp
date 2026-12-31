// CL_FLAGS: /O2 /GX /Ob2 /YX+
// AT 0x005091f0 ??1Class_005091f0@@UAE@XZ
// AT 0x00508e50 ??0Class_005091f0@@QAE@PBUClass_Image_004dab00@@H@Z
// AT 0x004ebc80 ??0Class_004ebc00@@QAE@PBV0@@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// Object obj307 of the link (config/1.0.0.4/sources.tsv).
#if VERSION <= 7     // (the program of 2011 has nothing of this object)
#include <iostream>
#include "common/angle.h"
#include <string.h>

// A pixel format record (DDPIXELFORMAT's layout, 32 bytes) as a surface enumeration hands it over.
struct Format_0050cea0 {
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    unsigned int m_1c;
};

// What the caller looks for and where the answer goes.
struct Search_0050cea0 {
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    int m_10;
    Format_0050cea0 *m_14;
};

// The two DirectDraw objects every surface is created from, as their function tables are used here.
struct Caps_0050cc40 {
    unsigned int m_00;
    unsigned int m_04;
    char m_08[0x84 - 8];
    unsigned int m_84;
    char m_88[0xfc - 0x88];
};
struct PixFmt_0050cc40 {
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    unsigned int m_1c;
};
struct Desc_0050cc40 {
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    int m_10;
    char m_14[0x10];
    char *m_24;
    char m_28[0x20];
    PixFmt_0050cc40 m_48;
    unsigned int m_68;
    unsigned int m_6c;
    char m_70[8];
    unsigned int m_78;
};
// A surface's function table (IDirectDrawSurface4's order).
class Com_0050d0a0 {
public:
    virtual long __stdcall QueryInterface(void *iid, void **out);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual long __stdcall V3();
    virtual long __stdcall V4();
    virtual long __stdcall Blt(void *dst, Com_0050d0a0 *src, void *srcRect, unsigned int flags, void *fx);
    virtual long __stdcall V6();
    virtual long __stdcall V7();
    virtual long __stdcall V8();
    virtual long __stdcall V9();
    virtual long __stdcall V10();
    virtual long __stdcall V11();
    virtual long __stdcall V12();
    virtual long __stdcall V13();
    virtual long __stdcall V14();
    virtual long __stdcall V15();
    virtual long __stdcall V16();
    virtual long __stdcall V17();
    virtual long __stdcall V18();
    virtual long __stdcall V19();
    virtual long __stdcall V20();
    virtual long __stdcall V21();
    virtual long __stdcall GetSurfaceDesc(Desc_0050cc40 *desc);
    virtual long __stdcall V23();
    virtual long __stdcall V24();
    virtual long __stdcall Lock(void *r, Desc_0050cc40 *desc, unsigned int flags, void *event);
    virtual long __stdcall V26();
    virtual long __stdcall V27();
    virtual long __stdcall V28();
    virtual long __stdcall V29();
    virtual long __stdcall V30();
    virtual long __stdcall V31();
    virtual long __stdcall Unlock(void *p);
};
class Dd_00698a14 {
public:
    virtual long __stdcall V0();
    virtual long __stdcall V1();
    virtual long __stdcall V2();
    virtual long __stdcall GetCaps(Caps_0050cc40 *hal, Caps_0050cc40 *hel);
    virtual long __stdcall V4();
    virtual long __stdcall V5();
    virtual long __stdcall V6();
    virtual long __stdcall V7();
    virtual long __stdcall Enum(int (__stdcall *cb)(Format_0050cea0 *, Search_0050cea0 *), Search_0050cea0 *ctx);
};
class Dd_0069726c {
public:
    virtual long __stdcall V0();
    virtual long __stdcall V1();
    virtual long __stdcall V2();
    virtual long __stdcall V3();
    virtual long __stdcall V4();
    virtual long __stdcall V5();
    virtual long __stdcall CreateSurface(Desc_0050cc40 *d, void **out, void *outer);
};
int __stdcall FUN_0050cea0(Format_0050cea0 *f, Search_0050cea0 *s);
extern Dd_00698a14 *gC_00698a14;
extern Dd_0069726c *gH_0069726c;
extern "C" void __cdecl FUN_00508d30(PixFmt_0050cc40 *pf, int *a, int *b);
extern const int g_00617df0[4];

extern unsigned int g_006569dc;
extern int gASY_00697184;
extern int gN_00697188;
extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);
const char *__cdecl FUN_004bb470(long hr);
void __cdecl FUN_004d9140(void *surface);
void __cdecl FUN_004d9180();
void __cdecl FUN_004d6320();
void __cdecl FUN_004d6370();
void __cdecl FUN_004d6470(int *clip);
void __cdecl FUN_004d19c0(int x0, int y0, int x1, int y1, unsigned int color);

// The palette object a surface holds (src/cglib/CYOffport.cpp has its reference counting).
class Class_004ebc00 {
public:
    Class_004ebc00(const Class_004ebc00 *o);
    int m_00;
    unsigned char m_04;
    char m_05[0x418 - 5];
};

// The image a surface is made from (src/cglib/CYOffport.cpp).
struct Class_Image_004dab00 {
    Class_004ebc00 *FUN_0050b1e0(int i);
    void FUN_004f1160(int x, int y, int a, int b);
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
};

// The base class of the surface wrapper; its members beyond the two used here are not identified yet.
class Class_005091f0 {
public:
    Class_005091f0() { m_04 = 0; m_08 = 0; }
    Class_005091f0(const Class_Image_004dab00 *src, int format);
    virtual void V0(); virtual void V1();
    virtual ~Class_005091f0();
    virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6();
    virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12();
    virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18();
    virtual void V19(int a);
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25();
    virtual void V26(); virtual void V27();
    virtual char V28();
    virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(Class_004ebc00 *p);
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    int m_04;
    int m_08;
    int m_0c;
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
    int m_40[4];
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    char m_64[4];
    Com_0050d0a0 *m_68;
    int m_6c;
};

class Class_0050cc40 : public Class_005091f0 {
public:
    Class_0050cc40(int a, int b, int c);
    Class_0050cc40(int a, int b, int c, int d, int e);
    Class_0050cc40(Class_Image_004dab00 *src, int c);
    virtual ~Class_0050cc40();
    char FUN_0050cc40(int a, int b, int c, int d, int e, int f);
    void FUN_0050d100(Class_Image_004dab00 *src);
    Com_0050d0a0 *m_70;
    int m_74;
};

// FUNCTION 0x0050cc40
char Class_0050cc40::FUN_0050cc40(int a, int b, int c, int d, int e, int f)
{
    Caps_0050cc40 hel;
    Caps_0050cc40 hal;
    Desc_0050cc40 desc;
    Search_0050cea0 search;
    int outB;
    int outA;
    m_5c = b;
    m_6c = 0;
    m_68 = 0;
    m_50 = 0;
    m_54 = 0;
    m_58 = a;
    m_0c = 0;
    m_38 = 0;
    m_30 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_3c = 2;
    m_1c = 0;
    m_60 = 0;
    hal.m_00 = 0xfc;
    hel.m_00 = 0xfc;
    if (gC_00698a14->GetCaps(&hal, &hel) < 0)
        return 0;
    unsigned int caps = hal.m_84;
    if (hal.m_04 == 0)
        caps = hel.m_84;
    unsigned int *z = (unsigned int *)&desc;
    for (int i = 0; i < 0x1f; i++)
        z[i] = 0;
    desc.m_78 = c;
    desc.m_00 = 0x7c;
    desc.m_48.m_00 = 0x20;
    desc.m_04 = 0x101007;
    desc.m_68 = 0x1000;
    desc.m_6c = 0x10;
    desc.m_0c = a;
    desc.m_08 = b;
    if ((caps & 2) != 0) {
        desc.m_0c = 1;
        while ((unsigned int)a > desc.m_0c)
            desc.m_0c <<= 1;
        desc.m_08 = 1;
        while ((unsigned int)b > desc.m_08)
            desc.m_08 <<= 1;
    }
    if ((caps & 0x20) != 0) {
        if (desc.m_0c > desc.m_08)
            desc.m_08 = desc.m_0c;
        else
            desc.m_0c = desc.m_08;
    }
    m_14 = desc.m_08;
    m_10 = desc.m_0c;
    search.m_14 = (Format_0050cea0 *)&desc.m_48;
    search.m_04 = e;
    search.m_08 = 0;
    search.m_0c = desc.m_48.m_04 & 4;
    search.m_00 = 0x10;
    search.m_10 = 0;
    if ((d & 4) != 0)
        search.m_00 = 0x20;
    gC_00698a14->Enum(FUN_0050cea0, &search);
    if (gH_0069726c->CreateSurface(&desc, (void **)&m_68, 0) < 0)
        return 0;
    if (m_68->QueryInterface((void *)g_00617df0, (void **)&m_70) < 0)
        return 0;
    FUN_00508d30(&desc.m_48, &outA, &outB);
    m_18 = outA;
    m_34 = outB;
    if (V28() != 0)
        m_38 |= 0x10;
    V19(0);
    m_74 = d;
    return m_68 != 0;
}

// FUNCTION 0x0050cea0
int __stdcall FUN_0050cea0(Format_0050cea0 *f, Search_0050cea0 *s)
{
    if (f != 0 && s != 0 && (f->m_04 & 0xe0000) == 0) {
        if (s->m_08 != 0) {
            if ((f->m_04 & 0x20) != 0) {
                *s->m_14 = *f;
                s->m_10 = 1;
                return 0;
            }
        } else if (f->m_0c >= 0x10) {
            if (s->m_0c != 0)
                return f->m_08 == 0;
            if (f->m_08 == 0 && (s->m_04 != 1 || (s->m_04 & f->m_04) != 0) && (s->m_04 != 0 || (f->m_04 & 1) == 0) && f->m_0c == s->m_00) {
                *s->m_14 = *f;
                s->m_10 = 1;
                return 0;
            }
        }
    }
    return 1;
}

// FUNCTION 0x0050cf30
Class_0050cc40::Class_0050cc40(int a, int b, int c)
{
    FUN_0050cc40(a, b, 0, 0, 0, c);
}

// FUNCTION 0x0050cfb0
Class_0050cc40::Class_0050cc40(int a, int b, int c, int d, int e)
{
    FUN_0050cc40(a, b, c, d, e, 0);
}

// FUNCTION 0x0050d020
Class_0050cc40::Class_0050cc40(Class_Image_004dab00 *src, int c)
{
    FUN_0050cc40(src->m_10, src->m_0c, 0, 0, src->m_08 != 1, c);
    FUN_0050d100(src);
}

// FUNCTION 0x0050d0a0
Class_0050cc40::~Class_0050cc40()
{
    if (m_70 != 0)
        m_70->Release();
    m_70 = 0;
}

// FUNCTION 0x0050d100
void Class_0050cc40::FUN_0050d100(Class_Image_004dab00 *src)
{
    if (src == 0)
        return;
    if (m_34 == 2 || m_34 == 3 || m_34 == 7 || m_34 == 1) {
        FUN_004d9140(this);
        if (src->m_08 != 1) {
            Desc_0050cc40 info;
            memset(&info, 0, sizeof(info));
            info.m_00 = sizeof(info);
            info.m_48.m_00 = sizeof(PixFmt_0050cc40);
            m_68->GetSurfaceDesc(&info);
            if (info.m_48.m_1c != 0)
                FUN_004d19c0(0, 0, m_10, m_14, info.m_48.m_1c);
            else
                FUN_004d19c0(0, 0, m_10, m_14, 0);
        }
        FUN_004d6320();
        FUN_004d6470(&m_50);
        src->FUN_004f1160(src->m_18, src->m_1c, 0, 1);
        m_58 = src->m_10;
        m_5c = src->m_0c;
        m_28 = src->m_18;
        m_2c = src->m_1c;
        FUN_004d6370();
        FUN_004d9180();
        if (m_18 == 8) {
            Class_004ebc00 *pal = src->FUN_0050b1e0(0);
            if (pal && (pal->m_04 & 0xf) == 0) {
                Class_004ebc00 *p = new Class_004ebc00(pal);
                if (p)
                    V32(p);
            }
        }
    } else {
        Class_005091f0 *tmp = new Class_005091f0(src, (src->m_14 & 3) == 0 && gN_00697188 == 0x10 ? gASY_00697184 : 0);
        Com_0050d0a0 *from = tmp->m_68;
        long hr = m_68->Blt(0, from, 0, 0x1000000, 0);
        if (hr != 0 && (g_006569dc & 0x100)) {
            FUN_004bb6a0("CYDDTexOffport::CopyTile: Unable to blit from source tile, Error = %#08x, %s\r\n", hr, FUN_004bb470(hr));
            FUN_004bb6a0("                          Source format %d, Dest format %d\r\n", tmp->m_34, m_34);
        }
        tmp->V3();
        if (m_74 & 3) {
            Desc_0050cc40 info;
            memset(&info, 0, sizeof(info));
            info.m_00 = sizeof(info);
            info.m_48.m_00 = sizeof(PixFmt_0050cc40);
            m_68->GetSurfaceDesc(&info);
            if (info.m_48.m_1c != 0) {
                Desc_0050cc40 desc;
                memset(&desc, 0, sizeof(desc));
                desc.m_00 = sizeof(desc);
                desc.m_48.m_00 = sizeof(PixFmt_0050cc40);
                long err = m_68->Lock(0, &desc, 0, 0);
                while (err == (long)0x8876021c)
                    err = m_68->Lock(0, &desc, 0, 0);
                unsigned int mask = desc.m_48.m_10 | desc.m_48.m_14 | desc.m_48.m_18;
                unsigned int alpha = desc.m_48.m_1c;
                unsigned int key = 0;
                if (m_74 & 1)
                    key = mask;
                for (unsigned int y = 0; y < desc.m_08; y++) {
                    unsigned short *p16 = (unsigned short *)(desc.m_24 + desc.m_10 * y);
                    unsigned int *p32 = (unsigned int *)(desc.m_24 + desc.m_10 * y);
                    for (unsigned int x = 0; x < desc.m_0c; x++) {
                        if (desc.m_48.m_0c == 16) {
                            *p16 &= mask;
                            if (*p16 != key)
                                *p16 |= alpha;
                            p16++;
                        }
                        if (desc.m_48.m_0c == 32) {
                            *p32 &= mask;
                            if (*p32 != key)
                                *p32 |= alpha;
                            p32++;
                        }
                    }
                }
                m_68->Unlock(0);
            }
        }
    }
}
#endif
