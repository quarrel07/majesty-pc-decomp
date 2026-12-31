// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj104 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00471df0 ??0StatsWindowController@@QAE@HH@Z
// AT 0x0045dea0 ??0Base_ResearchedBuildingController@@QAE@HH@Z
// AT 0x0045b8d0 ??1Base_BuildingController@@UAE@XZ
// AT 0x0045dfe0 ?V1@Base_ResearchedBuildingController@@UAEXXZ
// AT 0x0045e420 ?V3@Base_ResearchedBuildingController@@UAEHH@Z
// AT 0x0045e460 ?V7@Base_ResearchedBuildingController@@UAEXHHHH@Z
// AT 0x00415740 _FUN_00415740
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ

#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"

class RWCString;
class Class_Game;

class Class_00415740 {
public:
    void FUN_00416620(int id, Class_Game *g, int a, int b);
    CYText FUN_00416790(int id);
};
extern "C" Class_00415740 *FUN_00415740(void);
int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);

// The game object: asks whether a tag is set.
class Class_Game {
public:
    int FUN_00541860(int tag, int n);
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
};

// The dialog's item list.
class Class_Items_00477450 {
public:
    class Item {
    public:
        char m_pad[0xe8];
        int m_e8;
    };
    Item *FUN_004bc2e0(int id);
};

// The text record handed to the dialog.
struct Text_0045fac0 {
    int m_00;
    char m_04[0xc4];
};

// The dialog object at offset 0x14 of the controller.
class Class_Dialog_14 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8(int id, int on);
    virtual void v9();
    virtual void v10();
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
    virtual void SetString(int id, const CYString &s);
    virtual void v26_0b_10();
    virtual void v26_0b_11();
    virtual void SetNumber(int id, int n, int a);
    virtual void v26_0b_13();
    virtual void v26_0b_14();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_6c();
    virtual void v1522_70();
#endif
#endif
#endif
    virtual void v11(int id, int a, int b, void *data);
    Class_Items_00477450 *m_04;
};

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
    virtual void V9();
    virtual void V10();
    Class_Game *FUN_00477450();
    char m_pad[VERSION > 8 ? 0x20 : 0x10];
    Class_Dialog_14 *m_14;
    char m_pad2[8];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class Base_BuildingController : public StatsWindowController {
public:
    Base_BuildingController(int a, int b);
    virtual ~Base_BuildingController();
    virtual void V9();
    virtual void V10();
};

class Base_ResearchedBuildingController : public Base_BuildingController {
public:
    Base_ResearchedBuildingController(int a, int b);
    virtual ~Base_ResearchedBuildingController() {}
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
};


// Rogue Wave's string class; its members are in a DLL.
class RWCString {
public:
    RWCString(const char *s);
    ~RWCString();
    char *m_00;
};

// A configuration value looked up by name.
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
    ~Class_005c7d40();
    int FUN_005c7d70();
    int m_00;
    int m_04;
};

// A map place, passed by value to FUN_00485af0; a plain 0 stands for no place.
#if VERSION > 8
#define Point_00485af0 Point2             // (the name the other files have for it)
#endif
struct Point_00485af0 {
    Point_00485af0(int a = 0, int b = 0) : x(a), y(b) {}
    int x, y;
};
void __cdecl FUN_00485af0(int a, int b, Point_00485af0 p);

// What a dialog is told when a timer is set.
struct Timer_00468da0 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};

#if VERSION > 8
static char gO_006554ea;
#else
char gO_006554ea;
#endif
int g_006554e4;
extern int gG_006fa894;


class MarketplaceController : public Base_ResearchedBuildingController {
public:
    MarketplaceController(int a, int b);
#if VERSION > 8
    virtual ~MarketplaceController() {}         // in the class: its copy and the deleting destructor follow the constructor
#endif
    virtual void V1();
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
    virtual void V11();
    void FUN_00468ee0();
};

// FUNCTION 0x00468bc0
MarketplaceController::MarketplaceController(int a, int b) : Base_ResearchedBuildingController(a, b)
{
    if (!gO_006554ea) {
        gO_006554ea = 1;
        Class_005c7d40 cfg("#Market_Day_Duration");
        g_006554e4 = cfg.FUN_005c7d70();
    }
}
#if VERSION > 8
// INLINE v1522 0x004a5d50 ??1MarketplaceController@@UAE@XZ
#endif

#if VERSION > 8
// FUNCTION v1522 0x004a5dd0
void FUN_v1522_004a5dd0()
{
    gO_006554ea = 0;
}
#endif

// FUNCTION 0x00468ca0
void MarketplaceController::V1()
{
    V11();
    Base_ResearchedBuildingController::V1();
}

#if VERSION <= 8
// FUNCTION 0x00468cc0
int MarketplaceController::V3(int a)
{
    int r = 0;
    switch (a) {
    case 0x2008:
        FUN_00485af0(10, FUN_00477450()->m_60, 0);
        break;
    case 0x2293:
#if VERSION > 7
        r = Open_v1512_0047c5c0(0x33615041, 0);
#else
        FUN_00415740()->FUN_00416620(0x33615041, FUN_00477450(), 0, 0);
        r = 1;
#endif
        break;
    default:
        r = Base_ResearchedBuildingController::V3(a);
        break;
    }
    return r;
}
#endif

// FUNCTION 0x00468d30
void MarketplaceController::V7(int a, int b, int c, int d)
{
    switch (c) {
    case 0x09435358:
        if (FUN_00477450()->FUN_00541860(0x16425041, 0))
            V11();
        break;
    case 0x16425041:
    case 0x25425041:
        V11();
    }
    Base_ResearchedBuildingController::V7(a, b, c, d);
}

// FUNCTION 0x00468da0
void MarketplaceController::V11()
{
    if (!FUN_00477450()->FUN_00541860(0x01425041, 0)) {
        m_14->v8(0x2009, 0);
        m_14->v8(0x227a, 0);
        m_14->v8(0x2008, 0);
        return;
    }
    int n = FUN_00477450()->FUN_00541860(0x16425041, 0);
    if (n) {
        Timer_00468da0 t;
        t.m_00 = 7;
        t.m_04 = gG_006fa894 - n;
        t.m_08 = 0;
        t.m_0c = g_006554e4;
        m_14->v11(0x2009, 0x29, 0, &t);
        m_14->v11(0x2009, 8, 0, 0);
        m_14->v8(0x2009, 1);
        m_14->v8(0x227a, 1);
        m_14->v8(0x2008, 0);
        return;
    }
    m_14->v8(0x2009, 0);
    m_14->v8(0x227a, 0);
    int v = FUN_00477450()->FUN_00541860(0x25425041, 0);
    m_14->v8(0x2008, v);
}

// FUNCTION 0x00468ee0
void MarketplaceController::FUN_00468ee0()
{
    FUN_00485af0(10, FUN_00477450()->m_60, 0);
}

#if VERSION > 8
// FUNCTION 0x00468cc0
int MarketplaceController::V3(int a)
{
    int r = 0;
    switch (a) {
    case 0x2008:
        FUN_00485af0(10, FUN_00477450()->m_60, 0);
        break;
    case 0x2293:
        r = Open_v1512_0047c5c0(0x33615041, 0);
        break;
    default:
        r = Base_ResearchedBuildingController::V3(a);
        break;
    }
    return r;
}
#endif
// AT v1522 0x007e04fc _gO_006554ea
