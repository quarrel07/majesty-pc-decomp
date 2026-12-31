// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// AT 0x004726b0 ?Slot6@StatsWindowController@@UAEXXZ
// AT 0x0045b890 ?Slot5@StatsWindowController@@UAEXXZ
// AT 0x0045b880 ?Slot4@StatsWindowController@@UAEXXZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x006544c4 ?_Nil@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1PAU_Node@12@A
// AT 0x006544e4 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1IA
// AT 0x005e8250 ??2@YAPAXI@Z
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

#include "common/version.h"
#if VERSION > 7
#include <comdef.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#pragma hdrstop
#include <map>
#include "rw/tvmap.h"
#include <set>
#include <utility>
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#if VERSION > 8
#define make_pair(a, b) pair<unsigned long, int>(a, b)      // (no copy of make_pair in the program)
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
#if VERSION >= V1_0_0_26
    virtual void v26_0a_0();
    virtual void v26_0a_1();
#endif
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
#if VERSION >= V1_0_0_26
    virtual void v26_25();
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
#if VERSION > 8
    Class_ControlList *List() { return m_04; }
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
    char m_pad1[0x44];
    int m_60;
    int Player() { return m_60; }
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
#if VERSION > 8
    void AddKey(std::pair<unsigned long, int> key) { m_04.insert(key); }
#else
    bool AddKey(std::pair<unsigned long, int> key) { return m_04.insert(key).second; }
#endif
    Class_Window *m_14;
    Class_Frame *m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
    Class_Game *FUN_00477450();
    Class_Window *Window() { return m_14; }
    Class_Frame *Frame() { return m_18; }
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

class Class_004a5670_obj {
public:
};

class Class_005c29d0 {
public:
    char m_pad[0x2c];
    int m_2c;
};

extern "C" Class_005c29d0 *__cdecl FUN_005c29d0();
extern "C" void __cdecl FUN_004958d0(int a, Class_Game *g, int b);

extern "C" const char *__cdecl FUN_004c3410(int a, int b, int c);


#if VERSION > 8
extern "C" __declspec(dllimport) int __cdecl sprintf(char *buf, const char *fmt, ...);
#define FUN_005e87cd sprintf
#else
extern "C" int FUN_005e87cd(char *buf, const char *fmt, ...);
#endif

// A map place, passed by value to FUN_00485af0; a plain 0 stands for no place.
#if VERSION > 8
#define Pair_00485af0 Point2             // (the name the other files have for it)
#endif
struct Pair_00485af0 {
    int x;
    int y;
    Pair_00485af0(int a = 0, int b = 0) : x(a), y(b) {}
};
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
extern "C" Class_00416750 *__fastcall FUN_00416750(Class_00415740 *app);

class Class_00485fd0 {
public:
    unsigned int FUN_0048d5b0(int player);
};
extern "C" Class_00485fd0 *__cdecl FUN_00485fd0();
#if VERSION >= V1_0_0_26
extern "C" CYTextPtr __cdecl FUN_004c34a0(int a, int b, int c);
#else
extern "C" const char *__cdecl FUN_004c34a0(int a, int b, int c);
#endif
#if VERSION > 8
class GamblingHallController;
extern "C" char gB_006553a8;         // (the compiler of 2018 lays them out last to first)
char gB_006553a8;
static GamblingHallController *gE_006553a4;
extern "C" int g_00655390;
int g_00655390;
static int gG_006553a0;
static int g_00655394;
static int gC_0065539c;
#else
extern "C" {
int gG_006553a0;
}
extern "C" {
int g_00655394;
}
extern "C" {
int gC_0065539c;
}
extern "C" {
int g_00655390;
}
extern "C" {
char gB_006553a8;
}
#endif
extern "C" int gG_006fa894;
extern "C" void __cdecl FUN_00485af0(int a, int b, Pair_00485af0 c);

// A map from a code to an amount (FUN_004c10d0 stores one entry).
#if VERSION > 8
#include "common/proptable.h"
#else
class IdMap_004c1700 : public RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > {        // (with proptable.h the order of the file's functions is another)
public:
    void FUN_004c10d0(unsigned int key, int amount);
};
#endif
extern "C" void __cdecl FUN_0057bd80(Class_Frame *frame, Class_Game *g, IdMap_004c1700 *m);

class GamblingHallController;
void FUN_00463d20(Class_Control *c, int msg, int a, Class_Event *ev);
#if VERSION <= 8
extern GamblingHallController *gE_006553a4;
#endif

class GamblingHallController : public StatsWindowController {
public:
    GamblingHallController(Class_Window *w, Class_Game *g);
    void FUN_00462d60();
    void FUN_00462ec0();
    void FUN_00463170();
    void FUN_00463320();
    void FUN_004636e0();
    void FUN_00463840();
    void FUN_00463980();
    void FUN_00463ff0();
    void FUN_00464120();
    virtual void Slot1();
    virtual bool Slot2(int id, int a, CYString *s);
    virtual int Slot3(int id);
    virtual void Slot7(int a, int b, int c, int d);
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
};

#if VERSION <= 8
GamblingHallController *gE_006553a4;
#endif

#if VERSION > 8
// An inline function of a class that uses the map, in front of the file's functions: the first text that needs a template's functions is compiled behind the others that
// need them. That the authors' headers had such a user is FITTED: the order of the functions shows it, not what it was.
struct User_v1522 { void Use() { IdMap_004c1700 map; } };

// Called by 00427fc0 with eight others of its kind: the numbers are read from the script file again.
extern "C" char gB_006553a8;
// FUNCTION v1522 0x0049f680
void __cdecl FUN_v1522_0049f680()
{
    gB_006553a8 = 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00462d60
void GamblingHallController::FUN_00462d60()
{
    Class_Game *g = FUN_00477450();
    IdMap_004c1700 rewards;
    rewards.FUN_004c10d0(0x2f425041, m_20);
    FUN_0057bd80(Frame(), g, &rewards);
    FUN_00485af0(0xb, g->m_60, 0);
}
#endif

#if VERSION > 8
// FUNCTION 0x00463d20
void FUN_00463d20(Class_Control *c, int msg, int a, Class_Event *ev)
{
    if (gE_006553a4) {
        int id = c->m_14;
        if (msg == 0x2f && (ev->m_14 & 0x20) && c->m_14 >= 0x2334 && id <= 0x2335)      // the two comparisons stay two
            gE_006553a4->Slot3(id);
    }
    c->HandleMessage(msg, a, ev);
}
#endif

// FUNCTION 0x00462ec0
void GamblingHallController::FUN_00462ec0()
{
    FUN_00485af0(0xc, FUN_00477450()->m_60, 0);
}

#if VERSION <= 8
// FUNCTION 0x00462ef0
GamblingHallController::GamblingHallController(Class_Window *w, Class_Game *g) : StatsWindowController(w, g)
{
    AddKey(std::make_pair((unsigned long)FUN_00415740()->m_24, 0));
    if (!gB_006553a8) {
        gB_006553a8 = 1;
        Class_005c7d40 interval("#gambling_interval");
        g_00655390 = interval.FUN_005c7d70();
        Class_005c7d40 minBet("#gambling_min_bet");
        gG_006553a0 = minBet.FUN_005c7d70();
        Class_005c7d40 maxBet("#gambling_max_bet");
        g_00655394 = maxBet.FUN_005c7d70();
        Class_005c7d40 bet("#gambling_bet");
        gC_0065539c = bet.FUN_005c7d70();
    }
}
#endif

// IMPLICIT 0x00463140 GamblingHallController::`scalar deleting dtor'

#if VERSION <= 8
// FUNCTION 0x00463170
void GamblingHallController::FUN_00463170()
{
    switch (Window()->m_04->vf_30(1)->m_14) {
    case 0x4b0:
        m_30 = 1;
        break;
    case 0x4b1:
        m_30 = 0;
        break;
    case 0x4b2:
        m_30 = 2;
        break;
    }
    IdMap_004c1700 rewards;
    rewards.FUN_004c10d0(0x2e425041, m_30);
    FUN_0057bd80(Frame(), FUN_00477450(), &rewards);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00463320
void GamblingHallController::FUN_00463320()
{
#if VERSION < V1_0_0_26
    char buf[256];
#endif
    Class_Game *g = FUN_00477450();
    if (g->FUN_00541860(0x31425041, 0) == 0 && g->FUN_00541860(0x30425041, 0) == 0) {
        int money = FUN_00416750(FUN_00415740())->vf_1c(0x505041);
        Window()->SetEnabled(0x2334, 1);
        Window()->SetEnabled(0x2335, 1);
        Window()->SetEnabled(0x4b0, 1);
        Window()->SetEnabled(0x4b1, 1);
        Window()->SetEnabled(0x4b2, 1);
        Window()->SetEnabled(0xe7e, 1);
        Window()->SetEnabled(0x2333, 1);
        Window()->SetEnabled(0x2009, 0);
        Window()->SetEnabled(0x227a, 0);
        Window()->SetEnabled(0x2135, 0);
        Window()->SetEnabled(0x2136, 0);
        Window()->SetEnabled(0x2137, 0);
        Window()->SetEnabled(0x2138, 0);
        Window()->SetEnabled(0x227b, 0);
        if (m_20 < m_28)
            m_20 = m_28;
        if (m_20 > m_2c)
            m_20 = m_2c;
        if (money < m_20)
            m_20 = money;
        if (m_20 == 0)
            Window()->SetEnabled(0xe7e, 0);
        Window()->SetEnabled(0x2335, m_20 + m_34 <= money);
        Window()->SetEnabled(0x2282, money < m_28);
        Window()->SetEnabled(0x2334, m_20 >= m_34);
#if VERSION >= V1_0_0_26
        Window()->SetNumber(0x2333, m_20, 0);
#else
        FUN_005e87cd(buf, "%d", m_20);
        Window()->SetText(0x2333, 0xf, 0, buf);
#endif
        IdMap_004c1700 rewards;
        rewards.FUN_004c10d0(0x2f425041, m_20);
        FUN_0057bd80(Frame(), g, &rewards);
    }
}
#endif



// FUNCTION 0x004636e0
void GamblingHallController::FUN_004636e0()
{
    int v = FUN_00477450()->FUN_00541860(0x31425041, 0);
    if (v) {
        m_14->SetEnabled(0x2334, 0);
        m_14->SetEnabled(0x2335, 0);
        m_14->SetEnabled(0x4b0, 0);
        m_14->SetEnabled(0x4b1, 0);
        m_14->SetEnabled(0x4b2, 0);
        m_14->SetEnabled(0xe7e, 0);
        m_14->SetEnabled(0x2333, 0);
        m_14->SetEnabled(0x2282, 1);
        m_14->SetEnabled(0x2009, 1);
        m_14->SetEnabled(0x227a, 1);
        m_14->SetEnabled(0x2135, 0);
        m_14->SetEnabled(0x2136, 0);
        m_14->SetEnabled(0x2137, 0);
        m_14->SetEnabled(0x2138, 0);
        m_14->SetEnabled(0x227b, 0);
        int info[5];
        info[0] = 7;
        info[2] = 0;
        info[1] = gG_006fa894 - v;
        info[3] = g_00655390;
        m_14->SetText(0x2009, 0x29, 0, info);
        m_14->SetText(0x2009, 8, 0, 0);
    }
}

// FUNCTION 0x00463840
void GamblingHallController::FUN_00463840()
{
    m_14->SetEnabled(0x2334, 0);
    m_14->SetEnabled(0x2335, 0);
    m_14->SetEnabled(0x4b0, 0);
    m_14->SetEnabled(0x4b1, 0);
    m_14->SetEnabled(0x4b2, 0);
    m_14->SetEnabled(0xe7e, 0);
    m_14->SetEnabled(0x2333, 0);
    m_14->SetEnabled(0x2282, 1);
    m_14->SetEnabled(0x2009, 1);
    m_14->SetEnabled(0x227a, 1);
    m_14->SetEnabled(0x2135, 0);
    m_14->SetEnabled(0x2136, 0);
    m_14->SetEnabled(0x2137, 0);
    m_14->SetEnabled(0x2138, 0);
    m_14->SetEnabled(0x227b, 0);
    int info[5];
    info[0] = 7;
    info[2] = 0;
    info[1] = 0;
    info[3] = 1;
    m_14->SetText(0x2009, 0x29, 0, info);
    m_14->SetText(0x2009, 8, 0, 0);
}

// FUNCTION 0x00463980
void GamblingHallController::FUN_00463980()
{
#if VERSION < V1_0_0_26
    char buf[256];
#endif
    Class_Game *g = FUN_00477450();
    if (g->FUN_00541860(0x30425041, 0) == 0)
        return;
    m_14->SetEnabled(0x2334, 0);
    m_14->SetEnabled(0x2335, 0);
    m_14->SetEnabled(0x4b0, 0);
    m_14->SetEnabled(0x4b1, 0);
    m_14->SetEnabled(0x4b2, 0);
    m_14->SetEnabled(0xe7e, 0);
    m_14->SetEnabled(0x2333, 0);
    m_14->SetEnabled(0x2009, 0);
    m_14->SetEnabled(0x227a, 0);
    m_14->SetEnabled(0x2282, 1);
    m_24 = g->FUN_00541860(0x32425041, 0);
    m_14->SetEnabled(0x2136, 0);
    m_14->SetEnabled(0x2135, 0);
    m_14->SetEnabled(0x2137, 0);
    m_14->SetEnabled(0x2138, 0);
    int bet = g->FUN_00541860(0x35425041, 0);
#if VERSION >= V1_0_0_26
    CYString buf;
#endif
    if (m_24 == 0) {
        m_14->SetEnabled(0x2136, 1);
        if (bet) {
#if VERSION >= V1_0_0_26
            CYTextPtr t = FUN_004c34a0(0, 0x584d4147, 0x57444552);
#else
            const char *t = FUN_004c34a0(0, 0x584d4147, 0x57444552);
#endif
#if VERSION >= V1_0_0_26
            FUN_v26_004d3ae0(&buf, t, bet);
#else
            FUN_005e87cd(buf, t, bet);
#endif
        } else
#if VERSION >= V1_0_0_26
            buf = *FUN_004c34a0(0, 0x584d4147, 0x4c444552);
#else
            FUN_005e87cd(buf, FUN_004c34a0(0, 0x584d4147, 0x4c444552));
#endif
    } else if (m_24 == 1) {
        m_14->SetEnabled(0x2135, 1);
        if (bet) {
#if VERSION >= V1_0_0_26
            CYTextPtr t = FUN_004c34a0(0, 0x584d4147, 0x574b4c42);
#else
            const char *t = FUN_004c34a0(0, 0x584d4147, 0x574b4c42);
#endif
#if VERSION >= V1_0_0_26
            FUN_v26_004d3ae0(&buf, t, bet);
#else
            FUN_005e87cd(buf, t, bet);
#endif
        } else
#if VERSION >= V1_0_0_26
            buf = *FUN_004c34a0(0, 0x584d4147, 0x4c4b4c42);
#else
            FUN_005e87cd(buf, FUN_004c34a0(0, 0x584d4147, 0x4c4b4c42));
#endif
    } else if (m_24 == 2) {
        m_14->SetEnabled(0x2137, 1);
        if (bet) {
#if VERSION >= V1_0_0_26
            CYTextPtr t = FUN_004c34a0(0, 0x584d4147, 0x57444c47);
#else
            const char *t = FUN_004c34a0(0, 0x584d4147, 0x57444c47);
#endif
#if VERSION >= V1_0_0_26
            FUN_v26_004d3ae0(&buf, t, bet);
#else
            FUN_005e87cd(buf, t, bet);
#endif
        } else
#if VERSION >= V1_0_0_26
            buf = *FUN_004c34a0(0, 0x584d4147, 0x4c444c47);
#else
            FUN_005e87cd(buf, FUN_004c34a0(0, 0x584d4147, 0x4c444c47));
#endif
    } else if (m_24 == 3) {
        m_14->SetEnabled(0x2138, 1);
#if VERSION >= V1_0_0_26
        buf = *FUN_004c34a0(0, 0x584d4147, 0x4c554b53);
#else
        FUN_005e87cd(buf, FUN_004c34a0(0, 0x584d4147, 0x4c554b53));
#endif
    }
    m_14->SetEnabled(0x227b, 1);
#if VERSION >= V1_0_0_26
    m_14->SetString(0x227b, buf);
#else
    m_14->SetText(0x227b, 0xf, 0, buf);
#endif
}

#if VERSION <= 8
// FUNCTION 0x00463bd0
void GamblingHallController::Slot1()
{
#if VERSION >= V1_0_0_26
    Slot8();
    Class_Game *g = FUN_00477450();
#else
    Class_Game *g = FUN_00477450();
#endif
    m_28 = gG_006553a0;
    m_2c = g_00655394;
    m_34 = gC_0065539c;
    m_20 = g->FUN_00541860(0x2f425041, 0);
    m_30 = g->FUN_00541860(0x2e425041, 0);
    FUN_00464120();
    if (g->FUN_00541860(0x31425041, 0)) {
        FUN_004636e0();
    } else if (g->FUN_00541860(0x30425041, 0)) {
        FUN_00463980();
    } else {
        FUN_00463320();
        switch (m_30) {
        case 0:
            {
#if VERSION > 8
                m_14->List()->vf_34(1, m_14->List()->FUN_004bc2e0(0x4b1));
#else
                Class_ControlList *list = m_14->m_04;
                list->vf_34(1, list->FUN_004bc2e0(0x4b1));
#endif
            }
            break;
        case 1:
            {
#if VERSION > 8
                m_14->List()->vf_34(1, m_14->List()->FUN_004bc2e0(0x4b0));
#else
                Class_ControlList *list = m_14->m_04;
                list->vf_34(1, list->FUN_004bc2e0(0x4b0));
#endif
            }
            break;
        case 2:
            {
#if VERSION > 8
                m_14->List()->vf_34(1, m_14->List()->FUN_004bc2e0(0x4b2));
#else
                Class_ControlList *list = m_14->m_04;
                list->vf_34(1, list->FUN_004bc2e0(0x4b2));
#endif
            }
            break;
        }
        FUN_00463170();
    }
    FUN_00463ff0();
    FUN_004724c0();
    gE_006553a4 = this;
    m_14->SetText(0x2334, 7, 0, FUN_00463d20);
    m_14->SetText(0x2335, 7, 0, FUN_00463d20);
#if VERSION > 8
    if (FUN_00485fd0()->FUN_0048d5b0(FUN_00477450()->m_60) & 8)
#else
    if (FUN_00485fd0()->FUN_0048d5b0(FUN_00477450()->Player()) & 8)
#endif
        FUN_00463840();
}
#endif

#if VERSION <= 8
// FUNCTION 0x00463d20
void FUN_00463d20(Class_Control *c, int msg, int a, Class_Event *ev)
{
    if (gE_006553a4) {
        int id = c->m_14;
#if VERSION > 8
        if (msg == 0x2f && (ev->m_14 & 0x20) && c->m_14 >= 0x2334 && id <= 0x2335)      // the two comparisons stay two
#else
        if (msg == 0x2f && (ev->m_14 & 0x20) && id >= 0x2334 && id <= 0x2335)
#endif
            gE_006553a4->Slot3(id);
    }
    c->HandleMessage(msg, a, ev);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00463d70
int GamblingHallController::Slot3(int id)
{
    int ret = 0;
    Class_Game *g = FUN_00477450();
    switch (id) {
    case 0x1f5a:
        FUN_00485af0(9, g->m_60, 0);
        break;
    case 0x4b0:
        FUN_00463170();
        break;
    case 0x4b1:
        FUN_00463170();
        break;
    case 0x4b2:
        FUN_00463170();
        break;
    case 0xe7e:
        FUN_00462d60();
        FUN_00463840();
        break;
    case 0x1f55:
#if VERSION > 7
        ret = Open_v1512_0047c5c0(0x31395041, 0);
#else
        FUN_00415740()->FUN_00416620(0x31395041, FUN_00477450(), 0, 0);
        ret = 1;
#endif
        break;
    case 0x2282:
        FUN_00485af0(0xc, FUN_00477450()->m_60, 0);
        break;
    case 0x1f5b:
        FUN_00485af0(8, g->m_60, 0);
        break;
    case 0x1f5d:
#if VERSION > 7
        ret = Open_v1512_0047c5c0(0x35395041, 0);
#else
        FUN_00415740()->FUN_00416620(0x35395041, FUN_00477450(), 0, 0);
        ret = 1;
#endif
        break;
    case 0x2334:
        m_20 -= m_34;
        FUN_00463320();
        break;
    case 0x2335:
        m_20 += m_34;
        FUN_00463320();
        break;
    default:
        ret = FUN_004725d0(id);
        break;
    }
    return ret;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00463ee0
void GamblingHallController::Slot7(int a, int b, int c, int d)
{
    FUN_00416750(FUN_00415740());
    switch ((unsigned int)c) {
    case 0x14425041:
        FUN_00464120();
        break;
    case 0x15425041:
        FUN_00464120();
        break;
    case 0x505041:
        FUN_00463320();
        break;
    case 0x5435358:
    case 0x6435358:
        FUN_00463ff0();
        break;
    case 0x9435358:
#if VERSION > 8
        if (FUN_00485fd0()->FUN_0048d5b0(FUN_00477450()->m_60) & 8)
#else
        if (FUN_00485fd0()->FUN_0048d5b0(FUN_00477450()->Player()) & 8)
#endif
            FUN_00463840();
        if (FUN_00477450()->FUN_00541860(0x31425041, 0))
            FUN_004636e0();
        break;
    case 0x30425041:
        if (d)
            FUN_00463980();
        else
            FUN_00463320();
        break;
    case 0x31425041:
        FUN_004636e0();
        break;
    }
    FUN_004726d0(a, b, c, d);
}
#endif

// FUNCTION 0x00463ff0
void GamblingHallController::FUN_00463ff0()
{
#if VERSION < V1_0_0_26
    char buf[256];
#endif
    Class_00415740 *app = FUN_00415740();
    bool on = FUN_00471ec0() ? true : false;
    if (on != 0) {
        Window()->SetText(0x1f55, 10, 0, 0);
#if VERSION >= V1_0_0_26
        Window()->SetString(0x1f55, app->FUN_00416790(TEXT_ID(0xe4)));
#else
        const char *s = app->FUN_00416790(TEXT_ID(0xe4));
        FUN_005e87cd(buf, s);
#endif
    } else {
        Window()->SetText(0x1f55, 10, 1, 0);
#if VERSION >= V1_0_0_26
        Window()->SetString(0x1f55, app->FUN_00416790(TEXT_ID(0xe5)));
#else
        const char *s = app->FUN_00416790(TEXT_ID(0xe5));
        FUN_005e87cd(buf, s);
#endif
    }
#if VERSION < V1_0_0_26
    Window()->SetText(0x1f55, 15, 0, buf);
#endif
}

// FUNCTION 0x00464080
bool GamblingHallController::Slot2(int id, int a, CYString *s)
{
    Class_00415740 *app = FUN_00415740();
    bool result = DialogController::Slot2(id, a, s);
    Class_ControlList *list = m_14->m_04;
    Class_Control *ctl = list->FUN_004bc2e0(id);
    if (result) {
        switch (id) {
        case 0x1f55:
            if (ctl->vf_28())
                SET_TEXT(s, app->FUN_00416790(TEXT_ID(0x10c)));
            break;
        case 0x1f5a:
            if (ctl->vf_30())
                SET_TEXT(s, app->FUN_00416790(TEXT_ID(0x102)));
            else
                SET_TEXT(s, app->FUN_00416790(TEXT_ID(0x101)));
            break;
        case 0x1f5b:
            if (ctl->vf_30())
                SET_TEXT(s, app->FUN_00416790(TEXT_ID(0x100)));
            else
                SET_TEXT(s, app->FUN_00416790(TEXT_ID(0xff)));
            break;
        }
    }
    return result;
}

// FUNCTION 0x00464120
void GamblingHallController::FUN_00464120()
{
    FUN_00415740();
    Class_Game *g = FUN_00477450();
    int e1 = 1;
    int e2 = 1;
    FUN_004d4370()->v4();
    int a = 0;
    int b;
    if (g->FUN_00541860(0x1425041, 0) != 0) {
        if (g->FUN_00541860(0x14425041, 0) != 0) {
            b = 1;
            a = 0;
        } else if (g->FUN_00541860(0x15425041, 0) != 0) {
            b = 0;
            a = 1;
        } else {
            b = 0;
            a = 0;
        }
    } else {
        e1 = 0;
        b = 0;
        e2 = 0;
        a = 0;
    }
    m_14->SetEnabled(0x1f5b, e1);
    m_14->SetText(0x1f5b, 0xb, b, 0);
    m_14->SetEnabled(0x1f5a, e2);
    m_14->SetText(0x1f5a, 0xb, a, 0);
}

#if VERSION > 8
// FUNCTION 0x00462ef0
GamblingHallController::GamblingHallController(Class_Window *w, Class_Game *g) : StatsWindowController(w, g)
{
    AddKey(std::make_pair((unsigned long)FUN_00415740()->m_24, 0));
    if (!gB_006553a8) {
        gB_006553a8 = 1;
        Class_005c7d40 interval("#gambling_interval");
        g_00655390 = interval.FUN_005c7d70();
        Class_005c7d40 minBet("#gambling_min_bet");
        gG_006553a0 = minBet.FUN_005c7d70();
        Class_005c7d40 maxBet("#gambling_max_bet");
        g_00655394 = maxBet.FUN_005c7d70();
        Class_005c7d40 bet("#gambling_bet");
        gC_0065539c = bet.FUN_005c7d70();
    }
}

// FUNCTION 0x00462d60
void GamblingHallController::FUN_00462d60()
{
    Class_Game *g = FUN_00477450();
    IdMap_004c1700 rewards;
    rewards.FUN_004c10d0(0x2f425041, m_20);
    FUN_0057bd80(Frame(), g, &rewards);
    FUN_00485af0(0xb, g->m_60, 0);
}

// FUNCTION 0x00463170
void GamblingHallController::FUN_00463170()
{
    switch (Window()->m_04->vf_30(1)->m_14) {
    case 0x4b0:
        m_30 = 1;
        break;
    case 0x4b1:
        m_30 = 0;
        break;
    case 0x4b2:
        m_30 = 2;
        break;
    }
    IdMap_004c1700 rewards;
    rewards.FUN_004c10d0(0x2e425041, m_30);
    FUN_0057bd80(Frame(), FUN_00477450(), &rewards);
}

// FUNCTION 0x00463320
void GamblingHallController::FUN_00463320()
{
    Class_Game *g = FUN_00477450();
    if (g->FUN_00541860(0x31425041, 0) == 0 && g->FUN_00541860(0x30425041, 0) == 0) {
        int money = FUN_00416750(FUN_00415740())->vf_1c(0x505041);
        Window()->SetEnabled(0x2334, 1);
        Window()->SetEnabled(0x2335, 1);
        Window()->SetEnabled(0x4b0, 1);
        Window()->SetEnabled(0x4b1, 1);
        Window()->SetEnabled(0x4b2, 1);
        Window()->SetEnabled(0xe7e, 1);
        Window()->SetEnabled(0x2333, 1);
        Window()->SetEnabled(0x2009, 0);
        Window()->SetEnabled(0x227a, 0);
        Window()->SetEnabled(0x2135, 0);
        Window()->SetEnabled(0x2136, 0);
        Window()->SetEnabled(0x2137, 0);
        Window()->SetEnabled(0x2138, 0);
        Window()->SetEnabled(0x227b, 0);
        if (m_20 < m_28)
            m_20 = m_28;
        if (m_20 > m_2c)
            m_20 = m_2c;
        if (money < m_20)
            m_20 = money;
        if (m_20 == 0)
            Window()->SetEnabled(0xe7e, 0);
        Window()->SetEnabled(0x2335, m_20 + m_34 <= money);
        Window()->SetEnabled(0x2282, money < m_28);
        Window()->SetEnabled(0x2334, m_20 >= m_34);
        Window()->SetNumber(0x2333, m_20, 0);
        IdMap_004c1700 rewards;
        rewards.FUN_004c10d0(0x2f425041, m_20);
        FUN_0057bd80(Frame(), g, &rewards);
    }
}

// FUNCTION 0x00463bd0
void GamblingHallController::Slot1()
{
    Slot8();
    Class_Game *g = FUN_00477450();
    m_28 = gG_006553a0;
    m_2c = g_00655394;
    m_34 = gC_0065539c;
    m_20 = g->FUN_00541860(0x2f425041, 0);
    m_30 = g->FUN_00541860(0x2e425041, 0);
    FUN_00464120();
    if (g->FUN_00541860(0x31425041, 0)) {
        FUN_004636e0();
    } else if (g->FUN_00541860(0x30425041, 0)) {
        FUN_00463980();
    } else {
        FUN_00463320();
        switch (m_30) {
        case 0:
            {
                m_14->List()->vf_34(1, m_14->List()->FUN_004bc2e0(0x4b1));
            }
            break;
        case 1:
            {
                m_14->List()->vf_34(1, m_14->List()->FUN_004bc2e0(0x4b0));
            }
            break;
        case 2:
            {
                m_14->List()->vf_34(1, m_14->List()->FUN_004bc2e0(0x4b2));
            }
            break;
        }
        FUN_00463170();
    }
    FUN_00463ff0();
    FUN_004724c0();
    gE_006553a4 = this;
    m_14->SetText(0x2334, 7, 0, FUN_00463d20);
    m_14->SetText(0x2335, 7, 0, FUN_00463d20);
#if VERSION > 8
    if (FUN_00485fd0()->FUN_0048d5b0(FUN_00477450()->m_60) & 8)
#else
    if (FUN_00485fd0()->FUN_0048d5b0(FUN_00477450()->Player()) & 8)
#endif
        FUN_00463840();
}

// FUNCTION 0x00463d70
int GamblingHallController::Slot3(int id)
{
    int ret = 0;
    Class_Game *g = FUN_00477450();
    switch (id) {
    case 0x1f5a:
        FUN_00485af0(9, g->m_60, 0);
        break;
    case 0x4b0:
        FUN_00463170();
        break;
    case 0x4b1:
        FUN_00463170();
        break;
    case 0x4b2:
        FUN_00463170();
        break;
    case 0xe7e:
        FUN_00462d60();
        FUN_00463840();
        break;
    case 0x1f55:
        ret = Open_v1512_0047c5c0(0x31395041, 0);
        break;
    case 0x2282:
        FUN_00485af0(0xc, FUN_00477450()->m_60, 0);
        break;
    case 0x1f5b:
        FUN_00485af0(8, g->m_60, 0);
        break;
    case 0x1f5d:
        ret = Open_v1512_0047c5c0(0x35395041, 0);
        break;
    case 0x2334:
        m_20 -= m_34;
        FUN_00463320();
        break;
    case 0x2335:
        m_20 += m_34;
        FUN_00463320();
        break;
    default:
        ret = FUN_004725d0(id);
        break;
    }
    return ret;
}

// FUNCTION 0x00463ee0
void GamblingHallController::Slot7(int a, int b, int c, int d)
{
    FUN_00416750(FUN_00415740());
    switch ((unsigned int)c) {
    case 0x14425041:
        FUN_00464120();
        break;
    case 0x15425041:
        FUN_00464120();
        break;
    case 0x505041:
        FUN_00463320();
        break;
    case 0x5435358:
    case 0x6435358:
        FUN_00463ff0();
        break;
    case 0x9435358:
#if VERSION > 8
        int player;
    player = FUN_00477450()->m_60;
    if (FUN_00485fd0()->FUN_0048d5b0(player) & 8)
#else
        if (FUN_00485fd0()->FUN_0048d5b0(FUN_00477450()->Player()) & 8)
#endif
            FUN_00463840();
        if (FUN_00477450()->FUN_00541860(0x31425041, 0))
            FUN_004636e0();
        break;
    case 0x30425041:
        if (d)
            FUN_00463980();
        else
            FUN_00463320();
        break;
    case 0x31425041:
        FUN_004636e0();
        break;
    }
    FUN_004726d0(a, b, c, d);
}
#endif
