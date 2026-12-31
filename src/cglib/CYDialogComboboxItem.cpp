// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj267 of the link (config/1.0.0.4/sources.tsv).
// AT v1522 0x00419b30 ?FUN_v1522_00419b30@Class_004f6220@@QAEX_N0@Z
// AT 0x004e0a50 ??1Class_Base_004e0a50@@UAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x004e0380 ??0Class_Base_004e0a50@@QAE@XZ
// AT 0x004f6220 ??0Class_004f6220@@QAE@HH@Z
// AT 0x004f62c0 ??0Class_004f6220@@QAE@II@Z
// AT 0x004f6340 ??0Class_004f6220@@QAE@XZ
// AT 0x004fde40 ??0Class_004fddb0@@QAE@XZ
// AT 0x004fc120 ??0Class_004fbf60@@QAE@XZ
// AT 0x004f9980 ??0Class_004f97d0@@QAE@XZ
// AT 0x004f63a0 ??1Class_004f6220@@UAE@XZ
// AT 0x004e2250 ?FUN_004e2250@Class_004f6220@@QAEPAV1@I@Z
#if VERSION > 7
#include "rw/bintree.h"  // FITTED: the order of the initializers
#endif
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#if VERSION > 7
#include "cglib/CYString.h"
#endif
#if VERSION >= V1_0_0_26
#pragma hdrstop
#include <iostream.h>      // for the place of the initializers (FITTED)
#include <math.h>
#include <valarray>
#endif

#if VERSION >= V1_0_0_26
class CYString;
#endif

// The window class whose vtable is at 0x61a294 (135 slots).
extern "C" void __cdecl FUN_004d1ad0(int a, int b, int c, int d, int e);

struct Class_Rect4 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    void Offset(int dx, int dy)
    {
        m_00 += dx;
        m_08 += dx;
        m_0c += dy;
        m_04 += dy;
    }
};

class Class_Sub_004dd440 {
public:
    bool FUN_004dd440(int a, int *b, int *c);
    int Frame() const { return m_14; }
    bool FUN_004dd3c0(int state, int frame, int *w, int *h);
    char m_00[0x14];
    int m_14;
    char m_18[0x70];
};

#if VERSION > 8
#if VERSION > 8
#define Class_004e04d0 Class_004de520        // (one class, one name: src/cglib/CYDialogItem.cpp)
#endif
#if PROGRAM_OF_9 == 2
#define Class_Base_004e0a50 Class_004de520      // (at one step: the program's own name of the class is found then)
#else
#define Class_Base_004e0a50 Class_004e04d0      // one class, one name (CYDialogTextboxItem.cpp)
#endif
#endif
class Class_004f6220;
class CYString;
class Class_Base_004e0a50 {
public:
    Class_Base_004e0a50();
    virtual ~Class_Base_004e0a50();
    virtual int FUN_004e0680();
    virtual int FUN_004e02a0();
    virtual int FUN_004dfd90();
    virtual int FUN_004de5a0();
#if VERSION >= V1_0_0_26
    virtual class Class_004bd230 *Owner();
    virtual void SetOwner(class Class_004bd230 *w);
#endif
    virtual int FUN_004de650();
    virtual int FUN_004de6f0();
    virtual void FUN_004de850(Class_Rect4 *r);
    virtual int FUN_004de8c0();
    virtual int FUN_004deab0();
    virtual bool FUN_004dec80();
    virtual int FUN_004deca0();
    virtual int FUN_004dec40();
    virtual int FUN_004dec50();
    virtual int FUN_004dec70();
    virtual int FUN_004dec60();
    virtual int FUN_004dec90();
    virtual int FUN_004debe0();
    virtual int FUN_004dec20();
    virtual int FUN_004dec30();
    virtual int FUN_004de7a0();
    virtual int FUN_004de7b0();
    virtual int FUN_004f6e00(int a, int b, int c);
    virtual int FUN_004de9d0();
    virtual int FUN_004f6da0(int a, int b);
    virtual int FUN_004f6dd0(int a);
    virtual int FUN_004f6cc0(int a, int b, int c);
    virtual int FUN_004f6cf0(int a, int b, int c);
    virtual int FUN_004f6ef0(int a, int b, int c, int d);
    virtual void FUN_004f6ec0(int a);
    virtual int FUN_004deeb0();
#if VERSION >= V1_0_0_26
    virtual Class_Base_004e0a50 *PartAt(int x, int y, int *part, int *dx, int *dy);     // the item under a point
#endif
    virtual int FUN_004e0f90();
    virtual int FUN_004e0fa0();
    virtual int FUN_004f6f50(int a, int b);
    virtual int FUN_004f7030(int a, Class_Rect4 *r);
    virtual int FUN_004f70a0(int a);
    virtual int FUN_004e1160(int a, int b, int c);
    virtual void FUN_004f75f0(int a, int b, int c);
    virtual int FUN_004f6d40(int a);
    virtual int FUN_004de950();
    virtual int FUN_004f6d70(int a);
    virtual int FUN_004de910();
    virtual int FUN_004de920();
    virtual int FUN_004de930();
    virtual int FUN_004f6d20();
#if VERSION >= V1_0_0_26
    virtual int FUN_v26_004edde0(int index, int text);
#endif
    virtual int FUN_004dea20();
    virtual int FUN_004deaa0();
    virtual int FUN_004de9a0();
    virtual int FUN_004e0420();
    virtual int FUN_004de9b0();
    virtual int FUN_004de9c0();
    virtual int FUN_004de820();
    virtual void FUN_004e0430(Class_Rect4 *r);
    virtual int FUN_004defd0();
    virtual int FUN_004e0450();
    virtual int FUN_004df000();
    virtual int FUN_004e0470();
    virtual int FUN_004e0a40();
    virtual void FUN_004f70d0(int a);
    virtual int FUN_004dedc0();
    virtual int FUN_004ded60();
    virtual int FUN_004dee50();
    virtual int FUN_004dee20();
    virtual int FUN_004df010();
    virtual int FUN_004e0d00();
    virtual bool FUN_004f6830(const Class_Rect4 *r);
    virtual void FUN_004df960(int a, int b, int c);
    virtual void FUN_004f7100(int a, int b);
#if VERSION >= V1_0_0_26
    virtual int FUN_v26_004f0620(CYString *to);        // the text and the name, now as strings too
#endif
    virtual int FUN_004e0e90();
#if VERSION >= V1_0_0_26
    virtual void SetString(const CYString *s);
#endif
    virtual void FUN_004f68b0(int a);
    virtual int FUN_004e0e00();
#if VERSION >= V1_0_0_26
    virtual void FUN_v26_004f0460(const CYString *s);
#endif
    virtual int FUN_004e0db0();
#if VERSION >= V1_0_0_26
    virtual int FUN_v26_004f06b0(CYString *to);
#endif
    virtual int FUN_004e0f00();
    virtual int FUN_004de5f0();
    virtual int FUN_004f74e0(int a);
    virtual void FUN_004f74f0(int b);
    virtual int FUN_004dff30();
    virtual void FUN_004f68e0(int a, int b);
    virtual void FUN_004f6950(int a);
    virtual void FUN_004f67d0(int a);
    virtual int FUN_004df100();
    virtual int FUN_004f69c0(int a);
    virtual int FUN_004de800();
    virtual int FUN_004dee10();
    virtual int FUN_004ded00();
    virtual int FUN_004dffa0();
    virtual int FUN_004dfcf0();
    virtual int FUN_004dfd20();
    virtual int FUN_004dfb10();
    virtual int FUN_004dfa40();
    virtual void FUN_004f74d0();
    virtual int FUN_004dffd0();
    virtual int FUN_004e0090();
    virtual void FUN_004f7280(struct Msg_004f7280 *m);
    virtual void FUN_004f7420(int a, int b, int c, int d, int e, int f);
    virtual bool FUN_004f74a0(int a, int b, int c, int d, int e);
    virtual int FUN_004e0d20();
    virtual bool FUN_004f7220(int a);
    virtual int FUN_004df930();
    virtual int FUN_004df3d0();
    virtual int FUN_004df140();
    virtual int FUN_004df240();
    virtual int FUN_004df880();
    virtual bool FUN_004df8c0(struct Rect_004de820 *);
    virtual void FUN_004f6a30(int a);
    virtual void FUN_004f6b10();
    virtual void FUN_004f6aa0(int a);
    virtual void FUN_004f6c70(int a);
    virtual void FUN_004f6c80(unsigned a);
    virtual void FUN_004f6cb0();
    virtual void FUN_004f6c90(unsigned a);
    virtual void FUN_004f6c40(Class_004f6220 *a);
    virtual int FUN_004e0490();
    virtual int FUN_004e04a0();
    virtual int FUN_004e0f70();
    virtual int FUN_004e0f80();
    virtual void FUN_004f6b70(unsigned a);
    virtual void FUN_004f6be0();
#if VERSION >= V1_0_0_26
    virtual Class_Base_004e0a50 *Outermost();
#endif
    virtual void FUN_004e22d0(Class_004f6220 *c, int a);
    virtual int FUN_004e2400();
    virtual int FUN_004e0fb0();
    virtual int FUN_004e1050();
    virtual int FUN_004e1070();
    virtual int FUN_004e10a0();
    virtual int FUN_004e1130();
    virtual void FUN_004e0760(Class_004f6220 *a);
    virtual Class_004f6220 * FUN_004f63b0();
    virtual int FUN_004e1940();
    virtual void FUN_004e21f0(int a, int b);
    virtual void FUN_004e3320(int a, int b);
    virtual int FUN_004e3050();
    virtual int FUN_004e2480();
    virtual int FUN_004e3040();
#if VERSION >= V1_0_0_26
    virtual void SetParent(Class_Base_004e0a50 *w);
#endif
    virtual void FUN_004f6450(Class_004f6220 *a);
    virtual void FUN_004f7610(int a, int b);
#if VERSION > 8
    // the window's own short calls, which this version's program calls instead of writing them out
    int GetCount();
    int GetRowHeight();
    bool SetRect(struct Rect_004de820 *r);
#endif
};

class Class_004f6220 : public Class_Base_004e0a50 {
public:
    virtual ~Class_004f6220();
#if VERSION > 8
    void FUN_v1522_00419b30(bool a, bool b);
#endif
    virtual int FUN_004f6e00(int a, int b, int c);
    virtual int FUN_004f6da0(int a, int b);
    virtual int FUN_004f6dd0(int a);
    virtual int FUN_004f6cc0(int a, int b, int c);
    virtual int FUN_004f6cf0(int a, int b, int c);
    virtual int FUN_004f6ef0(int a, int b, int c, int d);
    virtual void FUN_004f6ec0(int a);
    virtual int FUN_004f6f50(int a, int b);
    virtual int FUN_004f7030(int a, Class_Rect4 *r);
    virtual int FUN_004f70a0(int a);
    virtual void FUN_004f75f0(int a, int b, int c);
    virtual int FUN_004f6d40(int a);
    virtual int FUN_004f6d70(int a);
    virtual int FUN_004f6d20();
    virtual void FUN_004f70d0(int a);
    virtual bool FUN_004f6830(const Class_Rect4 *r);
    virtual void FUN_004f7100(int a, int b);
#if VERSION >= V1_0_0_26
    virtual void SetString(const CYString *s);
#endif
    virtual void FUN_004f68b0(int a);
    virtual int FUN_004f74e0(int a);
    virtual void FUN_004f74f0(int b);
    virtual void FUN_004f68e0(int a, int b);
    virtual void FUN_004f6950(int a);
    virtual void FUN_004f67d0(int a);
    virtual int FUN_004f69c0(int a);
    virtual void FUN_004f74d0();
    virtual void FUN_004f7280(struct Msg_004f7280 *m);
    virtual void FUN_004f7420(int a, int b, int c, int d, int e, int f);
    virtual bool FUN_004f74a0(int a, int b, int c, int d, int e);
    virtual bool FUN_004f7220(int a);
    virtual void FUN_004f6a30(int a);
    virtual void FUN_004f6b10();
    virtual void FUN_004f6aa0(int a);
    virtual void FUN_004f6c70(int a);
    virtual void FUN_004f6c80(unsigned a);
    virtual void FUN_004f6cb0();
    virtual void FUN_004f6c90(unsigned a);
    virtual void FUN_004f6c40(Class_004f6220 *a);
    virtual void FUN_004f6b70(unsigned a);
    virtual void FUN_004f6be0();
    virtual void FUN_004e0760(Class_004f6220 *a);
    virtual Class_004f6220 * FUN_004f63b0();
    virtual void FUN_004e21f0(int a, int b);
    virtual void FUN_004e3320(int a, int b);
    virtual void FUN_004f6450(Class_004f6220 *a);
    virtual void FUN_004f7610(int a, int b);

    Class_004f6220(int a, int b);
    Class_004f6220(unsigned a, unsigned b);
    Class_004f6220();
    void FUN_004f6480();
    void FUN_004f6630();
    Class_004f6220 *FUN_004e2250(unsigned id);
    void FUN_004de810(int a);
    int FUN_004de520(int a, int b);
    void FUN_004dfeb0(int a, int b);
    int FUN_004deb50(int a, int b);
    void FUN_004f71c0(unsigned a, int b);
    void FUN_004de710(int a);
    void FUN_004de720(int a);
    void FUN_004de740();
    void FUN_004e1900(unsigned a);
    void FUN_004e1930();
    void FUN_004df060(int a, int b);
    void FUN_004df0c0(int a);
    int FUN_004de7e0(int a);
    void FUN_004e11a0(int a, int b, int c);
    bool FUN_004e01d0(int a, int b, int c, int d, int e);
    void FUN_004decb0(int a);
    void FUN_004e00b0(Msg_004f7280 *m);
#if VERSION >= V1_0_0_26
    void FUN_v26_004ee640(Class_004f6220 *o);
#endif

    char m_04[8];
    int m_0c;
    char m_10[4];
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    char m_2c[8];
    int m_34;
    unsigned m_38;
    char m_3c[0x44];
    int m_80;
    char m_84[0x3c];
    int m_c0;
    unsigned m_c4;
    unsigned m_c8;
    Class_Sub_004dd440 m_cc;
    int m_154;
    int m_158;
};

// A message handed to the window.
struct Msg_004f7280 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    unsigned char m_14;
#if VERSION > 8
    char m_15, m_16, m_17;
#else
    char m_15[3];
#endif
    int m_18;
    Class_004f6220 *m_1c;
    int m_20;
    int m_24, m_28;
};
class Class_004b9b50 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void v1522_0c();
#endif
#endif
    virtual void V3();
    virtual void V4();
    virtual void V5();
#if VERSION >= V1_0_0_26
    virtual void v26_06_0();
    virtual void v26_06_1();
#endif
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    
#if VERSION < V1_0_0_26
    virtual void V13();
    virtual void V14();
#endif
    virtual void V15(int *what, Class_Rect4 *out);
};
Class_004b9b50 *__cdecl FUN_004b9b50();

// The child windows share the base layout; sizes differ from Class_004f6220.
class Class_004fddb0 {
public:
    Class_004fddb0();
    char m_00[0x14];
    int m_14;
    char m_18[0xb0];
    unsigned m_c8;
    char m_cc[0x88];
#if VERSION <= 8
    unsigned &Style() { return m_c8; }
#endif
};

#if VERSION >= V1_0_0_26
// AT 0x004f7790 ??0Class_004f76a0@@QAE@XZ
class Class_004f76a0 {
public:
    Class_004f76a0();
    char m_00[0x14];
    int m_14;
    char m_18[0x13c];
};

#endif
class Class_004fbf60 {
public:
    Class_004fbf60();
    char m_00[0x14];
    int m_14;
    char m_18[0x148];
};

class Class_004f97d0 {
public:
    Class_004f97d0();
    char m_00[0x14];
    int m_14;
    char m_18[VERSION > 8 ? 0x158 : 0x148];
};

#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00565360 {
    void Set(int mask);
    char m_00_[0x8];
    int m_08;
};
// FUNCTION v902 0x00565360
void Part_v902_00565360::Set(int mask)
{
    m_08 |= mask;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00565370 {
    virtual void V0();    virtual void V1();    virtual void V2();    virtual void V3();    virtual void V4();    virtual void V5();
    virtual void V6();    virtual void V7();    virtual void V8();    virtual void V9();    virtual void V10();    virtual void V11();
    virtual void V12();    virtual void V13();    virtual void V14();    virtual void V15();    virtual void V16();    virtual void V17();
    virtual void V18();    virtual void V19();    virtual void V20();    virtual void V21();    virtual void V22();    virtual void V23();
    virtual void V24();    virtual void V25();    virtual void V26();    virtual void V27();    virtual void V28();    virtual void V29();
    virtual void V30();    virtual void V31();    virtual void V32();    virtual void V33();    virtual void V34();    virtual void V35();
    virtual void V36();    virtual void V37();    virtual void V38();
    virtual int V39(int what, int a, int b);
    int Ask(int a);
};
// FUNCTION v902 0x00565370
int Part_v902_00565370::Ask(int a)
{
    return V39(0x22, a, 0);
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00565390 {
    int RowHeight();
    int (__thiscall **m_00)(void *, int, int, int);
};
// FUNCTION v902 0x00565390
int Part_v902_00565390::RowHeight()
{
    return m_00[39](this, 0x17, 0, 0);
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_005653b0 {
    virtual void V0();    virtual void V1();    virtual void V2();    virtual void V3();    virtual void V4();    virtual void V5();
    virtual void V6();    virtual void V7();    virtual void V8();    virtual void V9();    virtual void V10();    virtual void V11();
    virtual void V12();    virtual void V13();    virtual void V14();    virtual void V15();    virtual void V16();    virtual void V17();
    virtual void V18();    virtual void V19();    virtual void V20();    virtual void V21();    virtual void V22();    virtual void V23();
    virtual void V24();    virtual void V25();    virtual void V26();    virtual void V27();    virtual void V28();    virtual void V29();
    virtual void V30();    virtual void V31();    virtual void V32();    virtual void V33();    virtual void V34();    virtual void V35();
    virtual void V36();    virtual void V37();    virtual void V38();
    virtual int V39(int what, int a, int b);
    int Ask(int a, int b);
};
// FUNCTION v902 0x005653b0
int Part_v902_005653b0::Ask(int a, int b)
{
    return V39(0x5f, a, b);
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_005653d0 {
    virtual void V0();    virtual void V1();    virtual void V2();    virtual void V3();    virtual void V4();    virtual void V5();
    virtual void V6();    virtual void V7();    virtual void V8();    virtual void V9();    virtual void V10();    virtual void V11();
    virtual void V12();    virtual void V13();    virtual void V14();    virtual void V15();    virtual void V16();    virtual void V17();
    virtual void V18();    virtual void V19();    virtual void V20();    virtual void V21();    virtual void V22();    virtual void V23();
    virtual void V24();    virtual void V25();    virtual void V26();    virtual void V27();    virtual void V28();    virtual void V29();
    virtual void V30();    virtual void V31();    virtual void V32();    virtual void V33();    virtual void V34();    virtual void V35();
    virtual void V36();    virtual void V37();    virtual void V38();
    virtual int V39(int what, int a, int b);
    int Ask(unsigned char a, unsigned char b);
};
// FUNCTION v902 0x005653d0
int Part_v902_005653d0::Ask(unsigned char a, unsigned char b)
{
    return V39(0x3c, a, b);
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_005653f0 {
    int Get() const;
    char m_00[0xc];
    int m_0c;
};
// FUNCTION v902 0x005653f0
int Part_v902_005653f0::Get() const
{
    return m_0c;
}

#endif
// FUNCTION 0x004f6220
Class_004f6220::Class_004f6220(int a, int b)
    : m_154(0), m_158(0)
{
    m_28 = 0xb;
    FUN_004f6630();
    Class_004f6220::FUN_004e21f0(a, b);
    FUN_004f6480();
}

// FUNCTION 0x004f62c0
Class_004f6220::Class_004f6220(unsigned a, unsigned b)
    : m_154(0), m_158(0)
{
    m_28 = 0xb;
    FUN_004f6630();
    Class_004f6220::FUN_004e3320(a, b);
    FUN_004f6480();
}

// FUNCTION 0x004f6340
Class_004f6220::Class_004f6220()
    : m_154(0), m_158(0)
{
    m_28 = 0xb;
    FUN_004f6630();
}

// FUNCTION 0x004f63a0
Class_004f6220::~Class_004f6220() {}

// FUNCTION 0x004f63b0
Class_004f6220 *Class_004f6220::FUN_004f63b0()
{
    Class_004f6220 *p = new Class_004f6220;
    p->FUN_004f6450(this);
    return p;
}

// FUNCTION 0x004f6450
void Class_004f6220::FUN_004f6450(Class_004f6220 *a)
{
    Class_004f6220::FUN_004e0760(a);
    m_154 = a->m_154;
    m_158 = a->m_158;
}

// FUNCTION 0x004f6480
void Class_004f6220::FUN_004f6480()
{
#if VERSION > 8
    if (0) Class_004f6220::FUN_004f7610(0, 0);         // (FITTED: no code; the order of the functions)
#endif
    Class_Rect4 r, s;
    int a, b;
    FUN_004e0430(&r);
#if VERSION > 8
    {
        int dy = -r.m_04, dx = -r.m_00;
        r.m_00 += dx;
        r.m_08 += dx;
        r.m_0c += dy;
        r.m_04 += dy;
    }
#else
    r.Offset(-r.m_00, -r.m_04);
#endif
    s.m_0c = r.m_0c;
    s.m_00 = r.m_00;
    s.m_04 = r.m_04;
    s.m_08 = r.m_08;
    Class_004f6220 *c8 = FUN_004e2250(0x10000008);
    if (c8) {
        if ((m_c4 & 0x1f) == 2 && c8->m_cc.FUN_004dd440(0, &a, &b))
            s.m_00 = s.m_08 - a;
        else
            s.m_00 = s.m_08 - 0x14;
        c8->FUN_004e1160(0xd, 0, (int)&s);
    }
    Class_004f6220 *c7 = FUN_004e2250(0x10000007);
    if (c7) {
        if (c8) {
            c8->FUN_004e0430(&s);
            s.m_08 = s.m_00;
            s.m_04 = r.m_04;
            s.m_00 = r.m_00;
            s.m_0c = r.m_0c;
        } else
            s = r;
        c7->FUN_004e1160(0xd, 0, (int)&s);
        c7->FUN_004f6c70(8);
    }
    Class_004f6220 *c9 = FUN_004e2250(0x10000009);
    if (c9) {
        s = r;
        s.m_0c = 0;
        s.m_04 = 0;
        c9->FUN_004e1160(0xd, 0, (int)&s);
        c9->m_c4 |= 0x200000;
    }
#if VERSION >= V1_0_0_26
    Class_004f6220 *ca = FUN_004e2250(0x1000000a);
    if (ca) {
        s.m_00 = s.m_08;
        if ((m_c4 & 0x1f) == 2 && ca->m_cc.FUN_004dd3c0(0, m_cc.Frame(), &a, &b))
            s.m_08 = s.m_00 + a;
        else
            s.m_08 = s.m_00 + 0x14;
        s.m_0c = 0;
        s.m_04 = 0;
        ca->FUN_004e1160(0xd, 0, (int)&s);
        ca->m_c4 |= 0x200000;
    }
#endif
}

// FUNCTION 0x004f6630
void Class_004f6220::FUN_004f6630()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) Class_004f6220::FUN_004f7610(0, 0);         // (FITTED: no code; the order of the functions)
#endif
    Class_Rect4 r;
    FUN_004e0430(&r);
    int dy = -r.m_04;
    int dx = -r.m_00;
#if VERSION >= V1_0_0_26
    r.m_00 += dx;
    r.m_08 += dx;
    r.m_04 += dy;
    r.m_0c += dy;
#else
    r.m_04 += dy;
    r.m_00 += dx;
    r.m_08 += dx;
    r.m_0c += dy;
#endif
    unsigned flags = m_c4;
    if (!(flags & 0x80000000)) {
        Class_004fddb0 *p = new Class_004fddb0;
        p->m_14 = 0x10000008;
#if VERSION > 8
        unsigned &style = p->m_c8;
        style |= 3;
#else
        p->Style() |= 3;
#endif
        FUN_004e22d0((Class_004f6220 *)p, 0);
    }
    Class_004fbf60 *q = new Class_004fbf60;
    if (q) {
        q->m_14 = 0x10000007;
        ((Class_004f6220 *)q)->FUN_004f6c80(8);
        FUN_004e22d0((Class_004f6220 *)q, 0);
    }
    Class_004f97d0 *t = new Class_004f97d0;
    if (t) {
        t->m_14 = 0x10000009;
        ((Class_004f6220 *)t)->FUN_004e1160(0x3c, 0, 0);
        ((Class_004f6220 *)t)->FUN_004f6b70(0x40000);
        FUN_004e22d0((Class_004f6220 *)t, 0);
    }
#if VERSION >= V1_0_0_26
    Class_004f76a0 *u = new Class_004f76a0;        // the list has a scroll bar of its own
    if (u) {
        u->m_14 = 0x1000000a;
        ((Class_004f6220 *)u)->FUN_004e1160(0x3c, 0, 0);
        FUN_004e22d0((Class_004f6220 *)u, 0);
        ((Class_004f6220 *)u)->FUN_v26_004ee640((Class_004f6220 *)t);
    }
#endif
    FUN_004f6480();
}

// FUNCTION 0x004f67d0
void Class_004f6220::FUN_004f67d0(int a)
{
    Class_004f6220 *p;
    m_34 = a;
    p = FUN_004e2250(0x10000008);
    if (p)
        p->FUN_004f67d0(a);
    p = FUN_004e2250(0x10000007);
    if (p)
        p->FUN_004f67d0(a);
    p = FUN_004e2250(0x10000009);
    if (p)
        p->FUN_004f67d0(a);
#if VERSION >= V1_0_0_26
    p = FUN_004e2250(0x1000000a);
    if (p)
        p->FUN_004f67d0(a);
#endif
}

// FUNCTION 0x004f6830
bool Class_004f6220::FUN_004f6830(const Class_Rect4 *r)
{
    if (r) {
        FUN_004e1160(8, 0, 0);
        m_1c = r->m_04;
        m_18 = r->m_00;
#if VERSION > 8
        if (r->m_0c - r->m_04 > 0)
            m_20 = r->m_0c - r->m_04;
#else
        int h = r->m_0c - r->m_04;
        if (h > 0)
            m_20 = h;
#endif
        int w = r->m_08 - r->m_00;
        if (w > 0)
            m_24 = w;
        FUN_004f6480();
        FUN_004df960(m_18, m_1c, 1);
        FUN_004e1160(8, 0, 0);
        return true;
    }
    return false;
}

// FUNCTION 0x004f68b0
void Class_004f6220::FUN_004f68b0(int a)
{
    Class_004f6220 *p = FUN_004e2250(0x10000007);
    if (p)
        p->FUN_004e1160(0xf, 0, a);
}

#if VERSION > 7
// FUNCTION v1512 0x0053d550
void Class_004f6220::SetString(const CYString *s)
{
    Class_004f6220 *p = FUN_004e2250(0x10000007);
    if (p)
        p->FUN_004e1160(0x5c, 0, (int)s);
}

#endif
// FUNCTION 0x004f68e0
void Class_004f6220::FUN_004f68e0(int a, int b)
{
    Class_004f6220 *p;
    FUN_004df060(a, b);
    p = FUN_004e2250(0x10000008);
    if (p)
        p->FUN_004f68e0(a, b);
    p = FUN_004e2250(0x10000007);
    if (p)
        p->FUN_004f68e0(a, b);
    p = FUN_004e2250(0x10000009);
    if (p)
        p->FUN_004f68e0(a, b);
#if VERSION >= V1_0_0_26
    p = FUN_004e2250(0x1000000a);
    if (p)
        p->FUN_004f68e0(a, b);
#endif
}

// FUNCTION 0x004f6950
void Class_004f6220::FUN_004f6950(int a)
{
    Class_004f6220 *p;
    FUN_004df0c0(a);
    p = FUN_004e2250(0x10000008);
    if (p)
        p->FUN_004f6950(a + 1);
    p = FUN_004e2250(0x10000007);
    if (p)
        p->FUN_004f6950(a + 2);
    p = FUN_004e2250(0x10000009);
    if (p)
        p->FUN_004f6950(a + 3);
#if VERSION >= V1_0_0_26
    p = FUN_004e2250(0x1000000a);
    if (p)
        p->FUN_004f6950(a + 4);
#endif
}

// FUNCTION 0x004f69c0
int Class_004f6220::FUN_004f69c0(int a)
{
    Class_004f6220 *p;
    int r = FUN_004de7e0(a);
    p = FUN_004e2250(0x10000008);
    if (p)
        p->FUN_004f69c0(a);
    p = FUN_004e2250(0x10000007);
    if (p)
        p->FUN_004f69c0(a);
    p = FUN_004e2250(0x10000009);
    if (p)
        p->FUN_004f69c0(a);
#if VERSION >= V1_0_0_26
    p = FUN_004e2250(0x1000000a);
    if (p)
        p->FUN_004f69c0(a);
#endif
    return r;
}

// FUNCTION 0x004f6a30
void Class_004f6220::FUN_004f6a30(int a)
{
    Class_004f6220 *p;
    FUN_004de710(a);
    p = FUN_004e2250(0x10000008);
    if (p)
        p->FUN_004f6a30(a);
    p = FUN_004e2250(0x10000007);
    if (p)
        p->FUN_004f6a30(a);
    p = FUN_004e2250(0x10000009);
    if (p)
        p->FUN_004f6a30(a);
#if VERSION >= V1_0_0_26
    p = FUN_004e2250(0x1000000a);
    if (p)
        p->FUN_004f6a30(a);
#endif
}

// FUNCTION 0x004f6aa0
void Class_004f6220::FUN_004f6aa0(int a)
{
    Class_004f6220 *p;
    FUN_004de720(a);
    p = FUN_004e2250(0x10000008);
    if (p)
        p->FUN_004f6aa0(a);
    p = FUN_004e2250(0x10000007);
    if (p)
        p->FUN_004f6aa0(a);
    p = FUN_004e2250(0x10000009);
    if (p)
        p->FUN_004f6aa0(a);
#if VERSION >= V1_0_0_26
    p = FUN_004e2250(0x1000000a);
    if (p)
        p->FUN_004f6aa0(a);
#endif
}

// FUNCTION 0x004f6b10
void Class_004f6220::FUN_004f6b10()
{
    Class_004f6220 *p;
    FUN_004de740();
    p = FUN_004e2250(0x10000008);
    if (p)
        p->FUN_004f6b10();
    p = FUN_004e2250(0x10000007);
    if (p)
        p->FUN_004f6b10();
    p = FUN_004e2250(0x10000009);
    if (p)
        p->FUN_004f6b10();
#if VERSION >= V1_0_0_26
    p = FUN_004e2250(0x1000000a);
    if (p)
        p->FUN_004f6b10();
#endif
}

// FUNCTION 0x004f6b70
void Class_004f6220::FUN_004f6b70(unsigned a)
{
    Class_004f6220 *p;
    FUN_004e1900(a);
    p = FUN_004e2250(0x10000008);
    if (p)
        p->FUN_004f6b70(a & 0xfff7ffff);
    p = FUN_004e2250(0x10000007);
    if (p)
        p->FUN_004f6b70(a);
    p = FUN_004e2250(0x10000009);
    if (p)
        p->FUN_004f6b70(a);
#if VERSION >= V1_0_0_26
    p = FUN_004e2250(0x1000000a);
    if (p)
        p->FUN_004f6b70(a & 0xfff7ffff);
#endif
}

// FUNCTION 0x004f6be0
void Class_004f6220::FUN_004f6be0()
{
    Class_004f6220 *p;
    FUN_004e1930();
    p = FUN_004e2250(0x10000008);
    if (p)
        p->FUN_004f6be0();
    p = FUN_004e2250(0x10000007);
    if (p)
        p->FUN_004f6be0();
    p = FUN_004e2250(0x10000009);
    if (p)
        p->FUN_004f6be0();
#if VERSION >= V1_0_0_26
    p = FUN_004e2250(0x1000000a);
    if (p)
        p->FUN_004f6be0();
#endif
}

// FUNCTION 0x004f6c40
void Class_004f6220::FUN_004f6c40(Class_004f6220 *a)
{
    FUN_004de810((int)a);
    Class_004f6220 *p = FUN_004e2250(0x10000007);
    if (p)
        p->FUN_004f6c40(a);
}

// FUNCTION 0x004f6c70
void Class_004f6220::FUN_004f6c70(int a)
{
    m_80 = a;
}

// FUNCTION 0x004f6c80
void Class_004f6220::FUN_004f6c80(unsigned a)
{
    m_38 |= a;
}

// FUNCTION 0x004f6c90
void Class_004f6220::FUN_004f6c90(unsigned a)
{
    m_38 &= ~a;
}

// FUNCTION 0x004f6cb0
void Class_004f6220::FUN_004f6cb0()
{
    m_38 = 0;
}

// FUNCTION 0x004f6cc0
int Class_004f6220::FUN_004f6cc0(int a, int b, int c)
{
    Class_004f6220 *p = FUN_004e2250(0x10000009);
    if (p)
        return p->FUN_004f6cc0(a, b, c);
    return 0;
}

// FUNCTION 0x004f6cf0
int Class_004f6220::FUN_004f6cf0(int a, int b, int c)
{
    Class_004f6220 *p = FUN_004e2250(0x10000009);
    if (p)
        return p->FUN_004f6cf0(a, b, c);
    return 0;
}

// FUNCTION 0x004f6d20
int Class_004f6220::FUN_004f6d20()
{
    Class_004f6220 *p = FUN_004e2250(0x10000009);
    if (p)
        return p->FUN_004f6d20();
    return 0;
}

// FUNCTION 0x004f6d40
int Class_004f6220::FUN_004f6d40(int a)
{
    Class_004f6220 *p = FUN_004e2250(0x10000009);
    if (p)
        return p->FUN_004f6d40(a);
    return -1;
}

// FUNCTION 0x004f6d70
int Class_004f6220::FUN_004f6d70(int a)
{
    Class_004f6220 *p = FUN_004e2250(0x10000009);
    if (p)
        return p->FUN_004f6d70(a);
    return 2;
}

// FUNCTION 0x004f6da0
int Class_004f6220::FUN_004f6da0(int a, int b)
{
    Class_004f6220 *p = FUN_004e2250(0x10000009);
    if (p)
        return p->FUN_004f6da0(a, b);
    return -1;
}

// FUNCTION 0x004f6dd0
int Class_004f6220::FUN_004f6dd0(int a)
{
    Class_004f6220 *p = FUN_004e2250(0x10000009);
    if (p)
        return p->FUN_004f6dd0(a);
    return 0;
}

// FUNCTION 0x004f6e00
int Class_004f6220::FUN_004f6e00(int a, int b, int c)
{
#if VERSION <= 7
    char buf[0x100];
#endif
    Class_004f6220 *p9 = FUN_004e2250(0x10000009);
    if (p9) {
        p9->FUN_004f6e00(a, b, c);
        Class_004f6220 *p7 = FUN_004e2250(0x10000007);
        if (p7) {
            int id = p9->FUN_004e1160(0x22, 0, 0);
#if VERSION > 7
            if (id != -1) {
                CYString text;
                p9->FUN_004e1160(0x5f, id, (int)&text);
                p7->FUN_004e1160(0x5c, 0, (int)&text);
            } else
#else
            if (id != -1 && p9->FUN_004e1160(0x35, id, 0) <= 0xff) {
                p9->FUN_004e1160(0x35, id, (int)buf);
                p7->FUN_004e1160(0xf, 0, (int)buf);
            } else
#endif
                p7->FUN_004e1160(0xf, 0, 0);
        }
    }
    return 0;
}

// FUNCTION 0x004f6ec0
void Class_004f6220::FUN_004f6ec0(int a)
{
    Class_004f6220 *p = FUN_004e2250(0x10000009);
    if (p && p->FUN_004dec70())
        p->FUN_004f6ec0(a);
}

// FUNCTION 0x004f6ef0
int Class_004f6220::FUN_004f6ef0(int a, int b, int c, int d)
{
    if (FUN_004f6f50(a, b) == 9) {
        Class_004f6220 *p = FUN_004e2250(0x10000009);
        if (p && p->FUN_004dec70())
            return p->FUN_004f6ef0(a, b, c, d);
    }
    return -1;
}

// FUNCTION 0x004f6f50
int Class_004f6220::FUN_004f6f50(int a, int b)
{
#if VERSION > 8
    if (0) Class_004f6220::FUN_004f7610(0, 0);         // (FITTED: no code; the order of the functions)
#endif
    Class_Rect4 r;
    if (FUN_004f7030(8, &r) && a >= r.m_00 && a < r.m_08 && b >= r.m_04 && b < r.m_0c)
        return 8;
    if (FUN_004f7030(7, &r) && a >= r.m_00 && a < r.m_08 && b >= r.m_04 && b < r.m_0c)
        return 7;
    if (FUN_004f7030(9, &r) && a >= r.m_00 && a < r.m_08 && b >= r.m_04 && b < r.m_0c)
        return 9;
#if VERSION >= V1_0_0_26
    if (FUN_004f7030(0xa, &r) && a >= r.m_00 && a < r.m_08 && b >= r.m_04 && b < r.m_0c)
        return 0xa;
#endif
    return FUN_004deb50(a, b);
}

// FUNCTION 0x004f7030
int Class_004f6220::FUN_004f7030(int a, Class_Rect4 *r)
{
    Class_004f6220 *p = FUN_004e2250(a + 0x10000000);
    if (p && p->FUN_004dec70())
        p->FUN_004de850(r);
    else
        r->m_00 = r->m_04 = r->m_08 = r->m_0c;
    if (r->m_04 < r->m_0c && r->m_00 < r->m_08)
        return 1;
    return 0;
}

// FUNCTION 0x004f70a0
int Class_004f6220::FUN_004f70a0(int a)
{
    Class_004f6220 *p = FUN_004e2250(a + 0x10000000);
    if (p)
        return p->FUN_004f70a0(0);
    return 0;
}

// FUNCTION 0x004f70d0
void Class_004f6220::FUN_004f70d0(int a)
{
    if (a == 0)
        FUN_004e1160(9, a, a);
    FUN_004decb0(a);
}

// FUNCTION 0x004f7100
void Class_004f6220::FUN_004f7100(int a, int b)
{
    if (!FUN_004dec80()) {
        if (a == 0) {
            FUN_004dfeb0(0, b);
            FUN_004f7100(8, b);
            FUN_004f7100(7, b);
            FUN_004f7100(9, b);
#if VERSION >= V1_0_0_26
            FUN_004f7100(0xa, b);
#endif
            return;
        }
        Class_004f6220 *p = FUN_004e2250(a + 0x10000000);
        if (p)
            p->FUN_004e1160(9, b, 0);
        if (a == 9 && b == 0) {
            p = FUN_004e2250(0x10000009);
#if VERSION >= V1_0_0_26
            if (p && p->FUN_004dec70()) {
#if VERSION > 8
                p->FUN_v1522_00419b30(0, 0);
                p = FUN_004e2250(0x1000000a);
                if (p && p->FUN_004dec70())
                    p->FUN_v1522_00419b30(0, 0);
#else
                p->FUN_004e1160(0x3c, 0, 0);
                p = FUN_004e2250(0x1000000a);
                if (p && p->FUN_004dec70())
                    p->FUN_004e1160(0x3c, 0, 0);
#endif
            }
#else
            if (p && p->FUN_004dec70())
                p->FUN_004e1160(0x3c, 0, 0);
#endif
        }
    }
}

// FUNCTION 0x004f71c0
void Class_004f6220::FUN_004f71c0(unsigned a, int b)
{
    int msg;
    int arg;
    switch (a) {
    case 7:
        msg = 0x4d;
        arg = 0;
        break;
    case 8:
        msg = 0x4c;
        arg = 0;
        break;
    default:
        msg = 0x2f;
        arg = b;
        break;
    }
    FUN_004e1160(msg, a, arg);
}

// FUNCTION 0x004f7220
bool Class_004f6220::FUN_004f7220(int a)
{
    Class_004f6220 *p = FUN_004e2250(0x10000009);
    if (p && p->FUN_004dec70()) {
        if (a == 0x1b) {
            FUN_004e1160(9, 0, 9);
            return true;
        }
        return p->FUN_004f7220(a);
    }
    return false;
}

// FUNCTION 0x004f7280
void Class_004f6220::FUN_004f7280(Msg_004f7280 *m)
{
#if VERSION >= V1_0_0_26
    if (m->m_08 == 0xa) {
        Class_004f6220 *p = FUN_004e2250(0x1000000a);
        if (p) {
            Msg_004f7280 c = *m;
            c.m_18 = c.m_08 = m->m_20;
            c.m_0c = c.m_24;
            c.m_10 = c.m_28;
            c.m_1c = p->FUN_004f74a0(c.m_00, c.m_04, c.m_20, c.m_24, c.m_28) ? p : 0;
            p->FUN_004f7280(&c);
            return;
        }
    }
#endif
    FUN_004e00b0(m);
    bool done = false;
    if (m->m_08 != 9 && !(m->m_14 & 0x20)) {
        Class_004f6220 *p = FUN_004e2250(0x10000009);
#if VERSION >= V1_0_0_26
        if (p && p->FUN_004dec70() && m->m_08 != 0xa) {
#else
        if (p && p->FUN_004dec70()) {
#endif
            done = true;
#if VERSION > 8
            p->FUN_v1522_00419b30(0, 0);
#if VERSION >= V1_0_0_26
            p = FUN_004e2250(0x1000000a);
            if (p && p->FUN_004dec70())
                p->FUN_v1522_00419b30(0, 0);
#endif
#else
            p->FUN_004e1160(0x3c, 0, 0);
#if VERSION >= V1_0_0_26
            p = FUN_004e2250(0x1000000a);
            if (p && p->FUN_004dec70())
                p->FUN_004e1160(0x3c, 0, 0);
#endif
#endif
        }
    }
    if (m->m_18 == 9 && (m->m_14 & 0x20))
        m->m_08 = 9;
    if (m->m_08 == 8 && !(m->m_14 & 0x20)) {
        Class_004f6220 *p = FUN_004e2250(0x10000009);
        if (p && !done && !p->FUN_004dec70()) {
            Class_Rect4 r, s;
            FUN_004e0430(&r);
            p->FUN_004e0430(&s);
            s.m_04 = r.m_0c - r.m_04;
#if VERSION >= V1_0_0_26
            s.m_00 = 0;
            s.m_08 = r.m_08 - r.m_00;
#endif
#if VERSION > 8
            if (p->GetCount()) {
#if VERSION >= V1_0_0_26
                bool clipped = false;
#endif
                int line = p->GetRowHeight();
                int h = p->GetCount() * line;
#else
            if (p->FUN_004e1160(0x18, 0, 0)) {
#if VERSION >= V1_0_0_26
                bool clipped = false;
#endif
                int line = p->FUN_004e1160(0x17, 0, 0);
                int h = p->FUN_004e1160(0x18, 0, 0) * line;
#endif
#if VERSION >= V1_0_0_26
                if (m_154 != 0 && h > m_154) {
                    h = m_154;
                    clipped = true;
                }
#else
                if (m_154 != 0 && h > m_154)
                    h = m_154;
#endif
                Class_Rect4 b;
                b.m_0c = 0;
                b.m_08 = 0;
                b.m_00 = 0;
                b.m_04 = 0;
                FUN_004b9b50()->V15(&p->m_c0, &b);
                s.m_0c = h / line * line - b.m_0c + b.m_04 + s.m_04;
#if VERSION > 8
#if VERSION >= V1_0_0_26
                Class_004f6220 *o = (Class_004f6220 *)p->Owner();
                if (o && s.m_0c + r.m_04 > o->m_0c) {
                    clipped = true;
                    s.m_0c = o->m_0c - r.m_04;
                    int rest = (s.m_0c - s.m_04) % line;
                    if (rest != 0)
                        s.m_0c -= rest;
                    if (s.m_0c - s.m_04 < line)
                        s.m_0c = s.m_04 + line;
                }
                Class_004f6220 *q = FUN_004e2250(0x1000000a);
                if (q && clipped) {
                    s.m_08 -= q->m_24;
                    Class_Rect4 t = s;
                    t.m_00 = s.m_08;
                    t.m_08 = t.m_00 + q->m_24;
                    q->SetRect((Rect_004de820 *)&t);
                    q->FUN_v1522_00419b30(1, 0);
                }
#endif
                p->SetRect((Rect_004de820 *)&s);
                p->FUN_v1522_00419b30(1, 0);
            }
        }
    }
}

// FUNCTION 0x004f7420
void Class_004f6220::FUN_004f7420(int a, int b, int c, int d, int e, int f)
{
    if (c == 8) {
        Class_004f6220 *p = FUN_004e2250(0x10000008);
        if (p)
            p->FUN_004e1160(9, 0, 0);
    } else if (c == 9) {
        Class_004f6220 *p = FUN_004e2250(0x10000009);
        if (p) {
            p->FUN_004e1160(9, 0, 0);
            int id = p->FUN_004e1160(0x22, 0, 0);
#else
#if VERSION >= V1_0_0_26
                Class_004f6220 *o = (Class_004f6220 *)p->Owner();
                if (o && s.m_0c + r.m_04 > o->m_0c) {
                    clipped = true;
                    s.m_0c = o->m_0c - r.m_04;
                    int rest = (s.m_0c - s.m_04) % line;
                    if (rest != 0)
                        s.m_0c -= rest;
                    if (s.m_0c - s.m_04 < line)
                        s.m_0c = s.m_04 + line;
                }
                Class_004f6220 *q = FUN_004e2250(0x1000000a);
                if (q && clipped) {
                    s.m_08 -= q->m_24;
                    Class_Rect4 t = s;
                    t.m_00 = s.m_08;
                    t.m_08 = t.m_00 + q->m_24;
                    q->FUN_004e1160(0xd, 0, (int)&t);
                    q->FUN_004e1160(0x3c, 1, 0);
                }
#endif
                p->FUN_004e1160(0xd, 0, (int)&s);
                p->FUN_004e1160(0x3c, 1, 0);
            }
        }
    }
}

// FUNCTION 0x004f7420
void Class_004f6220::FUN_004f7420(int a, int b, int c, int d, int e, int f)
{
    if (c == 8) {
        Class_004f6220 *p = FUN_004e2250(0x10000008);
        if (p)
            p->FUN_004e1160(9, 0, 0);
    } else if (c == 9) {
        Class_004f6220 *p = FUN_004e2250(0x10000009);
        if (p) {
            p->FUN_004e1160(9, 0, 0);
            int id = p->FUN_004e1160(0x22, 0, 0);
#endif
            FUN_004e1160(0x1b, id, 0);
        }
    }
}

// FUNCTION 0x004f74a0
bool Class_004f6220::FUN_004f74a0(int a, int b, int c, int d, int e)
{
    return FUN_004e01d0(a, b, c, d, e);
}

// FUNCTION 0x004f74d0
void Class_004f6220::FUN_004f74d0()
{
}

// FUNCTION 0x004f74e0
int Class_004f6220::FUN_004f74e0(int a)
{
    return 0;
}

// FUNCTION 0x004f74f0
void Class_004f6220::FUN_004f74f0(int b)
{
    Class_Rect4 r;
    int v = FUN_004de6f0();
    FUN_004de850(&r);
    if (!((m_c4 & 0x1f) == 0 || (m_c4 & 0x1f) == 2))
        return;
    int x = (v == 1) ? 0 : v;
    Class_004f6220 *p = FUN_004e2250(0x10000007);
    if (p)
        p->FUN_004e1160(3, b, 0);
    if (!(m_c4 & 0x1f)) {
        if ((b == 0 && (m_c4 & 0x200000) == 0) || (b == 1 && (m_c4 & 0x200000) != 0))
            FUN_004d1ad0(r.m_00, r.m_04, r.m_08, r.m_0c, FUN_004de520(2, x));
    }
    p = FUN_004e2250(0x10000008);
    if (p)
        p->FUN_004e1160(3, b, 0);
    p = FUN_004e2250(0x10000009);
    if (p && p->FUN_004dec70())
        p->FUN_004e1160(3, b, 0);
#if VERSION >= V1_0_0_26
    p = FUN_004e2250(0x1000000a);
    if (p && p->FUN_004dec70())
        p->FUN_004e1160(3, b, 0);
#endif
}

// FUNCTION 0x004f75f0
void Class_004f6220::FUN_004f75f0(int a, int b, int c)
{
    FUN_004e11a0(a, b, c);
}

// FUNCTION 0x004f7610
void Class_004f6220::FUN_004f7610(int a, int b)
{
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so: copies out of headers there (FITTED).
// Which classes they belong to is not known.
struct Part_v1522_006caf90 {
    int Get() const;
    char m_00_[0x9c];
    int m_9c;
};
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00566ce0 {
    virtual void V0();    virtual void V1();    virtual void V2();    virtual void V3();    virtual void V4();    virtual void V5();
    virtual void V6();    virtual void V7();    virtual void V8();    virtual void V9();    virtual void V10();    virtual void V11();
    virtual void V12();    virtual void V13();    virtual void V14();    virtual void V15();    virtual void V16();    virtual void V17();
    virtual void V18();    virtual void V19();    virtual void V20();    virtual void V21();    virtual void V22();    virtual void V23();
    virtual void V24();    virtual void V25();    virtual void V26();    virtual void V27();    virtual void V28();    virtual void V29();
    virtual void V30();    virtual void V31();    virtual void V32();    virtual void V33();    virtual void V34();    virtual void V35();
    virtual void V36();    virtual void V37();    virtual void V38();
    virtual int V39(int what, int a, int b);
    int Ask(int a);
};
// FUNCTION v902 0x00566ce0
int Part_v902_00566ce0::Ask(int a)
{
    if (0) ((Class_004f6220 *)0)->Class_004f6220::FUN_004f63b0();      // (no code; FITTED: the function comes a round later)
    return V39(0x33, a, 0);
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00566d00 {
    virtual void V0();    virtual void V1();    virtual void V2();    virtual void V3();    virtual void V4();    virtual void V5();
    virtual void V6();    virtual void V7();    virtual void V8();    virtual void V9();    virtual void V10();    virtual void V11();
    virtual void V12();    virtual void V13();    virtual void V14();    virtual void V15();    virtual void V16();    virtual void V17();
    virtual void V18();    virtual void V19();    virtual void V20();    virtual void V21();    virtual void V22();    virtual void V23();
    virtual void V24();    virtual void V25();    virtual void V26();    virtual void V27();    virtual void V28();    virtual void V29();
    virtual void V30();    virtual void V31();    virtual void V32();    virtual void V33();    virtual void V34();    virtual void V35();
    virtual void V36();    virtual void V37();    virtual void V38();
    virtual int V39(int what, int a, int b);
    int Ask(int a, int b);
};
// FUNCTION v902 0x00566d00
int Part_v902_00566d00::Ask(int a, int b)
{
    if (0) ((Class_004f6220 *)0)->Class_004f6220::FUN_004f63b0();      // (no code; FITTED: the function comes a round later)
    return V39(0x21, a, b);
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00566d20 {
    int Get() const;
    char m_00[0x64];
    int m_64;
};
// FUNCTION v902 0x00566d20
int Part_v902_00566d20::Get() const
{
    if (0) ((Class_004f6220 *)0)->Class_004f6220::FUN_004f63b0();      // (no code; FITTED: the function comes a round later)
    return m_64;
}

#endif
// FUNCTION v1522 0x006caf90
int Part_v1522_006caf90::Get() const
{
    if (0) ((Class_004f6220 *)this)->Class_004f6220::FUN_004f63b0();         // (FITTED: no code; the order of the functions)
    return m_9c;
}
#endif
