// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj099 of the link (config/1.0.0.4/sources.tsv): HeroSpellsController, the list of a hero's spells.
// AT 0x004726b0 ?Slot6@StatsWindowController@@UAEXXZ
// AT 0x0045b890 ?Slot5@StatsWindowController@@UAEXXZ
// AT 0x0045b880 ?Slot4@StatsWindowController@@UAEXXZ
// AT 0x006548f0 ?_Nil@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@1PAU_Node@12@A
// AT 0x006fa898 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@1IA
// AT 0x00471df0 ??0StatsWindowController@@QAE@PAVClass_Window@@PAVClass_Game@@@Z
// AT 0x00471e30 ??1StatsWindowController@@UAE@XZ
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x004354b0 ??Mstd@@YA_NABU?$pair@KK@0@0@Z
// AT 0x00435450 ?_Dec@const_iterator@?$_Tree@U?$pair@KK@std@@U12@U_Kfn@?$set@U?$pair@KK@std@@U?$less@U?$pair@KK@std@@@2@V?$allocator@U?$pair@KK@std@@@2@@2@U?$less@U?$pair@KK@std@@@2@V?$allocator@U?$pair@KK@std@@@2@@std@@QAEXXZ
// AT 0x00435190 ?_Insert@?$_Tree@U?$pair@KK@std@@U12@U_Kfn@?$set@U?$pair@KK@std@@U?$less@U?$pair@KK@std@@@2@V?$allocator@U?$pair@KK@std@@@2@@2@U?$less@U?$pair@KK@std@@@2@V?$allocator@U?$pair@KK@std@@@2@@std@@IAE?AViterator@12@PAU_Node@12@0ABU?$pair@KK@2@@Z
// AT 0x00654ba0 ?_Nil@?$_Tree@U?$pair@KK@std@@U12@U_Kfn@?$set@U?$pair@KK@std@@U?$less@U?$pair@KK@std@@@2@V?$allocator@U?$pair@KK@std@@@2@@2@U?$less@U?$pair@KK@std@@@2@V?$allocator@U?$pair@KK@std@@@2@@std@@1PAU_Node@12@A
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x004dced0 ??0Class_004dceb0@@QAE@XZ
// AT 0x004dcfb0 ??1Class_004dceb0@@QAE@XZ
// AT 0x004773b0 ?Slot2@DialogController@@UAE_NHHPAVRWCString@@@Z
// AT 0x005e87cd _sprintf

#include <iostream>
#include "common/angle.h"
#include <map>
#include <set>
#include <vector>
#include <utility>
#include <stdio.h>
#include "rw/tvslist.h"
#include "rw/cstring.h"
#include <functional>
#include "rw/tvmap.h"
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#include "common/desctable.h"

// A picture in a control (DirectXVersion.cpp).
class Class_004dceb0 {
public:
    Class_004dceb0();
    ~Class_004dceb0();
    void FUN_004dcfe0(int mode);
    void FUN_004dd030(int id);
    void FUN_004dd080(int image);
    void FUN_004dd0a0(int base);
    void FUN_004dd940(int shift);
    void Set1c(int v) { m_1c = v; }
    char m_00[0x1c];
    int m_1c;
    char m_20[0x4c];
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
#if VERSION >= V1_0_0_26
    virtual void v26_24_0();
    virtual void v26_24_1();
    virtual void v26_24_2();
#endif
    virtual int vf_90(int type, int a, const void *b);
#if VERSION > 8
    virtual void vf_a0(); virtual void vf_a4(); virtual void vf_a8(); virtual void vf_ac(); virtual void vf_b0(); virtual void vf_b4();
    virtual void vf_b8(); virtual void vf_bc(); virtual void vf_c0(); virtual void vf_c4(); virtual void vf_c8(); virtual void vf_cc();
    virtual void ScrollTo_v1522(int row);       // slot d0
    void FUN_v1522_006727f0();                         // 006727f0: takes all rows out
    int FUN_v1522_004a4170();
    int FUN_v1522_004a4190(int a);
#endif
    char m_pad[0x4c];
    int m_50;
    int m_54;
    int m_58;
#if VERSION > 8
    int m_5c;
    int m_60;
    int m_v1522_64;                             // the row at the top
#endif
#if VERSION >= V1_0_0_26
    int FUN_v26_004ee5c0(int at, const CYString &text);
    int FUN_v26_004ee600(int at, const CYString &text);
#endif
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
    virtual void vf_c4(int a);
    char m_pad[0x8c];
#if VERSION >= V1_0_0_26
    char v26_90[0xc];
#endif
    Class_004dceb0 m_90;
    Class_Control *FUN_004bc2e0(int id);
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
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28(int a, int b, int c, const void *s);
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual int SetText(int id, int type, int a, const void *s);
#if VERSION > 8
#define Controls List          // (088's name for the window's list: LINK keeps the first copy of the getter)
#endif
    Class_ControlList *Controls() { return m_04; }
    Class_Control *Control(int id) { return Controls()->FUN_004bc2e0(id); }
    Class_ControlList *m_04;
};

struct Level_0053b210 {
    char m_pad[0x14];
    int m_14;
    const int &Level() const { return m_14; }
};

#if VERSION > 8
struct Pair_0043f3e0 {          // (a finished name with the bytes of the tag's getter; FITTED)
    int Second() const { return m_04; }
    int m_00;
    int m_04;
};
#endif
// A kind of unit or spell: its tag and name.
class GameDescData {
public:
    int FUN_0053b3e0(char *buf);
    unsigned int Tag() const { return m_04; }
    Level_0053b210 *const &Info() const { return m_18; }
    int m_00;
    int m_04;
    char m_pad[8];
#if VERSION > 8
    const CYString *Name() const { return m_10; }
#define NAME(d) *(d)->Name()
#else
    const CYString &Name() const { return *m_10; }
#endif
    CYString *m_10;
    int m_14;
    Level_0053b210 *m_18;
};

// The spells by number (the table class of GameDescList.cpp; its map is at +8).
typedef std::map<unsigned, GameDescData *> Map_00423960;
typedef DescTable<GameDescData> Class_006fa8a8;
extern "C" Class_006fa8a8 *gG_006fa8a8;

// A spell that works on a unit, and the list of them by type (UnitContainer.cpp).
#if VERSION > 8
// (their names in the other files)
#define Entry_0054c790 Item_0054d8d0
#endif
struct Effect_0054c790 {
    char m_pad[VERSION > 8 ? 0x90 : 0x80];
    GameDescData *m_80;
};
struct Entry_0054c790 {
    Effect_0054c790 *m_00;
    int m_04;
};
#if VERSION > 8
class Obj_0054d8d0 {                // (its accessor goes by this name in BuildingVisitorController.cpp)
public:
    int m_00[2];
    std::vector<Entry_0054c790> m_08;
    std::vector<Entry_0054c790>::iterator First() { return m_08.begin(); }      // (its text has to be seen: the compiler then knows that the iterator goes nowhere else)
};
#endif
class Class_0054c790 {
public:
    int m_00;
    int m_04;
    std::vector<Entry_0054c790> m_08;
};
typedef std::vector<Class_0054c790 *> List_0054c790;
class Class_Mgr_0054d3e0 {
public:
    List_0054c790::iterator FUN_0054d8a0(int type);
    List_0054c790 *m_00;
};

struct Class_GameSub {
    int m_00;
    int m_04;
};

#if EXPANSION
// A spell the hero knows (vehicles.cpp).
struct KnownSpell_0041fb70 {
    unsigned int m_00;
    int m_04;
    int m_08;
    bool m_v107_0c;     // whether the list shows it
};
#endif

class Class_Game {
public:
    int FUN_00541860(int key, int dflt);
    char m_pad[VERSION > 8 ? 0x28 : 0x18];
    Class_GameSub *m_18;
    char m_pad1c[0x78];
    Class_Mgr_0054d3e0 m_94;
    char m_pad98[0xa8];
#if VERSION >= V1_0_0_26
    char v26_140[VERSION > 8 ? 0x18 : 0x10];
#endif
#if EXPANSION
    RWTValSlist<KnownSpell_0041fb70> m_140;
#else
    RWTValSlist<unsigned int> m_140;
#endif
};

class Class_00415740 {
public:
    void FUN_00416620(int key, Class_Game *g, int a, int b);
    CYText FUN_00416790(int stringId);
    int m_00[VERSION > 8 ? 11 : 9];
    int m_24;
};
extern "C" Class_00415740 *FUN_00415740();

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
    Class_Window *Window() { return m_14; }
    Class_Window *m_14;
    int m_18;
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
    int FUN_004725d0(int id);
    void FUN_004726d0(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void Slot8();
};

class HeroSpellsController : public StatsWindowController {
public:
    HeroSpellsController(Class_Window *w, Class_Game *g);
#if VERSION > 8
    virtual ~HeroSpellsController() {}         // in the class: its copy and the deleting destructor follow the constructor
#else
    virtual ~HeroSpellsController();
#endif
    virtual void Slot1();
    virtual int Slot3(int id);
    virtual void Slot7(int a, int b, int c, int d);
    void FUN_004674b0();
    void FUN_00467860();
};

#if VERSION > 8
// FUNCTION 0x00467ee0
int HeroSpellsController::Slot3(int id)
{
    switch (id) {
    case 0x1f44:
        FUN_00415740()->FUN_00416620(0x30325041, FUN_00477450(), 0, 0);
        return 1;
    case 0xfa6:
        Open_v1512_0047c5c0(0x31325041, FUN_00477450());
        return 1;
    case 0xfa2:
        FUN_00415740()->FUN_00416620(0x32325041, FUN_00477450(), 0, 0);
        Open_v1512_0047c5c0(0x32325041, FUN_00477450());
        return 1;
    }
    return FUN_004725d0(id);
}
#endif

#if VERSION > 8
#define Level() m_14      // (no copy of it in the program)
#endif

// Fills the list of the spells the hero knows at its level.
// FUNCTION 0x004674b0
void HeroSpellsController::FUN_004674b0()
{
    Class_Game *g = FUN_00477450();
#if VERSION > 8
    Class_Window *window = m_14;                // (both steps by name: the program has no copy of Control)
    Class_ControlList *controls = window->Controls();
    Class_Control *list = controls->FUN_004bc2e0(0x221a);
#else
    Class_Control *list = m_14->Control(0x221a);
#endif
    list->m_50 = 0x1a;
    list->m_58 = 0x1c;
#if VERSION > 8
    int top = list->m_v1522_64;
    list->FUN_v1522_006727f0();
#else
    while (list->vf_90(0x18, 0, 0) > 0)
        list->vf_90(0x27, 0, 0);
#endif
#if EXPANSION
#if VERSION > 8
    for (RWTValSlist<KnownSpell_0041fb70>::const_iterator it = g->m_140.begin(); it != g->m_140.end(); ++it) {
#else
    for (RWTValSlist<KnownSpell_0041fb70>::iterator it = g->m_140.begin(); it != g->m_140.end(); ++it) {
#endif
        if (!(*it).m_v107_0c)
            continue;
        unsigned int key = (*it).m_00;
#else
    for (RWTValSlist<unsigned int>::iterator it = g->m_140.begin(); it != g->m_140.end(); ++it) {
        unsigned int key = *it;
#endif
        Class_006fa8a8 *spells = gG_006fa8a8;
        GameDescData *spell = spells->Rec(key);
#if VERSION > 8
        int level = g->FUN_00541860(0xb565041, 0);
        if (spell->Info()->Level() > level)
#else
        if (spell->Info()->Level() > g->FUN_00541860(0xb565041, 0))
#endif
            continue;
#if VERSION > 8
        const KnownSpell_0041fb70 &known = *it;     // (not used: only what its checks leave is there)
#endif
        int image = -1;
#if VERSION > 8
        switch ((unsigned long)((const Pair_0043f3e0 *)spell)->Second()) {
#else
        switch (spell->Tag()) {
#endif
        case 0x31615257: // WRa1
            image = 0x3e9;
            break;
        case 0x31625257: // WRb1
            image = 0x3ea;
            break;
        case 0x31635257: // WRc1
            image = 0x3eb;
            break;
        case 0x31645257: // WRd1
            image = 0x3ec;
            break;
#if VERSION > 8         // two cases of one text: the first one's place is the one that is kept
        case 0x30625257: // WRb0
            image = 0x3ed;
            break;
#endif
        case 0x31655257: // WRe1
#if EXPANSION && VERSION < 9
        case 0x30625257: // WRb0
#endif
            image = 0x3ed;
            break;
        case 0x31665257: // WRf1
            image = 0x3ee;
            break;
        case 0x31675257: // WRg1
            image = 0x3ef;
            break;
        case 0x31615248: // HRa1
            image = 0x3f0;
            break;
        case 0x31625248: // HRb1
            image = 0x3f1;
            break;
        case 0x31635248: // HRc1
            image = 0x3f2;
            break;
        case 0x3161524d: // MRa1
            image = 0x3f3;
            break;
        case 0x3162524d: // MRb1
            image = 0x3f4;
            break;
        case 0x3163524d: // MRc1
            image = 0x3f5;
            break;
        case 0x3164524d: // MRd1
            image = 0x3f6;
            break;
        case 0x31615243: // CRa1
            image = 0x3f7;
            break;
        case 0x31625243: // CRb1
            image = 0x3f8;
            break;
        case 0x31635243: // CRc1
            image = 0x3f9;
            break;
        case 0x31615250: // PRa1
            image = 0x3fa;
            break;
        case 0x31625250: // PRb1
            image = 0x3fb;
            break;
        case 0x31635250: // PRc1
            image = 0x3fc;
            break;
        case 0x3161524c: // LRa1
            image = 0x3fd;
            break;
        case 0x31615241: // ARa1
            image = 0x3fe;
            break;
        case 0x31615253: // SRa1
            image = 0x3ff;
            break;
#if EXPANSION
        case 0x35305258: // XR05
            image = 0x3f8;
            break;
        case 0x37305258: // XR07
            image = 0x3f7;
            break;
        case 0x39305258: // XR09
            image = 0x3fa;
            break;
        case 0x34315258: // XR14
            image = 0x3f9;
            break;
        case 0x31325258: // XR21
            image = 0x3ef;
            break;
        case 0x39325258: // XR29
            image = 0x3f4;
            break;
        case 0x39355258: // XR59
            image = 0x3f1;
            break;
        case 0x31305258: // XR01
            image = 0x3fb;
            break;
        case 0x33305258: // XR03
            image = 0x3f6;
            break;
        case 0x37355258: // XR57
            image = 0x3e8;
            break;
        case 0x33315258: // XR13
            image = 0x3ea;
            break;
#endif
        }
#if VERSION >= V1_0_0_26
#if VERSION > 8
        int row = list->FUN_v26_004ee5c0(-1, NAME(spell));
#else
        int row = list->FUN_v26_004ee5c0(-1, spell->Name());
#endif
#else
        char name[0x100];
        spell->FUN_0053b3e0(name);
        int row = list->vf_90(0x26, -1, name);
#endif
        Class_004dceb0 icon;
        icon.FUN_004dcfe0(1);
        icon.FUN_004dd030(0x6e544e49);
        icon.FUN_004dd080(image);
        icon.FUN_004dd0a0(0);
        icon.Set1c(0);
        icon.FUN_004dd940(9);
        list->vf_90(0x24, row, &icon);
    }
    Window()->vf_28(0x1b5f, 0x221a, 1, 0);
    Window()->SetText(0x221a, 0x1c, 3, 0);
#if VERSION > 8
    // the row that was at the top goes there again, as far as the list still reaches
    if (top >= 0) {
        int count = list->FUN_v1522_004a4170();
        int last = count - list->FUN_v1522_004a4190(0);
        if (last <= 0)
            top = 0;
        else if (last < top)
            top = last;
        list->ScrollTo_v1522(top);
    }
#endif
}

// Fills the list of the spells that work on the hero.
// FUNCTION 0x00467860
void HeroSpellsController::FUN_00467860()
{
#if VERSION > 8
    if (0) gG_006fa8a8->Rec(0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    Class_Game *g = FUN_00477450();
#if VERSION > 8
    Class_Window *window = m_14;                // (both steps by name: the program has no copy of Control)
    Class_ControlList *controls = window->Controls();
    Class_Control *list = controls->FUN_004bc2e0(0x221b);
#else
    Class_Control *list = m_14->Control(0x221b);
#endif
#if VERSION > 8
    if (list == 0)
        return;
    int top = list->m_v1522_64;
    list->FUN_v1522_006727f0();
#else
    while (1) {
        int n = m_14->SetText(0x221b, 0x18, 0, 0);
        if (n <= 0)
            break;
        m_14->SetText(0x221b, 0x27, 0, 0);
    }
#endif
    Class_Mgr_0054d3e0 *effects = &g->m_94;
    if (effects->m_00 != 0) {
        List_0054c790::iterator it = effects->FUN_0054d8a0(1);
        if (it != effects->m_00->end()) {
            list->m_50 = 0x1a;
            list->m_58 = 0x1c;
            CYString name;
            Class_0054c790 *e = *it;
#if VERSION > 8
            for (std::vector<Entry_0054c790>::iterator p = ((Obj_0054d8d0 *)e)->First(); p != e->m_08.end(); ++p) {
#else
            for (std::vector<Entry_0054c790>::iterator p = e->m_08.begin(); p != e->m_08.end(); p++) {
#endif
#if VERSION > 8
                Effect_0054c790 *u = (*p).m_00;
#else
                Effect_0054c790 *u = p->m_00;
#endif
                unsigned int code = u->m_80->m_04;
                int image;
                int id;
#if VERSION >= V1_0_0_26
                name.clear();
#else
                name = "";
#endif
                switch (code) {
#if VERSION >= V1_0_0_26
                case 0x31625257: // WRb1
#else
                case 0x32625257: // WRb2
#endif
                    name = FUN_00415740()->FUN_00416790(TEXT_ID(0x93));
                    image = 0x3ea;
                    id = 0x6e544e49;
                    break;
#if VERSION >= V1_0_0_26
                case 0x31665257: // WRf1
#else
                case 0x32665257: // WRf2
#endif
                    name = FUN_00415740()->FUN_00416790(TEXT_ID(0x94));
                    image = 0x3ee;
                    id = 0x6e544e49;
                    break;
                case 0x31625248: // HRb1
                    name = FUN_00415740()->FUN_00416790(TEXT_ID(0x95));
                    image = 0x3f1;
                    id = 0x6e544e49;
                    break;
                case 0x31635248: // HRc1
                    name = FUN_00415740()->FUN_00416790(TEXT_ID(0x96));
                    image = 0x3f2;
                    id = 0x6e544e49;
                    break;
                case 0x3161524d: // MRa1
                    name = FUN_00415740()->FUN_00416790(TEXT_ID(0x97));
                    image = 0x3f3;
                    id = 0x6e544e49;
                    break;
                case 0x3162524d: // MRb1
                    name = FUN_00415740()->FUN_00416790(TEXT_ID(0x98));
                    image = 0x3f4;
                    id = 0x6e544e49;
                    break;
                case 0x3163524d: // MRc1
                    name = FUN_00415740()->FUN_00416790(TEXT_ID(0x99));
                    image = 0x3f5;
                    id = 0x6e544e49;
                    break;
                case 0x31625243: // CRb1
                    name = FUN_00415740()->FUN_00416790(TEXT_ID(0x9a));
                    image = 0x3f8;
                    id = 0x6e544e49;
                    break;
                case 0x31635243: // CRc1
                    name = FUN_00415740()->FUN_00416790(TEXT_ID(0x9b));
                    image = 0x3f9;
                    id = 0x6e544e49;
                    break;
                case 0x3161524c: // LRa1
                    name = FUN_00415740()->FUN_00416790(TEXT_ID(0x9c));
                    image = 0x3fd;
                    id = 0x6e544e49;
                    break;
                case 0x32425257: // WRB2
                    name = FUN_00415740()->FUN_00416790(TEXT_ID(0x9d));
                    image = 0x3ea;
                    id = 0x4e544e49;
                    break;
                case 0x32445257: // WRD2
                    name = FUN_00415740()->FUN_00416790(TEXT_ID(0x9e));
                    image = 0x3ec;
                    id = 0x4e544e49;
                    break;
                case 0x32425248: // HRB2
                    name = FUN_00415740()->FUN_00416790(TEXT_ID(0x9f));
                    image = 0x3f0;
                    id = 0x4e544e49;
                    break;
                case 0x3241524d: // MRA2
                    name = FUN_00415740()->FUN_00416790(TEXT_ID(0xa0));
                    image = 0x3f2;
                    id = 0x4e544e49;
                    break;
                case 0x3242524d: // MRB2
                    name = FUN_00415740()->FUN_00416790(TEXT_ID(0xa1));
                    image = 0x3f3;
                    id = 0x4e544e49;
                    break;
                case 0x3243524d: // MRC2
                    name = FUN_00415740()->FUN_00416790(TEXT_ID(0xa2));
                    image = 0x3f4;
                    id = 0x4e544e49;
                    break;
                case 0x32425243: // CRB2
                    name = FUN_00415740()->FUN_00416790(TEXT_ID(0xa3));
                    image = 0x3f6;
                    id = 0x4e544e49;
                    break;
                case 0x32425250: // PRB2
                    name = FUN_00415740()->FUN_00416790(TEXT_ID(0xa4));
                    image = 0x3f9;
                    id = 0x4e544e49;
                    break;
                case 0x32415244: // DRA2
                    name = FUN_00415740()->FUN_00416790(TEXT_ID(0xa5));
                    id = 0x4e544e49;
                    image = 0x3fb;
                    break;
                case 0x31615251: // QRa1
                    name = FUN_00415740()->FUN_00416790(TEXT_ID(0xa6));
                    id = 0x6e544e49;
                    image = 0x400;
                    break;
#if EXPANSION
                case 0x35305258: // XR05
                    name = FUN_00415740()->FUN_00416790(0x1a9);
                    id = 0x33395849;
                    image = 0x3f8;
                    break;
                case 0x37305258: // XR07
                    name = FUN_00415740()->FUN_00416790(0x1aa);
                    id = 0x33395849;
                    image = 0x3f7;
                    break;
                case 0x39305258: // XR09
                    name = FUN_00415740()->FUN_00416790(0x1ab);
                    id = 0x33395849;
                    image = 0x3fa;
                    break;
                case 0x34315258: // XR14
                    name = FUN_00415740()->FUN_00416790(0x1ac);
                    id = 0x33395849;
                    image = 0x3f9;
                    break;
                case 0x31325258: // XR21
                    name = FUN_00415740()->FUN_00416790(0x1ad);
                    id = 0x33395849;
                    image = 0x3ef;
                    break;
                case 0x39325258: // XR29
                    name = FUN_00415740()->FUN_00416790(0x1ae);
                    id = 0x33395849;
                    image = 0x3f4;
                    break;
                case 0x30625257: // WRb0
                    name = FUN_00415740()->FUN_00416790(0x1af);
                    id = 0x33395849;
                    image = 0x3ed;
                    break;
                case 0x39355258: // XR59
                    name = FUN_00415740()->FUN_00416790(0x1b1);
                    id = 0x33395849;
                    image = 0x3f1;
                    break;
                case 0x31305258: // XR01
                    name = FUN_00415740()->FUN_00416790(0x1b2);
                    id = 0x33395849;
                    image = 0x3fb;
                    break;
                case 0x33305258: // XR03
                    name = FUN_00415740()->FUN_00416790(0x1b3);
                    id = 0x33395849;
                    image = 0x3f6;
                    break;
                case 0x37355258: // XR57
                    name = FUN_00415740()->FUN_00416790(0x1b4);
                    id = 0x33395849;
                    image = 0x3e8;
                    break;
                case 0x33315258: // XR13
                    name = FUN_00415740()->FUN_00416790(0x1b5);
                    id = 0x33395849;
                    image = 0x3ea;
                    break;
#endif
                default:
                    continue;
                }
#if VERSION >= V1_0_0_26
                int row = list->FUN_v26_004ee600(-1, name);
#else
                char text[0x400];
                sprintf(text, "%s", (const char *)name);
                int row = list->vf_90(0x26, -1, text);
#endif
                Class_004dceb0 icon;
                icon.FUN_004dcfe0(1);
                icon.FUN_004dd030(id);
                icon.FUN_004dd080(image);
                icon.FUN_004dd0a0(0);
                icon.Set1c(0);
                icon.FUN_004dd940(9);
                list->vf_90(0x24, row, &icon);
            }
        }
    }
    m_14->vf_28(0x1301, 0x221b, 1, 0);
    m_14->SetText(0x221b, 0x1c, 3, 0);
#if VERSION > 8
    // the row that was at the top goes there again, as far as the list still reaches
    if (top >= 0) {
        int count = list->FUN_v1522_004a4170();
        int last = count - list->FUN_v1522_004a4190(0);
        if (last <= 0)
            top = 0;
        else if (last < top)
            top = last;
        list->ScrollTo_v1522(top);
    }
#endif
}

// FUNCTION 0x00467e70
void HeroSpellsController::Slot1()
{
#if VERSION > 7
    m_v1512_20 = 1;
#endif
    m_14->SetText(0xfa4, 10, 1, 0);
    Slot8();
    FUN_004674b0();
    FUN_00467860();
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
// FUNCTION 0x00467ee0
int HeroSpellsController::Slot3(int id)
{
    switch (id) {
    case 0x1f44:
#if VERSION > 7
        FUN_00415740()->FUN_00416620(0x30325041, FUN_00477450(), 0, 0);
        return 1;
#else
        FUN_00415740()->FUN_00416620(0x30325041, FUN_00477450(), 0, 0);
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
    case 0xfa2:
#if VERSION > 7
        FUN_00415740()->FUN_00416620(0x32325041, FUN_00477450(), 0, 0);
#if !V1511
        Open_v1512_0047c5c0(0x32325041, FUN_00477450());
#endif
        return 1;
#else
        FUN_00415740()->FUN_00416620(0x32325041, FUN_00477450(), 0, 0);
        return 1;
#endif
    }
    return FUN_004725d0(id);
}
#endif

#if VERSION > 8
// How many rows a list has, and how many of them are shown.
// FUNCTION v1522 0x004a4170
int Class_Control::FUN_v1522_004a4170()
{
    return vf_90(0x18, 0, 0);
}

// FUNCTION v1522 0x004a4190
int Class_Control::FUN_v1522_004a4190(int a)
{
    return vf_90(0x33, a, 0);
}
#endif

// FUNCTION 0x00467f70
void HeroSpellsController::Slot7(int a, int b, int c, int d)
{
    FUN_00467860();
    switch (c) {
    case 0xb565041:
        FUN_004674b0();
        break;
    case 0x9435358:
        if ((unsigned int)d % 500 == 0) {
            FUN_004674b0();
            FUN_00467860();
        }
        break;
    }
    FUN_004726d0(a, b, c, d);
}

#if VERSION > 8
#define make_pair(a, b) pair<unsigned long, int>(a, b)      // (no copy of make_pair in the program)
#endif

// FUNCTION 0x00467fe0
HeroSpellsController::HeroSpellsController(Class_Window *w, Class_Game *g) : StatsWindowController(w, g)
{
#if VERSION > 8
    if (0) gG_006fa8a8->Rec(0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    AddKey(std::make_pair((unsigned long)FUN_00415740()->m_24, 0));
}

#if VERSION > 8
// INLINE 0x00468110 ??1HeroSpellsController@@UAE@XZ
#else
// FUNCTION 0x00468110
HeroSpellsController::~HeroSpellsController()
{
}
#endif
