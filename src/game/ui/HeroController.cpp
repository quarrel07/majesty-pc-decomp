// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// AT v26 0x005548b0 ?FUN_0053b3e0@Class_0053b3e0@@QAEXPAD@Z
// AT 0x004726b0 ?Slot6@StatsWindowController@@UAEXXZ
// AT 0x0045b890 ?Slot5@StatsWindowController@@UAEXXZ
// AT 0x0045b880 ?Slot4@StatsWindowController@@UAEXXZ
// AT 0x006548f0 ?_Nil@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@1PAU_Node@12@A
// AT 0x006fa898 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@1IA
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
#include "common/angle.h"
#include <map>
#include <set>
#include <utility>
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#include "rw/cstring.h"
#include "rw/tvmap.h"
#include "common/desctable.h"

#if VERSION >= V1_0_0_26
#define FUN_0053b3e0 FUN_v26_005548b0      // it gives the name itself now
#endif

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
#if VERSION >= V1_0_0_26
    virtual void v26_24_0();
    virtual void v26_24_1();
    virtual void v26_24_2();
#endif
    virtual void vf_90(int a, int b, int c);
#if VERSION > 8
    void FUN_v1522_004a3150(int id);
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
#if VERSION > 7
    char m_v1512_00[0x10];
    const CYString *m_10;
#endif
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
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int vf_8c();
    int FUN_00541860(int key, int dflt);
    Class_Unit *FUN_00541eb0();
    char m_pad0[4];
    Node_Tree *m_08;
    char m_pad[VERSION > 8 ? 0x1c : 0xc];
    Class_GameSub *m_18;
    char m_pad1[0x44];
    int m_60;
    char m_pad1b[0xc];
    int m_70;
    char m_pad2[0xc];
    Class_0053b3e0 *m_80;
    Class_0053b3e0 *Kind() const { return m_80; }
    Class_GameSub *Info() const { return m_18; }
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
    CYString FUN_004b7a90(int code);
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

// DialogController: the base of every window controller (class map: DialogController). The slots are
// named by their vtable position until their jobs are known.
class DialogController {
public:
    DialogController(Class_Window *w, Class_Game *g);
    virtual ~DialogController();
    virtual void Slot1();
    virtual bool Slot2(int id, int a, CYString *s);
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
typedef DescTable<GameDescData> Class_006fa8b4;
extern "C" Class_006fa8b4 *gG_006fa8b4;
extern "C" Class_004a7bc0 *__cdecl FUNB_004a7bc0();

// The game (GSNetwork.cpp).
class Game_004a42a0 {
public:
#if VERSION >= V1_0_0_26
    const CYString &FUN_004a5670(int slot);
#else
    const char *FUN_004a5670(int slot);
#endif
};

class Class_005c29d0 {
public:
#if VERSION > 7
    char m_pad[0x28];
#else
    char m_pad[0x2c];
#endif
    int m_2c;
};

extern "C" Game_004a42a0 *__cdecl FUN_004a42a0();
extern "C" Class_005c29d0 *__cdecl FUN_005c29d0();
extern "C" void __cdecl FUN_004958d0(int a, Class_Game *g, int b);

extern "C" const char *__cdecl FUN_004c3410(int a, int b, int c);
#if VERSION > 8
bool FUN_v1522_0050ade0(int id, CYString *to);
#endif


#if VERSION > 8
extern "C" __declspec(dllimport) int __cdecl sprintf(char *buf, const char *fmt, ...);
#define FUN_005e87cd sprintf
#else
extern "C" int FUN_005e87cd(char *buf, const char *fmt, ...);
#endif

class HeroController : public StatsWindowController {
public:
    HeroController(Class_Window *w, Class_Game *g);
#if VERSION > 8
    virtual ~HeroController() {}         // in the class: its copy and the deleting destructor follow the constructor
#else
    virtual ~HeroController();
#endif
    void FUN_00466110();
    void FUN_00466190();
    void FUN_00466230();
    void FUN_00466320();
    void FUN_00466960();
    void FUN_00466aa0();
    virtual bool Slot2(int id, int a, CYString *s);
    virtual void Slot1();
    virtual int Slot3(int id);
    virtual void Slot7(int a, int b, int c, int d);
};


// FUNCTION 0x004660c0
HeroController::HeroController(Class_Window *w, Class_Game *g) : StatsWindowController(w, g)
{
}

// IMPLICIT 0x004660e0 HeroController::`scalar deleting dtor'

#if VERSION > 8
// INLINE 0x00466100 ??1HeroController@@UAE@XZ
#else
// FUNCTION 0x00466100
HeroController::~HeroController()
{
}
#endif

#if VERSION > 8
// FUNCTION 0x004665e0
int FUN_004665e0(Class_Game *g)
{
    if (g->vf_8c() >= 3) {
        FUN_004958d0(g->m_84, g, 0);
        return 1;
    }
    FUN_00415740()->FUN_00416620(0x32365041, g, 0, 0);
    return 1;
}
#endif

#if VERSION > 8
// FUNCTION 0x00466630
int HeroController::Slot3(int id)
{
    switch (id) {
    case 0xfa2:
        return Open_v1512_0047c5c0(0x32325041, 0);
    case 0xfa4:
        return Open_v1512_0047c5c0(0x38375041, 0);
    case 0xfa6:
        return Open_v1512_0047c5c0(0x31325041, 0);
    case 0x1f42:
        return FUN_004665e0(FUN_00477450());
    case 0x1f5c:
        return Open_v1512_0047c5c0(0x34395041, 0);
    }
    return FUN_004725d0(id);
}
#endif

#if VERSION > 8
// FUNCTION 0x00466be0
bool HeroController::Slot2(int id, int a, CYString *s)
{
    Class_004a7bc0 *reg = FUNB_004a7bc0();
    Class_Game *g = FUN_00477450();
    bool result = DialogController::Slot2(id, a, s);
    if (result) {
        if (id == 0x138c) {
            reg->FUN_004a8640(s, g);
        } else if (id == 0x1389) {
            reg->FUN_004a87d0(s, g);
        }
    }
    return result;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x004a3150
inline void Class_Control::FUN_v1522_004a3150(int id)
{
    vf_90(0x11, 0, id);
}
#endif

// FUNCTION 0x00466110
void HeroController::FUN_00466110()
{
#if VERSION < V1_0_0_26
    char buf[20];
#endif
    int v = FUN_00477450()->FUN_00541860(0xb565041, 0);
#if VERSION >= V1_0_0_26
    m_14->SetNumber(0x1b5b, v, 0);
#else
    FUN_005e87cd(buf, "%d", v);
    m_14->SetText(0x1b5b, 15, 0, buf);
#endif
    if (v > 99)
#if VERSION > 8
        m_14->m_04->FUN_004bc2e0(0x1b5b)->FUN_v1522_004a3150(0x39304d53);
#else
        m_14->m_04->FUN_004bc2e0(0x1b5b)->vf_90(0x11, 0, 0x39304d53);
#endif
}

// FUNCTION 0x00466190
void HeroController::FUN_00466190()
{
    if (m_14->m_04->FUN_004bc2e0(0xfb0)) {
        Class_Game *g = FUN_00477450();
        int info[5];
        info[0] = 7;
        info[2] = 0;
        int a = g->FUN_00541860(0x10565041, 1);
        info[1] = a < 0 ? 0 : a;
        info[3] = g->FUN_00541860(0xa565041, 2);
        m_14->SetText(0xfb0, 0x29, 0, info);
        m_14->SetText(0xfb0, 8, 0, 0);
    }
}

#if VERSION <= 8
// FUNCTION 0x00466230
void HeroController::FUN_00466230()
{
    Class_00415740 *app = FUN_00415740();
    Class_Game *g = FUN_00477450();
    int flag = g->FUN_00541860(0x1c565041, 0);
#if VERSION >= V1_0_0_26
    int player = app->m_24;
    int owner = g->m_70;
    int enable = 0;
#else
    int enable = 0;
#endif
#if VERSION > 8
    if (owner != player || flag != 0) {
        if (owner != 7 && owner != -1) {
            CYString text;
            const CYString &name = flag ? app->FUN_00416790(TEXT_ID(0xfa)) : FUN_004a42a0()->FUN_004a5670(g->m_70);
            FUN_v26_004d3ae0(&text, &app->FUN_00416790(TEXT_ID(0x54)), name.print());
            m_14->SetString(0x1f5e, text);
            enable = 1;
        }
    } else if (g->vf_8c() < 3) {
        int v = g->FUN_00541860(0x1e565041, 0);
        CYString text;
        FUN_v1522_0050ade0(v, &text);
        m_14->SetString(0x1f5e, text);
        enable = 1;
    }
#else
#if VERSION >= V1_0_0_26
    if (owner == player && flag == 0) {
#else
    if (g->m_70 == app->m_24 && flag == 0) {
#endif
        if (g->vf_8c() < 3) {
            int v = g->FUN_00541860(0x1e565041, 0);
            int table = FUN_005c29d0()->m_2c;
#if VERSION >= V1_0_0_26
            const CYString *text = (const CYString *)FUN_004c3410(table, -1, v);
            m_14->SetString(0x1f5e, text);
#else
            const char *text = FUN_004c3410(table, -1, v);
            m_14->SetText(0x1f5e, 15, 0, text);
#endif
            enable = 1;
        }
    } else {
#if VERSION < V1_0_0_26
        int owner = g->m_70;
#endif
        if (owner != 7 && owner != -1) {
#if VERSION >= V1_0_0_26
            CYString text;
            const CYString &name = flag ? app->FUN_00416790(TEXT_ID(0xfa)) : FUN_004a42a0()->FUN_004a5670(g->m_70);
            FUN_v26_004d3ae0(&text, &app->FUN_00416790(TEXT_ID(0x54)), name.print());
            m_14->SetString(0x1f5e, text);
#else
            const char *name;
            if (flag)
                name = app->FUN_00416790(TEXT_ID(0xfa));
            else
                name = FUN_004a42a0()->FUN_004a5670(owner);
            char buf[256];
            FUN_005e87cd(buf, app->FUN_00416790(TEXT_ID(0x54)), name);
            m_14->SetText(0x1f5e, 15, 0, buf);
#endif
            enable = 1;
        }
    }
#endif
    m_14->SetEnabled(0x1f5e, enable);
}
#endif

// FUNCTION 0x00466320
void HeroController::FUN_00466320()
{
    Class_Game *g = FUN_00477450();
    int on;
#if VERSION > 8
#else
    int self = FUN_00415740()->m_24;
#endif
#if VERSION > 8
    if (g->m_70 == FUN_00415740()->m_24 && g->FUN_00541860(0x1c565041, 0) == 0)
#else
    if (g->m_70 == self && g->FUN_00541860(0x1c565041, 0) == 0)
#endif
        on = 1;
    else
        on = 0;
    m_14->SetEnabled(0x1f42, on);
    m_14->SetEnabled(0xfa2, on);
    m_14->SetEnabled(0xfa6, on);
    m_14->SetEnabled(0x1f5e, on);
    FUN_004727a0();
}

#if VERSION <= 8
// FUNCTION 0x004663a0
void HeroController::Slot1()
{
    Class_Game *g = FUN_00477450();
    Slot8();
    int id = g->FUN_00541860(0x6555041, 0);
    Class_0053b3e0 *record;
    if (id) {
        record = (Class_0053b3e0 *)gG_006fa8b4->Rec(id);
    } else {
        record = g->Kind();
    }
#if VERSION <= 7
    char name[256];
    record->FUN_0053b3e0(name);
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 7
    m_14->SetString(0x1b5a, record->m_10);
#else
    m_14->SetString(0x1b5a, name);
#endif
#else
    m_14->SetText(0x1b5a, 15, 0, name);
#endif
    FUN_00466110();
    FUN_00466320();
    FUN_00466230();
    FUN_00466190();
    FUN_00466960();
    FUN_00466aa0();
    Class_ControlList *list = m_14->m_04;
    list->vf_c4(g->Info()->m_04);
    list->m_90.FUN_004dd080(0x3e9);
    FUN_004724c0();
}
#endif

#if VERSION <= 8
// FUNCTION 0x004665e0
int FUN_004665e0(Class_Game *g)
{
    if (g->vf_8c() >= 3) {
        FUN_004958d0(g->m_84, g, 0);
        return 1;
    }
    FUN_00415740()->FUN_00416620(0x32365041, g, 0, 0);
    return 1;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00466630
int HeroController::Slot3(int id)
{
    switch (id) {
    case 0xfa2:
#if VERSION > 7
        return Open_v1512_0047c5c0(0x32325041, 0);
#else
        FUN_00415740()->FUN_00416620(0x32325041, FUN_00477450(), 0, 0);
        return 1;
#endif
    case 0xfa4:
#if VERSION > 7
        return Open_v1512_0047c5c0(0x38375041, 0);
#else
        FUN_00415740()->FUN_00416620(0x38375041, FUN_00477450(), 0, 0);
        return 1;
#endif
    case 0xfa6:
#if VERSION > 7
        return Open_v1512_0047c5c0(0x31325041, 0);
#else
        FUN_00415740()->FUN_00416620(0x31325041, FUN_00477450(), 0, 0);
        return 1;
#endif
    case 0x1f42:
        return FUN_004665e0(FUN_00477450());
    case 0x1f5c:
#if VERSION > 7
        return Open_v1512_0047c5c0(0x34395041, 0);
#else
        FUN_00415740()->FUN_00416620(0x34395041, FUN_00477450(), 0, 0);
        return 1;
#endif
    }
    return FUN_004725d0(id);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00466710
void HeroController::Slot7(int a, int b, int c, int d)
{
    switch ((unsigned int)c) {
    case 0xb565041:
        FUN_00466110();
        break;
    case 0x10565041:
        FUN_00466190();
        break;
    case 0x13565041:
    case 0x14565041:
        FUN_00466960();
        break;
    case 0x16565041:
    case 0x17565041:
        FUN_00466aa0();
        break;
    case 0x1c565041:
        FUN_00466320();
#if VERSION > 8
        FUN_00466230();
        break;
#endif
    case 0x3435358:
    case 0x1e565041:
        FUN_00466230();
        break;
    case 0x4435358:
        Slot1();
        break;
    }
    FUN_004726d0(a, b, c, d);
}
#endif

// FUNCTION 0x00466960
void HeroController::FUN_00466960()
{
    if (m_14->m_04->FUN_004bc2e0(0x1389)) {
        FUN_004d4370()->v4();
        int enable1 = 1;
        int enable2 = 1;
        Class_Game *g = FUN_00477450();
        Class_004a7bc0 *reg = FUNB_004a7bc0();
        int a = reg->FUN_004a8ae0(g);
        int b = reg->FUN_004a8960(g);
        int c = reg->FUN_004a89c0(g);
        if (a) {
            m_14->SetEnabled(0x1389, 1);
            m_14->SetEnabled(0x138a, 1);
            Class_004dd080 *part = &m_14->m_04->FUN_004bc2e0(0x1389)->m_cc;
            part->FUN_004dd080(a);
            if (b)
                part->m_1c = b;
            if (c) {
#if VERSION >= V1_0_0_26
                FUN_v26_004d3ae0(&g_v26_0067ede8, &FUN_00415740()->FUN_00416790(TEXT_ID(0xbe)), c);
                m_14->SetString(0x138a, g_v26_0067ede8);
#else
                char buf[256];
                FUN_005e87cd(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xbe)), c);
                m_14->SetText(0x138a, 15, 0, buf);
#endif
            } else {
                enable2 = 0;
            }
        } else {
            enable1 = 0;
            enable2 = 0;
        }
        m_14->SetEnabled(0x1389, enable1);
        m_14->SetEnabled(0x138a, enable2);
    }
}

// FUNCTION 0x00466aa0
void HeroController::FUN_00466aa0()
{
    if (m_14->m_04->FUN_004bc2e0(0x138c)) {
        FUN_004d4370()->v4();
        int enable1 = 1;
        int enable2 = 1;
        Class_Game *g = FUN_00477450();
        Class_004a7bc0 *reg = FUNB_004a7bc0();
        int a = reg->FUN_004a8b70(g);
        int b = reg->FUN_004a8a20(g);
        int c = reg->FUN_004a8a80(g);
        if (a) {
            m_14->SetEnabled(0x138c, 1);
            m_14->SetEnabled(0x138b, 1);
            Class_004dd080 *part = &m_14->m_04->FUN_004bc2e0(0x138c)->m_cc;
            part->FUN_004dd080(a);
            if (b)
                part->m_1c = b;
            if (c) {
#if VERSION >= V1_0_0_26
                FUN_v26_004d3ae0(&g_v26_0067ede8, &FUN_00415740()->FUN_00416790(TEXT_ID(0xbe)), c);
                m_14->SetString(0x138b, g_v26_0067ede8);
#else
                char buf[256];
                FUN_005e87cd(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xbe)), c);
                m_14->SetText(0x138b, 15, 0, buf);
#endif
            } else {
                enable2 = 0;
            }
        } else {
            enable1 = 0;
            enable2 = 0;
        }
        m_14->SetEnabled(0x138c, enable1);
        m_14->SetEnabled(0x138b, enable2);
    }
}

#if VERSION > 8
// FUNCTION 0x00466230
void HeroController::FUN_00466230()
{
    Class_00415740 *app = FUN_00415740();
    Class_Game *g = FUN_00477450();
    int flag = g->FUN_00541860(0x1c565041, 0);
    int player = app->m_24;
    int owner = g->m_70;
    int enable = 0;
    if (owner != player || flag != 0) {
        if (owner != 7 && owner != -1) {
            CYString text;
            const CYString &name = flag ? app->FUN_00416790(TEXT_ID(0xfa)) : FUN_004a42a0()->FUN_004a5670(g->m_70);
            FUN_v26_004d3ae0(&text, &app->FUN_00416790(TEXT_ID(0x54)), name.print());
            m_14->SetString(0x1f5e, text);
            enable = 1;
        }
    } else if (g->vf_8c() < 3) {
        int v = g->FUN_00541860(0x1e565041, 0);
        CYString text;
        FUN_v1522_0050ade0(v, &text);
        m_14->SetString(0x1f5e, text);
        enable = 1;
    }
    m_14->SetEnabled(0x1f5e, enable);
}

// FUNCTION 0x00466710
void HeroController::Slot7(int a, int b, int c, int d)
{
    switch ((unsigned int)c) {
    case 0xb565041:
        FUN_00466110();
        break;
    case 0x10565041:
        FUN_00466190();
        break;
    case 0x13565041:
    case 0x14565041:
        FUN_00466960();
        break;
    case 0x16565041:
    case 0x17565041:
        FUN_00466aa0();
        break;
    case 0x1c565041:
        FUN_00466320();
        FUN_00466230();
        break;
    case 0x3435358:
    case 0x1e565041:
        FUN_00466230();
        break;
    case 0x4435358:
        Slot1();
        break;
    }
    FUN_004726d0(a, b, c, d);
}

// FUNCTION 0x004663a0
void HeroController::Slot1()
{
    Class_Game *g = FUN_00477450();
    Slot8();
    int id = g->FUN_00541860(0x6555041, 0);
    Class_0053b3e0 *record;
    if (id) {
        record = (Class_0053b3e0 *)gG_006fa8b4->Rec(id);
    } else {
        record = g->Kind();
    }
    m_14->SetString(0x1b5a, record->m_10);
    FUN_00466110();
    FUN_00466320();
    FUN_00466230();
    FUN_00466190();
    FUN_00466960();
    FUN_00466aa0();
    Class_ControlList *list = m_14->m_04;
    list->vf_c4(g->Info()->m_04);
    list->m_90.FUN_004dd080(0x3e9);
    FUN_004724c0();
}
#endif

#if VERSION <= 8
// FUNCTION 0x00466be0
bool HeroController::Slot2(int id, int a, CYString *s)
{
    Class_004a7bc0 *reg = FUNB_004a7bc0();
    Class_Game *g = FUN_00477450();
    bool result = DialogController::Slot2(id, a, s);
    if (result) {
#if VERSION < V1_0_0_26
        char buf[256];
#endif
        if (id == 0x138c) {
#if VERSION >= V1_0_0_26
            reg->FUN_004a8640(s, g);
#else
            reg->FUN_004a8640(buf, g);
            *s = buf;
#endif
        } else if (id == 0x1389) {
#if VERSION >= V1_0_0_26
            reg->FUN_004a87d0(s, g);
#else
            reg->FUN_004a87d0(buf, g);
            *s = buf;
#endif
        }
    }
    return result;
}
#endif
