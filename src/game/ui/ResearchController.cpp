// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj108 of the link (config/1.0.0.4/sources.tsv).
// AT v1522 0x004a6da0 ??0Fixed_004e3cf9@@QAE@XZ
// AT v1522 0x004a6db0 ??0Fixed_004e3cf9@@QAE@PBH@Z
// AT v1522 0x004a6dd0 ??4Fixed_004e3cf9@@QAEAAU0@ABU0@@Z
// AT v1522 0x004a6de0 ??4Fixed_004e3cf9@@QAEAAU0@H@Z
// AT v1522 0x004a6df0 ?Int@Fixed_004e3cf9@@QBEHXZ
// AT v1522 0x004a6e00 ?Int_v1522@Fixed_004e3cf9@@SAHABH@Z
// AT v1522 0x004a7290 ??0Fixed_004e3cf9@@QAE@ABU0@@Z
// AT v1522 0x004a72a0 ??0Fixed_004e3cf9@@QAE@H@Z
// AT v1522 0x004a72b0 ??GFixed_004e3cf9@@QBE?AU0@ABU0@@Z
// AT v1522 0x004a72d0 ??DFixed_004e3cf9@@QBE?AU0@ABU0@@Z
// AT v1522 0x006956d0 ?FUN_004e3d20@Fixed_004e3cf9@@QAEXPBH@Z
// AT 0x0045b890 ?Slot5@StatsWindowController@@UAEXXZ
// AT 0x0045b880 ?Slot4@StatsWindowController@@UAEXXZ
// AT 0x00471df0 ??0StatsWindowController@@QAE@PAVClass_Window@@H@Z
// AT 0x00471e30 ??1StatsWindowController@@UAE@XZ
// AT 0x004773b0 ?Slot2@DialogController@@UAE_NHHPAVRWCString@@@Z
// AT 0x004e3d20 ??0Class_Fix@@QAE@PBH@Z
// AT 0x004726d0 ?Slot7@StatsWindowController@@UAEXHHHH@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532caa ?replace@RWCString@@QAEAAV1@IIPBDI@Z
// AT 0x004354b0 ??Mstd@@YA_NABU?$pair@KH@0@0@Z
// AT 0x00435450 ?_Dec@const_iterator@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@QAEXXZ
// AT 0x00435190 ?_Insert@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@IAE?AViterator@12@PAU_Node@12@0ABU?$pair@KH@2@@Z
// AT 0x00654ba0 ?_Nil@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1PAU_Node@12@A
// AT 0x00654ba4 ?_Nilrefs@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1IA
// AT 0x00655548 ?_Nil@?$_Tree@KU?$pair@$$CBKPAUClass_ResearchEntry@@@std@@U_Kfn@?$map@KPAUClass_ResearchEntry@@U?$less@K@std@@V?$allocator@PAUClass_ResearchEntry@@@3@@2@U?$less@K@2@V?$allocator@PAUClass_ResearchEntry@@@2@@std@@1PAU_Node@12@A
// AT 0x00655544 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKPAUClass_ResearchEntry@@@std@@U_Kfn@?$map@KPAUClass_ResearchEntry@@U?$less@K@std@@V?$allocator@PAUClass_ResearchEntry@@@3@@2@U?$less@K@2@V?$allocator@PAUClass_ResearchEntry@@@2@@std@@1IA
// AT 0x00655530 ?gC_00655530@@3V?$RWTValMap@KPAUClass_ResearchEntry@@U?$less@K@std@@@@A
// AT 0x0065552c __Wios_init
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e87cd _sprintf
// AT 0x004725d0 ?Slot3@StatsWindowController@@UAEHH@Z
// AT 0x004c8ad0 ?FUN_004c8ad0@@YA?AUFixed_004c8a99@@ABVRWCString@@@Z
// AT v1512 0x004f6bf0 ?FUN_004c8ad0@@YA?AUFixed_004c8a99@@ABVCYString@@@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
#include "common/version.h"
#include "common/angle.h"
#include <stdio.h>
#if VERSION > 8        // (FITTED: how much stands in front of the number decides where its functions stand among the map's)
#include <map>
#include <windows.h>
#include <tchar.h>
#include <algorithm>
#include "game/ui/ResearchController.h"
#endif
#include "rw/cstring.h"
#if VERSION > 7
#include "cglib/CYString.h"
#pragma hdrstop         // FITTED: the order of the initializers
#if VERSION <= 8
#include "game/ui/ResearchController.h"
#endif
#elif VERSION >= V1_0_0_26
#include "game/ui/ResearchController.h"
#if EXPANSION
#include "cglib/CYString.h"
#endif
#pragma hdrstop         // where the precompiled part ends is FITTED: behind the number's class
#endif
#include "rw/tvmap.h"
#include <set>
#include <map>
#include <utility>
#include <string.h>
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#if VERSION < V1_0_0_26
#pragma hdrstop
#include "game/ui/ResearchController.h"
#endif

// Class_005c7d40: not identified yet; built from a name, gives an int (a game setting looked up by name).
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
    virtual ~Class_005c7d40();
    int FUN_005c7d70();
    int m_04;
};

// A table entry: two counters at +0x0c and +0x10.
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

class Class_00416750;
// The object at +0x84 of the game object (not identified yet).
class Class_Reg {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual Class_00416750 *vf_18(int id);
};

// The game object FUN_00477450 returns (not identified yet); only what these functions use.
class Class_Game {
public:
#if VERSION > 7
    int FUN_0042d210(CYString *out);       // what the building is doing, and the words for it
    bool FUN_0042cae0();
#endif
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
    struct Pair_0054bf40 *FUN_0054bf40(struct Pair_0054bf40 *out);
    char m_pad04[VERSION > 8 ? 0x24 : 0x14];
    Class_Sub18 *m_18;
    char m_pad1c[0x44];
    int m_60;
    char m_pad64[8];
    int m_6c;
    int m_70;
    char m_pad74[0xc];
    Class_Sub80 *m_80;
    Class_Reg *m_84;
    char m_pad88[0xc];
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
class Class_ControlItem;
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
    bool FUN_004bec80();
    Class_ControlItem *FUN_004bea90();
    Class_ControlItem *FUN_004bead0(Class_ControlItem *item);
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
    DIALOG_CALLS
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
    void FUN_00417e40(Class_Game *g);
#if VERSION > 7
    int FUN_00417cb0(Class_Game *g);
#endif
    char m_pad[0x20];
    int m_20;
#if VERSION > 8
    char m_v1522_24[0x8];
#endif
    unsigned long m_24;
    unsigned long GetId() const { return m_24; }
};

// The object at +0x18 of the controller (not identified yet); tells a code ('FR01'...).
class Class_Frame {
public:
    int FUN_004805a0();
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
};

extern "C" {
extern char gC_00654952;
int __stdcall FUN_004e3ce0(int a, int b);
extern int g_00655764;
extern int gG_006fa894;
extern int gJ_00655768;
extern int gC_00655770;
extern int gE_00655774;
extern char gB_00655778;
Class_00415740 *__cdecl FUN_00415740(void);
Class_00416750 *__fastcall FUN_00416750(Class_00415740 *p);
void __cdecl FUN_00485af0(int a, int b, Pair_0054bf40 p);
}

struct Fixed_004c8a99 {
    int v;
    Fixed_004c8a99() {}
    Fixed_004c8a99(const Fixed_004c8a99 &o) : v(o.v) {}
};
#if VERSION > 7
Fixed_004c8a99 FUN_004c8ad0(const CYString &s);
#else
Fixed_004c8a99 FUN_004c8ad0(const RWCString &s);
#endif

// The message line of the game window (not identified yet).
class Class_006557f4 {
public:
    void FUN_00479d90(int a, int b, int c);
};
extern "C" Class_006557f4 *gG_006557f4;
void __cdecl FUN_00479dc0(CYText s, int a, int b);
void __cdecl FUN_00484310(Class_Reg *r, Class_Game *g, int id);

// The base of every window controller (class map: DialogController). The slots are named by position.
class DialogController {
public:
    DialogController(Class_Window *w, int b);
    virtual ~DialogController();
    virtual void Slot1();
    virtual bool Slot2(int id, int a, CYString *s);
    virtual int Slot3(int id);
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
    int State_v1512() const { return m_v1512_20; }
#endif
    Class_Game *FUN_00477450();
};

class StatsWindowController : public DialogController {
public:
    StatsWindowController(Class_Window *w, int b);
    virtual ~StatsWindowController();
#if VERSION > 7
    int Open_v1512_0047c5c0(int id, void *g);
    void Place_v1512_0047c120();
    void Freeze_v1512_0047c7d0(bool on);
    void Choose_v1512_0047c970();
#endif
    virtual void Slot1();
    virtual int Slot3(int id);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void Slot7(int a, int b, int c, int d);
    virtual void Slot8();
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
};


// An item of the control list; the control's id is at +0x14.
class Class_ControlItem {
public:
    char m_pad[0x14];
    unsigned m_14;
};

class ResearchController : public StatsWindowController {
public:
    ResearchController(Class_Window *w, int b);
    virtual ~ResearchController();
    virtual void Slot1();
    virtual bool Slot2(int id, int a, CYString *s);
    virtual int Slot3(int id);
    virtual void Slot7(int a, int b, int c, int d);
    bool FUN_0046b0f0(int id);
};

void __cdecl FUN_0046ae60(Class_Window *w, Class_Game *g, unsigned id);

// An entry of the research table: values read from settings by name, the level and codes.
struct Class_ResearchEntry {
#if VERSION > 8
    Class_ResearchEntry(int cost, int level, int time, unsigned code, int strid)
    {
        m_00 = cost;
        m_04 = level;
        m_08 = time;
        m_10 = code;
        m_0c = strid;
    }
#else
    Class_ResearchEntry(int cost, int level, int time, int strid, unsigned code)
    {
        m_04 = level;
        m_00 = cost;
        m_08 = time;
        m_10 = code;
        m_0c = strid;
    }
#endif
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    unsigned m_10;
};

// What one research step costs less for each level of the wizards' guild.
extern "C" Fixed_004c8a99 g_00655528 = FUN_004c8ad0("0.05");

// The research table by control id; filled by FUN_00469e00.
typedef RWTValMap<unsigned long, Class_ResearchEntry *, std::less<unsigned long> > ResearchMap;
ResearchMap gC_00655530;

// The research controls of one kind of building.
struct ResearchRow {
    unsigned m_type;
    unsigned m_ids[6];
};
// What each building researches: the building's type, the ids of its rows; type 0 ends the table.
extern "C" {
#if EXPANSION
ResearchRow g_00643798[8] = {       // the magic bazaar too
#else
ResearchRow g_00643798[7] = {
#endif
#include "00643798.h"
};
}

void FUN_0046a640(const CYString &a, const CYString &b, int level, unsigned code, int strid, unsigned id);

char gE_00655540;

#if VERSION <= 8
// FUNCTION 0x00469e00
void FUN_00469e00()
{
    {
        CYString cost("#ResearchCostWeaponLevel_2");
        CYString time("#ResearchTimeWeaponLevel_2");
        FUN_0046a640(time, cost, 1, 0x18425041, TEXT_ID(0xc2), 5000);
    }
    {
        CYString cost("#ResearchCostArmorLevel_2");
        CYString time("#ResearchTimeArmorLevel_2");
        FUN_0046a640(time, cost, 1, 0x19425041, TEXT_ID(0xc3), 0x1389);
    }
    {
        CYString cost("#ResearchCostWeaponLevel_3");
        CYString time("#ResearchTimeWeaponLevel_3");
        FUN_0046a640(time, cost, 2, 0x1a425041, TEXT_ID(0xc4), 0x138a);
    }
    {
        CYString cost("#ResearchCostArmorLevel_3");
        CYString time("#ResearchTimeArmorLevel_3");
        FUN_0046a640(time, cost, 2, 0x1b425041, TEXT_ID(0xc5), 0x138b);
    }
    {
        CYString cost("#ResearchCostWeaponLevel_4");
        CYString time("#ResearchTimeWeaponLevel_4");
        FUN_0046a640(time, cost, 3, 0x1c425041, TEXT_ID(0xc6), 0x138c);
    }
    {
        CYString cost("#ResearchCostArmorLevel_4");
        CYString time("#ResearchTimeArmorLevel_4");
        FUN_0046a640(time, cost, 3, 0x1d425041, TEXT_ID(199), 0x138d);
    }
    {
        CYString cost("#ResearchCostTournament");
        CYString time("#ResearchTimeTournament");
        FUN_0046a640(time, cost, 1, 0x1e425041, TEXT_ID(200), 0x1392);
    }
    {
        CYString cost("#ResearchCostArrows");
        CYString time("#ResearchTimeArrows");
        FUN_0046a640(time, cost, 1, 0x2a425041, TEXT_ID(0xc9), 0x139c);
    }
    {
        CYString cost("#ResearchCostGoodGuard");
        CYString time("#ResearchTimeGoodGuard");
        FUN_0046a640(time, cost, 2, 0x2b425041, TEXT_ID(0xca), 0x139d);
    }
    {
        CYString cost("#ResearchCostWizardFireBlast");
        CYString time("#ResearchTimeWizardFireBlast");
        FUN_0046a640(time, cost, 1, 0x1f425041, TEXT_ID(0xcb), 0x13a6);
    }
    {
        CYString cost("#ResearchCostMagicResistance");
        CYString time("#ResearchTimeMagicResistance");
        FUN_0046a640(time, cost, 1, 0x20425041, TEXT_ID(0xcc), 0x13a7);
    }
    {
        CYString cost("#ResearchCostTrainIntelligence");
        CYString time("#ResearchTimeTrainIntelligence");
        FUN_0046a640(time, cost, 1, 0x21425041, TEXT_ID(0xcd), 0x13a8);
    }
    {
        CYString cost("#ResearchCostWizardMeteorStorm");
        CYString time("#ResearchTimeWizardMeteorStorm");
        FUN_0046a640(time, cost, 2, 0x22425041, TEXT_ID(0xce), 0x13a9);
    }
    {
        CYString cost("#ResearchCostEnergyBlast");
        CYString time("#ResearchTimeEnergyBlast");
        FUN_0046a640(time, cost, 2, 0x23425041, TEXT_ID(0xcf), 0x13aa);
    }
    {
        CYString cost("#ResearchCostFireShield");
        CYString time("#ResearchTimeFireShield");
        FUN_0046a640(time, cost, 2, 0x24425041, TEXT_ID(0xd0), 0x13ab);
    }
    {
        CYString cost("#ResearchCostMarketDay");
        CYString time("#ResearchTimeMarketDay");
        FUN_0046a640(time, cost, 1, 0x25425041, TEXT_ID(0xd1), 0x13b0);
    }
    {
        CYString cost("#ResearchCostHealPotions");
        CYString time("#ResearchTimeHealPotions");
        FUN_0046a640(time, cost, 1, 0x27425041, TEXT_ID(0xd2), 0x13b1);
    }
    {
        CYString cost("#ResearchCostRingsofProtection");
        CYString time("#ResearchTimeRingsofProtection");
        FUN_0046a640(time, cost, 2, 0x28425041, TEXT_ID(0xd3), 0x13b2);
    }
    {
        CYString cost("#ResearchCostPowerfulItem");
        CYString time("#ResearchTimePowerfulItem");
        FUN_0046a640(time, cost, 3, 0x29425041, TEXT_ID(0xd4), 0x13b3);
    }
    {
        CYString cost("#ResearchCostTradePostHealing");
        CYString time("#ResearchTimeTradePostHealing");
        FUN_0046a640(time, cost, 1, 0x27425041, TEXT_ID(0xd5), 0x13ba);
    }
#if EXPANSION
    {
        CYString cost("#ResearchCostMagicBazaar_Item_One");
        CYString time("#ResearchTimeMagicBazaar_Item_One");
        FUN_0046a640(time, cost, 1, 0x425241, 0x184, 0x13c5);
    }
    {
        CYString cost("#ResearchCostMagicBazaar_Item_Two");
        CYString time("#ResearchTimeMagicBazaar_Item_Two");
        FUN_0046a640(time, cost, 1, 0x1425241, 0x185, 0x13c6);
    }
    {
        CYString cost("#ResearchCostMagicBazaar_Item_Three");
        CYString time("#ResearchTimeMagicBazaar_Item_Three");
        FUN_0046a640(time, cost, 2, 0x2424241, 0x186, 0x13c7);
    }
    {
        CYString cost("#ResearchCostMagicBazaar_Item_Four");
        CYString time("#ResearchTimeMagicBazaar_Item_Four");
        FUN_0046a640(time, cost, 2, 0x3424241, 0x187, 0x13c8);
    }
    {
        CYString cost("#ResearchCostMagicBazaar_Item_Five");
        CYString time("#ResearchTimeMagicBazaar_Item_Five");
        FUN_0046a640(time, cost, 3, 0x4424241, 0x188, 0x13c9);
    }
    {
        CYString cost("#ResearchCostMagicBazaar_Item_Six");
        CYString time("#ResearchTimeMagicBazaar_Item_Six");
        FUN_0046a640(time, cost, 3, 0x5424241, 0x189, 0x13ca);
    }
#endif
    gE_00655540 = 1;
}

#endif
// FUNCTION 0x0046a640
void FUN_0046a640(const CYString &a, const CYString &b, int level, unsigned code, int strid, unsigned id)
{
    Class_005c7d40 *pa = new Class_005c7d40(a);
    int x = pa->FUN_005c7d70();
    delete pa;
    Class_005c7d40 *pb = new Class_005c7d40(b);
    int y = pb->FUN_005c7d70();
    delete pb;
#if VERSION > 8
    Class_ResearchEntry *e = new Class_ResearchEntry(x, level, y, code, strid);
#else
    Class_ResearchEntry *e = new Class_ResearchEntry(x, level, y, strid, code);
#endif
    gC_00655530[id] = e;
}

#if VERSION > 8
// FUNCTION 0x00469e00
void FUN_00469e00()
{
    {
        CYString cost("#ResearchCostWeaponLevel_2");
        CYString time("#ResearchTimeWeaponLevel_2");
        FUN_0046a640(time, cost, 1, 0x18425041, TEXT_ID(0xc2), 5000);
    }
    {
        CYString cost("#ResearchCostArmorLevel_2");
        CYString time("#ResearchTimeArmorLevel_2");
        FUN_0046a640(time, cost, 1, 0x19425041, TEXT_ID(0xc3), 0x1389);
    }
    {
        CYString cost("#ResearchCostWeaponLevel_3");
        CYString time("#ResearchTimeWeaponLevel_3");
        FUN_0046a640(time, cost, 2, 0x1a425041, TEXT_ID(0xc4), 0x138a);
    }
    {
        CYString cost("#ResearchCostArmorLevel_3");
        CYString time("#ResearchTimeArmorLevel_3");
        FUN_0046a640(time, cost, 2, 0x1b425041, TEXT_ID(0xc5), 0x138b);
    }
    {
        CYString cost("#ResearchCostWeaponLevel_4");
        CYString time("#ResearchTimeWeaponLevel_4");
        FUN_0046a640(time, cost, 3, 0x1c425041, TEXT_ID(0xc6), 0x138c);
    }
    {
        CYString cost("#ResearchCostArmorLevel_4");
        CYString time("#ResearchTimeArmorLevel_4");
        FUN_0046a640(time, cost, 3, 0x1d425041, TEXT_ID(199), 0x138d);
    }
    {
        CYString cost("#ResearchCostTournament");
        CYString time("#ResearchTimeTournament");
        FUN_0046a640(time, cost, 1, 0x1e425041, TEXT_ID(200), 0x1392);
    }
    {
        CYString cost("#ResearchCostArrows");
        CYString time("#ResearchTimeArrows");
        FUN_0046a640(time, cost, 1, 0x2a425041, TEXT_ID(0xc9), 0x139c);
    }
    {
        CYString cost("#ResearchCostGoodGuard");
        CYString time("#ResearchTimeGoodGuard");
        FUN_0046a640(time, cost, 2, 0x2b425041, TEXT_ID(0xca), 0x139d);
    }
    {
        CYString cost("#ResearchCostWizardFireBlast");
        CYString time("#ResearchTimeWizardFireBlast");
        FUN_0046a640(time, cost, 1, 0x1f425041, TEXT_ID(0xcb), 0x13a6);
    }
    {
        CYString cost("#ResearchCostMagicResistance");
        CYString time("#ResearchTimeMagicResistance");
        FUN_0046a640(time, cost, 1, 0x20425041, TEXT_ID(0xcc), 0x13a7);
    }
    {
        CYString cost("#ResearchCostTrainIntelligence");
        CYString time("#ResearchTimeTrainIntelligence");
        FUN_0046a640(time, cost, 1, 0x21425041, TEXT_ID(0xcd), 0x13a8);
    }
    {
        CYString cost("#ResearchCostWizardMeteorStorm");
        CYString time("#ResearchTimeWizardMeteorStorm");
        FUN_0046a640(time, cost, 2, 0x22425041, TEXT_ID(0xce), 0x13a9);
    }
    {
        CYString cost("#ResearchCostEnergyBlast");
        CYString time("#ResearchTimeEnergyBlast");
        FUN_0046a640(time, cost, 2, 0x23425041, TEXT_ID(0xcf), 0x13aa);
    }
    {
        CYString cost("#ResearchCostFireShield");
        CYString time("#ResearchTimeFireShield");
        FUN_0046a640(time, cost, 2, 0x24425041, TEXT_ID(0xd0), 0x13ab);
    }
    {
        CYString cost("#ResearchCostMarketDay");
        CYString time("#ResearchTimeMarketDay");
        FUN_0046a640(time, cost, 1, 0x25425041, TEXT_ID(0xd1), 0x13b0);
    }
    {
        CYString cost("#ResearchCostHealPotions");
        CYString time("#ResearchTimeHealPotions");
        FUN_0046a640(time, cost, 1, 0x27425041, TEXT_ID(0xd2), 0x13b1);
    }
    {
        CYString cost("#ResearchCostRingsofProtection");
        CYString time("#ResearchTimeRingsofProtection");
        FUN_0046a640(time, cost, 2, 0x28425041, TEXT_ID(0xd3), 0x13b2);
    }
    {
        CYString cost("#ResearchCostPowerfulItem");
        CYString time("#ResearchTimePowerfulItem");
        FUN_0046a640(time, cost, 3, 0x29425041, TEXT_ID(0xd4), 0x13b3);
    }
    {
        CYString cost("#ResearchCostTradePostHealing");
        CYString time("#ResearchTimeTradePostHealing");
        FUN_0046a640(time, cost, 1, 0x27425041, TEXT_ID(0xd5), 0x13ba);
    }
#if EXPANSION
    {
        CYString cost("#ResearchCostMagicBazaar_Item_One");
        CYString time("#ResearchTimeMagicBazaar_Item_One");
        FUN_0046a640(time, cost, 1, 0x425241, 0x184, 0x13c5);
    }
    {
        CYString cost("#ResearchCostMagicBazaar_Item_Two");
        CYString time("#ResearchTimeMagicBazaar_Item_Two");
        FUN_0046a640(time, cost, 1, 0x1425241, 0x185, 0x13c6);
    }
    {
        CYString cost("#ResearchCostMagicBazaar_Item_Three");
        CYString time("#ResearchTimeMagicBazaar_Item_Three");
        FUN_0046a640(time, cost, 2, 0x2424241, 0x186, 0x13c7);
    }
    {
        CYString cost("#ResearchCostMagicBazaar_Item_Four");
        CYString time("#ResearchTimeMagicBazaar_Item_Four");
        FUN_0046a640(time, cost, 2, 0x3424241, 0x187, 0x13c8);
    }
    {
        CYString cost("#ResearchCostMagicBazaar_Item_Five");
        CYString time("#ResearchTimeMagicBazaar_Item_Five");
        FUN_0046a640(time, cost, 3, 0x4424241, 0x188, 0x13c9);
    }
    {
        CYString cost("#ResearchCostMagicBazaar_Item_Six");
        CYString time("#ResearchTimeMagicBazaar_Item_Six");
        FUN_0046a640(time, cost, 3, 0x5424241, 0x189, 0x13ca);
    }
#endif
    gE_00655540 = 1;
}
#endif

// FUNCTION 0x0046a880
void FUN_0046a880()
{
    ResearchMap::iterator it = gC_00655530.begin();
    for (; it != gC_00655530.end(); ++it) {
        Class_ResearchEntry *e = (*it).second;
        if (e) {
            (*it).second = 0;
            delete e;
        }
    }
    gC_00655530.clear();
    gE_00655540 = 0;
}

// FUNCTION 0x0046a9a0
Class_ResearchEntry *FUN_0046a9a0(unsigned long id)
{
    if (!gE_00655540)
        FUN_00469e00();
    Class_ResearchEntry *e;
    if (gC_00655530.contains(id))
        e = gC_00655530[id];
    else
        e = 0;
    return e;
}

// The level of a building: the last character of its type code ('1' to '3').
#if VERSION > 8       // (written out: the program has no copy of it)
#define GET_LEVEL(n, g)                 \
    int n;                              \
    switch ((g)->m_6c & 0xff000000) {   \
    case 0x32000000:                    \
        n = 2;                          \
        break;                          \
    case 0x33000000:                    \
        n = 3;                          \
        break;                          \
    default:                            \
        n = 1;                          \
    }
#else
inline int GetLevel(Class_Game *g)
{
    switch (g->m_6c & 0xff000000) {
    case 0x32000000:
        return 2;
    case 0x33000000:
        return 3;
    }
    return 1;
}
#endif

// FUNCTION 0x0046aa50
bool FUN_0046aa50(Class_Game *g, int level)
{
    bool ok = true;
    unsigned type = g->m_6c & 0xffffff;
#if VERSION >= V1_0_0_26
    if (((Class_Frame *)g->m_84)->FUN_004805a0() == 3 && type == 0x454241)
#else
    if (((Class_Frame *)g->m_84)->FUN_004805c0() == '40RF' && type == 0x454241)
#endif
        ok = true;
    else {

#if VERSION > 8
    GET_LEVEL(now, g)
#else
    int now = GetLevel(g);
#endif
    for (ResearchRow *r = g_00643798; ok; r++) {
        if (r->m_type == 0)
            break;
        if (r->m_type == type) {
            for (int i = 0; i < 6; i++) {
                if (r->m_ids[i] != 0) {
                    Class_ResearchEntry *e = FUN_0046a9a0(r->m_ids[i]);
                    bool wanted = level == 0 ? e->m_04 <= now : e->m_04 == level;
                    if (wanted && g->FUN_00541860(e->m_10, 0) == 0) {
                        ok = false;
                        break;
                    }
                }
            }
        }
    }
    }
    return ok;
}

#if VERSION > 8
#define make_pair(a, b) pair<unsigned long, int>(a, b)      // (no copy of make_pair in the program)
#endif

#if VERSION > 8
#if BUILD_OF_9 == 1
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1524_004a6260 {
    int f();
    char pad0[0x30];
    int m;
};
// FUNCTION v1524 0x004a6260
int Small_v1524_004a6260::f()
{
    if (0) ((CYString *)0)->length();        // FITTED: no code; it waits a round, behind the templates
    return m;
}
#endif
#endif
// FUNCTION 0x0046ac00
ResearchController::ResearchController(Class_Window *w, int b) : StatsWindowController(w, b)
{
#if VERSION > 8
    if (0) ((void (__cdecl *)())FUN_0046a880)();       // FITTED: a use without code, compiled a round later
#endif
    AddKey(std::make_pair(FUN_00415740()->GetId(), 0));
}

// FUNCTION 0x0046ad30
ResearchController::~ResearchController()
{
}

// FUNCTION 0x0046ad40
bool ResearchController::Slot2(int id, int a, CYString *s)
{
    bool r = DialogController::Slot2(id, a, s);
    Class_ResearchEntry *e = FUN_0046a9a0(id);
    return r;
}

// FUNCTION 0x0046ae00
int FUN_0046ae00(int a, Class_Game *g)
{
#if VERSION > 8
#define Class_Fix Number_v1522
#endif
#if VERSION > 8
#if VERSION > 8
    Class_Reg *v2 = g->m_84;
    int v3 = g->m_70;
    Class_00416750 *o = v2->vf_18(v3);
#else
    Class_00416750 *o = g->m_84->vf_18(g->m_70);
#endif
#else
    int id0 = g->m_70;
    Class_00416750 *o = g->m_84->vf_18(id0);
#endif
    int base = o->FUN_00429640(0x474241, 0);
#if VERSION > 8
    if (0) Fixed_004e3cf9::Int_v1522(a);       // FITTED: a use without code; nothing is known to call it
    Class_Fix k((const int *)&g_00655528);
#else
    Class_Fix k((const int *)&g_00655528);
#endif
    Class_Fix all(base);
    Class_Fix part = all * k;
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    int cost = (Class_Fix(a) - Class_Fix(part) * a).Int();
#else
    int rest = (Class_Fix(part) * a).m_00;
    int cost = ((a << 10) - rest) >> 10;
#endif
    return cost;
#if VERSION > 8
#undef Class_Fix
#endif
}

// The controls that go with a research button: its price and its picture.
#if VERSION > 8       // (written out: the program has no copy of it)
#define PriceId(id) ((id) + 1000)
#else
inline unsigned PriceId(unsigned id) { return id + 1000; }
#endif
#if VERSION > 8       // (written out: the program has no copy of it)
#define PictureId(id) ((id) + 500)
#else
inline unsigned PictureId(unsigned id) { return id + 500; }
#endif

// FUNCTION 0x0046ae60
void FUN_0046ae60(Class_Window *w, Class_Game *g, unsigned id)
{
    Class_ResearchEntry *e = FUN_0046a9a0(id);
#if VERSION > 8
    GET_LEVEL(now, g)
    int on = now >= e->m_04;
#else
    int on = GetLevel(g) >= e->m_04;
#endif
    if (e->m_04 > 1 && !FUN_0046aa50(g, e->m_04 - 1))
        on = 0;
    unsigned busy = g->FUN_00541860(0x2c425041, 0);
    if (busy != 0 && busy != id)
        on = 0;
    w->SetEnabled(id, on);
#if VERSION >= V1_0_0_26
    w->SetEnabled(PriceId(id), on);
    w->SetEnabled(PictureId(id), on);
#else
    w->SetEnabled(id + 1000, on);
    w->SetEnabled(id + 500, on);
#endif
    if (on) {
#if VERSION > 7
        int done = g->FUN_00541860(e->m_10, 0) || busy == id;
        CYString doing;
        int state = g->FUN_0042d210(&doing);
        if (!g->FUN_00541860(0x2425041, 0) || state == 2 || g->FUN_0042cae0())
            done = 1;
#else
        int done = g->FUN_00541860(e->m_10, 0);
#endif
        w->SetText(id, 10, done, 0);
#if VERSION >= V1_0_0_26
        w->SetText(PriceId(id), 10, done, 0);
#else
        w->SetText(id + 1000, 10, done, 0);
#endif
        if (done) {
            Class_ControlList *list = w->m_04;
#if VERSION >= V1_0_0_26
            list->vf_64(PriceId(id), 0x40, 0x62424e49, 1);
#else
            list->vf_64(id + 1000, 0x40, 0x62424e49, 1);
#endif
            list->vf_64(PriceId(id), 0x42, 0, 0x3f7);
#if VERSION >= V1_0_0_26
            w->SetString(PriceId(id), (const char *)0);
#else
            w->SetText(PriceId(id), 15, 0, 0);
#endif
        } else {
            int cost = FUN_0046ae00(e->m_08, g);
#if VERSION >= V1_0_0_26
            if (FUN_00416750(FUN_00415740())->vf_1c(0x505041) < cost)
                g_v26_0067ede8 = "\001FF0000";
            else
                g_v26_0067ede8.clear();
            FUN_v26_004d3b50(&g_v26_0067ede8, "%d", cost);
            w->SetString(PriceId(id), g_v26_0067ede8);
#else
            char buf[40];
            char *p = buf;
            if (FUN_00416750(FUN_00415740())->vf_1c(0x505041) < cost) {
                sprintf(buf, "\001FF0000");
                p = buf + strlen(buf);
            }
            sprintf(p, "%d", cost);
            w->SetText(PriceId(id), 15, 0, buf);
#endif
        }
    }
}

// FUNCTION 0x0046b090
void FUN_0046b090(Class_Window *w, Class_Game *g)
{
    Class_ControlList *list = w->m_04;
    if (list->FUN_004bec80()) {
        for (Class_ControlItem *item = list->FUN_004bea90(); item; item = list->FUN_004bead0(item)) {
            unsigned id = item->m_14;
#if VERSION > 8
            if (item->m_14 >= 0x1388u && item->m_14 < 0x13ecu)     // the field written twice: the two comparisons stay two
#else
            if (id >= 0x1388 && id < 0x13ec)
#endif
                FUN_0046ae60(w, g, id);
        }
    }
}

// AT v26 0x0046d340 ?insert@?$map@KPAUClass_ResearchEntry@@U?$less@K@std@@V?$allocator@PAUClass_ResearchEntry@@@3@@std@@QAE?AU?$pair@Viterator@?$_Tree@KU?$pair@$$CBKPAUClass_ResearchEntry@@@std@@U_Kfn@?$map@KPAUClass_ResearchEntry@@U?$less@K@std@@V?$allocator@PAUClass_ResearchEntry@@@3@@2@U?$less@K@2@V?$allocator@PAUClass_ResearchEntry@@@2@@std@@_N@2@ABU?$pair@$$CBKPAUClass_ResearchEntry@@@2@@Z
// AT v26 0x0046d8d0 ??0?$pair@$$CBKPAUClass_ResearchEntry@@@std@@QAE@ABKABQAUClass_ResearchEntry@@@Z

// FUNCTION 0x0046b0f0
bool ResearchController::FUN_0046b0f0(int id)
{
    Class_ResearchEntry *e = FUN_0046a9a0(id);
    bool ok = false;
    int cost = FUN_0046ae00(e->m_08, FUN_00477450());
    if (FUN_00416750(FUN_00415740())->vf_1c(0x505041) >= cost)
        ok = true;
    return ok;
}

// FUNCTION 0x0046b1f0
void ResearchController::Slot1()
{
#if VERSION > 7
    m_v1512_20 = 1;
    Place_v1512_0047c120();
#endif
    Slot8();
#if VERSION > 8
    Class_Window *w = m_14;
    FUN_0046b090(w, FUN_00477450());
#else
    Class_Window *w = m_14;
    Class_Game *g = FUN_00477450();
    Class_ControlList *list = w->m_04;
    if (list->FUN_004bec80()) {
        for (Class_ControlItem *item = list->FUN_004bea90(); item; item = list->FUN_004bead0(item)) {
            unsigned id = item->m_14;
            if (id >= 5000 && id < 0x13ec)
                FUN_0046ae60(w, g, id);
        }
    }
#endif
}

#if VERSION >= V1_0_0_26 && VERSION <= 8        // (written out below: the program has no copy of it)
// The text is fetched before the rest.
inline void Refuse(CYText text, int player) { FUN_00479dc0(text, player, 1); }
#endif
// FUNCTION 0x0046b260
int ResearchController::Slot3(int id)
{
    Class_00415740 *app = FUN_00415740();
    Class_Game *g = FUN_00477450();
    int result = 0;
    switch (id) {
    case 5000:
    case 0x1389:
    case 0x138a:
    case 0x138b:
    case 0x138c:
    case 0x138d:
    case 0x1392:
    case 0x139c:
    case 0x139d:
    case 0x13a6:
    case 0x13a7:
    case 0x13a8:
    case 0x13a9:
    case 0x13aa:
    case 0x13ab:
    case 0x13b0:
    case 0x13b1:
    case 0x13b2:
    case 0x13b3:
    case 0x13ba:
#if EXPANSION
    case 0x13c5:
    case 0x13c6:
    case 0x13c7:
    case 0x13c8:
    case 0x13c9:
    case 0x13ca:
#endif
        if (FUN_0046b0f0(id)) {
            FUN_00484310(g->m_84, g, id);
            app->FUN_00417e40(g);
#if VERSION > 7
#if VERSION > 8
            result = m_v1512_20 != 1;
#else
            result = State_v1512() != 1;
#endif
#else
            result = 1;
#endif
            break;
        }
        gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
#if VERSION > 8
        {
            int player = g->m_70;
            CYText text(FUN_00415740()->FUN_00416790(TEXT_ID(0x105)));
            FUN_00479dc0(text, player, 1);
        }
#elif VERSION >= V1_0_0_26
        Refuse(FUN_00415740()->FUN_00416790(TEXT_ID(0x105)), g->m_70);
#else
        FUN_00479dc0(FUN_00415740()->FUN_00416790(0x105), g->m_70, 1);
#endif
        break;
    case 0x1f4d:
#if VERSION > 7
        Open_v1512_0047c5c0(app->FUN_00417cb0(g), 0);
#else
        app->FUN_00417e40(g);
#endif
        result = 1;
        break;
    default:
        result = StatsWindowController::Slot3(id);
        break;
    }
    return result;
}

// FUNCTION 0x0046b4a0
void ResearchController::Slot7(int a, int b, int c, int d)
{
#if VERSION > 8
#if VERSION > 8
    unsigned code = c;
    if (code >= 0x18000000 && code <= 0x2b000000) {
#else
    if ((unsigned)c >= 0x18000000 && c <= 0x2b000000) {
#endif
        Class_Window *w = m_14;
        FUN_0046b090(w, FUN_00477450());
    }
#if VERSION > 8
    if (b == 0 && c == 0x505041) {
        Class_Window *w = m_14;
        FUN_0046b090(w, FUN_00477450());
    } else if (b == 1 && (c == 0x2c425041 || c == 0x2425041)) {
        Class_Window *w = m_14;
        FUN_0046b090(w, FUN_00477450());
    }
#else
    if (b == 0 && c == 0x505041 || b == 1 && (c == 0x2c425041 || c == 0x2425041)) {
        Class_Window *w = m_14;
        FUN_0046b090(w, FUN_00477450());
    }
#endif
#else
    if ((unsigned)c >= 0x18000000 && (unsigned)c <= 0x2b000000) {
        Class_Window *w = m_14;
        Class_Game *g = FUN_00477450();
        Class_ControlList *list = w->m_04;
        if (list->FUN_004bec80()) {
            for (Class_ControlItem *item = list->FUN_004bea90(); item; item = list->FUN_004bead0(item)) {
                unsigned id = item->m_14;
                if (id >= 5000 && id < 0x13ec)
                    FUN_0046ae60(w, g, id);
            }
        }
    }
    if (b == 0 && c == 0x505041) {
        Class_Window *w = m_14;
        Class_Game *g = FUN_00477450();
        Class_ControlList *list = w->m_04;
        if (list->FUN_004bec80()) {
            for (Class_ControlItem *item = list->FUN_004bea90(); item; item = list->FUN_004bead0(item)) {
                unsigned id = item->m_14;
                if (id >= 5000 && id < 0x13ec)
                    FUN_0046ae60(w, g, id);
            }
        }
    }
#if VERSION > 7
    else if (b == 1 && (c == 0x2c425041 || c == 0x2425041)) {
        Class_Window *w = m_14;
        Class_Game *g = FUN_00477450();
        Class_ControlList *list = w->m_04;
        if (list->FUN_004bec80()) {
            for (Class_ControlItem *item = list->FUN_004bea90(); item; item = list->FUN_004bead0(item)) {
                unsigned id = item->m_14;
                if (id >= 5000 && id < 0x13ec)
                    FUN_0046ae60(w, g, id);
            }
        }
    }
#endif
#endif
    StatsWindowController::Slot7(a, b, c, d);
}

// FITTED: <strstream> puts the initializers of <iostream> where the original has them.
#if VERSION >= V1_0_0_26
#include <vector>
#else
#include <strstream>
#endif
// AT v1522 0x007e0508 _g_00655528
