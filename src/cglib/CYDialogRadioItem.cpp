// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT 0x004e0380 ??0Class_004e04d0@@QAE@XZ
// AT 0x004e04d0 ??0Class_004e04d0@@QAE@HH@Z
// AT 0x004e05d0 ??0Class_004e04d0@@QAE@PAXH@Z
// AT 0x004e0a50 ??1Class_004e04d0@@UAE@XZ
// AT 0x0061ab60 ??_7Class_004fd260@@6B@
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

#if VERSION >= V1_0_0_26
class CYString;
#endif

// The owner of a control: slot 13 takes the control's number and the control.
#if VERSION > 8
#define Class_004e04d0 Class_004de520        // (one class, one name: src/cglib/CYDialogItem.cpp)
#endif
class Class_004e04d0;
class Parent_004fd4d0 {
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
#if !AUTOMENU_10
    virtual void V9();
    virtual void V10();
    virtual void V11();
#endif
    virtual void V12();
    virtual void V13(int n, Class_004e04d0 *c);
};

// The palette of the control.
struct Rect_004e4560 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

// A part of every control (its functions are in another object).
class Sub_004dd940 {
public:
    void FUN_004dd940(int a);
    void FUN_004dd8d0(Rect_004e4560 *clip, int frame);
    int m_00;
};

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
    virtual void vf_15(void *a, Rect_004e4560 *r);
    virtual void vf_16(void *a, Rect_004e4560 *r);
};
Class_004b9b50 *__cdecl FUN_004b9b50(void);
void __cdecl FUN_004d19c0(int x0, int y0, int x1, int y1, unsigned color);

// The base of every window control (its functions are in other objects); 133 slots.
class CYString;
class Class_004c0c20;
struct Class_004de520_Event;
struct Class_004de520_Reader;
struct Rect_004de820;
class Class_004e04d0 {
public:
    Class_004e04d0();
    Class_004e04d0(void *a, int b);
    Class_004e04d0(int a, int b);
    virtual ~Class_004e04d0();
    
    
    
    unsigned FUN_004de520(int a, int b);
    virtual char FUN_004e0680();
    virtual char FUN_004e02a0();
    virtual char FUN_004dfd90();
    virtual int FUN_004de5a0(int);
#if VERSION >= V1_0_0_26
    virtual class Parent_004fd4d0 *Owner();
    virtual void SetOwner(class Parent_004fd4d0 *w);
    virtual int FUN_004de650(int);
#else
    virtual class Parent_004fd4d0 *FUN_004de650();
#endif
    virtual int FUN_004de6f0();
    virtual void FUN_004de850(Rect_004de820 *r);
    virtual void FUN_004de8c0(Rect_004de820 *);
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
    virtual int FUN_004de970(int, int, int);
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
    virtual int FUN_004e11a0(int, int, int);
    virtual int FUN_004de980(int);
    virtual int FUN_004de950(int, Rect_004de820 *);
    virtual int FUN_004de990(int);
    virtual int FUN_004de910();
    virtual int FUN_004de920();
    virtual int FUN_004de930();
    virtual int FUN_004de940();
#if VERSION >= V1_0_0_26
    virtual int FUN_v26_004edde0(int index, int text);
#endif
    virtual int FUN_004dea20(int, int);
    virtual int FUN_004deaa0(int);
    virtual int FUN_004de9a0(int, int);
    virtual int FUN_004e0420(int);
    virtual int FUN_004de9b0(int, int);
    virtual int FUN_004de9c0(int, int);
    virtual void FUN_004de820(Rect_004de820 *);
    virtual void FUN_004e0430(Rect_004de820 *r);
    virtual void vf_53(int a);
    virtual void FUN_004e0450(int);
    virtual bool FUN_004df000();
    virtual int FUN_004e0470();
    virtual void FUN_004e0a40();
    virtual void FUN_004decb0(int);
    virtual void FUN_004dedc0(unsigned char);
    virtual void FUN_004ded60();
    virtual void FUN_004dee50();
    virtual void FUN_004dee20(Rect_004de820 *r);
    virtual int FUN_004df010();
    virtual void FUN_004e0d00();
    virtual char FUN_004df9c0(Rect_004de820 *r);
    virtual char FUN_004df960(int, int, char);
    virtual void FUN_004dfeb0(int, int);
#if VERSION >= V1_0_0_26
    virtual int FUN_v26_004f0620(CYString *to);        // the text and the name, now as strings too
#endif
    virtual int FUN_v26_004f05b0(char *, int);
#if VERSION >= V1_0_0_26
    virtual void FUN_v26_004f02d0(const CYString *s);
#endif
    virtual void FUN_v26_004f0210(const char *);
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
    virtual unsigned vf_85(int a);
    virtual char FUN_004dfcf0(char, int *, char);
    virtual int FUN_004dfd20(int, int);
    virtual void FUN_004dfb10(int, int, int);
    virtual int FUN_004dfa40(int, int, int);
    virtual void FUN_004e0220();
    virtual void FUN_004dffd0();
    virtual int FUN_004e0090(int, int, int);
    virtual void FUN_004e00b0(Class_004de520_Event *);
    virtual int FUN_004e01b0(int, int, int, int, int, int);
    virtual char FUN_004e01d0(int, int, int, int, int);
    virtual int FUN_004e0d20(int, int, int);
    virtual char FUN_004e0d30(int);
    virtual void FUN_004df930(int);
    virtual void FUN_004df3d0(int r);
    virtual void DrawButton(int, Rect_004de820 *);
    virtual void DrawArrow(int, int, Rect_004de820 *);
    virtual void FUN_004df880(Rect_004de820 *);
    virtual bool FUN_004df8c0(Rect_004de820 *);
    virtual void FUN_004de710(int);
    virtual void FUN_004de740();
    virtual void FUN_004de720(int);
    virtual void FUN_004de750(int);
    virtual void FUN_004de760(int);
    virtual void FUN_004de790();
    virtual void FUN_004de770(int);
    virtual void FUN_004de810(int);
    virtual CYString *FUN_004e0490();
    virtual CYString *FUN_004e04a0();
    virtual void FUN_004e0f70(int, int, int);
    virtual void FUN_004e0f80(int, int, int);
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
    virtual Class_004e04d0 *vf_126();
    virtual void FUN_004e1940(Class_004de520_Reader *, int);
    virtual char FUN_004e21f0(Class_004de520_Reader *, int);
    virtual char FUN_004e3320(int, int);
    virtual char FUN_004e3050(int);
    virtual void FUN_004e2480(Class_004c0c20 *);
    virtual void FUN_004e3040(Class_004c0c20 *);
#if VERSION >= V1_0_0_26
    virtual void SetParent(Class_004e04d0 *w);
#endif
    char m_pad04[4];
    Parent_004fd4d0 *m_08;
    char m_pad0c[4];
    int m_10;
    char m_pad14[0x14];
    int m_28;
    int m_2c;
    char m_pad30[0x50];
    int m_80;
    char m_pad84[0x3c];
    char m_c0[4];
    unsigned m_c4;
    char m_pad_c8[4];
    Sub_004dd940 m_cc;
    char m_padd0[0x28];
    int m_f8;
    char m_padfc[0x4c];
    void *m_148;
    char m_pad14c[8];
};

// A control: the base's 133 slots with its own; 0x154 bytes.
class Class_004fd260 : public Class_004e04d0 {
public:
    Class_004fd260(int a, int b);
    Class_004fd260(void *a, int b);
    Class_004fd260();
#if VERSION > 8
    virtual ~Class_004fd260() { }
#else
    virtual ~Class_004fd260();
#endif
    virtual Class_004e04d0 *vf_126();
    virtual void vf_75(int pass);
    virtual unsigned vf_85(int a);
    virtual void vf_53(int a);
};

// FUNCTION 0x004fd260
Class_004fd260::Class_004fd260(int a, int b)
    : Class_004e04d0(a, b)
{
    m_28 = 2;
    if (m_80 == 0) {
        Class_004e04d0::FUN_004de750(8);
        m_cc.FUN_004dd940(8);
    }
}

#if VERSION > 8
// INLINE 0x004fd300 ??1Class_004fd260@@UAE@XZ
#else
// FUNCTION 0x004fd300
Class_004fd260::~Class_004fd260()
{
}
#endif

// FUNCTION 0x004fd310
Class_004fd260::Class_004fd260(void *a, int b)
    : Class_004e04d0(a, b)
{
    m_28 = 2;
    if (m_80 == 0) {
        Class_004e04d0::FUN_004de750(8);
        m_cc.FUN_004dd940(8);
    }
}

// FUNCTION 0x004fd390
Class_004fd260::Class_004fd260()
{
    m_28 = 2;
    Class_004e04d0::FUN_004de750(8);
    m_cc.FUN_004dd940(8);
}

// FUNCTION 0x004fd3f0
Class_004e04d0 *Class_004fd260::vf_126()
{
    Class_004fd260 *c = new Class_004fd260;
    c->Class_004e04d0::FUN_004e0760(this);
    return c;
}

// FUNCTION 0x004fd480
unsigned Class_004fd260::vf_85(int a)
{
    if (FUN_004dec80()) {
        int r = FUN_004dec70();
        if (r == 0)
            return r;
    }
    FUN_004e1160(0xb, !FUN_004dec40(), 0);
    if (m_10 & 2)
        return 1;
    return 0;
}

// FUNCTION 0x004fd4d0
void Class_004fd260::vf_53(int a)
{
#if VERSION >= V1_0_0_26
    Owner()->V13(m_2c, this);
#else
    m_08->V13(m_2c, this);
#endif
}

// FUNCTION 0x004fd4f0
void Class_004fd260::vf_75(int pass)
{
    if ((pass == 0 && !(m_c4 & 0x200000)) || (pass == 1 && (m_c4 & 0x200000))) {
        Rect_004e4560 r;
        FUN_004de850((Rect_004de820 *)&r);
        if ((m_c4 & 0x1f) != 8) {
            if (m_f8) {
                FUN_004b9b50()->vf_16(m_c0, &r);
                FUN_004b9b50()->vf_15(m_c0, &r);
                m_cc.FUN_004dd8d0(&r, FUN_004e1160(0x59, 0, 0));
            } else {
                FUN_004b9b50()->vf_16(m_c0, &r);
                FUN_004b9b50()->vf_15(m_c0, &r);
            }
            if ((m_c4 & 0x1f) == 0) {
                Rect_004e4560 box;
                box.m_04 = (r.m_0c - r.m_04) / 2 + r.m_04 - 7;
                box.m_00 = r.m_00;
                box.m_08 = box.m_00 + 15;
                int frame = FUN_004de6f0();
                box.m_0c = box.m_04 + 15;
                FUN_004d19c0(box.m_00 + 1, box.m_04 + 1, box.m_08 - 1, box.m_0c - 1, FUN_004de520(0, frame));
                FUN_004d19c0(box.m_00, box.m_04, box.m_08, box.m_04 + 1, FUN_004de520(2, 0));
                FUN_004d19c0(box.m_00, box.m_04, box.m_00 + 1, box.m_0c - 1, FUN_004de520(2, 0));
                FUN_004d19c0(box.m_00, box.m_0c - 1, box.m_08, box.m_0c, FUN_004de520(1, 0));
                FUN_004d19c0(box.m_08 - 1, box.m_04 + 1, box.m_08, box.m_0c, FUN_004de520(1, 0));
                if (FUN_004dec40()) {
                    FUN_004d19c0(box.m_00 + 5, box.m_04 + 3, box.m_00 + 10, box.m_04 + 4, FUN_004de520(0xd, frame));
                    FUN_004d19c0(box.m_00 + 3, box.m_04 + 4, box.m_00 + 12, box.m_04 + 6, FUN_004de520(0xd, frame));
                    FUN_004d19c0(box.m_00 + 2, box.m_04 + 6, box.m_00 + 13, box.m_04 + 9, FUN_004de520(0xd, frame));
                    FUN_004d19c0(box.m_00 + 3, box.m_04 + 9, box.m_00 + 12, box.m_04 + 11, FUN_004de520(0xd, frame));
                    FUN_004d19c0(box.m_00 + 5, box.m_04 + 11, box.m_00 + 10, box.m_04 + 12, FUN_004de520(0xd, frame));
                }
                r.m_00 += 0x13;
            }
            FUN_004df3d0((int)&r);
        }
    }
}
