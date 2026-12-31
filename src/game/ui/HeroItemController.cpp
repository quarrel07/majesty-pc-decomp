// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// AT 0x004726b0 ?Slot6@StatsWindowController@@UAEXXZ
// AT 0x0045b890 ?Slot5@StatsWindowController@@UAEXXZ
// AT 0x0045b880 ?Slot4@StatsWindowController@@UAEXXZ
// AT 0x00471df0 ??0StatsWindowController@@QAE@PAVClass_Window@@PAVClass_Game@@@Z
// AT 0x00471e30 ??1StatsWindowController@@UAE@XZ
// AT 0x004773b0 ?Slot2@DialogController@@UAE_NHHPAVRWCString@@@Z
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x004354b0 ??Mstd@@YA_NABU?$pair@KH@0@0@Z
// AT 0x00435450 ?_Dec@const_iterator@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@QAEXXZ
// AT 0x00435190 ?_Insert@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@IAE?AViterator@12@PAU_Node@12@0ABU?$pair@KH@2@@Z
// AT 0x00654ba0 ?_Nil@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1PAU_Node@12@A
// AT 0x00654ba4 ?_Nilrefs@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1IA
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ
// Object obj118 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#if VERSION > 8
#include "common/through.h"
#endif
#include "common/angle.h"
#include <map>
#include <set>
#include <utility>
#include "cglib/CYString.h"
#include "common/dialogcalls.h"

// Rogue Wave string (one pointer); its constructors and destructor are in the program.
#if VERSION > 8
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };     // (as in proptable.h)
#endif
class RWCString {
public:
    RWCString();
    RWCString(const char *s);
    RWCString &operator=(const RWCString &s);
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

// A part of a control (at +0xcc of it and at +0x90 of the control list); it is given a value by FUN_004dd080.
class Class_004dd080 {
public:
    void FUN_004dd080(int a);
    char m_00[0x1c];
    int m_1c;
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
    virtual char vf_30();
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
    virtual void vf_90(int a, int b, int c);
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
    char m_18[0xb4];
    Class_004dd080 m_cc;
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
    virtual Class_Control *vf_30(int a);
    virtual void vf_34(int a, Class_Control *c);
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
    virtual void vf_94();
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
    virtual void vf_c4(int a);
    char m_pad_a[0x28];
    int m_2c;
    char m_pad_b[0x60];
#if VERSION >= V1_0_0_26
    char v26_90[0xc];
#endif
    Class_004dd080 m_90;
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
    virtual void vf_28(int a, int b, int c, const void *s);
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual int SetText(int id, int type, int a, const void *s);    // +0x2c
#if VERSION >= V1_0_0_26
#if VERSION > 8
#define Controls List          // (088's name for the window's list: LINK keeps the first copy of the getter)
#endif
    Class_ControlList *Controls() { return m_04; }
    Class_Control *Control(int id) { return Controls()->FUN_004bc2e0(id); }
#endif
    Class_ControlList *m_04;
};

// A node of a tree (std::map / std::set); the value starts at +0xc.
struct Node_Tree {
    Node_Tree *m_00;
    char m_04[8];
    unsigned int m_0c;
};

// Its iterator; the increment is an instantiation that stays a call.
struct Iter_Tree {
    Node_Tree *m_00;
    Iter_Tree &FUN_00411440();
    bool operator!=(const Iter_Tree &o) const { return m_00 != o.m_00; }
};

class Class_GameSub {
public:
    int m_00;
    int m_04;
};

// The player's record shown in the window; named after the function that reads it.
class Class_0053b3e0 {
public:
    void FUN_0053b3e0(char *buf);
};

class Class_Unit;

// The records kept for a player (a vector of 8-byte entries from +0xc to +0x10).
class Class_0054d8d0 {
public:
    char m_00[0xc];
    int m_0c;
    int m_10;
};

class Class_0054d8d0_host {
public:
    Class_0054d8d0 *FUN_0054d8d0(int key);
    int m_00;
};

class Class_Game {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual int vf_1c();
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
    virtual int vf_8c();
    int FUN_00541860(int key, int dflt);
    Class_Unit *FUN_00541eb0();
    char m_pad0[4];
    Node_Tree *m_08;
#if VERSION > 8
    typedef std::map<unsigned long, long, IdLess_v1522, std::allocator<long> > Props;
    Props &AllProps() { return *(Props *)m_pad0; }
#endif
    Iter_Tree Begin() const { Iter_Tree i; i.m_00 = m_08->m_00; return i; }
    Iter_Tree End() const { Iter_Tree i; i.m_00 = m_08; return i; }
    char m_pad[VERSION > 8 ? 0x1c : 0xc];
    Class_GameSub *m_18;
    char m_pad1[0x44];
    int m_60;
    char m_pad1b[0xc];
    int m_70;
    char m_pad2[0xc];
    Class_0053b3e0 *m_80;
    int m_84;
    char m_pad3[0xc];
    Class_0054d8d0_host m_94;
};

// The application object FUN_00415740 returns (a singleton); not identified yet.
class Class_00415740 {
public:
    void FUN_00416620(int key, Class_Game *g, int a, int b);
    void FUN_00417e40(Class_Game *g);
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
// A part of the frame (at +0xc4 of it) that turns a code into its name.
class Class_004b7a90 {
public:
#if VERSION >= V1_0_0_26
    const CYString &FUN_004b7a90(int code);
#else
    CYString FUN_004b7a90(int code);
#endif
#if VERSION > 8
    bool FUN_v1522_0051fbc0(unsigned id);      // whether the id is an item
    const CYString &FUN_v1522_0051fb20(unsigned id);
#endif
};

class Class_Player {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual int vf_1c(int key);
};

class Class_Frame {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual Class_Player *vf_18(int owner);
    int FUN_004805c0();
    Class_004b7a90 *FUN_004808f0();
};

#if VERSION > 8
struct Root_006fa87c { char m_00[0x10]; Class_Frame *m_10; };
extern "C" Root_006fa87c *gE_006fa87c;
#endif
// DialogController: the base of every window controller (class map: DialogController). The slots are
// named by their vtable position until their jobs are known.
class DialogController {
public:
    DialogController(Class_Window *w, Class_Game *g);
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
    std::set<std::pair<unsigned long, int> > m_04;
#if VERSION > 8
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
    StatsWindowController(Class_Window *w, Class_Game *g);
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
    char FUN_00471ec0();
    void FUN_004727a0();
    int FUN_004725d0(int id);
    void FUN_004726d0(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void Slot8();
};

extern "C" Class_00415740 *FUN_00415740();

class Class_004a7bc0 {
public:
#if VERSION >= V1_0_0_26
    void FUN_004a8640(CYString *text, Class_Game *g);
#else
    void FUN_004a8640(char *buf, Class_Game *g);
#endif
#if VERSION >= V1_0_0_26
    void FUN_004a87d0(CYString *text, Class_Game *g);
#else
    void FUN_004a87d0(char *buf, Class_Game *g);
#endif
    int FUN_004a8ae0(Class_Game *g);
    int FUN_004a8960(Class_Game *g);
    int FUN_004a89c0(Class_Game *g);
    int FUN_004a8b70(Class_Game *g);
    int FUN_004a8a20(Class_Game *g);
    int FUN_004a8a80(Class_Game *g);
};

class Class_004d4370 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
extern "C" Class_004d4370 *__cdecl FUN_004d4370();

// The tree node of a map from an id to a record: the value is at +0x10.
class GameDescData;
typedef std::map<unsigned, GameDescData *> Map_00423960;
class Class_006fa8b4 {
public:
    char m_pad[8];
    Map_00423960 m_08;
};
extern "C" Class_006fa8b4 *gG_006fa8b4;
extern "C" Class_004a7bc0 *__cdecl FUNB_004a7bc0();

// The game (GSNetwork.cpp).
class Game_004a42a0 {
public:
    const char *FUN_004a5670(int slot);
};

class Class_005c29d0 {
public:
    char m_pad[0x2c];
    int m_2c;
};

extern "C" Game_004a42a0 *__cdecl FUN_004a42a0();
extern "C" Class_005c29d0 *__cdecl FUN_005c29d0();
extern "C" void __cdecl FUN_004958d0(int a, Class_Game *g, int b);

extern "C" const char *__cdecl FUN_004c3410(int a, int b, int c);


#if VERSION > 8
extern "C" __declspec(dllimport) int __cdecl sprintf(char *buf, const char *fmt, ...);
#define FUN_005e87cd sprintf
#else
extern "C" int FUN_005e87cd(char *buf, const char *fmt, ...);
#endif

extern "C" {
#if VERSION <= 8
char g_0065549c[50];
#endif
}

class HeroItemController : public StatsWindowController {
public:
    HeroItemController(Class_Window *w, Class_Game *g);
#if VERSION > 8
    virtual ~HeroItemController() {}         // in the class: its copy and the deleting destructor follow the constructor
#else
    virtual ~HeroItemController();
#endif
    void FUN_00466d50(int key);
    void FUN_00466dd0();
    void FUN_00466e90();
    void FUN_00466ec0();
    void FUN_004672f0();
    virtual void Slot1();
    virtual int Slot3(int id);
    virtual void Slot7(int a, int b, int c, int d);
};

// FUNCTION 0x00466d00
HeroItemController::HeroItemController(Class_Window *w, Class_Game *g) : StatsWindowController(w, g)
{
}

// IMPLICIT 0x00466d20 HeroItemController::`scalar deleting dtor'

#if VERSION > 8
// INLINE 0x00466d40 ??1HeroItemController@@UAE@XZ
#else
// FUNCTION 0x00466d40
HeroItemController::~HeroItemController()
{
}
#endif

#if VERSION > 8
// FUNCTION 0x00467100
int HeroItemController::Slot3(int id)
{
    switch (id) {
    case 0xfa4:
        FUN_00415740()->FUN_00416620(0x38375041, FUN_00477450(), 0, 0);
        Open_v1512_0047c5c0(0x38375041, FUN_00477450());
        return 1;
    case 0xfa6:
        Open_v1512_0047c5c0(0x31325041, FUN_00477450());
        return 1;
    case 0x1f44:
        FUN_00415740()->FUN_00417e40(FUN_00477450());
        return 1;
    }
    return FUN_004725d0(id);
}
#endif

// FUNCTION 0x00466d50
void HeroItemController::FUN_00466d50(int key)
{
    int control = 0;
    switch (key) {
    case 0x2555041:
        control = 9000;
        break;
    case 0x18565041:
        control = 0x2329;
        break;
    case 0x23565041:
        control = 0x232a;
        break;
    }
#if VERSION >= V1_0_0_26
#if VERSION > 8
    Window()->SetNumber(control, FUN_00477450()->FUN_00541860(key, 0), 0);
#else
    Class_Window *window = m_14;
    window->SetNumber(control, FUN_00477450()->FUN_00541860(key, 0), 0);
#endif
#else
    char buf[20];
    FUN_005e87cd(buf, "%d", FUN_00477450()->FUN_00541860(key, 0));
    m_14->SetText(control, 15, 0, buf);
#endif
}

// FUNCTION 0x00466dd0
void HeroItemController::FUN_00466dd0()
{
    Class_Game *g = FUN_00477450();
#if VERSION >= V1_0_0_26
    CYString text;
#endif
    Class_004a7bc0 *reg = FUNB_004a7bc0();
#if VERSION >= V1_0_0_26
    reg->FUN_004a87d0(&text, g);
    m_14->SetString(0x232b, text);
#else
    char buf[256];
    reg->FUN_004a87d0(buf, g);
    m_14->SetText(0x232b, 15, 0, buf);
#endif
    int a = reg->FUN_004a8ae0(g);
    int b = reg->FUN_004a8960(g);
    if (a) {
        m_14->SetEnabled(0x1b5c, 1);
#if VERSION >= V1_0_0_26
#if VERSION > 8
        Class_Window *window = m_14;            // (both steps by name: the program has no copy of Control)
        Class_ControlList *controls = window->Controls();
        Class_Control *c = controls->FUN_004bc2e0(0x1b5c);
#else
        Class_Control *c = m_14->Control(0x1b5c);
#endif
        Class_004dd080 *part = &c->m_cc;
#else
        Class_004dd080 *part = &m_14->m_04->FUN_004bc2e0(0x1b5c)->m_cc;
#endif
        part->FUN_004dd080(a);
        if (b)
            part->m_1c = b;
    } else {
        m_14->SetEnabled(0x1b5c, 0);
    }
}

// FUNCTION 0x00466e90
void HeroItemController::FUN_00466e90()
{
#if VERSION > 8
    Window()->SetEnabled(0x1b5e, FUN_00477450()->FUN_00541860(0x1d565041, 0));
#else
    Class_Window *w = m_14;
    w->SetEnabled(0x1b5e, FUN_00477450()->FUN_00541860(0x1d565041, 0));
#endif
}

// FUNCTION 0x00466ec0
void HeroItemController::FUN_00466ec0()
{
    Class_Game *g = FUN_00477450();
    Class_004a7bc0 *reg = FUNB_004a7bc0();
#if VERSION >= V1_0_0_26
    CYString text;
    reg->FUN_004a8640(&text, g);
    m_14->SetString(0x232c, text);
#else
    char buf[256];
    reg->FUN_004a8640(buf, g);
    m_14->SetText(0x232c, 15, 0, buf);
#endif
    int a = reg->FUN_004a8b70(g);
    int b = reg->FUN_004a8a20(g);
    if (a) {
        m_14->SetEnabled(0x1b5d, 1);
#if VERSION >= V1_0_0_26
#if VERSION > 8
        Class_Window *window = m_14;            // (both steps by name: the program has no copy of Control)
        Class_ControlList *controls = window->Controls();
        Class_Control *c = controls->FUN_004bc2e0(0x1b5d);
#else
        Class_Control *c = m_14->Control(0x1b5d);
#endif
        Class_004dd080 *part = &c->m_cc;
#else
        Class_004dd080 *part = &m_14->m_04->FUN_004bc2e0(0x1b5d)->m_cc;
#endif
        part->FUN_004dd080(a);
        if (b)
            part->m_1c = b;
    } else {
        m_14->SetEnabled(0x1b5d, 0);
    }
}

#if VERSION > 8
inline int Picture(Class_GameSub *s) { return s->m_04; }
#endif
#if VERSION > 8
// FUNCTION 0x004672f0
void HeroItemController::FUN_004672f0()
{
    Class_Game *g = FUN_00477450();
    Class_Frame *frame = m_18;
    CYString name;
    while (1) {
        int n = m_14->SetText(0x232d, 0x18, 0, 0);
        if (n <= 0)
            break;
        m_14->SetText(0x232d, 0x27, 0, 0);
    }
    for (Class_Game::Props::iterator it = g->AllProps().begin(); it != g->AllProps().end(); ++it) {
        unsigned long id = (*it).first;
        if (frame->FUN_004808f0()->FUN_v1522_0051fbc0(id)) {
            const CYString &text = frame->FUN_004808f0()->FUN_v1522_0051fb20((*it).first);
            name = text;
            m_14->AddText(0x232d, -1, name);
        }
    }
    m_14->vf_28(0x1b5f, 0x232d, 1, 0);
}
#endif

// FUNCTION 0x00466f80
void HeroItemController::Slot1()
{
#if VERSION > 7
    m_v1512_20 = 1;
#endif
    Slot8();
    m_14->SetText(0xfa2, 10, 1, 0);
    while (1) {
        int n = m_14->SetText(0x232d, 0x18, 0, 0);
        if (n <= 0)
            break;
        m_14->SetText(0x232d, 0x27, 0, 0);
    }
    FUN_00466dd0();
    FUN_00466e90();
    FUN_00466ec0();
    FUN_00466d50(0x2555041);
    FUN_00466d50(0x18565041);
    FUN_00466d50(0x23565041);
    FUN_004672f0();
    Class_ControlList *list = m_14->m_04;
#if VERSION > 8
    Class_Game *g = FUN_00477450();
    Class_GameSub *s = g->m_18;
    list->vf_c4(s->m_04);
#else
    Class_GameSub *s = FUN_00477450()->m_18;
    list->vf_c4(s->m_04);
#endif
    list->m_90.FUN_004dd080(0x3e9);
    FUN_004724c0();
}

#if VERSION <= 8
// FUNCTION 0x00467100
int HeroItemController::Slot3(int id)
{
    switch (id) {
    case 0xfa4:
#if VERSION > 7
        FUN_00415740()->FUN_00416620(0x38375041, FUN_00477450(), 0, 0);
#if !V1511
        Open_v1512_0047c5c0(0x38375041, FUN_00477450());
#endif
        return 1;
#else
        FUN_00415740()->FUN_00416620(0x38375041, FUN_00477450(), 0, 0);
        return 1;
#endif
    case 0xfa6:
#if VERSION > 7
#if V1511
        FUN_00415740()->FUN_00416620(0x31325041, FUN_00477450(), 0, 0);
#else
        Open_v1512_0047c5c0(0x31325041, FUN_00477450());
#endif
        return 1;
#else
        FUN_00415740()->FUN_00416620(0x31325041, FUN_00477450(), 0, 0);
        return 1;
#endif
    case 0x1f44:
        FUN_00415740()->FUN_00417e40(FUN_00477450());
        return 1;
    }
    return FUN_004725d0(id);
}
#endif

// FUNCTION 0x00467190
void HeroItemController::Slot7(int a, int b, int c, int d)
{
#if VERSION > 8
    if (gE_006fa87c->m_10->FUN_004808f0()->FUN_v1522_0051fbc0(c)) {
        FUN_004672f0();
#else
    if ((c & 0xffffff) == 0x564e49) {
        FUN_004672f0();
#endif
    } else {
        switch ((unsigned int)c) {
#if VERSION >= V1_0_0_26
        case 0x12565041:
#endif
        case 0x13565041:
        case 0x14565041:
            FUN_00466dd0();
            break;
#if VERSION >= V1_0_0_26
        case 0x15565041:
#endif
        case 0x16565041:
        case 0x17565041:
            FUN_00466ec0();
            break;
        case 0x1d565041:
            FUN_00466e90();
            break;
        case 0xa435358:
            FUN_004672f0();
            break;
        case 0x2555041:
        case 0x18565041:
        case 0x23565041:
            FUN_00466d50(c);
            break;
        }
    }
    FUN_004726d0(a, b, c, d);
}

#if VERSION <= 8
// FUNCTION 0x004672f0
void HeroItemController::FUN_004672f0()
{
    Class_Game *g = FUN_00477450();
    Class_Frame *frame = m_18;
    CYString name;
    while (1) {
        int n = m_14->SetText(0x232d, 0x18, 0, 0);
        if (n <= 0)
            break;
        m_14->SetText(0x232d, 0x27, 0, 0);
    }
#if VERSION > 8
    for (Class_Game::Props::iterator it = g->AllProps().begin(); it != g->AllProps().end(); ++it) {
        unsigned long id = (*it).first;
        if (frame->FUN_004808f0()->FUN_v1522_0051fbc0(id)) {
            const CYString &text = frame->FUN_004808f0()->FUN_v1522_0051fb20((*it).first);
            name = text;
#else
    for (Iter_Tree it = g->Begin(); it != g->End(); it.FUN_00411440()) {
        if ((it.m_00->m_0c & 0xffffff) == 0x564e49) {
            name = frame->FUN_004808f0()->FUN_004b7a90(it.m_00->m_0c);
#endif
#if VERSION >= V1_0_0_26
            m_14->AddText(0x232d, -1, name);
#else
            FUN_005e87cd(g_0065549c, "%s", (const char *)name);
            m_14->SetText(0x232d, 0x26, -1, g_0065549c);
#endif
        }
    }
    m_14->vf_28(0x1b5f, 0x232d, 1, 0);
}
#endif

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
struct Class_v1522_004a40b0 {
    char FUN_v1522_004a40b0();
    char m_00[0xc];
    int m_0c;
};
// FUNCTION v1522 0x004a40b0
char Class_v1522_004a40b0::FUN_v1522_004a40b0()
{
    if (0) ((HeroItemController *)0)->FUN_004672f0();        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
    return m_0c;
}
#endif
