// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj069 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x0047cfd0 ??1DialogView@@UAE@XZ
// AT 0x005e87cd _sprintf

#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"
#include <stdio.h>
#include <string.h>

// The screen's frame: slot 9 sets its mode, FUN_004bc2e0 finds a control.
struct Control_004bc2e0 {
    char m_00[0x6c];
    int m_6c;
};
class Frame_004bc2e0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9(int mode);
    Control_004bc2e0 *FUN_004bc2e0(int id);
};

class DialogView {
public:
    virtual ~DialogView();
    int FUN_0047d2d0(int id, int type, int a, int b);
#if VERSION >= V1_0_0_26
    void FUN_v26_0047f340(int id, const CYString &s);
#if VERSION > 7
    void FUN_0047d460(int a);
    void FUN_v26_0047f320(int id, const CYString *s);
#endif
    void FUN_v26_0047f3a0(int id, CYString *s);
#endif
    Frame_004bc2e0 *m_04;
    int m_08;
    char m_0c;
#if VERSION >= V1_0_0_26
#if VERSION > 8
    int v26_10;     // no characters: the stack is not guarded in the functions that keep one
#else
    char v26_10[4];
#endif
#endif
};

class SimpleMenu : public DialogView {
public:
    SimpleMenu(unsigned id);
    int FUN_0047ddc0();
};

// The text table: a text for a number.
class Class_00415740 {
public:
    CYText FUN_00416790(int id);
};
Class_00415740 *FUN_00415740();

// The player's name.
class Info_006568a8 {
public:
    void FUN_00561550(const char *name);
    int m_00;
#if VERSION >= V1_0_0_26
    void FUN_v26_005499f0(const CYString &name);
    CYString m_04;
#else
    char *m_04;
#endif
};
extern Info_006568a8 *gQYX_006568a8;
#if VERSION > 8
Info_006568a8 *__cdecl FUN_v26_00549a80();
#endif


// The hook of the hot keys.
class Class_0043f3e0 {
public:
    void FUN_0043f3b0();
    void FUN_0043f310();
    char m_00[8];
    bool m_08;
};
Class_0043f3e0 *FUN_0043f3e0();

void __cdecl FUN_004d2ab0(char *dst, const char *src, int n);
void FUN_004a3d50();
#if VERSION > 8
void __cdecl FUN_004528c0(class Class_004528c0 *w, int msg, int a, int b);
// The menu that waits (an invitation).
struct Menus_00454ac0 {
    bool FUN_v1522_00454a70();
    unsigned FUN_v1522_00454aa0();
};
Menus_00454ac0 *FUN_v1522_00454ac0();
#else
void __cdecl FUN_004528c0(class Class_004528c0 *w, int msg, unsigned a, int b);
#endif

#if VERSION > 7
bool FUN_v1512_004d8470();                // the whole screen
extern int g_v1512_006d8764;              // the language of the texts
void __cdecl FUN_v1512_004b7e20();
#endif
// FUNCTION 0x00452720
unsigned FUN_00452720()
{
#if VERSION >= V1_0_0_26
    CYString name;
    SimpleMenu menu(0x35335041);
#else
    SimpleMenu menu(0x35335041);
#endif
#if VERSION > 7
    menu.FUN_0047d460(FUN_v1512_004d8470() ? 0 : 2);
#else
    menu.m_04->v9(2);
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
#if BUILD_OF_9 == 1
    name = gQYX_006568a8->m_04.length_ > 0 ? gQYX_006568a8->m_04 : FUN_00415740()->FUN_00416790(TEXT_ID(0xb9));
#else
    name = gQYX_006568a8->m_04.length_ > 0 ? FUN_v26_00549a80()->m_04 : FUN_00415740()->FUN_00416790(TEXT_ID(0xb9));
#endif
#else
    name = gQYX_006568a8->m_04.length() > 0 ? gQYX_006568a8->m_04 : FUN_00415740()->FUN_00416790(TEXT_ID(0xb9));
#endif
#else
    char name[24];
    if (strlen(gQYX_006568a8->m_04) != 0)
        FUN_004d2ab0(name, gQYX_006568a8->m_04, 0x16);
    else
        sprintf(name, FUN_00415740()->FUN_00416790(TEXT_ID(0xb9)));
#endif
    menu.FUN_0047d2d0(0x138a, 0x34, 1, 0);
#if VERSION >= V1_0_0_26
    if (name.length() > 0)
#if VERSION > 7
        menu.FUN_v26_0047f340(0x138a, name);
#else
        menu.FUN_v26_0047f340(0x138a, name);
#endif
#else
    if (strlen(name) != 0)
        menu.FUN_0047d2d0(0x138a, 0xf, 0, (int)name);
#endif
    menu.FUN_0047d2d0(0x138a, 7, 0, (int)FUN_004528c0);
    Control_004bc2e0 *c = menu.m_04->FUN_004bc2e0(0x138a);
    if (c)
#if VERSION > 7
        if (g_v1512_006d8764)
            c->m_6c = 0xc;
        else
            c->m_6c = 0x15;
#else
        c->m_6c = 0x15;
#endif
    menu.FUN_0047d2d0(0x138a, 0x1c, 4, 0);
    Class_0043f3e0 *keys = FUN_0043f3e0();
    keys->m_08 = false;
    keys->FUN_0043f3b0();
#if VERSION > 8
#if BUILD_OF_9 == 1
    unsigned result = 0;
    while (result == 0) {
        switch (menu.FUN_0047ddc0()) {
        case 0x1f43:
            result = 0x39325041;
            break;
        case 5000: {
            CYString typed;
            menu.FUN_v26_0047f3a0(0x138a, &typed);
            gQYX_006568a8->FUN_v26_005499f0(typed);
            FUN_v1512_004b7e20();
            result = 0x30335041;
            break;
        }
        }
    }
#else
    unsigned result;
    bool done = false;
    do {
        result = menu.FUN_0047ddc0();
        Menus_00454ac0 *menus = FUN_v1522_00454ac0();
        if (menus->FUN_v1522_00454a70()) {
            result = FUN_v1522_00454ac0()->FUN_v1522_00454aa0(); done = true;
        } else switch (result) {
        case 0x1f43:
            result = 0x39325041;
            done = true;
            break;
        case 5000: {
            CYString typed;
            menu.FUN_v26_0047f3a0(0x138a, &typed);
            gQYX_006568a8->FUN_v26_005499f0(typed);
            FUN_v1512_004b7e20();
            result = 0x30335041;
            done = true;
            break;
        }
        }
    } while (!done);
#endif
#else
    unsigned result = 0;
    while (result == 0) {
        switch (menu.FUN_0047ddc0()) {
        case 0x1f43:
            result = 0x39325041;
            break;
#if VERSION >= V1_0_0_26
        case 5000: {
            CYString typed;
            menu.FUN_v26_0047f3a0(0x138a, &typed);
#if VERSION > 7
            gQYX_006568a8->FUN_v26_005499f0(typed);
            FUN_v1512_004b7e20();
#else
            gQYX_006568a8->FUN_v26_005499f0(typed);
            FUN_004a3d50();
#endif
            result = 0x30335041;
            break;
        }
#else
        case 5000:
            menu.FUN_0047d2d0(0x138a, 0xe, 0x16, (int)name);
            gQYX_006568a8->FUN_00561550(name);
            FUN_004a3d50();
            result = 0x30335041;
            break;
#endif
        }
    }
#endif
    keys->m_08 = true;
    keys->FUN_0043f310();
    return result;
}

// A window: slot 37 takes a message, its first value and its second value.
class Class_004528c0 {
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
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
#if VERSION >= V1_0_0_26
    virtual void v26_25_0();
    virtual void v26_25_1();
    virtual void v26_25_2();
#endif
#if VERSION > 8
    virtual void V37(int msg, int a, int b);
#else
    virtual void V37(int msg, unsigned a, int b);
#endif
};

// FUNCTION 0x004528c0
#if VERSION > 8
void __cdecl FUN_004528c0(Class_004528c0 *w, int msg, int a, int b)
#else
void __cdecl FUN_004528c0(Class_004528c0 *w, int msg, unsigned a, int b)
#endif
{
    if (msg == 0x30) {
        w->V37(0x30, a & 0xffff, b);
        return;
    }
    w->V37(msg, a, b);
}

#if VERSION > 8
#endif
