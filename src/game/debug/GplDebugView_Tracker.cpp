// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj009 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00403b90 ??0GplDebugView_BaseController@@QAE@H@Z
// AT 0x00403bb0 ??0GplDebugView_BaseController@@QAE@HH@Z
// AT 0x00403c00 ??1GplDebugView_BaseController@@UAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c48e0 ??0GplAgentRef@@QAE@H@Z
// AT 0x005c4f20 ?v3@GplAgentRef@@UAE?AVRWCString@@XZ
// AT 0x006145c0 ??_7GplType@@6B@
// AT 0x005e87cd _sprintf
// AT 0x005e881f __snprintf
#if VERSION > 7
#include <strstrea.h>   // FITTED: the order of the initializers
#include "rw/tvhdict.h"
#endif
#include <iostream>
#include "common/angle.h"
#include <vector>
#include <string.h>
#include <stdio.h>
#include <map>
#include "rw/cstring.h"
#include "rw/tvmap.h"
#include "cglib/CYString.h"
#include "common/nameless.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop
#include <windows.h>  // FITTED, no evidence: the order of the initializers
#include <limits>     // FITTED
#endif

#if VERSION > 8
#include "game/debug/GplDebugView_Tracker_v1522.h"
#include <stddef.h>          // the header above stands inside the precompiled part: by the order of the functions
// (written out: the program has no copy of functions for these)
#define WINDOW(v) ((Window_v1522_006651d0 *)((const CYString *)(v))->length())
#define PROPERTIES(u) (*(Properties_004113d0 *)&((Class_Game *)(u))->AllProps())
// The agent table's storage.
typedef RWTValMap<int, Item_005cc630 *, std::less<int> > AgentMap;
class Class_005cc180 {
public:
    AgentMap::iterator Begin() { return m_28.begin(); }
    AgentMap::iterator End() { return m_28.end(); }
    Item_005cc630 *Record(int n)
    {
        AgentMap::iterator it = Begin();
        std::advance(it, n);
        return (*it).second;
    }
    char m_00[0x58];
    AgentMap m_28;
};
class Class_005c24d0 {
public:
    int m_00;
    Class_005cc180 *m_04;
};
Class_005c24d0 *FUN_005c29d0();
#else
extern int gG_006fa894;      // the game clock

// A running time in a script function's record: start, length and state.
struct Timer_00411220 {
    int Left(const int &now) const
    {
        return m_04 > now ? m_00 - now + m_04 : m_00 - now + m_04;
    }
    unsigned m_00;
    unsigned m_04;
};
class GplFunction {
public:
    char m_00[VERSION > 8 ? 0x44 : 0x34];
    int State() const { return m_3c & ~0x80; }
    Timer_00411220 m_34;
    int m_3c;
};

// The script values' common base.
class GplType {
public:
    GplType() {}
    virtual ~GplType() {}
    virtual void v1() = 0;
    virtual CYString v2();
    virtual CYString v3();
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual GplType *v6(GplType *o) = 0;
    virtual void v7();
#if VERSION > 7
    virtual int v1512_20(void *a);
#endif
    virtual void v8();
    virtual int *v9();
    virtual char *v10();
    virtual void v11();
    virtual void v12();
    virtual int *v13();
    virtual void v14();
    virtual void v15();
    virtual GplType *v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual GplFunction *v20();
    int m_04;
    int Type() { return m_04; }
};

// The script value that refers to an agent; its constructor and name are in the program.
class GplAgentRef : public GplType {
public:
    GplAgentRef(int id);
    virtual void v1();
    virtual CYString v3();
    virtual void v4();
    virtual void v5();
    virtual GplType *v6(GplType *o);
    int m_08;
    void *m_0c;
};

typedef RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > PropertyMap;

#if VERSION >= V1_0_0_26
struct Name_004113d0 {
    CYString m_00;
};
struct Kind_004113d0 {
    char m_00[0xc];
    Name_004113d0 *m_0c;
};
class GplUnit_005c56d0;
struct Link_004113d0 {
    GplUnit_005c56d0 *m_00;
    long *m_04;
};
struct Holder_0054d8d0 {
    char m_00[0xc];
    Link_004113d0 *m_0c;
    Link_004113d0 *m_10;
};
class Links_004113d0 {
public:
    Holder_0054d8d0 *FUN_0054d8d0(int tag);
    int m_00;
};
struct Kind_0054d8d0 {
    Kind_0054d8d0(int t, const char *n) : tag(t), name(n) {}
    int tag;
    const char *name;
};
class Items_004b7a90 {
public:
    const CYString &FUN_004b7a90(int number);
};
#endif

// The game object an agent record stands for.
class GplUnit_005c56d0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual GplUnit_005c56d0 *v7(int a);
    virtual void v8();
    virtual int v9();
    PropertyMap::iterator Begin() { return m_04.begin(); }
    PropertyMap::iterator End() { return m_04.end(); }
    PropertyMap m_04;
    char m_14[0x60 - 0x14];
    int m_60;
    char m_64[0xc];
    int m_70;
#if VERSION >= V1_0_0_26
    char m_74[0xc];
    Kind_004113d0 *m_80;
    char m_84[0x10];
    Links_004113d0 m_94;        // the units that go with it
#endif
};

// An agent's variables, ordered by name without regard to case.
typedef RWTValMap<CYString, GplType *, string_less_ci> VariableMap;

// An agent's record in the game's agent table.
class Item_005cc630 {
public:
    int FUN_005c5710();
    GplUnit_005c56d0 *FUN_005c56d0();
    VariableMap *m_00;
    char m_04[0x25];
#if VERSION >= V1_0_0_26
    char v26_29[8];
#endif
#if VERSION > 7
    char m_v1512_31;
    void Trace(bool on) { m_29 = on; }
#else
    void Trace(bool on) { m_29 = on; }
#endif
    bool m_29;
};

// The agent table's storage.
typedef RWTValMap<int, Item_005cc630 *, std::less<int> > AgentMap;
class Class_005cc180 {
public:
    AgentMap::iterator Begin() { return m_28.begin(); }
    AgentMap::iterator End() { return m_28.end(); }
    Item_005cc630 *Record(int n)
    {
        AgentMap::iterator it = Begin();
        std::advance(it, n);
        return (*it).second;
    }
    char m_00[VERSION > 8 ? 0x58 : 0x28];
    AgentMap m_28;
};

class Class_005c24d0 {
public:
    int m_00;
    Class_005cc180 *m_04;
};
Class_005c24d0 *FUN_005c29d0();

// The game and its lists of units.
class Class_00539060_obj {
public:
    GplUnit_005c56d0 *FUN_00539060(int a, int b);
    GplUnit_005c56d0 *Find(int a) { return FUN_00539060(a, 0); }
};
struct Class_Base_18 {
    GplUnit_005c56d0 *Find(int a) { return m_84->Find(a); }
#if VERSION >= V1_0_0_26
    Items_004b7a90 *FUN_004808f0();
#endif
    char m_00[VERSION > 8 ? 0x8c : 0x84];
    Class_00539060_obj *m_84;
};
struct Game_006fa87c {
    char m_00[0x10];
    Class_Base_18 *m_10;
};
extern Game_006fa87c *gE_006fa87c;

// The name of a unit property (NamedColors.cpp).
struct Class_0053a2b0 {
    int m_00;
    const char *m_04;
    const char *Name() const { return m_04; }
};
Class_0053a2b0 *FUN_0053a540(const unsigned long &id);


// The base of the debug windows; its members are in another object.
class GplDebugView_BaseController {
public:
    int FUN_00403ce0(int id, int cmd, int a, int b);
    int Selection(int id) { return FUN_00403ce0(id, 0x22, 0, 0); }
    int Count(int id) { return FUN_00403ce0(id, 0x18, 0, 0); }
    void RemoveLine(int id, int n) { FUN_00403ce0(id, 0x27, n, 0); }
    void AddLine(int id, const char *text) { FUN_00403ce0(id, 0x26, -1, (int)text); }
    void Select(int id, int n) { FUN_00403ce0(id, 0x1b, n, 0); }
    GplDebugView_BaseController(int a);
    GplDebugView_BaseController(int a, int b);
    virtual ~GplDebugView_BaseController() = 0;
    virtual void V1(unsigned msg);
    virtual int V2(unsigned msg);
};

// The debug view manager behind gDXW_00654120.
class Class_00401cc0 {
public:
    int FUN_00401cc0(GplDebugView_BaseController *c);
    void FUN_00401b50(GplDebugView_BaseController *c);
    void FUN_00401720(const int &v);
};
extern Class_00401cc0 *gDXW_00654120;

#endif

class GplDebugView_Tracker : public GplDebugView_BaseController {
public:
    GplDebugView_Tracker(int a);
    GplDebugView_Tracker(int a, int b);
    virtual ~GplDebugView_Tracker();
    virtual void V1(unsigned msg);
    virtual int V2(unsigned msg);
#if VERSION > 8
    void FUN_v1522_00419d10();
    void FUN_v1522_0041a320();
#endif
};

class GplDebugView_DebugOutTracker : public GplDebugView_BaseController {
public:
    GplDebugView_DebugOutTracker(int a);
    virtual ~GplDebugView_DebugOutTracker();
    virtual void V1(unsigned msg);
    virtual int V2(unsigned msg);
#if VERSION > 8
    virtual bool v1522_0c();
#endif
};

class GplDebugView_StatsTracker : public GplDebugView_BaseController {
public:
    GplDebugView_StatsTracker(int a);
    virtual ~GplDebugView_StatsTracker();
    virtual void V1(unsigned msg);
    virtual int V2(unsigned msg);
#if VERSION > 8
    virtual bool v1522_0c();
#endif
};

class GplDebugView_ScriptTracker : public GplDebugView_BaseController {
public:
    GplDebugView_ScriptTracker(int a);
    virtual ~GplDebugView_ScriptTracker();
    virtual void V1(unsigned msg);
    virtual int V2(unsigned msg);
#if VERSION > 8
    virtual bool v1522_0c();
#endif
};

#if VERSION > 8
// (nothing calls these three; whose they are: NOT KNOWN)
struct Small_v1522_00419510 {
    void Set(char v);
    char Get();
    int *Ref04();
    char m_00[4];
    int m_04;
    char m_08[0x3a];
    char m_42;
};

// FUNCTION v1522 0x00419510
void Small_v1522_00419510::Set(char v) { m_42 = v; }

// FUNCTION v1522 0x00419520
char Small_v1522_00419510::Get() { return m_42; }

// FUNCTION v1522 0x00419530
int *Small_v1522_00419510::Ref04() { return &m_04; }
#endif

// FUNCTION 0x00410750
GplDebugView_Tracker::GplDebugView_Tracker(int a) : GplDebugView_BaseController(a)
{
}

// FUNCTION 0x00410790
GplDebugView_Tracker::GplDebugView_Tracker(int a, int b) : GplDebugView_BaseController(a, b)
{
}

// FUNCTION 0x004107b0
GplDebugView_Tracker::~GplDebugView_Tracker()
{
}

// FUNCTION 0x004107c0
void GplDebugView_Tracker::V1(unsigned msg)
{
#if VERSION < V1_0_0_26
    CYString name;
#endif
    if (msg == 0xefbeadde && gE_006fa87c) {
#if VERSION > 8
        WINDOW(this)->FUN_v1522_00665210(0x1774);
#else
        while (Count(0x1774) > 0)
            RemoveLine(0x1774, 0);
#endif
#if VERSION > 8
        Class_Base_18 *level = gE_006fa87c->m_10;
        GplUnit_005c56d0 *selected = ((GE_Level *)level)->Units()->FUN_00539060(3, 0)->v7(0);
#else
        GplUnit_005c56d0 *selected = gE_006fa87c->m_10->Find(3)->v7(0);
#endif
        int index = -1;
        Class_005cc180 *table = FUN_005c29d0()->m_04;
        for (AgentMap::iterator it = table->Begin(); it != table->End(); it++) {
            Item_005cc630 *rec = (*it).second;
            GplUnit_005c56d0 *unit = rec->FUN_005c56d0();
            GplAgentRef agent(rec->FUN_005c5710());
            char buf[128];
#if VERSION > 8
            sprintf_s(buf, sizeof(buf), "%s(%d),P%d,T%d", (const char *)agent.v3(), unit ? unit->m_60 : -1,
                      unit ? unit->m_70 : -1, unit ? unit->v9() : -1);
#else
            sprintf(buf, "%s(%d),P%d,T%d", (const char *)agent.v3(), unit ? unit->m_60 : -1,
                    unit ? unit->m_70 : -1, unit ? unit->v9() : -1);
#endif
#if VERSION > 8
            FUN_00403ce0(0x1774, 0x26, -1, (int)buf);
#else
            AddLine(0x1774, buf);
#endif
            if (selected == unit) {
                index = std::distance(table->Begin(), it);
            }
        }
        if (index > -1)
            FUN_00403ce0(0x1774, 0x1b, index, 0);
    }
}

#if VERSION > 8

// Another kind of view was chosen in the box.
// FUNCTION v1522 0x0041a320
void GplDebugView_Tracker::FUN_v1522_0041a320()
{
    Window_v1522_006651d0 *w = WINDOW(this);
    int n = w->Selection(0x177e, 0);
    if (n >= 0) {
        unsigned view;
        w->FUN_004bc2e0(0x177e)->Data(n, (int)&view);
        if (gDXW_00654120->FUN_00401cc0(this) != view) {
            gDXW_00654120->FUN_00401b50(this);
            gDXW_00654120->FUN_00401720(view);
            FUN_v1522_00419d10();
        }
    }
}

// The box's window procedure.
// FUNCTION v1522 0x0041a3b0
int __cdecl FUN_v1522_0041a3b0(Child_v1522_00667da0 *c, int cmd, int a, int b)
{
    if (cmd == 0x3b)
        ((GplDebugView_Tracker *)FUN_004034e0()->FUN_004015d0(0xa))->FUN_v1522_0041a320();
    return c->va0(cmd, a, b);
}
#endif

// FUNCTION 0x004109e0
int GplDebugView_Tracker::V2(unsigned msg)
{
    int result = 1;
    switch (msg) {
    case 0x1773:
        break;
#if VERSION <= 8
    case 0x177c:
        if (gDXW_00654120->FUN_00401cc0(this) != 0xb) {
            gDXW_00654120->FUN_00401b50(this);
            gDXW_00654120->FUN_00401720(0xb);
        }
        break;
    case 0x177d:
        if (gDXW_00654120->FUN_00401cc0(this) != 0xc) {
            gDXW_00654120->FUN_00401b50(this);
            gDXW_00654120->FUN_00401720(0xc);
        }
        break;
    case 0x177e:
        if (gDXW_00654120->FUN_00401cc0(this) != 0xd) {
            gDXW_00654120->FUN_00401b50(this);
            gDXW_00654120->FUN_00401720(0xd);
        }
        break;
#endif
    case 0xadbeadde:
        FUN_00403ce0(0x1775, 0x31, 0x1774, 1);
        FUN_00403ce0(0x1777, 0x31, 0x1776, 1);
        V1(0xefbeadde);
#if VERSION > 8
        {
            Window_v1522_006651d0 *w = WINDOW(this);
            w->FUN_v1522_00665210(0x177e);
            w->AddLine(0x177e, -1, (int)"Debug Out");
            w->v64(0x177e, 0x25, 0, 0xb);
            w->AddLine(0x177e, -1, (int)"Stats");
            w->v64(0x177e, 0x25, 1, 0xc);
            w->AddLine(0x177e, -1, (int)"Script");
            w->v64(0x177e, 0x25, 2, 0xd);
            int view = gDXW_00654120->FUN_00401cc0(this) - 0xb;
            if (view >= 0 && view <= 2)
                w->Select(0x177e, view, 0);
            w->v64(0x177e, 7, 0, (int)FUN_v1522_0041a3b0);
            FUN_v1522_00419d10();
        }
#endif
        break;
    default:
        result = 0;
    }
    return result;
}

#if VERSION > 8
// The buttons that go with the kind of view shown.
// FUNCTION v1522 0x00419d10
void GplDebugView_Tracker::FUN_v1522_00419d10()
{
    Window_v1522_006651d0 *w = WINDOW(this);
    bool on = gDXW_00654120->FUN_00401cc0(this) == 0xb;
    ((Class_004f6220 *)w->FUN_004bc2e0(0x1778))->FUN_v1522_00419b30(on, 1);
    ((Class_004f6220 *)w->FUN_004bc2e0(0x1779))->FUN_v1522_00419b30(on, 1);
    ((Class_004f6220 *)w->FUN_004bc2e0(0x177a))->FUN_v1522_00419b30(on, 1);
    ((Class_004f6220 *)w->FUN_004bc2e0(0x177b))->FUN_v1522_00419b30(on, 1);
    bool script = gDXW_00654120->FUN_00401cc0(this) == 0xd;
    w->FUN_004bc2e0(0x1774)->Enable_v1522(script);
}
#endif

// FUNCTION 0x00410b10
GplDebugView_DebugOutTracker::GplDebugView_DebugOutTracker(int a) : GplDebugView_BaseController(a)
{
}

// FUNCTION 0x00410b50
GplDebugView_DebugOutTracker::~GplDebugView_DebugOutTracker()
{
}

#if VERSION > 8
// FUNCTION v1522 0x00419710
bool GplDebugView_DebugOutTracker::v1522_0c()
{
    V2(0xadbeadde);
    return true;
}
#endif

// FUNCTION 0x00410b60
void GplDebugView_DebugOutTracker::V1(unsigned msg)
{
    if (msg >= 0x1778 && (msg <= 0x177b || msg == 0xefbeadde)) {
#if VERSION > 8
        Child_v1522_00667da0 *lines = WINDOW(FUN_004034e0()->FUN_004015d0(0xa))->FUN_004bc2e0(0x1776);
        lines->FUN_v1522_006727f0();
        Class_005cc180 *table = FUN_005c29d0()->m_04;
        AgentMap::iterator it = table->Begin();
        int number = 0;
        for (; it != table->End(); it++, number++) {
            Item_005cc630 *rec = (*it).second;
            if (rec->m_29) {
                GplAgentRef agent(rec->FUN_005c5710());
                GplUnit_005c56d0 *unit = rec->FUN_005c56d0();
                char buf[128];
                sprintf_s(buf, sizeof(buf), "%s(%d) P#%d", (const char *)agent.v3(), unit ? unit->m_60 : -1,
                          unit ? unit->m_70 : -1);
                int line = lines->AddLine(-1, (int)buf);
                if (line >= 0)
                    ((Class_004bc2e0 *)lines)->SetValue(line, number);
            }
        }
#else
        while (Count(0x1776) > 0)
            RemoveLine(0x1776, 0);
        Class_005cc180 *table = FUN_005c29d0()->m_04;
        for (AgentMap::iterator it = table->Begin(); it != table->End(); it++) {
            Item_005cc630 *rec = (*it).second;
            if (rec->m_29) {
                GplAgentRef agent(rec->FUN_005c5710());
                GplUnit_005c56d0 *unit = rec->FUN_005c56d0();
                char buf[128];
                sprintf(buf, "%s(%d) P#%d", (const char *)agent.v3(), unit ? unit->m_60 : -1,
                        unit ? unit->m_70 : -1);
                AddLine(0x1776, buf);
            }
        }
#endif
    }
}

// FUNCTION 0x00410cd0
int GplDebugView_DebugOutTracker::V2(unsigned msg)
{
    int result = 1;
    switch (msg) {
    case 0x1778: {
#if VERSION > 8
        int n = FUN_00403ce0(0x1774, 0x22, 0, 0);
#else
        int n = Selection(0x1774);
#endif
        if (n > -1) {
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
            AgentMap::iterator it = FUN_005c29d0()->m_04->Begin();
            std::advance(it, n);
            (*it).second->m_29 = true;
#else
            FUN_005c29d0()->m_04->Record(n)->m_29 = true;
#endif
        }
        break;
    }
    case 0x177a: {
#if VERSION > 8
        Child_v1522_00667da0 *lines = WINDOW(FUN_004034e0()->FUN_004015d0(0xa))->FUN_004bc2e0(0x1776);
        int n = lines->Current(0);
        if (n > -1) {
            unsigned number;
            lines->Data(n, (int)&number);
            AgentMap::iterator it = FUN_005c29d0()->m_04->Begin();
            std::advance(it, number);
            (*it).second->m_29 = false;
        }
#else
        int n = Selection(0x1774);
        if (n > -1) {
            AgentMap::iterator it = FUN_005c29d0()->m_04->Begin();
            std::advance(it, n);
            (*it).second->m_29 = false;
        }
#endif
        break;
    }
#if VERSION > 8
    case 0x1779: {
        Class_005c24d0 *all = FUN_005c29d0();
        Class_005cc180 *table = all->m_04;
        for (AgentMap::iterator it = table->Begin(); it != table->End(); it++)
            (*it).second->m_29 = true;
        break;
    }
    case 0x177b: {
        Class_005c24d0 *all = FUN_005c29d0();
        Class_005cc180 *table = all->m_04;
        for (AgentMap::iterator it = table->Begin(); it != table->End(); it++)
            (*it).second->m_29 = false;
        break;
    }
#else
    case 0x1779: {
        Class_005cc180 *table = FUN_005c29d0()->m_04;
        for (AgentMap::iterator it = table->Begin(); it != table->End(); it++)
            (*it).second->m_29 = true;
        break;
    }
    case 0x177b: {
        Class_005cc180 *table = FUN_005c29d0()->m_04;
        for (AgentMap::iterator it = table->Begin(); it != table->End(); it++)
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
            (*it).second->Trace(false);
#else
            (*it).second->m_29 = false;
#endif
        break;
    }
#endif
    case 0xadbeadde:
        V1(0xefbeadde);
#if VERSION > 8
        WINDOW(FUN_004034e0()->FUN_004015d0(0xa))->Select(0x177e, 0, 0);
        ((GplDebugView_Tracker *)FUN_004034e0()->FUN_004015d0(0xa))->FUN_v1522_00419d10();
#endif
        break;
    default:
        result = 0;
    }
    return result;
}

// FUNCTION 0x00410e80
GplDebugView_StatsTracker::GplDebugView_StatsTracker(int a) : GplDebugView_BaseController(a)
{
}

// FUNCTION 0x00410ec0
GplDebugView_StatsTracker::~GplDebugView_StatsTracker()
{
}

#if VERSION > 8
// FUNCTION v1522 0x004197d0
bool GplDebugView_StatsTracker::v1522_0c()
{
    V2(0xadbeadde);
    return true;
}
#endif

// FUNCTION 0x00410ed0
void GplDebugView_StatsTracker::V1(unsigned msg)
{
    switch (msg) {
    case 0x1774:
    case 0xefbeadde:
#if VERSION > 8
        Window_v1522_006651d0 *w = WINDOW(FUN_004034e0()->FUN_004015d0(0xa));
        int n = FUN_00403ce0(0x1774, 0x22, 0, 0);
        if (n > -1) {
            Child_v1522_00667da0 *lines = w->FUN_004bc2e0(0x1776);
            lines->FUN_v1522_006727f0();
            AgentMap::iterator it = FUN_005c29d0()->m_04->Begin();
            std::advance(it, n);
            Item_005cc630 *rec = (*it).second;
            GplUnit_005c56d0 *unit = rec->FUN_005c56d0();
            if (0) ((FixPoint3 *)unit)->FUN_00421660(), ((GSGameView *)unit)->Current();     // (without code: they ask for the copies)
            if (0) std::pair<const int, Unit_00477450 *>(0, 0);     // (without code: it asks for the copy 004198a0)
            char buf[256];
            if (unit) {
                GplAgentRef agent(rec->FUN_005c5710());
                sprintf_s(buf, sizeof(buf), "**%s GameObjectID#%d  Player#%d  Team#%d**", (const char *)agent.v3(),
                        unit ? unit->m_60 : -1, unit ? unit->m_70 : -1, unit ? unit->v9() : -1);
                lines->AddLine(-1, (int)buf);
                sprintf_s(buf, sizeof(buf), "******Descriptor Values**********");
                lines->AddLine(-1, (int)buf);
                for (PropertyMap::iterator p = PROPERTIES(unit).Begin(); p != PROPERTIES(unit).End(); p++) {
                    unsigned long key = (*p).first;
                    int value = (*p).second;
                    Class_0053a2b0 *c = FUN_0053a540(key);
                    if (c) {
                        sprintf_s(buf, sizeof(buf), "%-40s\t\t%d", c->m_04, value);
                    } else {
                        Class_Base_18 *level = gE_006fa87c->m_10;
                        if (level->FUN_004808f0()->FUN_v1522_0051fbc0(key)) {
                        CYString name;
                        Class_Base_18 *l = gE_006fa87c->m_10;
                            name = l->FUN_004808f0()->FUN_004b7a90(key);
                        sprintf_s(buf, sizeof(buf), "Inventory Item #%d(%s)", (int)key >> 24, (const char *)name);
                    } else {
                        sprintf_s(buf, sizeof(buf), "Unknown Attribute#%-22x\t\t%d", key, value);
                        }
                    }
                    lines->AddLine(-1, (int)buf);
                }
            }
            sprintf_s(buf, sizeof(buf), "******GPL Values*****************");
            FUN_00403ce0(0x1776, 0x26, -1, (int)buf);
            GplAgentRef agent(rec->FUN_005c5710());
            VariableMap::iterator v;
            for (v = rec->m_00->begin(); v != rec->m_00->end(); v++) {
                sprintf_s(buf, sizeof(buf), "%s:\t%s", (const char *)(*v).first, (const char *)(*v).second->v3());
                lines->AddLine(-1, (int)buf);
            }
            if (unit) {
                struct { int tag; const char *name; } kinds[5] = {{2, "CONTENTS"}, {1, "EFFECT"}, {100, "MEMBER"}, {101, "ENROLLMENT"}, {-1, ""}};
                for (int k = 0; kinds[k].tag > 0; k++) {
                    lines->AddLine(-1, (int)"");
                    sprintf_s(buf, sizeof(buf), "********* Unit Container \"%s\"", kinds[k].name);
                    lines->AddLine(-1, (int)buf);
                    Obj_0054d8d0 *h = ((Links_004113d0 *)&((Obj_00477450 *)unit)->Links())->FUN_0054d8d0(kinds[k].tag);
                    if (h) {
                        for (Obj_0054d8d0::Iter l = h->First(); l != h->Last(); ++l) {
                            sprintf_s(buf, sizeof(buf), "%s", (const char *)(*l).m_00->m_80->m_0c->m_00);
                            lines->AddLine(-1, (int)buf);
                        }
                    }
                }
            }
        }
#else
        int n = Selection(0x1774);
        if (n > -1) {
            while (Count(0x1776) > 0)
                RemoveLine(0x1776, 0);
            AgentMap::iterator it = FUN_005c29d0()->m_04->Begin();
            std::advance(it, n);
            Item_005cc630 *rec = (*it).second;
            GplUnit_005c56d0 *unit = rec->FUN_005c56d0();
            char buf[256];
            if (unit) {
                GplAgentRef agent(rec->FUN_005c5710());
                sprintf(buf, "**%s GameObjectID#%d  Player#%d  Team#%d**", (const char *)agent.v3(),
                        unit ? unit->m_60 : -1, unit ? unit->m_70 : -1, unit ? unit->v9() : -1);
                AddLine(0x1776, buf);
                sprintf(buf, "******Descriptor Values**********");
                AddLine(0x1776, buf);
                for (PropertyMap::iterator p = unit->Begin(); p != unit->End(); p++) {
                    unsigned long key = (*p).first;
                    int value = (*p).second;
                    Class_0053a2b0 *c = FUN_0053a540(key);
#if VERSION >= V1_0_0_26
                    if (c) {
                        sprintf(buf, "%-40s\t\t%d", c->Name(), value);
                    } else if ((key & 0xffffff) == 0x564e49) {
                        CYString name;
                        name = gE_006fa87c->m_10->FUN_004808f0()->FUN_004b7a90((int)key >> 24);
                        sprintf(buf, "Inventory Item #%d(%s)", (int)key >> 24, (const char *)name);
                    } else {
                        sprintf(buf, "Unknown Attribute#%-22x\t\t%d", key, value);
                    }
#else
                    if (c)
                        sprintf(buf, "%-40s\t\t%d", c->Name(), value);
#endif
                    AddLine(0x1776, buf);
                }
            }
            sprintf(buf, "******GPL Values*****************");
            AddLine(0x1776, buf);
            GplAgentRef agent(rec->FUN_005c5710());
            for (VariableMap::iterator v = rec->m_00->begin(); v != rec->m_00->end(); v++) {
                _snprintf(buf, sizeof(buf), "%s:\t%s", (const char *)(*v).first, (const char *)(*v).second->v3());
                AddLine(0x1776, buf);
            }
#if VERSION >= V1_0_0_26
            if (unit) {
                Kind_0054d8d0 kinds[5] = {Kind_0054d8d0(2, "CONTENTS"), Kind_0054d8d0(1, "EFFECT"), Kind_0054d8d0(100, "MEMBER"), Kind_0054d8d0(101, "ENROLLMENT"), Kind_0054d8d0(-1, "")};
                for (int k = 0; kinds[k].tag > 0; k++) {
                    AddLine(0x1776, "");
                    sprintf(buf, "********* Unit Container \"%s\"", kinds[k].name);
                    AddLine(0x1776, buf);
                    Holder_0054d8d0 *h = unit->m_94.FUN_0054d8d0(kinds[k].tag);
                    if (h) {
                        for (Link_004113d0 *l = h->m_0c; l != h->m_10; l++) {
                            sprintf(buf, "%s", (const char *)l->m_00->m_80->m_0c->m_00);
                            AddLine(0x1776, buf);
                        }
                    }
                }
            }
#endif
        }
#endif
        break;
    }
}


// FUNCTION 0x004111a0
int GplDebugView_StatsTracker::V2(unsigned msg)
{
#if VERSION > 8
    int result = 1;
    switch (msg) {
    case 0xadbeadde:
        V1(0xefbeadde);
        WINDOW(FUN_004034e0()->FUN_004015d0(0xa))->Select(0x177e, 1, 0);
        ((GplDebugView_Tracker *)FUN_004034e0()->FUN_004015d0(0xa))->FUN_v1522_00419d10();
        break;
    default:
        result = 0;
    }
    return result;
#else
    int result = 1;
    if (msg != 0xadbeadde)
        result = 0;
    else
        V1(0xefbeadde);
    return result;
#endif
}

// FUNCTION 0x004111d0
GplDebugView_ScriptTracker::GplDebugView_ScriptTracker(int a) : GplDebugView_BaseController(a)
{
}

// FUNCTION 0x00411210
GplDebugView_ScriptTracker::~GplDebugView_ScriptTracker()
{
}

#if VERSION > 8
// FUNCTION v1522 0x00419890
bool GplDebugView_ScriptTracker::v1522_0c()
{
    V2(0xadbeadde);
    return true;
}
#endif

// FUNCTION 0x00411220
void GplDebugView_ScriptTracker::V1(unsigned msg)
{
    switch (msg) {
    case 0xefbeadde:
#if VERSION > 8
        Child_v1522_00667da0 *lines = WINDOW(FUN_004034e0()->FUN_004015d0(0xa))->FUN_004bc2e0(0x1776);
        lines->FUN_v1522_006727f0();
        Class_005cc180 *table = FUN_005c29d0()->m_04;
        for (AgentMap::iterator it = table->Begin(); it != table->End(); it++) {
            Item_005cc630 *rec = (*it).second;
            for (VariableMap::iterator v = rec->m_00->begin(); v != rec->m_00->end(); v++) {
                GplType *value = (*v).second;
                if ((int)((const UnitValue_00417670 *)value)->Unit() == 8
                    && (((Schedule_005d2760 *)value->v20()->Timer_v1522())->Kind() == 1 || ((Schedule_005d2760 *)value->v20()->Timer_v1522())->Kind() == 2)) {
                    char buf[128];
                    sprintf_s(buf, 256, "%s: %dms left", (const char *)value->v3(), ((Schedule_005d2760 *)value->v20()->Timer_v1522())->Fn_Due(gG_006fa894));
                    lines->AddLine(-1, (int)buf);
                }
            }
        }
#else
        while (Count(0x1776) > 0)
            RemoveLine(0x1776, 0);
        Class_005cc180 *table = FUN_005c29d0()->m_04;
        for (AgentMap::iterator it = table->Begin(); it != table->End(); it++) {
            Item_005cc630 *rec = (*it).second;
            for (VariableMap::iterator v = rec->m_00->begin(); v != rec->m_00->end(); v++) {
                GplType *value = (*v).second;
                if (value->Type() == 8
                    && (value->v20()->State() == 1 || value->v20()->State() == 2)) {
                    const Timer_00411220 &timer = value->v20()->m_34;
                    int left = timer.Left(gG_006fa894);
                    char buf[128];
                    sprintf(buf, "%s: %dms left", (const char *)value->v3(), left);
                    AddLine(0x1776, buf);
                }
            }
        }
#endif
        break;
    }
}

// FUNCTION 0x00411390
int GplDebugView_ScriptTracker::V2(unsigned msg)
{
#if VERSION > 8
    int result = 1;
    switch (msg) {
    case 0xadbeadde:
        V1(0xefbeadde);
        WINDOW(FUN_004034e0()->FUN_004015d0(0xa))->Select(0x177e, 2, 0);
        ((GplDebugView_Tracker *)FUN_004034e0()->FUN_004015d0(0xa))->FUN_v1522_00419d10();
        break;
    default:
        result = 0;
    }
    return result;
#else
    int result = 1;
    if (msg != 0xadbeadde)
        result = 0;
    else
        V1(0xefbeadde);
    return result;
#endif
}

#if VERSION > 8




#endif




#if VERSION > 8
#endif
