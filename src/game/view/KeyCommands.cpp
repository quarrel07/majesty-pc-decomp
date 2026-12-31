// CL_FLAGS: /O2 /GX /Ob2 /GR
// Object obj055 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x004c86d0 ??0Vec3_00438ae0@@QAE@ABUPoint3@@@Z
#include <istream>
#include "common/angle.h"
#include "common/version.h"
#include <map>
#include "rw/tvmap.h"

class Value_0043f780;      // (2018 keeps an int in the map: it is constructed with std::allocator<int>, 004b0770)

// A table of values by key (the map at +4 is the one these functions work on).
class Class_0043f780 {
public:
    void FUN_0043f780(int key, Value_0043f780 *v);
    void FUN_0043f8c0(int key);
    Value_0043f780 *FUN_0043f920(int key);
    int m_00;
#if VERSION > 8
    RWTValMap<int, int, std::less<int> > m_04;
#else
    RWTValMap<int, Value_0043f780 *, std::less<int> > m_04;
#endif
};

#include <iostream>

// FUNCTION 0x0043f780
void Class_0043f780::FUN_0043f780(int key, Value_0043f780 *v)
{
    FUN_0043f8c0(key);
#if VERSION > 8
    m_04.insert(key, (int)v);
#else
    m_04.insert(key, v);
#endif
}

// FUNCTION 0x0043f8c0
void Class_0043f780::FUN_0043f8c0(int key)
{
#if VERSION > 8
    RWTValMap<int, int, std::less<int> >::iterator it = m_04.std().find(key);
#else
    RWTValMap<int, Value_0043f780 *, std::less<int> >::iterator it = m_04.std().find(key);
#endif
    if (it != m_04.end())
        m_04.std().erase(it);
}

// FUNCTION 0x0043f920
Value_0043f780 *Class_0043f780::FUN_0043f920(int key)
{
#if VERSION > 8
    RWTValMap<int, int, std::less<int> >::iterator it = m_04.std().find(key);
#else
    RWTValMap<int, Value_0043f780 *, std::less<int> >::iterator it = m_04.std().find(key);
#endif
    if (it == m_04.end())
        return 0;
#if VERSION > 8
    return (Value_0043f780 *)(*it).second;
#else
    return (*it).second;
#endif
}
// What the key handler below works with; only what is used here.
struct Point2 {
    Point2(const Point2 &o) throw();
    int x, y;
};
struct Point3 {
    float x, y, z;
};
class Vec3_00438ae0 {
public:
    Vec3_00438ae0(const Point3 &o) throw();
    float x, y, z;
};

class Unit_0043f980;

#if VERSION > 8
// The node of the numbers' tree by name (FITTED: see FUN_0043f980).
struct Nodes_v1522 : RWTValMap<int, int, std::less<int> >::container_type {
    typedef _Node Node;
};
#endif
#if VERSION > 8
// One or two numbers a unit is named by. Its copies stand behind those of the library's function templates and make the function
// that uses them late: function templates themselves (FITTED: which text there has them so is not known).
struct Named_v1522 {
    template <class T>
    T First() const;
    template <class T>
    T Second() const;
    int m_00, m_04;
};
#endif

// One kind of unit of a level.
class List_0043f980 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual Unit_0043f980 *v7(int i);
};
class Lists_0043f980 {
public:
    List_0043f980 *FUN_00539060(int kind, int b);
#if VERSION > 8
    List_0043f980 *Find(int a) { return FUN_00539060(a, 0); }
#endif
};
class Level_0043f980 {
public:
    Unit_0043f980 *FUN_00540ce0(int id);
#if VERSION > 8
    List_0043f980 *Find(int a) { return m_84->Find(a); }
#endif
    Unit_0043f980 *First(int kind) { return m_84->FUN_00539060(kind, 0)->v7(0); }
    char m_00[VERSION > 8 ? 0x8c : 0x84];
    Lists_0043f980 *m_84;
};

class Flag_0043f980 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int v7();
};
class Links_0043f980 {
public:
    Flag_0043f980 *FUN_0054dc50(int kind, int b);
};
struct Info_0043f980 {
    char m_00[VERSION > 8 ? 0x7c : 0x60];
    int m_60;
};
struct Kind_0043f980 {
    char m_00[0x14];
    Info_0043f980 *m_14;
};
class Unit_0043f980 {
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
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int v35();
#if VERSION > 8
#endif
    Unit_0043f980 *FUN_00541eb0();
    Point2 FUN_0054bf40();
    Point3 FUN_0054bd50();
    char m_04[VERSION > 8 ? 0x68 : 0x58];
    int m_5c;
    char m_60[4];
#if VERSION > 8
    unsigned m_64;
#else
    int m_64;
#endif
    char m_68[8];
    int m_70;
    char m_74[0xc];
    Kind_0043f980 *m_80;
    char m_84[0x10];
    Links_0043f980 m_94;
};

class Player_0043f980 {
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
    virtual int v7(int what);
    char m_04[8];
    int m_0c;
};
class Game_0043f980 {
public:
    Player_0043f980 *FUN_00416750();
    void FUN_00416620(int a, int b, int c, int d);
    int m_00;
};
struct Event_0043f980 {
    int m_00;
    Level_0043f980 *m_04;
};
struct Key_0043f980 {
    int m_00;
    int m_04;
};
class Panel_0043f980 {
public:
    virtual int v0();
    void FUN_0043b7c0(Level_0043f980 *l);
};
struct Selection_0043f980 {
#if VERSION > 7
    char m_00[0x1c];
    int m_18;
#else
    char m_00[0x18];
    int m_18;
#endif
};
class View_0043f980 {
public:
    void FUN_00433100(int dx, int dy, int c);
    void FUN_00433060(Unit_0043f980 *u, int b);
    Selection_0043f980 *FUN_00432f20(int a);
};
class Sound_0043f980 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(int a, int b, int c, Vec3_00438ae0 *at);
};
class Keys_0043f980 {
public:
    int FUN_0043d530(int code, int a, int b, int c);
};
struct Root_0043f980 {
    int m_00;
    Level_0043f980 *m_04;
#if VERSION > 8
    int m_08;
    int m_0c;
    Level_0043f980 *m_10;
#endif
};
Game_0043f980 *FUN_00415740();
Key_0043f980 *FUN_0043f3e0();
Panel_0043f980 *FUN_0043b2a0();
Keys_0043f980 *FUN_0043d110();
int FUN_005470b0();
Unit_0043f980 *FUN_0043a170(int id, Unit_0043f980 *u);
void FUN_0043a240(const char *name, Unit_0043f980 *u, Point2 at, int cost, int f);
void FUN_0046d250(Level_0043f980 *l, Flag_0043f980 *f);
void FUN_00484cf0(Level_0043f980 *l, Unit_0043f980 *u, int c);
extern int g_0064db30;
extern int gK_0065556c;
extern View_0043f980 *g_00655c98;
extern Root_0043f980 *gE_006fa87c;
extern Sound_0043f980 *gF_006fa8bc;

#if VERSION >= V1_0_0_26
class GSMessageManager {
public:
#if VERSION > 8
    int Speed() const { return m_88; }
#endif
    char m_00[VERSION > 8 ? 0x98 : 0x88];
    int m_88;                   // the speed of the game
};
struct Record_004a42a0 {
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_00[0x70];
    int m_6c;
    char m_70[0x90];
#elif BUILD_OF_9 == 2
    char m_00[0x68];
    int m_6c;
    char m_70[0x8c];
#else
    char m_00[VERSION > 8 ? 0x68 : 0x6c];
    int m_6c;
    char m_70[0x94];
#endif
#else
    char m_00[VERSION > 8 ? 0x68 : 0x6c];
    int m_6c;
    char m_70[0x94];
#endif
#if EXPANSION
    char v107_opt[8];           // two more options
#endif
#if VERSION > 7                                    // (the options grew)
    char m_v1512_f8[VERSION > 8 ? 0x54 : 0x50];
#endif
    int m_104;
};
GSMessageManager *FUN_00485fd0();
Record_004a42a0 *FUN_004a42a0();
extern int g_00644488[10];      // the speeds
#endif

#if VERSION > 8
#include "cglib/CYString.h"
// A place where a script stops: by a line of it, by the unit that runs it, or by that unit's kind.
struct Rec_005be1e0 {
    Rec_005be1e0(const CYString &name, int line, const int &kind, int id);
    ~Rec_005be1e0();
    CYString s;
    int a;
    int b;
    int c;
};
void FUN_v1522_005678e0(const Rec_005be1e0 &r);
bool FUN_005c70a0(unsigned what);           // which parts of the debugger are on
class GplDebugView {
public:
    unsigned FUN_004012d0(int a);
};
GplDebugView *FUN_004034e0();
#endif


// FUNCTION 0x0043f980
void __stdcall FUN_0043f980(Event_0043f980 *e)
{
    Game_0043f980 *game = FUN_00415740();
    Level_0043f980 *level = e->m_04;
    Key_0043f980 *key = FUN_0043f3e0();
    if (key->m_00 == 0)
        return;
    switch (key->m_00) {
    case 0xd:
        if (game->m_00 == 3) {
            if (FUN_0043b2a0()->v0() == 0)
                game->FUN_00416620(0x35365041, 0, 2, 0);
        }
        break;
    case 8: {
        int id = FUN_005470b0();
        if (id != 0) {
            Unit_0043f980 *u = level->FUN_00540ce0(id);
            if (u != 0) {
                if ((~(u->m_64 >> (VERSION > 8)) & (VERSION > 8 ? 1 : 2)) == 0)
                    u = u->FUN_00541eb0();
                if (u != 0)
                    g_00655c98->FUN_00433060(u, 0);
            }
        }
        break;
    }
#if VERSION > 8
    case '_':
        if (FUN_005c70a0(0x2000))
            FUN_004034e0()->FUN_004012d0(0);
        break;
    case '|':
        if (FUN_005c70a0(0x2000)) {
            Level_0043f980 *l = gE_006fa87c->m_10;
            Lists_0043f980 *lists = l->m_84;
            List_0043f980 *list = lists->FUN_00539060(3, 0);
            Unit_0043f980 *u = list->v7(0);
            if (u != 0) {
                if (0) {      // (no code; FITTED: a function template's copy stands where its first use puts it, and the tree's two are in front of `First`)
                    std::_Destroy((Nodes_v1522::Node *)0);
                    std::_Allocate((size_t)0, (Nodes_v1522::Node *)0);
                }
                int kind = 0;
                FUN_v1522_005678e0(Rec_005be1e0("", 0, kind, ((Named_v1522 *)u->m_60)->First<int>()));
            }
        }
        break;
    case '+':
        if (FUN_005c70a0(0x2000)) {
            Level_0043f980 *l = gE_006fa87c->m_10;
            Lists_0043f980 *lists = l->m_84;
            List_0043f980 *list = lists->FUN_00539060(3, 0);
            Unit_0043f980 *u = list->v7(0);
            if (u != 0) {
                int kind = 1;
                int type;
                FUN_v1522_005678e0(Rec_005be1e0("", 0, kind, type = ((Named_v1522 *)u->m_68)->Second<int>()));
            }
        }
        break;
#endif
    case 0x20: {
        int me = game->FUN_00416750()->m_0c;
        Level_0043f980 *l = gE_006fa87c->m_04;
#if VERSION > 8
        Unit_0043f980 *u = l->m_84->FUN_00539060(1, 0)->v7(0);
#else
        Unit_0043f980 *u = l->First(1);
#endif
        if (u == 0)
#if VERSION > 8
            u = l->m_84->FUN_00539060(0, 0)->v7(0);
#else
            u = l->First(0);
#endif
        if (u != 0 && u->m_70 == me)
            u = 0;
        if (u == 0) {
#if VERSION > 8
            Unit_0043f980 *v = l->m_84->FUN_00539060(4, 0)->v7(0);
#else
            Unit_0043f980 *v = l->First(4);
#endif
            if (v == 0)
                break;
            u = v->FUN_00541eb0();
            if (u == 0)
                break;
        }
#if VERSION >= V1_0_0_26
        Flag_0043f980 *flag = u->m_94.FUN_0054dc50(0x32415241, 1);
#else
        Flag_0043f980 *flag = u->m_94.FUN_0054dc50(0x32415241, 0);
#endif
        if (flag != 0 && flag->v7() == me) {
            FUN_0046d250(gE_006fa87c->m_04, flag);
        } else if (u->v35() < 3) {
            if (gK_0065556c <= game->FUN_00416750()->v7(0x505041)) {
                Unit_0043f980 *r = FUN_0043a170(me, u);
                if (r != 0)
                    FUN_0043a240("Flag_Attack", r, r->FUN_0054bf40(), gK_0065556c, 1);
            }
        }
        break;
    }
    case 0x22: {
        game->FUN_00416750();
        Level_0043f980 *l = gE_006fa87c->m_04;
#if VERSION > 8
        Unit_0043f980 *u = l->m_84->FUN_00539060(1, 0)->v7(0);
#else
        Unit_0043f980 *u = l->First(1);
#endif
        if (u == 0)
#if VERSION > 8
            u = l->m_84->FUN_00539060(0, 0)->v7(0);
#else
            u = l->First(0);
#endif
        if (u != 0) {
            Vec3_00438ae0 at(u->FUN_0054bd50());
            gF_006fa8bc->v4(u->m_80->m_14->m_60, 0x31304745, 0, &at);
        }
        break;
    }
#if VERSION >= V1_0_0_26
    case '>':
        if (FUN_004a42a0()->m_6c != 2 && FUN_004a42a0()->m_104 == 0) {
#if VERSION > 8
            int now = FUN_00485fd0()->Speed();
#else
            int now = FUN_00485fd0()->m_88;
#endif
            int next = 50;
            for (int i = 0; i < 9; i++) {
                if (now == g_00644488[i])
                    next = i != 0 ? g_00644488[i - 1] : g_00644488[0];
            }
            FUN_00485fd0()->m_88 = next;
        }
        break;
    case '<':
        if (FUN_004a42a0()->m_6c != 2 && FUN_004a42a0()->m_104 == 0) {
#if VERSION > 8
            int now = FUN_00485fd0()->Speed();
#else
            int now = FUN_00485fd0()->m_88;
#endif
            int next = 50;
            for (int i = 0; i < 9; i++) {
                if (now == g_00644488[i])
                    next = i != 8 ? g_00644488[i + 1] : g_00644488[8];
            }
            FUN_00485fd0()->m_88 = next;
        }
        break;
    case 0x60:
    case 0x7e: {
#else
    case 0x60:
    case 0x7e: {
#endif
        Level_0043f980 *l = gE_006fa87c->m_04;
#if VERSION > 8
        Unit_0043f980 *u = l->m_84->FUN_00539060(0x4647534d, 0)->v7(0);
#else
        Unit_0043f980 *u = l->First(0x4647534d);
#endif
        if (u == 0) {
            Selection_0043f980 *s = g_00655c98->FUN_00432f20(1);
            if (s == 0)
                break;
            int id = s->m_18;
            u = l->FUN_00540ce0(id);
            if (u == 0 || u->m_5c != 0x4647534d)
                break;
        }
        gF_006fa8bc->v4(0x3130454d, 0x30454245, 0, 0);
        FUN_00484cf0(l, u, 0);
        break;
    }
#if VERSION > 7
    case 0xe00a: {
#else
    case 0x800a: {
#endif
        Panel_0043f980 *p = FUN_0043b2a0();
        if (p->v0() == 0)
            p->FUN_0043b7c0(level);
        break;
    }
#if VERSION > 7
    case 0xe008:
#else
    case 0x8008:
#endif
        g_00655c98->FUN_00433100(0, -g_0064db30, 0);
        break;
#if VERSION > 7
    case 0xe004:
#else
    case 0x8004:
#endif
        g_00655c98->FUN_00433100(0, g_0064db30, 0);
        break;
#if VERSION > 7
    case 0xe006:
#else
    case 0x8006:
#endif
        g_00655c98->FUN_00433100(-g_0064db30, 0, 0);
        break;
#if VERSION > 7
    case 0xe002:
#else
    case 0x8002:
#endif
        g_00655c98->FUN_00433100(g_0064db30, 0, 0);
        break;
    default:
        if (game->m_00 == 3) {
            int f = key->m_04;
            if (FUN_0043d110()->FUN_0043d530(key->m_00, f & 4, f & 8, f & 0x4000) == 0)
                return;
        }
        break;
    }
    key->m_00 = 0;
    key->m_04 = 0;
}

#if VERSION > 8
// FUNCTION v1522 0x00464f30
template <class T>
inline T Named_v1522::First() const
{
    return m_00;
}

// FUNCTION v1522 0x00464f40
template <class T>
inline T Named_v1522::Second() const
{
    return m_04;
}
#endif
