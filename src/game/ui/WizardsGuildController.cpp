// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj105 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0045d140 ?V2@Base_GuildController@@UAE_NHHPAVRWCString@@@Z
// AT 0x00471df0 ??0StatsWindowController@@QAE@HH@Z
// AT 0x0045c730 ??0Base_GuildController@@QAE@HH@Z
// AT 0x0045b8d0 ??1Base_BuildingController@@UAE@XZ
// AT 0x0045d120 ?V1@Base_GuildController@@UAEXXZ
// AT 0x0045d650 ?V3@Base_GuildController@@UAEHH@Z
// AT 0x0045d810 ?V7@Base_GuildController@@UAEXHHHH@Z
// AT 0x00415740 _FUN_00415740
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ

#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"
#if VERSION > 8
#include "common/through.h"
#endif

class RWCString;
class Class_Game;

class Class_00415740 {
public:
    void FUN_00416620(int id, Class_Game *g, int a, int b);
    CYText FUN_00416790(int id);
    class Class_Game *FUN_00417c50(int a);
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
    int Current() { return m_24; }
};
extern "C" Class_00415740 *FUN_00415740(void);
int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);

// The game object: asks whether a tag is set.
class Class_Game {
public:
    int FUN_00541860(int tag, int n);
    char m_pad[VERSION > 8 ? 0x7c : 0x6c];
    unsigned m_6c;
};

class Class_004dd0a0 {
public:
    void FUN_004dd0a0(int a);
};
class Class_004bc2e0 {
public:
    char m_pad[0xcc];
    Class_004dd0a0 m_cc;
};
class Class_Dialog_04 {
public:
    Class_004bc2e0 *FUN_004bc2e0(int id);
};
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
    virtual void V8(int a, int b);
    virtual void v9();
    virtual void v10();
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
    virtual int V11(int a, int b, int c, void *d);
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
    virtual void V7(int a, int b, int c, int d);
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
    virtual void V7(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void Slot8();
    virtual void V9();
    Class_Game *FUN_00477450();
    char m_pad[VERSION > 8 ? 0x20 : 0x10];
    Class_Dialog_14 *m_14;
    char m_pad2[8];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class Base_BuildingController : public StatsWindowController {
public:
    Base_BuildingController(int a, int b);
    virtual ~Base_BuildingController();
    virtual void V9();
};


// Rogue Wave's string class; its members are in a DLL.
class RWCString {
public:
    RWCString(const char *s);
    ~RWCString();
    char *m_00;
};

// A configuration value looked up by name.
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
    ~Class_005c7d40();
    int FUN_005c7d70();
    int m_00;
    int m_04;
};

extern "C" {
#if VERSION > 8
static char gC_00655762;
#else
char gC_00655762;
#endif
}
extern "C" {
int g_0065575c;
}
extern "C" int gG_006fa894;
struct Args_004757a0 {
    int a, b, c, d, e;
};

class Base_GuildController : public Base_BuildingController {
public:
    Base_GuildController(int a, int b);
    virtual ~Base_GuildController() {}
    virtual void V1();
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
    virtual bool V2(int a, int b, CYString *c);
#if VERSION > 8
    virtual void V10();
    virtual void V11();
    virtual int V12(int a);
    virtual bool V13(const CYString **out);
    virtual void V14();
#endif
};

class WizardsGuildController : public Base_GuildController {
public:
    WizardsGuildController(int a, int b);
#if VERSION > 8
    virtual ~WizardsGuildController();
#endif
    virtual void V1();
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
    virtual void V10();
    virtual void V11();
#if VERSION > 8
    virtual int V12(int a);
    virtual bool V13(const CYString **out);
#else
    virtual void V12();
    virtual void V13();
#endif
    virtual void V14();
    void FUN_004756a0();
    void FUN_004757a0();
};

// FUNCTION 0x00475560
WizardsGuildController::WizardsGuildController(int a, int b) : Base_GuildController(a, b)
{
    if (!gC_00655762) {
        gC_00655762 = 1;
        Class_005c7d40 cfg("#SuperchargeDuration");
        g_0065575c = cfg.FUN_005c7d70();
    }
}
#if VERSION > 8

// FUNCTION v1522 0x004b3e50
WizardsGuildController::~WizardsGuildController()
{
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x004b3ed0
void FUN_v1522_004b3ed0()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function stands among the late ones
#endif
    gC_00655762 = 0;
}
#endif

// FUNCTION 0x00475640
void WizardsGuildController::V1()
{
    FUN_004756a0();
    FUN_004757a0();
    Base_GuildController::V1();
}

// FUNCTION 0x00475660
int WizardsGuildController::V3(int a)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function stands among the late ones
#endif
    if (a != 0x1f44)
        return Base_GuildController::V3(a);
#if VERSION > 7
    return Open_v1512_0047c5c0(0x38315041, 0);
#else
    FUN_00415740()->FUN_00416620(0x38315041, FUN_00477450(), 0, 0);
    return 1;
#endif
}

#if VERSION >= V1_0_0_26
extern CYString g_v26_0067ede8;
int __cdecl FUN_v26_004d3ae0(CYString *out, const CYString *fmt, ...);
class Window_v26_004756a0 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_38();
#endif
#endif
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20(int id, CYString *s);
};
#endif

#if VERSION >= V1_0_0_26
#pragma auto_inline(off)    // smaller now, but still a call where it is used
#endif
// FUNCTION 0x004756a0
void WizardsGuildController::FUN_004756a0()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function stands among the late ones
#endif
    unsigned k = FUN_00477450()->m_6c & 0xff000000;
#if VERSION > 8
#if VERSION > 8
    int n = k != 0x32000000 ? (k == 0x33000000 ? 3 : 1) : 2;
#else
    int n = k == 0x32000000 ? 2 : k == 0x33000000 ? 3 : 1;
#endif
#else
    int n;
    if (k != 0x32000000)
        n = (k != 0x33000000 ? -2 : 0) + 3;
    else
        n = 2;
#endif
    m_14->V8(0x1b5c, 1);
    m_14->V8(0x11, 1);
    Class_004bc2e0 *c = m_14->m_04->FUN_004bc2e0(0x1b5c);
    Class_004dd0a0 *d = &c->m_cc;
    d->FUN_004dd0a0(0);
#if VERSION >= V1_0_0_26
    FUN_v26_004d3ae0(&g_v26_0067ede8, &FUN_00415740()->FUN_00416790(TEXT_ID(0xbe)), n);
    ((Window_v26_004756a0 *)m_14)->v20(0x11, &g_v26_0067ede8);
#else
    char buf[200];
    FUN_005e87cd(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xbe)), n);
    m_14->V11(0x11, 0xf, 0, buf);
#endif
}
#if VERSION >= V1_0_0_26
#pragma auto_inline()
#endif

// FUNCTION 0x00475750
void WizardsGuildController::V7(int a, int b, int c, int d)
{
    if (c == 0x1425041 || c == 0x2425041)
        FUN_004756a0();
    else if (c == 0x9435358)
        FUN_004757a0();
    Base_GuildController::V7(a, b, c, d);
}

// FUNCTION 0x004757a0
void WizardsGuildController::FUN_004757a0()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function stands among the late ones
#endif
    Class_00415740 *app = FUN_00415740();
    Class_Game *g = app->FUN_00417c50(app->Current());
    if (g != 0) {
        if (g->FUN_00541860(0x9425041, 0)) {
            if (FUN_00477450()->FUN_00541860(0x1425041, 0)) {
                m_14->V8(0x2009, 1);
                m_14->V8(0x227a, 1);
                Args_004757a0 s;
                s.b = gG_006fa894 - g->FUN_00541860(0x33425041, 0);
                s.d = g_0065575c;
                s.a = 7;
                s.c = 0;
                m_14->V11(0x2009, 0x29, 0, &s);
                m_14->V11(0x2009, 8, 0, 0);
                return;
            }
        }
    }
    m_14->V8(0x2009, 0);
    m_14->V8(0x227a, 0);
}
// AT v1522 0x007e05c0 _gC_00655762
