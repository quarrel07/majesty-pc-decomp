// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj002 of the link (config/1.0.0.4/sources.tsv): the script debugger's one instance and its views.
// AT 0x004034b0 ??_H@YGXPAXIHP6EX0@Z@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00401000 ??0GplDebugView@@QAE@XZ
// AT 0x004011b0 ??1GplDebugView@@QAE@XZ
// AT 0x005e878c _atexit
// AT 0x0040fea0 ??0GplDebugView_RootViewController@@QAE@ABH@Z
// AT 0x00405670 ??0GplDebugView_VariablesViewController@@QAE@ABH@Z
// AT 0x004053d0 ??0GplDebugView_LocalVariablesController@@QAE@ABH@Z
// AT 0x004051a0 ??0GplDebugView_CallingAgentController@@QAE@ABH@Z
// AT 0x004057b0 ??0GplDebugView_CallStackController@@QAE@ABH@Z
// AT 0x00410b10 ??0GplDebugView_DebugOutTracker@@QAE@ABH@Z
// AT 0x00410e80 ??0GplDebugView_StatsTracker@@QAE@ABH@Z
// AT 0x004111d0 ??0GplDebugView_ScriptTracker@@QAE@ABH@Z
// AT 0x00403e20 ??0GplDebugView_LineDebugger@@QAE@HABH@Z
// AT 0x00410790 ??0GplDebugView_Tracker@@QAE@HABH@Z
// AT 0x00406470 ??0GplDebugView_Profiler@@QAE@HABH@Z
// AT 0x00411680 ??0GplDebugView_Xml@@QAE@HABH@Z
// AT 0x004101f0 ??0GplDebugView_SuperComboBase@@QAE@ABH@Z
// AT 0x00614560 ??_7LineDebugger_ScriptNameCombo@@6B@
// AT 0x00404f50 ??1LineDebugger_ScriptNameCombo@@UAE@XZ
// AT 0x00614548 ??_7LineDebugger_BreakPointCombo@@6B@
// AT v1522 0x00408750 ??1GplDebugView@@QAE@XZ
// AT 0x00405080 ??1LineDebugger_BreakPointCombo@@UAE@XZ
// AT 0x00614530 ??_7LineDebugger_ObjectListCombo@@6B@
// AT 0x00405190 ??1LineDebugger_ObjectListCombo@@UAE@XZ
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#if VERSION >= V1_0_0_26
#include <iostream.h>     // for the numbers of the guards (FITTED)
#endif

// The base of the views (its members are in another object).
#if VERSION > 7
// (the type records stand in the reverse order of these)
class LineDebugger_BreakPointCombo;
class GplDebugView_SuperComboBase;
class GplDebugView_BaseController;
class LineDebugger_ObjectListCombo;
class LineDebugger_ScriptNameCombo;
#endif
class GplDebugView_BaseController {
public:
    virtual ~GplDebugView_BaseController() = 0;
    virtual void V1(unsigned int a);
    virtual int V2(unsigned int a);
#if VERSION > 8
    virtual void v1522_0c();
#endif
    int m_04;
    int m_08;
    int m_0c;
    char m_10;
};

class GplDebugView_RootViewController : public GplDebugView_BaseController {
public:
    GplDebugView_RootViewController(const int &id);
    virtual ~GplDebugView_RootViewController();
};

class GplDebugView_VariablesViewController : public GplDebugView_BaseController {
public:
    GplDebugView_VariablesViewController(const int &id);
    virtual ~GplDebugView_VariablesViewController();
};

class GplDebugView_LocalVariablesController : public GplDebugView_BaseController {
public:
    GplDebugView_LocalVariablesController(const int &id);
    virtual ~GplDebugView_LocalVariablesController();
};

class GplDebugView_CallingAgentController : public GplDebugView_BaseController {
public:
    GplDebugView_CallingAgentController(const int &id);
    virtual ~GplDebugView_CallingAgentController();
};

class GplDebugView_CallStackController : public GplDebugView_BaseController {
public:
    GplDebugView_CallStackController(const int &id);
    virtual ~GplDebugView_CallStackController();
};

class GplDebugView_DebugOutTracker : public GplDebugView_BaseController {
public:
    GplDebugView_DebugOutTracker(const int &id);
    virtual ~GplDebugView_DebugOutTracker();
};

class GplDebugView_StatsTracker : public GplDebugView_BaseController {
public:
    GplDebugView_StatsTracker(const int &id);
    virtual ~GplDebugView_StatsTracker();
};

class GplDebugView_ScriptTracker : public GplDebugView_BaseController {
public:
    GplDebugView_ScriptTracker(const int &id);
    virtual ~GplDebugView_ScriptTracker();
};

class GplDebugView_LineDebugger : public GplDebugView_BaseController {
public:
    GplDebugView_LineDebugger(int tag, const int &id);
    virtual ~GplDebugView_LineDebugger();
    char m_14[0x18];
#if VERSION > 8
    char v1522_2c[0x10];
#elif VERSION >= V1_0_0_26
    char v26_2c[8];
#endif
};

class GplDebugView_Tracker : public GplDebugView_BaseController {
public:
    GplDebugView_Tracker(int tag, const int &id);
    virtual ~GplDebugView_Tracker();
};

class GplDebugView_Profiler : public GplDebugView_BaseController {
public:
    GplDebugView_Profiler(int tag, const int &id);
    virtual ~GplDebugView_Profiler();
    char m_14[0x28];
#if VERSION > 8
    char v1522_3c[0x20];
#endif
};

#if VERSION > 8
class GplDebugView_Breakpoints : public GplDebugView_BaseController {
public:
    GplDebugView_Breakpoints(int tag, const int &id);
    virtual ~GplDebugView_Breakpoints();
    int m_14;
};
#endif

class GplDebugView_Xml : public GplDebugView_BaseController {
public:
    GplDebugView_Xml(int tag, const int &id);
    virtual ~GplDebugView_Xml();
};

class GplDebugView_SuperComboBase : public GplDebugView_BaseController {
public:
    GplDebugView_SuperComboBase(const int &id);
    virtual ~GplDebugView_SuperComboBase();
    virtual void V1(unsigned int a);
    virtual int V2(unsigned int a);
#if VERSION > 8
    virtual void RemoveAll_v1522();
    virtual int Selected_v1522();
    virtual int Select_v1522(int row);
    virtual int Count_v1522();
#endif
    virtual void V3(int id);
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    char m_24;
};

#if VERSION > 8
// The first functions of the object there.
class GplDebugView;
GplDebugView *gDXW_00654120;     // (this object's or 00409cc0's: NOT KNOWN; 00409dc0's own part begins behind the hole at 007df454)
// (nothing calls it; its name is NOT KNOWN)
// FUNCTION v1522 0x00409500
void FUN_v1522_00409500(GplDebugView *v)
{
    gDXW_00654120 = v;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00409510 {
    void f(int a, int b, int c, int d);
    char pad0[0x14];
    int m_14, m_18, m_1c, m_20;
};

// FUNCTION v1522 0x00409510
void Small_v1522_00409510::f(int a, int b, int c, int d)
{
    m_14 = a;
    m_18 = b;
    m_1c = c;
    m_20 = d;
}
#endif

class LineDebugger_ScriptNameCombo : public GplDebugView_SuperComboBase {
public:
    LineDebugger_ScriptNameCombo(const int &id) : GplDebugView_SuperComboBase(id) {}
#if VERSION > 8
    // FITTED: an inline function of the class, by its place; its name is NOT KNOWN
    // FUNCTION v1522 0x00409590
    bool No_v1522() { return false; }
#endif
    virtual ~LineDebugger_ScriptNameCombo();
    
    virtual void V3(int id);
    virtual void V4(int, int);
};

class LineDebugger_BreakPointCombo : public GplDebugView_SuperComboBase {
public:
    LineDebugger_BreakPointCombo(const int &id) : GplDebugView_SuperComboBase(id) {}
    virtual ~LineDebugger_BreakPointCombo();
    virtual int V2(unsigned int a);
    virtual void V3(int id);
    virtual void Slot4();
};

class LineDebugger_ObjectListCombo : public GplDebugView_SuperComboBase {
public:
    LineDebugger_ObjectListCombo(const int &id) : GplDebugView_SuperComboBase(id) {}
    virtual ~LineDebugger_ObjectListCombo();
    
    virtual void V3(int id);
    virtual void V4(int, int);
};

// The debugger's view: the controllers by number.
class GplDebugView {
public:
    GplDebugView();
    ~GplDebugView();
    void FUN_00401470(const int &key, GplDebugView_BaseController *c);
    void FUN_004015c0(int v);
    GplDebugView_BaseController *FUN_004015d0(const int &key);
    int m_00[VERSION > 8 ? 17 : 8];
};

// One of the classes in this object's headers builds an array of objects with an inline constructor in an inline function that
// nothing here calls: the compiler wrote its loop over an array's constructors (004034b0) before the first function
// Which class it is is not known.
#if VERSION <= 8
struct Item_004034b0 {
    Item_004034b0() : m_00(0) {}
    int m_00;
};

struct Items_004034b0 {
    Items_004034b0() {}
    Item_004034b0 m_00[4];
};
#endif

void FUN_00401d60(GplDebugView &view, int key, ...);

extern GplDebugView *gDXW_00654120;
extern int gG_00698d8c;

#if VERSION > 8
static GplDebugView *g_v1522_007df44c;      // the one instance, made on first use
#else
static bool gA_0065411a;
#endif

// FUNCTION 0x004034e0
GplDebugView *FUNAU_004034e0()
{
#if VERSION > 8
    if (!g_v1522_007df44c) {
        g_v1522_007df44c = new GplDebugView;
        gDXW_00654120 = g_v1522_007df44c;
        g_v1522_007df44c->FUN_00401470(1, new GplDebugView_RootViewController(1));
        g_v1522_007df44c->FUN_00401470(3, new GplDebugView_VariablesViewController(3));
        g_v1522_007df44c->FUN_00401470(4, new GplDebugView_LocalVariablesController(4));
        g_v1522_007df44c->FUN_00401470(5, new GplDebugView_CallingAgentController(5));
        g_v1522_007df44c->FUN_00401470(6, new GplDebugView_CallStackController(6));
        if (0) ((LineDebugger_ScriptNameCombo *)0)->No_v1522();         // (without code: it asks for the copy)
        g_v1522_007df44c->FUN_00401470(7, new LineDebugger_ScriptNameCombo(7));
        g_v1522_007df44c->FUN_00401470(9, new LineDebugger_ObjectListCombo(9));
        g_v1522_007df44c->FUN_00401470(2, new GplDebugView_LineDebugger(0x31424447, 2));
        FUN_00401d60(*g_v1522_007df44c, 2, 7, 9, 3, 0);
        GplDebugView_SuperComboBase *c = (GplDebugView_SuperComboBase *)g_v1522_007df44c->FUN_004015d0(7);
        c->m_14 = 0x7ee;
        c->m_18 = 0x7f0;
        c->m_1c = 0x7ef;
        c->m_20 = 0x7f1;
        c = (GplDebugView_SuperComboBase *)g_v1522_007df44c->FUN_004015d0(9);
        c->m_14 = 0x7fe;
        c->m_18 = 0x801;
        c->m_1c = 0x7ff;
        c->m_20 = 0x800;
        g_v1522_007df44c->FUN_00401470(0x10, new GplDebugView_Breakpoints(0x36424447, 0x10));
        g_v1522_007df44c->FUN_00401470(10, new GplDebugView_Tracker(0x35424447, 10));
        g_v1522_007df44c->FUN_00401470(11, new GplDebugView_DebugOutTracker(11));
        g_v1522_007df44c->FUN_00401470(12, new GplDebugView_StatsTracker(12));
        g_v1522_007df44c->FUN_00401470(13, new GplDebugView_ScriptTracker(13));
        g_v1522_007df44c->FUN_00401470(14, new GplDebugView_Profiler(0x32424447, 14));
        g_v1522_007df44c->FUN_00401470(15, new GplDebugView_Xml(0x33424447, 15));
        g_v1522_007df44c->FUN_004015c0(gG_00698d8c);
    }
    return g_v1522_007df44c;
#else
    static GplDebugView gG_006540f8;
    if (!gA_0065411a) {
        gDXW_00654120 = &gG_006540f8;
        gG_006540f8.FUN_00401470(1, new GplDebugView_RootViewController(1));
        gG_006540f8.FUN_00401470(3, new GplDebugView_VariablesViewController(3));
        gG_006540f8.FUN_00401470(4, new GplDebugView_LocalVariablesController(4));
        gG_006540f8.FUN_00401470(5, new GplDebugView_CallingAgentController(5));
        gG_006540f8.FUN_00401470(6, new GplDebugView_CallStackController(6));
        gG_006540f8.FUN_00401470(7, new LineDebugger_ScriptNameCombo(7));
        gG_006540f8.FUN_00401470(8, new LineDebugger_BreakPointCombo(8));
        gG_006540f8.FUN_00401470(9, new LineDebugger_ObjectListCombo(9));
        gG_006540f8.FUN_00401470(2, new GplDebugView_LineDebugger(0x31424447, 2));
        FUN_00401d60(gG_006540f8, 2, 7, 8, 9, 3, 0);
        GplDebugView_SuperComboBase *c = (GplDebugView_SuperComboBase *)gG_006540f8.FUN_004015d0(7);
        c->m_14 = 0x7ee;
        c->m_18 = 0x7f0;
        c->m_1c = 0x7ef;
        c->m_20 = 0x7f1;
        c = (GplDebugView_SuperComboBase *)gG_006540f8.FUN_004015d0(8);
        c->m_14 = 0x7fa;
        c->m_18 = 0x7f8;
        c->m_1c = 0x7fb;
        c->m_20 = 0x7f9;
        c = (GplDebugView_SuperComboBase *)gG_006540f8.FUN_004015d0(9);
        c->m_14 = 0x7fe;
        c->m_18 = 0x801;
        c->m_1c = 0x7ff;
        c->m_20 = 0x800;
        gG_006540f8.FUN_00401470(10, new GplDebugView_Tracker(0x35424447, 10));
        gG_006540f8.FUN_00401470(11, new GplDebugView_DebugOutTracker(11));
        gG_006540f8.FUN_00401470(12, new GplDebugView_StatsTracker(12));
        gG_006540f8.FUN_00401470(13, new GplDebugView_ScriptTracker(13));
        gG_006540f8.FUN_00401470(14, new GplDebugView_Profiler(0x32424447, 14));
        gG_006540f8.FUN_00401470(15, new GplDebugView_Xml(0x33424447, 15));
        gG_006540f8.FUN_004015c0(gG_00698d8c);
        gA_0065411a = true;
    }
    return &gG_006540f8;
#endif
}

#if VERSION > 8
// Lets the one instance go. Its name is ours.
// FUNCTION v1522 0x00409bd0
void FUN_v1522_00409bd0()
{
    delete g_v1522_007df44c;
    g_v1522_007df44c = 0;
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00409c00 {
    int f();
    char pad0[0x3c];
    int m;
};
// FUNCTION v1522 0x00409c00
int Small_v1522_00409c00::f()
{
    if (0)
        FUN_v1522_00409bd0();     // FITTED: puts the function behind that one
    return m;
}
#endif

#endif
