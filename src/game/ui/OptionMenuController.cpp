// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj136 of the link (config/1.0.0.4/sources.tsv): OptionMenuController.
// AT 0x004770f0 ??0DialogController@@QAE@HH@Z
// AT 0x00477290 ??1DialogController@@UAE@XZ

#include <iostream>
#include "common/angle.h"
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
#include "cglib/CYString.h"

class Class_Window {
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
    virtual void vf_24();
    virtual void vf_28();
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
    virtual void SetText(int id, int type, int a, int s);
    class Class_Frame *m_04;
};

class Class_Frame {
public:
    char m_pad[0x18];
    unsigned m_18;
};

class Class_Game;

class Class_00415740 {
public:
    int FUN_00416620(int id, void *u, int a, int b);
};
Class_00415740 *FUN_00415740();

// The options of the game; only the two flags used here.
struct Game_004a42a0 {
public:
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
#if VERSION >= V1_0_0_26
    char m_pad2[VERSION > 8 ? 0x3a0 : 0x380];
#else
    char m_pad2[0x6a0 - 0x100];
#endif
    int m_6a0;
};
Game_004a42a0 *__cdecl FUN_004a42a0();

class Class_00485fd0 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual void vf_10(); virtual void vf_14(); virtual void vf_18(); virtual void vf_1c();
    virtual void vf_20(); virtual void vf_24(); virtual void vf_28();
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
    virtual int vf_2c();
};
Class_00485fd0 *__cdecl FUN_00485fd0();

class Root_006fa87c {
public:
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
extern Root_006fa87c *gE_006fa87c;
#if VERSION > 7
void __cdecl FUN_00493030(int a, int b, int c, CYString text, int d);
#else
void __cdecl FUN_00493030(int a, int b, int c, const char *fmt, int d);
#endif

// The base of the dialog controllers (other object files); only what is used here.
class DialogController {
public:
    DialogController(int a, int b);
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
    char m_pad[VERSION > 8 ? 0x20 : 0x14 - 4];
    Class_Window *m_14;
#if VERSION > 8
    Class_Window *Window();
#endif
};

class OptionMenuController : public DialogController {
public:
    OptionMenuController(int a, int b);
    virtual ~OptionMenuController();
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
// FUNCTION 0x0047ae30
OptionMenuController::OptionMenuController(int a, int b)
    : DialogController(a, b)
{
#if VERSION > 8
    Through(m_14)->m_04->m_18 &= ~0x40;
#else
    m_14->m_04->m_18 &= ~0x40;
#endif
}

// FUNCTION 0x0047ae80
OptionMenuController::~OptionMenuController()
{
}

// FUNCTION 0x0047ae90
void OptionMenuController::V1()
{
    if (FUN_004a42a0()->m_fc != 0) {
        WINDOW->SetText(0x138f, 0xa, 1, 0);
        WINDOW->SetText(0x138a, 0xa, 1, 0);
    }
    if (FUN_004a42a0()->m_6a0 != 0)
        WINDOW->SetText(0x138c, 0xa, 1, 0);
}

// FUNCTION 0x0047aef0
int OptionMenuController::V3(int a)
{
    int r = 0;
    Class_00415740 *app = FUN_00415740();
    switch (a) {
    case 5000:
        app->FUN_00416620(0x38385041, 0, 1, 0);
        r = 1;
        break;
    case 0x138e: {
        r = 1;
#if VERSION > 7
#if VERSION > 8
        FUN_00493030(ROOT_LEVEL(), r, FUN_00485fd0()->vf_2c(), "", 0);
#else
        FUN_00493030(gE_006fa87c->FUN_00424840(), r, FUN_00485fd0()->vf_2c(), "", 0);
#endif
#else
        Class_00485fd0 *o = FUN_00485fd0();
        int h = gE_006fa87c->m_04;
        FUN_00493030(h, r, o->vf_2c(), "", 0);
#endif
        break;
    }
    case 0x138a:
        app->FUN_00416620(0x37325041, 0, 1, 0);
        r = 1;
        break;
    case 0x1389:
        app->FUN_00416620(0x39345041, 0, 1, 0);
        r = 1;
        break;
    case 0x138b:
        app->FUN_00416620(0x37335041, 0, 1, 0);
        r = 1;
        break;
    case 0x138d:
        app->FUN_00416620(0x34305041, 0, 1, 0);
        r = 1;
        break;
    case 0x138c:
        app->FUN_00416620(0x38635041, 0, 1, 0);
        r = 1;
        break;
    case 0x138f:
        app->FUN_00416620(0x33645041, 0, 1, 0);
        r = 1;
    }
    return r;
}

#if VERSION > 8
// Read behind the functions that call it, which are compiled last then, as in the program. LIKELY: its name is ours.
inline Class_Window *DialogController::Window() { return m_14; }
inline int Pair_0043f3e0::Second() const { return m_04; }
#endif
