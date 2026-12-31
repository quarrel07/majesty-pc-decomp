// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj464 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0059c950 ??0GUIView@@QAE@H@Z
// AT 0x0059ca30 ??1GUIView@@UAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z

#include <iostream>
#include "common/angle.h"

// The base of the views (another object file).
class GUIView {
public:
    GUIView(int a);
    virtual ~GUIView();
    virtual void V1() = 0;
    virtual void V2() = 0;
    int m_04;
};

class NormalGUIView : public GUIView {
public:
    NormalGUIView(int a);
    virtual ~NormalGUIView();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    // FUNCTION 0x00592dd0
    virtual int FUN_00592dd0(){
        return m_04;
    }
    void FUN_0059d810();
};

void __cdecl FUN_0059d7b0(int a);

struct Rec_5c;
class Target_00594990;
class Window_00594990;
class View_00593480;

class Scene {
public:
    virtual ~Scene();
    virtual bool V1();
    virtual Rec_5c *V2();
    void FUN_00593640(Target_00594990 *target, Window_00594990 *window, View_00593480 *view);
    void FUN_00593690(int a, int b, int d);
};

struct Data_00592e60 {
    int m_00[25];
};

#if VERSION > 8
// One drawn element (0x74 bytes); its first part is a class of its own (006289b0 is that one's =; the name is ours).
class ItemBase_00592e60 {
public:
    virtual void V0();
    virtual void V1(Window_00594990 *window, View_00593480 *view, Rec_5c *rec);
    float m_04;
    int m_08;
    int m_0c;
};
class Item_00592e60 : public ItemBase_00592e60 {
public:
    Data_00592e60 m_10;
};
#else
// One drawn element (0x74 bytes).
class Item_00592e60 {
public:
    virtual void V0();
    virtual void V1(Window_00594990 *window, View_00593480 *view, Rec_5c *rec);
#if VERSION > 8
    float m_04;
#else
    int m_04;
#endif
    int m_08;
    int m_0c;
    Data_00592e60 m_10;
};
#endif

class Iter_00592e60 {
public:
    virtual Item_00592e60 *Get();
    virtual void Next();
    virtual bool Valid();
};

// What FUN_0059d8c0 makes.
class Target_00592e60 {
public:
    virtual ~Target_00592e60();
    virtual void V1(int a);
    virtual void V2();
    virtual void V3();
    virtual int Kind();
    virtual Iter_00592e60 *Items();
};

Target_00592e60 *__cdecl FUN_0059d8c0(int kind);

class Window_00592e60 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7();
    virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18();
    virtual int Kind();
};

class Class_00592e60 {
public:
    void FUN_00592e60(Scene *map, Window_00592e60 *window);
    void *m_00;
    View_00593480 *m_04;
    Target_00592e60 *m_08;
    Target_00592e60 *m_0c;
    Item_00592e60 m_10[3500];
    unsigned int m_63200;
    bool m_63204;
};

extern char *g_006fdea8;
extern char *g_006fdeac;
extern int gQ_006fdeb4;

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_006288a0 {
    void Reset();
    int m_00, m_04, m_08, m_0c;
};
// FUNCTION v1522 0x006288a0
void Part_v1522_006288a0::Reset()
{
    m_04 = m_00;
    m_0c = 0;
}

// FUNCTION v1522 0x006288b0
void FUN_v1522_006288b0()
{
    g_006fdeac = g_006fdea8;
    gQ_006fdeb4 = 0;
}

#endif

// FUNCTION 0x00592db0
NormalGUIView::NormalGUIView(int a) : GUIView(a)
{
}

// FUNCTION 0x00592e00
NormalGUIView::~NormalGUIView()
{
    FUN_0059d810();
}

// FUNCTION 0x00592e50
bool FUN_00592e50()
{
    FUN_0059d7b0(0);
    return true;
}
// FUNCTION 0x00592e60
void Class_00592e60::FUN_00592e60(Scene *map, Window_00592e60 *window)
{
    if (m_08 == 0) {
        m_08 = FUN_0059d8c0(window->Kind());
        m_08->V1(1);
    } else if (m_08->Kind() != window->Kind()) {
        if (m_08)
            delete m_08;
        m_08 = FUN_0059d8c0(window->Kind());
        m_08->V1(1);
    }
#if VERSION > 8
    if (m_0c == 0) {
        m_0c = FUN_0059d8c0(window->Kind());
        m_0c->V1(1);
    } else {
        if (m_0c->Kind() != window->Kind()) {
#else
    Target_00592e60 *t = m_0c;
    if (t == 0) {
        m_0c = FUN_0059d8c0(window->Kind());
        m_0c->V1(1);
    } else {
        int kind = window->Kind();
        if (t->Kind() != kind) {
#endif
            if (m_0c)
                delete m_0c;
            m_0c = FUN_0059d8c0(window->Kind());
            m_0c->V1(1);
        }
    }
    if (m_63204) {
        m_63200 = 0;
        map->FUN_00593640((Target_00594990 *)m_08, (Window_00594990 *)window, m_04);
        m_08->V3();
        Iter_00592e60 *it = m_08->Items();
        while (it->Valid()) {
            m_10[m_63200] = *it->Get();
            m_63200++;
            it->Next();
        }
        delete it;
        m_63204 = false;
    }
    map->FUN_00593690((int)m_0c, (int)window, (int)m_04);
    m_0c->V3();
    Rec_5c *rec = map->V2();
    for (unsigned int i = 0; i < m_63200; i++)
        m_10[i].V1((Window_00594990 *)window, m_04, rec);
    Iter_00592e60 *it2 = m_0c->Items();
    while (it2->Valid()) {
        it2->Get()->V1((Window_00594990 *)window, m_04, rec);
        it2->Next();
    }
    delete it2;
    g_006fdeac = g_006fdea8;
    gQ_006fdeb4 = 0;
}
// AT v1522 0x0082ad0c ?g_006fdeac@@3PADA
// AT v1522 0x0082ad14 ?gQ_006fdeb4@@3HA
// AT v1522 0x006289b0 ??4ItemBase_00592e60@@QAEAAV0@ABV0@@Z
