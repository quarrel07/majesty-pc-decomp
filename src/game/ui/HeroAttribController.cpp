// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT 0x00471df0 ??0StatsWindowController@@QAE@HH@Z
// AT 0x00471e30 ??1StatsWindowController@@UAE@XZ
// AT 0x00616610 ??_7HeroAttribController@@6B@
// AT 0x00415740 _FUN_00415740
// AT 0x004725d0 ?FUN_004725d0@StatsWindowController@@QAEHH@Z
// AT 0x004726d0 ?FUN_004726d0@StatsWindowController@@QAEXHHHH@Z
// AT 0x00477450 ?FUN_00477450@StatsWindowController@@QAEPAVClass_Game@@XZ
// AT 0x00465b50 ?FUN_00465b50@HeroAttribController@@QAEXI@Z
// AT 0x005e87cd _sprintf
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVCYString@@@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ
// AT 0x004724c0 ?V1@StatsWindowController@@UAEXXZ
// AT 0x004dd080 ?FUN_004dd080@Sub_004dd080@@QAEXH@Z
// AT 0x004773b0 ?V2@StatsWindowController@@UAE_NHHPAVCYString@@@Z

#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"
#include "common/dialogcalls.h"

class RWCString;
class Class_Game;

class Class_00415740 {
public:
    void FUN_00416620(int id, Class_Game *g, int a, int b);
    CYText FUN_00416790(int id);
};
#if VERSION > 8
extern "C" __declspec(dllimport) int __cdecl sprintf(char *buf, const char *fmt, ...);
#define FUN_005e87cd sprintf
#else
int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
#endif



// The game object: asks whether a tag is set.
struct Game_18 {
    char m_00[4];
    int m_04;
};
class Class_Game {
public:
    int FUN_00541860(int tag, int n);
    char m_00[VERSION > 8 ? 0x28 : 0x18];
    Game_18 *m_18;
};

// What the dialog is told about a value.
struct Info_00465cd0 {
    int m_00, m_04, m_08, m_0c;
    int m_10;
};
extern "C" Class_00415740 *FUN_00415740(void);

// A part of the dialog's window at 0x90 that takes a message.
class Sub_004dd080 {
public:
    void FUN_004dd080(int msg);
};

// The window the dialog is shown in: its slot 49 takes a value.
class Class_Dialog_04 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49(int a);
    char m_pad[0x90 - 4];
#if VERSION >= V1_0_0_26
    char v26_90[0xc];
#endif
    Sub_004dd080 m_90;
};

// The dialog object at offset 0x14 of the controller.
#if VERSION > 8
#define Class_Dialog_14 DialogView
#endif
class Class_Dialog_14 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8(int id, int on);
    virtual void v9();
    virtual void v10();
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
    
#if VERSION < V1_0_0_26
    virtual void v26_0b_14();
#endif
#endif
    virtual void v11(int id, int what, int a, void *p);
    Class_Dialog_04 *m_04;
};

// The base of the dialog controllers (another object file); only what is used here.
class DialogController {
public:
    virtual ~DialogController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void V7(int a, int b, unsigned c, int d);
};

class StatsWindowController : public DialogController {
public:
    StatsWindowController(int a, int b);
    virtual ~StatsWindowController();
#if VERSION > 7
    int Open_v1512_0047c5c0(int id, void *g);
#endif
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void V7(int a, int b, unsigned c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void Slot8();
    int FUN_004725d0(int id);
    void FUN_004726d0(int a, int b, int c, int d);
    Class_Game *FUN_00477450();
    char m_pad[VERSION > 8 ? 0x20 : 0x10];
    Class_Dialog_14 *m_14;
#if VERSION > 8
#if VERSION > 8
#define Dialog Window          // (the name FairgroundController.cpp has for it)
    Class_Dialog_14 *Dialog();
#else
    Class_Dialog_14 *Dialog();
#endif
#endif
    char m_pad2[8];
#if VERSION > 7
    int m_v1512_20;
#endif
};

// The window of one hero's attributes.
class HeroAttribController : public StatsWindowController {
public:
    HeroAttribController(int a, int b);
    ~HeroAttribController();
    virtual void V1();
    virtual int V3(int a);
    virtual void V7(int a, int b, unsigned c, int d);
    void FUN_00465b50(unsigned id);
    void FUN_00465cd0();
#if VERSION >= V1_0_0_26
    virtual bool V2(int id, int b, CYString *text);
    void FUN_v26_00467900(unsigned id, int *ctl, CYString *text);
#endif
};

#if VERSION >= V1_0_0_26
// A number of the scripts, by its name.
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
    ~Class_005c7d40();
    int FUN_005c7d70();
    int m_00;
    int m_04;
};
// A value of the scripts.
class Value_005c5790 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
#if VERSION > 7
    virtual void v1512_28();
    virtual bool *v10();
#else
    virtual bool *v10();
#endif
};
class Agent_005c57f0 {
public:
    bool FUN_005c57f0(const CYString &name);
    Value_005c5790 *FUN_005c5790(const CYString &name);
};
class Agents_005cc7f0 {
public:
    Agent_005c57f0 *FUN_005cc7f0(const CYString &name);
};
struct Scripts_005c29d0 {
    int m_00;
    Agents_005cc7f0 *m_04;
};
#if VERSION > 8
// (the name src/game/app/game_io.cpp gives the program's one copy, 0044e5b0: the address of what stands at 4)
class Class_00431570 {
public:
    const CYString &Name() const;
    int m_00;
    int m_04;
};
#define AGENTS(s) (*(Agents_005cc7f0 *const *)&((Class_00431570 *)(s))->Name())
#endif
Scripts_005c29d0 *__cdecl FUN_005c29d0();
#if VERSION > 8
static
#endif
int __cdecl FUN_v26_004676e0(int kind, bool *deathmatch);
#endif

// FUNCTION 0x00465b00
HeroAttribController::HeroAttribController(int a, int b) : StatsWindowController(a, b)
{
}

// FUNCTION 0x00465b40
HeroAttribController::~HeroAttribController()
{
}

// FUNCTION 0x00465b50
void HeroAttribController::FUN_00465b50(unsigned id)
{
#if VERSION >= V1_0_0_26
    CYString line;
    int ctl;
    FUN_v26_00467900(id, &ctl, &line);
    m_14->SetString(ctl, &line);
#else
    Class_Game *g = FUN_00477450();
    int ctl = 0;
    int have = 0;
    char name[8];
#if VERSION >= V1_0_0_26
    CYString line;
#else
    char line[256];
#endif
    switch (id) {
    case 0x1565041:
        ctl = 0x138b;
        have = g->FUN_00541860(0x65565041, 0);
        break;
    case 0x565041:
        ctl = 0x138a;
        have = g->FUN_00541860(0x64565041, 0);
        break;
    case 0x2565041:
        ctl = 0x138c;
        have = g->FUN_00541860(0x66565041, 0);
        break;
    case 0x4565041:
        ctl = 0x138e;
        have = g->FUN_00541860(0x68565041, 0);
        break;
    case 0x3565041:
        ctl = 0x138d;
        have = g->FUN_00541860(0x67565041, 0);
        break;
    case 0x5565041:
        ctl = 0x138f;
        have = g->FUN_00541860(0x69565041, 0);
        break;
    case 0x7565041:
        ctl = 0x1391;
        have = g->FUN_00541860(0x6b565041, 0);
        break;
    case 0x6565041:
        ctl = 0x1390;
        have = g->FUN_00541860(0x6a565041, 0);
        break;
    case 0x8565041:
        ctl = 0x1393;
        have = g->FUN_00541860(0x6c565041, 0);
        break;
    case 0x9565041:
        ctl = 0x1392;
        have = g->FUN_00541860(0x6d565041, 0);
        break;
    }
    if (have != 0)
        FUN_005e87cd(name, "\00100FF00");
    else
        FUN_005e87cd(name, "");
#if VERSION >= V1_0_0_26
    FUN_v26_004d3a90(&line, "%s%d", name, g->FUN_00541860(id, 0));
    m_14->SetString(ctl, line);
#else
    FUN_005e87cd(line, "%s%d", name, g->FUN_00541860(id, 0));
    m_14->v11(ctl, 0xf, 0, line);
#endif
#endif
}

#if VERSION <= 8
// FUNCTION 0x00465cd0
void HeroAttribController::FUN_00465cd0()
{
    Class_Game *g = FUN_00477450();
#if VERSION < V1_0_0_26
    char buf[20];
#endif
    Info_00465cd0 info;
    info.m_00 = 7;
    info.m_08 = 0;
    int v = g->FUN_00541860(0x10565041, 1);
    info.m_04 = v < 0 ? 0 : v;
    info.m_0c = g->FUN_00541860(0xa565041, 2);
#if VERSION > 8
    Dialog()->v11(0xfb0, 0x29, 0, &info);
#else
    m_14->v11(0xfb0, 0x29, 0, &info);
#endif
    m_14->v11(0xfb0, 8, 0, 0);
#if VERSION >= V1_0_0_26
    CYString &line = g_v26_0067ede8;
    FUN_v26_004d3ae0(&line, &FUN_00415740()->FUN_00416790(8), info.m_04, info.m_0c);
    m_14->SetString(0xfaf, line);
#else
    FUN_005e87cd(buf, FUN_00415740()->FUN_00416790(8), info.m_04, info.m_0c);
    m_14->v11(0xfaf, 0xf, 0, buf);
#endif
}
#endif

// FUNCTION 0x00465d90
void HeroAttribController::V1()
{
#if VERSION > 7
    m_v1512_20 = 1;
#endif
    Class_Game *g = FUN_00477450();
    m_14->v11(0xfa6, 10, 1, 0);
    Slot8();
    FUN_00465b50(0x565041);
    FUN_00465b50(0x1565041);
    FUN_00465b50(0x2565041);
    FUN_00465b50(0x3565041);
    FUN_00465b50(0x4565041);
    FUN_00465b50(0x5565041);
    FUN_00465b50(0x6565041);
    FUN_00465b50(0x7565041);
    FUN_00465b50(0x8565041);
    FUN_00465b50(0x9565041);
    m_14->v8(0x1c, 0);
    m_14->v8(0x1b, 0);
    m_14->v8(0x1a, 0);
    m_14->v8(0x1d, 0);
    m_14->v8(0x1e, 0);
    switch (g->FUN_00541860(0x2f565041, 0)) {
    case 0:
        m_14->v8(0x1c, 1);
        break;
    case 2:
        m_14->v8(0x1b, 1);
        break;
    case 3:
        m_14->v8(0x1a, 1);
        break;
    case 4:
        m_14->v8(0x1d, 1);
        break;
    case 5:
        m_14->v8(0x1e, 1);
        break;
    }
    FUN_00465cd0();
    Class_Dialog_04 *w = m_14->m_04;
    w->v49(g->m_18->m_04);
    w->m_90.FUN_004dd080(0x3e9);
    StatsWindowController::V1();
}

#if VERSION <= 8
// FUNCTION 0x00465f20
int HeroAttribController::V3(int id)
{
    switch (id) {
    case 0x1f44:
#if VERSION > 8
        Dialog()->v5();
#else
        m_14->v5();
#endif
        FUN_00415740()->FUN_00416620(0x30325041, FUN_00477450(), 0, 0);
        break;
    case 0xfa4:
#if VERSION > 7
        FUN_00415740()->FUN_00416620(0x38375041, FUN_00477450(), 0, 0);
#if !V1511
        Open_v1512_0047c5c0(0x38375041, FUN_00477450());
#endif
#else
        FUN_00415740()->FUN_00416620(0x38375041, FUN_00477450(), 0, 0);
#endif
        break;
    case 0xfa2:
#if VERSION > 7
#if V1511
        FUN_00415740()->FUN_00416620(0x32325041, FUN_00477450(), 0, 0);
#else
        Open_v1512_0047c5c0(0x32325041, FUN_00477450());
#endif
#else
        FUN_00415740()->FUN_00416620(0x32325041, FUN_00477450(), 0, 0);
#endif
        break;
    default:
        return FUN_004725d0(id);
    }
    return 1;
}
#endif

// FUNCTION 0x00465fa0
void HeroAttribController::V7(int a, int b, unsigned id, int d)
{
    switch (id) {
    case 0x565041:
    case 0x1565041:
    case 0x2565041:
    case 0x3565041:
    case 0x4565041:
    case 0x5565041:
    case 0x6565041:
    case 0x7565041:
    case 0x8565041:
    case 0x9565041:
        FUN_00465b50(id);
        break;
    case 0x10565041:
        FUN_00465cd0();
        break;
    }
    FUN_004726d0(a, b, id, d);
}

#if VERSION >= V1_0_0_26
// The help of a value of the hero: the ones with a most say what it is.
// FUNCTION v26 0x00467580
bool HeroAttribController::V2(int id, int b, CYString *text)
{
    bool done = true;
    unsigned tag = 0;
    int title, about, kind;
    switch (id) {
    case 0x138f:
        tag = 0x5565041;
        title = 0x17c;
        about = 0x17e;
        kind = 0;
        break;
    case 0x1390:
        tag = 0x6565041;
        title = 0x17c;
        about = 0x17f;
        kind = 0;
        break;
    case 0x1391:
        tag = 0x7565041;
        title = 0x17c;
        about = 0x180;
        kind = 1;
        break;
    case 0x1393:
        tag = 0x8565041;
        title = 0x17d;
        about = 0x181;
        kind = 2;
        break;
    case 0x1392:
        tag = 0x9565041;
        title = 0x17c;
        about = 0x182;
        kind = 1;
        break;
    }
    if (tag != 0) {
        Class_00415740 *g = FUN_00415740();
        const CYString &format = g->FUN_00416790(title);
        const CYString &name = g->FUN_00416790(about);
        CYString line;
        int ctl;
        FUN_v26_00467900(tag, &ctl, &line);
        bool deathmatch;
        FUN_v26_004d3ae0(text, &format, name.print(), FUN_v26_004676e0(kind, &deathmatch));
    } else
        done = StatsWindowController::V2(id, b, text);
    return done;
}

// The most that a value of a hero can be (0 to hit, 1 to avoid, 2 to resist magic).
// FUNCTION v26 0x004676e0
#if VERSION > 8
static
#endif
int __cdecl FUN_v26_004676e0(int kind, bool *deathmatch)
{
    *deathmatch = false;
#if VERSION > 8
    Agent_005c57f0 *root = AGENTS(FUN_005c29d0())->FUN_005cc7f0("GplAIRoot");
#else
    Agent_005c57f0 *root = FUN_005c29d0()->m_04->FUN_005cc7f0("GplAIRoot");
#endif
    if (root->FUN_005c57f0("Deathmatch_Rules")) {
        Value_005c5790 *rules = root->FUN_005c5790("Deathmatch_Rules");
        *deathmatch = *rules->v10();
    }
    if (kind == 0) {
        Class_005c7d40 most("#max_tohit");
        return most.FUN_005c7d70();
    }
    if (kind == 1) {
        Class_005c7d40 all("#deathmatch_max_toavoid");
        Class_005c7d40 most("#max_toavoid");
        return (*deathmatch ? all : most).FUN_005c7d70();
    }
    Class_005c7d40 most("#deathmatch_hero_magic_resist");
    return most.FUN_005c7d70();
}

#if VERSION > 8
// FUNCTION 0x00465cd0
void HeroAttribController::FUN_00465cd0()
{
    Class_Game *g = FUN_00477450();
#if VERSION < V1_0_0_26
    char buf[20];
#endif
    Info_00465cd0 info;
    info.m_00 = 7;
    info.m_08 = 0;
    int v = g->FUN_00541860(0x10565041, 1);
    info.m_04 = v < 0 ? 0 : v;
    info.m_0c = g->FUN_00541860(0xa565041, 2);
#if VERSION > 8
    Dialog()->v11(0xfb0, 0x29, 0, &info);
#else
    m_14->v11(0xfb0, 0x29, 0, &info);
#endif
    m_14->v11(0xfb0, 8, 0, 0);
#if VERSION >= V1_0_0_26
    CYString &line = g_v26_0067ede8;
    FUN_v26_004d3ae0(&line, &FUN_00415740()->FUN_00416790(8), info.m_04, info.m_0c);
    m_14->SetString(0xfaf, line);
#else
    FUN_005e87cd(buf, FUN_00415740()->FUN_00416790(8), info.m_04, info.m_0c);
    m_14->v11(0xfaf, 0xf, 0, buf);
#endif
}

// FUNCTION 0x00465f20
int HeroAttribController::V3(int id)
{
    switch (id) {
    case 0x1f44:
#if VERSION > 8
        Dialog()->v5();
#else
        m_14->v5();
#endif
        FUN_00415740()->FUN_00416620(0x30325041, FUN_00477450(), 0, 0);
        break;
    case 0xfa4:
#if VERSION > 7
        FUN_00415740()->FUN_00416620(0x38375041, FUN_00477450(), 0, 0);
#if !V1511
        Open_v1512_0047c5c0(0x38375041, FUN_00477450());
#endif
#else
        FUN_00415740()->FUN_00416620(0x38375041, FUN_00477450(), 0, 0);
#endif
        break;
    case 0xfa2:
#if VERSION > 7
#if V1511
        FUN_00415740()->FUN_00416620(0x32325041, FUN_00477450(), 0, 0);
#else
        Open_v1512_0047c5c0(0x32325041, FUN_00477450());
#endif
#else
        FUN_00415740()->FUN_00416620(0x32325041, FUN_00477450(), 0, 0);
#endif
        break;
    default:
        return FUN_004725d0(id);
    }
    return 1;
}
#endif

// FUNCTION v26 0x00467900
void HeroAttribController::FUN_v26_00467900(unsigned id, int *ctl, CYString *text)
{
    Class_Game *g = FUN_00477450();
    int have = 0;
    bool limited = false;
    bool deathmatch;
    int most;
    switch (id) {
    case 0x1565041:
        *ctl = 0x138b;
        have = g->FUN_00541860(0x65565041, 0);
        break;
    case 0x565041:
        *ctl = 0x138a;
        have = g->FUN_00541860(0x64565041, 0);
        break;
    case 0x2565041:
        *ctl = 0x138c;
        have = g->FUN_00541860(0x66565041, 0);
        break;
    case 0x4565041:
        *ctl = 0x138e;
        have = g->FUN_00541860(0x68565041, 0);
        break;
    case 0x3565041:
        *ctl = 0x138d;
        have = g->FUN_00541860(0x67565041, 0);
        break;
    case 0x5565041:
        *ctl = 0x138f;
        have = g->FUN_00541860(0x69565041, 0);
        most = FUN_v26_004676e0(0, &deathmatch);
        limited = true;
        break;
    case 0x7565041:
        *ctl = 0x1391;
        have = g->FUN_00541860(0x6b565041, 0);
        most = FUN_v26_004676e0(1, &deathmatch);
        limited = true;
        break;
    case 0x6565041:
        *ctl = 0x1390;
        have = g->FUN_00541860(0x6a565041, 0);
        most = FUN_v26_004676e0(0, &deathmatch);
        limited = true;
        break;
    case 0x8565041:
        *ctl = 0x1393;
        have = g->FUN_00541860(0x6c565041, 0);
        most = FUN_v26_004676e0(2, &deathmatch);
        limited = true;
        break;
    case 0x9565041:
        *ctl = 0x1392;
        have = g->FUN_00541860(0x6d565041, 0);
        most = FUN_v26_004676e0(1, &deathmatch);
        limited = true;
        break;
    }
    char over[8] = "%s%d+";
    char under[8] = "%s(%d)";
    char plain[8] = "%s%d";
    char *format = plain;
    int value = g->FUN_00541860(id, 0);
    if (limited) {
        if (value > most && id != 0x8565041) {
#if VERSION > 8
            format = over;
            value = most;
#else
            value = most;
            format = over;
#endif
        } else if (value < most && id == 0x8565041 && deathmatch) {
#if VERSION > 8
            format = under;
            value = most;
#else
            value = most;
            format = under;
#endif
        } else {
            format = plain;
        }
    }
#if VERSION > 7
    char color[16];
#else
    char color[5];    // three characters short of the colour it gets
#endif
    if (have != 0)
        FUN_005e87cd(color, "\00100FF00");
    else
        FUN_005e87cd(color, "");
    char buf[0x100];
    FUN_005e87cd(buf, format, color, value);
    *text = buf;
}
#endif

#if VERSION > 8
// Read behind the functions that call them, which are compiled last then, as in the program. LIKELY: the names are ours.
inline const CYString &Class_00431570::Name() const { return *(const CYString *)&m_04; }
inline Class_Dialog_14 *StatsWindowController::Dialog() { return m_14; }
#endif
