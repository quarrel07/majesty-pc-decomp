// CL_FLAGS: /O2 /GX /Ob2 /GR
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX+
// Object obj134 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x004770f0 ??0DialogController@@QAE@PAVClass_Window@@PAUObject_T@@@Z
// AT 0x00477290 ??1DialogController@@UAE@XZ
// AT 0x00616e54 ??_7Option3MenuController@@6B@
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00415740 ?FUN_00415740@@YAPAVClass_00415740@@XZ
// AT 0x00416620 ?FUN_00416620@Class_00415740@@QAEHHPAVClass_Game@@HH@Z
// AT 0x00485fd0 ?FUN_00485fd0@@YAPAVMgr_00485fd0@@XZ
// AT 0x005a4f50 ??0Class_005a4f50@@QAE@XZ
// AT 0x005a4fc0 ??1Class_005a4f50@@QAE@XZ
// AT 0x00655204 ?_Nil@?$_Tree@IU?$pair@$$CBIVClass_005a4f50@@@std@@U_Kfn@?$map@IVClass_005a4f50@@U?$less@I@std@@V?$allocator@VClass_005a4f50@@@3@@2@U?$less@I@2@V?$allocator@VClass_005a4f50@@@2@@std@@1PAU_Node@12@A
// AT 0x00499370 ??0Class_00499370@@QAE@H@Z
// AT v26 0x0049cd40 ??0Class_00499370@@QAE@PBV0@@Z
// AT 0x004993d0 ??1Class_00499370@@QAE@XZ
// AT 0x005e87cd _sprintf
#include "common/angle.h"
#if VERSION > 8
#include "common/through.h"
#define THROUGH(T, p) ((T *)Through((class Class_Stream_004c0dc0 *)(p)))       // (by the finished name of these bytes; FITTED)
#endif
#include <stddef.h>
#include <stdio.h>
#include <string.h>
#include "rw/tvordvec.h"
#include <map>
#include "rw/cstring.h"
#include "cglib/CYString.h"

class Class_Game;
struct Object_T;

struct Win_04 {
    char m_pad[0x18];
    unsigned m_18;
};

// The window the dialog controls.
class Class_Window {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10(int id, int parent, int a, int b);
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
    virtual void SetString(int id, const CYString &text);
#endif
    virtual void V11(int id, int kind, int a, const char *text);
    Win_04 *m_04;
};

// The record the dialog shows (another object file).
class Obj_004805c0 {
public:
    int FUN_004805c0();
    int FUN_004805e0();
#if VERSION >= V1_0_0_26
    int FUN_004805a0();
#endif
};

// The value of the map at 0x006fe138: a tag and three texts.
class Class_005a4f50 {
public:
    Class_005a4f50();
    Class_005a4f50(const Class_005a4f50 &o);
    ~Class_005a4f50();
    CYString &FUN_005a5680();
    CYString &FUN_005a5690();
#if VERSION >= V1_0_0_26
    const CYString *FUN_v26_005c1d20();
    const CYString *FUN_v26_005c1d30();
#endif
    int m_00;
    CYString m_04;
    CYString m_08;
    CYString m_0c;
};
extern std::map<unsigned, Class_005a4f50> gE_006fe138;

// The record of an entry.
inline Class_005a4f50 &Rec(int i)
{
    return gE_006fe138[i];
}

// A hero's record (FreestyleSettings.cpp).
class Class_00499370 {
public:
#if VERSION >= V1_0_0_26 && VERSION <= 8
    Class_00499370(const Class_00499370 *o);
#else
    Class_00499370(int a);
#endif
    ~Class_00499370();
    int FUN_00499440();
    int FUN_00499ed0();
#if EXPANSION
#if VERSION > 8
    int m_00[(0x60) / 4];
#else
    char m_00[0x60];
#endif
#elif VERSION >= V1_0_0_26
    char m_00[0x3c];
#else
    char m_00[0x34];
#endif
};
#if VERSION >= V1_0_0_26
class Class_0049fb90 {
public:
    bool FUN_0049c210();
};

// The quests (QuestData.cpp).
#if VERSION > 8
class Unit_00540ce0;
#define Id_v1522 Class_0045e5a0                 // LIKELY: one small class there; its constructor has one place for all
struct Id_v1522 {
    Id_v1522(Unit_00540ce0 *tag) : m_00((unsigned long)tag) {}
    unsigned long m_00;
};
extern unsigned long gQ_v1522_007d5158;         // the quest that is played, instead of a fixed code
#endif
class Class_004b5de0 {
public:
#if VERSION > 8
    int FUN_v26_004bb5e0(unsigned long quest);  // which kind of quest
    Class_005a4f50 *FUNKOY_v26_004ba3a0(Id_v1522 quest);
    char m_pad[0x2a4];
    Id_v1522 m_174;                             // the one that is played
    int m_v1522_2a8[4];
    Class_00499370 m_178;                       // its hero
#else
    Class_0049fb90 *FUNPRW_v26_004ba2d0(unsigned long quest);
    Class_005a4f50 *FUNKOY_v26_004ba3a0(unsigned long quest);
#if EXPANSION
    char m_pad[0x264];
#else
    char m_pad[0x174];
#endif
    unsigned long m_174;                        // the one that is played
    Class_00499370 m_178;                       // its hero
#endif
};
Class_004b5de0 *FUN_004b6a80();
#endif
extern "C" int __cdecl FUN_0047c680();

// The dialog controller base (DialogController.cpp).
class DialogController {
public:
    DialogController(Class_Window *w, Object_T *o);
    virtual ~DialogController();
    virtual void V1();
    virtual char V2(int a, int b, int c);
    virtual int V3(int a);
#if VERSION > 8
    Class_Window *Window() { return m_14; }
#else
    Class_Window *Window() const { return m_14; }
#endif
    virtual int Zero(int);
    virtual void V5();
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void V6(int a, int b, int c, int d);
    virtual void Nothing(int a, int b, int c, int d);
    int m_04, m_08, m_0c, m_10;
#if VERSION > 8
    int m_v1522_14[4];
#endif
    Class_Window *m_14;
    Obj_004805c0 *m_18;
};

class Class_00415740 {
public:
    int FUN_00416620(int id, Class_Game *g, int a, int b);
    CYText FUN_00416790(int id);
};
Class_00415740 *FUN_00415740();

class Mgr_00485fd0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
#if VERSION >= V1_0_0_26
    virtual void v26_0b_0();
#if VERSION > 8

#else
    virtual void v26_0b_1();
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual void v1524_30();
#endif
#endif
    virtual int V11();
};
Mgr_00485fd0 *FUN_00485fd0();

struct Root_006fa87c {
    int m_00;
    int m_04;
#if VERSION > 7
#if VERSION > 8
    int FUN_00424840() { return m_04; }
#else
    int FUN_00424840();
#endif
#endif
};
extern "C" Root_006fa87c *gE_006fa87c;
#if VERSION > 7
void __cdecl FUN_00493030(int root, int flag, int x, CYString text, int e);
#else
void __cdecl FUN_00493030(int root, int flag, int x, const char *name, int e);
#endif

class Option3MenuController : public DialogController {
public:
    Option3MenuController(Class_Window *w, Object_T *o);
#if VERSION > 8
    ~Option3MenuController() {}         // in the class: its copy and the deleting destructor follow the constructor
#else
#if VERSION > 8
    ~Option3MenuController() {}         // in the class: its copy and the deleting destructor follow the constructor
#else
    ~Option3MenuController();
#endif
#endif
    virtual void V1();
    virtual int V3(int a);
};

#if VERSION > 8
// (a finished name, of 016, for the level of the root: one name, one place)
struct Pair_0043f3e0 {
    int m_00, m_04;
    int Second() const { return m_04; }
};
#define ROOT_LEVEL() ((const Pair_0043f3e0 *)gE_006fa87c)->Second()
#endif
// FUNCTION 0x0047a680
Option3MenuController::Option3MenuController(Class_Window *w, Object_T *o) : DialogController(w, o)
{
#if VERSION > 8
    THROUGH(Class_Window, m_14)->m_04->m_18 &= ~0x40u;
#else
    m_14->m_04->m_18 &= ~0x40u;
#endif
}

#if VERSION > 8
// INLINE 0x0047a6d0 ??1Option3MenuController@@UAE@XZ
#else
#if VERSION > 8
// INLINE 0x0047a6d0 ??1Option3MenuController@@UAE@XZ
#else
// FUNCTION 0x0047a6d0
Option3MenuController::~Option3MenuController()
{
}
#endif
#endif

#if VERSION >= V1_0_0_26
// The four free-play games by the level that is open.
inline unsigned long FreeQuest(int level)
{
    switch (level) {
    case 0:
        return 0x30475246;
    case 1:
        return 0x31475246;
    case 2:
        return 0x32475246;
    case 3:
        return 0x33475246;
    }
    return 0x454e4f4e;
}

// FUNCTION 0x0047a6e0
void Option3MenuController::V1()
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
#if VERSION > 8
    Id_v1522 quest = FUN_004b6a80()->m_174;
#else
    unsigned long quest = FUN_004b6a80()->m_174;
#endif
    Obj_004805c0 *o = m_18;
    CYString text;
#if VERSION > 8
    if (FUN_004b6a80()->FUN_v26_004bb5e0(gQ_v1522_007d5158) == 0) {
#else
    if (FUN_004b6a80()->FUNPRW_v26_004ba2d0(0x52525543)->FUN_0049c210()) {
#endif
        int level = o->FUN_004805a0();
#if VERSION > 8
        unsigned long freestyle;                // (the switch of FreeQuest: the program has no copy of it)
        switch (level) {
        case 0:
            freestyle = 0x30475246;
            break;
        case 1:
            freestyle = 0x31475246;
            break;
        case 2:
            freestyle = 0x32475246;
            break;
        case 3:
            freestyle = 0x33475246;
            break;
        default:
            freestyle = 0x454e4f4e;
            break;
        }
        Class_005a4f50 *info = FUN_004b6a80()->FUNKOY_v26_004ba3a0((Unit_00540ce0 *)freestyle);
#else
        Class_005a4f50 *info = FUN_004b6a80()->FUNKOY_v26_004ba3a0(FreeQuest(level));
#endif
        if (level == 1 || level == 2) {
            int count = o->FUN_004805e0();
            FUN_v26_004d3ae0(&text, info->FUN_v26_005c1d20(), count);
        } else
#if VERSION > 8
        {
            const CYString *res = info->FUN_v26_005c1d30();
            text = *res;
        }
#else
            text = *info->FUN_v26_005c1d30();
#endif
#if VERSION > 8
        Class_00499370 hero((int)&FUN_004b6a80()->m_178);
#else
        Class_00499370 hero(&FUN_004b6a80()->m_178);
#endif
        int type = hero.FUN_00499440();
        if (type != 0x49474542 && type != 0x41564441 && type != 0x45505845) {
            FUN_v26_004d3ae0(&g_v26_0067ede8, &FUN_00415740()->FUN_00416790(TEXT_ID(0x140)), hero.FUN_00499ed0());
            text += g_v26_0067ede8;
        }
    } else
#if VERSION > 8
        text.Assign_v1522(*FUN_004b6a80()->FUNKOY_v26_004ba3a0(quest)->FUN_v26_005c1d30());
#else
        text = *FUN_004b6a80()->FUNKOY_v26_004ba3a0(quest)->FUN_v26_005c1d30();
#endif
    Window()->SetString(0x1389, text);
    Window()->V10(0x13bd, 0x1389, 1, 0);
}
#else
// FUNCTION 0x0047a6e0
void Option3MenuController::V1()
{
    char text[1024];
    Obj_004805c0 *o = m_18;
    int kind = o->FUN_004805c0();
    Class_005a4f50 &info = Rec(kind);
    int n = o->FUN_004805e0();
    if (kind == 0x32305246 || kind == 0x33305246)
        sprintf(text, info.FUN_005a5680().data(), n);
    else
        sprintf(text, "%s", info.FUN_005a5690().data());
    if (kind == 0x31305246 || kind == 0x32305246 || kind == 0x33305246 || kind == 0x34305246) {
        Class_00499370 hero(FUN_0047c680());
        int type = hero.FUN_00499440();
        if (type != 0x49474542 && type != 0x41564441 && type != 0x45505845) {
            char line[12];
            sprintf(line, FUN_00415740()->FUN_00416790(TEXT_ID(0x140)), hero.FUN_00499ed0());
            strcat(text, line);
        }
    }
    Window()->V11(0x1389, 0xf, 0, text);
    Window()->V10(0x13bd, 0x1389, 1, 0);
}
#endif

// FUNCTION 0x0047a8d0
int Option3MenuController::V3(int a)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    int r = 0;
    Class_00415740 *g = FUN_00415740();
    switch (a) {
    case 0x1f98:
        r = 1;
        g->FUN_00416620(0x36335041, 0, 1, 0);
        break;
    case 0x232c: {
        r = 1;
#if VERSION > 7
#if VERSION > 8
        FUN_00493030(ROOT_LEVEL(), r, FUN_00485fd0()->V11(), "", 0);
#else
        FUN_00493030(gE_006fa87c->FUN_00424840(), r, FUN_00485fd0()->V11(), "", 0);
#endif
#else
        Mgr_00485fd0 *m = FUN_00485fd0();
        int root = gE_006fa87c->m_04;
        FUN_00493030(root, r, m->V11(), "", 0);
#endif
        break;
    }
    }
    return r;
}

#include <iostream>

#if VERSION < V1_0_0_26
// FUNCTION 0x0047a940
inline Class_005a4f50::Class_005a4f50(const Class_005a4f50 &o) : m_00(o.m_00), m_04(o.m_04), m_08(o.m_08), m_0c(o.m_0c)
{
}
#endif
