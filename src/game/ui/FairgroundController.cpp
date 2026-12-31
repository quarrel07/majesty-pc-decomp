// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT 0x0045e460 ?V7@Base_ResearchedBuildingController@@UAEXHHIH@Z
// AT 0x00471df0 ??0StatsWindowController@@QAE@HH@Z
// AT 0x0045dea0 ??0Base_ResearchedBuildingController@@QAE@HH@Z
// AT 0x0045b8d0 ??1Base_BuildingController@@UAE@XZ
// AT 0x0045dfe0 ?V1@Base_ResearchedBuildingController@@UAEXXZ
// AT 0x0045e420 ?V3@Base_ResearchedBuildingController@@UAEHH@Z
// AT 0x0045e460 ?V7@Base_ResearchedBuildingController@@UAEXHHHH@Z
// AT 0x006163fc ??_7FairgroundController@@6B@
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x006544c4 ?_Nil@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1PAU_Node@12@A
// AT 0x006544e4 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1IA

#include <iostream>
#include "common/angle.h"
#include <map>
#include "rw/cstring.h"
#include "rw/tvmap.h"
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#if VERSION > 8
#include "common/through.h"
#endif

class Class_Game;
class Class_Frame;

// A table of rewards (key and amount) handed to the frame.
#if VERSION <= 8
#define IDMAP_NO_REMOVE
#endif
#include "common/proptable.h"
extern "C" void __cdecl FUN_0057bd80(Class_Frame *frame, Class_Game *g, IdMap_004c1700 *m);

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
#if VERSION > 8
#define Class_Dialog_14 DialogView
#endif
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
    virtual void V7(int a, int b, unsigned c, int d);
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
    virtual void V7(int a, int b, unsigned c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void Slot8();
    virtual void V9();
    virtual void V10();
    Class_Game *FUN_00477450();
#if VERSION > 8
    Class_Dialog_14 *Window() { return m_14; }
#else
    Class_Dialog_14 *Window() const { return m_14; }
#endif
    Class_Frame *Frame() const { return m_18; }
    char m_pad[VERSION > 8 ? 0x20 : 0x10];
    Class_Dialog_14 *m_14;
    Class_Frame *m_18;
    int m_1c;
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
    virtual void V7(int a, int b, unsigned c, int d);
};

class FairgroundController : public Base_ResearchedBuildingController {
public:
    FairgroundController(int a, int b);
    virtual void V1();
    virtual int V3(int id);
    virtual void V7(int a, int b, unsigned c, int d);
    void FUN_00462760();
    int m_20;
};

// FUNCTION 0x00462710
FairgroundController::FairgroundController(int a, int b) : Base_ResearchedBuildingController(a, b)
{
}

// FUNCTION 0x00462760
void FairgroundController::FUN_00462760()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function stands among the late ones
#endif
    Class_Game *g = FUN_00477450();
    if (g->FUN_00541860(0x1e425041, 0) != 0) {
        int n = g->FUN_00541860(0x5425041, 0);
        m_14->v8(0x2293, 0);
        m_14->v8(0x1195, 0);
        m_14->v8(0x1194, 0);
        m_14->v8(0xbb9, 1);
        m_14->v8(0xbba, 1);
        m_14->v8(0xbbb, 1);
        m_14->v8(0xbbc, 1);
        m_14->v8(0x7, 1);
        m_14->v8(0x4b1, 1);
        m_14->v8(0x4b0, 1);
        m_14->v8(0x4b2, 1);
        m_14->v8(0x4b3, 1);
        m_14->v8(0x4b4, 1);
        m_14->v11(0x4b1, 0xb, 0, 0);
        m_14->v11(0x4b0, 0xb, 0, 0);
        m_14->v11(0x4b2, 0xb, 0, 0);
        m_14->v11(0x4b3, 0xb, 0, 0);
        m_14->v11(0x4b4, 0xb, 0, 0);
        switch (n) {
        case 1:
            m_14->v11(0x4b1, 0xb, 1, 0);
            break;
        case 2:
            m_14->v11(0x4b0, 0xb, 1, 0);
            break;
        case 3:
            m_14->v11(0x4b2, 0xb, 1, 0);
            break;
        case 4:
            m_14->v11(0x4b3, 0xb, 1, 0);
            break;
        case 0:
            m_14->v11(0x4b4, 0xb, 1, 0);
            break;
        }
    } else {
#if VERSION < V1_0_0_26
        m_14->v8(0x1f4e, 0);
#endif
        m_14->v8(0xbb9, 0);
        m_14->v8(0xbba, 0);
        m_14->v8(0xbbb, 0);
        m_14->v8(0xbbc, 0);
        m_14->v8(0x7, 0);
        m_14->v8(0x4b1, 0);
        m_14->v8(0x4b0, 0);
        m_14->v8(0x4b2, 0);
        m_14->v8(0x4b3, 0);
        m_14->v8(0x4b4, 0);
    }
}

// FUNCTION 0x004629f0
void FairgroundController::V1()
{
    Class_Game *g = FUN_00477450();
    m_20 = g->FUN_00541860(0x5425041, 0);
    Base_ResearchedBuildingController::V1();
    FUN_00462760();
}

// FUNCTION 0x00462a20
int FairgroundController::V3(int id)
{
    int result = 0;
    IdMap_004c1700 rewards;
    Class_Frame *frame = Frame();
    Class_Game *g = FUN_00477450();
    switch (id) {
    case 0x4b0:
        m_20 = 2;
        rewards.FUN_004c10d0(0x5425041, 2);
        FUN_0057bd80(frame, g, &rewards);
        break;
    case 0x4b1:
        m_20 = 1;
        rewards.FUN_004c10d0(0x5425041, 1);
        FUN_0057bd80(frame, g, &rewards);
        break;
    case 0x4b2:
        m_20 = 3;
        rewards.FUN_004c10d0(0x5425041, 3);
        FUN_0057bd80(frame, g, &rewards);
        break;
    case 0x4b3:
        m_20 = 4;
        rewards.FUN_004c10d0(0x5425041, 4);
        FUN_0057bd80(frame, g, &rewards);
        break;
    case 0x4b4:
        m_20 = 0;
        rewards.FUN_004c10d0(0x5425041, 0);
        FUN_0057bd80(frame, g, &rewards);
        break;
    case 0x1f55:
        Window()->v5();
#if VERSION > 7
        result = Open_v1512_0047c5c0(0x39305041, 0);
#else
        FUN_00415740()->FUN_00416620(0x39305041, g, 0, 0);
        result = 1;
#endif
        break;
    case 0x2293:
#if VERSION > 7
        result = Open_v1512_0047c5c0(0x30615041, 0);
#else
        FUN_00415740()->FUN_00416620(0x30615041, g, 0, 0);
        result = 1;
#endif
        break;
    default:
        result = Base_ResearchedBuildingController::V3(id);
        break;
    }
    return result;
}

// FUNCTION 0x00462c80
void FairgroundController::V7(int a, int b, unsigned c, int d)
{
    Base_ResearchedBuildingController::V7(a, b, c, d);
    switch (c) {
    case 0x1425041:
    case 0x5425041:
    case 0x6425041:
    case 0x1e425041:
        FUN_00462760();
    }
}
