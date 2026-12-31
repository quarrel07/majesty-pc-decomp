// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj105 of the link (config/1.0.0.4/sources.tsv): MonsterController.
// AT 0x0045f900 ??0Base_VehicleController@@QAE@HH@Z
// AT 0x0045f950 ?V1@Base_VehicleController@@UAEXXZ
// AT 0x0045f990 ?V3@Base_VehicleController@@UAEHH@Z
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
    CYText FUN_00416790(int id);
};

Class_00415740 *FUN_00415740();
extern char g_00641bb0[];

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
    GSUnit *FUN_00477450();
    char m_pad[VERSION > 8 ? 0x20 : 0x14 - 4];
    Class_Window *m_14;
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

class MonsterController : public Base_VehicleController {
public:
    MonsterController(int a, int b);
#if VERSION > 8
    virtual ~MonsterController() {}         // in the class: its copy and the deleting destructor follow the constructor
#endif
    virtual void V1();
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
    void FUN_00468fe0(int id);
};

// FUNCTION 0x00468f90
MonsterController::MonsterController(int a, int b)
    : Base_VehicleController(a, b)
{
}
// INLINE v1522 0x004a60b0 ??1MonsterController@@UAE@XZ

#if VERSION <= 8
// FUNCTION 0x00468fe0
void MonsterController::FUN_00468fe0(int id)
{
#if VERSION < V1_0_0_26
    char buf[256];
#endif
    Class_00415740 *c = FUN_00415740();
    int ctl = 0;
    switch (id) {
    case 0x7565041:
        ctl = 0xfa3;
        break;
    case 0x8565041:
        ctl = 0xfa1;
        break;
    case 0x9565041:
        ctl = 0xfa2;
        break;
    }
    int v = FUN_00477450()->FUN_00541860(id, 0);
#if VERSION >= V1_0_0_26
    if (v < 20)
        FUN_v26_004d3ae0(&g_v26_0067ede8, &c->FUN_00416790(TEXT_ID(0xf4)), v);
    else if (v < 40)
        FUN_v26_004d3ae0(&g_v26_0067ede8, &c->FUN_00416790(TEXT_ID(0xf5)), v);
    else if (v < 60)
        FUN_v26_004d3ae0(&g_v26_0067ede8, &c->FUN_00416790(TEXT_ID(0xf6)), v);
    else if (v < 80)
        FUN_v26_004d3ae0(&g_v26_0067ede8, &c->FUN_00416790(TEXT_ID(0xf7)), v);
    else
        FUN_v26_004d3ae0(&g_v26_0067ede8, &c->FUN_00416790(TEXT_ID(0xf8)), v);
    m_14->SetString(ctl, g_v26_0067ede8);
#else
    if (v < 20)
        sprintf(buf, c->FUN_00416790(TEXT_ID(0xf4)), v);
    else if (v < 40)
        sprintf(buf, c->FUN_00416790(TEXT_ID(0xf5)), v);
    else if (v < 60)
        sprintf(buf, c->FUN_00416790(TEXT_ID(0xf6)), v);
    else if (v < 80)
        sprintf(buf, c->FUN_00416790(TEXT_ID(0xf7)), v);
    else
        sprintf(buf, c->FUN_00416790(TEXT_ID(0xf8)), v);
    m_14->SetText(ctl, 0xf, 0, buf);
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x004690c0
void MonsterController::V1()
{
    FUN_00468fe0(0x7565041);
    FUN_00468fe0(0x8565041);
    FUN_00468fe0(0x9565041);
    m_14->SetEnabled(0x1f4e, 0);
    Base_VehicleController::V1();
}
#endif

// FUNCTION 0x00469100
int MonsterController::V3(int a)
{
    return Base_VehicleController::V3(a);
}

// FUNCTION 0x00469110
void MonsterController::V7(int a, int b, int c, int d)
{
    if (c == 0x7565041 || c == 0x8565041 || c == 0x9565041)
        FUN_00468fe0(c);
    StatsWindowController::V7(a, b, c, d);
}

#if VERSION > 8
// FUNCTION 0x00468fe0
void MonsterController::FUN_00468fe0(int id)
{
#if VERSION < V1_0_0_26
    char buf[256];
#endif
    Class_00415740 *c = FUN_00415740();
    int ctl = 0;
    switch (id) {
    case 0x7565041:
        ctl = 0xfa3;
        break;
    case 0x8565041:
        ctl = 0xfa1;
        break;
    case 0x9565041:
        ctl = 0xfa2;
        break;
    }
    int v = FUN_00477450()->FUN_00541860(id, 0);
#if VERSION >= V1_0_0_26
    if (v < 20)
        FUN_v26_004d3ae0(&g_v26_0067ede8, &c->FUN_00416790(TEXT_ID(0xf4)), v);
    else if (v < 40)
        FUN_v26_004d3ae0(&g_v26_0067ede8, &c->FUN_00416790(TEXT_ID(0xf5)), v);
    else if (v < 60)
        FUN_v26_004d3ae0(&g_v26_0067ede8, &c->FUN_00416790(TEXT_ID(0xf6)), v);
    else if (v < 80)
        FUN_v26_004d3ae0(&g_v26_0067ede8, &c->FUN_00416790(TEXT_ID(0xf7)), v);
    else
        FUN_v26_004d3ae0(&g_v26_0067ede8, &c->FUN_00416790(TEXT_ID(0xf8)), v);
    m_14->SetString(ctl, g_v26_0067ede8);
#else
    if (v < 20)
        sprintf(buf, c->FUN_00416790(TEXT_ID(0xf4)), v);
    else if (v < 40)
        sprintf(buf, c->FUN_00416790(TEXT_ID(0xf5)), v);
    else if (v < 60)
        sprintf(buf, c->FUN_00416790(TEXT_ID(0xf6)), v);
    else if (v < 80)
        sprintf(buf, c->FUN_00416790(TEXT_ID(0xf7)), v);
    else
        sprintf(buf, c->FUN_00416790(TEXT_ID(0xf8)), v);
    m_14->SetText(ctl, 0xf, 0, buf);
#endif
}

// FUNCTION 0x004690c0
void MonsterController::V1()
{
    FUN_00468fe0(0x7565041);
    FUN_00468fe0(0x8565041);
    FUN_00468fe0(0x9565041);
    m_14->SetEnabled(0x1f4e, 0);
    Base_VehicleController::V1();
}
#endif
