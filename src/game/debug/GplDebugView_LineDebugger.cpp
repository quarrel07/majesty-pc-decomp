// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj004 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00403b90 ??0GplDebugView_BaseController@@QAE@H@Z
// AT 0x00403bb0 ??0GplDebugView_BaseController@@QAE@HH@Z
// AT 0x00403c00 ??1GplDebugView_BaseController@@UAE@XZ
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x005e87cd _sprintf
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00410260 ??1GplDebugView_SuperComboBase@@UAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005c48e0 ??0GplAgentRef@@QAE@H@Z
// AT 0x005c4f20 ?v3@GplAgentRef@@UAE?AVRWCString@@XZ
// AT 0x006145c0 ??_7GplType@@6B@
// AT 0x00532c86 ?compareTo@RWCString@@QBEHABV1@W4caseCompare@1@@Z
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005e878c _atexit
// AT 0x005e881f __snprintf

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
#include "rw/cstring.h"
#include "rw/tvordvec.h"
#if VERSION > 8
#include "rw/tvmap.h"
#endif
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
#if VERSION > 8
#include <stddef.h>          // the headers above stand inside the precompiled part: by the order of the functions
#endif

#if VERSION > 8
class Item_005cc630;
#else
// The calling agent's variables, ordered by name without regard to case.
typedef std::map<CYString, GplType *, string_less_ci> VariableMap;
class Item_005cc630 {
public:
    int FUN_005c5710();
    VariableMap *m_00;
};
#endif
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
#if VERSION > 8
#define Selection(id) FUN_00403ce0(id, 0x22, 0, 0)     // (the program has no copy of it)
#else
    int Selection(int id) { return FUN_00403ce0(id, 0x22, 0, 0); }
#endif
    void FUN_00403cc0(int id, int show);
    int FUN_00403ce0(int id, int cmd, int a, int b);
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
class GplTapeStoreContainer;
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
    char m_00[0x10];
    Class_005baf40 *&Table() { return m_10; }
    Class_005baf40 *m_10;
};
extern "C" Class_005c29d0 *__cdecl FUN_005c29d0();

#if VERSION > 8
// The interpreter's marks, depth, line and registry.
extern unsigned gV_006fe454;
extern int gCW_006fe45c;
extern int gEW_006fe408;

// FUNCTION v1522 0x0040d330
inline void FUN_v1522_0040d330(const unsigned &m, bool on)
{
    if (on)
        gV_006fe454 |= m;
    else
        gV_006fe454 &= ~m;
}

// FUNCTION v1522 0x0040d360
inline void FUN_v1522_0040d360(int v)
{
    gCW_006fe45c = v;
}

// (The two helpers of this file whose names are NOT KNOWN have the names that 017 has for its own copies: one name, one place.)
enum Key_v1522_00426410 { Key_v1522_00426410_0 };
template <class T> struct AskLess_v1522 { static int Line(); static void Ask1(); };
// FUNCTION v1522 0x0040d370
template <> inline int AskLess_v1522<Key_v1522_00426410>::Line()
{
    return gEW_006fe408;
}

// FUNCTION v1522 0x0040d380
inline Item_005cc630 *FUN_v1522_0040d380()
{
    return gAA_006fe40c;
}
#endif

// What the breakpoint table gives out for one entry.
struct Rec_005be1e0 {
    Rec_005be1e0() : a(0), b(1), c(0) {}
    Rec_005be1e0(const CYString &name, int line) : s(name), a(line), b(2), c(0) {}
#if VERSION > 8
    Rec_005be1e0(const CYString &name, int line, const int &kind, int id) : s(name), a(line), b(kind), c(id) {}
    int Line() const { return a; }
    int Which() const { return c; }
#endif
#if VERSION <= 8
    // FUNCTION 0x00404380
    CYString FUN_00404380()
    {
        return s;
    }
#endif
    CYString s;
    int a;
    int b;
    int c;
};
bool __cdecl FUN_005be1e0(int index, Rec_005be1e0 *r);
bool __cdecl FUN_005be140(const CYString &name, int line, Rec_005be1e0 *r);
void __cdecl FUN_005be270(const CYString &name, int line);
void __cdecl FUN_005bdfa0(Rec_005be1e0 *r);

class LineDebugger_ScriptNameCombo : public GplDebugView_SuperComboBase {
public:
    virtual ~LineDebugger_ScriptNameCombo();
    virtual void V3(int id);
    virtual void V4(int a, int b);
};

#if VERSION <= 8
class LineDebugger_BreakPointCombo : public GplDebugView_SuperComboBase {
public:
    virtual ~LineDebugger_BreakPointCombo();
    virtual void V3(int id);
    virtual void V4(int a, int b);
};

#endif
class LineDebugger_ObjectListCombo : public GplDebugView_SuperComboBase {
public:
    virtual ~LineDebugger_ObjectListCombo();
    virtual void V3(int id);
    virtual void V4(int a, int b);
};

// One entry of the line debugger's list: a name and a number.
#if VERSION > 8
typedef std::pair<CYString, int> Entry_00405f40;
#else
struct Entry_00405f40 {
    Entry_00405f40() {}
    Entry_00405f40(const CYString &name, int line) : m_00(name), m_04(line) {}
    CYString m_00;
    int m_04;
};
#endif


class GplDebugView_LineDebugger : public GplDebugView_BaseController {
public:
    GplDebugView_LineDebugger(int a);
    GplDebugView_LineDebugger(int a, int b);
    virtual ~GplDebugView_LineDebugger();
    virtual void V1(unsigned msg);
    virtual int V2(unsigned msg);
    void FUNA_004043c0(CYString *name, int n);
    void FUN_004048e0(int index, int n);
    void FUN_00404970();
#if VERSION <= 8
    void FUN_00404980();
    void FUN_00404990();
#endif
    CYString m_14;
    int m_18;
    RWTValOrderedVector<Entry_00405f40> m_1c;
};

class GplDebugView_CallingAgentController : public GplDebugView_BaseController {
public:
    GplDebugView_CallingAgentController(int a);
    GplDebugView_CallingAgentController(int a, int b);
    virtual ~GplDebugView_CallingAgentController();
    virtual void V1(unsigned msg);
    virtual int V2(unsigned msg);
};

class GplDebugView_LocalVariablesController : public GplDebugView_BaseController {
public:
    GplDebugView_LocalVariablesController(int a);
    GplDebugView_LocalVariablesController(int a, int b);
    virtual ~GplDebugView_LocalVariablesController();
    virtual void V1(unsigned msg);
    virtual int V2(unsigned msg);
};

class GplDebugView_VariablesViewController : public GplDebugView_BaseController {
public:
    GplDebugView_VariablesViewController(int a);
    GplDebugView_VariablesViewController(int a, int b);
    virtual ~GplDebugView_VariablesViewController();
    virtual void V1(unsigned msg);
    virtual int V2(unsigned msg);
};

class GplDebugView_CallStackController : public GplDebugView_BaseController {
public:
    GplDebugView_CallStackController(int a);
    GplDebugView_CallStackController(int a, int b);
    virtual ~GplDebugView_CallStackController();
    virtual void V1(unsigned msg);
    virtual int V2(unsigned msg);
};

#if VERSION > 8
#define Class_GplType_006fe464 GplFunction     // 2018's stack holds the functions themselves
#endif
#if VERSION <= 8
// A script value (only slot 3, its name, is used here).
class Class_GplType_006fe464 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual CYString v3();
    const CYString &Name() const { return *m_08; }
    int m_04;
    CYString *Text() const { return m_08; }
    CYString *m_08;
};
#endif
#if VERSION > 8
class GplTapeStore;
class GplTapeStoreContainer : public RWTValMap<CYString, GplTapeStore *, string_less_ci> {
public:
    virtual ~GplTapeStoreContainer();
    const CYString &FUN_v1522_00571330(unsigned index);      // the name of a script
};

#define SCRIPT_NAME(i) ((GplTapeStoreContainer *)FUN_005c29d0()->Table())->FUN_v1522_00571330(i)

#endif

#if VERSION > 8
// (here, not at the top: where the class that uses a template is defined decides where its library functions stand)
// The calling agent's variables, ordered by name without regard to case.
typedef std::map<CYString, GplType *, string_less_ci> VariableMap;
class Item_005cc630 {
public:
    int FUN_005c5710();
    VariableMap::iterator begin() { return m_00->begin(); }
    VariableMap::iterator end() { return m_00->end(); }
    VariableMap *m_00;
};
#endif
// The call stack of the interpreter, its current line, the running frame's variables and the step state.
#if VERSION > 8
#if BUILD_OF_9 == 1
typedef GplFunction *Scope_v1522;       // (no lists of loops)
#else
struct Scope_v1522 { int m_00[9]; };
#endif
class Stack_005be580 {
public:
    Stack_005be580(int n);
    int Count() const
    {
        int n = m_frames.size();
        return n;
    }
    std::vector<GplFunction> m_calls;          // 007e2688
    int m_18[8];
    std::vector<Scope_v1522> m_frames;         // 007e26c0
};
#elif VERSION >= V1_0_0_26
// A stack, on a list. The top asks std() for the size: that gives the original's calls in 004049a0. FITTED for the order of the
// functions: as a class template's members they are what first asks for the list's size, which then stands behind the entries' insert.
template <class T>
class Stack_v26 : public RWTValOrderedVector<T> {
public:
    int Count() const
    {
        int n = entries();
        return n;
    }
    T Top() { return (int)std().size() > 0 ? last() : 0; }
};
class Stack_005be580 : public Stack_v26<Class_GplType_006fe464 *> {
public:
    Stack_005be580(int n);
};
#else
class Stack_005be580 : public RWTValOrderedVector<Class_GplType_006fe464 *> {
public:
    Stack_005be580(int n);
    int Count() const
    {
        int n = entries();
        return n;
    }
    Class_GplType_006fe464 *Top() { return (int)entries() > 0 ? last() : 0; }
};
#endif
#if VERSION > 8
#define STACK_SIZE m_frames.size
#else
#define STACK_SIZE entries
#endif
#if VERSION > 8
#define TOP_NAME *Current()->This_v1522()->Text()
#elif VERSION >= V1_0_0_26
#define TOP_NAME g_006fe460.Top()->Name()
#else
#define TOP_NAME *g_006fe460.Top()->m_08
#endif
#if VERSION > 8
#define STACK_ITERATOR std::vector<GplFunction>::iterator
#else
#define STACK_ITERATOR RWTValOrderedVector<Class_GplType_006fe464 *>::iterator
#endif
extern Stack_005be580 g_006fe460;
extern int gEW_006fe408;
extern unsigned gV_006fe454;
extern int gCW_006fe45c;

#if VERSION > 8
#define THE_LINE AskLess_v1522<Key_v1522_00426410>::Line()
#define REGISTRY FUN_v1522_0040d380()
#endif

// The script on top of the call stack.
inline Class_GplType_006fe464 *Current()
{
#if VERSION > 8
    return g_006fe460.m_calls.size() != 0 ? &g_006fe460.m_calls.back() : 0;
#else
    return g_006fe460.Top();
#endif
}

// The name of the script on top of the call stack.
#if VERSION <= 8
inline const CYString &CurrentName()
{
    return g_006fe460.Top()->Name();
}
#endif

#if VERSION > 8
#define On_006fe454(m) FUN_v1522_0040d330(m, true)
#else
inline void On_006fe454(unsigned m)
{
    gV_006fe454 |= m;
}
#endif

#if VERSION > 8
#define Off_006fe454(m) FUN_v1522_0040d330(m, false)
#else
inline void Off_006fe454(unsigned m)
{
    gV_006fe454 &= ~m;
}
#endif

inline Stack_005be580 &Calls_006fe460()
{
    return g_006fe460;
}


#if VERSION > 8
#if BUILD_OF_9 == 1
#define Depth_v1522 Depth_v1522_0040e240         // the name the other files of the script language have for it: LINK keeps one copy
#endif
// How many frames the interpreter has.
inline int Depth_v1522()
{
    return g_006fe460.m_frames.size();
}

// The functions that run.
// FUNCTION v1522 0x0040f5a0
inline std::vector<GplFunction>::iterator FUN_v1522_0040f5a0()
{
    return g_006fe460.m_calls.begin();
}

// FUNCTION v1522 0x0040f5d0
inline std::vector<GplFunction>::iterator FUN_v1522_0040f5d0()
{
    return g_006fe460.m_calls.end();
}

#endif
#if VERSION > 8
extern Class_00401cc0 *gDXW_00654120;      // (the front part has it)
#else
Class_00401cc0 *gDXW_00654120;
#endif
#if VERSION >= V1_0_0_26 && VERSION <= 8
int gY_v26_0067de7c;                    // (not used)
#endif
#if VERSION <= 8
char gIZ_006541ac;
char gD_00654128[128];
#endif

// FUNCTION 0x00403d90
GplDebugView_LineDebugger::GplDebugView_LineDebugger(int a) : GplDebugView_BaseController(a)
{
}

// FUNCTION 0x00403e20
GplDebugView_LineDebugger::GplDebugView_LineDebugger(int a, int b) : GplDebugView_BaseController(a, b)
{
}

// FUNCTION 0x00403e90
GplDebugView_LineDebugger::~GplDebugView_LineDebugger()
{
}

// FUNCTION 0x00403f20
void GplDebugView_LineDebugger::V1(unsigned msg)
{
#if VERSION < V1_0_0_26
    CYString text;
#endif
    switch (msg) {
    case 0xefbeadde:
        if ((int)g_006fe460.STACK_SIZE() > 0) {
#if VERSION > 8
            CYString name(*Current()->This_v1522()->Text());
#else
            CYString name(*Current()->m_08);
#endif
#if VERSION > 8
            int index = FUN_005c29d0()->Table()->FUN_005bb280(name);
#else
            int index = FUN_005c29d0()->m_10->FUN_005bb280(name);
#endif
            FUN_00403ce0(0x7f0, 0x1b, index, 0);
#if VERSION > 8
            FUN_00403ce0(0x7ee, 0xf, 0, (int)(const char *)name);
            int line = gEW_006fe408;
            m_1c.append(Entry_00405f40(name, line));
#else
            m_1c.append(Entry_00405f40(name, gEW_006fe408));
#endif
            FUNA_004043c0(&name, 0);
            FUN_00403cc0(0x7d3, 1);
            FUN_00403cc0(0x7d4, 1);
            FUN_00403cc0(0x7d2, 1);
            FUN_00403cc0(0x7d6, 1);
            FUN_00403cc0(0x7d5, 1);
        } else {
            int index = Selection(0x7f0);
            int n = Selection(0x7e6);
            FUN_004048e0(index, n);
            FUN_00403cc0(0x7d3, 0);
            FUN_00403cc0(0x7d4, 0);
            FUN_00403cc0(0x7d2, 0);
            FUN_00403cc0(0x7d6, 0);
            FUN_00403cc0(0x7d5, 0);
        }
        break;
    case 0x7f0:
#if VERSION > 8
        {
            int index = FUN_00403ce0(0x7f0, 0x22, 0, 0);
            FUN_004048e0(index, 0);
        }
#else
        FUN_004048e0(FUN_00403ce0(0x7f0, 0x22, 0, 0), 0);
#endif
        break;
    case 0x7d2:
    case 0x7d3:
    case 0x7d4:
    case 0x7d5:
    case 0x7d6:
        if ((int)g_006fe460.STACK_SIZE() > 0) {
#if VERSION > 8
            CYString name(*Current()->This_v1522()->Text());
#else
            CYString name(*g_006fe460.Top()->m_08);
#endif
#if VERSION > 8
            int index = FUN_005c29d0()->Table()->FUN_005bb280(name);
            FUN_00403ce0(0x7f0, 0x1b, index, 0);
            FUN_00403ce0(0x7ee, 0xf, 0, (int)(const char *)name);
            int line = gEW_006fe408;
            m_1c.append(Entry_00405f40(name, line));
#else
            m_1c.append(Entry_00405f40(name, gEW_006fe408));
#endif
            FUNA_004043c0(&name, 0);
        }
        break;
#if VERSION <= 8
    case 0x803: {
        Rec_005be1e0 rec;
        int index = FUN_00403ce0(0x7f8, 0x22, 0, 0);
        if (FUN_005be1e0(index, &rec)) {
            int line = rec.a;
            FUNA_004043c0(&rec.FUN_00404380(), line);
        }
        break;
    }
#endif
    case 0x804:
    case 0x805:
    case 0x806: {
        int index = Selection(0x7f0);
        int n = Selection(0x7e6);
        FUN_004048e0(index, n);
        break;
    }
    }
}

// FUNCTION 0x004043c0
void GplDebugView_LineDebugger::FUNA_004043c0(CYString *name, int n)
#if VERSION > 8
{
    CYString text;
    CYString mark;
    CYString here;
    char buf[256];
    int first = FUN_005c29d0()->Table()->FUN_005bb1c0(*name);
    static CYString gUZZ_006541a8;
    if (gUZZ_006541a8 != *name) {
        gUZZ_006541a8 = *name;
        int count = FUN_00403ce0(0x7e6, 0x18, 0, 0);
        while (count > 0) {
            FUN_00403ce0(0x7e6, 0x27, 0, 0);
            count = FUN_00403ce0(0x7e6, 0x18, 0, 0);
        }
        int last = FUN_005c29d0()->Table()->FUN_005bb1f0(*name) + 5;
        int line = first;
        Rec_005be1e0 rec;
        for (; line <= last; line++) {
            text = FUN_005c29d0()->Table()->FUN_005bb150(*name, line);
            if (FUN_005be140(*name, line, &rec)) {
                switch (rec.b) {
                case 0:
                    mark = "!!";
                    break;
                case 1:
                    mark = "!!";
                    break;
                case 2:
                    mark = "!!";
                    break;
                }
            } else {
                mark = "__";
            }
#if VERSION > 8
            if (THE_LINE == line && (int)g_006fe460.STACK_SIZE() > 0) {
#else
            if (gEW_006fe408 == line && (int)g_006fe460.STACK_SIZE() > 0) {
#endif
                here = ">>>";
            } else {
                here = "___";
            }
            sprintf(buf, "%-6d%3s%-5s %s", line, (const char *)mark, (const char *)here, (const char *)text);
            FUN_00403ce0(0x7e6, 0x26, -1, (int)buf);
        }
        FUN_00403ce0(0x7e6, 0x26, -1, (int)"<<end>>");
    }
    if (m_1c.entries() > 0) {
        while (m_1c.entries() > 0) {
            Entry_00405f40 e = m_1c.first();
            m_1c.removeFirst();
            if (*name == e.first) {
                Rec_005be1e0 rec;
                text = FUN_005c29d0()->Table()->FUN_005bb150(*name, e.second);
                if (FUN_005be140(*name, e.second, &rec)) {
                    switch (rec.b) {
                    case 0:
                        mark = "!!";
                        break;
                    case 1:
                        mark = "!!";
                        break;
                    case 2:
                        mark = "!!";
                        break;
                    }
                } else {
                    mark = "__";
                }
                if (gEW_006fe408 == e.second) {
                    here = ">>>";
                } else {
                    here = "___";
                }
                sprintf(buf, "%-6d%3s%-5s %s", e.second, (const char *)mark, (const char *)here, (const char *)text);
                if (e.second - first >= 0) {
                    FUN_00403ce0(0x7e6, 0x27, e.second - first, 0);
                    FUN_00403ce0(0x7e6, 0x26, e.second - first, (int)buf);
                }
            }
        }
    }
    if ((int)g_006fe460.STACK_SIZE() > 0 && (TOP_NAME).compareTo(*name, CYString::ignoreCase) == 0) {
        int page = (gEW_006fe408 - first) / 4;
        int top = page * 4 - 8;
        top = top > 0 ? top : 0;
        FUN_00403ce0(0x7e6, 0x21, top, 1);
    }
    if (n > -1) {
        FUN_00403ce0(0x7e6, 0x1b, n, 0);
    }
}
#else
{
    CYString text;
    CYString mark;
    CYString here;
    char buf[256];
    int first = FUN_005c29d0()->m_10->FUN_005bb1c0(*name);
    static CYString gUZZ_006541a8;
    if (gUZZ_006541a8 != *name) {
        gUZZ_006541a8 = *name;
        int count = FUN_00403ce0(0x7e6, 0x18, 0, 0);
        while (count > 0) {
            FUN_00403ce0(0x7e6, 0x27, 0, 0);
            count = FUN_00403ce0(0x7e6, 0x18, 0, 0);
        }
        count = FUN_005c29d0()->m_10->FUN_005bb1f0(*name) + 5;
        int line = first;
        Rec_005be1e0 rec;
        for (; line <= count; line++) {
            text = FUN_005c29d0()->m_10->FUN_005bb150(*name, line);
            if (FUN_005be140(*name, line, &rec)) {
#if VERSION <= 8
                rec.FUN_00404380();
#endif
                switch (rec.b) {
                case 0:
                    mark = "!!";
                    break;
                case 1:
                    mark = "!!";
                    break;
                case 2:
                    mark = "!!";
                    break;
                }
            } else {
                mark = "__";
            }
#if VERSION > 8
            if (THE_LINE == line && (int)g_006fe460.STACK_SIZE() > 0) {
#else
            if (gEW_006fe408 == line && (int)g_006fe460.STACK_SIZE() > 0) {
#endif
                here = ">>>";
            } else {
                here = "___";
            }
            sprintf(buf, "%-6d%3s%-5s %s", line, (const char *)mark, (const char *)here, (const char *)text);
            FUN_00403ce0(0x7e6, 0x26, -1, (int)buf);
        }
        FUN_00403ce0(0x7e6, 0x26, -1, (int)"<<end>>");
    } else {
        while (m_1c.entries() > 0) {
            Entry_00405f40 e = m_1c.first();
            m_1c.removeFirst();
            if (*name == e.m_00) {
                Rec_005be1e0 rec;
                text = FUN_005c29d0()->Table()->FUN_005bb150(*name, e.m_04);
                if (FUN_005be140(*name, e.m_04, &rec)) {
#if VERSION <= 8
                    rec.FUN_00404380();
#endif
                    switch (rec.b) {
                    case 0:
                        mark = "!!";
                        break;
                    case 1:
                        mark = "!!";
                        break;
                    case 2:
                        mark = "!!";
                        break;
                    }
                } else {
                    mark = "__";
                }
                if (gEW_006fe408 == e.m_04) {
                    here = ">>>";
                } else {
                    here = "___";
                }
                sprintf(buf, "%-6d%3s%-5s %s", e.m_04, (const char *)mark, (const char *)here, (const char *)text);
                if (e.m_04 - first >= 0) {
                    FUN_00403ce0(0x7e6, 0x27, e.m_04 - first, 0);
                    FUN_00403ce0(0x7e6, 0x26, e.m_04 - first, (int)buf);
                }
            }
        }
        if ((int)g_006fe460.STACK_SIZE() > 0 && g_006fe460.Top()->Name().compareTo(*name, CYString::ignoreCase) == 0) {
            int page = (gEW_006fe408 - first) / 4;
            int top = page * 4 - 8;
            top = top > 0 ? top : 0;
            FUN_00403ce0(0x7e6, 0x21, top, 1);
        }
        if (n > -1) {
            FUN_00403ce0(0x7e6, 0x1b, n, 0);
        }
    }
}
#endif

// FUNCTION 0x004048e0
void GplDebugView_LineDebugger::FUN_004048e0(int index, int n)
{
#if VERSION > 8
    if (index >= 0 && (unsigned)index < ((GplTapeStoreContainer *)FUN_005c29d0()->Table())->entries()) {
#if VERSION > 8
        CYString name = ((GplTapeStoreContainer *)FUN_005c29d0()->Table())->FUN_v1522_00571330(index);
#else
        CYString name = ((GplTapeStoreContainer *)FUN_005c29d0()->m_10)->FUN_v1522_00571330(index);
#endif
#else
    if (index >= 0 && (unsigned)index < FUN_005c29d0()->m_10->m_04.size()) {
        CYString name = FUN_005c29d0()->m_10->FUNH_005baf40(index);
#endif
        FUNA_004043c0(&name, n);
    }
}

#if VERSION <= 8
// FUNCTION 0x00404970
void GplDebugView_LineDebugger::FUN_00404970()
{
}

#endif
#if VERSION <= 8
// FUNCTION 0x00404980
void GplDebugView_LineDebugger::FUN_00404980()
{
}

// FUNCTION 0x00404990
void GplDebugView_LineDebugger::FUN_00404990()
{
}

#endif
// FUNCTION 0x004049a0
int GplDebugView_LineDebugger::V2(unsigned msg)
{
    // Each step command clears the other step flags and sets its own. How the clearing is split into calls does not show
    // in the code; that there are about six inline calls does, through what the compiler expanded later in the function.
    int result = 1;
    switch (msg) {
#if VERSION > 8
    case 0x7d2:
        Off_006fe454(0xf);
        On_006fe454(2);
        FUN_v1522_0040d360(Depth_v1522());
        {
            int line = AskLess_v1522<Key_v1522_00426410>::Line();
            m_1c.append(Entry_00405f40(*Current()->This_v1522()->Text(), line));
        }
        result = 5;
        break;
    case 0x7d3:
        Off_006fe454(0xf);
        On_006fe454(1);
        FUN_v1522_0040d360(Depth_v1522());
        {
            int line = AskLess_v1522<Key_v1522_00426410>::Line();
            m_1c.append(Entry_00405f40(*Current()->This_v1522()->Text(), line));
        }
        result = 5;
        break;
    case 0x7d4:
        Off_006fe454(0xf);
        On_006fe454(4);
        FUN_v1522_0040d360(Depth_v1522());
        {
            int line = AskLess_v1522<Key_v1522_00426410>::Line();
            m_1c.append(Entry_00405f40(*Current()->This_v1522()->Text(), line));
        }
        result = 5;
        break;
    case 0x7d6:
        Off_006fe454(0xf);
        On_006fe454(8);
        FUN_v1522_0040d360(Depth_v1522());
        {
            int line = AskLess_v1522<Key_v1522_00426410>::Line();
            m_1c.append(Entry_00405f40(*Current()->This_v1522()->Text(), line));
        }
        result = 5;
        break;
#else
    case 0x7d2:
        Off_006fe454(0xf);
        Off_006fe454(1);
        Off_006fe454(2);
        Off_006fe454(4);
        Off_006fe454(8);
        On_006fe454(2);
        gCW_006fe45c = Calls_006fe460().Count();
        {
            int line = gEW_006fe408;
            m_1c.append(Entry_00405f40(TOP_NAME, line));
        }
        result = 5;
        break;
    case 0x7d3:
        Off_006fe454(0xf);
        Off_006fe454(1);
        Off_006fe454(2);
        Off_006fe454(4);
        Off_006fe454(8);
        On_006fe454(1);
        gCW_006fe45c = Calls_006fe460().Count();
        {
            int line = gEW_006fe408;
            m_1c.append(Entry_00405f40(TOP_NAME, line));
        }
        result = 5;
        break;
    case 0x7d4:
        Off_006fe454(0xf);
        Off_006fe454(1);
        Off_006fe454(2);
        Off_006fe454(4);
        Off_006fe454(8);
        On_006fe454(4);
        gCW_006fe45c = Calls_006fe460().Count();
        {
            int line = gEW_006fe408;
            m_1c.append(Entry_00405f40(TOP_NAME, line));
        }
        result = 5;
        break;
    case 0x7d6:
        Off_006fe454(0xf);
        Off_006fe454(1);
        Off_006fe454(2);
        Off_006fe454(4);
        Off_006fe454(8);
        On_006fe454(8);
        gCW_006fe45c = Calls_006fe460().Count();
        {
            int line = gEW_006fe408;
            m_1c.append(Entry_00405f40(TOP_NAME, line));
        }
        result = 5;
        break;
#endif
    case 0x7d5:
        break;
    case 0x7e6:
        break;
#if VERSION <= 8
    case 0x803:
        break;
#endif
    case 0x804:
        break;
    case 0x805:
        break;
    case 0x806: {
        Rec_005be1e0 rec;
#if VERSION > 8
        int index = Selection(0x7f0);
        CYString name = ((GplTapeStoreContainer *)FUN_005c29d0()->Table())->FUN_v1522_00571330(index);
        int line = Selection(0x7e6);
#elif VERSION >= V1_0_0_26
        CYString name = FUN_005c29d0()->m_10->FUNH_005baf40(Selection(0x7f0));
        int line = Selection(0x7e6);
#else
        CYString name = FUN_005c29d0()->m_10->FUNH_005baf40(FUN_00403ce0(0x7f0, 0x22, 0, 0));
        int line = FUN_00403ce0(0x7e6, 0x22, 0, 0);
#endif
#if VERSION > 8
        line += FUN_005c29d0()->Table()->FUN_005bb1c0(name);
#else
        line += FUN_005c29d0()->m_10->FUN_005bb1c0(name);
#endif
        if (!FUN_005be140(name, line, &rec)) {
#if VERSION > 8
            FUN_005bdfa0(&Rec_005be1e0(name, line, 2, 0));
#elif VERSION >= V1_0_0_26
            FUN_005bdfa0(&Rec_005be1e0(name, line));
#else
            Rec_005be1e0 add(name, line);
            FUN_005bdfa0(&add);
#endif
        } else {
            FUN_005be270(name, line);
        }
#if VERSION >= V1_0_0_26
        On_006fe454(0x10);
#else
        gV_006fe454 |= 0x10;
#endif
#if VERSION > 8
        {
            int added = line;
            m_1c.append(Entry_00405f40(name, added));
        }
#else
        m_1c.append(Entry_00405f40(name, line));
#endif
        break;
    }
    case 0xadbeadde:
        FUN_00403ce0(0x7e7, 0x31, 0x7e6, 1);
        FUN_00403ce0(0x7e9, 0x31, 0x7e8, 1);
#if VERSION > 8
        {
            int index = FUN_00403ce0(0x7f0, 0x22, 0, 0);
            FUN_004048e0(index, 0);
        }
        break;
#else
        FUN_004048e0(FUN_00403ce0(0x7f0, 0x22, 0, 0), 0);
        break;
#endif
    default:
        result = 0;
    }
    return result;
}

#if VERSION > 8       // (behind V2; an empty function, 0040d440, stands in front of it)
// (FITTED: which one it is, is NOT KNOWN, and the library's destructor is 001's copy; the name is 017's and 120's, where an empty function has the same place)
template <> inline void AskLess_v1522<Key_v1522_00426410>::Ask1() {}

// FUNCTION 0x00404970
void GplDebugView_LineDebugger::FUN_00404970()
{
    AskLess_v1522<Key_v1522_00426410>::Ask1();
}

#endif
// FUNCTION v1522 0x0040e260
// FUNCTION 0x00404e50
void LineDebugger_ScriptNameCombo::V3(int id)
{
    CYString name;
    int i = 0;
#if VERSION > 8
    while ((name = SCRIPT_NAME(i)).length() > 0) {
#else
    while ((name = FUN_005c29d0()->m_10->FUNH_005baf40(i)).length() > 0) {
#endif
        FUN_00403ce0(id, 0x26, -1, (int)(const char *)name);
        i++;
    }
}

// FUNCTION 0x00404f40
void LineDebugger_ScriptNameCombo::V4(int a, int b)
{
}

// FUNCTION 0x00404f50
LineDebugger_ScriptNameCombo::~LineDebugger_ScriptNameCombo()
{
}

#if VERSION <= 8
// FUNCTION 0x00404f60
void LineDebugger_BreakPointCombo::V3(int id)
{
    if (!gIZ_006541ac) {
        Rec_005be1e0 rec;
        for (int i = 0; FUN_005be1e0(i, &rec); i++) {
            const char *kind;
            if (rec.b == 0)
                kind = "object#";
            else if (rec.b == 1)
                kind = "object type#";
            else
                kind = "anybody";
            int line = rec.a;
            int number = rec.c;
            sprintf(gD_00654128, "$%s(), break for %s%d at Line=%d", (const char *)rec.FUN_00404380(), kind, number, line);
            FUN_00403ce0(id, 0x26, -1, (int)gD_00654128);
        }
        gIZ_006541ac = 1;
    }
}

// FUNCTION 0x00405070
void LineDebugger_BreakPointCombo::V4(int a, int b)
{
}

// FUNCTION 0x00405080
LineDebugger_BreakPointCombo::~LineDebugger_BreakPointCombo()
{
}

#endif
// FUNCTION v1522 0x0040e320
// FUNCTION 0x00405090
void LineDebugger_ObjectListCombo::V3(int id)
{
#if VERSION > 8
    if (FUN_005c29d0()->m_10 == 0)
        return;
#endif
    CYString name;
    int i = 0;
#if VERSION > 8
    while ((name = SCRIPT_NAME(i)).length() > 0) {
#else
    while ((name = FUN_005c29d0()->m_10->FUNH_005baf40(i)).length() > 0) {
#endif
        FUN_00403ce0(id, 0x26, -1, (int)(const char *)name);
        i++;
    }
}

// FUNCTION 0x00405180
void LineDebugger_ObjectListCombo::V4(int a, int b)
{
}

// FUNCTION 0x00405190
LineDebugger_ObjectListCombo::~LineDebugger_ObjectListCombo()
{
}

// FUNCTION 0x004051a0
GplDebugView_CallingAgentController::GplDebugView_CallingAgentController(int a) : GplDebugView_BaseController(a)
{
}

// FUNCTION 0x004051e0
GplDebugView_CallingAgentController::GplDebugView_CallingAgentController(int a, int b) : GplDebugView_BaseController(a, b)
{
}

// FUNCTION 0x00405200
GplDebugView_CallingAgentController::~GplDebugView_CallingAgentController()
{
}

// FUNCTION 0x00405210
void GplDebugView_CallingAgentController::V1(unsigned msg)
{
    CYString name;
    if (msg == 0x7d9) {
        int n = FUN_00403ce0(0x7e8, 0x18, 0, 0);
        while (n > 0) {
            FUN_00403ce0(0x7e8, 0x27, 0, 0);
            n = FUN_00403ce0(0x7e8, 0x18, 0, 0);
        }
#if VERSION > 8
        Item_005cc630 *caller = REGISTRY;
#else
        Item_005cc630 *caller = gAA_006fe40c;
#endif
        if (caller) {
            GplAgentRef agent(caller->FUN_005c5710());
#if VERSION > 8
            for (VariableMap::iterator it = caller->begin(); it != caller->end(); it++) {
#else
            for (VariableMap::iterator it = caller->m_00->begin(); it != caller->m_00->end(); it++) {
#endif
                name = (*it).first;
                char buf[512];
#if VERSION > 8
                sprintf_s(buf, 512, "%s's  \"%s\" ==  %s", (const char *)agent.v3(), (const char *)name, (const char *)(*it).second->v3());
#else
                sprintf(buf, "%s's  \"%s\" ==  %s", (const char *)agent.v3(), (const char *)name, (const char *)(*it).second->v3());
#endif
                FUN_00403ce0(0x7e8, 0x26, -1, (int)buf);
            }
        }
    }
}

// FUNCTION 0x004053b0
int GplDebugView_CallingAgentController::V2(unsigned msg)
{
    if (msg == 0xadbeadde)
        V1(0xefbeadde);
    return 0;
}

// FUNCTION 0x004053d0
GplDebugView_LocalVariablesController::GplDebugView_LocalVariablesController(int a) : GplDebugView_BaseController(a)
{
}

// FUNCTION 0x00405410
GplDebugView_LocalVariablesController::GplDebugView_LocalVariablesController(int a, int b) : GplDebugView_BaseController(a, b)
{
}

// FUNCTION 0x00405430
GplDebugView_LocalVariablesController::~GplDebugView_LocalVariablesController()
{
}

// FUNCTION 0x00405440
void GplDebugView_LocalVariablesController::V1(unsigned msg)
{
    CYString script;
    int i = 0;
    CYString name;
    char buf[1024];
    switch (msg) {
    case 0x7d2:
    case 0x7d3:
    case 0x7d4:
    case 0x7d5:
    case 0x7d6:
    case 0x7d8:
    case 0xefbeadde: {
#if VERSION > 8
        while (FUN_00403ce0(0x7e8, 0x18, 0, 0) > 0)
            FUN_00403ce0(0x7e8, 0x27, 0, 0);
#else
        int n = FUN_00403ce0(0x7e8, 0x18, 0, 0);
        while (n > 0) {
            FUN_00403ce0(0x7e8, 0x27, 0, 0);
            n = FUN_00403ce0(0x7e8, 0x18, 0, 0);
        }
#endif
        if ((int)g_006fe460.STACK_SIZE() > 0) {
#if VERSION > 8
            script = *Current()->Text();
#elif VERSION >= V1_0_0_26
            script = *g_006fe460.Top()->Text();
#else
            script = *g_006fe460.Top()->m_08;
#endif
            Class_GplType_006fe464 *value;
            while ((value = (Class_GplType_006fe464 *)FUN_005be3b0(script, i, &name)) != 0) {
                _snprintf(buf, 1023, "%-30s: %-70s", (const char *)name, (const char *)value->v3());
                FUN_00403ce0(0x7e8, 0x26, -1, (int)buf);
                i++;
            }
        } else {
            int index = FUN_00403ce0(0x7f0, 0x22, 0, 0);
            FUN_00403ce0(0x7f0, 0x35, index, (int)buf);
            script = CYString(buf);
        }
    }
    }
}

// FUNCTION 0x00405650
int GplDebugView_LocalVariablesController::V2(unsigned msg)
{
    if (msg == 0xadbeadde)
        V1(0xefbeadde);
    return 0;
}

// FUNCTION 0x00405670
GplDebugView_VariablesViewController::GplDebugView_VariablesViewController(int a) : GplDebugView_BaseController(a)
{
}

// FUNCTION 0x004056b0
GplDebugView_VariablesViewController::GplDebugView_VariablesViewController(int a, int b) : GplDebugView_BaseController(a, b)
{
}

// FUNCTION 0x004056d0
GplDebugView_VariablesViewController::~GplDebugView_VariablesViewController()
{
}

// FUNCTION 0x004056e0
void GplDebugView_VariablesViewController::V1(unsigned msg)
{
}

// FUNCTION 0x004056f0
int GplDebugView_VariablesViewController::V2(unsigned msg)
{
    int result = 1;
    switch (msg) {
    case 0x7d8:
        if (gDXW_00654120->FUN_00401cc0(this) != 4) {
            gDXW_00654120->FUN_00401b50(this);
            gDXW_00654120->FUN_00401860(this, 4);
        }
        break;
    case 0x7d9:
        if (gDXW_00654120->FUN_00401cc0(this) != 5) {
            gDXW_00654120->FUN_00401b50(this);
            gDXW_00654120->FUN_00401860(this, 5);
        }
        break;
    case 0x7da:
        if (gDXW_00654120->FUN_00401cc0(this) != 6) {
            gDXW_00654120->FUN_00401b50(this);
            gDXW_00654120->FUN_00401860(this, 6);
        }
        break;
    default:
        result = 0;
    }
    return result;
}

// FUNCTION 0x004057b0
GplDebugView_CallStackController::GplDebugView_CallStackController(int a) : GplDebugView_BaseController(a)
{
}

// FUNCTION 0x004057f0
GplDebugView_CallStackController::GplDebugView_CallStackController(int a, int b) : GplDebugView_BaseController(a, b)
{
}

// FUNCTION 0x00405810
GplDebugView_CallStackController::~GplDebugView_CallStackController()
{
}

// FUNCTION 0x00405820
void GplDebugView_CallStackController::V1(unsigned msg)
{
#if VERSION < V1_0_0_26
    CYString a;
    CYString b;
    CYString c;
#endif
    switch (msg) {
    case 0x7d2:
    case 0x7d3:
    case 0x7d4:
    case 0x7d5:
    case 0x7d6:
    case 0x7da:
    case 0xefbeadde: {
        int n = FUN_00403ce0(0x7e8, 0x18, 0, 0);
        while (n > 0) {
            FUN_00403ce0(0x7e8, 0x27, 0, 0);
            n = FUN_00403ce0(0x7e8, 0x18, 0, 0);
        }
#if VERSION > 8
        for (STACK_ITERATOR it = FUN_v1522_0040f5a0(); it != FUN_v1522_0040f5d0(); it++) {
            CYString name = (*it).v3();
#else
        for (STACK_ITERATOR it = g_006fe460.begin(); it != g_006fe460.end(); it++) {
            CYString name = (*it)->v3();
#endif
            FUN_00403ce0(0x7e8, 0x26, 0, (int)(const char *)name);
        }
    }
    }
}

// FUNCTION 0x00405970
int GplDebugView_CallStackController::V2(unsigned msg)
{
    return 0;
}


// This file calls the copy at:
// AT v1522 0x0040f280 ?end@?$_Tree@V?$_Tmap_traits@VCYString@@PAVGplType@@Vstring_less_ci@@V?$allocator@U?$pair@$$CBVCYString@@PAVGplType@@@std@@@std@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// AT v1522 0x0040f260 ?begin@?$_Tree@V?$_Tmap_traits@VCYString@@PAVGplType@@Vstring_less_ci@@V?$allocator@U?$pair@$$CBVCYString@@PAVGplType@@@std@@@std@@$0A@@std@@@std@@QAE?AViterator@12@XZ
