// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj121 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0045dea0 ??0Base_ResearchedBuildingController@@QAE@HH@Z
// AT 0x0045b8d0 ??1Base_BuildingController@@UAE@XZ
// AT 0x0045dfe0 ?V1@Base_ResearchedBuildingController@@UAEXXZ
// AT 0x0045e420 ?V3@Base_ResearchedBuildingController@@UAEHH@Z
// AT 0x0045e460 ?V7@Base_ResearchedBuildingController@@UAEXHHHH@Z
// AT 0x00415740 _FUN_00415740
// AT 0x005e1930 ??3@YAXPAX@Z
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
    void *m_14;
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

// The trading post's dialog.
class TradingPostController : public Base_ResearchedBuildingController {
public:
    TradingPostController(int a, int b);
#if VERSION > 8
    virtual ~TradingPostController() {}         // in the class: its copy and the deleting destructor follow the constructor
#endif
    virtual void V1();
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
};

// FUNCTION 0x004741e0
TradingPostController::TradingPostController(int a, int b) : Base_ResearchedBuildingController(a, b)
{
}
// INLINE v1522 0x004b2ba0 ??1TradingPostController@@UAE@XZ

// FUNCTION 0x00474230
void TradingPostController::V1()
{
    Base_ResearchedBuildingController::V1();
}

// FUNCTION 0x00474240
int TradingPostController::V3(int a)
{
    if (a != 0x2293)
        return Base_ResearchedBuildingController::V3(a);
#if VERSION > 7
    return Open_v1512_0047c5c0(0x34615041, 0);
#else
    FUN_00415740()->FUN_00416620(0x34615041, FUN_00477450(), 0, 0);
    return 1;
#endif
}

// FUNCTION 0x00474280
void TradingPostController::V7(int a, int b, int c, int d)
{
    Base_ResearchedBuildingController::V7(a, b, c, d);
}
