// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// CL_FOLDER: 20               (the RTTI records stand in the original's order for most lengths)
// CL_FOLDER v26: 35
// CL_FOLDER 1.0.0.28-gold: 41
// CL_FOLDER 1.1.0.7: 3
// CL_FOLDER 1.5.1.2: 46
// CL_FOLDER 1.0.0.26: 7
// Object obj001 of the link (config/1.0.0.4/sources.tsv): the script debugger's views, GplDebugView.
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x006540da _?$S4@?1??FUN_00402140@GplDebugView@@QAEXPAH@Z@4EA
// AT 0x006540e0 _?gAK_006540e0@?1??FUN_00402140@GplDebugView@@QAEXPAH@Z@4V?$RWTValDlist@H@@A
// AT 0x006540e0 _?gG_006540e0@?1??FUN_00402140@GplDebugView@@QAEXPAH@Z@4V?$RWTValDlist@H@@A
// AT 0x004022a0 _$E5
// AT 0x005e878c _atexit
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x006540d4 ?_Nil@?$_Tree@HU?$pair@$$CBHPAVGplDebugView_BaseController@@@std@@U_Kfn@?$map@HPAVGplDebugView_BaseController@@U?$less@H@std@@V?$allocator@PAVGplDebugView_BaseController@@@3@@2@U?$less@H@2@V?$allocator@PAVGplDebugView_BaseController@@@2@@std@@1PAU_Node@12@A
// AT 0x006540d0 ?_Nilrefs@?$_Tree@HU?$pair@$$CBHPAVGplDebugView_BaseController@@@std@@U_Kfn@?$map@HPAVGplDebugView_BaseController@@U?$less@H@std@@V?$allocator@PAVGplDebugView_BaseController@@@3@@2@U?$less@H@2@V?$allocator@PAVGplDebugView_BaseController@@@2@@std@@1IA
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
#if VERSION > 8
#include <math.h>            // FITTED: the numbers of the precompiled part
#endif
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <algorithm>
#include <stdarg.h>
#include <stdlib.h>
#include <list>
#include <map>
#include "rw/tvdlist.h"
#include "rw/tvmap.h"
#if VERSION > 8
#include "game/debug/GplDebugView_part.h"
#include <stddef.h>          // (the precompiled part reaches to here)
#endif
#pragma hdrstop
#include <ddraw.h>           // FITTED: for the place of the initializers
#if VERSION >= V1_0_0_28 && !EXPANSION
#include "rw/btrdict.h"     // for the numbers of the guards (FITTED)
#endif

#if VERSION > 7
// (the type records stand in the reverse order of these)
class GplDebugView_PollingVisitor;
class GplDebugView_RedrawVisitor;
class GplDebugView_ButtonPressVisitor;
#elif VERSION == V1_0_0_28 || VERSION == V1_1_0_11
// (the type records stand in the reverse order of these)
class GplDebugView_PollingVisitor;
class GplDebugView_Visitor;
class GplDebugView_RedrawVisitor;
class GplDebugView_ButtonPressVisitor;
#elif VERSION > V1_1_0_11 && EXPANSION
class GplDebugView_Visitor;
class GplDebugView_RedrawVisitor;
class GplDebugView_ButtonPressVisitor;
class GplDebugView_PollingVisitor;
#endif
#if VERSION > 7
#define gAK_006540e0 gG_006540e0       // (its name decides its place among the variables)
#endif
class GplDebugView_Owner {
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual void V07(); virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24();
    virtual int Slot25(int a, int b, int c, int d);
};

// The base of the views of the debugger (the class itself is in another object file; only its members used here).
class GplDebugView_BaseController {
public:
#if VERSION > 8
    virtual ~GplDebugView_BaseController();
#else
    virtual void V00();
#endif
    virtual void Slot1(int a);
    virtual unsigned Slot2(int a);
#if VERSION > 8
    virtual bool v1522_0c();
#endif
    void FUN_00403c30(int *p);
    void FUN_00403c80();
    int Id() const { return m_04; }
#if VERSION > 8
    // FUNCTION v1522 0x004049c0
    GplDebugView_Owner *Owner() const { return m_08; }
    // FUNCTION v1522 0x00404b00
    void Shown(bool v) { m_10 = v; }
    // FUNCTION v1522 0x00404b10
    bool Shown() { return m_10; }
#endif
    GplDebugView_BaseController *Next() const { return m_0c; }
    int m_04;
    GplDebugView_Owner *m_08;
    GplDebugView_BaseController *m_0c;
#if VERSION > 8
    bool m_10;
#else
    char m_10;
#endif
};

// The window manager (another object file); slot 2 is the call used here.
class Class_Mgr_004b9b50 {
public:
    virtual void V00();
    virtual void V01();
    virtual void Slot2();
};
extern "C" Class_Mgr_004b9b50 *FUN_004b9b50(void);
extern "C" void FUN_004bbce0(const char *msg);

#if VERSION <= 8
class Class_00533030 {          // the mouse cursor object
public:
#if VERSION > 8
    virtual void V00(); virtual void V01(); virtual void V02();
    virtual
#endif
    void FUN_00533030(int a, int b);
};
class Class_006568a8 {
public:
    char m_00[0xc];
#if VERSION >= V1_0_0_26
#if VERSION > 7
    char v26_0c[0x10];
#else
    char v26_0c[8];
#endif
#endif
    Class_00533030 *m_0c;
};
#endif
extern Class_006568a8 *gQYX_006568a8;
extern int gG_00698d88;

class GplDebugView_Visitor {
public:
    GplDebugView_Visitor();
    ~GplDebugView_Visitor();
    virtual bool Visit(GplDebugView_BaseController *c, int a) = 0;
};

#if VERSION >= V1_0_0_26 && VERSION <= 8
class GplDebugView_PollingVisitor : public GplDebugView_Visitor {
public:
    GplDebugView_PollingVisitor() : m_04(0) {}
    virtual bool Visit(GplDebugView_BaseController *c, int a);
    int Key() const { return m_04; }
    int m_04;
};
#endif

class GplDebugView_RedrawVisitor : public GplDebugView_Visitor {
public:
    virtual bool Visit(GplDebugView_BaseController *c, int a);
};

class GplDebugView_ButtonPressVisitor : public GplDebugView_Visitor {
public:
    GplDebugView_ButtonPressVisitor() : m_04(0) {}
    virtual bool Visit(GplDebugView_BaseController *c, int a);
    unsigned State() const { return m_04; }
    unsigned m_04;
};
#if VERSION > 8
class GplDebugView_PollingVisitor : public GplDebugView_Visitor {
public:
    GplDebugView_PollingVisitor() : m_04(0) {}
    virtual bool Visit(GplDebugView_BaseController *c, int a);
    int Key() const { return m_04; }
    int m_04;
};
#endif

#if VERSION < V1_0_0_26
class GplDebugView_PollingVisitor : public GplDebugView_Visitor {
public:
    GplDebugView_PollingVisitor() : m_04(0) {}
    virtual bool Visit(GplDebugView_BaseController *c, int a);
    int Key() const { return m_04; }
    int m_04;
};
#endif

// Its constructor is the one the compiler makes (00401ad0).
class GplDebugView_InitializationVisitor : public GplDebugView_Visitor {
public:
#if VERSION > 8
    GplDebugView_InitializationVisitor();
#endif
    virtual bool Visit(GplDebugView_BaseController *c, int a);
};

#if VERSION <= 8
class GplDebugView_MessageVisitor : public GplDebugView_Visitor {
public:
#if VERSION > 8
    GplDebugView_MessageVisitor();
#else
    GplDebugView_MessageVisitor() : m_04(0), m_08(0) {}
#endif
    virtual bool Visit(GplDebugView_BaseController *c, int a);
    char m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
};

class GplDebugView_GetViewAboveVisitor : public GplDebugView_Visitor {
public:
#if VERSION > 8
    GplDebugView_GetViewAboveVisitor();
#else
    GplDebugView_GetViewAboveVisitor() : m_04(0), m_08(0), m_0c(0) {}
#endif
    virtual bool Visit(GplDebugView_BaseController *c, int a);
    GplDebugView_BaseController *m_04;
    GplDebugView_BaseController *m_08;
    GplDebugView_BaseController *m_0c;
};

#endif
#if VERSION > 8
// The id of a view as the list below keeps it: a type of its own (its helpers are not those of the lists of ints; which type is NOT KNOWN).
enum Id_v1522 { ID_V1522_NONE };
#endif
typedef RWTValDlist<GplDebugView_BaseController *> ViewList;

// The debugger's view: the controllers it holds in a list of chains.
class GplDebugView {
public:
    GplDebugView();
    ~GplDebugView();
    int FUN_00401810();
    int FUN_00401850();
#if VERSION > 8
    // FUNCTION v1522 0x00404c10
    static GplDebugView *Instance();
#endif
    int FUN_00401d20() const;
#if VERSION > 8
    bool FUN_00401d30(GplDebugView_BaseController *c);
#else
    bool FUN_00401d30(GplDebugView_BaseController *c);
#endif
    void FUN_004015c0(int v);
    GplDebugView_BaseController *FUN_004015d0(int *key);
    void FUN_00401470(int *key, GplDebugView_BaseController *c);
    void FUN_00401860(GplDebugView_BaseController *c, int *key);
    int FUN_00401b50(GplDebugView_BaseController *c);
    void FUN_00401720(int *key);
    void FUN_00402140(int *mode);
#if VERSION > 8
    unsigned FUN_004012d0(int window);
    void Open_v1522_00408b20(int window);
#else
    unsigned FUN_004012d0();
#endif
    int FUN_00401cc0(GplDebugView_BaseController *c);
    void FUN_00401df0(GplDebugView_Visitor *v, int a);
    void FUN_00401e40(GplDebugView_Visitor *v, int a);
    void FUN_00401ff0(int a);
    void FUN_004020a0(int a, unsigned char flag);
    void FUN_00402300(int a, int code, int p3, int p4, int *res);

    RWTValMap<int, GplDebugView_BaseController *, std::less<int> > m_00;
#if VERSION > 8
    typedef std::allocator<Id_v1522>::value_type Id_type;
#endif
    ViewList m_14;
    int m_1c;
#if VERSION > 8
    char m_20;                  // whether the views are being put back
#endif
};

extern GplDebugView *gDXW_00654120;
#if VERSION > 8
inline GplDebugView *GplDebugView::Instance() { return gDXW_00654120; }
#endif

#if VERSION > 8
struct Order_00408ce0 : std::less<int> { Order_00408ce0() {} };     // LIKELY: the map's comparator has a constructor (its byte is not set to 0)
#endif
// FUNCTION 0x00401000
GplDebugView::GplDebugView()
#if VERSION > 8
    : m_00(std::less<int>())
#endif
{
#if VERSION > 8
    m_20 = m_1c = 0;
#endif
}

#if VERSION > 8
// FUNCTION v1522 0x00408750
#else
// FUNCTION 0x004011b0
#endif
GplDebugView::~GplDebugView()
{
#if VERSION > 8
    for (RWTValMap<int, GplDebugView_BaseController *, std::less<int> >::iterator i = m_00.begin(); i != m_00.end(); i++)
        delete (*i).second;
#endif
}

#if VERSION >= V1_0_0_26
class Pointer_004d4370 {
public:
    bool FUN_v26_004c4b30();            // whether the pointer is shown
    void FUN_004d4d70(int on);
};
Pointer_004d4370 *FUN_004d4370();
#if VERSION > 8
bool FUN_005c70a0(unsigned flag);
#endif
#endif

#if VERSION > 8
// FUNCTION 0x00401440
inline bool GplDebugView_PollingVisitor::Visit(GplDebugView_BaseController *c, int a)
{
    if (c->Owner()) {
        c->FUN_00403c30(&m_04);
        return false;
    }
    m_04 = 0;
    return true;
}
#endif
// FUNCTION 0x004012d0
#if VERSION > 8
unsigned GplDebugView::FUN_004012d0(int window)
{
    unsigned r = 0;
    if (FUN_005c70a0(0x2000)) {
        bool shown = FUN_004d4370()->FUN_v26_004c4b30();
        FUN_004d4370()->FUN_004d4d70(0);
        GplDebugView_ButtonPressVisitor *button = new GplDebugView_ButtonPressVisitor;
        GplDebugView_PollingVisitor *poll = new GplDebugView_PollingVisitor;
        { int mode = 1; FUN_00402140(&mode); }
        if (window)
            Open_v1522_00408b20(window);
        FUN_00401ff0(0xefbeadde);
        bool done = false;
        while (!done) {
            FUN_00401e40(poll, 0);
            if (poll->Key() != 0) {
                FUN_00401e40(button, poll->Key());
                r = button->State();
                if (r & 4)
                    done = true;
                else
                    FUN_00401ff0(poll->Key());
            } else
                FUN_004b9b50()->Slot2();
        }
        int off = 0;
        FUN_00402140(&off);
        gQYX_006568a8->Cursor()->FUN_00533030(0, gG_00698d88);
        delete poll;
        delete button;
        if (shown)
            FUN_004d4370()->FUN_004d4d70(1);
    }
    return r;
}
#else
unsigned GplDebugView::FUN_004012d0()
{
#if VERSION >= V1_0_0_26
    bool shown = FUN_004d4370()->FUN_v26_004c4b30();
    FUN_004d4370()->FUN_004d4d70(0);
#endif
    GplDebugView_ButtonPressVisitor *button = new GplDebugView_ButtonPressVisitor;
    GplDebugView_PollingVisitor *poll = new GplDebugView_PollingVisitor;
    int mode = 1;
    FUN_00402140(&mode);
    unsigned r;
    FUN_00401ff0(0xefbeadde);
    for (;;) {
        FUN_00401e40(poll, 0);
        if (poll->Key() == 0) {
            FUN_004b9b50()->Slot2();
            continue;
        }
        FUN_00401e40(button, poll->Key());
        r = button->State();
        if (r & 4)
            break;
        FUN_00401ff0(poll->Key());
    }
    mode = 0;
    FUN_00402140(&mode);
    gQYX_006568a8->m_0c->FUN_00533030(0, gG_00698d88);
    delete poll;
    delete button;
#if VERSION >= V1_0_0_26
    if (shown)
        FUN_004d4370()->FUN_004d4d70(1);
#endif
    return r;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00401440
bool GplDebugView_PollingVisitor::Visit(GplDebugView_BaseController *c, int a)
{
    if (c->m_08) {
        c->FUN_00403c30(&m_04);
        return false;
    }
    m_04 = 0;
    return true;
}
#endif

// FUNCTION 0x00401470
void GplDebugView::FUN_00401470(int *key, GplDebugView_BaseController *c)
{
    m_00[*key] = c;
}

// FUNCTION 0x004015c0
void GplDebugView::FUN_004015c0(int v)
{
    m_1c = v;
}
#if VERSION > 8
class GplDebugView_GetViewAboveVisitor : public GplDebugView_Visitor {
public:
    GplDebugView_GetViewAboveVisitor();
    virtual bool Visit(GplDebugView_BaseController *c, int a);
    // FUNCTION v1522 0x00403d50
    void Of(GplDebugView_BaseController *c) { m_04 = c; }       // (the names of the small functions are ours)
    // FUNCTION v1522 0x00403d60
    GplDebugView_BaseController *Above() const { return m_0c; }
    GplDebugView_BaseController *m_04;
    GplDebugView_BaseController *m_08;
    GplDebugView_BaseController *m_0c;
};
class GplDebugView_MessageVisitor : public GplDebugView_Visitor {
public:
    GplDebugView_MessageVisitor();
    virtual bool Visit(GplDebugView_BaseController *c, int a);
    // FUNCTION v1522 0x00403d70
    void Ask(int a, int b, int code) { m_0c = a; m_10 = b; m_14 = code; }
    // FUNCTION v1522 0x00403d90
    int Result() const { return m_08; }
    // FUNCTION v1522 0x00403da0
    bool Handled() { return m_04; }
    bool m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
};
#endif

// FUNCTION 0x004015d0
GplDebugView_BaseController *GplDebugView::FUN_004015d0(int *key)
{
    return m_00[*key];
}

#if VERSION > 8
inline GplDebugView_InitializationVisitor::GplDebugView_InitializationVisitor() {}
// FUNCTION 0x004017d0
inline bool GplDebugView_InitializationVisitor::Visit(GplDebugView_BaseController *c, int a)
{
    if (!c->Shown()) {
        c->Slot2(0xadbeadde);
        c->Shown(true);
        return true;
    }
    if (!c->v1522_0c())
        c->Slot1(0xefbeadde);
    return true;
}
#endif
// FUNCTION 0x00401720
void GplDebugView::FUN_00401720(int *key)
{
    m_14.append(m_00[*key]);
    GplDebugView_InitializationVisitor *v = new GplDebugView_InitializationVisitor;
    FUN_00401e40(v, 0xadbeadde);
    delete v;
}


#if VERSION <= 8
// FUNCTION 0x004017d0
bool GplDebugView_InitializationVisitor::Visit(GplDebugView_BaseController *c, int a)
{
    if (!c->m_10) {
        c->Slot2(0xadbeadde);
        c->m_10 = 1;
        return true;
    }
#if VERSION > 8
    if (!c->v1522_0c())
        c->Slot1(0xefbeadde);
    return true;
#else
    c->Slot1(0xefbeadde);
    return true;
#endif
}
#endif

// FUNCTION 0x00401810
int GplDebugView::FUN_00401810()
{
    return m_14.removeLast()->Id();
}


// FUNCTION 0x00401850
int GplDebugView::FUN_00401850()
{
    return m_14.entries();
}

#if VERSION > 8
inline GplDebugView_GetViewAboveVisitor::GplDebugView_GetViewAboveVisitor() : m_04(0), m_08(0), m_0c(0) {}
// FUNCTION 0x00401b10
inline bool GplDebugView_GetViewAboveVisitor::Visit(GplDebugView_BaseController *c, int a)
{
    if (c == m_04) {
        m_0c = m_08;
        return false;
    }
    if (GplDebugView::Instance()->FUN_00401d30(c))
        m_08 = c;
    return true;
}
#endif
// FUNCTION 0x00401860
void GplDebugView::FUN_00401860(GplDebugView_BaseController *c, int *key)
{
    GplDebugView_GetViewAboveVisitor *v = new GplDebugView_GetViewAboveVisitor;
#if VERSION > 8
    v->Of(c);
#else
    v->m_04 = c;
#endif
    FUN_00401e40(v, 0);
#if VERSION > 8
    GplDebugView_BaseController *above = v->Above();
#else
    GplDebugView_BaseController *above = v->m_0c;
#endif
    if (above) {
        size_t i = m_14.index(above);
        m_14.insertAt(i, FUN_004015d0(key));
    } else
        FUN_00401720(key);
#if VERSION > 8
    GplDebugView_InitializationVisitor *init = new GplDebugView_InitializationVisitor;
#else
    GplDebugView_Visitor *init = new GplDebugView_InitializationVisitor;
#endif
    FUN_00401e40(init, 0xadbeadde);
    delete v;
    delete init;
}

#if VERSION <= 8
// FUNCTION 0x00401b10
bool GplDebugView_GetViewAboveVisitor::Visit(GplDebugView_BaseController *c, int a)
{
    if (c == m_04) {
        m_0c = m_08;
        return false;
    }
    if (gDXW_00654120->FUN_00401d30(c))
        m_08 = c;
    return true;
}
#endif

// FUNCTION 0x00401b50
int GplDebugView::FUN_00401b50(GplDebugView_BaseController *c)
{
    GplDebugView_GetViewAboveVisitor *v = new GplDebugView_GetViewAboveVisitor;
#if VERSION > 8
    v->Of(c);
#else
    v->m_04 = c;
#endif
    FUN_00401e40(v, 0);
#if VERSION > 8
    GplDebugView_BaseController *above = v->Above();
#else
    GplDebugView_BaseController *above = v->m_0c;
#endif
    if (above)
        return m_14.removeAt(m_14.index(above))->Id();
    return FUN_00401810();
    delete v;           // never reached: the original leaks the visitor here, and the compiler still counts this line
}

// FUNCTION 0x00401cc0
int GplDebugView::FUN_00401cc0(GplDebugView_BaseController *c)
{
    GplDebugView_GetViewAboveVisitor *v = new GplDebugView_GetViewAboveVisitor;
#if VERSION > 8
    v->Of(c);
#else
    v->m_04 = c;
#endif
    FUN_00401e40(v, 0);
#if VERSION > 8
    if (v->Above())
        return v->Above()->Id();
#else
    if (v->m_0c)
        return v->m_0c->m_04;
#endif
    return 0;
}

// FUNCTION 0x00401d20
int GplDebugView::FUN_00401d20() const
{
    return m_14.last()->m_04;
}

#if VERSION <= 8
// FUNCTION 0x00401d30
bool GplDebugView::FUN_00401d30(GplDebugView_BaseController *c)
{
    return std::find(m_14.begin(), m_14.end(), c) != m_14.end();
}
#endif

// FUNCTION 0x00401d60
void FUN_00401d60(RWTValMap<int, GplDebugView_BaseController *, std::less<int> > &m, int key, ...)
{
    va_list ap;
    va_start(ap, key);
    GplDebugView_BaseController *prev = m[key];
    int k;
    while ((k = va_arg(ap, int)) != 0) {
        GplDebugView_BaseController *cur = m[k];
        prev->m_0c = cur;
        prev = cur;
    }
}

// FUNCTION 0x00401df0
void GplDebugView::FUN_00401df0(GplDebugView_Visitor *v, int a)
{
#if VERSION > 8
    for (ViewList::iterator it = m_14.begin(); it != m_14.end(); it++) {
#else
    ViewList::iterator it;
    for (it = m_14.begin(); it != m_14.std().end(); it++) {
#endif
        for (GplDebugView_BaseController *c = *it; c; c = c->Next()) {
            bool go = v->Visit(c, a);
            if (!go)
                return;
        }
    }
}

// FUNCTION 0x00401e40
void GplDebugView::FUN_00401e40(GplDebugView_Visitor *v, int a)
{
    ViewList q;
    GplDebugView_BaseController *c = 0;
    std::list<GplDebugView_BaseController *>::reverse_iterator r;
#if VERSION > 8
    typedef RWTValMap<int, GplDebugView_BaseController *, std::less<int> > Views;
    if (0) ((RW_VBase<std::map<int, GplDebugView_BaseController *, std::less<int>, std::allocator<GplDebugView_BaseController *> >, Views> &)m_00).std();        // FITTED: no code; the map's std() has a copy in front of the list's
#endif
    for (r = m_14.std().rbegin(); r != m_14.std().rend(); r++) {
        for (c = *r; c; c = c->m_0c)
            q.append(c);
        while (q.entries() > 0) {
            if (!v->Visit(q.last(), a))
                goto done;
            q.removeLast();
        }
    }
done:
    q.clear();
}

#if VERSION > 8
// Opens the debugger with one of the first view's windows.
// FUNCTION v1522 0x00408b20
void GplDebugView::Open_v1522_00408b20(int window)
{
    if (window == 2) {
        int k = 1;
        FUN_004015d0(&k)->Slot2(0x7db);
    } else if (window == 0x10) {
        int k = 1;
        FUN_004015d0(&k)->Slot2(0x83a);
    } else if (window == 0xa) {
        int k = 1;
        FUN_004015d0(&k)->Slot2(0x7dc);
    } else if (window == 0xe) {
        int k = 1;
        FUN_004015d0(&k)->Slot2(0x7dd);
    }
}
#endif

// FUNCTION 0x00401ff0
void GplDebugView::FUN_00401ff0(int a)
{
    GplDebugView_RedrawVisitor *v = new GplDebugView_RedrawVisitor;
    FUN_00401df0(v, a);
    delete v;
    FUN_004b9b50()->Slot2();
}

// FUNCTION 0x004020a0
void GplDebugView::FUN_004020a0(int a, unsigned char flag)
{
    int res;
    FUN_00402300(a, 0x3c, flag, 0, &res);
    if (flag == 0) {
        if (res < 0) {
            for (int i = 0; i < abs(res); i++)
                FUN_00402300(a, 0x3c, 1, 0, &res);
        }
    } else {
        if (res > 1)
            for (int i = 1; i < res; i++)
                FUN_00402300(a, 0x3c, 0, 0, &res);
    }
}

// FUNCTION 0x00402140
void GplDebugView::FUN_00402140(int *mode)
{
#if VERSION > 8
    static RWTValDlist<Id_v1522> gAK_006540e0;
    if (*mode == 0) {
        gAK_006540e0.clear();
        for (ViewList::iterator it = m_14.begin(); it != m_14.end(); it++)
            gAK_006540e0.append((Id_v1522)(*it)->Id());
    } else {
        m_20 = 1;
        if (gAK_006540e0.entries() > 0) {
            while (FUN_00401850() > 0)
                FUN_00401810();
            while (gAK_006540e0.entries() > 0) {
                FUN_00401720((int *)&gAK_006540e0.first());
                gAK_006540e0.removeFirst();
            }
        } else {
            int k = 1;
            FUN_00401720(&k);
            k = 2;
            FUN_00401720(&k);
            k = 4;
            FUN_00401720(&k);
        }
        m_20 = 0;
    }
#else
    static RWTValDlist<int> gAK_006540e0;
    if (*mode == 0) {
        gAK_006540e0.clear();
        ViewList::iterator it;
        for (it = m_14.begin(); it != m_14.end(); it++)
            gAK_006540e0.append((*it)->Id());
    } else if (gAK_006540e0.entries() > 0) {
        while (FUN_00401850() > 0)
            FUN_00401810();
        while (gAK_006540e0.entries() > 0) {
            FUN_00401720(&gAK_006540e0.first());
            gAK_006540e0.removeFirst();
        }
    } else {
        int k = 1;
        FUN_00401720(&k);
        k = 2;
        FUN_00401720(&k);
        k = 4;
        FUN_00401720(&k);
    }
#endif
}

#if VERSION > 8
inline GplDebugView_MessageVisitor::GplDebugView_MessageVisitor() : m_04(0), m_08(0) {}
// FUNCTION 0x00402380
inline bool GplDebugView_MessageVisitor::Visit(GplDebugView_BaseController *c, int a)
{
    if (c->Owner()) {
        m_08 = c->Owner()->Slot25(a, m_14, m_0c, m_10);
        m_04 = 1;
        return false;
    }
    return true;
}
#endif
// FUNCTION 0x00402300
void GplDebugView::FUN_00402300(int a, int code, int p3, int p4, int *res)
{
    GplDebugView_MessageVisitor *m = new GplDebugView_MessageVisitor;
#if VERSION > 8
    m->Ask(p3, p4, code);
    FUN_00401e40(m, a);
    *res = m->Result();
    if (!m->Handled())
#else
    m->m_0c = p3;
    m->m_10 = p4;
    m->m_14 = code;
    FUN_00401e40(m, a);
    *res = m->m_08;
    if (!m->m_04)
#endif
        FUN_004bbce0("Unhandled message in debugger view stack");
    delete m;
}

#if VERSION > 8
// (nothing calls it; its name is NOT KNOWN)
#endif

#if VERSION <= 8
// FUNCTION 0x00402380
bool GplDebugView_MessageVisitor::Visit(GplDebugView_BaseController *c, int a)
{
#if VERSION > 8
    GplDebugView_Owner *o = c->m_08;
    if (o) {
        m_08 = o->Slot25(a, m_14, m_0c, m_10);
#else
    if (c->m_08) {
        m_08 = c->m_08->Slot25(a, m_14, m_0c, m_10);
#endif
        m_04 = 1;
        return false;
    }
    return true;
}
#endif

// FUNCTION 0x004023c0
bool GplDebugView_RedrawVisitor::Visit(GplDebugView_BaseController *c, int a)
{
    c->Slot1(a);
    c->FUN_00403c80();
    return true;
}

// FUNCTION 0x004023e0
bool GplDebugView_ButtonPressVisitor::Visit(GplDebugView_BaseController *c, int a)
{
    m_04 = c->Slot2(a);
    if ((m_04 & 1) == 0 && (m_04 & 4) == 0)
        return true;
    return false;
}

// FUNCTION 0x00402410
GplDebugView_Visitor::GplDebugView_Visitor()
{
}

#if VERSION > 8
inline bool GplDebugView::FUN_00401d30(GplDebugView_BaseController *c) { return m_14.contains(c); }
#endif
// FUNCTION 0x00402420
GplDebugView_Visitor::~GplDebugView_Visitor()
{
}

