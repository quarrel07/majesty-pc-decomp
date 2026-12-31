// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj004 of the link in 1.5.2.28: the break point view, new in 2018. LIKELY a file of its own: its functions, strings, zero data and exception parts
// all stand in front of those of src/game/debug/GplDebugView_LineDebugger.cpp. No build has it whole yet.
// AT 0x005e878c _atexit
// AT 0x005e881f __snprintf

#if VERSION > 8
#if BUILD_OF_9 == 1
// FITTED: a length in front of the comparison, for its place among the copies (0040a160)
#include <list>
#include <tchar.h>
#include "common/angle.h"
#include "game/debug/less_v1524.h"
#endif
#endif
#include <iostream>
#include <fstream.h>
#include "common/netlib.h"
#include "rw/regexp.h"     // these three for the numbers of the guards (FITTED)
#include "common/angle.h"
#include <windows.h>
#include <stdio.h>
#include <string.h>
#include <map>
#include <vector>
#include <list>
#include "rw/cstring.h"
#include "rw/tvordvec.h"
#define CYSTRING_DATA_FIRST
#define CYSTRING_PRINT_FIRST
// (two members of the string that this file has the first copies of, 0040a510 and 0040ac60; their names are ours)
#define CYSTRING_IN_FRONT_OF_AT int compare_v1522(const char *s, caseCompare how) const { return compareTo(s, how); } const char *text_v1522() const { return print(); }
#include "cglib/CYString.h"
#if VERSION >= V1_0_0_26
#include "rw/re.h"         // for the numbers of the guards (FITTED)
#if EXPANSION
#include "rw/wstring.h"
#include "rw/ordcltn.h"
#else
#include "rw/rwbag.h"
#endif
#endif
#include "common/nameless.h"
#include "game/debug/GplDebugView_LineDebugger.h"
#include "game/debug/kinds_v1522.h"
#include "game/debug/GplDebugView_Breakpoints.h"
#if VERSION > 8
#include <stddef.h>          // the headers above stand inside the precompiled part: by the order of the functions
// FITTED (src/game/debug/kinds_v1522.h): nothing calls it and it leaves no code; it only sets the step at which the compiler reads std::less.
template <int N, class T> struct Ask_v1522 { static bool f() { return Ask_v1522<N - 1, T>::f(); } };
template <class T> struct Ask_v1522<0, T> { static bool f() { return std::less<T>()(T(), T()); } };
inline bool Asks_v1522() { return Ask_v1522<2, unsigned long>::f(); }
struct UnitValue_00417670 {
    int m_00;
    Class_Game *m_04;
};
class Obj_00539060 {
public:
    typedef std::list<UnitValue_00417670> UnitList;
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
    virtual Class_Game *v10(int id);
    int m_04;
    int m_08;
    UnitList m_0c;
    UnitList::iterator First() { return m_0c.begin(); }
    UnitList::iterator Last() { return m_0c.end(); }
};
#endif

// The calling agent's variables, ordered by name without regard to case.
typedef std::map<CYString, GplType *, string_less_ci> VariableMap;
class Item_005cc630 {
public:
    int FUN_005c5710();
    VariableMap *m_00;
};
extern Item_005cc630 *gAA_006fe40c;
int __cdecl FUN_005be3b0(const CYString &name, int n, CYString *out);

// The base of the debug windows; its members are in another object.
class GplDebugView_BaseController {
public:
    GplDebugView_BaseController(int a);
    GplDebugView_BaseController(int a, int b);
    virtual ~GplDebugView_BaseController() = 0;
    virtual void V1(unsigned msg);
    virtual int V2(unsigned msg);
#if VERSION > 8
    virtual void v1522_0c();
#endif
    int Selection(int id) { return FUN_00403ce0(id, 0x22, 0, 0); }
    void FUN_00403cc0(int id, int show);
    int FUN_00403ce0(int id, int cmd, int a, int b);
#if VERSION > 8
    void FUN_v1522_0040e320(int id);
#endif
    int m_04;
    void *m_08;
    void *m_0c;
    char m_10;
};

// The debug view manager behind gDXW_00654120.
class Class_00401cc0 {
public:
    int FUN_00401cc0(GplDebugView_BaseController *c);
    void FUN_00401b50(GplDebugView_BaseController *c);
    void FUN_00401860(GplDebugView_BaseController *c, const int &v);
};

// The combo box base of the debugger.
class GplDebugView_SuperComboBase : public GplDebugView_BaseController {
public:
    virtual ~GplDebugView_SuperComboBase();
#if VERSION > 8
    virtual void RemoveAll_v1522();
    virtual int Selected_v1522();
    virtual int Select_v1522(int row);
    virtual int Count_v1522();
#endif
    virtual void V3(int id) = 0;
    virtual void V4(int a, int b) = 0;
};

#if VERSION > 8
class GplTapeStoreContainer {
public:
    const CYString &FUN_v1522_00571330(unsigned index);      // the name of a script
    char m_00[0x20];
    unsigned m_20;                              // how many there are
};
#endif
// The script table of the interpreter (another object).
class Class_Table_005baf40 {
public:
    unsigned size() const { return m_0c; }
    char m_00[0xc];
    unsigned m_0c;
};
class Class_005baf40 {
public:
    CYString FUNH_005baf40(int index);
    CYString FUN_005bb150(const CYString &name, int line);
    int FUN_005bb1c0(const CYString &name);
    int FUN_005bb1f0(const CYString &name);
    int FUN_005bb280(const CYString &name);
    char m_00[4];
    Class_Table_005baf40 m_04;
};
class Class_005c29d0 {
public:
#if VERSION > 8
    const CYString &ScriptName_v1522(int i) { return ((GplTapeStoreContainer *)m_10)->FUN_v1522_00571330(i); }
#endif
    char m_00[0x10];
    Class_005baf40 *&Table() { return m_10; }
    Class_005baf40 *m_10;
};
extern "C" Class_005c29d0 *__cdecl FUN_005c29d0();

// What the breakpoint table gives out for one entry.
struct Rec_005be1e0 {
    Rec_005be1e0(const CYString &name, int line) : s(name), a(line), b(2), c(0) {}
    Rec_005be1e0(const CYString &name, int line, const int &kind, int id) : s(name), a(line), b(kind), c(id) {}
    Rec_005be1e0() : a(0), b(1), c(0) {}
    const CYString &Name() const { return s; }
    int Line() const { return a; }
    int Kind() const { return b; }
    // (00404380 of the older versions; see GplDebugView_LineDebugger.cpp)
    CYString FUN_00404380()
    {
        return s;
    }
    CYString s;
    int a;
    int b;
    int c;
};
// (the number of the break point; by the finished name of an equal function)
inline Class_00541f10 *GameDescData::Info() const { return m_14; }
bool __cdecl FUN_005be1e0(int index, Rec_005be1e0 *r);
bool __cdecl FUN_005be140(const CYString &name, int line, Rec_005be1e0 *r);
void __cdecl FUN_005be270(const CYString &name, int line);
void __cdecl FUN_005bdfa0(Rec_005be1e0 *r);



// The list of break points of the 2018 program: one class in place of the two combo boxes before.

extern Game_v1522_0040c850 *g_006fa87c;
extern DescTable<GameDescData> *g_006fa8b4;
class GE_UnitManager {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual const char *v3(Class_Game *u);
    virtual CYString v4(Class_Game *u);
};
GE_UnitManager *__cdecl FUN_0058f130();
char *__cdecl FUN_004dc960(unsigned tag, char *out);
int FUN_v26_004d3a90(CYString *out, const char *format, ...);
void __cdecl FUN_v1522_005678e0(const Rec_005be1e0 *r);
class GplDebugView {
public:
    GplDebugView_BaseController *FUN_004015d0(const int &key);
};
GplDebugView *FUN_004034e0();
static bool g_v1522_007df499, g_v1522_007df498;
char g_v1522_007df458[64];
extern Class_00401cc0 *gDXW_00654120;

// (the window, m_08; by the finished name of an equal function)
#define Window() ((Window_v1522_006651d0 *)((const GameDescData *)this)->Kind())
class GplDebugView_Breakpoints : public GplDebugView_BaseController {
public:
    GplDebugView_Breakpoints(int tag);
    GplDebugView_Breakpoints(int tag, int id);
    virtual ~GplDebugView_Breakpoints();
    virtual void V1(unsigned msg);
    virtual int V2(unsigned msg);
    void FUN_v1522_0040bfd0();
    void FUN_v1522_0040c1b0();
    void FUN_v1522_0040c850();
    void FUN_v1522_0040cde0();
    void FUN_v1522_0040cdf0();
    void FUN_v1522_0040cef0();
    int m_14;                       // whose units or kinds the second box shows
};

// FUNCTION v1522 0x00409ed0
GplDebugView_Breakpoints::GplDebugView_Breakpoints(int tag) : GplDebugView_BaseController(tag), m_14(-1)
{
}

// FUNCTION v1522 0x00409f30
GplDebugView_Breakpoints::GplDebugView_Breakpoints(int tag, int id) : GplDebugView_BaseController(tag, id)
{
}

// FUNCTION v1522 0x00409fa0
GplDebugView_Breakpoints::~GplDebugView_Breakpoints()
{
}

// The name of a kind, or its number as four letters.
// FUNCTION v1522 0x0040a870
static const char *KindName_v1522(const GameDescData *d, unsigned id)
{
    if (d) {
        if (d->Title())
            return *d->Title();
        if (d->Name())
            return *d->Name();
    }
    return FUN_004dc960(id, g_v1522_007df458);
}

// The same, of the kind with the number.
// FUNCTION v1522 0x0040bf90
static const char *KindOf_v1522(unsigned kind)
{
    return KindName_v1522(g_006fa8b4->Rec(kind), 0);
}

// The box of the break points anew.
// FUNCTION v1522 0x0040bfd0
void GplDebugView_Breakpoints::FUN_v1522_0040bfd0()
{
    if (g_v1522_007df498)
        return;
    Window_v1522_006651d0 *w = Window();
    g_v1522_007df498 = true;
    Child_v1522_00667da0 *c = w->FUN_004bc2e0(0x13ee);
    int sel = c->Current(0);
    w->FUN_v1522_00665210(0x13ee);
    CYString text;
    Rec_005be1e0 rec;
    for (int i = 0; FUN_005be1e0(i, &rec); i++) {
        if (rec.Kind() == 2)
            FUN_v26_004d3a90(&text, "$%s(), break for anybody at Line=%d", (const char *)rec.Name(), rec.a);
        else if (rec.Kind() == 1)
            FUN_v26_004d3a90(&text, "$%s(), break for %s at Line=%d", (const char *)rec.Name(), KindOf_v1522((int)((GameDescData *)&rec)->Info()), rec.Line());
        else
            FUN_v26_004d3a90(&text, "$%s(), break for %s%d at Line=%d", (const char *)rec.Name(), rec.Kind() == 0 ? "object#" : "anybody", rec.c, rec.a);
        Window()->FUN_v26_004c6b80(0x13ee, -1, &text);
    }
    if (sel)
        ((Class_004de520 *)c)->SetCurrent_v1522(sel, 0);
    else
        ((Class_004de520 *)c)->SetCurrent_v1522(0, 0);
    g_v1522_007df498 = false;
}

// The line of the chosen break point anew.
// FUNCTION v1522 0x0040c1b0
void GplDebugView_Breakpoints::FUN_v1522_0040c1b0()
{
    int sel = Window()->FUN_004bc2e0(0x13ee)->Current(0);
    if (sel >= 0) {
        CYString text;
        Rec_005be1e0 rec;
        for (int i = 0; FUN_005be1e0(i, &rec); i++) {
            if (i == sel) {
                if (rec.Kind() == 2)
                    FUN_v26_004d3a90(&text, "$%s(), break for anybody at Line=%d", (const char *)rec.Name(), rec.a);
                else if (rec.Kind() == 1)
                    FUN_v26_004d3a90(&text, "$%s(), break for %s at Line=%d", (const char *)rec.Name(), KindOf_v1522((int)((GameDescData *)&rec)->Info()), rec.Line());
                else
                    FUN_v26_004d3a90(&text, "$%s(), break for %s%d at Line=%d", (const char *)rec.Name(), rec.Kind() == 0 ? "object#" : "anybody", rec.c, rec.a);
                Window()->Line(0x13ee, sel, (int)&text);
                break;
            }
        }
    }
}

// FITTED (src/game/debug/kinds_v1522.h): an empty base whose copy constructor asks for std::less; no code.
template <class T> struct Copied_v1522 {
    __declspec(dllimport) __forceinline Copied_v1522() {}
    __declspec(dllimport) __forceinline Copied_v1522(const Copied_v1522 &, bool = std::less<T>()(T(), T())) {}
};
#if VERSION > 8
#if BUILD_OF_9 == 1
struct Item_v1522 {
#else
struct Item_v1522 : public Copied_v1522<unsigned long> {
#endif
#else
struct Item_v1522 : public Copied_v1522<unsigned long> {
#endif
    CYString m_00;
    int m_0c;
    bool operator<(const Item_v1522 &o) const { return m_00 < o.m_00; }
};

// The box of units or kinds for the chosen break point.
// FUNCTION v1522 0x0040c850
void GplDebugView_Breakpoints::FUN_v1522_0040c850()
{
    if (g_v1522_007df499)
        return;
    Window_v1522_006651d0 *w = Window();
    g_v1522_007df499 = true;
    int sel = w->Selection(0x13ee, 0);
    if (sel >= 0) {
        Rec_005be1e0 rec;
        if (FUN_005be1e0(sel, &rec)) {
            if (rec.Kind() != m_14) {
                w->FUN_v1522_00665210(0x13ed);
                m_14 = rec.Kind();
                if (m_14 == 2) {
                    w->AddLine(0x13ed, -1, (int)"");
                    w->Select(0x13ed, 0, 0);
                } else {
                    std::list<Item_v1522> items;
                    if (m_14 == 0) {
                        Obj_00539060 *h = g_006fa87c->Level()->FUN_00540ca0();
                        for (Obj_00539060::UnitList::iterator it = h->First(); it != h->Last(); ++it) {
                            Class_Game *u = h->v10((*it).m_00);
                            if (u) {
                                if (((GameDescData *)u->Kind())->Kind()) {
                                    items.push_back(Item_v1522());
                                    Item_v1522 &e = items.back();
                                    CYString name((const char *)FUN_0058f130()->v4(u));
                                    if (name.length() == 0 || name.compare_v1522("-", CYString::exact) == 0)
                                        name = FUN_0058f130()->v3(u);
                                    FUN_v26_004d3a90(&e.m_00, "Unit#%d (%s)", (*it).m_00, name.text_v1522());
                                    e.m_0c = (*it).m_00;
                                }
                            } else {
                                items.push_back(Item_v1522());
                                Item_v1522 &e = items.back();
                                FUN_v26_004d3a90(&e.m_00, "Unit#%d", (*it).m_00);
                                e.m_0c = (*it).m_00;
                            }
                        }
                    } else if (m_14 == 1) {
                        for (DescTable<GameDescData>::RecIter it = g_006fa8b4->First(); it != g_006fa8b4->EndRec(); ++it) {
                            GameDescData *d = (*it).second;
                            unsigned id = d->Id();
                            items.push_back(Item_v1522());
                            Item_v1522 &e = items.back();
                            e.m_00 = KindName_v1522(d, id);
                            e.m_0c = id;
                        }
                    }
                    if (items.size()) {
                        items.sort();
                        int at = 0;
                        for (std::list<Item_v1522>::iterator it = items.begin(); it != items.end(); ++it) {
                            int n = w->FUN_v26_004c6b80(0x13ed, -1, &(*it).m_00);
                            if (n >= 0) {
                                w->v64(0x13ed, 0x25, n, (*it).m_0c);
                                if ((*it).m_0c == (int)((GameDescData *)&rec)->Info())
                                    at = n;
                            }
                        }
                        w->Select(0x13ed, at, 0);
                    }
                }
            }
            w->Select(0x13ec, m_14, 0);
            w->FUN_004bc2e0(0x13ec)->Enable_v1522(false);
            w->FUN_004bc2e0(0x13ed)->Enable_v1522(false);
        }
    } else {
        Child_v1522_00667da0 *c = w->FUN_004bc2e0(0x13ec);
        c->Enable_v1522(true);
        ((Class_004de520 *)c)->SetText((int)"");
        w->FUN_004bc2e0(0x13ed)->Enable_v1522(true);
    }
    g_v1522_007df499 = false;
}

// (nothing calls it)
// FUNCTION v1522 0x0040cde0
void GplDebugView_Breakpoints::FUN_v1522_0040cde0()
{
    FUN_v1522_0040c850();
}

// FUNCTION v1522 0x0040cdf0
void GplDebugView_Breakpoints::FUN_v1522_0040cdf0()
{
#if VERSION > 8
#if BUILD_OF_9 == 1
    if (0) std::less<unsigned long>()(0, 0);        // FITTED: no code; its copy is asked for here
#endif
#endif
    Window_v1522_006651d0 *w = Window();
    int sel = w->Selection(0x13ee, 0);
    if (sel >= 0) {
        Rec_005be1e0 rec;
        if (FUN_005be1e0(sel, &rec)) {
            int kind = w->Selection(0x13ec, 0);
            if (kind != rec.Kind()) {
                Rec_005be1e0 r(rec.Name(), rec.a, kind, 0);
                FUN_v1522_005678e0(&r);
                FUN_v1522_0040c1b0();
                FUN_v1522_0040c850();
            }
        }
    }
}

// FUNCTION v1522 0x0040cef0
void GplDebugView_Breakpoints::FUN_v1522_0040cef0()
{
    Window_v1522_006651d0 *w = Window();
    int sel = w->Selection(0x13ee, 0);
    if (sel >= 0) {
        Rec_005be1e0 rec;
        if (FUN_005be1e0(sel, &rec)) {
            int n = w->Selection(0x13ed, 0);
            if (n >= 0) {
                int id;
                w->FUN_004bc2e0(0x13ed)->Data(n, (int)&id);
                if (id != rec.c) {
                    int kind = rec.Kind();
                    Rec_005be1e0 r(rec.Name(), rec.a, kind, id);
                    FUN_v1522_005678e0(&r);
                    FUN_v1522_0040c1b0();
                    FUN_v1522_0040c850();
                }
            }
        }
    }
}

class ChildBase_v1522 : public Child_v1522_00667da0 {
public:
    virtual int va0(int cmd, int a, int b);
};

// FUNCTION v1522 0x0040d020
static int __cdecl FUN_v1522_0040d020(ChildBase_v1522 *c, int cmd, int a, int b)
{
    if (cmd == 0x3b)
        ((GplDebugView_Breakpoints *)FUN_004034e0()->FUN_004015d0(0x10))->FUN_v1522_0040c850();
    return c->va0(cmd, a, b);
}

// FUNCTION v1522 0x0040d070
static int __cdecl FUN_v1522_0040d070(ChildBase_v1522 *c, int cmd, int a, int b)
{
    if (cmd == 0x3b)
        ((GplDebugView_Breakpoints *)FUN_004034e0()->FUN_004015d0(0x10))->FUN_v1522_0040cdf0();
    return c->va0(cmd, a, b);
}

// FUNCTION v1522 0x0040d0c0
static int __cdecl FUN_v1522_0040d0c0(ChildBase_v1522 *c, int cmd, int a, int b)
{
    if (cmd == 0x3b)
        ((GplDebugView_Breakpoints *)FUN_004034e0()->FUN_004015d0(0x10))->FUN_v1522_0040cef0();
    return c->va0(cmd, a, b);
}

// FUNCTION v1522 0x0040d110
int GplDebugView_Breakpoints::V2(unsigned msg)
{
    int done = 1;
    switch (msg) {
    case 0x804:
        break;
    case 0x805:
        break;
    case 0x806: {
        int sel = FUN_00403ce0(0x13ee, 0x22, 0, 0);
        if (sel >= 0) {
            Rec_005be1e0 rec;
            if (FUN_005be1e0(sel, &rec))
                FUN_005be270(rec.Name(), rec.a);
        }
        break;
    }
    case 0x13ee:
        break;
    case 0xadbeadde: {
        FUN_00403ce0(0x13ef, 0x31, 0x13ee, 1);
        Window_v1522_006651d0 *w = (Window_v1522_006651d0 *)((GplDebugView *)gDXW_00654120)->FUN_004015d0(0x10)->m_08;
        w->AddLine(0x13ec, -1, (int)"By Object Instance");
        w->AddLine(0x13ec, -1, (int)"By Object Type");
        w->AddLine(0x13ec, -1, (int)"Any Object");
        w->v64(0x13ee, 7, 0, (int)FUN_v1522_0040d020);
        w->v64(0x13ec, 7, 0, (int)FUN_v1522_0040d070);
        w->v64(0x13ed, 7, 0, (int)FUN_v1522_0040d0c0);
        FUN_v1522_0040bfd0();
        FUN_v1522_0040c850();
        break;
    }
    default:
        done = 0;
    }
    return done;
}

// FUNCTION v1522 0x0040d2f0
void GplDebugView_Breakpoints::V1(unsigned msg)
{
    if (msg == 0xefbeadde) {
        if (((char *)gDXW_00654120)[0x40])
            m_14 = -1;
        FUN_v1522_0040bfd0();
        FUN_v1522_0040c850();
    }
}

// This file calls the copy at:
// AT v1522 0x0040ad20 ??D?$_Iterator@$00@?$list@HV?$allocator@H@std@@@std@@QBEAAHXZ
// AT v1522 0x0040acb0 ??9const_iterator@?$_Tree@V?$_Tmap_traits@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@$0A@@std@@@std@@QBE_NABV012@@Z
// AT v1522 0x0040b0c0 ??Diterator@?$_Tree@V?$_Tmap_traits@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@$0A@@std@@@std@@QBEAAU?$pair@$$CBIPAVGameDescData@@@2@XZ
