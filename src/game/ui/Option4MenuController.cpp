// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT 0x004770f0 ??0DialogController@@QAE@PAVClass_Window@@PAUObject_T@@@Z
// AT 0x00477290 ??1DialogController@@UAE@XZ
// AT 0x00616e84 ??_7Option4MenuController@@6B@
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00415740 ?FUN_00415740@@YAPAVClass_00415740@@XZ
// AT 0x00416620 ?FUN_00416620@Class_00415740@@QAEHHPAVClass_Game@@HH@Z
// AT 0x00485fd0 ?FUN_00485fd0@@YAPAVMgr_00485fd0@@XZ
// AT 0x00493030 ?FUN_00493030@@YAXHHHPBDH@Z
// AT 0x004a42a0 ?FUN_004a42a0@@YAPAVGame_004a42a0@@XZ
#include "common/version.h"
#if VERSION > 8
#if VERSION > 8
// (as Through of through.h, but no template: a function that calls a template is compiled last)
#if VERSION > 8
__declspec(dllimport) __forceinline class Class_Window *Through(class Class_Window *p) { return p; }         // (FITTED: no copy)
#else
inline class Class_Window *Through(class Class_Window *p) { return p; }
#endif
#endif
#endif

#include <iostream>
#include "common/angle.h"
#if VERSION > 7
#include "cglib/CYString.h"
#endif
#if VERSION > V1_0_0_26 && VERSION <= 7
#pragma hdrstop
#include <comdef.h>     // FITTED: for the place of the initializers
#include <fstream>     // FITTED: for the place of the initializers
#endif

class Class_Game;
struct Object_T;

struct Win_04 {
    char m_pad[0x18];
    unsigned m_18;
};

// The window the dialog controls; V11 sets the state of one of its controls.
class Class_Window {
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
#if VERSION >= V1_0_0_26
    virtual void v26_0b_0();
    virtual void v26_0b_1();
    virtual void v26_0b_2();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_38();
#endif
#endif
    virtual void v26_0b_3();
    virtual void v26_0b_4();
    virtual void v26_0b_5();
    virtual void v26_0b_6();
    virtual void v26_0b_7();
    virtual void v26_0b_8();
    virtual void v26_0b_9();
    virtual void v26_0b_10();
    virtual void v26_0b_11();
    virtual void v26_0b_12();
    virtual void v26_0b_13();
    virtual void v26_0b_14();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_6c();
    virtual void v1522_70();
#endif
#endif
#endif
    virtual void V11(int id, int what, int on, int x);
    Win_04 *m_04;
};

// The dialog controller base (DialogController.cpp).
class DialogController {
public:
    DialogController(Class_Window *w, Object_T *o);
    virtual ~DialogController();
    virtual void V1();
    virtual char V2(int a, int b, int c);
    virtual int V3(int a);
    virtual int Zero(int);
    virtual void V5();
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void V6(int a, int b, int c, int d);
    virtual void Nothing(int a, int b, int c, int d);
    int m_04, m_08, m_0c, m_10;
#if VERSION > 8
    int m_v1522_14[4];
#endif
    Class_Window *m_14;
#if VERSION > 8
    Class_Window *Window();
#endif
};

class Class_00415740 {
public:
    int FUN_00416620(int id, Class_Game *g, int a, int b);
};
Class_00415740 *FUN_00415740();

class Mgr_00485fd0 {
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
#if VERSION >= V1_0_0_26
    virtual void v26_0b_0();
#if VERSION > 8

#else
    virtual void v26_0b_1();
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual void v1524_30();
#endif
#endif
    virtual int V11();
};
Mgr_00485fd0 *FUN_00485fd0();

struct Game_004a42a0 {
    char m_pad[0xfc];
#if EXPANSION
    char v107_opt[8];           // two more options
#endif
#if VERSION >= V1_0_0_26
    char v26_fc[8];
#endif
#if VERSION > 7                                    // (the options grew)
#if VERSION > 8
#if BUILD_OF_9 == 2
    char m_v1512_f8[0x48];
#else
    char m_v1512_f8[0x50];
#endif
#else
    char m_v1512_f8[0x50];
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_v1524[4];
#endif
#endif
#endif
    int m_fc;
};
Game_004a42a0 *FUN_004a42a0();

struct Root_006fa87c {
    int m_00;
    int m_04;
#if VERSION > 7
#if VERSION > 8
    int FUN_00424840();
#else
    int FUN_00424840();
#endif
#endif
};
extern "C" Root_006fa87c *gE_006fa87c;
extern "C" int g_0064db28;
extern "C" int g_0064db2c;
extern "C" int g_0064db30;
extern "C" char g_006fab03;
extern "C" int gEZY_00655d98;
extern "C" int gH_00655d7c;
#if VERSION > 7
void FUN_00493030(int unused, int flag, int x, CYString text, int e);
#else
void FUN_00493030(int unused, int flag, int x, const char *name, int e);
#endif

class Option4MenuController : public DialogController {
public:
    Option4MenuController(Class_Window *w, Object_T *o);
    ~Option4MenuController();
    virtual void V1();
    virtual int V3(int a);
};

#if VERSION > 8
#define WINDOW Window()
#else
#define WINDOW m_14
#endif

#if VERSION > 8
// (a finished name, of 016, for the level of the root: one name, one place)
struct Pair_0043f3e0 {
    int m_00, m_04;
    int Second() const;
};
#define ROOT_LEVEL() ((const Pair_0043f3e0 *)gE_006fa87c)->Second()
#endif
// FUNCTION 0x0047a9d0
Option4MenuController::Option4MenuController(Class_Window *w, Object_T *o) : DialogController(w, o)
{
#if VERSION > 8
    Through(m_14)->m_04->m_18 &= ~0x40u;
#else
    m_14->m_04->m_18 &= ~0x40u;
#endif
}

// FUNCTION 0x0047aa20
Option4MenuController::~Option4MenuController()
{
}

// FUNCTION 0x0047aa30
void Option4MenuController::V1()
{
    WINDOW->V11(0x1388, 0x3c, 1, 0);
    WINDOW->V11(0x1389, 0x3c, 1, 0);
    WINDOW->V11(0x1392, 0x3c, 0, 0);
#if VERSION > 7
    WINDOW->V11(0x13a6, 0x3c, 0, 0);
#endif
    if (FUN_004a42a0()->m_fc != 0) {
        WINDOW->V11(0x2c0, 0x3c, 0, 0);
        WINDOW->V11(0x2bc, 0x3c, 0, 0);
        WINDOW->V11(0x2bd, 0x3c, 0, 0);
        WINDOW->V11(0x2bf, 0x3c, 0, 0);
        WINDOW->V11(0x2be, 0x3c, 0, 0);
    }
    if (g_0064db30 == g_0064db2c)
        WINDOW->V11(0x138e, 0xb, 1, 0);
    else
        WINDOW->V11(0x138d, 0xb, 1, 0);
    if (g_006fab03 != 0)
        WINDOW->V11(0x138b, 0xb, 1, 0);
    else
        WINDOW->V11(0x138c, 0xb, 1, 0);
    switch (gEZY_00655d98) {
    case 1:
        WINDOW->V11(0x2bc, 10, 1, 0);
        WINDOW->V11(0x2bd, 10, 1, 0);
        WINDOW->V11(0x2bf, 10, 1, 0);
        WINDOW->V11(0x2be, 10, 1, 0);
        break;
    case 0:
        WINDOW->V11(0x2bc, 0xb, 1, 0);
        gH_00655d7c = 0;
        break;
    case 2:
        WINDOW->V11(0x2bd, 0xb, 1, 0);
        gH_00655d7c = 6000;
        break;
    case 3:
        WINDOW->V11(0x2bf, 0xb, 1, 0);
        gH_00655d7c = 12000;
        break;
    case 4:
        WINDOW->V11(0x2be, 0xb, 1, 0);
        gH_00655d7c = 24000;
        break;
    }
}

// FUNCTION 0x0047ac30
// INLINE v1512 0x00485de0 ?V3@Option4MenuController@@UAEHH@Z
int Option4MenuController::V3(int a)
{
    int r = 0;
    Class_00415740 *g = FUN_00415740();
    switch (a) {
    case 0x2bc:
        gEZY_00655d98 = r;
        gH_00655d7c = r;
        break;
    case 0x10:
        g->FUN_00416620(0x37335041, 0, 1, 0);
        r = 1;
        break;
    case 0x2bd:
        gEZY_00655d98 = 2;
        gH_00655d7c = 6000;
        break;
    case 0x2bf:
        gEZY_00655d98 = 3;
        gH_00655d7c = 12000;
        break;
    case 0x2be:
        gEZY_00655d98 = 4;
        gH_00655d7c = 24000;
        break;
    case 0x1388: {
        r = 1;
#if VERSION > 7
#if VERSION > 8
        FUN_00493030(ROOT_LEVEL(), r, FUN_00485fd0()->V11(), "", 0);
#else
        FUN_00493030(gE_006fa87c->FUN_00424840(), r, FUN_00485fd0()->V11(), "", 0);
#endif
#else
        Mgr_00485fd0 *m = FUN_00485fd0();
        int root = gE_006fa87c->m_04;
        FUN_00493030(root, r, m->V11(), "", 0);
#endif
        break;
    }
    case 0x138b:
        g_006fab03 = 1;
        break;
    case 0x138c:
        g_006fab03 = 0;
        break;
    case 0x138e:
        g_0064db30 = g_0064db2c;
        break;
    case 0x138d:
        g_0064db30 = g_0064db28;
        break;
    case 0x1389:
        g->FUN_00416620(0x36335041, 0, 1, 0);
        r = 1;
        break;
    }
    return r;
}

#if VERSION > 8
// Read behind the functions that call it, which are compiled last then, as in the program. LIKELY: its name is ours.
inline Class_Window *DialogController::Window() { return m_14; }
inline int Pair_0043f3e0::Second() const { return m_04; }
#endif
// AT v1522 0x007d7b4c _g_0064db28
