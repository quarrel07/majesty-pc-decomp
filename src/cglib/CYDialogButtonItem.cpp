// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object of the link (config/1.0.0.4/sources.tsv).
// AT 0x004fde60 ?vf_126@Class_004fddb0@@UAEXXZ
// AT 0x004e0760 ?FUN_004e0760@Class_004e04d0@@QAEXPAX@Z
// AT 0x004e04d0 ??0Class_004e04d0@@QAE@HH@Z
// AT 0x004e05d0 ??0Class_004e04d0@@QAE@PAXH@Z
// AT 0x004e0380 ??0Class_004e04d0@@QAE@XZ
// AT 0x004e0a50 ??1Class_004e04d0@@UAE@XZ
// AT 0x004de710 ?vf_104@Class_004e04d0@@UAEXH@Z
// AT 0x004e11a0 ?vf_37@Class_004e04d0@@UAEXHHH@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <string.h>

#if VERSION >= V1_0_0_26
class CYString;
#endif

struct Rect_004fc420 {
    int left, top, right, bottom;
};

// A text field's data (not identified yet).
class Class_004cf4b0 {
public:
    Class_004cf4b0();
    Class_004cf4b0(const Class_004cf4b0 &o);
    ~Class_004cf4b0();
    void FUN_004cf9a0(int a);
    void FUN_004cfe70(int a, int b, int c);
    void FUN_004cff80(int a, int b, int c);
    void FUN_004cfdd0(void *p);
    int FUN_004d0b90(int a);
    void FUN_004d0d10(int a);
    bool FUN_004d11a0(int a, int b, int *out);
    char *m_00;
    Rect_004fc420 m_04;
    unsigned m_14;
    int m_18;
    int m_1c;
    char m_pad20[0x2c];
    int m_4c;
    char m_pad50[0xc];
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
    virtual void vf_16();
    virtual void vf_17(void *p);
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

// A part of every control (its functions are in another object).
class Sub_004dd940 {
public:
    void FUN_004dd8d0(Rect_004fc420 *clip, int frame);
    int m_00;
};

// The base of every window control; only the slots and members these functions use are named.
#if VERSION > 8
#define Class_004e04d0 Class_004de520        // (one class, one name: src/cglib/CYDialogItem.cpp)
#endif
class CYString;
class Class_004c0c20;
struct Class_004de520_Event;
struct Class_004de520_Reader;
class Class_004e04d0;
struct Rect_004de820;
class Class_004fddb0;
class Class_004e04d0 {
public:
    Class_004e04d0(int a, int b);
    Class_004e04d0(void *a, int b);
    Class_004e04d0();
    virtual ~Class_004e04d0();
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
    virtual void FUN_004de850(Rect_004de820 *r);
    virtual void FUN_004de8c0(Rect_004de820 *r);
    virtual void FUN_004deab0(Rect_004de820 *);
    virtual char FUN_004dec80();
    virtual char FUN_004deca0();
    virtual char FUN_004dec40();
    virtual char FUN_004dec50();
    virtual int FUN_004dec70();
    virtual char FUN_004dec60();
    virtual char FUN_004dec90();
    virtual int FUN_004debe0();
    virtual int FUN_004dec20();
    virtual void FUN_004dec30(int);
    virtual int FUN_004de7a0(int);
    virtual int FUN_004de7b0();
    virtual int FUN_004de970(int msg, int a, int b);
    virtual char FUN_004de9d0();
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
    virtual int FUN_004e1160(int a, int b, int c);
    virtual int FUN_004e11a0(int msg, int a, int b);
    virtual int FUN_004de980(int);
    virtual int FUN_004de950(int, Rect_004de820 *);
    virtual int FUN_004de990(int a);
    virtual int FUN_004de910();
    virtual int FUN_004de920();
    virtual int FUN_004de930();
    virtual int FUN_004de940();
#if VERSION >= V1_0_0_26
    virtual int FUN_v26_004edde0(int index, int text);
#endif
    virtual int FUN_004dea20(int, int);
    virtual int FUN_004deaa0(int flag);
    virtual int FUN_004de9a0(int a, int b);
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
    virtual void FUN_v26_004f02d0(const CYString *s);
#endif
    virtual void FUN_v26_004f0210(const char *a);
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
    virtual int FUN_004e0d40(int);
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
    virtual void FUN_004dffd0();
    virtual int FUN_004e0090(int, int, int);
    virtual void FUN_004e00b0(Class_004de520_Event *m);
    virtual int FUN_004e01b0(int, int, int, int, int, int);
    virtual char FUN_004e01d0(int, int, int, int, int);
    virtual int FUN_004e0d20(int a, int key, int c);
    virtual char FUN_004e0d30(int);
    virtual void FUN_004df930(int);
    virtual void FUN_004df3d0(int r);
    virtual void DrawButton(int a, Rect_004de820 *r);
    virtual void DrawArrow(int i, int a, Rect_004de820 *r);
    virtual void FUN_004df880(Rect_004de820 *);
    virtual bool FUN_004df8c0(Rect_004de820 *);
    virtual void FUN_004de710(int a);
    virtual void FUN_004de740();
    virtual void FUN_004de720(int);
    virtual void FUN_004de750(int);
    virtual void FUN_004de760(int);
    virtual void FUN_004de790();
    virtual void FUN_004de770(int);
    virtual void FUN_004de810(int);
    virtual CYString *FUN_004e0490();
    virtual CYString *FUN_004e04a0();
    virtual void FUN_004e0f70(int a, int b, int c);
    virtual void FUN_004e0f80(int a, int b, int c);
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
    virtual Class_004fddb0 *FUN_004fde60();
    virtual void FUN_004e1940(Class_004de520_Reader *, int);
    virtual char FUN_004e21f0(Class_004de520_Reader *, int);
    virtual char FUN_004e3320(int, int);
    virtual char FUN_004e3050(int);
    virtual void FUN_004e2480(Class_004c0c20 *);
    virtual void FUN_004e3040(Class_004c0c20 *);
#if VERSION >= V1_0_0_26
    virtual void SetParent(Class_004e04d0 *w);
#endif
    
    char m_pad04[0xc];
    unsigned char m_10;
    char m_pad11[0x17];
    int m_28;
    char m_pad2c[4];
    void *m_30;
    char m_pad34[4];
    unsigned m_38;
    char m_pad3c[0x58];
    int m_94;
    char m_pad98[0x28];
    char m_c0[4];
    unsigned m_c4;
    unsigned m_c8;
    Sub_004dd940 m_cc;
    char m_padd0[0x28];
    int m_f8;
    char m_padfc[0x58];
};

class Class_004fddb0 : public Class_004e04d0 {
public:
    Class_004fddb0(int a, int b);
#if VERSION > 8
    virtual ~Class_004fddb0() { }
#else
    virtual ~Class_004fddb0();
#endif
    Class_004fddb0(void *a, int b);
    Class_004fddb0();
    
    virtual void vf_75(int pass);
    virtual Class_004fddb0 *FUN_004fde60();
};

// FUNCTION 0x004fddb0
Class_004fddb0::Class_004fddb0(int a, int b) : Class_004e04d0(a, b)
{
    m_28 = 0;
}

#if VERSION > 8
// INLINE 0x004fde00 ??1Class_004fddb0@@UAE@XZ
#else
// FUNCTION 0x004fde00
Class_004fddb0::~Class_004fddb0()
{
}
#endif

// FUNCTION 0x004fde10
Class_004fddb0::Class_004fddb0(void *a, int b) : Class_004e04d0(a, b)
{
    m_28 = 0;
}

// FUNCTION 0x004fde40
Class_004fddb0::Class_004fddb0()
{
    m_28 = 0;
}

// FUNCTION 0x004fde60
Class_004fddb0 *Class_004fddb0::FUN_004fde60()
{
    Class_004fddb0 *c = new Class_004fddb0;
    c->Class_004e04d0::FUN_004e0760(this);
    return c;
}

// FUNCTION 0x004fdee0
void Class_004fddb0::vf_75(int pass)
{
    if ((pass == 0 && !(m_c4 & 0x200000)) || (pass == 1 && (m_c4 & 0x200000))) {
        Rect_004fc420 r;
        FUN_004de850((Rect_004de820 *)&r);
        int frame = FUN_004de6f0();
        if (m_f8) {
            m_cc.FUN_004dd8d0(&r, FUN_004e1160(0x59, 0, 0));
            if ((m_c8 & 7) != 0 && (m_c4 & 0x40000))
                DrawArrow((m_c8 & 7) - 1, frame, (Rect_004de820 *)&r);
        } else {
            switch (m_c4 & 0x1f) {
            case 0:
                if (!(m_c4 & 0x100000))
                    DrawButton(frame, (Rect_004de820 *)&r);
                if ((m_c8 & 7) != 0)
                    DrawArrow((m_c8 & 7) - 1, frame, (Rect_004de820 *)&r);
            case 0x10:
                break;
            default:
                return;
            }
        }
        FUN_004df3d0((int)&r);
    }
}
