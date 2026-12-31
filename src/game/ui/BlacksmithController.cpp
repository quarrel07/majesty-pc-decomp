// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj082 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00471df0 ??0StatsWindowController@@QAE@HH@Z
// AT 0x0045dea0 ??0Base_ResearchedBuildingController@@QAE@HH@Z
// AT 0x0045b8d0 ??1Base_BuildingController@@UAE@XZ
// AT 0x0045dfe0 ?V1@Base_ResearchedBuildingController@@UAEXXZ
// AT 0x0045e420 ?V3@Base_ResearchedBuildingController@@UAEHH@Z
// AT 0x0045e460 ?V7@Base_ResearchedBuildingController@@UAEXHHHH@Z
// AT 0x00415740 _FUN_00415740

#include <iostream>
#include "common/angle.h"
#include <string.h>
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#if VERSION > 8
#include "common/through.h"
#endif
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
    DIALOG_CALLS
#endif
    virtual void v11(int id, int a, int b, char *text);
#if VERSION >= V1_0_0_26 && VERSION <= 8
    Class_Items_00477450 *Items() { return m_04; }
    Class_Items_00477450::Item *Control(int id) { return Items()->FUN_004bc2e0(id); }
#endif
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

class BlacksmithController : public Base_ResearchedBuildingController {
public:
    BlacksmithController(int a, int b);
#if VERSION > 8
    virtual ~BlacksmithController() {}         // in the class: its copy and the deleting destructor follow the constructor
#endif
    virtual void V1();
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
    virtual void V10();
    void FUN_0045fac0();
};

// FUNCTION 0x0045fa70
BlacksmithController::BlacksmithController(int a, int b) : Base_ResearchedBuildingController(a, b)
{
}
#if VERSION > 8
// INLINE v1522 0x0049a0c0 ??1BlacksmithController@@UAE@XZ
#endif

#if VERSION <= 8
// FUNCTION 0x0045fac0
void BlacksmithController::FUN_0045fac0()
{
    Class_Game *g = FUN_00477450();
    int v;
#if VERSION < V1_0_0_26
    char buf[0xc8];
#endif
    if (g->FUN_00541860(0x1c425041, 0))
        v = 3;
    else if (g->FUN_00541860(0x1a425041, 0))
        v = 2;
    else if (g->FUN_00541860(0x18425041, 0))
        v = 1;
    else
        v = 0;
    if (v) {
        m_14->v8(0x1b5c, 1);
        m_14->v8(0x14, 1);
#if VERSION > 8
        // (as a macro of its authors would do it: no copy of a helper stands in the program)
        { Class_Dialog_14 *dialog = m_14; Class_Items_00477450 *items = dialog->m_04; items->FUN_004bc2e0(0x1b5c)->m_e8 = v; }
#elif VERSION >= V1_0_0_26
        m_14->Control(0x1b5c)->m_e8 = v;
#else
        m_14->m_04->FUN_004bc2e0(0x1b5c)->m_e8 = v;
#endif
#if VERSION >= V1_0_0_26
        CYString text;
        FUN_v26_004d3ae0(&text, &FUN_00415740()->FUN_00416790(TEXT_ID(0xbe)), v);
        m_14->SetString(0x14, text);
#else
        FUN_005e87cd(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xbe)), v);
        m_14->v11(0x14, 0xf, 0, buf);
#endif
    } else {
        m_14->v8(0x1b5c, 0);
        m_14->v8(0x14, 0);
    }
    int w;
    if (g->FUN_00541860(0x1d425041, 0))
        w = 3;
    else if (g->FUN_00541860(0x1b425041, 0))
        w = 2;
    else if (g->FUN_00541860(0x19425041, 0))
        w = 1;
    else
        w = 0;
    if (w) {
        m_14->v8(0x1b5d, 1);
        m_14->v8(0xfa1, 1);
#if VERSION > 8
        { Class_Dialog_14 *dialog = m_14; Class_Items_00477450 *items = dialog->m_04; items->FUN_004bc2e0(0x1b5d)->m_e8 = w; }
#elif VERSION >= V1_0_0_26
        m_14->Control(0x1b5d)->m_e8 = w;
#else
        m_14->m_04->FUN_004bc2e0(0x1b5d)->m_e8 = w;
#endif
#if VERSION >= V1_0_0_26
        CYString text;
        FUN_v26_004d3ae0(&text, &FUN_00415740()->FUN_00416790(TEXT_ID(0xbe)), w);
        m_14->SetString(0xfa1, text);
#else
        FUN_005e87cd(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xbe)), w);
        m_14->v11(0xfa1, 0xf, 0, buf);
#endif
    } else {
        m_14->v8(0x1b5d, 0);
        m_14->v8(0xfa1, 0);
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x0045fc90
void BlacksmithController::V1()
{
    FUN_0045fac0();
    Base_ResearchedBuildingController::V1();
}
#endif

// FUNCTION 0x0045fcb0
int BlacksmithController::V3(int a)
{
    if (a != 0x2293)
        return Base_ResearchedBuildingController::V3(a);
#if VERSION > 7
    return Open_v1512_0047c5c0(0x39395041, 0);
#else
    FUN_00415740()->FUN_00416620(0x39395041, FUN_00477450(), 0, 0);
    return 1;
#endif
}

// FUNCTION 0x0045fcf0
void BlacksmithController::V7(int a, int b, int c, int d)
{
    switch ((unsigned)c) {
    case 0x18425041:
    case 0x19425041:
    case 0x1a425041:
    case 0x1b425041:
    case 0x1c425041:
    case 0x1d425041:
        FUN_0045fac0();
    }
    Base_ResearchedBuildingController::V7(a, b, c, d);
}

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
extern "C" int gF_00655374;
// FUNCTION v1522 0x0049a430
int __cdecl FUN_v1522_0049a430()
{
    Through((Class_Stream_004c0dc0 *)0);        // (FITTED: puts the function among the late ones, where the program has it)
    return gF_00655374;
}
#endif

#if VERSION > 8
// FUNCTION 0x0045fac0
void BlacksmithController::FUN_0045fac0()
{
    Class_Game *g = FUN_00477450();
    int v;
#if VERSION < V1_0_0_26
    char buf[0xc8];
#endif
    if (g->FUN_00541860(0x1c425041, 0))
        v = 3;
    else if (g->FUN_00541860(0x1a425041, 0))
        v = 2;
    else if (g->FUN_00541860(0x18425041, 0))
        v = 1;
    else
        v = 0;
    if (v) {
        m_14->v8(0x1b5c, 1);
        m_14->v8(0x14, 1);
#if VERSION > 8
        // (as a macro of its authors would do it: no copy of a helper stands in the program)
        { Class_Dialog_14 *dialog = m_14; Class_Items_00477450 *items = dialog->m_04; items->FUN_004bc2e0(0x1b5c)->m_e8 = v; }
#elif VERSION >= V1_0_0_26
        m_14->Control(0x1b5c)->m_e8 = v;
#else
        m_14->m_04->FUN_004bc2e0(0x1b5c)->m_e8 = v;
#endif
#if VERSION >= V1_0_0_26
        CYString text;
        FUN_v26_004d3ae0(&text, &FUN_00415740()->FUN_00416790(TEXT_ID(0xbe)), v);
        m_14->SetString(0x14, text);
#else
        FUN_005e87cd(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xbe)), v);
        m_14->v11(0x14, 0xf, 0, buf);
#endif
    } else {
        m_14->v8(0x1b5c, 0);
        m_14->v8(0x14, 0);
    }
    int w;
    if (g->FUN_00541860(0x1d425041, 0))
        w = 3;
    else if (g->FUN_00541860(0x1b425041, 0))
        w = 2;
    else if (g->FUN_00541860(0x19425041, 0))
        w = 1;
    else
        w = 0;
    if (w) {
        m_14->v8(0x1b5d, 1);
        m_14->v8(0xfa1, 1);
#if VERSION > 8
        { Class_Dialog_14 *dialog = m_14; Class_Items_00477450 *items = dialog->m_04; items->FUN_004bc2e0(0x1b5d)->m_e8 = w; }
#elif VERSION >= V1_0_0_26
        m_14->Control(0x1b5d)->m_e8 = w;
#else
        m_14->m_04->FUN_004bc2e0(0x1b5d)->m_e8 = w;
#endif
#if VERSION >= V1_0_0_26
        CYString text;
        FUN_v26_004d3ae0(&text, &FUN_00415740()->FUN_00416790(TEXT_ID(0xbe)), w);
        m_14->SetString(0xfa1, text);
#else
        FUN_005e87cd(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xbe)), w);
        m_14->v11(0xfa1, 0xf, 0, buf);
#endif
    } else {
        m_14->v8(0x1b5d, 0);
        m_14->v8(0xfa1, 0);
    }
}

// FUNCTION 0x0045fc90
void BlacksmithController::V1()
{
    FUN_0045fac0();
    Base_ResearchedBuildingController::V1();
}
#endif
