// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v20: /O2 /GX /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /YX+
// CL_FLAGS v11: /O2 /GX /Ob2 /YX
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00522b70 ??0Class_00522b70@@QAE@XZ
// AT 0x00522ba0 ??1Class_00522b70@@UAE@XZ
// AT 0x004ebb40 ??0Class_004ebb40@@QAE@H@Z
// AT 0x004ebc00 ??1Class_004ebb40@@QAE@XZ
// AT 0x004cebb0 ??0Opt_004cebb0@@QAE@HHPAVClass_004ebb40@@@Z
// AT 0x0061b328 ??_7Class_00504400@@6B@

#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#define Class_004ebb40 Class_004ebaf0    // one class of the program: one name in 2018
#endif
#if AUTOMENU || SOUNDEDIT
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
#include <vector>               // (FITTED: puts the guard of ctype's id in front of the header's inline functions)
#endif
#include "cglib/CYFontImage.h"
#endif
#if VERSION > 8         // (as in AutoMenu: the header has the class with 00504b10 to 00504b30 in line)
#include <vector>               // (FITTED: puts the guard of ctype's id in front of the header's inline functions)
#include "cglib/CYFontImage.h"
#endif

class Thing_0050b1e0;

// A palette (0x418 bytes); its members are in another object file.
class Class_004ebb40 {
public:
    Class_004ebb40(int n);
    ~Class_004ebb40();
    void FUN_004ebd70(Thing_0050b1e0 *t);
#if VERSION > 7
    void FUN_004ec250(int from, int to, char on);
#endif
    void FUN_004ecb60(int a);
#if VERSION > 7
    char m_pad[0x1c];
#else
    char m_pad[0x18];
#endif
    unsigned char m_18[0x400];
#if VERSION > 7
    unsigned Color(int i) { return ((m_18[i * 4 + 2] | 0xffff8000) << 8 | m_18[i * 4 + 1]) << 8 | m_18[i * 4]; }
#else
    unsigned Color(int i) { return ((m_18[i * 4] | 0xffff8000) << 8 | m_18[i * 4 + 1]) << 8 | m_18[i * 4 + 2]; }
#endif
    void SetColor(int i, unsigned c)
    {
#if VERSION > 7
        m_18[i * 4 + 2] = (unsigned char)(c >> 16);
#else
        m_18[i * 4] = (unsigned char)(c >> 16);
#endif
        m_18[i * 4 + 1] = (unsigned char)(c >> 8);
#if VERSION > 7
        m_18[i * 4] = (unsigned char)c;
#else
        m_18[i * 4 + 2] = (unsigned char)c;
#endif
    }
};

struct Rect_00504660;
struct Out_004ccd80;
struct Style_005049c0;
#if !AUTOMENU && VERSION <= 8 && !SOUNDEDIT
class Class_00522b70 {
public:
    Class_00522b70();
    virtual void V00();
    virtual void V04();
    virtual void FUN_00504660(Rect_00504660 *r);
    virtual int FUN_00504690();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual unsigned FUN_005047c0(int a, int c);
    virtual unsigned FUN_00504810(int a, int c);
    virtual char FUN_00504860(int a, Out_004ccd80 *o, int c);
    virtual void FUN_005049c0(unsigned short ch, int x, int y, Style_005049c0 *s, int dst);
    virtual void FUN_005048f0(unsigned color, int b, int *low, int *high, Class_004ebb40 *pal);
    virtual void V12();
    virtual ~Class_00522b70();
    virtual int FUN_005048c0(int a);
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    short m_14;
    short m_16;
    short m_18;
    short m_1a;
    int m_1c;
};
#endif

struct Rect_00504660 {
    int m_00;
    short m_04, m_06, m_08, m_0a;
};
#if VERSION > 8
extern "C" unsigned short __cdecl FUN_00522c40(unsigned short a);
#else
unsigned __cdecl FUN_00522c40(int a);
#endif

class Obj_004ccf50 {
public:
    Thing_0050b1e0 *FUN_0050b1e0(int a);
};

struct Out_004ccd80 {
    int m_00, m_04;
    unsigned m_08;
    int m_0c;
};
// How a picture is drawn: a mode, a value and a palette.
class Opt_004cebb0 {
public:
    Opt_004cebb0(int mode, int b, Class_004ebb40 *pal);
    char m_00[0x2c];
};
// How a text is drawn; only the members used here.
struct Style_005049c0 {
    Class_004ebb40 *FUN_004f47c0();
    char m_00[0x34];
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    unsigned char m_44;
};
unsigned __cdecl FUN_004d7510(unsigned c1, unsigned c2, int total, int pos);

#if VERSION > 8
typedef unsigned char OK_CHAR;
#else
typedef char OK_CHAR;
#endif
class Mgr_004ccaa0 {
public:
    int FUN_004ccaa0(int a);
    Obj_004ccf50 *FUN_004ccf50(int a, int b, int c, int d, int e, int f, int g);
    int FUN_004ccb30(int id);
    void FUN_004cd550(int id, int index, int column, int x, int y, Opt_004cebb0 *opt, int dst, int h);
#if VERSION > 8
    unsigned char FUN_004ccd80(int a, int b, int c, Out_004ccd80 *o);
#else
    char FUN_004ccd80(int a, int b, int c, Out_004ccd80 *o);
#endif
};

#if !AUTOMENU && VERSION <= 8 && !SOUNDEDIT
class Class_00504400 : public Class_00522b70 {
public:
    Class_00504400(Mgr_004ccaa0 *m);
    virtual void FUN_00504660(Rect_00504660 *r);
    virtual int FUN_00504690();
    virtual unsigned FUN_005047c0(int a, int c);
    virtual unsigned FUN_00504810(int a, int c);
    virtual char FUN_00504860(int a, Out_004ccd80 *o, int c);
    virtual void FUN_005049c0(unsigned short ch, int x, int y, Style_005049c0 *s, int dst);
    virtual void FUN_005048f0(unsigned color, int b, int *low, int *high, Class_004ebb40 *pal);
    virtual ~Class_00504400();
    virtual int FUN_005048c0(int a);
    void FUN_005046a0();
    Mgr_004ccaa0 *m_20;
    int m_24;
    Class_004ebb40 *m_28;
};
#endif

// FUNCTION 0x00504400
Class_00504400::Class_00504400(Mgr_004ccaa0 *m)
{
    m_04 = 2;
    m_20 = m;
    m_28 = new Class_004ebb40(0x100);
#if VERSION > 7
    for (int i = 0; i < 9; i++)
        m_28->FUN_004ec250(0xf7, 0xff, 1);
#else
    for (int i = 0x3dc; i < 0x400; i += 4)
        m_28->m_18[i + 3] |= 1;
#endif
    Obj_004ccf50 *o = m_20->FUN_004ccf50(m_20->FUN_004ccaa0(0), 0, 0, 0, 0, 0, 0);
    if (o != 0) {
        Thing_0050b1e0 *t = o->FUN_0050b1e0(0);
        if (t != 0)
            m_28->FUN_004ebd70(t);
    } else
        m_28->FUN_004ecb60(0);
    FUN_005046a0();
}

// FUNCTION 0x00504510
Class_00504400::~Class_00504400()
{
    delete m_28;
}

// What owns a font: the font it has open, or the manager to open it with.
struct Owner_00504580 {
    char m_00[0x10];
    void *m_10;
    int m_14;
    int m_18;
};

// FUNCTION 0x00504580
int __cdecl FUN_00504580(int a, int b, int c, Owner_00504580 *o, int msg)
{
    switch (msg) {
    case 2: {
        Class_00504400 *f = (Class_00504400 *)o->m_10;
        if (f != 0) {
            o->m_10 = f->m_20;
            o->m_18 = 1;
            f->m_20 = 0;
            f->m_1c = 0;
            delete f;
            return 1;
        }
        break;
    }
    case 3: {
        Class_00504400 *f = new Class_00504400((Mgr_004ccaa0 *)o->m_10);
        f->m_1c = (int)o;
        o->m_10 = f;
        return 1;
    }
    }
    return 0;
}

// FUNCTION 0x00504660
void Class_00504400::FUN_00504660(Rect_00504660 *r)
{
    r->m_00 = m_10;
    r->m_04 = m_14;
    r->m_06 = m_16;
    r->m_0a = m_1a;
    r->m_08 = m_18;
}

// FUNCTION 0x00504690
int Class_00504400::FUN_00504690()
{
    return (int)m_20;
}

// FUNCTION 0x005046a0
void Class_00504400::FUN_005046a0()
{
    int id = m_20->FUN_004ccaa0(0);
    m_08 = 0;
    m_0c = m_20->FUN_004ccb30(id);
    m_18 = 0;
    m_14 = 0;
    m_16 = 0;
    m_1a = 0;
    Out_004ccd80 o;
    for (int i = 0; i < m_0c; i++) {
        if (m_20->FUN_004ccd80(id, i, 1, &o)) {
            if ((int)o.m_08 > m_18)
                m_18 = o.m_08;
            if (-o.m_04 > m_14)
                m_14 = -o.m_04;
            if (o.m_0c > m_16)
                m_16 = o.m_0c;
        }
    }
    if (m_20->FUN_004ccd80(id, 0, 1, &o)) {
        if (o.m_04 != 0 || o.m_0c != 0) {
            m_14 = -o.m_04;
            m_16 = o.m_0c;
        }
    }
    if (m_20->FUN_004ccd80(id, 0, 2, &o))
        m_1a = o.m_04;
    if (m_20->FUN_004ccd80(id, 0, 2, &o))
        m_24 = o.m_08 - o.m_00;
}

// FUNCTION 0x005047b0
void __cdecl FUN_005047b0()
{
}

// FUNCTION 0x005047c0
unsigned Class_00504400::FUN_005047c0(int a, int c)
{
    Out_004ccd80 o;
    OK_CHAR ok = m_20->FUN_004ccd80(m_20->FUN_004ccaa0(c), FUN_00522c40(a) & 0xffff, 1, &o);
    unsigned v = o.m_08;
    return ok ? v : 0;
}

// FUNCTION 0x00504810
unsigned Class_00504400::FUN_00504810(int a, int c)
{
    Out_004ccd80 o;
    OK_CHAR ok = m_20->FUN_004ccd80(m_20->FUN_004ccaa0(c), FUN_00522c40(a) & 0xffff, 1, &o);
    unsigned v = o.m_08;
    return ok ? v : 0;
}

// FUNCTION 0x00504860
char Class_00504400::FUN_00504860(int a, Out_004ccd80 *o, int c)
{
    if (!m_20->FUN_004ccd80(m_20->FUN_004ccaa0(c), FUN_00522c40(a) & 0xffff, 1, o)) {
        o->m_00 = 0;
        o->m_08 = 0;
        o->m_04 = 0;
        o->m_0c = 0;
        return 0;
    }
    return 1;
}

// FUNCTION 0x005048c0
int Class_00504400::FUN_005048c0(int a)
{
    int r = (FUN_00522c40(a) & 0xffff) - m_08;
    if (m_0c <= r)
        r = 0;
    return r;
}

// FUNCTION 0x005048f0
void Class_00504400::FUN_005048f0(unsigned color, int b, int *low, int *high, Class_004ebb40 *pal)
{
    if (!(color & 0x80000000))
#if VERSION > 8
    {
        int c = color & 0xff;
        color = ((pal->m_18[c * 4 + 2] | 0xffff8000) << 8 | pal->m_18[c * 4 + 1]) << 8 | pal->m_18[c * 4];
    }
#else
        color = pal->Color(color & 0xff);
#endif
    int i;
    for (i = 0; i <= 0x10; i++)
#if VERSION > 8
        {
            unsigned c = FUN_004d7510(0x80000000, color, 0x11, i);
            pal->m_18[i * 4 + 2] = (unsigned char)(c >> 16);
            pal->m_18[i * 4 + 1] = (unsigned char)(c >> 8);
            pal->m_18[i * 4] = (unsigned char)c;
        }
#else
        pal->SetColor(i, FUN_004d7510(0x80000000, color, 0x11, i));
#endif
    for (i = 0x10; i <= 0x1f; i++)
#if VERSION > 8
        {
            unsigned c = FUN_004d7510(color, 0x80ffffff, 0x10, i - 0x10);
            pal->m_18[i * 4 + 2] = (unsigned char)(c >> 16);
            pal->m_18[i * 4 + 1] = (unsigned char)(c >> 8);
            pal->m_18[i * 4] = (unsigned char)c;
        }
#else
        pal->SetColor(i, FUN_004d7510(color, 0x80ffffff, 0x10, i - 0x10));
#endif
    *low = 0;
    *high = 0xff;
}

// FUNCTION 0x005049c0
void Class_00504400::FUN_005049c0(unsigned short ch, int x, int y, Style_005049c0 *s, int dst)
{
    if (s->m_44 & 1) {
        Opt_004cebb0 opt(3, 0, s->FUN_004f47c0());
        m_20->FUN_004cd550(m_20->FUN_004ccaa0(s->m_34), FUN_005048c0(ch), 0, x + s->m_3c, y + s->m_40, &opt, dst, 0);
    }
    Opt_004cebb0 opt(s->m_38, 0, s->FUN_004f47c0());
    m_20->FUN_004cd550(m_20->FUN_004ccaa0(s->m_34), FUN_005048c0(ch), 0, x, y, &opt, dst, 0);
}
