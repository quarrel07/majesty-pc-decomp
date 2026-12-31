// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj115 of the link (config/1.0.0.4/sources.tsv): SpellsController and the spell table.
// AT 0x004770f0 ??0DialogController@@QAE@HH@Z
// AT 0x00477290 ??1DialogController@@UAE@XZ
// AT 0x004726d0 ?V7@StatsWindowController@@UAEXHHHH@Z
// AT 0x005e87cd _sprintf
// AT 0x004725d0 ?V3@StatsWindowController@@UAEHH@Z
// AT 0x00471df0 ??0StatsWindowController@@QAE@HH@Z
// AT 0x00471e30 ??1StatsWindowController@@UAE@XZ
// AT 0x004773b0 ?V2@DialogController@@UAE_NHHPAVRWCString@@@Z
// AT 0x00655698 ?_Nil@?$_Tree@IU?$pair@$$CBIPAUEntry_0046e950@@@std@@U_Kfn@?$map@IPAUEntry_0046e950@@U?$less@I@std@@V?$allocator@PAUEntry_0046e950@@@3@@2@U?$less@I@2@V?$allocator@PAUEntry_0046e950@@@2@@std@@1PAU_Node@12@A
// AT 0x00655694 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIPAUEntry_0046e950@@@std@@U_Kfn@?$map@IPAUEntry_0046e950@@U?$less@I@std@@V?$allocator@PAUEntry_0046e950@@@3@@2@U?$less@I@2@V?$allocator@PAUEntry_0046e950@@@2@@std@@1IA
// AT 0x00655690 __Wios_init
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004354b0 ??Mstd@@YA_NABU?$pair@KH@0@0@Z
// AT 0x00435450 ?_Dec@const_iterator@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@QAEXXZ
// AT 0x00435190 ?_Insert@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@IAE?AViterator@12@PAU_Node@12@0ABU?$pair@KH@2@@Z
// AT 0x00654ba0 ?_Nil@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1PAU_Node@12@A
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x00532caa ?replace@RWCString@@QAEAAV1@IIPBDI@Z
#include "common/version.h"
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "rw/tvslist.h"      // (its place, and the end of the precompiled part, are fitted to the order of the functions, not evidence)
#pragma hdrstop
#if VERSION > V1_1_0_11
#include <complex>           // FITTED for the order of the functions; which header the original had is not known
#endif
#include "common/angle.h"
#include <map>
#include <set>
#include <string.h>
#include "rw/cstring.h"
#include "rw/tvmap.h"
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#if VERSION > 8
#define make_pair(a, b) pair<unsigned long, int>(a, b)      // (no copy of make_pair in the program)
#endif

// The state of a control: one number.
struct ControlState {
    ControlState &operator=(int n)
    {
        m_00 = n;
        return *this;
    }
    int m_00;
};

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
    virtual bool vf_28();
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
#if VERSION >= V1_0_0_26
    virtual void v26_5c_0();
    virtual void v26_5c_1();
    virtual void v26_5c_2();
    virtual void v26_5c_3();
    virtual void v26_5c_4();
    virtual void v26_5c_5();
#endif
    virtual void vf_170(int a, int b, int c);
    char m_pad[0x14 - 4];
    unsigned m_14;
    char m_pad2[0xe8 - 0x18];
#if VERSION > 8
    int m_e8;
#else
    ControlState m_e8;
#endif
#if VERSION > 8
#else
    void Reset()
    {
        m_e8 = 0;
        vf_170(1, 0, 0);
    }
#endif
};

class Class_ControlTable {
public:
    Class_Control *FUN_004bc2e0(int id);
    bool FUN_004bec80();
    Class_Control *FUN_004bea90();
    Class_Control *FUN_004bead0(Class_Control *item);
};

class Class_Window {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual void vf_10(); virtual void vf_14(); virtual void vf_18(); virtual void vf_1c();
    virtual void vf_20(int id, int a);
    virtual void vf_24();
    virtual void vf_28();
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual void SetText(int id, int type, int a, const char *s);
    Class_ControlTable *Table() const { return m_04; }
    Class_ControlTable *m_04;
};

class GSUnit {
public:
    int FUN_00541860(int a, int b);
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    unsigned long m_60;
    char m_pad2[8];
    unsigned m_6c;
};

// The spell table's owner (another object file); only what is used here.
class Class_00429580 {
public:
    int FUN_00429640(int id, int *out);
};

class Class_00415740 {
public:
    CYText FUN_00416790(int id);
    void FUN_00416620(int id, GSUnit *u, int c, int d);
    Class_00429580 *FUN_00416750();
    GSUnit *FUN_00417c50(int id);
    int Current() const { return m_24; }
#if VERSION > 8
    unsigned long GetId() const { return m_24; }
#else
    unsigned long GetId() { return m_24; }
#endif
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
};
Class_00415740 *FUN_00415740();

// A unit's description record (another object file).
class GameDescData {
public:
#if VERSION >= V1_0_0_26
    char m_pad[0x10];
    CYString *m_10;
#else
    void FUN_0053b3e0(char *out);
#endif
};

#if VERSION > 8
#include "common/desctable.h"
#define Class_006fa8b4 DescTable<GameDescData>       // (one type of the program, with one copy of its look-up)
#else
// The table of unit descriptions: a map at +8.
class Class_006fa8b4 {
public:
    char m_pad[8];
    RWTValMap<unsigned, GameDescData *, std::less<unsigned> > m_08;
    GameDescData *Find(unsigned key)
    {
        RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::container_type &m = m_08.std();
        RWTValMap<unsigned, GameDescData *, std::less<unsigned> >::const_iterator it = m.find(key);
        return it != m_08.std().end() ? (*it).second : 0;
    }
};
#endif
extern Class_006fa8b4 *gG_006fa8b4;

extern "C" int __cdecl sprintf(char *buf, const char *fmt, ...);

// The base of the dialog controllers (another object file); StatsWindowController below is declared here too.
class DialogController {
public:
    DialogController(int a, int b);
    virtual ~DialogController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int, int, int, int);
    virtual void V7(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void Slot8();
    GSUnit *FUN_00477450();
    std::set<std::pair<unsigned long, int> > m_04;
#if VERSION > 8
    void AddKey(std::pair<unsigned long, int> key);
#else
    bool AddKey(std::pair<unsigned long, int> key) { return m_04.insert(key).second; }
#endif
    Class_Window *Window() const { return m_14; }
    Class_Window *m_14;
    int m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
};

class StatsWindowController : public DialogController {
public:
    StatsWindowController(int a, int b);
    virtual ~StatsWindowController();
#if VERSION > 7
    void Place_v1512_0047c120();
    void Freeze_v1512_0047c7d0(bool on);
    void Choose_v1512_0047c970();
#endif
    virtual void V1();
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int, int, int, int);
    virtual void V7(int a, int b, int c, int d);
    void FUN_00471fc0(int a);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void Slot8();
};

// Class_005c7d40: built from a name, gives an int (a game setting looked up by name).
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
    virtual ~Class_005c7d40();
    int FUN_005c7d70();
    int m_04;
};

// One entry of the spell table.
struct Entry_0046e950 {
    Entry_0046e950(int a, int b, int level, int cost, int id)
    {
        m_00 = a;
        m_04 = b;
        m_0c = level;
        m_10 = cost;
        m_08 = id;
        m_14 = 0;
    }
    int Cost() const { return m_10; }
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
};

class Class_00655c98 {
public:
    void FUN_00433180(unsigned code, int b);
};
extern Class_00655c98 *g_00655c98;

bool gC_00655692;
#if EXPANSION
void __cdecl FUN_004bb6a0(const char *fmt, ...);     // no extern "C": /GX takes such a function for one that never throws, and FUN_0046ea00's last slot moves
#endif
typedef RWTValMap<unsigned, Entry_0046e950 *, std::less<unsigned> > SpellMap;
SpellMap g_00655680;

void __cdecl FUN_0046ea00();
#if EXPANSION
#if VERSION > 8
#define SetLoaded(on) do { bool on_ = (on); gC_00655692 = on_; } while (0)        // (no copy in the program)
#else
inline void SetLoaded(bool on) { gC_00655692 = on; }
#endif
// The list's size, read where the library's tree keeps it (by reference: size() gives a copy, which takes eax each time).
struct TreeSize_0046ea00 {
#if VERSION > 8
    char m_00[28];
#else
    char m_00[VERSION > 8 ? 24 : 12];
#endif
    unsigned m_0c;
#if VERSION > 8
#define Size() m_0c                 // (a macro: the program has no copy of it)
#else
    const unsigned &Size() const { return m_0c; }
#endif
};
#if VERSION > 8
#define SPELL_COUNT g_00655680.std().size()
#else
#define SPELL_COUNT ((TreeSize_0046ea00 &)g_00655680.std()).Size()
#endif
#endif
void __cdecl FUN_00494400(unsigned a, int b, int c, int d, int e, int f);

void __cdecl FUN_004705c0(Class_Window *w, int id, Entry_0046e950 *e, CYString *s);
void __cdecl FUN_00470b40(Class_Window *w, char flag);
void __cdecl FUN_004709d0(Class_Window *w, Class_00429580 *sp, int id, int flags);

class SpellsController : public StatsWindowController {
public:
    SpellsController(int a, int b);
    virtual ~SpellsController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
};

// FUNCTION 0x0046e810
void __cdecl FUN_0046e810()
{
    for (SpellMap::iterator it = g_00655680.begin(); it != g_00655680.end(); ++it) {
        Entry_0046e950 *e = (*it).second;
        if (e != 0) {
            (*it).second = 0;
            for (SpellMap::iterator j = it; j != g_00655680.end(); ++j) {
                if ((*j).second == e)
                    (*j).second = 0;
            }
            delete e;
        }
    }
    g_00655680.clear();
    gC_00655692 = false;
}

#if VERSION <= 8
// FUNCTION 0x0046e950
Entry_0046e950 *__cdecl FUN_0046e950(unsigned id)
{
    if (!gC_00655692)
        FUN_0046ea00();
    return g_00655680.contains(id) ? g_00655680[id] : 0;
}
#endif

#if VERSION > 8
#define LOG_COUNT
#else
#define LOG_COUNT FUN_004bb6a0("\r\nMap has %d entries of possible %d", SPELL_COUNT, g_00655680.std().max_size());
#endif

// FUNCTION 0x0046ea00
void __cdecl FUN_0046ea00()
{
    {
        Class_005c7d40 *c = new Class_005c7d40("#SpellCost_Farseeing");
        int cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        Entry_0046e950 *e = new Entry_0046e950(0x594241, 0x36365041, 1, cost, 0x30317053);
        g_00655680[0x1141] = e;
        g_00655680[0x30317053] = e;
    }
    {
        Class_005c7d40 *c = new Class_005c7d40("#SpellCost_Invisibility");
        int cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        Entry_0046e950 *e = new Entry_0046e950(0x594241, 0x36365041, 1, cost, 0x31317053);
        g_00655680[0x1142] = e;
        g_00655680[0x31317053] = e;
    }
    // The forms below are FITTED: 1.1 needs 4 to 7 names more than these three shared ones; which blocks declare their own cannot be seen.
    Class_005c7d40 *c;
    int cost;
    Entry_0046e950 *e;
    {
        c = new Class_005c7d40("#SpellCost_LightningBolt");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x594241, 0x36365041, 2, cost, 0x32317053);
        g_00655680[0x1143] = e;
        g_00655680[0x32317053] = e;
    }
    {
        c = new Class_005c7d40("#SpellCost_AntiMagicShield");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x594241, 0x36365041, 2, cost, 0x33317053);
        g_00655680[0x1144] = e;
        g_00655680[0x33317053] = e;
    }
    {
        c = new Class_005c7d40("#SpellCost_LightningStorm");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x594241, 0x36365041, 3, cost, 0x34317053);
        g_00655680[0x1145] = e;
        g_00655680[0x34317053] = e;
    }
    {
        c = new Class_005c7d40("#SpellCost_SuperCharge");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x594241, 0x36365041, 3, cost, 0x35317053);
        g_00655680[0x1146] = e;
        g_00655680[0x35317053] = e;
    }
    {
        c = new Class_005c7d40("#SpellCost_AgrelaHealing");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x4f4241, 0x37365041, 1, cost, 0x36317053);
        g_00655680[0x1131] = e;
        g_00655680[0x36317053] = e;
    }
    {
        c = new Class_005c7d40("#SpellCost_Blessing");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x4f4241, 0x37365041, 2, cost, 0x37317053);
        g_00655680[0x113b] = e;
        g_00655680[0x37317053] = e;
    }
    {
        c = new Class_005c7d40("#SpellCost_Resurrection");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x4f4241, 0x37365041, 3, cost, 0x38317053);
        g_00655680[0x113c] = e;
        g_00655680[0x38317053] = e;
    }
    {
        c = new Class_005c7d40("#SpellCost_StoneSkin");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x504241, 0x38365041, 1, cost, 0x39317053);
        g_00655680[0x113d] = e;
        g_00655680[0x39317053] = e;
    }
    {
        c = new Class_005c7d40("#SpellCost_Vigilance");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x504241, 0x38365041, 2, cost, 0x31327053);
        g_00655680[0x113f] = e;
        g_00655680[0x31327053] = e;
    }
    {
        c = new Class_005c7d40("#SpellCost_Petrify");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x504241, 0x38365041, 3, cost, 0x30327053);
        g_00655680[0x113e] = e;
        g_00655680[0x30327053] = e;
    }
    {
        c = new Class_005c7d40("#SpellCost_FervusHealing");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x514241, 0x39365041, 1, cost, 0x32327053);
        g_00655680[0x1140] = e;
        g_00655680[0x32327053] = e;
    }
    {
        c = new Class_005c7d40("#SpellCost_IllusionaryHero");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x514241, 0x39365041, 2, cost, 0x34327053);
        g_00655680[0x1133] = e;
        g_00655680[0x34327053] = e;
    }
    {
        c = new Class_005c7d40("#SpellCost_Vines");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x514241, 0x39365041, 3, cost, 0x33327053);
        g_00655680[0x1132] = e;
        g_00655680[0x33327053] = e;
    }
    {
        c = new Class_005c7d40("#SpellCost_Wither");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x544241, 0x30375041, 1, cost, 0x36327053);
        g_00655680[0x1135] = e;
        g_00655680[0x36327053] = e;
    }
    {
        c = new Class_005c7d40("#SpellCost_AnimateBones");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x544241, 0x30375041, 2, cost, 0x35327053);
        g_00655680[0x1134] = e;
        g_00655680[0x35327053] = e;
    }
    {
        c = new Class_005c7d40("#SpellCost_ReAnimate");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x544241, 0x30375041, 3, cost, 0x37327053);
        g_00655680[0x1136] = e;
        g_00655680[0x37327053] = e;
    }
    {
        c = new Class_005c7d40("#SpellCost_WingedFeet");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x554241, 0x31375041, 1, cost, 0x38327053);
        g_00655680[0x1137] = e;
        g_00655680[0x38327053] = e;
    }
    {
        c = new Class_005c7d40("#SpellCost_WindStorm");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x554241, 0x31375041, 2, cost, 0x39327053);
        g_00655680[0x1138] = e;
        g_00655680[0x39327053] = e;
    }
    {
        c = new Class_005c7d40("#SpellCost_FireStrike");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x524241, 0x32375041, 1, cost, 0x30337053);
        g_00655680[0x1139] = e;
        g_00655680[0x30337053] = e;
    }
    {
        c = new Class_005c7d40("#SpellCost_SunScorch");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x524241, 0x32375041, 2, cost, 0x31337053);
        g_00655680[0x113a] = e;
        g_00655680[0x31337053] = e;
    }
#if EXPANSION
    LOG_COUNT
    {
        c = new Class_005c7d40("#SpellCost_ChangeOfHeart");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x714241, 0x3730584d, 1, cost, 0x32337053);
        g_00655680[0x1147] = e;
        g_00655680[0x32337053] = e;
    }
    LOG_COUNT
    {
        c = new Class_005c7d40("#SpellCost_FrostField");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x714241, 0x3730584d, 1, cost, 0x33337053);
        g_00655680[0x1148] = e;
        g_00655680[0x33337053] = e;
    }
    LOG_COUNT
    {
        c = new Class_005c7d40("#SpellCost_EarthQuake");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x714241, 0x3730584d, 2, cost, 0x34337053);
        g_00655680[0x1149] = e;
        g_00655680[0x34337053] = e;
    }
    LOG_COUNT
    {
        c = new Class_005c7d40("#SpellCost_ChainLightning");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x714241, 0x3730584d, 2, cost, 0x35337053);
        g_00655680[0x114a] = e;
        g_00655680[0x35337053] = e;
    }
    LOG_COUNT
    {
        c = new Class_005c7d40("#SpellCost_Gate");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x714241, 0x3730584d, 3, cost, 0x36337053);
        g_00655680[0x114b] = e;
        g_00655680[0x36337053] = e;
    }
    LOG_COUNT
    {
        c = new Class_005c7d40("#SpellCost_Dismiss");
        cost = c->FUN_005c7d70();
        delete c;
        c = 0;
        e = new Entry_0046e950(0x714241, 0x3730584d, 3, cost, 0x37337053);
        g_00655680[0x114c] = e;
        g_00655680[0x37337053] = e;
    }
    LOG_COUNT
#if VERSION > 8
    FUN_004bb6a0("\r\nSpellMap has %d entries\r\n", SPELL_COUNT);
#endif
    SetLoaded(true);        // FITTED: one inline call more between the last spell and the end
#else
    gC_00655692 = true;
#endif
}

#if VERSION > 8
// FUNCTION 0x0046e950
Entry_0046e950 *__cdecl FUN_0046e950(unsigned id)
{
    if (!gC_00655692)
        FUN_0046ea00();
    return g_00655680.contains(id) ? g_00655680[id] : 0;
}
#endif

// FUNCTION 0x00470490
void __cdecl FUN_00470490(unsigned id)
{
    if (id == 0x1146) {
#if VERSION > 8
        unsigned long who = FUN_00415740()->m_24;
        Entry_0046e950 *e = FUN_0046e950(0x1146);
        FUN_00494400(0x35317053, who, 0, 0, 0, e->m_10);
#else
        Class_00415740 *g = FUN_00415740();
        Entry_0046e950 *e = FUN_0046e950(id);
        FUN_00494400(0x35317053, g->m_24, 0, 0, 0, e->Cost());
#endif
        return;
    }
    Entry_0046e950 *e = FUN_0046e950(id);
    g_00655c98->FUN_00433180(e->m_08, e->m_10);
}

// FUNCTION 0x004705c0
void __cdecl FUN_004705c0(Class_Window *w, int id, Entry_0046e950 *e, CYString *s)
{
    int cost = e->m_10;
#if VERSION < V1_0_0_26
    char buf[152];
#endif
#if VERSION > 8
    if (w->m_04->FUN_004bc2e0(id)->vf_28()) {
#else
    if (w->Table()->FUN_004bc2e0(id)->vf_28()) {
#endif
        Class_00415740 *g = FUN_00415740();
        if (id == 0x1146) {
#if VERSION > 8
            if (g->FUN_00417c50(g->GetId()) != 0 && g->FUN_00417c50(g->GetId())->FUN_00541860(0x9425041, 0) != 0) {
#else
            if (g->FUN_00417c50(g->Current())->FUN_00541860(0x9425041, 0) != 0) {
#endif
#if VERSION > 8
                *s += (g->FUN_00416790(TEXT_ID(0xbd)));
#else
                s->append(g->FUN_00416790(TEXT_ID(0xbd)));
#endif
                return;
            }
        }
        unsigned key = ((e->m_0c + 0x30) << 24) | e->m_00;
        Class_006fa8b4 *tbl = gG_006fa8b4;
#if VERSION > 8
        GameDescData *d = tbl->Rec(key);
#else
        GameDescData *d = tbl->Find(key);
#endif
#if VERSION >= V1_0_0_26
        if (d)
            FUN_v26_004d3b70(s, &g->FUN_00416790(TEXT_ID(0xb4)), d->m_10->print());
#else
        char name[100];
        d->FUN_0053b3e0(name);
        sprintf(buf, g->FUN_00416790(TEXT_ID(0xb4)), name);
        s->append(buf);
#endif
        return;
    }
    if (cost == 0)
        return;
#if VERSION >= V1_0_0_26
    FUN_v26_004d3b70(s, &FUN_00415740()->FUN_00416790(0x1d), cost);
#else
    sprintf(buf, FUN_00415740()->FUN_00416790(0x1d), cost);
    s->append(buf);
#endif
}

// FUNCTION 0x00470730
SpellsController::SpellsController(int a, int b) : StatsWindowController(a, b)
{
    Class_00415740 *g = FUN_00415740();
    unsigned long id = g->GetId();
    AddKey(std::make_pair(id, 0));
#if VERSION > 8
    if (GSUnit *u = g->FUN_00417c50(id))
        AddKey(std::make_pair(u->m_60, 1));
#else
    const unsigned long &uid = g->FUN_00417c50(id)->m_60;
    AddKey(std::make_pair(uid, 1));
#endif
}

// FUNCTION 0x004708c0
SpellsController::~SpellsController()
{
    g_00655c98->FUN_00433180(0x656c6553, 0);
}

// FUNCTION 0x00470920
bool SpellsController::V2(int a, int b, CYString *c)
{
    bool ok = StatsWindowController::V2(a, b, c);
    Entry_0046e950 *e = FUN_0046e950(a);
    if (ok && e)
#if VERSION > 8
        FUN_004705c0(m_14, a, e, c);
#else
        FUN_004705c0(Window(), a, e, c);
#endif
    return ok;
}

// FUNCTION 0x004709d0
void __cdecl FUN_004709d0(Class_Window *w, Class_00429580 *sp, int id, int flags)
{
    Entry_0046e950 *e = FUN_0046e950(id);
    int level = sp->FUN_00429640(e->m_00, 0);
    bool on;
    if (flags & 1)
        on = false;
    else if (flags & 2)
        on = true;
    else
        on = level >= e->m_0c;
    int off = !on;
    w->SetText(id, 10, off, 0);
#if VERSION > 8
    Class_Control *c = w->m_04->FUN_004bc2e0(id);
#else
    Class_Control *c = w->Table()->FUN_004bc2e0(id);
#endif
    if (c)
#if VERSION > 8
    {
        c->m_e8 = 0;
        c->vf_170(1, 0, 0);
    }
#else
        c->Reset();
#endif
    if (flags & 4) {
        w->vf_20(id + 2000, 0);
        return;
    }
    w->SetText(id - 1000, 10, off, 0);
    w->SetText(id + 1000, 10, off, 0);
#if VERSION >= V1_0_0_26
    w->SetNumber(id - 1000, e->m_10, 0);
#else
    char buf[20];
    sprintf(buf, "%d", e->m_10);
    w->SetText(id - 1000, 0xf, 0, buf);
#endif
}

#if VERSION > 8
#define ShowSpell(w, sp, id, flags) FUN_004709d0(w, sp, id, flags)
#else
inline void ShowSpell(Class_Window *w, Class_00429580 *sp, int id, int flags)
{
    FUN_004709d0(w, sp, id, flags);
}
#endif

// FUNCTION 0x00470b40
void __cdecl FUN_00470b40(Class_Window *w, char flag)
{
#if VERSION > 8
    unsigned extra = (unsigned char)flag ? 4 : 0;
#else
    unsigned extra = flag ? 4 : 0;
#endif
    Class_00415740 *g = FUN_00415740();
    Class_00429580 *sp = g->FUN_00416750();
#if VERSION > 8
    Class_ControlTable *t = w->m_04;
#else
    Class_ControlTable *t = w->Table();
#endif
    if (t->FUN_004bec80()) {
        for (Class_Control *c = t->FUN_004bea90(); c; c = t->FUN_004bead0(c)) {
            unsigned id = c->m_14;
#if VERSION > 8
            if (c->m_14 >= 0x1131u && c->m_14 < 0x1195u) {     // the field written twice: the two comparisons stay two
#else
            if (id >= 0x1131 && id < 0x1195) {
#endif
                if (id == 0x1146) {
                    Entry_0046e950 *e = FUN_0046e950(id);
                    int state;
                    if (sp->FUN_00429640(e->m_00, 0) >= e->m_0c)
#if VERSION > 8
                    {
                        GSUnit *u = g->FUN_00417c50(g->GetId());
                        if (u == 0 || u->FUN_00541860(0x9425041, 0) == 0)
                            state = 2;
                        else
                            state = 1;
                    }
#else
                        state = g->FUN_00417c50(g->Current())->FUN_00541860(0x9425041, 0) != 0 ? 1 : 2;
#endif
                    else
                        state = 1;
                    FUN_004709d0(w, sp, 0x1146, state + extra);
                } else
                    ShowSpell(w, sp, id, extra);
            }
        }
    }
}

// FUNCTION 0x00470cb0
void SpellsController::V1()
{
#if VERSION > 7
    m_v1512_20 = 1;
    Place_v1512_0047c120();
#endif
    FUN_00470b40(m_14, 0);
    Slot8();
}

// FUNCTION 0x00470cd0
int SpellsController::V3(int a)
{
    int ret = 0;
    Class_00415740 *g = FUN_00415740();
    GSUnit *u = FUN_00477450();
    unsigned type = u->m_6c & 0xffffff;
    switch (a) {
    case 0x1131:
    case 0x1132:
    case 0x1133:
    case 0x1134:
    case 0x1135:
    case 0x1136:
    case 0x1137:
    case 0x1138:
    case 0x1139:
    case 0x113a:
    case 0x113b:
    case 0x113c:
    case 0x113d:
    case 0x113e:
    case 0x113f:
    case 0x1140:
    case 0x1141:
    case 0x1142:
    case 0x1143:
    case 0x1144:
    case 0x1145:
    case 0x1146:
#if EXPANSION
    case 0x1147:
    case 0x1148:
    case 0x1149:
    case 0x114a:
    case 0x114b:
    case 0x114c:
#endif
        FUN_00470490(a);
        break;
    case 0x1f4d:
        m_14->vf_14();
        switch (type) {
        case 0x4a4241:
            g->FUN_00416620(0x39335041, u, 0, 0);
            ret = 1;
            break;
        case 0x4d4241:
            g->FUN_00416620(0x34355041, u, 0, 0);
            ret = 1;
            break;
        case 0x4f4241:
            g->FUN_00416620(0x31305041, u, 0, 0);
            ret = 1;
            break;
        case 0x504241:
            g->FUN_00416620(0x35305041, u, 0, 0);
            ret = 1;
            break;
        case 0x514241:
            g->FUN_00416620(0x30315041, u, 0, 0);
            ret = 1;
            break;
        case 0x524241:
            g->FUN_00416620(0x39315041, u, 0, 0);
            ret = 1;
            break;
        case 0x544241:
            g->FUN_00416620(0x35325041, u, 0, 0);
            ret = 1;
            break;
        case 0x554241:
            g->FUN_00416620(0x38325041, u, 0, 0);
            ret = 1;
            break;
        case 0x594241:
            g->FUN_00416620(0x33355041, u, 0, 0);
            ret = 1;
            break;
#if EXPANSION
        case 0x714241:
            g->FUN_00416620(0x3630584d, u, 0, 0);
            ret = 1;
            break;
#endif
        }
        break;
    default:
        ret = StatsWindowController::V3(a);
        break;
    }
    return ret;
}

// FUNCTION 0x00471000
void SpellsController::V7(int a, int b, int c, int d)
{
    if (c == 0x2435358 || c == 0x9425041)
        FUN_00470b40(m_14, 0);
    StatsWindowController::V7(a, b, c, d);
}

#if VERSION > 8
inline void DialogController::AddKey(std::pair<unsigned long, int> key) { m_04.insert(key); }
#endif

#include <iostream>
#include <vector>
