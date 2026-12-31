// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj100 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00471e30 ??1StatsWindowController@@UAE@XZ
// AT 0x00471df0 ??0StatsWindowController@@QAE@HH@Z
// AT 0x004724c0 ?V1@StatsWindowController@@UAEXXZ
// AT 0x004725d0 ?V3@StatsWindowController@@UAEHH@Z
// AT 0x00415740 _FUN_00415740
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532caa ?replace@RWCString@@QAEAAV1@IIPBDI@Z
#include <iostream>
#include "common/angle.h"
#include <string.h>
#include "rw/cstring.h"
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#if VERSION > 8
#define Point_00485af0 Point2        // (the copy constructor the program has is the one of this type)
#endif
#if VERSION > 8
#include "common/through.h"
#endif

class Class_Game;

class Class_00415740 {
public:
    void FUN_00416620(int id, Class_Game *g, int a, int b);
    CYText FUN_00416790(int id);
    void FUN_00417e40(Class_Game *g);
};
extern "C" Class_00415740 *FUN_00415740(void);
#if VERSION > 8
extern "C" __declspec(dllimport) int __cdecl sprintf(char *buf, const char *fmt, ...);
#define FUN_005e87cd sprintf
#else
int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
#endif

// The game object: asks whether a tag is set.
#if VERSION > 8
#define Point_00485af0 Point2       // (the copy constructor the program has is the one of this type)
#endif
struct Point_00485af0;
class Class_Game {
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
    virtual char v31(int a);
    virtual void v32();
    virtual void v33();
    virtual void v34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int v35();
    int FUN_00541860(int tag, int n);
    Point_00485af0 FUN_0054bf40();
    char m_pad[VERSION > 8 ? 0x68 : 0x5c - 4];
    int m_5c;
    int m_60;
    char m_pad2[0x84 - 0x64];
    int m_84;
};

// The dialog's item list.
class Class_Items_00477450 {
public:
    class Item {
    public:
        char m_pad[0xe8];
        int m_e8;
    };
    Item *FUN_004bc2e0(int id);
};

// The dialog object at offset 0x14 of the controller.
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
#endif
    virtual void v11(int id, int a, int b, const char *data);
    Class_Items_00477450 *m_04;
};

// The base of the dialog controllers (another object file); only what is used here.
class DialogController {
public:
    virtual ~DialogController();
    virtual void V1();
    virtual char V2(int a, int b, int c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void Slot7(int a, int b, int c, int d);
};

class StatsWindowController : public DialogController {
public:
    StatsWindowController(int a, int b);
    virtual ~StatsWindowController();
    virtual void V1();

    virtual int V3(int a);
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
    Class_Game *FUN_00477450();
    char m_pad[VERSION > 8 ? 0x20 : 0x10];
    Class_Dialog_14 *m_14;
    int m_18;
};



struct Pt_00485af0 {
    int x, y;
};
struct Point_00485af0 : Pt_00485af0 {
    Point_00485af0() {}
    Point_00485af0(const Point_00485af0 &o) { x = o.x; y = o.y; }
};
void __cdecl FUN_00485af0(int a, int b, Point_00485af0 p);
void __cdecl FUN_00484210(int a, class Class_Game *g, int b);
void __cdecl FUN_00494aa0(int a, class Class_Game *g, int b);
void __cdecl FUN_004958d0(int a, class Class_Game *g, int b);

class KillConfirmController : public StatsWindowController {
public:
    KillConfirmController(int a, int b);
#if VERSION > 8
    virtual ~KillConfirmController() {}         // in the class: its copy and the deleting destructor follow the constructor
#else
    virtual ~KillConfirmController();
#endif
    virtual void V1();
    virtual int V3(int a);
};

// FUNCTION 0x004681a0
KillConfirmController::KillConfirmController(int a, int b) : StatsWindowController(a, b)
{
}

#if VERSION > 8
// INLINE 0x004681e0 ??1KillConfirmController@@UAE@XZ
#else
// FUNCTION 0x004681e0
KillConfirmController::~KillConfirmController()
{
}
#endif

// FUNCTION 0x004681f0
#if VERSION > 8
void KillConfirmController::V1()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function stands among the late ones
#endif
    Class_Game *g = FUN_00477450();
#if BUILD_OF_9 == 1
    {
#else
    if (g) {
#endif
        Class_00415740 *app = FUN_00415740();
        CYString s(app->FUN_00416790(0x14));
        if (g->v31(0))
            s += app->FUN_00416790(0x15);
        else if (g->m_5c == 4)
            s += app->FUN_00416790(0x17);
        else
            s += app->FUN_00416790(0x16);
        m_14->SetString(0x1388, &s);
        StatsWindowController::V1();
    }
}
#else
void KillConfirmController::V1()
{
    Class_Game *g = FUN_00477450();
    Class_00415740 *app = FUN_00415740();
    CYString s(app->FUN_00416790(0x14));
    if (g->v31(0))
#if VERSION >= V1_0_0_26
        s.append(app->FUN_00416790(0x15));
#else
        s += app->FUN_00416790(0x15);
#endif
    else if (g->m_5c == 4)
#if VERSION >= V1_0_0_26
        s.append(app->FUN_00416790(0x17));
#else
        s += app->FUN_00416790(0x17);
#endif
    else
#if VERSION >= V1_0_0_26
        s.append(app->FUN_00416790(0x16));
#else
        s += app->FUN_00416790(0x16);
#endif
#if VERSION >= V1_0_0_26
    m_14->SetString(0x1388, &s);
#else
    m_14->v11(0x1388, 0xf, 0, s.data());
#endif
    StatsWindowController::V1();
}
#endif

// FUNCTION 0x004682c0
int KillConfirmController::V3(int a)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function stands among the late ones
#endif
    Class_Game *g = FUN_00477450();
    switch (a) {
    case 0x157d:
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
        if (!g)
            return 1;
#endif
#endif
        if (g->v31(0)) {
            FUN_00484210(m_18, g, 0);
            return 1;
        }
        if (g->m_5c == 4) {
            FUN_00494aa0(m_18, g, 0);
            return 1;
        }
        if (g->v35() >= 3) {
            FUN_004958d0(g->m_84, g, 0);
            return 1;
        }
        {
            Point_00485af0 p = g->FUN_0054bf40();
            FUN_00485af0(5, g->m_60, p);
        }
        FUN_00415740()->FUN_00416620(0x35625041, g, 0, 0);
        return 1;
    case 0x1389:
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
        if (!g)
            return 1;
#endif
#endif
        FUN_00415740()->FUN_00417e40(g);
        return 1;
    }
    return StatsWindowController::V3(a);
}
