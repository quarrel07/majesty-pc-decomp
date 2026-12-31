// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj of the link (config/1.0.0.4/sources.tsv): Option2MenuController.
// AT 0x004770f0 ??0DialogController@@QAE@HH@Z
// AT 0x00477290 ??1DialogController@@UAE@XZ
// AT 0x00477290 ??1Class_004770f0@@UAE@XZ
// AT 0x004770f0 ??0Class_004770f0@@QAE@HH@Z
// AT 0x005e1930 ??3@YAXPAX@Z
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if VERSION > 7
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include "cglib/CYString.h"
#include <vector>       // FITTED: for the place of the initializers
#else
#include <iostream>
#include "common/angle.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop         // its place is fitted to the order of the functions, not evidence
#if EXPANSION           // these five FITTED: for the place of the initializers
#include <math.h>
#include <vector>
#include "rw/cstring.h"
#include <oledb.h>
#include <exdisp.h>
#else
#include <comdef.h>     // for the order of the functions (FITTED)
#if VERSION >= V1_0_0_28
#include <fstream>      // these three FITTED: for the place of the initializers
#include <oledb.h>
#include <dsound.h>
#endif
#endif
#endif
#include <windows.h>
#if VERSION > V1_1_0_11   // FITTED: for the place of the initializers
#if EXPANSION
#include <tchar.h>
#include <shlobj.h>
#include <strmif.h>
#else
#include <exdisp.h>
#include <set>
#endif
#endif

#endif
class Bus_006fa8bc {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4(int a, int b, int c, int d);
};
extern Bus_006fa8bc *gF_006fa8bc;

class Class_00415740 {
public:
    void FUN_00416620(int id, int a, int b, int c);
};
extern "C" Class_00415740 *__cdecl FUN_00415740(void);

class Text_00485fd0 {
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
#if VERSION > 8
    virtual void v26_0b_0();
#else
    virtual void v26_0b_0();
    virtual void v26_0b_1();
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual void v1524_30();
#endif
#endif
    virtual int V11();
    char m_pad[0x1e0];
#if VERSION >= V1_0_0_26
#if VERSION > 7
#if VERSION > 8
#if BUILD_OF_9 <= 2
    char v26_1e4[0xc8 + 0x70];
#else
    char v26_1e4[0xc8 + 0x69];
#endif
#else
    char v26_1e4[0xc8];
#endif

#else
    char v26_1e4[0xd0];
#endif
#endif
    char m_1e4;
};
Text_00485fd0 *__cdecl FUN_00485fd0();
#if VERSION > 7
void __cdecl FUN_00493030(int unused, int flag, int x, CYString text, int e);
#else
void __cdecl FUN_00493030(int unused, int flag, int x, const char *name, int e);
#endif
struct Holder_006fa87c {
    int m_00;
    int m_04;
#if VERSION > 7
#if VERSION <= 8
    int FUN_00424840();
#endif
#endif
};
extern Holder_006fa87c *gE_006fa87c;
#if VERSION > 8
// (FITTED: the getter has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int m_00, m_04;
    int Second() const { return m_04; }
};
#endif

struct Inner_0047a0c0 {
    char m_pad[0x18];
    unsigned m_18;
};
struct Slider_0047a120 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};
class Dlg_0047a0c0 {
public:
    void SetSlider(int id, int v, int max);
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
    virtual void v26_0b_9();
    virtual void v26_0b_10();
    virtual void v26_0b_11();
    virtual void v26_0b_12();
    virtual void v26_0b_13();
    virtual void v26_0b_14();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_6c();
    virtual void v1522_70();
#endif
#endif
#endif
    virtual void V11(int id, int what, int a, const void *b);
    Inner_0047a0c0 *m_04;
};
class DialogController {
public:
    DialogController(int a, int b);
    virtual ~DialogController();
    virtual void V1();
    virtual char V2(int, int, int);
    virtual int V3(int a);
    virtual int Zero(int);
    virtual void V5();
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void V6(int, int, int, int);
    virtual void Nothing(int, int, int, int);
    char m_pad[VERSION > 8 ? 0x20 : 0x10];
    Dlg_0047a0c0 *m_14;
};

class Option2MenuController : public DialogController {
public:
    Option2MenuController(int a, int b);
    // FUNCTION 0x0047a110
    virtual ~Option2MenuController() {}
    virtual void V1();
    
    virtual int V3(int a);
    void SetSlider(int id, int v, int max);
};
#if VERSION > 8
extern int g_00644488[9];
#else
extern int g_00644488[10];
#endif

// FUNCTION 0x00479f40
int __cdecl FUN_00479f40(int v)
{
    int i;
    for (i = 0; i < 9; i++) {
        if (g_00644488[i] == v)
            break;
    }
    return 9 - i;
}


struct Rec_0047a400 {
    int m_00;
    int m_04;
    int m_08, m_0c, m_10;
};
class Widget_0047a400 {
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
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
#if VERSION >= V1_0_0_26
    virtual void v26_24_0();
    virtual void v26_24_1();
    virtual void v26_24_2();
#endif
    virtual void V36(int a, int b, Rec_0047a400 *r);
    virtual void V37(int a, int b, int c);
};
class Mgr_00656d14 {
public:
#if VERSION > 7
    void FUN_v1512_005028e0(int a, int b);
    bool FUN_v1512_00502670(int a, int *out);
#define V31 FUN_v1512_005028e0       // no virtuals any more
#define V32 FUN_v1512_00502670
#endif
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
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
#if VERSION >= V1_0_0_26
    virtual void v26_1f();
#endif
#if VERSION <= 7
#if VERSION <= 7
    virtual void V31(int a, int b);
    virtual void V32(int a, int *out);
#else
    virtual void v1512_80();
    virtual void v1512_84();
#endif
#else
    virtual void v1512_80();
    virtual void v1512_84();
#endif
    virtual void V33();
#if VERSION >= V1_0_0_26
    virtual void v26_22();
#endif
    virtual int V34(int a, int b, int c);
    virtual int V35(int a, int b, int c);
};
extern Mgr_00656d14 *g_00656d14;
class Sink_004c7fd0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    
#if VERSION < V1_0_0_26
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
#endif
    virtual void V16(int a);
    virtual char V17(int *out);
};
class Class_0052ce90 {
public:
    virtual ~Class_0052ce90();
};
#include "common/counted.h"
struct Game_004a42a0 {
#if VERSION > 8
    char m_pad[0x40];
#else
    char m_pad[0x50];
#endif
    Handle_00417640 m_50;
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_pad2[0x100 - 0x48];
#elif BUILD_OF_9 == 2
    char m_pad2[0xf4 - 0x48];
#else
    char m_pad2[0xfc - 0x48];
#endif
#else
    char m_pad2[0xfc - 0x58];
#endif
#if EXPANSION
    char v107_opt[8];           // two more options
#endif
#if VERSION >= V1_0_0_26
    char v26_fc[8];
#endif
#if VERSION > 7                                    // (the options grew)
    char m_v1512_f8[0x50];
#endif
    int m_fc;
};
Game_004a42a0 *__cdecl FUN_004a42a0();
#include "common/music.h"
Sink_004c7fd0 *__cdecl FUN_004c7fd0();
void __cdecl FUN_004bb6a0(const char *fmt, int v);
extern int g_00644484;

int g_00644484 =
#include "00644484.h"
;
#if VERSION > 8
int g_00644488[9] = {
#else
int g_00644488[10] = {
#endif
#include "00644488.h"
};

// FUNCTION 0x00479f70
void __cdecl FUN_00479f70(Widget_0047a400 *w, int id, int b, int c)
{
    Rec_0047a400 r;
    if (id == 0x50) {
        w->V36(0x28, 0, &r);
        FUN_004c7fd0()->V16(r.m_04);
    }
    w->V37(id, b, c);
}

// FUNCTION 0x00479fd0
void __cdecl FUN_00479fd0(Widget_0047a400 *w, int id, int b, int c)
{
    Rec_0047a400 r;
    if (id == 0x50) {
        w->V36(0x28, 0, &r);
        int v = g_00656d14->V34(r.m_04, 0, 100);
        g_00656d14->V31(2, v);
        g_00656d14->V31(1, v);
    }
    w->V37(id, b, c);
}

// FUNCTION 0x0047a050
void __cdecl FUN_0047a050(Widget_0047a400 *w, int id, int b, int c)
{
    Rec_0047a400 r;
    if (id == 0x50) {
        w->V36(0x28, 0, &r);
        int v = g_00656d14->V34(r.m_04, 0, 100);
        g_00656d14->V31(6, v);
    }
    w->V37(id, b, c);
}

// FUNCTION 0x0047a0c0
Option2MenuController::Option2MenuController(int a, int b) : DialogController(a, b)
{
#if VERSION > 8
    ((Dlg_0047a0c0 *)Through((Class_Stream_004c0dc0 *)m_14))->m_04->m_18 &= 0xffffffbf;
#else
    m_14->m_04->m_18 &= 0xffffffbf;
#endif
}

#if VERSION < V1_0_0_26
void __cdecl FUN_0047a400(Widget_0047a400 *w, int id, int b, int c);
#endif

#if VERSION > 8
static void __cdecl FUN_v1522_0046c170(Dlg_0047a0c0 *list, int id, int v, int lo, int max);
#endif
inline void Dlg_0047a0c0::SetSlider(int id, int v, int max)
{
    int pos = v;
    Rec_0047a400 s;
    s.m_00 = 15;
#if VERSION <= 7
    s.m_04 = pos < 0 ? 0 : pos;
#endif
    s.m_08 = 0;
    s.m_0c = max;
#if VERSION > 7
    s.m_04 = pos < 0 ? 0 : pos;
#endif
    V11(id, 0x29, 0, &s);
}
inline void Option2MenuController::SetSlider(int id, int v, int max)
{
#if VERSION > 8
    FUN_v1522_0046c170(m_14, id, v, 0, max);
#else
    m_14->SetSlider(id, v, max);
#endif
}

#if VERSION >= V1_0_0_26             // (before its only user: it is written behind it)
// FUNCTION 0x0047a400
static void __cdecl FUN_0047a400(Widget_0047a400 *w, int id, int b, int c)
{
    Rec_0047a400 r;
    if (id == 0x50) {
        w->V36(0x28, 0, &r);
        int n = r.m_04;
        if (n < 1)
            n = 1;
        g_00644484 = g_00644488[9 - n];
        FUN_004bb6a0("\r\nGamespeed changed to %d", g_00644484);
    }
    w->V37(id, b, c);
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x0046c170
static void __cdecl FUN_v1522_0046c170(Dlg_0047a0c0 *list, int id, int v, int lo, int max)
{
    Rec_0047a400 s;
    s.m_00 = 15;
    s.m_08 = lo;
    s.m_0c = max;
    s.m_04 = v < 0 ? 0 : v;
    list->V11(id, 0x29, 0, &s);
}
#endif

// FUNCTION 0x0047a120
void Option2MenuController::V1()
{
    int sound = 0x40;
    int music = 0x51;
    int v;
    if (FUN_004c7fd0()->V17(&v)) {
        m_14->V11(0x138a, 10, 0, 0);
#if VERSION > 8
        FUN_v1522_0046c170(m_14, 0x138a, v, 0, 100);
#else
        SetSlider(0x138a, v, 100);
#endif
    } else {
        m_14->V11(0x138a, 10, 1, 0);
    }
    m_14->V11(0x1388, 0x3c, 1, 0);
    m_14->V11(0x1389, 0x3c, 1, 0);
    m_14->V11(0x1392, 0x3c, 0, 0);
#if VERSION > 7
    m_14->V11(0x13a6, 0x3c, 0, 0);
#endif
    g_00656d14->V32(2, &music);
    music = g_00656d14->V35(music, 0, 100);
#if VERSION > 8
    FUN_v1522_0046c170(m_14, 0x138b, music, 0, 100);
#else
    SetSlider(0x138b, music, 100);
#endif
    g_00656d14->V32(6, &sound);
    sound = g_00656d14->V35(sound, 0, 100);
#if VERSION > 8
    FUN_v1522_0046c170(m_14, 0x138c, sound, 0, 100);
#else
    SetSlider(0x138c, sound, 100);
#endif
#if VERSION > 8
    FUN_v1522_0046c170(m_14, 0x1393, FUN_00479f40(g_00644484), 0, 9);
#else
    SetSlider(0x1393, FUN_00479f40(g_00644484), 9);
#endif
    Game_004a42a0 *game = FUN_004a42a0();
    if (game->m_fc != 0) {
        Handle_00417640 h(game->m_50);
        if (FUN_00485fd0()->m_1e4 == 0) {
            m_14->V11(500, 0x3c, 0, 0);
            m_14->V11(0x1394, 0x3c, 0, 0);
            m_14->V11(0x1393, 0x3c, 0, 0);
        }
    }
    m_14->V11(0x138a, 7, 0, FUN_00479f70);
    m_14->V11(0x138b, 7, 0, FUN_00479fd0);
    m_14->V11(0x138c, 7, 0, FUN_0047a050);
    m_14->V11(0x1393, 7, 0, FUN_0047a400);
}

#if VERSION < V1_0_0_26
// FUNCTION 0x0047a400
void __cdecl FUN_0047a400(Widget_0047a400 *w, int id, int b, int c)
{
    Rec_0047a400 r;
    if (id == 0x50) {
        w->V36(0x28, 0, &r);
        int n = r.m_04;
        if (n < 1)
            n = 1;
        g_00644484 = g_00644488[9 - n];
        FUN_004bb6a0("\r\nGamespeed changed to %d", g_00644484);
    }
    w->V37(id, b, c);
}
#endif

// FUNCTION 0x0047a480
void __cdecl FUN_0047a480()
{
    gF_006fa8bc->V4(0x31304b43, 0x304c5345, 0, 0);
}

// FUNCTION 0x0047a4a0
void __cdecl FUN_0047a4a0()
{
    gF_006fa8bc->V4(0x31305641, 0x35535647, 0, 0);
}

// FUNCTION 0x0047a4c0
int Option2MenuController::V3(int a)
{
    int r = 0;
    Class_00415740 *g = FUN_00415740();
    switch (a) {
    case 0x1389:
        g->FUN_00416620(0x36335041, 0, 1, 0);
        r = 1;
        break;
    case 0x11:
        g->FUN_00416620(0x35645041, 0, 1, 0);
        r = 1;
        break;
    case 0x1388: {
        r = 1;
#if VERSION > 7
#if VERSION > 8
        FUN_00493030(((const Pair_0043f3e0 *)Through((Class_Stream_004c0dc0 *)gE_006fa87c))->Second(), r, FUN_00485fd0()->V11(), "", 0);
#else
        FUN_00493030(gE_006fa87c->FUN_00424840(), r, FUN_00485fd0()->V11(), "", 0);
#endif
#else
        Text_00485fd0 *t = FUN_00485fd0();
        int h = gE_006fa87c->m_04;
        FUN_00493030(h, r, t->V11(), "", 0);
#endif
        break;
    }
    case 0x138b:
        gF_006fa8bc->V4(0x31304b43, 0x304c5345, 0, 0);
        break;
    case 0x138c:
        gF_006fa8bc->V4(0x31305641, 0x35535647, 0, 0);
        break;
    }
    return r;
}
