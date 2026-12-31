// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj252 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004ebaf0 ??0Class_004ebaf0@@QAE@XZ
// AT 0x004ebb40 ??0Class_004ebaf0@@QAE@H@Z
// AT 0x004ebba0 ??0Class_004ebaf0@@QAE@HD@Z
// AT 0x004ebc00 ??1Class_004ebaf0@@QAE@XZ
// AT 0x005e88d0 __ftol
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <windows.h>
#include <stdlib.h>
#include <string.h>

void __cdecl FUN_005e8b95(void *p);
void *__cdecl FUN_005e94fb(unsigned n);

void __cdecl FUN_004d6660(int a, void *p, int b, int c, void *buf);
extern int gAL_00697b2c;

// A palette file: four shorts, then the entries (red, green, blue, flags).
struct PaletteEntry_004ebaf0 {
#if VERSION > 7
    unsigned char b, g, r, flags;
#else
    unsigned char r, g, b, flags;
#endif
};

// The same as a file has it: red first in every version.
struct FileEntry_004ebaf0 {
    unsigned char r, g, b, flags;
};

struct PaletteFile_004ebaf0 {
    short m_00;
    short m_02;
    short m_04;
    short m_06;
    FileEntry_004ebaf0 m_08[256];
};

#if VERSION > 7
unsigned int __cdecl FUN_004d6a20(unsigned int depth, unsigned int c);
#include "cglib/palettebits_v1512.h"
unsigned char g_v1512_006c73e0[8] = {
#include "v1512_006c73e0.h"
};
unsigned char g_v1512_006c73e8[8] = {
#include "v1512_006c73e8.h"
};

// Marks a color as not used (or, with free, as used again).
// FUNCTION v1512 0x0052ed10
void Bits_v1512_0052ed10::Set(int i, char free)
{
    unsigned char *p = &m_00[i >> 3];
    if (free)
        *p &= g_v1512_006c73e8[i & 7];
    else
        *p |= g_v1512_006c73e0[i & 7];
}

// FUNCTION v1512 0x0052ed50
void Bits_v1512_0052ed10::SetRange(int lo, int hi, char set)
{
    unsigned char *p = &m_00[lo >> 3];
    if (set) {
        unsigned char bit = g_v1512_006c73e0[lo & 7];
        for (int n = hi - lo + 1; n--;) {
            *p |= bit;
            bit <<= 1;
            if (!bit) {
                bit = 1;
                p++;
            }
        }
    } else {
        unsigned char bit = g_v1512_006c73e0[lo & 7];
        for (int n = hi - lo + 1; n--;) {
            *p *= ~bit;         // (the program multiplies here)
            bit <<= 1;
            if (!bit) {
                bit = 1;
                p++;
            }
        }
    }
}

// FUNCTION v1512 0x0052edd0
void Bits_v1512_0052ed10::Fill(char set)
{
    if (set)
        memset(m_00, 0xff, sizeof(m_00));
    else
        memset(m_00, 0, sizeof(m_00));
}

// FUNCTION v1512 0x0052ee00
Bits_v1512_0052ed10::Bits_v1512_0052ed10()
{
    memset(m_00, 0, sizeof(m_00));
}

// (LIKELY the copy: it takes one argument and does not read it.)
// FUNCTION v1512 0x0052ee20
Bits_v1512_0052ed10::Bits_v1512_0052ed10(const Bits_v1512_0052ed10 &o)
{
    memset(m_00, 0, sizeof(m_00));
}

// The program copies the marks onto themselves.
// FUNCTION v1512 0x0052ee40
void Bits_v1512_0052ed10::operator=(const Bits_v1512_0052ed10 &o)
{
#if VERSION > 8
    int *to = (int *)m_00;
    const int *from = (const int *)this;            // (its own words, not those of O, as the program does)
    int n = 8;
    while (n--)
        *to++ = *from++;
#else
    const Bits_v1512_0052ed10 &from = *this;
    for (int i = 0; i < 8; i++)
        ((int *)m_00)[i] = ((int *)from.m_00)[i];
#endif
}
#endif

#if VERSION > 8
#define ALPHA int             // (the callers pass a whole number, and the mask of the code is 0xff80)
#else
#define ALPHA unsigned char
#endif
class Class_004ebaf0;

// A table of shades for a palette: 256 values and 256 characters.
class Class_004ecef0 {
public:
    Class_004ecef0(int idx, Class_004ebaf0 *pal);
    void FUN_004ecf10(int idx, Class_004ebaf0 *pal);
#if VERSION > 8
    int Index() const;
    void Forget();
#endif
    int m_00;
    int m_04[256];
    char m_404[256];
};

extern int gQX_00697b10;
unsigned char g_00649d08[12] = {
#include "00649d08.h"
};

class Class_004ca8e0 {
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
    virtual int V12(int a, int b, int c, int d, int e, int f, int v1512_f = 0);
#else
    virtual int V12(int a, int b, int c, int d, int e, int f);
#endif
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
#if !AUTOMENU_10
    virtual void V17();
#endif
    virtual void V18();
    virtual class Handler_004e9250 *V19(int type);
};
Class_004ca8e0 *__cdecl FUN_004ca8e0();

// A palette: a color table of m_14 entries or, when the low bits of m_04 say so, 16-bit packed colors.
// m_0c holds 21 cached tables, m_10 a buffer of 4096 bytes.
class Class_004ebaf0 {
public:
    Class_004ebaf0();
    Class_004ebaf0(int n);
    Class_004ebaf0(int n, char keep);
    Class_004ebaf0(PaletteFile_004ebaf0 *f);
    Class_004ebaf0(const Class_004ebaf0 &o);
    ~Class_004ebaf0();
#if VERSION <= 8
    void FillIdentity();
#endif
    void FUN_004ebd20();
    void FUN_004ebd40();
    void FUN_004ebd70(const Class_004ebaf0 &o);
    void FUN_004ebe30(const Class_004ebaf0 &o, int lo, int hi);
    void FUN_004ebee0(const PaletteFile_004ebaf0 *f);
    void FUN_004ebf50(PaletteFile_004ebaf0 *f);
    void FUN_004ebfb0(Class_004ebaf0 *o);
    HPALETTE FUN_004ec010();
    unsigned FUN_004ec160(unsigned i);
#if VERSION > 7
    void FUN_v1512_0052f5c0(int i, unsigned c);
    void FUN_v1512_00530200(ALPHA c, int lo, int hi);
    char FUN_v1512_005303b0();
#endif
    int FUN_004ec2c0(unsigned char r, unsigned char g, unsigned char b);
    Class_004ebaf0 *FUN_004ec570(Class_004ebaf0 *t);
    void FUN_004ec780(int fmt);
    void FUN_004ec8a0(ALPHA c);
    void FUN_004ec920(const unsigned char *src);
    void FUN_004ec9a0(int fmt);
    unsigned FUN_004ecac0(int fmt, int i);
    unsigned FUN_004ecb30(int i);
    void FUN_004ecb60(int a);
    void FUN_004ecb90();
    Class_004ecef0 *FUN_004ecdf0(int idx);
    void FUN_004ec210(int i, char set);
    void FUN_004ec250(int lo, int hi, char set);
#if VERSION > 8
    void *Nearest() const;
    int Format() const;
    bool Release();
#endif
    int m_00;
    unsigned m_04;
    int m_08;
#if AUTOMENU_10
    Class_004ecef0 *m_0c;   // one cached table
#else
    int **m_0c;
#endif
    void *m_10;
#if VERSION > 7
    Bits_v1512_0052ed10 *m_v1512_14;
#endif
    int m_14;
    PaletteEntry_004ebaf0 m_18[256];
};

// FUNCTION 0x004ebaf0
Class_004ebaf0::Class_004ebaf0()
{
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
#if VERSION > 7
    m_v1512_14 = 0;
#endif
    m_14 = 256;
#if VERSION <= 7
    for (int i = 0; i < m_14; i++)
        m_18[i].flags = 0;
#endif
#if VERSION > 8
    FUN_004ecb60(0);
#else
    int n = m_14;
    while (n--) {
        m_18[n].r = n;
        m_18[n].g = n;
        m_18[n].b = n;
#if VERSION > 7
        m_18[n].flags = 0xff;
#endif
    }
#endif
}

// FUNCTION 0x004ebb40
Class_004ebaf0::Class_004ebaf0(int n)
{
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
#if VERSION > 7
    m_v1512_14 = 0;
#endif
    m_14 = n;
#if VERSION <= 7
    for (int i = 0; i < m_14; i++)
        m_18[i].flags = 0;
#endif
#if VERSION > 8
    FUN_004ecb60(0);
#else
    int k = m_14;
    while (k--) {
        m_18[k].r = k;
        m_18[k].g = k;
        m_18[k].b = k;
#if VERSION > 7
        m_18[k].flags = 0xff;
#endif
    }
#endif
}

#if VERSION <= 8
inline void Class_004ebaf0::FillIdentity()
{
#if VERSION <= 7
    for (int i = 0; i < m_14; i++)
        m_18[i].flags = 0;
#endif
    int k = m_14;
    while (k--) {
        m_18[k].r = k;
        m_18[k].g = k;
        m_18[k].b = k;
#if VERSION > 7
        m_18[k].flags = 0xff;
#endif
    }
}
#endif

// FUNCTION 0x004ebba0
Class_004ebaf0::Class_004ebaf0(int n, char keep)
{
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
#if VERSION > 7
    m_v1512_14 = 0;
#endif
    m_14 = n;
#if VERSION > 8
    FUN_004ecb60(keep);
#else
    if (!keep)
        FillIdentity();
#endif
}

// FUNCTION 0x004ebc00
Class_004ebaf0::~Class_004ebaf0()
{
#if VERSION > 7
    delete m_v1512_14;
#endif
    if (m_0c) {
#if !AUTOMENU_10
        for (int i = 0; i < 21; i++) {
            delete m_0c[i];
            m_0c[i] = 0;
        }
#endif
#if AUTOMENU_10
        delete m_0c;
#else
        delete[] m_0c;
#endif
    }
#if VERSION > 8
    FUN_004ebd20();
#else
    if (m_10) {
        FUN_005e8b95(m_10);
        m_10 = 0;
    }
#endif
}

// FUNCTION 0x004ebc60
Class_004ebaf0::Class_004ebaf0(PaletteFile_004ebaf0 *f)
{
    m_00 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
#if VERSION > 7
    m_v1512_14 = 0;
#endif
    FUN_004ebee0(f);
}

// FUNCTION 0x004ebc80
Class_004ebaf0::Class_004ebaf0(const Class_004ebaf0 &o)
{
    m_00 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
#if VERSION > 7
    m_v1512_14 = 0;
#endif
#if VERSION > 7
    FUN_004ebd70(o);
#else
    m_14 = o.m_14;
    m_04 = o.m_04;
    for (int i = 0; i < o.m_14; i++)
        m_18[i] = o.m_18[i];
    if (o.m_10) {
        if (!m_10)
            m_10 = FUN_005e94fb(0x1000);
        if (m_10)
            FUN_004d6660(0xf7, this, 4, gAL_00697b2c, m_10);
    } else if (m_10) {
        FUN_005e8b95(m_10);
        m_10 = 0;
    }
#endif
}

// FUNCTION 0x004ebd20
void Class_004ebaf0::FUN_004ebd20()
{
    if (m_10) {
        FUN_005e8b95(m_10);
        m_10 = 0;
    }
}

// FUNCTION 0x004ebd40
void Class_004ebaf0::FUN_004ebd40()
{
    if (m_0c) {
#if AUTOMENU_10
        m_0c->m_00 = 1000;
#else
        for (int i = 0; i < 21; i++) {
            if (m_0c[i])
#if VERSION > 8
                ((Class_004ecef0 *)m_0c[i])->Forget();
#else
                *m_0c[i] = 1000;
#endif
        }
#endif
    }
}

// FUNCTION 0x004ebd70
void Class_004ebaf0::FUN_004ebd70(const Class_004ebaf0 &o)
{
    m_14 = o.m_14;
    m_04 = o.m_04;
#if VERSION > 7
    if (o.m_v1512_14) {
        if (!m_v1512_14)
            m_v1512_14 = new Bits_v1512_0052ed10;
        *m_v1512_14 = *o.m_v1512_14;
    } else {
        delete m_v1512_14;
        m_v1512_14 = 0;
    }
#endif
    FUN_004ebd40();
    for (int i = 0; i < o.m_14; i++)
        m_18[i] = o.m_18[i];
    if (o.m_10) {
        if (!m_10)
            m_10 = FUN_005e94fb(0x1000);
        if (m_10)
            FUN_004d6660(0xf7, this, 4, gAL_00697b2c, m_10);
    } else if (m_10) {
        FUN_005e8b95(m_10);
        m_10 = 0;
    }
}

// FUNCTION 0x004ebe30
void Class_004ebaf0::FUN_004ebe30(const Class_004ebaf0 &o, int lo, int hi)
{
    FUN_004ebd40();
    if ((m_04 & 0xf) == 0) {
        for (int i = 0; i < o.m_14; i++) {
            m_18[i].r = o.m_18[i].r;
            m_18[i].g = o.m_18[i].g;
            m_18[i].b = o.m_18[i].b;
        }
    } else {
        unsigned short *d = (unsigned short *)m_18 + lo;
        const unsigned short *s = (const unsigned short *)o.m_18 + lo;
        for (int i = lo; i < o.m_14; i++) {
            if (i > hi)
                return;
            *d++ = *s++;
        }
    }
}

// FUNCTION 0x004ebee0
void Class_004ebaf0::FUN_004ebee0(const PaletteFile_004ebaf0 *f)
{
    m_04 = 0;
    m_14 = f->m_02;
    FUN_004ebd40();
#if VERSION >= V1_0_0_26
    for (int i = 0; i < m_14; i++) {
#else
    for (int i = 0; i < f->m_02; i++) {
#endif
        m_18[i].r = f->m_08[i].r;
        m_18[i].g = f->m_08[i].g;
        m_18[i].b = f->m_08[i].b;
        m_18[i].flags = f->m_08[i].flags;
    }
}

// FUNCTION 0x004ebf50
void Class_004ebaf0::FUN_004ebf50(PaletteFile_004ebaf0 *f)
{
    f->m_00 = 0;
    f->m_02 = m_14;
    f->m_04 = 0;
    f->m_06 = 0;
    for (int i = 0; i < m_14; i++) {
        f->m_08[i].r = m_18[i].r;
        f->m_08[i].g = m_18[i].g;
        f->m_08[i].b = m_18[i].b;
        f->m_08[i].flags = m_18[i].flags;
    }
}

// FUNCTION 0x004ebfb0
void Class_004ebaf0::FUN_004ebfb0(Class_004ebaf0 *o)
{
    o->m_04 = m_04;
    o->m_14 = m_14;
    o->m_08 = m_08;
    for (int i = 0; i < m_14; i++) {
        o->m_18[i].r = m_18[i].r;
        o->m_18[i].g = m_18[i].g;
        o->m_18[i].b = m_18[i].b;
        o->m_18[i].flags = m_18[i].flags;
    }
}

// FUNCTION 0x004ec010
HPALETTE Class_004ebaf0::FUN_004ec010()
{
    struct {
        WORD palVersion;
        WORD palNumEntries;
        PALETTEENTRY palPalEntry[256];
    } pal;
    pal.palVersion = 0x300;
    memset(pal.palPalEntry, 0, sizeof(pal.palPalEntry));
    pal.palNumEntries = m_14;
    for (int j = 0; j < m_14; j++) {
        pal.palPalEntry[j].peRed = m_18[j].r;
        pal.palPalEntry[j].peGreen = m_18[j].g;
        pal.palPalEntry[j].peBlue = m_18[j].b;
        pal.palPalEntry[j].peFlags = PC_NOCOLLAPSE;
    }
    return CreatePalette((LOGPALETTE *)&pal);
}

// FUNCTION 0x004ec080
Class_004ebaf0 *FUN_004ec080(HPALETTE hp)
{
    PALETTEENTRY e[256];
    Class_004ebaf0 *p = 0;
    int n = GetPaletteEntries(hp, 0, 256, e);
    if (n) {
        p = new Class_004ebaf0(n);
        if (p) {
            for (int i = 0; i < p->m_14; i++) {
                p->m_18[i].r = e[i].peRed;
                p->m_18[i].g = e[i].peGreen;
                p->m_18[i].b = e[i].peBlue;
            }
        }
    }
    return p;
}

#if VERSION > 7
// FUNCTION v1512 0x0052f480
void FUN_v1512_0052f480()
{
}
#endif

// The color at index i as a number: a red, green, blue triple, widened from the packed 15 or 16 bit forms.
// FUNCTION 0x004ec160
unsigned Class_004ebaf0::FUN_004ec160(unsigned i)
{
    switch (m_04 & 0xf) {
    case 0:
        return ((((m_18[i].r | 0xffff8000) << 8) | m_18[i].g) << 8) | m_18[i].b;
    case 1: {
        unsigned v = ((unsigned short *)m_18)[i];
        return ((((((v & 0x7c00) | 0xffc00000) << 3) | (v & 0x3e0)) << 3) | (v & 0x1f)) << 3;
    }
    case 2: {
        unsigned v = ((unsigned short *)m_18)[i];
        return ((((((v & 0xfffff800) | 0xff800000) << 3) | (v & 0x7e0)) << 2) | (v & 0x1f)) << 3;
    }
#if VERSION > 7
    case 3: {
        unsigned v = ((unsigned short *)m_18)[i];
        return ((((((v & 0xf00) | 0xfff80000) << 4) | (v & 0xf0)) << 4) | (v & 0xf)) << 4;
    }
    case 5:
        return ((((m_18[i].b | 0xffff8000) << 8) | m_18[i].g) << 8) | m_18[i].r;
#endif
    }
    return i;
}

#if VERSION > 7
// Sets the color at index i, in the table's own format; what a format has for the alpha stays.
// FUNCTION v1512 0x0052f5c0
void Class_004ebaf0::FUN_v1512_0052f5c0(int i, unsigned c)
{
    switch (m_04 & 0xf) {
    case 0:
    case 5:
        m_18[i].r = c >> 16;
        m_18[i].g = c >> 8;
        m_18[i].b = c;
        break;
    case 1:
        ((unsigned short *)m_18)[i] = FUN_004d6a20(2, c) | (((unsigned short *)m_18)[i] & 0x8000);
        break;
    case 2:
        ((unsigned short *)m_18)[i] = FUN_004d6a20(2, c);
        break;
    case 3:
        ((unsigned short *)m_18)[i] = FUN_004d6a20(2, c) | (((unsigned short *)m_18)[i] & 0xf000);
        break;
    case 6:
        ((unsigned short *)m_18)[i] = FUN_004d6a20(8, c) | (((unsigned short *)m_18)[i] & 0x8000);
        break;
    case 7:
        ((unsigned short *)m_18)[i] = FUN_004d6a20(8, c);
        break;
    case 8:
        ((unsigned short *)m_18)[i] = FUN_004d6a20(8, c) | (((unsigned short *)m_18)[i] & 0xf000);
        break;
    }
}
#endif

// FUNCTION 0x004ec210
#if VERSION > 7
void Class_004ebaf0::FUN_004ec210(int i, char set)
{
    if (!m_v1512_14)
        m_v1512_14 = new Bits_v1512_0052ed10;
    m_v1512_14->Set(i, set);
}
#else
void Class_004ebaf0::FUN_004ec210(int i, char set)
{
    if ((m_04 & 0xf) == 0 && m_14 != 0 && i >= 0 && i < m_14) {
        if (set)
            m_18[i].flags |= 1;
        else
            m_18[i].flags &= 0xfe;
    }
}
#endif

// FUNCTION 0x004ec250
#if VERSION > 7
void Class_004ebaf0::FUN_004ec250(int lo, int hi, char set)
{
    if (!m_v1512_14)
        m_v1512_14 = new Bits_v1512_0052ed10;
    m_v1512_14->SetRange(lo, hi, set);
}
#else
void Class_004ebaf0::FUN_004ec250(int lo, int hi, char set)
{
    if ((m_04 & 0xf) == 0 && m_14 != 0) {
        int i = lo;
        if (set) {
            for (; i < m_14 && i <= hi; i++)
                m_18[i].flags |= 1;
        } else {
            for (i = lo; i < m_14 && i <= hi; i++)
                m_18[i].flags &= 0xfe;
        }
    }
}
#endif

// The index of the entry nearest to a color (a weighted sum of squared differences).
// FUNCTION 0x004ec2c0
int Class_004ebaf0::FUN_004ec2c0(unsigned char r, unsigned char g, unsigned char b)
{
    int best = 0x7fffffff;
    int found = 0;
    if ((m_04 & 0xf) == 0) {
        if (m_14) {
            int n = m_14;
#if VERSION > 8
            PaletteEntry_004ebaf0 *p = &m_18[m_14 - 1];
#else
            PaletteEntry_004ebaf0 *p = &m_18[n - 1];
#endif
            while (n--) {
#if VERSION > 7
#if VERSION > 8
                if (!m_v1512_14 || m_v1512_14->Off(n)) {
#else
                int marked = m_v1512_14 && m_v1512_14->Test(n);
                if (!marked) {
#endif
#else
                if (!(p->flags & 1)) {
#endif
                    int d = 3 * (r - p->r) * (r - p->r) + 4 * (g - p->g) * (g - p->g) + 2 * (b - p->b) * (b - p->b);
                    if (d < 0)
                        d = ~d + 1;
                    if (d < best) {
                        found = n;
                        best = d;
                        if (d == 0)
                            break;
                    }
                }
                p--;
            }
        }
    } else if ((m_04 & 0xf) == 1) {
        if (m_14) {
            int n = m_14;
#if VERSION > 8
            unsigned short *p = &((unsigned short *)m_18)[m_14 - 1];
#else
            unsigned short *p = &((unsigned short *)m_18)[n - 1];
#endif
            while (n--) {
                unsigned char vr = (unsigned char)(*p >> 10) & 0x1f;
                unsigned char vg = (unsigned char)(*p >> 5) & 0x1f;
                unsigned char vb = (unsigned char)*p & 0x1f;
                int d = 3 * (r - vr) * (r - vr) + 4 * (g - vg) * (g - vg) + 2 * (b - vb) * (b - vb);
                if (d < 0)
                    d = ~d + 1;
                if (d < best) {
                    found = n;
                    best = d;
                    if (d == 0)
                        break;
                }
                p--;
            }
        }
    }
    if ((m_04 & 0xf) == 2) {
        if (m_14) {
            int n = m_14;
#if VERSION > 8
            unsigned short *p = &((unsigned short *)m_18)[m_14 - 1];
#else
            unsigned short *p = &((unsigned short *)m_18)[n - 1];
#endif
            while (n--) {
                unsigned char vr = (unsigned char)(*p >> 11) & 0x1f;
                unsigned char vg = (unsigned char)(*p >> 5) & 0x3f;
                unsigned char vb = (unsigned char)*p & 0x1f;
                int d = 3 * (r - vr) * (r - vr) + 4 * (g - vg) * (g - vg) + 2 * (b - vb) * (b - vb);
                if (d < 0)
                    d = ~d + 1;
                if (d < best) {
                    found = n;
                    best = d;
                    if (d == 0)
                        break;
                }
                p--;
            }
        }
    }
#if VERSION > 7
    if ((m_04 & 0xf) == 6) {
        if (m_14) {
            int n = m_14;
#if VERSION > 8
            unsigned short *p = &((unsigned short *)m_18)[m_14 - 1];
#else
            unsigned short *p = &((unsigned short *)m_18)[n - 1];
#endif
            while (n--) {
                unsigned char vr = (unsigned char)*p & 0x1f;
                unsigned char vg = (unsigned char)(*p >> 5) & 0x1f;
                unsigned char vb = (unsigned char)(*p >> 10) & 0x1f;
                int d = 3 * (r - vr) * (r - vr) + 4 * (g - vg) * (g - vg) + 2 * (b - vb) * (b - vb);
                if (d < 0)
                    d = ~d + 1;
                if (d < best) {
                    found = n;
                    best = d;
                    if (d == 0)
                        break;
                }
                p--;
            }
        }
    }
    if ((m_04 & 0xf) == 7) {
        if (m_14) {
            int n = m_14;
#if VERSION > 8
            unsigned short *p = &((unsigned short *)m_18)[m_14 - 1];
#else
            unsigned short *p = &((unsigned short *)m_18)[n - 1];
#endif
            while (n--) {
                unsigned char vr = (unsigned char)*p & 0x1f;
                unsigned char vg = (unsigned char)(*p >> 5) & 0x3f;
                unsigned char vb = (unsigned char)(*p >> 11) & 0x1f;
                int d = 3 * (r - vr) * (r - vr) + 4 * (g - vg) * (g - vg) + 2 * (b - vb) * (b - vb);
                if (d < 0)
                    d = ~d + 1;
                if (d < best) {
                    found = n;
                    best = d;
                    if (d == 0)
                        break;
                }
                p--;
            }
        }
    }
#endif
    return (unsigned char)found;
}

// A copy of this palette mapped onto the colors of another one t: for each entry, the nearest entry of t (or the
// one the table at t's m_10 gives).
// FUNCTION 0x004ec570
Class_004ebaf0 *Class_004ebaf0::FUN_004ec570(Class_004ebaf0 *t)
{
    Class_004ebaf0 *p = new Class_004ebaf0(0x100, 1);
    if (p) {
        PaletteEntry_004ebaf0 *d = &p->m_18[p->m_14 - 1];
        if (m_14 != 0) {
            int n = m_14;
#if VERSION > 8
        unsigned char *tab = (unsigned char *)t->Nearest();
#else
        unsigned char *tab = (unsigned char *)t->m_10;
#endif
            if (tab) {
                while (n--) {
                    unsigned c = FUN_004ec160(n);
                    unsigned k = tab[((c >> 4) & 0xf) + ((c >> 8) & 0xf0) + ((c >> 12) & 0xf00)];
                    d->r = t->m_18[k].r;
                    d->g = t->m_18[k].g;
                    d->b = t->m_18[k].b;
#if VERSION > 7
                    d->flags = t->m_18[k].flags;
#else
                    d->flags = 0;
#endif
                    d--;
                }
            } else {
                while (n--) {
                    unsigned c = FUN_004ec160(n);
                    int k = t->FUN_004ec2c0(c >> 16, c >> 8, c);
                    d->r = t->m_18[k].r;
                    d->g = t->m_18[k].g;
                    d->b = t->m_18[k].b;
#if VERSION > 7
                    d->flags = t->m_18[k].flags;
#else
                    d->flags = 0;
#endif
                    d--;
                }
            }
        }
    }
    return p;
}

// FUNCTION 0x004ec690
void FUN_004ec690(Class_004ebaf0 *src, Class_004ebaf0 *t, Class_004ebaf0 *dst)
{
    dst->m_04 = 0;
    dst->m_14 = src->m_14;
    if (src->m_14 != 0) {
        int n = src->m_14;
        PaletteEntry_004ebaf0 *d = &dst->m_18[n - 1];
#if VERSION > 8
        unsigned char *tab = (unsigned char *)t->Nearest();
#else
        unsigned char *tab = (unsigned char *)t->m_10;
#endif
        if (tab) {
            while (n--) {
                unsigned c = src->FUN_004ec160(n);
                unsigned k = tab[((c >> 4) & 0xf) + ((c >> 8) & 0xf0) + ((c >> 12) & 0xf00)];
                d->r = t->m_18[k].r;
                d->g = t->m_18[k].g;
                d->b = t->m_18[k].b;
#if VERSION > 7
                d->flags = t->m_18[k].flags;
#else
                d->flags = 0;
#endif
                d--;
            }
        } else {
            while (n--) {
                unsigned c = src->FUN_004ec160(n);
                int k = t->FUN_004ec2c0(c >> 16, c >> 8, c);
                d->r = t->m_18[k].r;
                d->g = t->m_18[k].g;
                d->b = t->m_18[k].b;
#if VERSION > 7
                d->flags = t->m_18[k].flags;
#else
                d->flags = 0;
#endif
                d--;
            }
        }
    }
}

// Converts the table to packed 16-bit colors: 1 is 15 bit, 2 is 16 bit, 3 is 12 bit.
// FUNCTION 0x004ec780
#if VERSION > 7
void Class_004ebaf0::FUN_004ec780(int fmt)
{
    if ((m_04 & 0xf) == 0) {
        PaletteEntry_004ebaf0 *e = m_18;
        unsigned short *q = (unsigned short *)m_18;
        int n;
        switch (fmt) {
        case 1:
            n = m_14;
            while (n--) {
                unsigned short v = ((unsigned short)(e->r & 0xf8) << 5 | (unsigned short)(e->g & 0xf8)) << 2
                    | ((unsigned short)(unsigned char)(e->flags >> 8) & 0x8000)
                    | (unsigned short)(unsigned char)(e->b >> 3);
                *q++ = v;
                e++;
            }
            m_04 = (m_04 & 0xfffffff0) | 1;
            break;
        case 2:
            n = m_14;
            while (n--) {
                unsigned short v = ((unsigned short)(e->r & 0xf8) << 5 | (unsigned short)(e->g & 0xfc)) << 3
                    | (unsigned short)(unsigned char)(e->b >> 3);
                *q++ = v;
                e++;
            }
            m_04 = (m_04 & 0xfffffff0) | 2;
            break;
        case 3:
            n = m_14;
            while (n--) {
                unsigned short v = ((unsigned short)(e->flags & 0xf0) << 4 | (unsigned short)(e->r & 0xf0)) << 4
                    | (unsigned short)(unsigned char)((e->g & 0xf0) | (e->b >> 4));
                *q++ = v;
                e++;
            }
            m_04 = (m_04 & 0xfffffff0) | 3;
            break;
        case 4:
            // Without alpha it becomes the color 1, the key.
            n = m_14;
            while (n--) {
                if (e->flags == 0) {
                    *q = 1;
                } else {
                    unsigned short v = ((unsigned short)(e->r & 0xf8) << 5 | (unsigned short)(e->g & 0xfc)) << 3
                        | (unsigned short)(unsigned char)(e->b >> 3);
                    *q = v;
                }
                q++;
                e++;
            }
            m_04 = (m_04 & 0xfffffff0) | 2;
            break;
        case 6:
            n = m_14;
            while (n--) {
                unsigned short v = ((unsigned short)(e->b & 0xf8) << 5 | (unsigned short)(e->g & 0xf8)) << 2
                    | ((unsigned short)(unsigned char)(e->flags >> 8) & 0x8000)
                    | (unsigned short)(unsigned char)(e->r >> 3);
                *q++ = v;
                e++;
            }
            m_04 = (m_04 & 0xfffffff0) | 6;
            break;
        case 7:
            n = m_14;
            while (n--) {
                unsigned short v = ((unsigned short)(e->b & 0xf8) << 5 | (unsigned short)(e->g & 0xfc)) << 3
                    | (unsigned short)(unsigned char)(e->r >> 3);
                *q++ = v;
                e++;
            }
            m_04 = (m_04 & 0xfffffff0) | 7;
            break;
        case 8:
            n = m_14;
            while (n--) {
                unsigned short v = ((unsigned short)(e->flags & 0xf0) << 4 | (unsigned short)(e->b & 0xf0)) << 4
                    | (unsigned short)(unsigned char)((e->g & 0xf0) | (e->r >> 4));
                *q++ = v;
                e++;
            }
            m_04 = (m_04 & 0xfffffff0) | 8;
            break;
        }
    }
}
#else
void Class_004ebaf0::FUN_004ec780(int fmt)
{
    if ((m_04 & 0xf) == 0) {
        PaletteEntry_004ebaf0 *e = m_18;
        unsigned short *q = (unsigned short *)m_18;
        int n;
        switch (fmt) {
        case 3:
            n = m_14;
            while (n--) {
                unsigned char t = (e->g & 0xf0) | (e->b >> 4);
                unsigned short hi = (unsigned short)(e->r & 0xf0) << 4;
                *q++ = (unsigned short)t | hi;
                e++;
            }
            m_04 = (m_04 & 0xfffffff3) | 3;
            break;
        case 2:
            n = m_14;
            while (n--) {
                unsigned short v = ((unsigned short)(e->r & 0xf8) << 5 | (unsigned short)(e->g & 0xfc)) << 3
                    | (unsigned short)(unsigned char)(e->b >> 3);
                *q++ = v;
                e++;
            }
            m_04 = (m_04 & 0xfffffff2) | 2;
            break;
        case 1:
            n = m_14;
            while (n--) {
                unsigned short v = ((unsigned short)(e->r & 0xf8) << 5 | (unsigned short)(e->g & 0xf8)) << 2
                    | (unsigned short)(unsigned char)(e->b >> 3);
                *q++ = v;
                e++;
            }
            m_04 = (m_04 & 0xfffffff1) | 1;
            break;
        }
    }
}
#endif

// FUNCTION 0x004ec8a0
#if VERSION > 7
void Class_004ebaf0::FUN_004ec8a0(ALPHA c)
{
    unsigned short *p = (unsigned short *)m_18;
    int n;
    unsigned short m;
#if VERSION > 8
    switch (Format()) {
#else
    switch (m_04 & 0xf) {
#endif
    case 1:
    case 6:
#if VERSION > 8
        m = (c & ~0x7f) << 8;
        n = m_14;
        while (n--) {
            *p = m | (*p & 0x7fff);
            p++;
        }
        break;
    case 3:
    case 8:
        m = (c & ~0xf) << 8;
#else
        m = (c & 0x80) << 8;
        n = m_14;
        while (n--) {
            *p = m | (*p & 0x7fff);
            p++;
        }
        break;
    case 3:
    case 8:
        m = (c & 0xf0) << 8;
#endif
        n = m_14;
        while (n--) {
            *p = m | (*p & 0xfff);
            p++;
        }
        break;
    case 0:
    case 5: {
        PaletteEntry_004ebaf0 *e = m_18;
        n = m_14;
        while (n--) {
            e->flags = c;
            e++;
        }
        break;
    }
    }
}
#else
void Class_004ebaf0::FUN_004ec8a0(unsigned char c)
{
    unsigned short *p = (unsigned short *)m_18;
    int n;
    unsigned short m;
    switch (m_04 & 0xf) {
    case 3:
        m = (c & 0xf0) << 8;
        n = m_14;
        while (n--) {
            *p = m | (*p & 0xfff);
            p++;
        }
        break;
    case 1:
        m = (c & 0x80) << 8;
        n = m_14;
        while (n--) {
            *p = m | (*p & 0x7fff);
            p++;
        }
        break;
    }
}
#endif

#if VERSION > 7
// FUNCTION v1512 0x00530200
void Class_004ebaf0::FUN_v1512_00530200(ALPHA c, int lo, int hi)
{
    unsigned short *p = (unsigned short *)m_18 + lo;
    int n;
    unsigned short m;
#if VERSION > 8
    switch (Format()) {
#else
    switch (m_04 & 0xf) {
#endif
    case 1:
    case 6:
#if VERSION > 8
        m = (c & ~0x7f) << 8;
        n = hi - lo + 1;
        while (n--) {
            *p = m | (*p & 0x7fff);
            p++;
        }
        break;
    case 3:
    case 8:
        m = (c & ~0xf) << 8;
#else
        m = (c & 0x80) << 8;
        n = hi - lo + 1;
        while (n--) {
            *p = m | (*p & 0x7fff);
            p++;
        }
        break;
    case 3:
    case 8:
        m = (c & 0xf0) << 8;
#endif
        n = hi - lo + 1;
        while (n--) {
            *p = m | (*p & 0xfff);
            p++;
        }
        break;
    case 0:
    case 5: {
        PaletteEntry_004ebaf0 *e = &m_18[lo];
        n = hi - lo + 1;
        while (n--) {
            e->flags = c;
            e++;
        }
        break;
    }
    }
}
#endif

// FUNCTION 0x004ec920
#if VERSION > 7
void Class_004ebaf0::FUN_004ec920(const unsigned char *src)
{
    unsigned short *p = (unsigned short *)m_18;
    int n;
#if VERSION > 8
    switch (Format()) {
#else
    switch (m_04 & 0xf) {
#endif
    case 1:
    case 6:
        n = m_14;
        while (n--) {
#if VERSION > 8
            unsigned short m = ((signed char)*src & 0x80) << 8;
            *p = m | (*p & 0x7fff);
            p++;
            src++;
        }
        break;
    case 3:
    case 8:
        n = m_14;
        while (n--) {
            unsigned short m = ((signed char)*src & 0xf0) << 8;
#else
            unsigned short m = (*src & 0x80) << 8;
            *p = m | (*p & 0x7fff);
            p++;
            src++;
        }
        break;
    case 3:
    case 8:
        n = m_14;
        while (n--) {
            unsigned short m = (*src & 0xf0) << 8;
#endif
            *p = m | (*p & 0xfff);
            p++;
            src++;
        }
        break;
    case 0:
    case 5: {
        PaletteEntry_004ebaf0 *e = m_18;
        n = m_14;
        while (n--) {
            e->flags = *src;
            e++;
            src++;
        }
        break;
    }
    }
}
#else
void Class_004ebaf0::FUN_004ec920(const unsigned char *src)
{
    unsigned short *p = (unsigned short *)m_18;
    int n;
    switch (m_04 & 0xf) {
    case 3:
        n = m_14;
        while (n--) {
            unsigned short m = (*src & 0xf0) << 8;
            *p = m | (*p & 0xfff);
            p++;
            src++;
        }
        break;
    case 1:
        n = m_14;
        while (n--) {
            unsigned short m = (*src & 0x80) << 8;
            *p = m | (*p & 0x7fff);
            p++;
            src++;
        }
        break;
    }
}
#endif

#if VERSION > 7
// Whether a color of the table is not wholly opaque.
// FUNCTION v1512 0x005303b0
char Class_004ebaf0::FUN_v1512_005303b0()
{
    unsigned short *p = (unsigned short *)m_18;
    int n;
#if VERSION > 8
    switch (Format()) {
#else
    switch (m_04 & 0xf) {
#endif
    case 1:
    case 6:
        n = 256;
        while (n--) {
            if ((*p & ~0x8000) == 0)
                return 1;
            p++;
        }
        break;
#if VERSION > 8
    case 2:
    case 4:
    case 7:
        return 0;
#endif
    case 3:
    case 8:
        n = 256;
        while (n--) {
            if ((*p & ~0xf000) != 0xf000)
                return 1;
            p++;
        }
        break;
    case 0:
    case 5: {
        PaletteEntry_004ebaf0 *e = m_18;
        n = 256;
        while (n--) {
            if (e->flags != 0xff)
                return 1;
            e++;
        }
        break;
    }
    }
    return 0;
}
#endif

// The same conversion, asked for with the other numbers: 2 is 15 bit, 3 is 16 bit, 7 is 12 bit.
// FUNCTION 0x004ec9a0
#if VERSION > 7
void Class_004ebaf0::FUN_004ec9a0(int fmt)
{
    if ((m_04 & 0xf) == 0) {
        PaletteEntry_004ebaf0 *e = m_18;
        unsigned short *q = (unsigned short *)m_18;
        int n;
        switch (fmt) {
        case 2:
            n = m_14;
            while (n--) {
                unsigned short v = (((unsigned short)(e->flags & 0x80) << 1 | (unsigned short)(e->r & 0xf8)) << 5
                    | (unsigned short)(e->g & 0xf8)) << 2 | (unsigned short)(unsigned char)(e->b >> 3);
                *q++ = v;
                e++;
            }
            m_04 = (m_04 & 0xfffffff0) | 1;
            break;
        case 3:
            n = m_14;
            while (n--) {
                unsigned short v = ((unsigned short)(e->r & 0xf8) << 5 | (unsigned short)(e->g & 0xfc)) << 3
                    | (unsigned short)(unsigned char)(e->b >> 3);
                *q++ = v;
                e++;
            }
            m_04 = (m_04 & 0xfffffff0) | 2;
            break;
        case 7:
            n = m_14;
            while (n--) {
                unsigned short v = ((unsigned short)(e->flags & 0xf0) << 4 | (unsigned short)(e->r & 0xf0)) << 4
                    | (unsigned short)(unsigned char)((e->g & 0xf0) | (e->b >> 4));
                *q++ = v;
                e++;
            }
            m_04 = (m_04 & 0xfffffff0) | 3;
            break;
        case 8:
            n = m_14;
            while (n--) {
                unsigned short v = (((unsigned short)(e->flags & 0x80) << 1 | (unsigned short)(e->b & 0xf8)) << 5
                    | (unsigned short)(e->g & 0xf8)) << 2 | (unsigned short)(unsigned char)(e->r >> 3);
                *q++ = v;
                e++;
            }
            m_04 = (m_04 & 0xfffffff0) | 6;
            break;
        case 9:
            n = m_14;
            while (n--) {
                unsigned short v = ((unsigned short)(e->b & 0xf8) << 5 | (unsigned short)(e->g & 0xfc)) << 3
                    | (unsigned short)(unsigned char)(e->r >> 3);
                *q++ = v;
                e++;
            }
            m_04 = (m_04 & 0xfffffff0) | 7;
            break;
        case 12:
            n = m_14;
            while (n--) {
                unsigned short v = ((unsigned short)(e->flags & 0xf0) << 4 | (unsigned short)(e->b & 0xf0)) << 4
                    | (unsigned short)(unsigned char)((e->g & 0xf0) | (e->r >> 4));
                *q++ = v;
                e++;
            }
            m_04 = (m_04 & 0xfffffff0) | 8;
            break;
        case 11:
            n = m_14;
            while (n--) {
                e->r ^= e->b;
                e->b ^= e->r;
                e->r ^= e->b;
                e++;
            }
            m_04 = (m_04 & 0xfffffff0) | 5;
            break;
        }
    }
}
#else
void Class_004ebaf0::FUN_004ec9a0(int fmt)
{
    if ((m_04 & 0xf) == 0) {
        PaletteEntry_004ebaf0 *e = m_18;
        unsigned short *q = (unsigned short *)m_18;
        int n;
        switch (fmt) {
        case 7:
            n = m_14;
            while (n--) {
                unsigned char t = (e->g & 0xf0) | (e->b >> 4);
                unsigned short hi = (unsigned short)(e->r & 0xf0) << 4;
                *q++ = (unsigned short)t | hi;
                e++;
            }
            m_04 = (m_04 & 0xfffffff3) | 3;
            break;
        case 3:
            n = m_14;
            while (n--) {
                unsigned short v = ((unsigned short)(e->r & 0xf8) << 5 | (unsigned short)(e->g & 0xfc)) << 3
                    | (unsigned short)(unsigned char)(e->b >> 3);
                *q++ = v;
                e++;
            }
            m_04 = (m_04 & 0xfffffff2) | 2;
            break;
        case 2:
            n = m_14;
            while (n--) {
                unsigned short v = ((unsigned short)(e->r & 0xf8) << 5 | (unsigned short)(e->g & 0xf8)) << 2
                    | (unsigned short)(unsigned char)(e->b >> 3);
                *q++ = v;
                e++;
            }
            m_04 = (m_04 & 0xfffffff1) | 1;
            break;
        }
    }
}
#endif

// FUNCTION 0x004ecac0
#if VERSION > 7
unsigned Class_004ebaf0::FUN_004ecac0(int fmt, int i)
{
    unsigned v = 0;
    if ((m_04 & 0xf) == 0) {
        PaletteEntry_004ebaf0 *e = &m_18[i];
        switch (fmt) {
        case 1:
#if VERSION > 8
            return ((((e->r & 0xf8) << 5) | (e->g & 0xf8)) << 2) | (e->b >> 3);
        case 2:
            return ((((e->r & 0xf8) << 5) | (e->g & 0xfc)) << 3) | (e->b >> 3);
        case 3:
            v = ((e->r & 0x78) << 5) | (e->g & 0xf0);
            return v | (e->b >> 4);
        case 6:
            return ((((e->b & 0xf8) << 5) | (e->g & 0xf8)) << 2) | (e->r >> 3);
#else
            return ((((e->r & 0xf8) << 5) | (e->g & 0xf8)) << 2) | ((e->flags >> 8) & 0x8000) | (e->b >> 3);
        case 2:
            return ((((e->r & 0xf8) << 5) | (e->g & 0xfc)) << 3) | (e->b >> 3);
        case 3:
            v = ((e->r & 0x78) << 5) | (e->g & 0xf0);
            return v | (e->b >> 4);
        case 6:
            return ((((e->b & 0xf8) << 5) | (e->g & 0xf8)) << 2) | ((e->flags >> 8) & 0x8000) | (e->r >> 3);
#endif
        case 7:
            return ((((e->b & 0xf8) << 5) | (e->g & 0xfc)) << 3) | (e->r >> 3);
        case 8:
            v = ((e->b & 0x78) << 5) | (e->g & 0xf0);
            v |= e->r >> 4;
            break;
        }
    }
    return v;
}
#else
unsigned Class_004ebaf0::FUN_004ecac0(int fmt, int i)
{
    unsigned v = 0;
    if ((m_04 & 0xf) == 0) {
        PaletteEntry_004ebaf0 *e = &m_18[i];
        switch (fmt) {
        case 2:
            return ((((e->r & 0xf8) << 5) | (e->g & 0xfc)) << 3) | (e->b >> 3);
        case 1:
            v = ((((e->r & 0xf8) << 5) | (e->g & 0xf8)) << 2) | (e->b >> 3);
            break;
        }
    }
    return v;
}
#endif

// FUNCTION 0x004ecb30
#if VERSION > 7
unsigned Class_004ebaf0::FUN_004ecb30(int i)
{
    if ((m_04 & 0xf) == 0)
        return ((unsigned *)m_18)[i];
    return ((unsigned short *)m_18)[i];
}
#else
unsigned Class_004ebaf0::FUN_004ecb30(int i)
{
    if ((m_04 & 0xf) == 0)
        return ((m_18[i].g & 3) << 8) | m_18[i].b;
    return ((unsigned short *)m_18)[i];
}
#endif

// FUNCTION 0x004ecb60
void Class_004ebaf0::FUN_004ecb60(int a)
{
    if (a == 0) {
        int n = m_14;
        while (n--) {
            m_18[n].r = n;
            m_18[n].g = n;
            m_18[n].b = n;
#if VERSION > 7
            m_18[n].flags = 0xff;
#endif
        }
    }
}

// FUNCTION 0x004ecb90
void Class_004ebaf0::FUN_004ecb90()
{
    if (!m_10)
        m_10 = FUN_005e94fb(0x1000);
    if (m_10)
        FUN_004d6660(0xf7, this, 4, gAL_00697b2c, m_10);
}

class Class_004ea090 {
public:
    int FUN_004e9cf0(int pos, int n, void *buf);
};

class Class_004ea2f0 {
public:
    void FUN_004ea2f0();
    int m_00, m_04, m_08, m_0c;
    Class_004ebaf0 *m_10;
#if VERSION > 7
    int m_14, m_18, m_1c, m_v1512_20, m_20, m_24, m_28;
#else
    int m_14, m_18, m_1c, m_20, m_24, m_28;
#endif
};

// The handler for one kind of library entry (see LibraryGroups.cpp).
class Handler_004e9250 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5(); virtual void V6(); virtual void V7();
    virtual int V8(Class_004ea090 *lib, int type, Class_004ea2f0 *obj, int op, int a6, int a7);
    virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13();
    virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual int V18(Class_004ea2f0 *obj, int a, int b);
    virtual void V19(int type, int a, int b, int c);
    virtual void V20();
    virtual void V21(int a);
    virtual void V22(int a);
};

void __cdecl FUN_004e9240(Class_004ea2f0 *obj);

// A palette library entry's callback: 2 drops the palette, 3 reads it, anything else goes to the handler.
// FUNCTION 0x004ecbd0
int __cdecl FUN_004ecbd0(Class_004ea090 *lib, int type, int a3, Class_004ea2f0 *obj, int op, int a6, int a7)
{
    int result = 0;
    switch (op) {
    default: {
        Handler_004e9250 *h = FUN_004ca8e0()->V19(type);
        if (h)
            return h->V8(lib, type, obj, op, a6, a7);
        break;
    }
    case 2:
        if (obj->m_10 != 0) {
#if !AUTOMENU_10
            Handler_004e9250 *h = FUN_004ca8e0()->V19(type);
            if (h) {
                int r = h->V18(obj, a7, 1);
                if (r == 1 || r == 2)
                    return 0;
                h->V21(obj->m_0c);
            }
#endif
#if VERSION > 8
            obj->m_10->Release();
#else
            Class_004ebaf0 *p = obj->m_10;
            if (--p->m_00 <= 0)
                delete p;
#endif
            obj->FUN_004ea2f0();
#if AUTOMENU_10
            return 1;
#else
            result = 1;
#endif
        }
        break;
    case 3: {
        int pos = obj->m_08;
#if !AUTOMENU_10
        int tag = obj->m_0c;
        Handler_004e9250 *h = FUN_004ca8e0()->V19(type);
        if (h)
            h->V19(type, tag, 0, 1);
#endif
        PaletteFile_004ebaf0 buf;
        if (lib->FUN_004e9cf0(pos, 0x408, &buf) == 0) {
            Class_004ebaf0 *p = new Class_004ebaf0(&buf);
            FUN_004e9240(obj);
            obj->m_10 = p;
            obj->m_18 = 1;
            result = 1;
#if !AUTOMENU_10
            if (h)
                h->V22(obj->m_0c);
#endif
        }
        break;
    }
    }
    return result;
}

// FUNCTION 0x004ecdf0
Class_004ecef0 *Class_004ebaf0::FUN_004ecdf0(int idx)
{
#if AUTOMENU_10
    if (m_0c) {
        if (m_0c->m_00 == idx)
            return m_0c;
        m_0c->FUN_004ecf10(idx, this);
    } else {
        m_0c = new Class_004ecef0(idx, this);
    }
    return m_0c;
#else
    if (!m_0c) {
        m_0c = (int **)new char[0x54];
        for (int i = 0; i < 21; i++)
            m_0c[i] = 0;
    }
    Class_004ecef0 *c = (Class_004ecef0 *)m_0c[10 + idx];
    if (!c) {
        c = new Class_004ecef0(idx, this);
        m_0c[10 + idx] = (int *)c;
        return c;
    }
#if VERSION > 8
    if (c->Index() != idx)
#else
    if (c->m_00 != idx)
#endif
        c->FUN_004ecf10(idx, this);
    return c;
#endif
}

// FUNCTION 0x004eced0
void FUN_004eced0(int unused, int p)
{
    FUN_004ca8e0()->V12(0, 0x544c4150, p, 0, 1, 0);
}

// How much darker than the brightest color of each entry gets, as a shade 0 to 10 below the table's own number.
#define MAX3(a, b) ((a) < (b) ? (b) : (a))
// FUNCTION 0x004ecef0
Class_004ecef0::Class_004ecef0(int idx, Class_004ebaf0 *pal)
{
#if VERSION > 8
    Forget();
#else
    m_00 = 1000;
#endif
    FUN_004ecf10(idx, pal);
}
// The library file object and one of its entries; the entry holds a palette in m_10.
// FUNCTION 0x004ecf10
void Class_004ecef0::FUN_004ecf10(int idx, Class_004ebaf0 *pal)
{
    m_00 = idx;
    int i = pal->m_14;
    int *dp = &m_04[i - 1];
    char *cp = &m_404[i - 1];
    while (--i >= 0) {
        unsigned c = pal->FUN_004ec160(i);
        float fr = ((c >> 16) & 0xff) * 0.00390625f;
        float fg = ((c >> 8) & 0xff) * 0.00390625f;
        float fb = (c & 0xff) * 0.00390625f;
        float mx = MAX3(MAX3(fr, fg), fb);
        int s = m_00 - (int)((1.0 - mx) * -10.0);
        if (s > 10)
            s = 10;
        else if (s < 0)
            s = 0;
        *dp = s * 0x800 + gQX_00697b10;
        dp--;
        *cp = g_00649d08[s];
        cp--;
    }
}

#if VERSION > 8
// The classes' own inline functions, behind the file's: who calls them waits a round. Their names are ours.
// FUNCTION v1522 0x0069f3d0
inline int Class_004ecef0::Index() const
{
    return m_00;
}
// FUNCTION v1522 0x0069f3e0
inline void Class_004ecef0::Forget()
{
    m_00 = 1000;
}
// (its copy is in src/cglib/ColorConvert.cpp in the game, here in RGSeditor)
#if PROGRAM_OF_9 == 2
// FUNCTION v902 0x0051e880
#endif
inline int Bits_v1512_0052ed10::Off(int i) const
{
    return (m_00[i >> 3] & (1 << (i & 7))) == 0;
}
// FUNCTION v1522 0x0069f3f0
inline void *Class_004ebaf0::Nearest() const
{
    return m_10;
}
// (its copy is in src/cglib/CYOffport.cpp in the game: 0065cd80)
inline int Class_004ebaf0::Format() const
{
    return m_04 & 0xf;
}
inline bool Class_004ebaf0::Release()
{
    if (--m_00 <= 0) {
        delete this;
        return true;
    }
    return false;
}
#endif
