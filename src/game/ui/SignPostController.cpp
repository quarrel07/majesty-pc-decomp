// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj114 of the link (config/1.0.0.4/sources.tsv): SignPostController.
// AT 0x00471e30 ??1StatsWindowController@@UAE@XZ
// AT 0x00471df0 ??0StatsWindowController@@QAE@HH@Z
// AT 0x004724c0 ?V1@StatsWindowController@@UAEXXZ
// AT 0x004725d0 ?V3@StatsWindowController@@UAEHH@Z
// AT 0x004726d0 ?V7@StatsWindowController@@UAEXHHHH@Z
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005e87cd _sprintf
// AT 0x005e8f0d _sscanf

#include "common/version.h"
#include <iostream>
#if VERSION > 8
#include <map>
#endif
#include "common/angle.h"
#include <stdio.h>
#include "cglib/CYString.h"
#include "common/dialogcalls.h"

// Rogue Wave string (one pointer); its constructors and destructor are in the program.
#if VERSION > 8
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };     // (as in proptable.h)
#endif
class RWCString {
public:
    RWCString();
    RWCString &operator=(const RWCString &s);
    ~RWCString();
    operator const char *() const { return m_00; }
    char *m_00;
};

// A node of a tree (std::set); the value starts at +0xc.
struct Node_Tree {
    Node_Tree *m_00;
    char m_04[8];
    unsigned int m_0c;
};

// Its iterator; the increment is an instantiation that stays a call.
struct Iter_Tree {
    Node_Tree *m_00;
    Iter_Tree() {}
    Iter_Tree(Node_Tree *p) : m_00(p) {}
    Iter_Tree &FUN_00411440();
    bool operator!=(const Iter_Tree &o) const { return m_00 != o.m_00; }
};
class Set_Tree {
public:
    Iter_Tree FUN_00411430();
};

struct Class_Win04 {
    char m_00[0x2c];
    int m_2c;
};

class Class_Window {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void SetEnabled(int id, int on);
    virtual void vf_24();
    virtual void vf_28(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual void SetText(int id, int type, int a, const char *s);
    Class_Win04 *m_04;
};

// The game object FUN_00477450 returns; only what is used here.
class Class_Game {
public:
    int FUN_00541860(int key, int arg);
    int m_00;
#if VERSION > 8
    typedef std::map<unsigned long, long, IdLess_v1522, std::allocator<long> > Props;
    Props &AllProps() { return m_04; }
    Props m_04;
#else
    Set_Tree m_04;
    Node_Tree *m_08;
    Iter_Tree End() { return Iter_Tree(m_08); }
#endif
};

class Class_004b7a90 {
public:
#if VERSION > 8
    const CYString &FUN_v1522_0051fb20(unsigned id);
    bool FUN_v1522_0051fbc0(unsigned id);      // whether the id is an item
#else
    CYName FUN_004b7a90(int code);
#endif
};

class Class_Frame {
public:
    Class_004b7a90 *FUN_004808f0();
};

class Class_00415740 {
public:
    int FUN_00416620(int id, Class_Game *g, int a, int b);
    CYText FUN_00416790(int id);
};

class Class_005c29d0 {
public:
#if VERSION > 7
    char m_00[0x28];
    int m_2c;
    int Get2c() { return m_2c; }
#else
    char m_00[0x2c];
    int m_2c;
    int Get2c() { return m_2c; }
#endif
};

Class_00415740 *FUN_00415740();
Class_005c29d0 *FUN_005c29d0();
#if VERSION > 8
bool FUN_v1522_0050ade0(int id, CYString *to);          // the text of an answer of a script, by its number (false: there is none)
#else
CYTextPtr __cdecl FUN_004c3410(int a, int b, int c);
#endif
void __cdecl FUN_004d2ab0(char *dst, const char *src, int n);

// The base of the dialog controllers (other object files); only what is used here.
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
    Class_Game *FUN_00477450();
    char m_pad[VERSION > 8 ? 0x20 : 0x14 - 4];
    Class_Window *m_14;
    Class_Frame *m_18;
};

class SignPostController : public StatsWindowController {
public:
    SignPostController(int a, int b);
#if VERSION > 8
    virtual ~SignPostController() {}         // in the class: its copy and the deleting destructor follow the constructor
#else
    virtual ~SignPostController();
#endif
    virtual void V1();
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
};

// FUNCTION 0x0046e370
SignPostController::SignPostController(int a, int b)
    : StatsWindowController(a, b)
{
}

#if VERSION > 8
// INLINE 0x0046e3b0 ??1SignPostController@@UAE@XZ
#else
// FUNCTION 0x0046e3b0
SignPostController::~SignPostController()
{
}
#endif

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
struct Class_v1522_004ab700 {
    Class_v1522_004ab700(unsigned char a);
    unsigned short m_00;
};
#endif

#if VERSION <= 8
// FUNCTION 0x0046e3c0
void SignPostController::V1()
{
    Class_Game *g = FUN_00477450();
    Class_Frame *frame = m_18;
#if VERSION < V1_0_0_26
    CYString name;
#endif
#if VERSION > 8
    for (Class_Game::Props::iterator it = g->AllProps().begin(); it != g->AllProps().end(); ++it) {
        if (frame->FUN_004808f0()->FUN_v1522_0051fbc0((*it).first)) {
            const CYString &text = frame->FUN_004808f0()->FUN_v1522_0051fb20((*it).first);
#else
    Iter_Tree it = g->m_04.FUN_00411430();
#endif
#if VERSION < V1_0_0_26
    char line[256];
    char text[256];
    char buf[256];
#endif
#if VERSION <= 8
    for (; it != g->End(); it.FUN_00411440()) {
        if ((it.m_00->m_0c & 0xffffff) == 0x564e49) {
#endif
#if VERSION >= V1_0_0_26
#if VERSION <= 8
            const CYString &text = frame->FUN_004808f0()->FUN_004b7a90(it.m_00->m_0c);
#endif
            int n = text.index(CYChar('\n'));
            if (n == -1)
                m_14->SetString(0x1f45, text);
            else {
                CYString first(text);
                first.remove(n, first.length() - n);
                m_14->SetString(0x1f45, first);
                CYString rest(text);
                rest.remove(0, n + 1);
                m_14->SetString(0x1301, rest);
            }
#else
            name = frame->FUN_004808f0()->FUN_004b7a90(it.m_00->m_0c);
            FUN_004d2ab0(line, name, 0x100);
            sscanf(line, "%[^\n]", text);
            m_14->SetText(0x1f45, 0xf, 0, text);
            const char *p = line;
            while (*p) {
                if (*p++ == '\n') {
                    m_14->SetText(0x1301, 0xf, 0, p);
                    break;
                }
            }
#endif
            goto found;
        }
    }
    Slot8();
found:
    int n = g->FUN_00541860(0x4d5041, 0);
    if (n) {
#if VERSION > 8
        CYString s;
        FUN_v1522_0050ade0(n, &s);
#else
        Class_005c29d0 *t = FUN_005c29d0();
        CYTextPtr s = FUN_004c3410(t->Get2c(), -1, n);
#endif
#if VERSION >= V1_0_0_26
        m_14->SetString(0x1f4e, s);
#else
        m_14->SetText(0x1f4e, 0xf, 0, s);
#endif
    } else {
        Class_Window *w = m_14;
        Class_Win04 *list = w->m_04;
        if (list->m_2c == 0x36615041) {
            n = g->FUN_00541860(0x2555041, 0);
#if VERSION >= V1_0_0_26
            if (n == 0)
                g_v26_0067ede8 = FUN_00415740()->FUN_00416790(TEXT_ID(0xe8));
            else
                FUN_v26_004d3ae0(&g_v26_0067ede8, &FUN_00415740()->FUN_00416790(TEXT_ID(0xe1)), n);
            m_14->SetString(0x1f4e, g_v26_0067ede8);
#else
            if (n == 0)
                sprintf(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xe8)));
            else
                sprintf(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xe1)), n);
            m_14->SetText(0x1f4e, 0xf, 0, buf);
#endif
        }
    }
    m_14->vf_28(0x1392, 0x1f4e, 1, 0);
    StatsWindowController::V1();
}
#endif

// FUNCTION 0x0046e600
int SignPostController::V3(int a)
{
    if (a != 0x1f5c)
        return StatsWindowController::V3(a);
#if VERSION > 7
    return Open_v1512_0047c5c0(0x34395041, 0);
#else
    FUN_00415740()->FUN_00416620(0x34395041, FUN_00477450(), 0, 0);
    return 1;
#endif
}

// FUNCTION 0x0046e640
void SignPostController::V7(int a, int b, int c, int d)
{
    if (c == 0x2555041)
        V1();
    StatsWindowController::V7(a, b, c, d);
}

#if VERSION > 8
// FUNCTION v1522 0x004ab700
Class_v1522_004ab700::Class_v1522_004ab700(unsigned char a) : m_00(a)
{
}

// FUNCTION 0x0046e3c0
void SignPostController::V1()
{
    Class_Game *g = FUN_00477450();
    Class_Frame *frame = m_18;
    for (Class_Game::Props::iterator it = g->AllProps().begin(); it != g->AllProps().end(); ++it) {
        if (frame->FUN_004808f0()->FUN_v1522_0051fbc0((*it).first)) {
            const CYString &text = frame->FUN_004808f0()->FUN_v1522_0051fb20((*it).first);
            int n = text.index(CYChar('\n'));
            if (n == -1)
                m_14->SetString(0x1f45, text);
            else {
                CYString first(text);
                first.remove(n, first.length() - n);
                m_14->SetString(0x1f45, first);
                CYString rest(text);
                rest.remove(0, n + 1);
                m_14->SetString(0x1301, rest);
            }
            goto found;
        }
    }
    Slot8();
found:
    int n = g->FUN_00541860(0x4d5041, 0);
    if (n) {
        CYString s;
        FUN_v1522_0050ade0(n, &s);
        m_14->SetString(0x1f4e, s);
    } else {
        Class_Window *w = m_14;
        Class_Win04 *list = w->m_04;
        if (list->m_2c == 0x36615041) {
            n = g->FUN_00541860(0x2555041, 0);
            if (n == 0)
                g_v26_0067ede8 = FUN_00415740()->FUN_00416790(TEXT_ID(0xe8));
            else
                FUN_v26_004d3ae0(&g_v26_0067ede8, &FUN_00415740()->FUN_00416790(TEXT_ID(0xe1)), n);
            m_14->SetString(0x1f4e, g_v26_0067ede8);
        }
    }
    m_14->vf_28(0x1392, 0x1f4e, 1, 0);
    StatsWindowController::V1();
}
#endif
