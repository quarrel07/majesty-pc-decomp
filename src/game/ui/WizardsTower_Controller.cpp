// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj124 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ
// AT 0x00532caa ?replace@RWCString@@QAEAAV1@IIPBDI@Z
// AT 0x0045b770 ??0Base_BuildingController@@QAE@HH@Z
// AT 0x0045b8d0 ??1Base_BuildingController@@UAE@XZ
// AT 0x0045bf30 ?V1@Base_BuildingController@@UAEXXZ
// AT 0x0045c170 ?V2@Base_BuildingController@@UAE_NHHPAVRWCString@@@Z
// AT 0x0045c3d0 ?V3@Base_BuildingController@@UAEHH@Z
// AT 0x0045c530 ?V7@Base_BuildingController@@UAEXHHHH@Z
// AT 0x004354b0 ??Mstd@@YA_NABU?$pair@KH@0@0@Z
// AT 0x00435450 ?_Dec@const_iterator@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@QAEXXZ
// AT 0x00435190 ?_Insert@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@IAE?AViterator@12@PAU_Node@12@0ABU?$pair@KH@2@@Z
// AT 0x00654ba0 ?_Nil@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1PAU_Node@12@A
// AT 0x00654ba4 ?_Nilrefs@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1IA
// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <set>
#include "rw/cstring.h"
#include "rw/tvslist.h"
#include <utility>
#include <string.h>
#include "cglib/CYString.h"

// Class_005c7d40: not identified yet; built from a name, gives an int (a game setting looked up by name).
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
    ~Class_005c7d40();
    int FUN_005c7d70();
    int m_00;
    int m_04;
};

// A table entry: two counters at +0x0c and +0x10.
#if VERSION > 8
#define Pair_0054bf40 Point2
#define Class_UnitList Obj_00539060
#endif
struct Pair_0054bf40;
class Class_Entry {
public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};

class Class_Table {
public:
    Class_Entry *FUN_0054d8d0(int key);
    int m_00;
};

// Two objects reached through the game object (not identified yet).
class Class_Sub18 {
public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
};

class Class_Sub80 {
public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    Class_Sub18 *m_18;
};

extern "C" {
extern int gBY_006556a4;
extern int gE_00656488;
}

// The game object FUN_00477450 returns (not identified yet); only what these functions use.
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
    virtual bool vf_7c(int a);
    virtual bool vf_80();
    virtual void vf_84();
    virtual void vf_88();
    virtual int vf_8c();
    virtual void vf_90();
    int FUN_00541860(int key, int dflt);
    struct Pair_0054bf40 FUN_0054bf40();
    struct Pair_0054bf40 *FUN_0054bf40(struct Pair_0054bf40 *out);     // the same, the place of the result given
    int FUN_0054c4e0(struct Pair_0054bf40 *a, int b, int c);
    char m_pad04[VERSION > 8 ? 0x24 : 0x14];
    Class_Sub18 *m_18;
    char m_pad1c[0x44];
    int m_60;
    char m_pad64[8];
    int m_6c;
    int m_70;
    char m_pad74[0xc];
    Class_Sub80 *m_80;
    char m_pad84[0x10];
    Class_Table m_94;
};

// The text part of a control, at +0xcc.
class Class_Text {
public:
    void FUN_004dd080(int id);
    int m_00;
};

// A control of a window; the slots used here, by vtable offset.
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
    virtual void vf_8c();
    virtual void vf_90(int a, int b, int c);
    virtual void HandleMessage(int msg, int a, void *e);
    char m_pad04[0x68];
    int m_6c;
    char m_pad70[0x50];
    int m_c0;
    int m_c4;
    int m_c8;
    Class_Text m_cc;
    char m_pad_d0[0x38];
    int m_108;
    char m_pad_10c[0x18];
    char m_124;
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
    virtual void vf_64(int id, int type, int a, int b);
    virtual void vf_68(int a, int b, int c);
    Class_Control *FUN_004bc2e0(int id);
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
};

// The window a controller drives (m_14 of the controller).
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
    virtual void vf_28();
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
    virtual void SetText(int id, int type, int a, const void *s);
    Class_ControlList *m_04;
};


// The application object FUN_00415740 returns (a singleton); not identified yet.
class Class_00415740 {
public:
    CYText FUN_00416790(int stringId);
    void FUN_00416620(int key, Class_Game *g, int a, int b);
    Class_Game *FUN_00417c50(int id);
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    unsigned long m_24;
    unsigned long GetId() const { return m_24; }
};

// The object at +0x18 of the controller (not identified yet); tells a code ('FR01'...).
class Class_Frame {
public:
    int FUN_004805c0();
};

// An object FUN_00416750 returns (not identified yet).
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
    virtual int vf_1c(int a);
    int FUN_00429640(int a, int b);
};

// A pair of values the game object hands out (not identified yet).
struct Pair_0054bf40 {
    int a;
    int b;
    Pair_0054bf40() {}
    Pair_0054bf40(const Pair_0054bf40 &o) { a = o.a; b = o.b; }
};

// The list FUN_00539060 returns: a Rogue Wave list of (id, unit) values, as in BuildingRequirements.cpp.
struct UnitValue_00417670 {
    int m_00;
    Class_Game *m_04;
};

typedef RWTValSlist<UnitValue_00417670> List_00417670;

class Class_UnitList {
public:
    char m_pad[0xc];
    List_00417670::iterator First() { return m_0c.begin(); }
    List_00417670 m_0c;
};

// The object at +0x84 of the game's second object (not identified yet).
class Class_Registry {
public:
    Class_UnitList *FUN_00539060(int a, int b);
};
struct Class_Registry_Holder {
    char m_pad[VERSION > 8 ? 0x8c : 0x84];
    Class_Registry *m_84;
};
struct Class_006fa87c {
    char m_pad[0x10];
    Class_Registry_Holder *m_10;
};

extern "C" {
extern Class_006fa87c *gE_006fa87c;
#if VERSION > 8        // (C++ there, as in the other files)
}
#include "common/fixsqrt.h"
extern "C" {
#elif VERSION > 7
#include "common/fixsqrt.h"
#else
int __cdecl FUN_004c89c0(int a, int b);
#endif
extern char gC_00654952;
#if VERSION > 8        // (the program's order, backward)
extern int gG_006fa894;
char gB_00655778;
int gJ_00655768;
int g_00655764;
int gE_00655774;
static int gC_00655770;
#else
int g_00655764;
extern int gG_006fa894;
int gJ_00655768;
int gC_00655770;
int gE_00655774;
char gB_00655778;
#endif
Class_00415740 *__cdecl FUN_00415740(void);
int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
Class_00416750 *__fastcall FUN_00416750(Class_00415740 *p);
void __cdecl FUN_00485af0(int a, int b, Pair_0054bf40 p);
}

// The base of every window controller (class map: DialogController). The slots are named by position.
class DialogController {
public:
    DialogController(Class_Window *w, int b);
    virtual ~DialogController();
    virtual void V1();
    virtual bool V2(int id, int a, CYString *s);
    virtual int V3(int id);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
#if VERSION < V1_0_0_26
    virtual void Slot8();
#endif
#if VERSION > 8
    void AddKey(std::pair<unsigned long, int> key) { m_04.insert(key); }
#else
    bool AddKey(std::pair<unsigned long, int> key) { return m_04.insert(key).second; }
#endif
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
    StatsWindowController(Class_Window *w, int b);
    virtual ~StatsWindowController();
#if VERSION > 7
    int Open_v1512_0047c5c0(int id, void *g);
#endif
    virtual void V1();
    virtual int V3(int id);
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
};

class Base_BuildingController : public StatsWindowController {
public:
    Base_BuildingController(int a, int b);
    virtual ~Base_BuildingController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    
    
    
    virtual void V7(int a, int b, int c, int d);
    virtual void V9();
    virtual void V10();
};

class WizardsTower_Controller : public Base_BuildingController {
public:
    WizardsTower_Controller(int a, int b);
    virtual ~WizardsTower_Controller();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
    void FUN_00475be0();
};

void FUN_00475a70();

#if VERSION > 8
void FUN_v1522_004b42b0();
#endif

#if VERSION <= 8
// FUNCTION 0x00475920
WizardsTower_Controller::WizardsTower_Controller(int a, int b) : Base_BuildingController(a, b)
{
#if VERSION > 8
    AddKey(std::pair<unsigned long, int>(FUN_00415740()->GetId(), 0));
#else
    AddKey(std::make_pair(FUN_00415740()->GetId(), 0));
#endif
    FUN_00475a70();
}
#endif

#if VERSION <= 8
// FUNCTION 0x00475a60
WizardsTower_Controller::~WizardsTower_Controller()
{
}
#endif

#if VERSION <= 8
// FUNCTION 0x00475a70
void FUN_00475a70()
{
    if (!gB_00655778) {
        gB_00655778 = 1;
        Class_005c7d40 duration("#Wiz_Tower_Enchantment_Duration");
        gJ_00655768 = duration.FUN_005c7d70();
        Class_005c7d40 upgradeCost("#WizTowerUpgradeCost");
        g_00655764 = upgradeCost.FUN_005c7d70();
        Class_005c7d40 castRange("#SpellCastRange");
        gE_00655774 = castRange.FUN_005c7d70();
        Class_005c7d40 rangeBonus("#LevelSpellRangeBonus");
        gC_00655770 = rangeBonus.FUN_005c7d70();
    }
}
#else
void FUN_00475a70();
#endif

#if VERSION >= V1_0_0_26
// The building's level record, which the game object keeps at 0x84.
class Level_v26_00475be0 {
public:
    int FUN_004805a0();
};
extern CYString g_v26_0067ede8;    // the price, shared by the windows
int __cdecl FUN_v26_004d3b50(CYString *out, const char *fmt, ...);

// What a gauge shows (message 0x29). FITTED: the lowest value as a float, a part with a type of its own; with an int 0 the compiler
// gives ebx to the constant and the registers of two variables change places.
struct Gauge_v26_00475be0 {
    int flags;
    int pos;
#if VERSION > 8
    int min;
#else
    float min;
#endif
    int max;
    int page;
};

#if VERSION <= 8
// FUNCTION 0x00475be0
void WizardsTower_Controller::FUN_00475be0()
{
    Class_Game *g = FUN_00477450();
    int level = g->FUN_00541860(0x4425041, 0);
    Class_00415740 *inst = FUN_00415740();
    int built = g->FUN_00541860(0x1425041, 0);
    // at level 3 there is no more to build
#if VERSION > 8        // (written out: the program has no copy of LevelOf)
    Level_v26_00475be0 *l;
    if (built && (l = *(Level_v26_00475be0 **)((char *)FUN_00477450() + 0x94), l->FUN_004805a0() == 3))
#else
    if (built && (*(Level_v26_00475be0 **)((char *)FUN_00477450() + 0x84))->FUN_004805a0() == 3)
#endif
        built = 0;
    Class_00416750 *o = FUN_00416750(inst);
    if (built) {
        if (level >= 1) {
            m_14->SetEnabled(0x200a, 1);
            m_14->SetEnabled(0x168c, 0);
            m_14->SetEnabled(0x1389, 0);
            m_14->SetEnabled(0x2213, 1);
            Gauge_v26_00475be0 box;
            box.pos = gG_006fa894 - g->FUN_00541860(0x2d425041, 0);
            box.max = gJ_00655768;
            box.flags = 7;
            box.min = 0;
            m_14->SetText(0x200a, 0x29, 0, &box);
            m_14->SetText(0x200a, 8, 0, 0);
            return;
        }
        int r = o->FUN_00429640(0x594241, 0);
        if (r < 2) {
            m_14->SetEnabled(0x200a, 0);
            m_14->SetEnabled(0x168c, 0);
            m_14->SetEnabled(0x1389, 0);
            m_14->SetEnabled(0x2213, 0);
            return;
        }
        m_14->SetEnabled(0x200a, 0);
        int count = o->vf_1c(0x505041);
        if (g_00655764 > count) {
            g_v26_0067ede8 = "\001FF0000";
        } else {
            g_v26_0067ede8.clear();
        }
        FUN_v26_004d3b50(&g_v26_0067ede8, "%d", g_00655764);
        m_14->SetString(0x168c, g_v26_0067ede8);
        m_14->SetEnabled(0x168c, 1);
        m_14->SetEnabled(0x1389, 1);
        m_14->SetEnabled(0x2213, 0);
    } else {
        m_14->SetEnabled(0x200a, 0);
        m_14->SetEnabled(0x168c, 0);
        m_14->SetEnabled(0x1389, 0);
        m_14->SetEnabled(0x2213, 0);
    }
}
#endif
#else
// FUNCTION 0x00475be0
void WizardsTower_Controller::FUN_00475be0()
{
    Class_Game *g = FUN_00477450();
    int level = g->FUN_00541860(0x4425041, 0);
    Class_00415740 *inst = FUN_00415740();
    int built = g->FUN_00541860(0x1425041, 0);
    int frame = m_18->FUN_004805c0();
    if (built && frame == 0x34305246)
        built = 0;
    Class_00416750 *o = FUN_00416750(inst);
    if (built) {
        if (level >= 1) {
            m_14->SetEnabled(0x200a, 1);
            m_14->SetEnabled(0x168c, 0);
            m_14->SetEnabled(0x1389, 0);
            m_14->SetEnabled(0x2213, 1);
            int box[5];
            box[1] = gG_006fa894 - g->FUN_00541860(0x2d425041, 0);
            box[3] = gJ_00655768;
            box[0] = 7;
            box[2] = 0;
            m_14->SetText(0x200a, 0x29, 0, box);
            m_14->SetText(0x200a, 8, 0, 0);
            return;
        }
        int r = o->FUN_00429640(0x594241, 0);
        if (r < 2) {
            m_14->SetEnabled(0x200a, 0);
            m_14->SetEnabled(0x168c, 0);
            m_14->SetEnabled(0x1389, 0);
            m_14->SetEnabled(0x2213, 0);
            return;
        }
        m_14->SetEnabled(0x200a, 0);
        char buf[256];
        char buf2[256];
        int count = o->vf_1c(0x505041);
        FUN_005e87cd(buf, "%d", g_00655764);
        if (g_00655764 > count) {
            FUN_005e87cd(buf2, "\001FF0000%s", buf);
            FUN_005e87cd(buf, buf2);
        }
        m_14->SetText(0x168c, 0xf, 0, buf);
        m_14->SetEnabled(0x168c, 1);
        m_14->SetEnabled(0x1389, 1);
        m_14->SetEnabled(0x2213, 0);
    } else {
        m_14->SetEnabled(0x200a, 0);
        m_14->SetEnabled(0x168c, 0);
        m_14->SetEnabled(0x1389, 0);
        m_14->SetEnabled(0x2213, 0);
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00475e20
void WizardsTower_Controller::V1()
{
    FUN_00475be0();
    Base_BuildingController::V1();
}
#endif

#if VERSION <= 8
// FUNCTION 0x00475e40
bool WizardsTower_Controller::V2(int a, int b, CYString *c)
{
    bool ok = Base_BuildingController::V2(a, b, c);
    if (ok && a == 0x1389) {
#if VERSION >= V1_0_0_26
        FUN_v26_004d3b70(c, &FUN_00415740()->FUN_00416790(TEXT_ID(0x4a)), g_00655764);
#else
        char buf[32];
        FUN_005e87cd(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0x4a)), g_00655764);
        c->replace(c->length(), 0, buf, strlen(buf));
#endif
    }
    return ok;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00475ec0
int WizardsTower_Controller::V3(int a)
{
    int result = 0;
    switch (a) {
    case 0x1389: {
        Class_Game *g = FUN_00477450();
        Pair_0054bf40 p = g->FUN_0054bf40();
        FUN_00485af0(4, g->m_60, p);
        break;
    }
    case 0x1f49:
#if VERSION > 7
        result = Open_v1512_0047c5c0(0x36365041, 0);
#else
        FUN_00415740()->FUN_00416620(0x36365041, FUN_00477450(), 0, 0);
        result = 1;
#endif
        break;
    default:
        result = Base_BuildingController::V3(a);
        break;
    }
    return result;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00475f50
bool FUN_00475f50(int owner, int *cost, int *range)
{
    if (gC_00654952) {
        *cost = 1000000;
        *range = 0;
        return true;
    }
    Class_Game *g = FUN_00415740()->FUN_00417c50(owner);
#if VERSION > 8
    if (g && g->FUN_00541860(0xa425041, 0)) {
#else
    if (g->FUN_00541860(0xa425041, 0)) {
#endif
        *cost = 1000000;
        *range = 0;
        return true;
    }
    FUN_00475a70();
    int c = gE_00655774;
#if VERSION > 8
    if (g && g->FUN_00541860(0x9425041, 0))
#else
    if (g->FUN_00541860(0x9425041, 0))
#endif
        c += c;
    *cost = c;
    *range = gC_00655770;
    return false;
}
#else
bool FUN_00475f50(int owner, int *cost, int *range);
#endif

#if VERSION > 7
// What a unit's work costs, and by how much it rises.
inline int PriceOf(Class_Game *g, int &step)
{
    int cost = gE_00655774;
    if (g->FUN_00541860(0x9425041, 0))
        cost += cost;
    step = gC_00655770;
    return cost;
}
#endif
#if VERSION <= 8
// FUNCTION 0x00475ff0
bool FUN_00475ff0(int a, int owner)
{
#if VERSION > 8
    int cost, step;
    if (FUN_00475f50(owner, &cost, &step))
        return true;
    Class_UnitList *list = gE_006fa87c->m_10->m_84->FUN_00539060(0, 0);
    for (List_00417670::iterator it = list->First(); it != list->m_0c.end(); it++) {
        Class_Game *u = (*it).m_04;
        unsigned type = u->m_6c & 0xffffff;
        if (u->m_70 == owner && (type == 0x4d4241 || type == 0x594241)
            && u->FUN_00541860(0x555041, 0) > 0 && u->FUN_00541860(0x1425041, 0) != 0) {
            int limit = cost;
            if (u->m_6c == 0x32594241)
                limit = step + cost;
            else if (u->m_6c == 0x33594241)
                limit = cost + step * 2;
            Pair_0054bf40 tmp;
            Pair_0054bf40 *pr = u->FUN_0054bf40(&tmp);
            if (FUN_004c89c0(u->FUN_0054c4e0(pr, 0, a), 0) <= limit)
                return true;
        }
    }
    return false;
#else
    if (!gC_00654952) {
        Class_Game *g = FUN_00415740()->FUN_00417c50(owner);
        if (!g->FUN_00541860(0xa425041, 0)) {
            FUN_00475a70();
            int step = 0;
#if VERSION > 7
            int cost = PriceOf(g, step);
#else
            int cost = gE_00655774;
            if (g->FUN_00541860(0x9425041, 0))
                cost += cost;
            step = gC_00655770;
#endif
            Class_UnitList *list = gE_006fa87c->m_10->m_84->FUN_00539060(0, 0);
            for (List_00417670::iterator it = list->First(); it != list->m_0c.end(); it++) {
                Class_Game *u = (*it).m_04;
                unsigned type = u->m_6c & 0xffffff;
                if (u->m_70 == owner && (type == 0x4d4241 || type == 0x594241)
                    && u->FUN_00541860(0x555041, 0) > 0 && u->FUN_00541860(0x1425041, 0) != 0) {
                    int limit = cost;
                    if (u->m_6c == 0x32594241)
                        limit = step + cost;
                    else if (u->m_6c == 0x33594241)
                        limit = cost + step * 2;
                    Pair_0054bf40 tmp;
                    Pair_0054bf40 *pr = u->FUN_0054bf40(&tmp);
                    if (FUN_004c89c0(u->FUN_0054c4e0(pr, 0, a), 0) <= limit)
                        return true;
                }
            }
            return false;
        }
    }
    return true;
#endif
}
#else
bool FUN_00475ff0(int a, int owner);
#endif

#if VERSION <= 8
// FUNCTION 0x00476160
void WizardsTower_Controller::V7(int a, int b, int c, int d)
{
    switch ((unsigned)c) {
    case 0x4425041:
    case 0x505041:
    case 0x2435358:
        FUN_00475be0();
        break;
    case 0x9435358:
        if (FUN_00477450()->FUN_00541860(0x2d425041, 0))
            FUN_00475be0();
        break;
    }
    Base_BuildingController::V7(a, b, c, d);
}
#endif

#if VERSION > 8
// FUNCTION 0x00475a70
void FUN_00475a70()
{
    if (!gB_00655778) {
        gB_00655778 = 1;
        Class_005c7d40 duration("#Wiz_Tower_Enchantment_Duration");
        gJ_00655768 = duration.FUN_005c7d70();
        Class_005c7d40 upgradeCost("#WizTowerUpgradeCost");
        g_00655764 = upgradeCost.FUN_005c7d70();
        Class_005c7d40 castRange("#SpellCastRange");
        gE_00655774 = castRange.FUN_005c7d70();
        Class_005c7d40 rangeBonus("#LevelSpellRangeBonus");
        gC_00655770 = rangeBonus.FUN_005c7d70();
    }
}

// FUNCTION v1522 0x004b42b0
void FUN_v1522_004b42b0()
{
    gB_00655778 = 0;
}

// FUNCTION 0x00475e40
bool WizardsTower_Controller::V2(int a, int b, CYString *c)
{
    bool ok = Base_BuildingController::V2(a, b, c);
    if (ok && a == 0x1389) {
#if VERSION >= V1_0_0_26
        FUN_v26_004d3b70(c, &FUN_00415740()->FUN_00416790(TEXT_ID(0x4a)), g_00655764);
#else
        char buf[32];
        FUN_005e87cd(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0x4a)), g_00655764);
        c->replace(c->length(), 0, buf, strlen(buf));
#endif
    }
    return ok;
}

// FUNCTION 0x00475f50
bool FUN_00475f50(int owner, int *cost, int *range)
{
    if (gC_00654952) {
        *cost = 1000000;
        *range = 0;
        return true;
    }
    Class_Game *g = FUN_00415740()->FUN_00417c50(owner);
#if VERSION > 8
    if (g && g->FUN_00541860(0xa425041, 0)) {
#else
    if (g->FUN_00541860(0xa425041, 0)) {
#endif
        *cost = 1000000;
        *range = 0;
        return true;
    }
    FUN_00475a70();
    int c = gE_00655774;
#if VERSION > 8
    if (g && g->FUN_00541860(0x9425041, 0))
#else
    if (g->FUN_00541860(0x9425041, 0))
#endif
        c += c;
    *cost = c;
    *range = gC_00655770;
    return false;
}

// FUNCTION 0x00475be0
void WizardsTower_Controller::FUN_00475be0()
{
    Class_Game *g = FUN_00477450();
    int level = g->FUN_00541860(0x4425041, 0);
    Class_00415740 *inst = FUN_00415740();
    int built = g->FUN_00541860(0x1425041, 0);
    // at level 3 there is no more to build
#if VERSION > 8        // (written out: the program has no copy of LevelOf)
    Level_v26_00475be0 *l;
    if (built && (l = *(Level_v26_00475be0 **)((char *)FUN_00477450() + 0x94), l->FUN_004805a0() == 3))
#else
    if (built && (*(Level_v26_00475be0 **)((char *)FUN_00477450() + 0x84))->FUN_004805a0() == 3)
#endif
        built = 0;
    Class_00416750 *o = FUN_00416750(inst);
    if (built) {
        if (level >= 1) {
            m_14->SetEnabled(0x200a, 1);
            m_14->SetEnabled(0x168c, 0);
            m_14->SetEnabled(0x1389, 0);
            m_14->SetEnabled(0x2213, 1);
            Gauge_v26_00475be0 box;
            box.pos = gG_006fa894 - g->FUN_00541860(0x2d425041, 0);
            box.max = gJ_00655768;
            box.flags = 7;
            box.min = 0;
            m_14->SetText(0x200a, 0x29, 0, &box);
            m_14->SetText(0x200a, 8, 0, 0);
            return;
        }
        int r = o->FUN_00429640(0x594241, 0);
        if (r < 2) {
            m_14->SetEnabled(0x200a, 0);
            m_14->SetEnabled(0x168c, 0);
            m_14->SetEnabled(0x1389, 0);
            m_14->SetEnabled(0x2213, 0);
            return;
        }
        m_14->SetEnabled(0x200a, 0);
        int count = o->vf_1c(0x505041);
        if (g_00655764 > count) {
            g_v26_0067ede8 = "\001FF0000";
        } else {
            g_v26_0067ede8.clear();
        }
        FUN_v26_004d3b50(&g_v26_0067ede8, "%d", g_00655764);
        m_14->SetString(0x168c, g_v26_0067ede8);
        m_14->SetEnabled(0x168c, 1);
        m_14->SetEnabled(0x1389, 1);
        m_14->SetEnabled(0x2213, 0);
    } else {
        m_14->SetEnabled(0x200a, 0);
        m_14->SetEnabled(0x168c, 0);
        m_14->SetEnabled(0x1389, 0);
        m_14->SetEnabled(0x2213, 0);
    }
}

// FUNCTION 0x00475e20
void WizardsTower_Controller::V1()
{
    FUN_00475be0();
    Base_BuildingController::V1();
}

// FUNCTION 0x00475ec0
int WizardsTower_Controller::V3(int a)
{
    int result = 0;
    switch (a) {
    case 0x1389: {
        Class_Game *g = FUN_00477450();
        Pair_0054bf40 p = g->FUN_0054bf40();
        FUN_00485af0(4, g->m_60, p);
        break;
    }
    case 0x1f49:
#if VERSION > 7
        result = Open_v1512_0047c5c0(0x36365041, 0);
#else
        FUN_00415740()->FUN_00416620(0x36365041, FUN_00477450(), 0, 0);
        result = 1;
#endif
        break;
    default:
        result = Base_BuildingController::V3(a);
        break;
    }
    return result;
}

// FUNCTION 0x00476160
void WizardsTower_Controller::V7(int a, int b, int c, int d)
{
    switch ((unsigned)c) {
    case 0x4425041:
    case 0x505041:
    case 0x2435358:
        FUN_00475be0();
        break;
    case 0x9435358:
        if (FUN_00477450()->FUN_00541860(0x2d425041, 0))
            FUN_00475be0();
        break;
    }
    Base_BuildingController::V7(a, b, c, d);
}

// FUNCTION 0x00475ff0
bool FUN_00475ff0(int a, int owner)
{
#if VERSION > 8
    int cost, step;
    if (FUN_00475f50(owner, &cost, &step))
        return true;
    Class_UnitList *list = gE_006fa87c->m_10->m_84->FUN_00539060(0, 0);
    for (List_00417670::iterator it = list->First(); it != list->m_0c.end(); it++) {
        Class_Game *u = (*it).m_04;
        unsigned type = u->m_6c & 0xffffff;
        if (u->m_70 == owner && (type == 0x4d4241 || type == 0x594241)
            && u->FUN_00541860(0x555041, 0) > 0 && u->FUN_00541860(0x1425041, 0) != 0) {
            int limit = cost;
            if (u->m_6c == 0x32594241)
                limit = step + cost;
            else if (u->m_6c == 0x33594241)
                limit = cost + step * 2;
            Pair_0054bf40 tmp;
            Pair_0054bf40 *pr = u->FUN_0054bf40(&tmp);
            if (FUN_004c89c0(u->FUN_0054c4e0(pr, 0, a), 0) <= limit)
                return true;
        }
    }
    return false;
#else
    if (!gC_00654952) {
        Class_Game *g = FUN_00415740()->FUN_00417c50(owner);
        if (!g->FUN_00541860(0xa425041, 0)) {
            FUN_00475a70();
            int step = 0;
#if VERSION > 7
            int cost = PriceOf(g, step);
#else
            int cost = gE_00655774;
            if (g->FUN_00541860(0x9425041, 0))
                cost += cost;
            step = gC_00655770;
#endif
            Class_UnitList *list = gE_006fa87c->m_10->m_84->FUN_00539060(0, 0);
            for (List_00417670::iterator it = list->First(); it != list->m_0c.end(); it++) {
                Class_Game *u = (*it).m_04;
                unsigned type = u->m_6c & 0xffffff;
                if (u->m_70 == owner && (type == 0x4d4241 || type == 0x594241)
                    && u->FUN_00541860(0x555041, 0) > 0 && u->FUN_00541860(0x1425041, 0) != 0) {
                    int limit = cost;
                    if (u->m_6c == 0x32594241)
                        limit = step + cost;
                    else if (u->m_6c == 0x33594241)
                        limit = cost + step * 2;
                    Pair_0054bf40 tmp;
                    Pair_0054bf40 *pr = u->FUN_0054bf40(&tmp);
                    if (FUN_004c89c0(u->FUN_0054c4e0(pr, 0, a), 0) <= limit)
                        return true;
                }
            }
            return false;
        }
    }
    return true;
#endif
}

// FUNCTION 0x00475920
WizardsTower_Controller::WizardsTower_Controller(int a, int b) : Base_BuildingController(a, b)
{
#if VERSION > 8
    AddKey(std::pair<unsigned long, int>(FUN_00415740()->GetId(), 0));
#else
    AddKey(std::make_pair(FUN_00415740()->GetId(), 0));
#endif
    FUN_00475a70();
}

// FUNCTION 0x00475a60
WizardsTower_Controller::~WizardsTower_Controller()
{
    if (0) AddKey(std::pair<unsigned long, int>(0, 0));        // FITTED: no code; the destructor waits, and so stands behind the constructor
}
#endif
