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
// Object obj110 of the link (config/1.0.0.4/sources.tsv).

#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <iostream>
#include "common/angle.h"
#include <map>
#include <set>
#include <utility>
#include "cglib/CYString.h"
#include "common/dialogcalls.h"

// Rogue Wave string (one pointer); its constructors and destructor are in the program.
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
    virtual void vf_90(int a, int b, int c);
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
    char m_pad[VERSION > 8 ? 0x1c : 0xc];
    Class_GameSub *m_18;
    char m_pad1[0x50];
    unsigned m_6c;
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
#if VERSION > 7
    int FUN_00417cb0(Class_Game *g);
#endif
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
    void AddKey(std::pair<unsigned long, int> key) { m_04.insert(key); }
#else
    bool AddKey(std::pair<unsigned long, int> key) { return m_04.insert(key).second; }
#endif
    Class_Window *m_14;
#if VERSION > 8
    Class_Window *Window() { return m_14; }
#else
    Class_Window *Window() const { return m_14; }
#endif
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
    void Place_v1512_0047c120();
    void Freeze_v1512_0047c7d0(bool on);
    void Choose_v1512_0047c970();
#endif
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int, int, int, int);
    void FUN_004724c0();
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
    void FUN_004a8640(char *buf, Class_Game *g);
    void FUN_004a87d0(char *buf, Class_Game *g);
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


extern "C" int FUN_005e87cd(char *buf, const char *fmt, ...);



class Class_00416750 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
#if VERSION >= V1_0_0_26
    virtual void v26_07();
#endif
    virtual int vf_1c(int key);
};

// A map from a code to an amount; Set stores one entry (its code is in another object).
class Class_004c10d0 {
public:
    void FUN_004c10d0(unsigned int key, int amount);
    std::map<unsigned long, unsigned long> m_00;
};
extern "C" void __cdecl FUN_0057bd80(Class_Frame *frame, Class_Game *g, Class_004c10d0 *m);
extern "C" void __cdecl FUN_0057c1a0(Class_Frame *frame, Class_Game *g, int key, int delta);
extern "C" CYString __cdecl FUN_00428a40(Class_Unit *u, int a);
extern "C" Class_00416750 *__fastcall FUN_00416750(Class_00415740 *app);
extern "C" void __cdecl FUN_00494aa0(Class_Frame *a, Class_Game *g, int b);
extern "C" {
extern char gH_0065557c[];
int g_00643d14 =
#include "00643d14.h"
;
}

// The player's record behind the global group: asks which kind it is (the code is 'Fl00', 'Fl01').
class Record_00433a20 {
public:
    int FUN_00433a20();
};

// The global group of records (found by the global pointer g_00655c98).
class Group_00433180 {
public:
    Record_00433a20 *FUN_00432ec0();
    void FUN_00433180(int code, int v);
};

class Reward1Controller : public StatsWindowController {
public:
    Reward1Controller(Class_Window *w, Class_Game *g);
    virtual ~Reward1Controller();
    void FUN_0046c5a0();
    virtual void Slot1();
    virtual int Slot3(int id);
    virtual void Slot7(int a, int b, int c, int d);
};

extern "C" {
int g_00643d18 =
#include "00643d18.h"
;
#if VERSION > 8
int gK_0065556c = 0;                        // (`= 0` keeps the order of the text; without it the last one comes first)
int gE_00655570 = 0;
#else
int gK_0065556c;
int gE_00655570;
#endif
#if VERSION > 8
static Reward1Controller *gP_00655574 = 0;   // of this file alone: a store to it may pass a load through a pointer
#else
Reward1Controller *gP_00655574;
#endif
#if VERSION < V1_0_0_26
char g_00655550[25];
#endif
extern Group_00433180 *g_00655c98;
}
void FUN_0046c8a0(Class_Control *c, int msg, int a, Class_Event *ev);

// FUNCTION 0x0046c4d0
void FUN_0046c4d0()
{
    Class_005c7d40 initial("#RewardInitial");
    g_00643d18 = initial.FUN_005c7d70();
    gK_0065556c = gE_00655570 = g_00643d18;
    Class_005c7d40 delta("#RewardDelta");
    g_00643d14 = delta.FUN_005c7d70();
}

#if VERSION <= 8
// FUNCTION 0x0046c5a0
void Reward1Controller::FUN_0046c5a0()
{
    int have = FUN_00416750(FUN_00415740())->vf_1c(0x505041);
    if (gE_00655570 < 0)
        gE_00655570 = g_00643d14;
    if (have < g_00643d18 || have < gE_00655570)
        gE_00655570 = have - have % g_00643d14;
    if (gK_0065556c < 0)
        gK_0065556c = g_00643d14;
    if (have < g_00643d18 || have < gK_0065556c)
        gK_0065556c = have - have % g_00643d14;
    m_14->SetEnabled(5000, g_00643d14 + gE_00655570 <= have);
    m_14->SetEnabled(0xb, gK_0065556c + g_00643d14 <= have);
    m_14->SetEnabled(0x1389, gE_00655570 >= g_00643d14);
    m_14->SetEnabled(10, gK_0065556c >= g_00643d14);
#if VERSION >= V1_0_0_26
    m_14->SetNumber(0x138c, gE_00655570, 0);
    m_14->SetNumber(8, gK_0065556c, 0);
#else
    FUN_005e87cd(g_00655550, "%d", gE_00655570);
    m_14->SetText(0x138c, 15, 0, g_00655550);
    FUN_005e87cd(g_00655550, "%d", gK_0065556c);
    m_14->SetText(8, 15, 0, g_00655550);
#endif
}
#endif

// FUNCTION 0x0046c6f0
Reward1Controller::Reward1Controller(Class_Window *w, Class_Game *g) : StatsWindowController(w, g)
{
    unsigned long key = FUN_00415740()->m_24;
#if VERSION > 8
    AddKey(std::pair<unsigned long, int>(key, 0));
#else
    AddKey(std::make_pair(key, 0));
#endif
}

#if VERSION <= 8
// FUNCTION 0x0046c820
Reward1Controller::~Reward1Controller()
{
}
#endif

// FUNCTION 0x0046c830
void Reward1Controller::Slot1()
{
#if VERSION > 7
    m_v1512_20 = 1;
    Place_v1512_0047c120();
#endif
    FUN_0046c5a0();
#if EXPANSION
#if VERSION > 8
    if ((KindOf(FUN_00477450()) & 0xffffff) == 0x6d4241)
#else
    if ((FUN_00477450()->m_6c & 0xffffff) == 0x6d4241)
#endif
        Window()->SetString(0x1f45, FUN_00415740()->FUN_00416790(0x1a8));
#endif
    gP_00655574 = this;
    m_14->SetText(0xb, 7, 0, FUN_0046c8a0);
    m_14->SetText(10, 7, 0, FUN_0046c8a0);
    m_14->SetText(5000, 7, 0, FUN_0046c8a0);
    m_14->SetText(0x1389, 7, 0, FUN_0046c8a0);
#if VERSION > 7
    Choose_v1512_0047c970();
#endif
}

// FUNCTION 0x0046c8a0
void FUN_0046c8a0(Class_Control *c, int msg, int a, Class_Event *ev)
{
    if (gP_00655574) {
        int id;
        if (c != 0)
            id = c->m_14;
        else
            id = 0;
#if VERSION > 8
        if (msg == 0x2f && ev && (ev->m_14 & 0x20)) {
            switch (id) {
            case 10: case 11: case 5000: case 5001:
                gP_00655574->Slot3(id);
            }
        }
#else
        if (msg == 0x2f && ev && (ev->m_14 & 0x20) && id <= 0x1389 && (id >= 5000 || (id >= 10 && id <= 11)))
            gP_00655574->Slot3(id);
#endif
    }
    c->HandleMessage(msg, a, ev);
}

// FUNCTION 0x0046c910
int Reward1Controller::Slot3(int id)
{
    int r = 0;
    Record_00433a20 *rec = g_00655c98->FUN_00432ec0();
    FUN_00415740();
    switch (id) {
#if VERSION > 8        // (the order of the cases decides which ends are joined)
    case 0x1389:
        gE_00655570 -= g_00643d14;
        FUN_0046c5a0();
        if (rec->FUN_00433a20() == 0x31306c46)
            g_00655c98->FUN_00433180(0x31306c46, gE_00655570);
        break;
    case 0x138b:
        g_00655c98->FUN_00433180(0x31306c46, gE_00655570);
        break;
    case 0x138a:
        g_00655c98->FUN_00433180(0x30306c46, gK_0065556c);
        break;
    case 5000:
        gE_00655570 += g_00643d14;
        FUN_0046c5a0();
        if (rec->FUN_00433a20() == 0x31306c46)
            g_00655c98->FUN_00433180(0x31306c46, gE_00655570);
        break;
    case 0xb:
        gK_0065556c += g_00643d14;
        FUN_0046c5a0();
        if (rec->FUN_00433a20() == 0x30306c46)
            g_00655c98->FUN_00433180(0x30306c46, gK_0065556c);
        break;
    case 10:
        gK_0065556c -= g_00643d14;
        FUN_0046c5a0();
        if (rec->FUN_00433a20() == 0x30306c46)
            g_00655c98->FUN_00433180(0x30306c46, gK_0065556c);
        break;
#else
    case 0x1389:
        gE_00655570 -= g_00643d14;
        FUN_0046c5a0();
        if (rec->FUN_00433a20() == 0x31306c46)
            g_00655c98->FUN_00433180(0x31306c46, gE_00655570);
        break;
    case 10:
        gK_0065556c -= g_00643d14;
        FUN_0046c5a0();
        if (rec->FUN_00433a20() == 0x30306c46)
            g_00655c98->FUN_00433180(0x30306c46, gK_0065556c);
        break;
    case 0xb:
        gK_0065556c += g_00643d14;
        FUN_0046c5a0();
        if (rec->FUN_00433a20() == 0x30306c46)
            g_00655c98->FUN_00433180(0x30306c46, gK_0065556c);
        break;
    case 5000:
        gE_00655570 += g_00643d14;
        FUN_0046c5a0();
        if (rec->FUN_00433a20() == 0x31306c46)
            g_00655c98->FUN_00433180(0x31306c46, gE_00655570);
        break;
    case 0x138a:
        g_00655c98->FUN_00433180(0x30306c46, gK_0065556c);
        break;
    case 0x138b:
        g_00655c98->FUN_00433180(0x31306c46, gE_00655570);
        break;
#endif
    case 0x1f4d:
        g_00655c98->FUN_00433180(0x656c6553, 0);
        m_14->vf_14();
#if VERSION >= V1_0_0_26
#if VERSION > 7
Open_v1512_0047c5c0(FUN_00415740()->FUN_00417cb0(FUN_00477450()), 0);
#else
        FUN_00415740()->FUN_00417e40(FUN_00477450());
#endif
#else
        FUN_00415740()->FUN_00416620(0x39335041, FUN_00477450(), 0, 0);
#endif
        r = 1;
        break;
    default:
        r = FUN_004725d0(id);
        break;
    }
    return r;
}

// FUNCTION 0x0046cb00
void Reward1Controller::Slot7(int a, int b, int c, int d)
{
    FUN_00416750(FUN_00415740());
    if (c == 0x505041)
        FUN_0046c5a0();
    FUN_004726d0(a, b, c, d);
}

#if VERSION > 8
// FUNCTION 0x0046c5a0
void Reward1Controller::FUN_0046c5a0()
{
    int have = FUN_00416750(FUN_00415740())->vf_1c(0x505041);
    if (gE_00655570 < 0)
        gE_00655570 = g_00643d14;
    if (have < g_00643d18 || have < gE_00655570)
        gE_00655570 = have - have % g_00643d14;
    if (gK_0065556c < 0)
        gK_0065556c = g_00643d14;
    if (have < g_00643d18 || have < gK_0065556c)
        gK_0065556c = have - have % g_00643d14;
    m_14->SetEnabled(5000, g_00643d14 + gE_00655570 <= have);
    m_14->SetEnabled(0xb, gK_0065556c + g_00643d14 <= have);
    m_14->SetEnabled(0x1389, gE_00655570 >= g_00643d14);
    m_14->SetEnabled(10, gK_0065556c >= g_00643d14);
#if VERSION >= V1_0_0_26
    m_14->SetNumber(0x138c, gE_00655570, 0);
    m_14->SetNumber(8, gK_0065556c, 0);
#else
    FUN_005e87cd(g_00655550, "%d", gE_00655570);
    m_14->SetText(0x138c, 15, 0, g_00655550);
    FUN_005e87cd(g_00655550, "%d", gK_0065556c);
    m_14->SetText(8, 15, 0, g_00655550);
#endif
}

// FUNCTION 0x0046c820
inline Reward1Controller::~Reward1Controller()
{
}
#endif
