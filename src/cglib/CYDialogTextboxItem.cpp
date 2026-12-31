// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj270 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004fc220 ?vf_126@Class_004fbf60@@UAEXXZ
// AT 0x0061a930 ??_7Class_004fbf60@@6B@
// AT 0x004cf4b0 ??1Class_004cf4b0@@QAE@XZ
// AT 0x004cef40 ??0Class_004cf4b0@@QAE@XZ
// AT 0x004cf300 ??0Class_004cf4b0@@QAE@ABV0@@Z
// AT 0x004e0760 ?vf_133@Class_004e04d0@@UAEXPAX@Z
// AT 0x004e04d0 ??0Class_004e04d0@@QAE@HH@Z
// AT 0x004e05d0 ??0Class_004e04d0@@QAE@PAXH@Z
// AT 0x004e0380 ??0Class_004e04d0@@QAE@XZ
// AT 0x004e0a50 ??1Class_004e04d0@@UAE@XZ
// AT 0x004de710 ?vf_104@Class_004e04d0@@UAEXH@Z
// AT 0x004e11a0 ?vf_37@Class_004e04d0@@UAEXHHH@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT v1522 0x00681850 ?FUN_004d0ce0@Class_004cf4b0@@QAEHXZ
// AT v1522 0x00681850 ?FUN_004d0ce0@Class_004cefb0@@QAEHXZ
// AT v1522 0x006cd4f0 ?SetStyle@Class_004cf4b0@@QAEXABURec_00505bc0@@@Z
// AT v1522 0x00476df0 ?Redraw_v1522@Class_004fbf60@@QAEXXZ
#include "common/version.h"
#include "cglib/CYString.h"

#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"
#include <windows.h>
#include <string.h>
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/through.h"
#endif

struct Rect_004fc420 {
    int left, top, right, bottom;
};

#if VERSION > 8
#define Class_004cf4b0 Class_004cefb0      // one class, one name (CYCursor.cpp)
#endif
// How a text is drawn.
#if VERSION > 8
#define Style_004cf4b0 Rec_00505bc0      // LIKELY one type with src/cglib/TextBlock.h, whose object keeps the copy of the constructor
#endif
struct Style_004cf4b0 {
    Style_004cf4b0(const Style_004cf4b0 &o)
        : m_00(o.m_00), m_04(o.m_04), m_08(o.m_08), m_0c(o.m_0c), m_10(o.m_10) {}
    int m_00, m_04, m_08, m_0c, m_10;
};

class Class_004fc3e0_Obj;

#ifndef AUTOMENU_10
#define AUTOMENU_10 0
#endif
// A text field's data (not identified yet).
#if VERSION >= V1_0_0_26
typedef CYString WindowText;      // the text of a window
#else
typedef char WindowText;
#endif
class Class_004cf4b0 {
public:
    Class_004cf4b0();
    Class_004cf4b0(const Class_004cf4b0 &o);
    ~Class_004cf4b0();
    void FUN_004cf9a0(int a);
#if VERSION >= V1_0_0_26
    void FUN_004cfa50(const CYString *s);
#endif
    void FUN_004cfe70(int a, int b, int c);
    void FUN_004cff80(int a, int b, int c);
    void FUN_004cfdd0(void *p);
    int FUN_004d0b90(int a);
    void FUN_004d0d10(int a);
    bool FUN_004d11a0(int a, int b, int *out);
    int FUN_004d0ce0();
    void FUN_004d1570(int forward);
    void FUN_004cfc50(const char *text, int pos, int extra);
#if VERSION > 7
    void FUN_v26_004dbfa0(const CYString *text, int pos, int extra);
#endif
    void FUN_004cfe20(int v);
    void FUN_004cfe10(int v);
    char FUN_004d00b0(char on);
    void FUN_004d0090(int v);
    void FUN_004d00a0(int v);
    unsigned char *FUN_004d0540(int dx, int dy, void *dst);
    void FUN_004d0e30(int index, int *x, int *y);
    Class_004fc3e0_Obj *FUN_004cfe00();
    int Count() { return m_40 == 0 ? 0 : m_44 - m_40; }
#if VERSION > 8
    void SetStyle(const Style_004cf4b0 &s);
#endif
#if VERSION >= V1_0_0_26
    bool HasText() const { return m_00 != 0 || v26_04 != 0; }
#if VERSION <= 8
    int Length() const { return m_00->length(); }
#endif
    CYString *m_00;
    const char *v26_04;             // the text when it is a C string
    int v26_08;
#else
    bool HasText() const { return m_00 != 0; }
    int Length() const { return strlen(m_00); }
    char *m_00;
#endif
    Rect_004fc420 m_04;
    unsigned m_14;
    int m_18;
    int m_1c;
#if VERSION > 8
    int GetFrom() const;
#else
    int GetFrom() const { return m_18; }
#endif
#if VERSION > 8
    int GetTo() const;
#else
    int GetTo() const { return m_1c; }
#endif
#if VERSION > 8
    char m_pad20[8];
    Style_004cf4b0 m_28;
#if VERSION > 8
    char m_pad44_v1522[8];
#endif
#else
    char m_pad20[VERSION > 8 ? 0x10 : 8];
    Style_004cf4b0 m_28;
#endif
    int m_3c;
    int *m_40;
    int *m_44;
    int m_48;
    int m_4c;
    char m_pad50[AUTOMENU_10 ? 4 : 0xc];
};

// What a field's slot 21 gives back; slot 2 of it fills in a rectangle.
struct Rect_004fc3e0 {
    short m_s0, m_s2, m_s4, m_s6, m_s8, m_sa;
};

class Class_004fc3e0_Obj {
public:
    virtual void vf_0();
    virtual void vf_1();
    virtual void vf_2(Rect_004fc3e0 *r);
};

// The application's window manager (not identified yet).
class Class_004b9b50 {
public:
    virtual void vf_0();
    virtual void vf_1();
    virtual void vf_2();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void v1522_0c();
#endif
#endif
    virtual void vf_3();
    virtual void vf_4();
    virtual void vf_5();
    virtual void vf_6();
    virtual void vf_7();
    virtual void vf_8();
    virtual void vf_9();
    virtual void vf_10();
    virtual void vf_11();
    virtual void vf_12();
    virtual void vf_13();
    virtual void vf_14();
    virtual void vf_15(void *a, Rect_004fc420 *r);
    virtual void vf_16(void *a, Rect_004fc420 *r);
    virtual void vf_17(void *p);
    unsigned Flags() { return m_24; }
    char m_pad[0x20];
    unsigned m_24;
};

extern "C" {
Class_004b9b50 *__cdecl FUN_004b9b50(void);
}

struct Msg_004fc7c0 {
    int m_00;
    int m_04;
    char m_pad08[0xc];
    unsigned m_14;
};

// What a list's scroll bar shows (its messages 0x28 and 0x29 read and set it).
struct Scroll_004fc660 {
    unsigned m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};

// The pictures of a control.
class Class_004dceb0 {
public:
    void FUN_004dd8d0(Rect_004fc420 *clip, int frame);
    char m_00[0x2c];
};

// The base of every window control; only the slots and members these functions use are named.
#if VERSION > 8
#define Class_004e04d0 Class_004de520        // (one class, one name: src/cglib/CYDialogItem.cpp)
#endif
class Class_004c0c20;
struct Class_004de520_Reader;
class Class_004e04d0;
struct Rect_004de820;
class Class_004fbf60;
class Class_004e04d0 {
public:
    Class_004e04d0(int a, int b);
    Class_004e04d0(void *a, int b);
    Class_004e04d0();
    virtual ~Class_004e04d0();
    unsigned FUN_004de520(int a, int b);
    virtual char FUN_004e0680();
    virtual char FUN_004e02a0();
    virtual char FUN_004dfd90();
    virtual int FUN_004de5a0(int);
#if VERSION >= V1_0_0_26
    virtual class Class_004bd230 *Owner();
    virtual void SetOwner(class Class_004bd230 *w);
#endif
    virtual int FUN_004de650(int);
    virtual int FUN_004de6f0();
    virtual void vf_7(Rect_004fc420 *r);
    virtual void FUN_004de8c0(Rect_004de820 *r);
    virtual void FUN_004deab0(Rect_004de820 *);
    virtual char FUN_004dec80();
    virtual char FUN_004deca0();
    virtual char FUN_004dec40();
    virtual bool vf_13();
    virtual int FUN_004dec70();
    virtual char FUN_004dec60();
    virtual char FUN_004dec90();
    virtual int FUN_004debe0();
    virtual int FUN_004dec20();
    virtual void FUN_004dec30(int);
    virtual int FUN_004de7a0(int);
    virtual int FUN_004de7b0();
    virtual int vf_22(int msg, int a, unsigned b);
    virtual bool vf_23();
    virtual int FUN_004de9e0(int, int);
    virtual int FUN_004de9f0(int);
    virtual int FUN_004dea00(int, int, int);
    virtual int FUN_004dea10(int, int, int);
    virtual int FUN_004debd0(int, int, int, int);
    virtual void FUN_004dea30(unsigned int);
    virtual void FUN_004deeb0(int);
#if VERSION >= V1_0_0_26
    virtual Class_004e04d0 *PartAt(int x, int y, int *part, int *dx, int *dy);     // the item under a point
#endif
    virtual void FUN_004e0f90(int, int, int, int);
    virtual void FUN_004e0fa0(int, int, int, int);
    virtual int FUN_004deb50(int, int);
    virtual int FUN_004deba0(int, Rect_004de820 *);
    virtual int FUN_004debc0(int);
    virtual int vf_36(int a, int b, int c);
    virtual void vf_37(int msg, int a, int b);
    virtual int FUN_004de980(int);
    virtual int FUN_004de950(int, Rect_004de820 *);
    virtual int vf_40(int a);
    virtual int vf_41();
    virtual int vf_42();
    virtual int FUN_004de930();
    virtual int vf_44();
#if VERSION >= V1_0_0_26
    virtual int FUN_v26_004edde0(int index, int text);
#endif
    virtual int FUN_004dea20(int, int);
    virtual int vf_46(int flag);
    virtual int vf_47(int a, int b);
    virtual int FUN_004e0420(int);
    virtual int FUN_004de9b0(int, int);
    virtual int FUN_004de9c0(int, int);
    virtual void FUN_004de820(Rect_004de820 *);
    virtual void FUN_004e0430(Rect_004de820 *);
    virtual void FUN_004defd0(int);
    virtual void FUN_004e0450(int);
    virtual bool FUN_004df000();
    virtual int FUN_004e0470();
    virtual void FUN_004e0a40();
    virtual void FUN_004decb0(int);
    virtual void FUN_004dedc0(unsigned char);
    virtual void FUN_004ded60();
    virtual void FUN_004dee50();
    virtual void FUN_004dee20(Rect_004de820 *);
    virtual int FUN_004df010();
    virtual void FUN_004e0d00();
    virtual char FUN_004df9c0(Rect_004de820 *);
    virtual char FUN_004df960(int, int, char);
    virtual void FUN_004dfeb0(int, int);
#if VERSION >= V1_0_0_26
    virtual int FUN_v26_004f0620(CYString *to);        // the text and the name, now as strings too
#endif
    virtual int FUN_v26_004f05b0(char *, int);
#if VERSION >= V1_0_0_26
    virtual void SetString(const CYString *s);
#endif
    virtual void vf_69(int a);
    virtual void FUN_004e0e00(int, unsigned char);
#if VERSION >= V1_0_0_26
    virtual void FUN_v26_004f0460(const CYString *s);
#endif
    virtual void FUN_v26_004f0390(const char *);
#if VERSION >= V1_0_0_26
    virtual int FUN_v26_004f06b0(CYString *to);
#endif
    virtual int FUN_v26_004f0670(char *, int);
    virtual void FUN_004de5f0(char, char);
    virtual int vf_74(int vertical);
    virtual void vf_75(int pass);
    virtual void FUN_004dff30(unsigned char);
    virtual void FUN_004df060(int, int);
    virtual void FUN_004df0c0(int);
    virtual void FUN_004e1150(int);
    virtual void FUN_004df100(int);
    virtual int FUN_004de7e0(int);
    virtual int FUN_004de800();
    virtual int FUN_004dee10();
    virtual void FUN_004ded00();
    virtual unsigned int FUN_004dffa0(int);
    virtual char FUN_004dfcf0(char, int *, char);
    virtual int FUN_004dfd20(int, int);
    virtual void FUN_004dfb10(int, int, int);
    virtual int FUN_004dfa40(int, int, int);
    virtual void FUN_004e0220();
    virtual void vf_91();
    virtual int FUN_004e0090(int, int, int);
    virtual void vf_93(Msg_004fc7c0 *m);
    virtual int FUN_004e01b0(int, int, int, int, int, int);
    virtual char FUN_004e01d0(int, int, int, int, int);
    virtual int vf_96(int a, int key, int c);
    virtual bool vf_97(int key);
    virtual void FUN_004df930(int);
    virtual void FUN_004df3d0(int);
    virtual void DrawButton(int, Rect_004de820 *);
    virtual void DrawArrow(int, int, Rect_004de820 *);
    virtual void FUN_004df880(Rect_004de820 *);
    virtual bool FUN_004df8c0(Rect_004de820 *);
    virtual void vf_104(int a);
    virtual void FUN_004de740();
    virtual void FUN_004de720(int);
    virtual void FUN_004de750(int);
    virtual void FUN_004de760(int);
    virtual void FUN_004de790();
    virtual void FUN_004de770(int);
    virtual void FUN_004de810(int);
    virtual WindowText *vf_112();
    virtual CYString *FUN_004e04a0();
    virtual void vf_114(int a, int b, int c);
    virtual void vf_115(int a, int b, int c);
    virtual void FUN_004e1900(unsigned int);
    virtual void FUN_004e1930();
#if VERSION >= V1_0_0_26
    virtual Class_004e04d0 *Outermost();
#endif
    virtual char FUN_004e22d0(Class_004e04d0 *, Class_004e04d0 *);
    virtual void FUN_004e2400(Class_004e04d0 *);
    virtual void FUN_004e0fb0(int);
    virtual void FUN_004e1050(int);
    virtual int FUN_004e1070(int);
    virtual void FUN_004e10a0(int);
    virtual int FUN_004e1130();
    virtual void FUN_004e0760(Class_004e04d0 *);
    virtual Class_004fbf60 *Copy();
    virtual void FUN_004e1940(Class_004de520_Reader *, int);
    virtual char FUN_004e21f0(Class_004de520_Reader *, int);
    virtual char FUN_004e3320(int, int);
    virtual char FUN_004e3050(int);
    virtual void FUN_004e2480(Class_004c0c20 *);
    virtual void FUN_004e3040(Class_004c0c20 *);
#if VERSION >= V1_0_0_26
    virtual void SetParent(Class_004e04d0 *w);
#endif
    virtual void vf_133(void *p);
    virtual Class_004cf4b0 *vf_134();
    virtual int vf_135(int a, int b, int c);
    virtual void vf_136(int a);
    char m_pad04[0xc];
    unsigned char m_10;
    char m_pad11[0x17];
    int m_28;
    char m_pad2c[4];
#if VERSION >= V1_0_0_26
    CYString *m_30;
#else
    void *m_30;
#endif
    char m_pad34[4];
    unsigned m_38;
    char m_pad3c[0x28];
    int m_64;
    int m_68;
    int m_6c;
    char m_pad70[0x24];
    int m_94;
    int m_98;
    Class_004e04d0 *m_9c;
    char m_pada0[0x20];
    char m_c0[4];
    unsigned m_c4;
    int m_c8;
    Class_004dceb0 m_cc;
    int m_f8;
};

extern Rect_004fc420 gE_00656e08;
bool FUN_004c4fc0();
void __cdecl FUN_004d19c0(int x0, int y0, int x1, int y1, unsigned color);

class Class_004fbf60 : public Class_004e04d0 {
public:
#if VERSION > 8
    void FUN_004fcff0(Class_004cf4b0 *d);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    void Redraw_v1522();          // (its copy stands in src/cglib/CYDialogManager.cpp, 0051a340)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    void Redraw_v1522() { vf_36(8, 0, 0); }
#endif
#endif
    Class_004fbf60(int a, int b);
    Class_004fbf60(void *a, int b);
    Class_004fbf60();
    virtual ~Class_004fbf60();
    
    virtual void vf_133(void *p);
    virtual Class_004cf4b0 *vf_134();
    virtual int vf_135(int a, int b, int c);
    virtual void vf_136(int a);
    virtual int vf_22(int msg, int a, unsigned b);
    virtual bool vf_23();
    virtual void vf_37(int msg, int a, int b);
    virtual int vf_40(int a);
    virtual int vf_41();
    virtual int vf_42();
    virtual int vf_44();
    virtual int vf_46(int flag);
    virtual int vf_47(int a, int b);
    virtual void vf_69(int a);
#if VERSION >= V1_0_0_26
    virtual void SetString(const CYString *s);
#endif
    
    virtual void vf_91();
    virtual void vf_93(Msg_004fc7c0 *m);
    virtual WindowText *vf_112();
    virtual void vf_114(int a, int b, int c);
    virtual void vf_115(int a, int b, int c);
    virtual int vf_96(int a, int key, int c);
    virtual int vf_74(int vertical);
    virtual void vf_75(int pass);
    virtual bool vf_97(int key);
    virtual Class_004fbf60 *Copy();
    char m_pad_fc[0x58];
    unsigned m_154;
    unsigned m_158;
    Class_004cf4b0 *m_15c;
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
// (the class by the name of src/cglib/CYDialogListboxItem.cpp, whose object has the one deleting destructor, 00568a40)
class Class_004cef40 {
public:
    ~Class_004cef40();
};
#define DELETE_TEXT(p) delete (Class_004cef40 *)p
#else
#define DELETE_TEXT(p) delete p
#endif

// FUNCTION 0x004fbf60
Class_004fbf60::Class_004fbf60(int a, int b) : Class_004e04d0(a, b), m_154(0), m_158(0), m_15c(0)
{
    m_28 = 5;
    if (m_30) {
#if VERSION >= V1_0_0_26
        (*(Class_004e04d0 *)this).vf_36(0x5c, 0, (int)m_30);
        delete m_30;
        m_30 = 0;
#else
        (*(Class_004e04d0 *)this).vf_36(0xf, 0, (int)m_30);
        FUN_004b9b50()->vf_17(&m_30);
#endif
    }
    if (FUN_004b9b50()->Flags() & 8) {
#if VERSION > 8
        unsigned val = m_c4;
        if (!(val & 0x80))
#else
        if (!(m_c4 & 0x80))
#endif
            Class_004e04d0::vf_104(0x80);
    }
    if (!(m_10 & 0x80))
        ((Class_004e04d0 *)this)->vf_36(0x1c, 4, 0);
}

// FUNCTION 0x004fc050
Class_004fbf60::Class_004fbf60(void *a, int b) : Class_004e04d0(a, b), m_154(0), m_158(0), m_15c(0)
{
    m_28 = 5;
    if (m_30) {
#if VERSION >= V1_0_0_26
        (*(Class_004e04d0 *)this).vf_36(0x5c, 0, (int)m_30);
        delete m_30;
        m_30 = 0;
#else
        (*(Class_004e04d0 *)this).vf_36(0xf, 0, (int)m_30);
        FUN_004b9b50()->vf_17(&m_30);
#endif
    }
    if (FUN_004b9b50()->Flags() & 8) {
#if VERSION > 8
        unsigned val = m_c4;
        if (!(val & 0x80))
#else
        if (!(m_c4 & 0x80))
#endif
            Class_004e04d0::vf_104(0x80);
    }
    if (!(m_10 & 0x80))
        ((Class_004e04d0 *)this)->vf_36(0x1c, 4, 0);
}

// FUNCTION 0x004fc120
Class_004fbf60::Class_004fbf60() : m_154(0), m_158(0), m_15c(0)
{
    m_28 = 5;
    if (FUN_004b9b50()->Flags() & 8) {
        if (!((int)m_c4 & 0x80))
            Class_004e04d0::vf_104(0x80);
    }
    if (!(m_10 & 0x80))
        ((Class_004e04d0 *)this)->vf_36(0x1c, 4, 0);
}

// FUNCTION 0x004fc1b0
Class_004fbf60::~Class_004fbf60()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Through((class Class_Stream_004c0dc0 *)0);          // (no code; FITTED: the function comes a round later)
#endif
    if (m_15c) {
        DELETE_TEXT(m_15c);
        m_15c = 0;
    }
}

// FUNCTION 0x004fc220
Class_004fbf60 *Class_004fbf60::Copy()
{
    Class_004fbf60 *c = new Class_004fbf60;
    c->vf_133(this);
    return c;
}

// FUNCTION 0x004fc2f0
void Class_004fbf60::vf_133(void *p)
{
    Class_004fbf60 *o = (Class_004fbf60 *)p;
    Class_004e04d0::vf_133(p);
    m_154 = o->m_154;
    m_158 = o->m_158;
    if (o->m_15c)
        m_15c = new Class_004cf4b0(*o->m_15c);
    else
        m_15c = 0;
}

// FUNCTION 0x004fc3b0
int Class_004fbf60::vf_22(int msg, int a, unsigned b)
{
    if (msg == 0x1c)
        return vf_135(b & 0xffff, b >> 16, a);
    return 0;
}

// FUNCTION 0x004fc3e0
int Class_004fbf60::vf_41()
{
    Class_004fc3e0_Obj *o = (Class_004fc3e0_Obj *)FUN_004de7b0();
    if (o) {
        Rect_004fc3e0 r;
        o->vf_2(&r);
        return r.m_s4 + r.m_s6 + r.m_sa;
    }
    return 1;
}

// FUNCTION 0x004fc420
int Class_004fbf60::vf_42()
{
#if VERSION > 8
    if (0) m_15c->GetTo();         // (FITTED: no code; the order of the functions)
#endif
    Class_004cf4b0 *d = vf_134();
    if (d) {
        Rect_004fc420 r = d->m_04;
        return r.right - r.left;
    }
    return 0;
}

// FUNCTION 0x004fc460
int Class_004fbf60::vf_44()
{
    int result;
    Class_004cf4b0 *d = vf_134();
    if (d) {
        Class_004fc3e0_Obj *p = (Class_004fc3e0_Obj *)FUN_004de7b0();
        if (p) {
            d->FUN_004cfdd0(p);
            return d->FUN_004d0b90(-1);
        }
    }
    return result;
}

// FUNCTION 0x004fc4a0
int Class_004fbf60::vf_46(int flag)
{
    Rect_004fc420 r;
    FUN_004de8c0((Rect_004de820 *)&r);
    int n;
    if (!flag) {
        n = vf_36(0x17, 0, 0);
        return (r.bottom - r.top) / n;
    }
    n = vf_36(0x1a, 0, 0);
    n *= vf_36(0x1e, 0, 0);
    return (r.right - r.left) / n;
}

// FUNCTION 0x004fc520
int Class_004fbf60::vf_47(int mode, int pos)
{
#if VERSION > 8
    if (0) m_15c->GetTo();         // (FITTED: no code; the order of the functions)
#endif
    int result;
    Class_004cf4b0 *d = vf_134();
    if (d) {
        int rows = vf_36(0x17, 0, 0);
        if (rows <= 0)
            rows = 1;
        vf_36(0x1a, 0, 0);
        int total = vf_36(0x18, 0, 0);
        Rect_004fc420 r;
        FUN_004de8c0((Rect_004de820 *)&r);
        int page = (r.bottom - r.top) / rows;
        int cur = d->m_4c;
        if (mode == 3)
            pos = page * pos + cur;
        else if (mode == 2)
            pos = pos + cur;
        if (page + pos > total) {
            mode = 1;
            pos = total - page;
        }
        if (pos < 0) {
            pos = 0;
            mode = 1;
        }
        if (mode == 1) {
            if (cur != pos) {
                d->FUN_004d0d10(pos);
                vf_36(8, 0, 0);
            }
        } else if (pos < cur) {
            d->FUN_004d0d10(pos);
            vf_36(8, 0, 0);
        } else if (pos >= cur + page) {
            pos = pos - page + 1;
            d->FUN_004d0d10(pos);
            vf_36(8, 0, 0);
        }
        result = d->m_4c;
    } else
        result = pos;
    vf_36(0x32, 0, 0);
    return result;
}

// FUNCTION 0x004fc650
int Class_004fbf60::vf_40(int a)
{
    return 2;
}

// FUNCTION 0x004fc660
int Class_004fbf60::vf_74(int vertical)
{
    if (m_9c != 0 && m_9c->m_28 == 9) {
        Scroll_004fc660 info;
        m_9c->m_9c = 0;
        if (vertical) {
            info.m_08 = 0;
            info.m_10 = vf_36(0x33, 0, 0);
            info.m_0c = vf_36(0x18, 0, 0) - info.m_10;
            if (info.m_0c < info.m_08)
                info.m_0c = info.m_08;
            info.m_04 = 0;
            info.m_00 = 0xf;
            m_9c->vf_36(0x29, 0, (int)&info);
        } else {
            m_9c->vf_36(0x28, 0, (int)&info);
            info.m_00 = 0xf;
            info.m_08 = 0;
            int total = vf_36(0x18, 0, 0);
            info.m_0c = total - vf_36(0x33, 0, 0);
            if (info.m_0c < info.m_08)
                info.m_0c = info.m_08;
            info.m_04 = m_64;
            m_9c->vf_36(0x29, 0, (int)&info);
        }
        if (m_9c->m_9c == 0)
            m_9c->m_9c = this;
        return 1;
    }
    return 0;
}

// FUNCTION 0x004fc790
bool Class_004fbf60::vf_23()
{
    return false;
}

// FUNCTION 0x004fc7a0
void Class_004fbf60::vf_91()
{
    if (m_c4 & 0x80)
        vf_136(2);
}

// FUNCTION 0x004fc7c0
void Class_004fbf60::vf_93(Msg_004fc7c0 *m)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) m_15c->GetTo();         // (FITTED: no code; the order of the functions)
#endif
    if ((m_c4 & 0x80) && vf_13()) {
        Class_004cf4b0 *d = vf_134();
        if (d) {
            Class_004fc3e0_Obj *o = (Class_004fc3e0_Obj *)FUN_004de7b0();
            if (o) {
                int pos;
                d->FUN_004cfdd0(o);
                if (d->FUN_004d11a0(m->m_00, m->m_04, &pos)) {
                    if (!(m->m_14 & 0x20)) {
                        if (d->m_18 != pos)
                            d->m_18 = pos;
                        else
                            goto done;
                    } else {
#if VERSION > 8 && PROGRAM_OF_9 == 2
                        if (d->m_1c != pos)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                        if (d->GetTo() != pos)
#endif
                            d->m_1c = pos;
                        else
                            goto done;
                    }
#if VERSION > 8
                    Redraw_v1522();
#else
                    vf_36(8, 0, 0);
#endif
                }
            }
        }
    }
done:
    if (!(m->m_14 & 0x20))
        FUN_004ded00();
}

// FUNCTION 0x004fc860
int Class_004fbf60::vf_96(int a, int key, int c)
{
#if AUTOMENU_10
    if (key != 0x800a && key != 0x8006 && key != 0x8002 && key != 8 && key != 0x8007 && key != 0x8005) {
        if (m_6c > 0) {
            Class_004cf4b0 *d = vf_134();
            if (d && d->m_18 == d->m_1c && vf_36(0xe, 0, 0) >= m_6c)
                return 0;
        }
        if ((key & 0xffff) < 0x20 || (key & 0xffff) >= 0x7f)
            return 0;
    }
#else
#if VERSION > 8
    if (key != 0xe00a && key != 0xe006 && key != 0xe002 && key != 8 && key != 0xe007 && key != 0xe005) {
        if (key >= 0x20) {
            if (key < 0xe000)
                return key;
            if (key > 0xefff)
                return key;
        }
        key = 0;
    }
#else
#if VERSION > 7
    if (key != 0xe00a && key != 0xe006 && key != 0xe002 && key != 8 && key != 0xe007 && key != 0xe005 &&
        (key < 0x20 || (key >= 0xe000 && key <= 0xefff)))
#else
    if (key != 0x800a && key != 0x8006 && key != 0x8002 && key != 8 && key != 0x8007 && key != 0x8005 &&
        ((key & 0xffff) < 0x20 || (key & 0xffff) >= 0xff))
#endif
        key = 0;
#endif
#endif
    return key;
}

// FUNCTION 0x004fc8b0
void Class_004fbf60::vf_37(int msg, int a, int b)
{
    if (msg != 0x34) {
        Class_004e04d0::vf_37(msg, a, b);
        return;
    }
    vf_136(a != 0);
    Class_004e04d0::vf_37(0x34, a, b);
}

// FUNCTION 0x004fc900
bool Class_004fbf60::vf_97(int key)
{
    if ((m_c4 & 0x80) && vf_13() && !FUN_004dec80()) {
        Class_004cf4b0 *d = vf_134();
        if (d) {
            int k = vf_36(0x30, key, 0);
            if (k) {
                int pos = d->m_1c;
#if VERSION > 7
                if (k == 0xe006) {
#else
                if (k == 0x8006) {
#endif
                    if (d->HasText() && pos) {
                        d->m_1c = pos - 1;
                        if (!FUN_004c4fc0())
                            d->m_18 = d->m_1c;
#if VERSION > 8
                        Redraw_v1522();
                    }
#if VERSION > 7
                    return true;
                } else if (k == 0xe002) {
#else
                } else if (k == 0x8002) {
#endif
                    if (d->HasText() && pos < d->FUN_004d0ce0()) {
                        d->m_1c++;
                        if (!FUN_004c4fc0())
                            d->m_18 = d->m_1c;
                        Redraw_v1522();
#else
                        vf_36(8, 0, 0);
                    }
#if VERSION > 7
                    return true;
                } else if (k == 0xe002) {
#else
                } else if (k == 0x8002) {
#endif
                    if (d->HasText() && pos < d->FUN_004d0ce0()) {
                        d->m_1c++;
                        if (!FUN_004c4fc0())
                            d->m_18 = d->m_1c;
                        vf_36(8, 0, 0);
#endif
                    }
#if VERSION > 7
                    return true;
                } else if (k == 0xe008) {
                    return true;
                } else if (k == 0xe004) {
                    return true;
                } else if (k == 0xe005) {
#else
                } else if (k == 0x8008) {
                } else if (k == 0x8004) {
                } else if (k == 0x8005) {
#endif
                    if (d->HasText()) {
                        d->m_1c = d->FUN_004d0ce0();
                        if (!FUN_004c4fc0())
                            d->m_18 = d->m_1c;
#if VERSION > 8
                        Redraw_v1522();
                    }
#if VERSION > 7
                    return true;
                } else if (k == 0xe007) {
#else
                } else if (k == 0x8007) {
#endif
                    if (d->HasText()) {
                        d->m_1c = 0;
                        if (!FUN_004c4fc0())
                            d->m_18 = d->m_1c;
                        Redraw_v1522();
                    }
#if VERSION > 7
                    return true;
#endif
                } else if (k == 8) {
                    if (d->HasText()) {
                        d->FUN_004d1570(0);
                        Redraw_v1522();
                    }
#if VERSION > 7
                    return true;
                } else if (k == 0xe00a) {
#else
                } else if (k == 0x800a) {
#endif
                    if (d->HasText()) {
                        d->FUN_004d1570(1);
                        Redraw_v1522();
#else
                        vf_36(8, 0, 0);
                    }
#if VERSION > 7
                    return true;
                } else if (k == 0xe007) {
#else
                } else if (k == 0x8007) {
#endif
                    if (d->HasText()) {
                        d->m_1c = 0;
                        if (!FUN_004c4fc0())
                            d->m_18 = d->m_1c;
                        vf_36(8, 0, 0);
                    }
#if VERSION > 7
                    return true;
#endif
                } else if (k == 8) {
                    if (d->HasText()) {
                        d->FUN_004d1570(0);
                        vf_36(8, 0, 0);
                    }
#if VERSION > 7
                    return true;
                } else if (k == 0xe00a) {
#else
                } else if (k == 0x800a) {
#endif
                    if (d->HasText()) {
                        d->FUN_004d1570(1);
                        vf_36(8, 0, 0);
#endif
                    }
                    return true;
                } else {
#if VERSION > 7
                    CYString text;
                    text += CYChar((unsigned short)k);
                    if (d->GetFrom() != d->GetTo())
                        d->FUN_004d1570(0);
                    if (vf_36(0xe, 0, 0) < m_6c) {
                        d->FUN_v26_004dbfa0(&text, d->GetTo(), 0x100);
#else
                    char text[2];
                    text[0] = (char)k;
                    text[1] = 0;
                    if (d->m_18 != pos)
                        d->FUN_004d1570(0);
#if !AUTOMENU_10
                    if (vf_36(0xe, 0, 0) < m_6c)
#endif
                    {
                        d->FUN_004cfc50(text, d->m_1c, 0x100);
#endif
#if VERSION > 8
                        int to = d->m_1c + 1;
                        d->m_1c = to;
                        d->m_18 = to;
                    }
                    Redraw_v1522();
#else
                        d->m_1c++;
                        d->m_18 = d->m_1c;
                    }
                    vf_36(8, 0, 0);
#endif
                }
                return true;
            }
        }
    }
    return false;
}

// Keeps the caret inside the text.
#if VERSION > 8
#if VERSION <= 8
void __stdcall FUN_004fcff0(Class_004cf4b0 *d);
#endif
#else
void __stdcall FUN_004fcff0(Class_004cf4b0 *d);
#endif

// FUNCTION 0x004fcae0
void Class_004fbf60::vf_75(int pass)
{
    if ((pass == 0 && !(m_c4 & 0x200000)) || (pass == 1 && (m_c4 & 0x200000))) {
        Rect_004fc420 r;
        vf_7(&r);
        if (r.left < gE_00656e08.right && r.right > gE_00656e08.left && r.top < gE_00656e08.bottom &&
            r.bottom > gE_00656e08.top) {
            int frame = FUN_004de6f0();
            switch (m_c4 & 0x1f) {
            case 0:
            case 2:
            case 0x10:
                if (!(m_c4 & 0x100000)) {
                    if (m_f8)
                        m_cc.FUN_004dd8d0(&r, frame);
                    else
                        FUN_004d19c0(r.left, r.top, r.right, r.bottom, FUN_004de520(0, frame));
                }
                FUN_004b9b50()->vf_16(m_c0, &r);
                FUN_004b9b50()->vf_15(m_c0, &r);
                if (vf_112() || (m_c4 & 0x80)) {
                    Class_004fc3e0_Obj *font = (Class_004fc3e0_Obj *)FUN_004de7b0();
                    if (font) {
                        if ((m_c4 & 0x80) && frame == 1)
                            frame = 0;
                        Class_004cf4b0 *d = vf_134();
                        if (d) {
                            d->FUN_004cfdd0(font);
#if AUTOMENU_10
                            int x, y;
#endif
                            char on = 0;
                            Style_004cf4b0 style = d->m_28;
#if VERSION > 8
#if VERSION > 8
                            if (frame == 0 && (unsigned)(d->m_44 - d->m_40) != 0) {
                                if (style.m_00 & 0x40000000)
                                    d->FUN_004cfe10(FUN_004de520(3, frame));
                                if (style.m_04 & 0x40000000)
                                    d->FUN_004cfe20(0xff);
                            } else {
#else
                            if (frame != 0 || d->Count() == 0) {
#endif
#else
                            if (frame != 0 || d->Count() == 0) {
#endif
                                d->FUN_004cfe20(0xff);
                                d->FUN_004cfe10(FUN_004de520(3, frame));
                                on = d->FUN_004d00b0(1);
                            }
#if !AUTOMENU_10
                            d->FUN_004d0090(FUN_004de520(8, frame));
                            d->FUN_004d00a0(FUN_004de520(9, frame));
#endif
                            d->FUN_004d0540(0, 0, 0);
                            if (m_c4 & 0x80) {
                                FUN_004fcff0(d);
                                if (!(m_154 & 0xc0000000) && d->m_18 == d->m_1c && vf_13() && !FUN_004dec80()) {
#if !AUTOMENU_10
                                    int x, y;
#endif
                                    d->FUN_004d0e30(d->m_1c, &x, &y);
                                    Rect_004fc3e0 size;
                                    d->FUN_004cfe00()->vf_2(&size);
                                    Rect_004fc420 box = d->m_04;
                                    FUN_004d19c0(box.left + x, box.top + y, box.left + x + 1,
                                                 box.top + size.m_s4 + size.m_s6 + y, 0x80ffffff);
                                }
                            }
#if VERSION > 8
                            d->SetStyle(style);
#else
                            d->m_28 = style;
#endif
                            d->FUN_004d00b0(on);
                        }
                    }
                }
                break;
            }
        }
    }
}

// FUNCTION 0x004fce10
WindowText *Class_004fbf60::vf_112()
{
#if VERSION > 8
    if (0) m_15c->GetTo();         // (FITTED: no code; the order of the functions)
#endif
    Class_004cf4b0 *d = vf_134();
    if (d)
        return d->m_00;
    return 0;
}

// FUNCTION 0x004fce30
void Class_004fbf60::vf_69(int a)
{
    Class_004cf4b0 *d = vf_134();
    if (d)
        d->FUN_004cf9a0(a);
    vf_36(0x1c, 3, 0);
    vf_36(0x32, 0, 0);
    vf_36(8, 0, 0);
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0050f1b0
void Class_004fbf60::SetString(const CYString *s)
{
    Class_004cf4b0 *d = vf_134();
    if (d)
        d->FUN_004cfa50(s);
    vf_36(0x1c, 3, 0);
    vf_36(0x32, 0, 0);
    vf_36(8, 0, 0);
}
#endif

// FUNCTION 0x004fce80
void Class_004fbf60::vf_114(int a, int b, int c)
{
    Class_004cf4b0 *d = vf_134();
    if (d)
        d->FUN_004cfe70(a, b, c);
}

// FUNCTION 0x004fceb0
void Class_004fbf60::vf_115(int a, int b, int c)
{
    Class_004cf4b0 *d = vf_134();
    if (d)
        d->FUN_004cff80(a, b, c);
}

// FUNCTION 0x004fcee0
Class_004cf4b0 *Class_004fbf60::vf_134()
{
#if VERSION > 8
    if (0) m_15c->GetTo();         // (FITTED: no code; the order of the functions)
#endif
#if VERSION > 8
    if (!m_15c) {
        m_15c = new Class_004cf4b0;
        Style_004cf4b0 style = m_15c->m_28;
        style.m_00 |= 0x40000000;
        style.m_04 |= 0x40000000;
        m_15c->m_28 = style;
    }
    if (m_15c) {
        Rect_004fc420 r;
        vf_7(&r);
        FUN_004b9b50()->vf_15(m_c0, &r);
        int x = -m_94;
        r.top -= x;
        r.right += x;
        r.left -= x;
        r.bottom += x;
        m_15c->m_04 = r;
        unsigned flags = (vf_13() ? 0x10 : 0) | m_38;
        m_15c->m_14 = flags;
#else
    if (!m_15c)
        m_15c = new Class_004cf4b0;
    if (m_15c) {
        Rect_004fc420 r;
        vf_7(&r);
        FUN_004b9b50()->vf_15(m_c0, &r);
        int x = -m_94;
        r.right += x;
        r.top -= x;
        r.left -= x;
        r.bottom += x;
        m_15c->m_04 = r;
        m_15c->m_14 = (vf_13() ? 0x10 : 0) | m_38;
#endif
    }
    return m_15c;
}

// FUNCTION 0x004fcff0
#if VERSION > 8
void Class_004fbf60::FUN_004fcff0(Class_004cf4b0 *d)
#else
void __stdcall FUN_004fcff0(Class_004cf4b0 *d)
#endif
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) d->GetTo();         // (FITTED: no code; the order of the functions)
#endif
    if (!d->m_00) {
        d->m_18 = 0;
        d->m_1c = 0;
        return;
    }
#if VERSION > 8
    int n = d->m_00->length();
#else
    int n = d->Length();
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (d->m_1c < 0 || d->m_1c > n) {
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (d->GetTo() < 0 || d->m_1c > n) {
#endif
        d->m_18 = n;
        d->m_1c = n;
    }
}

// FUNCTION 0x004fd030
int Class_004fbf60::vf_135(int a, int b, int c)
{
#if VERSION > 8
    if (0) m_15c->GetTo();         // (FITTED: no code; the order of the functions)
#endif
    if (m_c4 & 0x80) {
        Class_004cf4b0 *d = vf_134();
        if (d && d->HasText()) {
#if VERSION > 8
            int n = d->m_00->length();
#else
            int n = d->Length();
#endif
            if (c == 0 || c == 5) {
                d->m_18 = max(min(a, n), 0);
                d->m_1c = max(min(b, n), 0);
            } else if (c == 3) {
                d->m_18 = n;
                d->m_1c = n;
            } else if (c == 4) {
                d->m_18 = 0;
                d->m_1c = n;
            } else {
                return 1;
            }
            vf_36(8, 0, 0);
        }
    }
    return 0;
}

// FUNCTION 0x004fd0f0
void Class_004fbf60::vf_136(int a)
{
    if (a == 2) {
        if (timeGetTime() > m_158) {
            m_154 ^= 0x40000000;
            m_158 = timeGetTime() + ((m_154 & 0x40000000) ? 500 : 1000);
            vf_36(8, 0, 0);
        }
    } else if (a == 1) {
        if (m_154 & 0xc0000000)
            vf_36(8, 0, 0);
        m_154 &= 0x3fffffff;
        m_158 = timeGetTime() + 1000;
    } else if (a == 0) {
        if (!(m_154 & 0xc0000000))
            vf_36(8, 0, 0);
        m_154 = 0x80000000;
        m_158 = timeGetTime() + 500;
    }
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// A copy out of a header there: LIKELY the text's (Class_004cf4b0), whose rectangle stands at that offset (FITTED).
struct Part_v902_0056ccd0 {
    void GetRect(int *out) const;
    char m_00[0xc];
    int m_0c, m_10, m_14, m_18;
};
// FUNCTION v902 0x0056ccd0
void Part_v902_0056ccd0::GetRect(int *out) const
{
    out[0] = m_0c;
    out[1] = m_10;
    out[2] = m_14;
    out[3] = m_18;
}
#endif
#if VERSION > 8
inline int Class_004cf4b0::GetFrom() const { return m_18; }
struct Part_v1522_006d0ed0 {
    void Set(int value);
    char m_00_[0x20];
    int m_20;
};
// FUNCTION v1522 0x006d0ed0
void Part_v1522_006d0ed0::Set(int value)
{
    m_20 = value;
}
inline int Class_004cf4b0::GetTo() const { return m_1c; }
struct Part_v1522_006d0ef0 {
    void Set(int value);
    char m_00_[0x24];
    int m_24;
};
// FUNCTION v1522 0x006d0ef0
void Part_v1522_006d0ef0::Set(int value)
{
    m_24 = value;
}
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so: copies out of headers there (FITTED).
// Which classes they belong to is not known.
struct Part_v1522_006d0f00 {
    int Get() const;
    char m_00_[0x5c];
    int m_5c;
};
// FUNCTION v1522 0x006d0f00
int Part_v1522_006d0f00::Get() const
{
    return m_5c;
}
#endif
