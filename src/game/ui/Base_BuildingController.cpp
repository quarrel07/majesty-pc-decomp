// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj077 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00471e30 ??1StatsWindowController@@UAE@XZ
// AT 0x00471df0 ??0StatsWindowController@@QAE@HH@Z
// AT 0x004773b0 ?V2@StatsWindowController@@UAE_NHHPAVRWCString@@@Z
// AT 0x004725d0 ?V3@StatsWindowController@@UAEHH@Z
// AT 0x004726d0 ?V7@StatsWindowController@@UAEXHHIH@Z
// AT 0x004354b0 ??Mstd@@YA_NABU?$pair@KH@0@0@Z
// AT 0x00435450 ?_Dec@const_iterator@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@QAEXXZ
// AT 0x00435190 ?_Insert@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@IAE?AViterator@12@PAU_Node@12@0ABU?$pair@KH@2@@Z
// AT 0x00654ba0 ?_Nil@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1PAU_Node@12@A
// AT 0x00654ba4 ?_Nilrefs@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1IA
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x00415740 _FUN_00415740
// AT 0x005e1930 ??3@YAXPAX@Z
#include <iostream>
#if VERSION > 8
#include "common/through.h"
#endif
#include "common/angle.h"
#include <string.h>
#include "rw/cstring.h"
#include <set>
#include <utility>
#include "cglib/CYString.h"
#include "common/dialogcalls.h"


#if VERSION > 8
#define Class_Base_14 Class_Window
#endif
class Class_Window;
class Base_BuildingController;
class Class_80;

// The game object FUN_00477450 returns (not identified yet); only what these functions use.
class Obj_00477450 {
public:
    int FUN_00541860(int a, int b);
    int FUN_0042d210(CYString *s);
    bool FUN_0042cdf0(CYString *s);
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
    char m_64[8];
    int m_6c;
    int m_70;
    char m_pad2[0xc];
    Class_80 *m_80;
};

class Game_004a42a0 {
public:
#if VERSION >= V1_0_0_26
    const CYString &FUN_004a5670(int id);
#else
    int FUN_004a5670(int id);
#endif
};

// The player (GS_Player); slot 7 gives what is left of a resource.
class Class_00416750 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
#if VERSION >= V1_0_0_26
    virtual void v26_07();
#endif
    virtual int v7(int a);
};

class Class_00415740 {
public:
    Class_00416750 *FUN_00416750();
    CYText FUN_00416790(int id);
    void FUN_00416550(int a);
    void FUN_00416620(int id, Obj_00477450 *p, int c, int d);
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    unsigned long m_24;
};

class Class_Y {
public:
    char m_pad0[0xc];
    int m_0c;
    char m_pad[8];
    int m_18;
};

class Class_80 {
public:
    char m_pad[0x18];
    Class_Y *m_18;
};

class Class_004d4370 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

// A control of the dialog.
class Control_004bc2e0 {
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
#if VERSION >= V1_0_0_26
    virtual void v26_0a_0();
    virtual void v26_0a_1();
#endif
    virtual bool v10();
    virtual void v11();
    virtual bool v12();
};

// The dialog's item list.
class Class_Items_00477450 {
public:
    Control_004bc2e0 *FUN_004bc2e0(int id);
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
    virtual int v25(int id, int what, int value, int data);
};

// The dialog object at offset 0x14 of the controller.
class Class_Base_14 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8(int id, int value);
    virtual void v9();
    virtual void v10();
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual void v11(int a, int b, int c, int d);
    Class_Items_00477450 *m_04;
};

struct Point2 {
    Point2(int a = 0, int b = 0) : x(a), y(b) {}
    int x;
    int y;
};
void __cdecl FUN_00485af0(int a, int b, Point2 p);
void __cdecl FUN_00484310(int a, Obj_00477450 *g, int b);

extern "C" {
#if VERSION > 8
extern "C" __declspec(dllimport) int __cdecl sprintf(char *buf, const char *fmt, ...);
#define FUN_005e87cd sprintf
#else
int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
#endif
extern "C" Game_004a42a0 *__cdecl FUN_004a42a0();
Class_004d4370 *__cdecl FUN_004d4370(void);
extern int gE_00655784;
Class_00415740 *__cdecl FUN_00415740(void);
void __cdecl FUN_004832d0(int a, int b, int *c, int d, int e);
}

// The base of the building windows (class map: StatsWindowController). The slots are named by position.
class DialogController {
public:
    virtual ~DialogController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual int V4(int a);
    virtual int V5(void *g);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int, int, int, int);
    virtual void V7(int a, int b, unsigned c, int d);
#if VERSION > 8
    std::set<std::pair<unsigned long, int> > m_04;
    void AddKey(std::pair<unsigned long, int> key) { m_04.insert(key); }
    Class_Window *Window() { return *(Class_Window **)(&m_04 + 1); }
#endif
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
    // FUNCTION 0x0045b880
    virtual int V4(int a)
    {
        return 1;
    }
    // FUNCTION 0x0045b890
    virtual int V5(void *g)
    {
        int r = 0;
        if (FUN_00477450() == g)
            r = 1;
        return r;
    }
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int, int, int, int);
    virtual void V7(int a, int b, unsigned c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#if VERSION <= 8
    Class_Base_14 *Window() { return m_14; }
#endif
#endif
    virtual void Slot8();
    Obj_00477450 *FUN_00477450();
    bool FUN_00471e90();
    bool FUN_00471ec0();
    void FUN_004727a0();
#if VERSION < V1_0_0_26
    void FUN_00472420();
#endif
    void FUN_004724c0();
#if VERSION <= 8
    std::set<std::pair<unsigned long, int> > m_04;
    bool AddKey(std::pair<unsigned long, int> key) { return m_04.insert(key).second; }
#endif
    Class_Base_14 *m_14;
    int m_18;
};

class Base_BuildingController : public StatsWindowController {
public:
    Base_BuildingController(int a, int b);
    virtual ~Base_BuildingController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V7(int a, int b, unsigned c, int d);
    virtual void V9();
    virtual void V10();
    void FUN_0045b960();
    void FUN_0045ba00();
    void FUN_0045bfd0();
    void FUN_0045c0a0();
    void FUN_0045be10();
    void FUN_0045bea0();
    int FUN_0045b9b0();
};

#if VERSION > 8
#define make_pair(a, b) pair<unsigned long, int>(a, b)      // (no copy of make_pair in the program)
#endif

// FUNCTION 0x0045b770
Base_BuildingController::Base_BuildingController(int a, int b) : StatsWindowController(a, b)
{
    unsigned long key = FUN_00415740()->m_24;
#if VERSION > 8
    AddKey(std::pair<unsigned long, int>(key, 0));
#else
    AddKey(std::make_pair(key, 0));
#endif
}

// FUNCTION 0x0045b8d0
Base_BuildingController::~Base_BuildingController()
{
    if (gE_00655784)
        FUN_00415740()->FUN_00416550(gE_00655784);
}

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
struct Class_v1522_00495c70 {
    int FUN_v1522_00495c70();
    char m_00[0x7c];
    int m_7c;
};
// FUNCTION 0x0045b960
void Base_BuildingController::FUN_0045b960()
{
    Obj_00477450 *g = FUN_00477450();
    if (g->FUN_00541860(0x1425041, 0)) {
        if (gE_00655784)
            FUN_00415740()->FUN_00416550(gE_00655784);
    } else if (!gE_00655784) {
        FUN_00415740()->FUN_00416620(0x39625041, g, 0, 0);
    }
}

// FUNCTION v1522 0x00495c70
int Class_v1522_00495c70::FUN_v1522_00495c70()
{
    switch (m_7c & 0xff000000) {
    case 0x32000000:
        return 2;
    case 0x33000000:
        return 3;
    }
    return 1;
}
#endif

// FUNCTION 0x0045b930
void FUN_0045b930(Obj_00477450 *g, int *x)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    int v = g->m_80->m_18->m_0c;
#if VERSION > 8
    Class_00415740 *res = FUN_00415740();
    int w = res->m_24;
#else
    int w = FUN_00415740()->m_24;
#endif
    FUN_004832d0(w, v, x, 1, 1);
}

#if VERSION <= 8
// FUNCTION 0x0045b960
void Base_BuildingController::FUN_0045b960()
{
    Obj_00477450 *g = FUN_00477450();
    if (g->FUN_00541860(0x1425041, 0)) {
        if (gE_00655784)
            FUN_00415740()->FUN_00416550(gE_00655784);
    } else if (!gE_00655784) {
        FUN_00415740()->FUN_00416620(0x39625041, g, 0, 0);
    }
}
#endif

// FUNCTION 0x0045b9b0
int Base_BuildingController::FUN_0045b9b0()
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    Obj_00477450 *g = FUN_00477450();
    int n;
    unsigned t = g->m_6c & 0xff000000;
    if (t != 0x32000000)
        n = (t == 0x33000000) ? 3 : 1;
    else
        n = 2;
    if (!g->FUN_00541860(0x2425041, 0))
        n--;
    return n;
}

// FUNCTION 0x0045ba00
void Base_BuildingController::FUN_0045ba00()
{
#if VERSION >= V1_0_0_26
    CYString buf;
#else
    char buf[256];
    char *p = buf;
#endif
    Obj_00477450 *g = FUN_00477450();
    if (g->FUN_00541860(0x1425041, 0)) {
        int level = FUN_0045b9b0();
        int next = level + 1;
#if VERSION >= V1_0_0_26
        CYString name;
#else
        CYString name("");
#endif
        int state = g->FUN_0042d210(&name);
        m_14->v11(0x1f47, 0x3c, 1, 0);
#if VERSION >= V1_0_0_26
        if (state == 1 || state == 3 || state == 2)
            m_14->v11(0x1f47, 10, 1, 0);
        else
            m_14->v11(0x1f47, 10, 0, 0);
        if (state == 3) {
#else
        if (state == 1) {
            m_14->v11(0x1f47, 10, 1, 0);
        } else if (state == 0) {
            m_14->v11(0x1f47, 0x3c, 0, 0);
        } else if (state == 2) {
            m_14->v11(0x1f47, 10, 0, 0);
        } else if (state == 3) {
            m_14->v11(0x1f47, 10, 1, 0);
#endif
            Class_Base_14 *w = m_14;
            Class_Items_00477450 *items = w->m_04;
            items->v25(0x1f47, 0x40, 0x62424e49, 1);
            items->v25(0x1f47, 0x42, 0, 0x3f5);
            items->v25(0x1f47, 0xf, 0, 0);
#if VERSION >= V1_0_0_26
        } else {
            FUN_v26_004d3ae0(&buf, &name, next);
            m_14->SetString(0x1f47, buf);
        }
        FUN_v26_004d3a90(&buf, "%d", level);
        m_14->SetString(0x1e28, buf);
        if (state == 0) {
#else
        }
        if (state != 3) {
            FUN_005e87cd(buf, name.data(), next);
            m_14->v11(0x1f47, 0xf, 0, (int)buf);
        }
        FUN_005e87cd(buf, "%d", level);
        m_14->v11(0x1e28, 0xf, 0, (int)buf);
        if (state == 2) {
#endif
            int cost;
            FUN_0045b930(g, &cost);
            if (cost > FUN_00415740()->FUN_00416750()->v7(0x505041)) {
#if VERSION >= V1_0_0_26
                buf = "\001FF0000";
            } else {
                buf.clear();
            }
            FUN_v26_004d3b50(&buf, "%d", cost);
            m_14->SetString(0x1f4f, buf);
#else
                FUN_005e87cd(buf, "\001FF0000");
                p = buf + strlen(buf);
            }
            FUN_005e87cd(p, "%d", cost);
            m_14->v11(0x1f4f, 0xf, 0, (int)buf);
#endif
            m_14->v8(0x1f4f, 1);
        } else {
            m_14->v8(0x1f4f, 0);
        }
    } else {
        m_14->v8(0x1f47, 0);
        m_14->v8(0x1f4f, 0);
    }
}

// FUNCTION 0x0045bd00
void Base_BuildingController::V9()
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
#if VERSION < V1_0_0_26
    char buf[256];
#endif
    Class_00415740 *app = FUN_00415740();
    if (FUN_00477450()->FUN_00541860(0x1425041, 0)) {
        if (FUN_00471ec0() || FUN_00471e90()) {
#if VERSION >= V1_0_0_26
#if VERSION >= V1_0_0_26
            Window()->SetString(0x1f44, app->FUN_00416790(TEXT_ID(0xe6)));
#else
            m_14->SetString(0x1f44, app->FUN_00416790(TEXT_ID(0xe6)));
#endif
#else
            FUN_005e87cd(buf, app->FUN_00416790(TEXT_ID(0xe6)));
            m_14->v11(0x1f44, 0xf, 0, (int)buf);
#endif
            m_14->v11(0x1f44, 10, 0, 0);
            return;
        }
    }
#if VERSION >= V1_0_0_26
#if VERSION >= V1_0_0_26
    Window()->SetString(0x1f44, app->FUN_00416790(TEXT_ID(0xe7)));
#else
    m_14->SetString(0x1f44, app->FUN_00416790(TEXT_ID(0xe7)));
#endif
#else
    FUN_005e87cd(buf, app->FUN_00416790(TEXT_ID(0xe7)));
    m_14->v11(0x1f44, 0xf, 0, (int)buf);
#endif
    m_14->v11(0x1f44, 10, 1, 0);
}

// FUNCTION 0x0045bde0
void Base_BuildingController::V10()
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    int v = FUN_00477450()->FUN_00541860(0x1425041, 0);
    m_14->v8(0x1f49, v);
}

// FUNCTION 0x0045be10
void Base_BuildingController::FUN_0045be10()
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
#if VERSION < V1_0_0_26
    char buf[256];
#endif
    Class_00415740 *app = FUN_00415740();
    bool busy = FUN_00471ec0();
    if (busy) {
        m_14->v11(0x1f55, 10, 0, 0);
#if VERSION >= V1_0_0_26
        Window()->SetString(0x1f55, app->FUN_00416790(TEXT_ID(0xe4)));
#else
        const char *text = app->FUN_00416790(TEXT_ID(0xe4));
        FUN_005e87cd(buf, text);
        m_14->v11(0x1f55, 0xf, 0, (int)buf);
#endif
    } else {
        m_14->v11(0x1f55, 10, 1, 0);
#if VERSION >= V1_0_0_26
        Window()->SetString(0x1f55, app->FUN_00416790(TEXT_ID(0xe5)));
#else
        const char *text = app->FUN_00416790(TEXT_ID(0xe5));
        FUN_005e87cd(buf, text);
        m_14->v11(0x1f55, 0xf, 0, (int)buf);
#endif
    }
}

#if VERSION <= 8
// FUNCTION 0x0045bea0
void Base_BuildingController::FUN_0045bea0()
{
#if VERSION < V1_0_0_26
    char buf[256];
#endif
    int show = 0;
    Class_00415740 *app = FUN_00415740();
    Obj_00477450 *g = FUN_00477450();
    int own = app->m_24;
    if (g->m_70 != own && g->m_70 != 7) {
        if (g->m_70 != -1) {
#if VERSION >= V1_0_0_26
            CYText name = FUN_004a42a0()->FUN_004a5670(g->m_70);
            FUN_v26_004d3ae0(&g_v26_0067ede8, &app->FUN_00416790(TEXT_ID(0x53)), name.print());
            m_14->SetString(0x1f5e, g_v26_0067ede8);
#else
            int n = FUN_004a42a0()->FUN_004a5670(g->m_70);
            FUN_005e87cd(buf, app->FUN_00416790(TEXT_ID(0x53)), n);
            m_14->v11(0x1f5e, 0xf, 0, (int)buf);
#endif
            show = 1;
        }
    }
    m_14->v8(0x1f5e, show);
    FUN_004727a0();
}
#endif

#if VERSION <= 8
// FUNCTION 0x0045bf30
void Base_BuildingController::V1()
{
    FUN_0045b960();
    FUN_0045ba00();
    V9();
    V10();
    FUN_00472420();
    FUN_0045bfd0();
    FUN_0045c0a0();
    Slot8();
    FUN_0045bea0();
    FUN_0045be10();
    FUN_004724c0();
}
#endif

// FUNCTION 0x0045bfd0
void Base_BuildingController::FUN_0045bfd0()
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    int a;
    int b;
    FUN_00415740();
    Obj_00477450 *g = FUN_00477450();
    Class_Y *y = g->m_80->m_18;
    FUN_004d4370()->v4();
    int onA = 1;
    int onB = 1;
    if (y->m_18 == 3) {
        onA = 0;
        a = 0;
        onB = 0;
        b = 0;
    } else if (g->FUN_00541860(0x10425041, 0)) {
        a = 1;
        b = 0;
    } else if (g->FUN_00541860(0x11425041, 0)) {
        a = 0;
        b = 1;
    } else {
        a = 0;
        b = 0;
    }
    m_14->v8(0x1f59, onA);
    m_14->v11(0x1f59, 0xb, a, 0);
    m_14->v8(0x1f58, onB);
    m_14->v11(0x1f58, 0xb, b, 0);
}

// FUNCTION 0x0045c0a0
void Base_BuildingController::FUN_0045c0a0()
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    int a;
    int b;
    FUN_00415740();
    Obj_00477450 *g = FUN_00477450();
    int onA = 1;
    int onB = 1;
    FUN_004d4370()->v4();
    if (g->FUN_00541860(0x1425041, 0)) {
        if (g->FUN_00541860(0x14425041, 0)) {
            a = 1;
            b = 0;
        } else if (g->FUN_00541860(0x15425041, 0)) {
            a = 0;
            b = 1;
        } else {
            a = 0;
            b = 0;
        }
    } else {
        onA = 0;
        a = 0;
        onB = 0;
        b = 0;
    }
    m_14->v8(0x1f5b, onA);
    m_14->v11(0x1f5b, 0xb, a, 0);
    m_14->v8(0x1f5a, onB);
    m_14->v11(0x1f5a, 0xb, b, 0);
}

// FUNCTION 0x0045c170
bool Base_BuildingController::V2(int a, int b, CYString *c)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    bool r = StatsWindowController::V2(a, b, c);
    Class_00415740 *app = FUN_00415740();
    Control_004bc2e0 *control = m_14->m_04->FUN_004bc2e0(a);
    if (r || a == 0x1f47) {
    switch (a) {
    case 0x1f59:
        if (control->v12())
            SET_TEXT(c, app->FUN_00416790(TEXT_ID(0xfc)));
        else
            SET_TEXT(c, app->FUN_00416790(TEXT_ID(0xfb)));
        break;
    case 0x1f55:
        if (control->v10())
            SET_TEXT(c, app->FUN_00416790(TEXT_ID(0x10c)));
        break;
    case 0x1f48:
        if (control->v10())
            SET_TEXT(c, app->FUN_00416790(TEXT_ID(0x10d)));
        break;
    case 0x1f44:
        if (control->v10())
            SET_TEXT(c, app->FUN_00416790(TEXT_ID(0x10e)));
        break;
    case 0x1f58:
        if (control->v12())
            SET_TEXT(c, app->FUN_00416790(TEXT_ID(0xfe)));
        else
            SET_TEXT(c, app->FUN_00416790(TEXT_ID(0xfd)));
        break;
    case 0x1f5b:
        if (control->v12())
            SET_TEXT(c, app->FUN_00416790(TEXT_ID(0x100)));
        else
            SET_TEXT(c, app->FUN_00416790(TEXT_ID(0xff)));
        break;
    case 0x1f5a:
        if (control->v12())
            SET_TEXT(c, app->FUN_00416790(TEXT_ID(0x102)));
        else
            SET_TEXT(c, app->FUN_00416790(TEXT_ID(0x101)));
        break;
    case 0x1f47:
        {
            Obj_00477450 *g = FUN_00477450();
            r = g->FUN_0042cdf0(c);
        }
        break;
    }
    }
    return r;
}

// FUNCTION 0x0045c3d0
int Base_BuildingController::V3(int a)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    int result = 0;
    Obj_00477450 *g = FUN_00477450();
    switch (a) {
    case 0x1f44:
    case 0x1f52:
#if VERSION > 7
        result = Open_v1512_0047c5c0(0x31645041, 0);
#else
        FUN_00415740()->FUN_00416620(0x31645041, g, 0, 0);
        result = 1;
#endif
        break;
    case 0x1f47:
        FUN_00484310(m_18, g, 0);
        break;
    case 0x1f42:
        FUN_00415740()->FUN_00416620(0x32365041, g, 0, 0);
        result = 1;
        break;
    case 0x1f55:
#if VERSION > 7
        result = Open_v1512_0047c5c0(0x31395041, 0);
#else
        FUN_00415740()->FUN_00416620(0x31395041, g, 0, 0);
        result = 1;
#endif
        break;
    case 0x1f58:
        FUN_00485af0(7, g->m_60, 0);
        break;
    case 0x1f59:
        FUN_00485af0(6, g->m_60, 0);
        break;
    case 0x1f5a:
        FUN_00485af0(9, g->m_60, 0);
        break;
    case 0x1f5b:
        FUN_00485af0(8, g->m_60, 0);
        break;
    case 0x1f5d:
#if VERSION > 7
        result = Open_v1512_0047c5c0(0x35395041, 0);
#else
        FUN_00415740()->FUN_00416620(0x35395041, g, 0, 0);
        result = 1;
#endif
        break;
    default:
        result = StatsWindowController::V3(a);
        break;
    }
    return result;
}

#if VERSION > 8
// FUNCTION 0x0045bea0
void Base_BuildingController::FUN_0045bea0()
{
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
    int show = 0;
    Class_00415740 *app = FUN_00415740();
    Obj_00477450 *g = FUN_00477450();
    int own = app->m_24;
    if (g->m_70 != own && g->m_70 != 7) {
        if (g->m_70 != -1) {
            CYText name = FUN_004a42a0()->FUN_004a5670(g->m_70);
            FUN_v26_004d3ae0(&g_v26_0067ede8, &app->FUN_00416790(TEXT_ID(0x53)), name.print());
            m_14->SetString(0x1f5e, g_v26_0067ede8);
            show = 1;
        }
    }
    m_14->v8(0x1f5e, show);
    FUN_004727a0();
}
#endif

#if VERSION > 8
// FUNCTION 0x0045bf30
void Base_BuildingController::V1()
{
    FUN_0045b960();
    FUN_0045ba00();
    V9();
    V10();
    FUN_00472420();
    FUN_0045bfd0();
    FUN_0045c0a0();
    Slot8();
    FUN_0045bea0();
    FUN_0045be10();
    FUN_004724c0();
}
#endif

// FUNCTION 0x0045c530
void Base_BuildingController::V7(int a, int b, unsigned c, int d)
{
    switch (c) {
    case 0x505041:
        FUN_0045ba00();
        break;
    case 0x555041:
    case 0x2425041:
    case 0x2435358:
        FUN_0045ba00();
        FUN_0045bea0();
        break;
    case 0x2555041:
        FUN_00472420();
        break;
    case 0x5435358:
    case 0x6435358:
        FUN_0045be10();
    case 0x435358:
    case 0x1435358:
        V9();
    case 0x1425041:
        FUN_0045b960();
        V9();
        V10();
        FUN_0045ba00();
        FUN_0045bfd0();
        FUN_0045c0a0();
        break;
    case 0x10425041:
    case 0x11425041:
        FUN_0045bfd0();
        break;
    case 0x14425041:
    case 0x15425041:
        FUN_0045c0a0();
        break;
    }
    StatsWindowController::V7(a, b, c, d);
}

