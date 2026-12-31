// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj062 of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <stdio.h>
#include "rw/cstring.h"
#include "cglib/CYString.h"
#include "common/dialogcalls.h"

#if VERSION >= V1_0_0_26 && VERSION <= 8
// AT v26 0x0066b668 ?g_006422c0@@3PADA
char *g_006422c0 =
#include "006422c0.h"      // 2 texts
#if VERSION == 8
"\0"                       // Its meaning is not known; INFERRED from the 8 bytes of 0 in front of the next object's data: a list of filters ends with an empty one
#endif
;     // the filter of a file dialog; nothing uses it. FITTED here: it starts the data of the first object after SessionMessages.cpp with any
#endif

// AT 0x005e87cd _sprintf
// AT 0x005e8f0d _sscanf
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x0047cfd0 ??1DialogView@@UAE@XZ
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z

// The dialog's window (SessionMessages.cpp: Class_DialogWindow); only slot 9 is used here.
class Class_DialogWindow {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24(int a);
};

// A modal dialog (SaveGameController.cpp: DialogView), as far as this file uses it.
class DialogView {
public:
    virtual ~DialogView();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual void vf_2c(int id, int type, int a, const char *text);
#if VERSION > 7
    void FUN_0047d460(int a);
#endif
    void FUN_0047d2d0(int id, int type, int a, const char *text);
#if VERSION >= V1_0_0_26
    void FUN_v26_0047f320(int id, const CYString *s);
    void FUN_v26_0047f360(int id, int value, int a);
#endif
    Class_DialogWindow *m_04;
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
    int FUN_0047dde0();
};

// The game-state machine of GameStates.cpp (Class_00415820), as far as this file uses it.
class Class_00415820 {
public:
    static Class_00415820 *Instance_00415740();
    CYText Fn_00416790(int v);
};

class Class_00499be0 {
public:
    int FUN_00499be0();
    int FUN_00499c30();
    int FUN_00499cb0();
};
extern Class_00499be0 g_006562f0;
#if VERSION < V1_0_0_26
char g_00654d7c[260];
#endif

extern int g_00642f24;
extern int g_00642f28;
extern int g_00642f2c;
extern int g_00642f30;
extern int g_00642f34;
extern int g_00642f38;
extern int g_00642f3c;
extern int g_00642f34;

#if VERSION < V1_0_0_26
char *g_006422c0 =
#include "006422c0.h"      // 2 texts
;     // the filter of a file dialog; nothing uses it
#endif

// FUNCTION 0x00443ee0
int __cdecl FUN_00443ee0(int value, char add, int kind)
{
    int result = 0;
    if (kind != 0) {
        int step = (kind == 1) ? g_00642f24 : g_00642f34;
        if (add)
            result = value + step;
        else
            result = value - step;
    }
    return result;
}

// FUNCTION 0x00443f10
void __cdecl FUN_00443f10(int *value, int mode, DialogView *menu)
{
#if VERSION < V1_0_0_26
    char buf[256];
#endif
    int lo = 0;
    int hi = 0;
    int other = 0;
    switch (mode) {
    case 1:
        lo = g_00642f28;
        hi = g_00642f2c;
        {
            int base = g_006562f0.FUN_00499be0();
            int extra = g_00642f30;
            other = extra + base;
        }
        break;
    case 2:
        lo = g_00642f38;
        hi = g_00642f3c;
        break;
    }
    menu->vf_2c(0x1c85, 10, 0, 0);
    menu->vf_2c(0x1c86, 10, 0, 0);
    if (*value >= hi) {
        *value = hi;
        menu->vf_2c(0x1c86, 10, 1, 0);
    } else if (*value <= lo) {
        *value = lo;
        menu->vf_2c(0x1c85, 10, 1, 0);
    }
    if (*value <= other) {
        *value = other;
        menu->vf_2c(0x1c85, 10, 1, 0);
    }
    if (*value >= lo && *value <= hi) {
#if VERSION >= V1_0_0_26
        menu->SetNumber(0x177a, *value, 0);
#else
        sprintf(buf, "%d", *value);
        menu->vf_2c(0x177a, 0xf, 0, buf);
#endif
    }
}

#if VERSION > 8
// FUNCTION 0x00444020
int FUN_00444020()
{
    SimpleMenu menu(0x39385041);
    bool done = false;
    menu.FUN_0047d460(2);
    int kind = g_006562f0.FUN_00499c30();
    const CYString *name;
    if (kind == 1)
        name = &Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0xa7));
    else
        name = &Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0xa8));
    menu.FUN_v26_0047f320(0x177b, name);
    int old = g_006562f0.FUN_00499cb0();
    int value = old;
    menu.FUN_v26_0047f360(0x177a, old, 0);
    int r = 0;
    while (!done) {
        if (r == 0x1f43)
            break;
        r = menu.FUN_0047dde0();
        switch (r) {
        case 0x1c85:
            value = FUN_00443ee0(value, 0, kind);
            FUN_00443f10(&value, kind, &menu);
            break;
        case 0x1c86:
            value = FUN_00443ee0(value, 1, kind);
            FUN_00443f10(&value, kind, &menu);
            break;
        }
        if (r == 5000)
            done = true;
    }
    if (done)
        return value;
    return old;
}
#else
// FUNCTION 0x00444020
int FUN_00444020()
{
#if VERSION < V1_0_0_26
    char buf[1024];
#endif
    SimpleMenu menu(0x39385041);
#if VERSION > 7
    menu.FUN_0047d460(2);
#else
    menu.m_04->vf_24(2);
#endif
#if VERSION >= V1_0_0_26
    int kind = g_006562f0.FUN_00499c30();
    const CYString *name;
    if (kind == 1)
        name = &Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0xa7));
    else
        name = &Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0xa8));
    menu.FUN_v26_0047f320(0x177b, name);
#else
    CYString name;
    int kind = g_006562f0.FUN_00499c30();
    if (kind == 1)
        name = Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0xa7));
    else
        name = Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0xa8));
    sprintf(buf, "%s", name);
    menu.FUN_0047d2d0(0x177b, 0xf, 0, buf);
#endif
    int old = g_006562f0.FUN_00499cb0();
    int value = old;
#if VERSION >= V1_0_0_26
    menu.FUN_v26_0047f360(0x177a, old, 0);
#else
    sprintf(buf, "%d", old);
    menu.FUN_0047d2d0(0x177a, 0xf, 0, buf);
#endif
    int r = 0;
    while (true) {
        if (r == 0x1f43)
            break;
        r = menu.FUN_0047dde0();
        switch (r) {
        case 0x1c85:
            value = FUN_00443ee0(value, 0, kind);
            FUN_00443f10(&value, kind, &menu);
            break;
        case 0x1c86:
            value = FUN_00443ee0(value, 1, kind);
            FUN_00443f10(&value, kind, &menu);
            break;
        }
        if (r == 5000) {
#if VERSION < V1_0_0_26
                menu.FUN_0047d2d0(0x177a, 0xe, 10, buf);
                sscanf(buf, "%d", &value);
#endif
                return value;
        }
    }
    return old;
}
#endif
