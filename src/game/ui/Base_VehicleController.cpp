// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): Base_VehicleController.

#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"

class RWCString;
class Class_Game;

class Class_00415740 {
public:
    void FUN_00416620(int id, Class_Game *g, int a, int b);
};
extern "C" Class_00415740 *FUN_00415740(void);

// The base of the dialog controllers (another object file); only what is used here.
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
    bool FUN_004773b0(int a, int b, CYString *c);
    StatsWindowController(int a, int b);
    virtual ~StatsWindowController();
#if VERSION > 7
    int Open_v1512_0047c5c0(int id, void *g);
#endif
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
    char m_pad[VERSION > 8 ? 0x2c : 0x20 - 4];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class Base_VehicleController : public StatsWindowController {
public:
    Base_VehicleController(int a, int b);
    // FUNCTION 0x0045f940
    ~Base_VehicleController()
    {
    }
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
};

// AT 0x00471df0 ??0StatsWindowController@@QAE@HH@Z
// AT 0x00471e30 ??1StatsWindowController@@UAE@XZ
// AT 0x004725d0 ?V3@StatsWindowController@@UAEHH@Z
// AT 0x004724c0 ?V1@StatsWindowController@@UAEXXZ
// AT 0x004726d0 ?V7@StatsWindowController@@UAEXHHHH@Z
// AT 0x00415740 _FUN_00415740
// FUNCTION 0x0045f900
Base_VehicleController::Base_VehicleController(int a, int b)
    : StatsWindowController(a, b)
{
}

// FUNCTION 0x0045f950
void Base_VehicleController::V1()
{
    Slot8();
    StatsWindowController::V1();
}

// FUNCTION 0x0045f970
bool Base_VehicleController::V2(int a, int b, CYString *c)
{
    return FUN_004773b0(a, b, c);
}

#if VERSION <= 8
// FUNCTION 0x0045f990
int Base_VehicleController::V3(int a)
{
    Class_Game *g = FUN_00477450();
    if (a != 0x1f5c)
        return StatsWindowController::V3(a);
#if VERSION > 7
    return Open_v1512_0047c5c0(0x34395041, 0);
#else
    FUN_00415740()->FUN_00416620(0x34395041, g, 0, 0);
    return 1;
#endif
}
#endif

// FUNCTION 0x0045f9d0
void Base_VehicleController::V7(int a, int b, int c, int d)
{
    StatsWindowController::V7(a, b, c, d);
}

#if VERSION > 8
// FUNCTION 0x0045f990
int Base_VehicleController::V3(int a)
{
    Class_Game *g = FUN_00477450();
    if (a != 0x1f5c)
        return StatsWindowController::V3(a);
#if VERSION > 7
    return Open_v1512_0047c5c0(0x34395041, 0);
#else
    FUN_00415740()->FUN_00416620(0x34395041, g, 0, 0);
    return 1;
#endif
}
#endif
