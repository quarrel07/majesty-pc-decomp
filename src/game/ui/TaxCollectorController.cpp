// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// AT 0x004726b0 ?Slot6@StatsWindowController@@UAEXXZ
// AT 0x0045b890 ?Slot5@StatsWindowController@@UAEXXZ
// AT 0x0045b880 ?Slot4@StatsWindowController@@UAEXXZ
// AT 0x00471df0 ??0StatsWindowController@@QAE@PAVClass_Window@@H@Z
// AT 0x00471e30 ??1StatsWindowController@@UAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ
// Object obj118 of the link (config/1.0.0.4/sources.tsv).

#include "common/version.h"
#include <iostream>
#include "common/angle.h"

// Rogue Wave string (one pointer); its constructors and destructor are in the program.
#include "cglib/CYString.h"
#include "common/dialogcalls.h"

class RWCString {
public:
    RWCString(const char *s);
    ~RWCString();
    RWCString &operator=(const char *s);
    operator const char *() const { return m_00; }
    char *m_00;
};

// Class_005c7d40: not identified yet; built from a name, gives an int (a game setting looked up by name).
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
    ~Class_005c7d40();
    int FUN_005c7d70();
    int m_00;   // vtable
    int m_04;
};

// A control of a window: id at +0x14. Slots are named by their vtable offset; the message handler is at +0x94.
class Class_Control {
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
    virtual char vf_28();
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3c();
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual void vf_4c();
    virtual void vf_50();
    virtual void vf_54();
    virtual void vf_58();
    virtual void vf_5c();
    virtual void vf_60();
    virtual void vf_64();
    virtual void vf_68();
    virtual void vf_6c();
    virtual void vf_70();
    virtual void vf_74();
    virtual void vf_78();
    virtual void vf_7c();
    virtual void vf_80();
    virtual void vf_84();
    virtual void vf_88();
    virtual void vf_8c();
    virtual void vf_90();
#if VERSION >= V1_0_0_26
    virtual void v26_25_0();
    virtual void v26_25_1();
    virtual void v26_25_2();
#endif
    virtual void HandleMessage(int msg, int a, void *event);
    virtual void vf_98();
    virtual void vf_9c();
    virtual void vf_a0();
    virtual void vf_a4();
    virtual void vf_a8();
    virtual void vf_ac();
    virtual void vf_b0();
    virtual void vf_b4();
    virtual void vf_b8();
    virtual void vf_bc();
    virtual void vf_c0();
    virtual void vf_c4();
    virtual void vf_c8();
    virtual void vf_cc();
    virtual void vf_d0();
    virtual void vf_d4();
    virtual void vf_d8();
    virtual void vf_dc();
    virtual void vf_e0();
    virtual void vf_e4();
    virtual void vf_e8();
    virtual void vf_ec();
    virtual void vf_f0();
    virtual void vf_f4();
    virtual void vf_f8();
    virtual void vf_fc();
    virtual void vf_100();
    virtual void vf_104();
    virtual void vf_108();
    virtual void vf_10c();
    virtual void vf_110();
    virtual void vf_114();
    virtual void vf_118();
    virtual void vf_11c();
    virtual void vf_120();
    virtual void vf_124();
    virtual void vf_128();
    virtual void vf_12c();
    virtual void vf_130();
    virtual void vf_134();
    virtual void vf_138();
    virtual void vf_13c();
    virtual void vf_140();
    virtual void vf_144();
    virtual void vf_148();
    virtual void vf_14c();
    virtual void vf_150();
    virtual void vf_154();
    virtual void vf_158();
    virtual void vf_15c();
    virtual void vf_160();
    virtual void vf_164();
    virtual void vf_168();
    virtual void vf_16c();
    virtual void vf_170(int a, int b, int c);
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    char m_18[0xd0];
    int m_e8;
};

// The controls of a window, found by id.
class Class_ControlList {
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
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3c();
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual void vf_4c();
    virtual void vf_50();
    virtual void vf_54();
    virtual void vf_58();
    virtual void vf_5c();
    virtual void vf_60();
    virtual int vf_64(int id, int type, int a, int b);
    Class_Control *FUN_004bc2e0(int id);
};

// The window a controller drives (m_14 of the controller): only the slots used here, by vtable offset.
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
    virtual void SetEnabled(int id, int on);                         // +0x20
    virtual void vf_24();
    virtual void vf_28();
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual void SetText(int id, int type, int a, const void *s);    // +0x2c
    Class_ControlList *m_04;
};

class Class_Game {
public:
    int FUN_00541860(int key, int dflt);
};

// The application object FUN_00415740 returns (a singleton); not identified yet.
class Class_00415740 {
public:
    void FUN_00416620(int key, Class_Game *g, int a, int b);
    CYText FUN_00416790(int stringId);
    int m_00[VERSION > 8 ? 11 : 9];
    int m_24;
};

// The event passed with a message: flags/id at +0x14.
struct Class_Event {
    char m_00[0x14];
    int m_14;
};

// The object at +0x18 of the controller (not identified yet); tells a code ('FR01'...).
class Class_Frame {
public:
    int FUN_004805c0();
};

// DialogController: the base of every window controller (class map: DialogController). The slots are
// named by their vtable position until their jobs are known.
class DialogController {
public:
    DialogController(Class_Window *w, int b);
    virtual ~DialogController();
    virtual void Slot1();
    virtual char V2(int id, int a, int s);
    virtual int Slot3(int id);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int, int, int, int);
    virtual void Slot7(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void Slot8();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
#if VERSION > 8
    int m_v1522_14[4];
#endif
#if VERSION >= V1_0_0_26
    Class_Window *Window() { return m_14; }
#endif
    Class_Window *m_14;
    Class_Frame *m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
    Class_Game *FUN_00477450();
};

class StatsWindowController : public DialogController {
public:
    StatsWindowController(Class_Window *w, int b);
    virtual ~StatsWindowController();
#if VERSION > 7
    int Open_v1512_0047c5c0(int id, void *g);
#endif
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int, int, int, int);
    void FUN_004724c0();
    int FUN_004725d0(int id);
    void FUN_004726d0(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void Slot8();
};

class TaxCollectorController : public StatsWindowController {
public:
    TaxCollectorController(Class_Window *w, int b);
#if VERSION > 8
    virtual ~TaxCollectorController() {}         // in the class: its copy and the deleting destructor follow the constructor
#else
    virtual ~TaxCollectorController();
#endif
    virtual void Slot1();
    virtual int Slot3(int id);
    virtual void Slot7(int a, int b, int c, int d);
    void FUN_00472e40();
    void FUN_00472e90();
    void FUN_00472f30();
};

extern "C" int FUN_005e87cd(char *buf, const char *fmt, ...);
#if VERSION >= V1_0_0_26
// The limits that a changed property keeps to.
struct Limits_0057c1a0 {
    int m_00;
    int m_04;
};
extern "C" void FUN_0057c1a0(Class_Frame *a, Class_Game *g, int key, int delta, Limits_0057c1a0 *limits);
#else
extern "C" void FUN_0057c1a0(Class_Frame *a, Class_Game *g, int key, int delta);
#endif
extern "C" Class_00415740 *FUN_00415740();
void FUN_00473090(Class_Control *c, int msg, int a, Class_Event *ev);
extern "C" {
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
static char gLWX_006556d0;
static TaxCollectorController *g_006556cc;
int gKY_006556c8;
int gPX_006556c4;
int gAAN_006556c0;
#else
int gAAN_006556c0;
int gPX_006556c4;
int gKY_006556c8;
TaxCollectorController *g_006556cc;
char gLWX_006556d0;
#endif
}

// FUNCTION 0x00472cc0
TaxCollectorController::TaxCollectorController(Class_Window *w, int b) : StatsWindowController(w, b)
{
    if (!gLWX_006556d0) {
        gLWX_006556d0 = 1;
        Class_005c7d40 maxReturn("#Max_Return_Amount");
        gKY_006556c8 = maxReturn.FUN_005c7d70();
        Class_005c7d40 maxPickup("#Max_Pickup_Amount");
        gPX_006556c4 = maxPickup.FUN_005c7d70();
        Class_005c7d40 increment("#Taxman_Increment");
        gAAN_006556c0 = increment.FUN_005c7d70();
    }
}

// IMPLICIT 0x00472e10 TaxCollectorController::`scalar deleting dtor'

#if VERSION > 8
// INLINE 0x00472e30 ??1TaxCollectorController@@UAE@XZ
#else
// FUNCTION 0x00472e30
TaxCollectorController::~TaxCollectorController()
{
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x004b19c0
void FUN_v1522_004b19c0()
{
    gLWX_006556d0 = 0;
}
#endif

#if VERSION > 8
// FUNCTION 0x00473090
void FUN_00473090(Class_Control *c, int msg, int a, Class_Event *ev)
{
    if (g_006556cc) {
        int id = c->m_14;
        if (msg == 0x2f && (ev->m_14 & 0x20)) {
            switch (id) {
            case 11: case 12: case 13: case 14:
                g_006556cc->Slot3(id);
            }
        }
    }
    c->HandleMessage(msg, a, ev);
}
#endif

// FUNCTION 0x00472e40
void TaxCollectorController::FUN_00472e40()
{
#if VERSION >= V1_0_0_26
    Window()->SetNumber(0x1388, FUN_00477450()->FUN_00541860(0x2555041, 0), 0);
#else
    char buf[20];
    FUN_005e87cd(buf, "%d", FUN_00477450()->FUN_00541860(0x2555041, 0));
    m_14->SetText(0x1388, 15, 0, buf);
#endif
}

// FUNCTION 0x00472e90
void TaxCollectorController::FUN_00472e90()
{
#if VERSION < V1_0_0_26
    char buf[20];
#endif
    int v = FUN_00477450()->FUN_00541860(0x30565041, 0);
#if VERSION >= V1_0_0_26
    m_14->SetNumber(0x138a, v, 0);
#else
    FUN_005e87cd(buf, "%d", v);
    m_14->SetText(0x138a, 15, 0, buf);
#endif
    if (v >= gKY_006556c8) {
        m_14->SetEnabled(12, 1);
        m_14->SetEnabled(11, 0);
    } else if (v == 0) {
        m_14->SetEnabled(12, 0);
        m_14->SetEnabled(11, 1);
    } else {
        m_14->SetEnabled(12, 1);
        m_14->SetEnabled(11, 1);
    }
}

// FUNCTION 0x00472f30
void TaxCollectorController::FUN_00472f30()
{
#if VERSION < V1_0_0_26
    char buf[20];
#endif
    int v = FUN_00477450()->FUN_00541860(0x31565041, 0);
#if VERSION >= V1_0_0_26
    m_14->SetNumber(0x1389, v, 0);
#else
    FUN_005e87cd(buf, "%d", v);
    m_14->SetText(0x1389, 15, 0, buf);
#endif
    if (v >= gPX_006556c4) {
        m_14->SetEnabled(13, 1);
        m_14->SetEnabled(14, 0);
    } else if (v == 0) {
        m_14->SetEnabled(13, 0);
        m_14->SetEnabled(14, 1);
    } else {
        m_14->SetEnabled(13, 1);
        m_14->SetEnabled(14, 1);
    }
}

// FUNCTION 0x00472fd0
void TaxCollectorController::Slot1()
{
#if VERSION >= V1_0_0_26
    Window()->SetNumber(0x1388, FUN_00477450()->FUN_00541860(0x2555041, 0), 0);
#else
    char buf[20];
    FUN_005e87cd(buf, "%d", FUN_00477450()->FUN_00541860(0x2555041, 0));
    m_14->SetText(0x1388, 15, 0, buf);
#endif
    FUN_00472e90();
    FUN_00472f30();
    Slot8();
    FUN_004724c0();
    g_006556cc = this;
    m_14->SetText(11, 7, 0, FUN_00473090);
    m_14->SetText(12, 7, 0, FUN_00473090);
    m_14->SetText(14, 7, 0, FUN_00473090);
    m_14->SetText(13, 7, 0, FUN_00473090);
}

#if VERSION <= 8
// FUNCTION 0x00473090
void FUN_00473090(Class_Control *c, int msg, int a, Class_Event *ev)
{
    if (g_006556cc) {
        int id = c->m_14;
#if VERSION > 8
        if (msg == 0x2f && (ev->m_14 & 0x20)) {
            switch (id) {
            case 11: case 12: case 13: case 14:
                g_006556cc->Slot3(id);
            }
        }
#else
        if (msg == 0x2f && (ev->m_14 & 0x20) && id >= 11 && id <= 14)
            g_006556cc->Slot3(id);
#endif
    }
    c->HandleMessage(msg, a, ev);
}
#endif

#if VERSION >= V1_0_0_26
#define LIMITS , &limits
#else
#define LIMITS
#endif

// FUNCTION 0x004730e0
#if VERSION > 8
int TaxCollectorController::Slot3(int id)
{
    Class_Game *g = FUN_00477450();
    int result = 0;
#if VERSION >= V1_0_0_26
    int v;
    Limits_0057c1a0 limits = { 0, gKY_006556c8 };
#else
    int v;
#endif
    switch (id) {
    case 11:
        v = g->FUN_00541860(0x30565041, 0);
        if (v < gKY_006556c8 && v + gAAN_006556c0 <= gKY_006556c8) {
            FUN_0057c1a0(m_18, g, 0x30565041, gAAN_006556c0 LIMITS);
            FUN_00472e90();
        }
        break;
    case 12:
        v = g->FUN_00541860(0x30565041, 0);
        if (v > 0 && v - gAAN_006556c0 >= 0) {
            FUN_0057c1a0(m_18, g, 0x30565041, -gAAN_006556c0 LIMITS);
            FUN_00472e90();
        }
        break;
    case 14:
        v = g->FUN_00541860(0x31565041, 0);
        if (v < gPX_006556c4 && v + gAAN_006556c0 <= gPX_006556c4) {
            FUN_0057c1a0(m_18, g, 0x31565041, gAAN_006556c0 LIMITS);
            FUN_00472f30();
        }
        break;
    case 13:
        v = g->FUN_00541860(0x31565041, 0);
        if (v > 0 && v - gAAN_006556c0 >= 0) {
            FUN_0057c1a0(m_18, g, 0x31565041, -gAAN_006556c0 LIMITS);
            FUN_00472f30();
        }
        break;
    default:
        result = FUN_004725d0(id);
        break;
    case 0x1f5c:
#if VERSION > 7
        result = Open_v1512_0047c5c0(0x34395041, 0);
#else
        FUN_00415740()->FUN_00416620(0x34395041, g, 0, 0);
        result = 1;
#endif
        break;
    }
    return result;
}
#else
int TaxCollectorController::Slot3(int id)
{
    Class_Game *g = FUN_00477450();
    int result = 0;
#if VERSION >= V1_0_0_26
    int v;
    Limits_0057c1a0 limits = { 0, gKY_006556c8 };
#else
    int v;
#endif
    switch (id) {
    case 12:
        v = g->FUN_00541860(0x30565041, 0);
        if (v > 0 && v - gAAN_006556c0 >= 0) {
            FUN_0057c1a0(m_18, g, 0x30565041, -gAAN_006556c0 LIMITS);
            FUN_00472e90();
        }
        break;
    case 11:
        v = g->FUN_00541860(0x30565041, 0);
        if (v < gKY_006556c8 && v + gAAN_006556c0 <= gKY_006556c8) {
            FUN_0057c1a0(m_18, g, 0x30565041, gAAN_006556c0 LIMITS);
            FUN_00472e90();
        }
        break;
    case 13:
        v = g->FUN_00541860(0x31565041, 0);
        if (v > 0 && v - gAAN_006556c0 >= 0) {
            FUN_0057c1a0(m_18, g, 0x31565041, -gAAN_006556c0 LIMITS);
            FUN_00472f30();
        }
        break;
    default:
        result = FUN_004725d0(id);
        break;
    case 0x1f5c:
#if VERSION > 7
        result = Open_v1512_0047c5c0(0x34395041, 0);
#else
        FUN_00415740()->FUN_00416620(0x34395041, g, 0, 0);
        result = 1;
#endif
        break;
    case 14:
        v = g->FUN_00541860(0x31565041, 0);
        if (v < gPX_006556c4 && v + gAAN_006556c0 <= gPX_006556c4) {
            FUN_0057c1a0(m_18, g, 0x31565041, gAAN_006556c0 LIMITS);
            FUN_00472f30();
        }
        break;
    }
    return result;
}
#endif

// FUNCTION 0x00473260
void TaxCollectorController::Slot7(int a, int b, int c, int d)
{
    switch (c) {
    case 0x30565041:
        FUN_00472e90();
        break;
    case 0x31565041:
        FUN_00472f30();
        break;
    case 0x2555041: {
#if VERSION >= V1_0_0_26
        Window()->SetNumber(0x1388, FUN_00477450()->FUN_00541860(0x2555041, 0), 0);
#else
        char buf[20];
        FUN_005e87cd(buf, "%d", FUN_00477450()->FUN_00541860(0x2555041, 0));
        m_14->SetText(0x1388, 15, 0, buf);
#endif
        break;
    }
    }
    FUN_004726d0(a, b, c, d);
}
// AT v1522 0x007e05a4 _gLWX_006556d0
// AT v1522 0x007e0594 _gAAN_006556c0
