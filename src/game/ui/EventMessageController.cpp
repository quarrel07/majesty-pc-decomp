// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj086 of the link (config/1.0.0.4/sources.tsv): EventMessageController.
// AT 0x00471df0 ??0StatsWindowController@@QAE@HH@Z
// AT 0x00471e30 ??1StatsWindowController@@UAE@XZ
// AT 0x004724c0 ?V1@StatsWindowController@@UAEXXZ
// AT 0x004725d0 ?V3@StatsWindowController@@UAEHH@Z
// AT 0x004773b0 ?V2@StatsWindowController@@UAE_NHHPAVRWCString@@@Z
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z

#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"
#include "common/dialogcalls.h"

class RWCString {
public:
    RWCString &operator=(const char *s);
};

class Class_Window;

// The child of a window: the controls (another object file); only slots used here.
class Class_Control {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10(); virtual void vf_14();
    virtual void vf_18(); virtual void vf_1c(); virtual void vf_20(); virtual void vf_24(); virtual void vf_28(); virtual void vf_2c();
    virtual void vf_30(); virtual void vf_34(); virtual void vf_38(); virtual void vf_3c(); virtual void vf_40(); virtual void vf_44();
    virtual void vf_48(); virtual void vf_4c(); virtual void vf_50(); virtual void vf_54(); virtual void vf_58(); virtual void vf_5c();
    virtual void vf_60();
    virtual int vf_64(int id, int a, int b, int c);
};

class Class_ControlItem {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual void vf_10(); virtual void vf_14(); virtual void vf_18(); virtual void vf_1c();
    virtual void vf_20(); virtual void vf_24(); virtual void vf_28(); virtual void vf_2c();
#if VERSION >= V1_0_0_26
    virtual void v26_0c_0();
    virtual void v26_0c_1();
#endif
    virtual bool vf_30();
};

#if VERSION > 8         // (the names of src/game/ui/GamblingHallController.cpp: one copy of the function, for no place is free for a second one)
#define Class_ControlTable Class_ControlList
#define Frame List
#endif
class Class_ControlTable {
public:
    Class_ControlItem *FUN_004bc2e0(int id);
};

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
    virtual void vf_28(int id, int a, int b, int c);
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual void SetText(int id, int type, int a, const char *s);
    Class_ControlTable *m_04;
#if VERSION > 8
    class Class_ControlList *List();          // (088's name for the window's list: LINK keeps the first copy of the getter)
#endif
};

class GSUnit {
public:
    int FUN_00541860(int a, int b);
};

class Class_00415740 {
public:
    CYText FUN_00416790(int id);
};
Class_00415740 *FUN_00415740();

class Class_005c29d0 {
public:
#if VERSION > 7
    char m_pad[0x28];
#else
    char m_pad[0x2c];
#endif
    int m_2c;
};
Class_005c29d0 *FUN_005c29d0();
const char *__cdecl FUN_004c3410(int a, int b, int c);
#if VERSION > 8
bool FUN_v1522_0050ade0(int id, CYString *to);
#endif

class Class_004d4370 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual void vf_10();
};
Class_004d4370 *FUN_004d4370();

class Class_006fa8bc {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual void vf_10(unsigned a, unsigned b, int c, int d);
};
extern Class_006fa8bc *gF_006fa8bc;

class Class_00655c98 {
public:
    void FUN_00433060(GSUnit *u, int a);
};
extern Class_00655c98 *g_00655c98;

int g_006433a8 =
#include "006433a8.h"
;
int __cdecl FUN_00484cf0(int a, GSUnit *u, int c);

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
    virtual void Slot7(int a, int b, int c, int d);
#if VERSION > 8
    // (one accessor for all the pages: the program has not enough copies for one of each class)
    Class_Window *Window();
#endif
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
    virtual void Slot7(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void Slot8();
    GSUnit *FUN_00477450();
    char m_pad[VERSION > 8 ? 0x20 : 0x14 - 4];
    Class_Window *m_14;
    int m_18;
};

class EventMessageController : public StatsWindowController {
public:
    EventMessageController(int a, int b);
    virtual ~EventMessageController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
};

#if VERSION > 8
#define WINDOW Window()
#else
#define WINDOW m_14
#endif

// FUNCTION 0x00462480
EventMessageController::EventMessageController(int a, int b)
    : StatsWindowController(a, b)
{
}

// FUNCTION 0x004624c0
EventMessageController::~EventMessageController()
{
}

// FUNCTION 0x004624d0
void EventMessageController::V1()
{
    GSUnit *u = FUN_00477450();
    int v = u->FUN_00541860(0x4d5041, 0);
    if (v != 0) {
#if VERSION > 8
        CYString text;
        FUN_v1522_0050ade0(v, &text);
        WINDOW->SetString(5000, text);
#else
        int base = FUN_005c29d0()->m_2c;
#if VERSION >= V1_0_0_26
        CYTextPtr t = (CYTextPtr)FUN_004c3410(base, -1, v);
#else
        const char *t = FUN_004c3410(base, -1, v);
#endif
#if VERSION >= V1_0_0_26
        WINDOW->SetString(5000, t);
#else
        WINDOW->SetText(5000, 0xf, 0, t);
#endif
#endif
    } else
#if VERSION >= V1_0_0_26
        WINDOW->SetString(5000, (const char *)0);
#else
        WINDOW->SetText(5000, 0xf, 0, 0);
#endif
    WINDOW->vf_28(0x13bd, 5000, 1, 0);
    WINDOW->SetText(0x138d, 0xb, g_006433a8, 0);
    StatsWindowController::V1();
}

// FUNCTION 0x00462560
int EventMessageController::V3(int a)
{
    GSUnit *u = FUN_00477450();
    FUN_00415740();
    switch (a) {
    case 0x138d: {
        bool on = ((Class_Control *)WINDOW->m_04)->vf_64(0x138d, 0xc, 0, 0) != 0;
        g_006433a8 = on;
        FUN_004d4370()->vf_10();
        break;
    }
    case 6:
        g_00655c98->FUN_00433060(u, 0);
    case 0x157f: {
        gF_006fa8bc->vf_10(0x3130454d, 0x30454245, 0, 0);
        int id = m_18;
        FUN_00484cf0(id, FUN_00477450(), 0);
        return 0;
    }
    }
    return StatsWindowController::V3(a);
}

// FUNCTION 0x00462620
bool EventMessageController::V2(int a, int b, CYString *c)
{
    bool ok = StatsWindowController::V2(a, b, c);
    Class_00415740 *g = FUN_00415740();
#if VERSION > 8
    Class_ControlItem *item = ((Class_ControlTable *)m_14->List())->FUN_004bc2e0(a);
#else
    Class_ControlItem *item = m_14->m_04->FUN_004bc2e0(a);
#endif
    if (ok && a == 0x138d) {
        if (item->vf_30())
            *c = g->FUN_00416790(TEXT_ID(0x150));
        else
            *c = g->FUN_00416790(TEXT_ID(0x151));
    }
    return ok;
}

#if VERSION > 8
// Read behind the functions that call it, which are compiled last then, as in the program. LIKELY: its name is ours.
inline Class_Window *DialogController::Window() { return *(Class_Window **)((char *)this + 0x24); }
inline Class_ControlList *Class_Window::List() { return (Class_ControlList *)m_04; }
#endif
