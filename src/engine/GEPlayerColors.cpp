// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj391 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004ebaf0 ??0Class_004ebaf0@@QAE@XZ
// AT 0x004ebc00 ??1Class_004ebaf0@@QAE@XZ
// AT 0x0061cc2c ??_7GEPlayerColors@@6B@
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif

#include <iostream>
#include "common/angle.h"

// A palette (declared in full in Palette.cpp): reference count first, 0x418 bytes.
class Class_004ebaf0 {
public:
    Class_004ebaf0();
    ~Class_004ebaf0();
    void FUN_004ebd70(Class_004ebaf0 *o);
    void FUN_004ec780(int fmt);
#if VERSION > 8
    Class_004ebaf0 &AddRef();
    bool Release();                     // gives one reference back; true if it was the last
#else
    void Release() { if (--m_00 <= 0) delete this; }
#endif
    int m_00;
#if VERSION > 7
    char m_04[0x18];
#else
    char m_04[0x14];
#endif
    unsigned char m_18[0x400];
};

class Mgr_004ca8e0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
#if VERSION >= V1_0_0_26
    virtual void v26_08();
#endif
    virtual void v8();
    virtual void v9();
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14(void *h, int flag);
};
Mgr_004ca8e0 *FUN_004ca8e0();
unsigned char *__cdecl FUN_004eced0(int a, unsigned b);
void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);
class GEPlayerColors;
GEPlayerColors *g_006faab0;
extern int gASY_00697184;
unsigned int __cdecl FUN_004d7510(unsigned int c1, unsigned int c2, int total, int pos);

// Two sets of ten reference counted palettes, with the values to draw them by; created once (g_006faab0).
class GEPlayerColors {
public:
    GEPlayerColors();
    ~GEPlayerColors();
    virtual bool FUN_005625b0(int idx, int mode);
    virtual bool FUN_00562640(int idx, unsigned tag);
    virtual int V2(int idx, void *p);
    virtual void FUN_00562820(int idx, unsigned char *dst);
    virtual void FUN_00562850(int idx, unsigned char *dst, int off);
    virtual void FUN_005626f0(int idx, unsigned col);
    virtual unsigned FUN_00562690(int idx);
    virtual unsigned FUN_005626d0(int idx);
    virtual bool FUN_005623e0(unsigned tag);
    bool FUN_00562610(int idx, Class_004ebaf0 *pal);
    
    
    
    
    
    
    
    
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Class_004ebaf0 *First(int idx) const;
    Class_004ebaf0 *Second(int idx);
#endif
    Class_004ebaf0 *m_04[10];
    Class_004ebaf0 *m_2c[10];
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
};

#if VERSION <= 8
inline void ReleasePalette(Class_004ebaf0 *p)
{
    if (p && --p->m_00 <= 0 && p)
        delete p;
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v902 0x004bc380
Class_004ebaf0 *GEPlayerColors::First(int idx) const { return m_04[idx]; }

// FUNCTION v902 0x004bc390
Class_004ebaf0 *GEPlayerColors::Second(int idx) { return m_2c[idx]; }
#endif

// FUNCTION 0x00562310
GEPlayerColors::GEPlayerColors()
    : m_54(0)
{
    m_58 = 0;
    m_5c = 0;
    m_60 = 0;
    m_70 = 0;
    m_64 = 0;
    m_68 = 0;
    m_6c = 0;
    for (int i = 0; i < 10; i++) {
        m_04[i] = 0;
        m_2c[i] = 0;
    }
}

#if VERSION <= 8
// FUNCTION 0x00562350
GEPlayerColors::~GEPlayerColors()
{
    for (int i = 0; i < 10; i++) {
        if (m_04[i])
            m_04[i]->Release();
        m_04[i] = 0;
    }
    for (int j = 0; j < 10; j++) {
        if (m_2c[j])
            m_2c[j]->Release();
        m_2c[j] = 0;
    }
}
#endif

// Where a palette's colors stand and in which order.
#if VERSION > 7
enum { kRed = 2, kBlue = 0, kPalette = 0x20, kColors = 0x1c };
#else
enum { kRed = 0, kBlue = 2, kPalette = 0x1c, kColors = 0x18 };
#endif

#if VERSION <= 8
// FUNCTION 0x005623e0
bool GEPlayerColors::FUN_005623e0(unsigned tag)
{
    if (tag == 0)
        tag = 0x52594c50;
    m_6c = m_68 - m_64 + 1;
    if (m_58 == m_5c) {
        m_58 = 1;
        m_5c = m_6c * 2 + 1;
    }
    int span = m_5c - m_58;
    m_60 = span + 1;
    m_70 = span / 2 + m_58;
    for (int i = 0; i < 10; i++) {
        if (m_04[i] == 0) {
            m_04[i] = new Class_004ebaf0;
            m_04[i]->m_00++;
        }
    }
    for (int j = 0; j < 10; j++) {
        if (m_2c[j] == 0) {
            m_2c[j] = new Class_004ebaf0;
            m_2c[j]->m_00++;
        }
    }
    unsigned char *res = FUN_004eced0(0, tag);
    if (res) {
        for (int k = 0; k < 8; k++)
            FUN_005626f0(k, ((((res[kPalette + kRed + k * 4] | 0xffff8000) << 8) | res[kPalette + 1 + k * 4]) << 8) | res[kPalette + kBlue + k * 4]);
        FUN_004ca8e0()->v14(res, 0);
    }
    unsigned col = tag & 0xffffff;
    int n = 0;
    col |= 0x31000000;
    for (; n < 8; n++, col += 0x1000000)
        FUN_00562640(n, col);
    FUN_005626f0(8, 0x80ffffff);
    FUN_005626f0(9, 0x805a5a5a);
    for (int m = 0; m < 10; m++)
        FUN_005625b0(m, gASY_00697184);
    return true;
}
#endif

// FUNCTION 0x005625b0
bool GEPlayerColors::FUN_005625b0(int idx, int mode)
{
    if (mode)
        m_54 = mode;
    m_04[idx]->FUN_004ebd70(m_2c[idx]);
    if (m_54 == 2) {
        m_04[idx]->FUN_004ec780(1);
        return true;
    }
    if (m_54 == 3)
        m_04[idx]->FUN_004ec780(2);
    return true;
}

// FUNCTION 0x00562610
bool GEPlayerColors::FUN_00562610(int idx, Class_004ebaf0 *pal)
{
    m_2c[idx]->FUN_004ebd70(pal);
    FUN_005625b0(idx, 0);
    return 1;
}

// FUNCTION 0x00562640
bool GEPlayerColors::FUN_00562640(int idx, unsigned tag)
{
    unsigned char *res = FUN_004eced0(0, tag);
    if (res) {
        V2(idx, res);
        FUN_004ca8e0()->v14(res, 0);
        return 1;
    }
    return 0;
}

// FUNCTION 0x00562690
unsigned GEPlayerColors::FUN_00562690(int idx)
{
    Class_004ebaf0 *p = m_2c[idx];
    if (p) {
        int off = m_70;
        return ((((p->m_18[off * 4 + kRed] | 0xffff8000) << 8) | p->m_18[off * 4 + 1]) << 8) | p->m_18[off * 4 + kBlue];
    }
    return 0x80000000;
}

// FUNCTION 0x005626d0
unsigned GEPlayerColors::FUN_005626d0(int idx)
{
    Class_004ebaf0 *p = m_04[idx];
    if (p)
        return *(unsigned short *)&p->m_18[m_70 * 2];
    return 0;
}

// FUNCTION 0x005626f0
void GEPlayerColors::FUN_005626f0(int idx, unsigned col)
{
    Class_004ebaf0 *pal = m_2c[idx];
    if (pal != 0) {
        int mid = (m_5c - m_58) / 2 + m_58;
        int i;
        for (i = m_58; i <= mid; i++) {
            unsigned c = FUN_004d7510(0x80000000, col, mid - m_58 + 1, i - m_58);
            pal->m_18[i * 4 + kRed] = (unsigned char)(c >> 16);
            pal->m_18[i * 4 + 1] = (unsigned char)(c >> 8);
            pal->m_18[i * 4 + kBlue] = (unsigned char)c;
        }
        for (i = mid; i <= m_5c; i++) {
            unsigned c = FUN_004d7510(col, 0x80ffffff, m_5c - mid + 1, i - mid);
            pal->m_18[i * 4 + kRed] = (unsigned char)(c >> 16);
            pal->m_18[i * 4 + 1] = (unsigned char)(c >> 8);
            pal->m_18[i * 4 + kBlue] = (unsigned char)c;
        }
        unsigned base = FUN_004d7510(0x80000000, col, 100, 0x1e);
        for (i = m_64; i <= m_68; i++) {
            unsigned c = FUN_004d7510(base, col, m_68 - m_64 + 1, i - m_64);
            pal->m_18[i * 4 + kRed] = (unsigned char)(c >> 16);
            pal->m_18[i * 4 + 1] = (unsigned char)(c >> 8);
            pal->m_18[i * 4 + kBlue] = (unsigned char)c;
        }
        FUN_005625b0(idx, 0);
    }
}

// FUNCTION 0x00562820
void GEPlayerColors::FUN_00562820(int idx, unsigned char *dst)
{
    if (idx >= 0) {
        int off = m_64 * 2 + kColors;
        FUN_004d2eeb((unsigned char *)m_04[idx] + off, dst + off, m_6c << 1);
    }
}

// FUNCTION 0x00562850
void GEPlayerColors::FUN_00562850(int idx, unsigned char *dst, int off)
{
    FUN_004d2eeb(m_04[idx]->m_18 + m_58 * 2, dst + kColors + off * 2, m_60 << 1);
}

// FUNCTION 0x00562880
#if VERSION > 8
GEPlayerColors *FUN_00562880()
{
    if (g_006faab0 == 0)
        g_006faab0 = new GEPlayerColors;
    return g_006faab0;
}
#else
void FUN_00562880()
{
    if (g_006faab0 == 0)
        g_006faab0 = new GEPlayerColors;
}
#endif

// FUNCTION 0x005628e0
void FUN_005628e0(GEPlayerColors *inst)
{
    if (g_006faab0 != 0)
        delete g_006faab0;
    g_006faab0 = inst;
}

// FUNCTION 0x005629b0
void FUN_005629b0()
{
    if (g_006faab0 != 0) {
        delete g_006faab0;
        g_006faab0 = 0;
    }
}

#if VERSION > 8
// FUNCTION v1522 0x005e9020
inline Class_004ebaf0 &Class_004ebaf0::AddRef()
{
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions
    ++m_00;
    return *this;
}

// FUNCTION 0x005623e0
bool GEPlayerColors::FUN_005623e0(unsigned tag)
{
    if (tag == 0)
        tag = 0x52594c50;
    m_6c = m_68 - m_64 + 1;
    if (m_58 == m_5c) {
        m_58 = 1;
        m_5c = m_6c * 2 + 1;
    }
    int span = m_5c - m_58;
    m_60 = span + 1;
    m_70 = span / 2 + m_58;
    for (int i = 0; i < 10; i++) {
        if (m_04[i] == 0) {
            m_04[i] = new Class_004ebaf0;
            m_04[i]->AddRef();
        }
    }
    for (int j = 0; j < 10; j++) {
        if (m_2c[j] == 0) {
            m_2c[j] = new Class_004ebaf0;
            m_2c[j]->AddRef();
        }
    }
    unsigned char *res = FUN_004eced0(0, tag);
    if (res) {
        for (int k = 0; k < 8; k++)
            FUN_005626f0(k, ((((res[kPalette + kRed + k * 4] | 0xffff8000) << 8) | res[kPalette + 1 + k * 4]) << 8) | res[kPalette + kBlue + k * 4]);
        FUN_004ca8e0()->v14(res, 0);
    }
    unsigned col = tag & 0xffffff;
    int n = 0;
    col |= 0x31000000;
    for (; n < 8; n++, col += 0x1000000)
        FUN_00562640(n, col);
    FUN_005626f0(8, 0x80ffffff);
    FUN_005626f0(9, 0x805a5a5a);
    for (int m = 0; m < 10; m++)
        FUN_005625b0(m, gASY_00697184);
    return true;
}

// FUNCTION v1522 0x005e9200
inline bool Class_004ebaf0::Release()
{
    if (--m_00 <= 0) {
        delete this;
        return true;
    }
    return false;
}

// FUNCTION 0x00562350
GEPlayerColors::~GEPlayerColors()
{
    for (int i = 0; i < 10; i++) {
        if (m_04[i])
            m_04[i]->Release();
        m_04[i] = 0;
    }
    for (int j = 0; j < 10; j++) {
        if (m_2c[j])
            m_2c[j]->Release();
        m_2c[j] = 0;
    }
}
#endif
