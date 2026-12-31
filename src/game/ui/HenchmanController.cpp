// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj094 of the link (config/1.0.0.4/sources.tsv): HenchmanController.
// AT 0x0045f900 ??0Base_VehicleController@@QAE@HH@Z
// AT 0x0045f950 ?V1@Base_VehicleController@@UAEXXZ
// AT 0x0045f990 ?V3@Base_VehicleController@@UAEHH@Z
// AT 0x005e87cd _sprintf

#include <iostream>
#include "common/angle.h"
#include <stdio.h>
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#if VERSION > 8
#include "common/through.h"
#endif

class RWCString;
class Class_Game;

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

class Game_004a42a0 {
public:
#if VERSION >= V1_0_0_26
    const CYString &FUN_004a5670(int v);
#else
    int FUN_004a5670(int v);
#endif
};

class Class_Game {
public:
    char m_pad[VERSION > 8 ? 0x80 : 0x70];
    int m_70;
};

class Class_00415740 {
public:
    CYText FUN_00416790(int id);
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
};

Class_00415740 *FUN_00415740();
Game_004a42a0 *FUN_004a42a0();

// The base of the dialog controllers (other object files); only what is used here.
class DialogController {
public:
    virtual ~DialogController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
};

class StatsWindowController : public DialogController {
public:
    StatsWindowController(int a, int b);
    virtual ~StatsWindowController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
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
    Class_Game *FUN_00477450();
    void FUN_004727a0();
    char m_pad[VERSION > 8 ? 0x20 : 0x14 - 4];
    Class_Window *m_14;
    char m_pad2[0x20 - 0x18];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class Base_VehicleController : public StatsWindowController {
public:
    Base_VehicleController(int a, int b);
    ~Base_VehicleController() {}
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
};

class HenchmanController : public Base_VehicleController {
public:
    HenchmanController(int a, int b);
#if VERSION > 8
    virtual ~HenchmanController();
#endif
    virtual void V1();
    virtual int V3(int a);
    void FUN_00465460();
};

// FUNCTION 0x00465410
HenchmanController::HenchmanController(int a, int b)
    : Base_VehicleController(a, b)
{
}
#if VERSION > 8

// FUNCTION v1522 0x004a1d60
HenchmanController::~HenchmanController()
{
}
#endif

#if VERSION > 8
// FUNCTION 0x00465580
int HenchmanController::V3(int a)
{
    Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function stands among the late ones
    return Base_VehicleController::V3(a);
}
#endif

// FUNCTION 0x00465460
void HenchmanController::FUN_00465460()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function stands among the late ones
#endif
    int enable = 0;
#if VERSION < V1_0_0_26
    char buf[256];
#endif
    Class_00415740 *c = FUN_00415740();
    Class_Game *g = FUN_00477450();
    FUN_004727a0();
#if VERSION >= V1_0_0_26
    int shown = c->m_24;
    if (g->m_70 != shown) {
        CYString text;
        FUN_v26_004d3ae0(&text, &c->FUN_00416790(TEXT_ID(0x54)), FUN_004a42a0()->FUN_004a5670(g->m_70).print());
        m_14->SetString(0x1f5e, text);
#else
    int v = g->m_70;
    if (v != c->m_24) {
        sprintf(buf, c->FUN_00416790(TEXT_ID(0x54)), FUN_004a42a0()->FUN_004a5670(v));
        m_14->SetText(0x1f5e, 0xf, 0, buf);
#endif
        enable = 1;
    }
    m_14->SetEnabled(0x1f5e, enable);
}

// FUNCTION 0x004654f0
void HenchmanController::V1()
{
    FUN_00465460();
    Base_VehicleController::V1();
}

#if VERSION <= 8
// FUNCTION 0x00465580
int HenchmanController::V3(int a)
{
    return Base_VehicleController::V3(a);
}
#endif
