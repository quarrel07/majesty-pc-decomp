// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj085 of the link (config/1.0.0.4/sources.tsv): CaravanController.
// AT 0x00471e30 ??1StatsWindowController@@UAE@XZ
// AT 0x00471df0 ??0StatsWindowController@@QAE@HH@Z
// AT 0x004724c0 ?V1@StatsWindowController@@UAEXXZ
// AT 0x004725d0 ?V3@StatsWindowController@@UAEHH@Z
// AT 0x004726d0 ?V7@StatsWindowController@@UAEXHHHH@Z
// AT 0x005e87cd _sprintf

#include <iostream>
#include "common/angle.h"
#include <stdio.h>
#include "cglib/CYString.h"
#include "common/dialogcalls.h"

class RWCString;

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
    virtual void SetEnabled(int id, int on);
    virtual void vf_24();
    virtual void vf_28();
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual void SetText(int id, int type, int a, const char *s);
};

class GSUnit {
public:
    int FUN_00541860(int a, int b);
};

class Class_Game;

class Class_00415740 {
public:
    int FUN_00416620(int id, GSUnit *u, int a, int b);
};

Class_00415740 *FUN_00415740();
extern char g_00641bb0[];

// The base of the dialog controllers (other object files); only what is used here.
class DialogController {
public:
    virtual ~DialogController();
    virtual void V1();
    virtual char V2(int a, int b, int c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
#if VERSION > 8
    // (one accessor for all the pages: the program has not enough copies for one of each class)
    Class_Window *Window() { return *(Class_Window **)((char *)this + 0x24); }
#endif
};

class StatsWindowController : public DialogController {
public:
    StatsWindowController(int a, int b);
    virtual ~StatsWindowController();
#if VERSION > 7
    int Open_v1512_0047c5c0(int id, void *g);
#endif
    virtual void V1();

    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void Slot8();
    GSUnit *FUN_00477450();
    char m_pad[VERSION > 8 ? 0x20 : 0x14 - 4];
#if VERSION >= V1_0_0_26 && VERSION <= 8
    Class_Window *Window() { return m_14; }
#endif
    Class_Window *m_14;
};

class CaravanController : public StatsWindowController {
public:
    CaravanController(int a, int b);
#if VERSION > 8
    virtual ~CaravanController() { }
#else
    virtual ~CaravanController();
#endif
    virtual void V1();
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
    void FUN_004622a0();
};

// FUNCTION 0x00462250
CaravanController::CaravanController(int a, int b)
    : StatsWindowController(a, b)
{
}

#if VERSION > 8
// FUNCTION 0x00462350
int CaravanController::V3(int a)
{
    if (a != 0x1f5c)
        return StatsWindowController::V3(a);
#if VERSION > 7
    return Open_v1512_0047c5c0(0x34395041, 0);
#else
    FUN_00415740()->FUN_00416620(0x34395041, FUN_00477450(), 0, 0);
    return 1;
#endif
}
#endif

#if VERSION > 8
// INLINE 0x00462290 ??1CaravanController@@UAE@XZ
#else
// FUNCTION 0x00462290
CaravanController::~CaravanController()
{
}
#endif

// FUNCTION 0x004622a0
void CaravanController::FUN_004622a0()
{
#if VERSION >= V1_0_0_26
    Window()->SetNumber(5000, FUN_00477450()->FUN_00541860(0x2555041, 0), 0);
#else
    char buf[20];
    sprintf(buf, g_00641bb0, FUN_00477450()->FUN_00541860(0x2555041, 0));
    m_14->SetText(5000, 0xf, 0, buf);
#endif
}

// FUNCTION 0x004622f0
void CaravanController::V1()
{
    Slot8();
    FUN_004622a0();
    StatsWindowController::V1();
}

#if VERSION <= 8
// FUNCTION 0x00462350
int CaravanController::V3(int a)
{
    if (a != 0x1f5c)
        return StatsWindowController::V3(a);
#if VERSION > 7
    return Open_v1512_0047c5c0(0x34395041, 0);
#else
    FUN_00415740()->FUN_00416620(0x34395041, FUN_00477450(), 0, 0);
    return 1;
#endif
}
#endif

// FUNCTION 0x00462390
void CaravanController::V7(int a, int b, int c, int d)
{
    if (c == 0x2555041)
        FUN_004622a0();
    StatsWindowController::V7(a, b, c, d);
}
