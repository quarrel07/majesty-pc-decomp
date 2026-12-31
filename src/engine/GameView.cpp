// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// Object obj283 of the link (config/1.0.0.4/sources.tsv).
// AT v1522 0x005ec990 ?std@?$RWTPtrDlist@VGameView@@@@QAEAAV?$list@PAVGameView@@V?$allocator@PAVGameView@@@std@@@0@XZ
// AT v1522 0x005ec9a0 ?std@?$RW_PBase@V?$list@PAVGameView@@V?$allocator@PAVGameView@@@std@@@std@@V?$RWTPtrDlist@VGameView@@@@@@QAEAAV?$list@PAVGameView@@V?$allocator@PAVGameView@@@std@@@0@XZ
// AT v1522 0x005ecad0 ??0?$RW_PBase@V?$list@PAVGameView@@V?$allocator@PAVGameView@@@std@@@std@@V?$RWTPtrDlist@VGameView@@@@@@IAE@XZ
// AT v1522 0x005ecdf0 ??0?$RW_PCntnr@V?$list@PAVGameView@@V?$allocator@PAVGameView@@@std@@@std@@V?$RWTPtrDlist@VGameView@@@@VGameView@@@@QAE@XZ
// AT v1522 0x005ecf90 ??0?$RW_PSeq@V?$list@PAVGameView@@V?$allocator@PAVGameView@@@std@@@std@@V?$RWTPtrDlist@VGameView@@@@VGameView@@@@IAE@XZ
// AT v1522 0x005ed530 ?begin@?$RW_PBase@V?$list@PAVGameView@@V?$allocator@PAVGameView@@@std@@@std@@V?$RWTPtrDlist@VGameView@@@@@@QAE?AV?$_Iterator@$00@?$list@PAVGameView@@V?$allocator@PAVGameView@@@std@@@std@@XZ
// AT v1522 0x005ed550 ?end@?$RW_PBase@V?$list@PAVGameView@@V?$allocator@PAVGameView@@@std@@@std@@V?$RWTPtrDlist@VGameView@@@@@@QAE?AV?$_Iterator@$00@?$list@PAVGameView@@V?$allocator@PAVGameView@@@std@@@std@@XZ
// AT v1522 0x005ed6b0 ??1?$RWTPtrDlist@VGameView@@@@QAE@XZ
// AT v1522 0x005ee270 ??0?$RWTPtrDlist@VGameView@@@@QAE@XZ
// AT v1522 0x005ede30 ?append@?$RW_PSeq@V?$list@PAVGameView@@V?$allocator@PAVGameView@@@std@@@std@@V?$RWTPtrDlist@VGameView@@@@VGameView@@@@QAEXPAVGameView@@@Z
// AT 0x004c86d0 ??0FPoint3_004c86d0@@QAE@ABUIPoint3_004c86d0@@@Z
// AT 0x004d4ec0 ??0Class_004d4ec0@@QAE@XZ
// AT 0x004d51b0 ??1Class_004d4ec0@@QAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// (two copies of the same three bytes, by the order of the rounds)
// AT v1522 0x005ecab0 ??0?$RW_PBase@V?$list@PAVGameView@@V?$allocator@PAVGameView@@@std@@@std@@V?$RWTPtrDlist@VGameView@@@@@@IAE@XZ
// AT v1522 0x005ecad0 ??0?$allocator@PAVGameView@@@std@@QAE@XZ
#include "common/version.h"

#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <vector>
#include <list>
#include "rw/tvdlist.h"
#if VERSION > 8
#include "rw/tpdlist.h"
typedef RWTPtrDlist<class GameView> ViewList_00566610;      // (append takes the pointer by value: 005ede30 is its copy)
#endif
#include <algorithm>
#pragma hdrstop
#include <math.h>
#include <windows.h>

// The display surface object (also declared in CYMovie.cpp as Class_004d4ec0).
struct Rect_00565a50;
#if VERSION > 8
class Class_004d4f40 {
public:
    ~Class_004d4f40();
};
#endif
class Class_004d4ec0 {
public:
    Class_004d4ec0();
    ~Class_004d4ec0();
    void FUN_004d5280(Rect_00565a50 *rect);
    void FUN_004d5470(void *rect, int b);
    void FUN_004d52a0(int a, int b);
    void FUN_004d5fc0(void *a, int b, int c);
    char m_00[0x44];
};
extern "C" int gG_00698d88;
struct Rect_00565a50;
extern "C" char __cdecl FUN_004cedd0(Rect_00565a50 *a, Rect_00565a50 *b);

struct Rect_00565a50 {
    int l, t, r, b;
};

class GameView;

class GameViewList {
public:
    GameViewList();
    virtual ~GameViewList();
    virtual void V1(GameView *c);
    virtual void V2(int a);
    virtual void V3(int a);
    GameView *FUN_00565fe0();
    GameView *FUN_00565ff0(GameView *c);
    void FUN_00566020(GameView *c);
    GameView *FUN_005660c0(int x, int y);
    void FUN_00566150(int a);
    void FUN_005661a0(int a);
    void FUN_005661f0(Class_004d4ec0 *s);
    GameView *FUN_00566320(int id);
    bool FUN_00566380(GameView *c);
#if VERSION > 8
    ViewList_00566610 m_list;
#else
    RWTValDlist<GameView *> m_list;
#endif
};

class GameViewMasterList : public GameViewList {
public:
    GameViewMasterList();
    virtual ~GameViewMasterList();
    virtual void V1(GameView *c);
    GameView *FUN_00566520();
    int FUN_00566530(int a);
    void FUN_00566540(int a, int b);
    void FUN_005665a0();
    void FUN_005665c0();
    int m_10;
};

struct IPoint3_004c86d0 {
    int x, y, z;
};
struct FPoint3_004c86d0 {
    float x, y, z;
    FPoint3_004c86d0(const IPoint3_004c86d0 &p);
};

struct Game_006fa87c {
    char m_00[0x1c];
    GameViewList *m_1c;
};
extern "C" Game_006fa87c *gE_006fa87c;

class Class_Unit_00540ce0 {
public:
    IPoint3_004c86d0 FUN_0054bd50();
    char m_00[VERSION > 8 ? 0x74 : 0x64];
    unsigned int m_64;
};
#if VERSION > 8
// The unit under its own name.
class GenUnit {
public:
    int OnMap() const;          // (inline, behind the views' functions)
    char m_00[0x74];
    unsigned int m_64;
};
#endif
class Class_Owner_00540ce0 {
public:
    Class_Unit_00540ce0 *FUN_00540ce0(int a);
};

#if VERSION > 8
#define Point2_00565810 Point2               // (the name other files give it: the program has one copy of its constructor)
#endif
struct Point2_00565810 {
    int x, y;
#if VERSION > 8
    Point2_00565810(int ax, int ay);          // (inline, behind the views' functions)
#else
    Point2_00565810() {}
    Point2_00565810(const Point2_00565810 &o) { x = o.x; y = o.y; }
#endif
};

// The base of the game views (vtable 0x0061ccd0, 44 slots). Slots 13 to 16, 21, 22, 24, 28, 40 to 43 are shared with other
// classes' views in the map; they are written here.
class GameView {
public:
    GameView(int a, Rect_00565a50 *rect, int c, class Class_Owner_00540ce0 *world, unsigned char e);
    virtual ~GameView();
    virtual void V1() = 0;
    virtual void V2(int a);
    virtual void V3();
    virtual void V4(int a);
    virtual void V5(int *rect);
    virtual void V6(int *rect, int a);
    virtual void V7(int a, int b);
    virtual void V8(int a, int b);
    virtual void V9(int a, int b);
    virtual int V10();
    virtual int V11();
    virtual bool V12();
    virtual bool V13();
    virtual bool V14();
    virtual void V15();
    virtual void V16(int a, int b);
    virtual void V17(int a, int b, int c);
    virtual void V18(int a, int b);
    virtual void V19(int a, int b, int c);
    virtual void V20(int a, int b);
    virtual void V21(int *rect);
    virtual Rect_00565a50 V22();
#if VERSION > 8
    virtual void V23(int a, int b, int c, int d);
    virtual void V24(IPoint3_004c86d0 *p, int b, int c);
    virtual void V25(FPoint3_004c86d0 *p, int b, int c);
#else
    virtual void V23(int a, int b, int c);
    virtual void V24(IPoint3_004c86d0 *p, int b);
    virtual void V25(FPoint3_004c86d0 *p, int b);
#endif
    virtual void V26(int a, int b);
    virtual void V26(const Point2_00565810 *p);        // (of two functions of one name the later one comes first in the table)
    virtual void V28();
    virtual void V29(int a);
    virtual void V30() = 0;
    virtual bool V31(int a, int b, int c);
    virtual void V32() = 0;
    virtual void V33(int a, int b);
    virtual void V34(int a);
    virtual Point2_00565810 V35(int a, int b);
    virtual bool V36(int a, int b, int c);
    virtual void V37(int a);
    virtual void V38(int a);
    virtual Point2_00565810 V39(int a, int b);
    virtual void V40(int a, int b);
#if VERSION >= V1_0_0_26
    virtual void Nothing(int);
#endif
    virtual void V41();
    virtual void V42(GameView *a);
    virtual int Vac();
#if VERSION >= V1_0_0_26
    virtual void v26_2d();
    virtual void v26_2e();
    virtual void v26_2f(int a, int b, int c, int d, int e, int f);
    virtual void v26_30(int a, int b);
    virtual void v26_31(int a);
    virtual void v26_32(int a, int b);
    virtual int v26_33();
    virtual void v26_34();
    virtual void v26_35();
    virtual bool v26_36();
#endif
    GameViewList *m_04;
    GameViewList m_08;
    int m_18;
    int m_1c;
    int m_20;
    Rect_00565a50 m_24;
    int m_34;
    int m_38;
    int m_3c;
    unsigned char m_40;
#if VERSION >= V1_0_0_26
    unsigned char v26_41;
#endif
    int m_44;
    Class_Owner_00540ce0 *m_48;
    Class_004d4ec0 *m_4c;
    int Id() const { return m_1c; }
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Class_004d4ec0 *Surface() const;
#else
    Class_004d4ec0 *Surface() const { return m_4c; }
#endif
    Rect_00565a50 Bounds() const { return m_24; }
    int FUN_00565b30(int x, int y);
    void FUN_00565be0(GameView *c);
    void FUN_00565c40(GameView *c);
    void FUN_00565d10();
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
void __cdecl FUN_005653d0(int a, int b);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x005653d0
void __cdecl FUN_005653d0(int a, int b)
{
    if (gE_006fa87c) {
        for (GameView *c = gE_006fa87c->m_1c->FUN_00565fe0(); c; c = gE_006fa87c->m_1c->FUN_00565ff0(c))
            c->V6((int *)a, b);
    }
}
#endif

struct Tint_00565430 {
    float x, y, z;
};
class Light_00565430 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void V4(Tint_00565430 *t, int b);
};
// A view whose picture is tinted.
class View_00565430 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(Tint_00565430 *t);
    char m_04[VERSION > 8 ? 0x60 : 0x58];
    Tint_00565430 m_5c;
    char m_68[0x18];
    Light_00565430 *m_80;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x00565430
void __cdecl FUN_00565430(View_00565430 *v, float dx, float dy, float dz)
{
    v->m_5c.x += dx;
    if (v->m_5c.x < -1.0)
        v->m_5c.x = -1.0f;
    if (v->m_5c.x > 1.0)
        v->m_5c.x = 1.0f;
    v->m_5c.y += dy;
    if (v->m_5c.y < -1.0)
        v->m_5c.y = -1.0f;
    if (v->m_5c.y > 1.0)
        v->m_5c.y = 1.0f;
    v->m_5c.z += dz;
    if (v->m_5c.z < -1.0)
        v->m_5c.z = -1.0f;
    if (v->m_5c.z > 1.0)
        v->m_5c.z = 1.0f;
    v->V16(&v->m_5c);
    v->m_80->V4(&v->m_5c, 0);
    FUN_005653d0(0, gG_00698d88);
}
#endif

// FUNCTION 0x00565540
GameView::GameView(int a, Rect_00565a50 *rect, int c, Class_Owner_00540ce0 *world, unsigned char e)
{
    m_1c = a;
    m_20 = c;
    m_40 = e;
    m_44 = 1;
    if (rect)
        m_24 = *rect;
    else {
        m_24.l = 0;
        m_24.t = 0;
        m_24.b = 480;
        m_24.r = 640;
    }
    m_48 = world;
    m_4c = new Class_004d4ec0;
    m_4c->FUN_004d5280(&m_24);
    m_4c->FUN_004d52a0(0, 0);
    m_04 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
#if VERSION >= V1_0_0_26
    v26_41 = 0;
#endif
}

// FUNCTION 0x00565670
GameView::~GameView()
{
    FUN_00565d10();
    if (m_04)
        m_04->FUN_00566020(this);
    if (m_4c) {
#if VERSION > 8
        delete (Class_004d4f40 *)m_4c;       // (the same class under the name GameDrawing.cpp gives it: one copy of its `delete`)
#else
        delete m_4c;
#endif
        m_4c = 0;
    }
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004d3510 {
    
};
// FUNCTION v902 0x004d3510
void GameView::Nothing(int)
{
    if (0) ((GameView *)0)->FUN_00565d10();      // (no code; FITTED: the function comes a round later)
}

#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2

struct Four_v902_004d1700 { int m_00, m_04, m_08, m_0c; };
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004d1700 {
    void Get(int i, Four_v902_004d1700 *to) const;
    Four_v902_004d1700 m_00[1];
};
// FUNCTION v902 0x004d1700
void Part_v902_004d1700::Get(int i, Four_v902_004d1700 *to) const
{
    *to = m_00[i];
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004d1730 {
    int Get() const;
    char m_00[0x2c];
    int m_2c;
};
// FUNCTION v902 0x004d1730
int Part_v902_004d1730::Get() const
{
    return m_2c;
}
#endif

inline Class_004d4ec0 *GameView::Surface() const { return m_4c; }

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004d1750 {
    void Set(int v);
    char m_00[0x4];
    int m_04;
};
// FUNCTION v902 0x004d1750
void Part_v902_004d1750::Set(int v)
{
    m_04 = v;
}

// (empty in the editor)
// FUNCTION v902 0x004d1760
void __cdecl FUN_005653d0(int a, int b)
{
}

// (the editor bounds the tint at 0)
// FUNCTION v902 0x004d1770
void __cdecl FUN_00565430(View_00565430 *v, float dx, float dy, float dz)
{
    v->m_5c.x += dx;
    if (v->m_5c.x < -1.0)
        v->m_5c.x = -1.0f;
    if (v->m_5c.x > 1.0)
        v->m_5c.x = 1.0f;
    v->m_5c.y += dy;
    if (v->m_5c.y < -1.0)
        v->m_5c.y = -1.0f;
    if (v->m_5c.y > 1.0)
        v->m_5c.y = 1.0f;
    v->m_5c.z += dz;
    if (v->m_5c.z < -1.0)
        v->m_5c.z = -1.0f;
    if (v->m_5c.z > 1.0)
        v->m_5c.z = 1.0f;
    v->V16(&v->m_5c);
    v->m_80->V4(&v->m_5c, 0);
    FUN_005653d0(0, gG_00698d88);
}

#endif
// FUNCTION 0x005657b0
bool GameView::V36(int a, int b, int c)
{
    return false;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// Whether a point lies in a rectangle; whose it is, is not known (FITTED).
// FUNCTION v902 0x004d1ee0
bool Inside_v902_004d1ee0(const Rect_00565a50 *r, int x, int y)
{
    if (0) Point2(0, 0);      // (no code; FITTED: the function comes a round later)
    if (x >= r->l && x < r->r && y >= r->t && y < r->b)
        return true;
    return false;
}
#endif

// FUNCTION 0x005657c0
Point2_00565810 GameView::V39(int a, int b)
{
#if VERSION > 8
    return Point2_00565810(0, 0);
#else
    Point2_00565810 p;
    p.x = 0;
    p.y = 0;
    return p;
#endif
}

// FUNCTION 0x005657e0
void GameView::V37(int a)
{
}

// FUNCTION 0x005657f0
void GameView::V40(int a, int b)
{
}

// FUNCTION 0x00565800
void GameView::V38(int a)
{
}

// FUNCTION 0x00565810
Point2_00565810 GameView::V35(int a, int b)
{
#if VERSION > 8
    return Point2_00565810(0, 0);
#else
    Point2_00565810 p;
    p.x = 0;
    p.y = 0;
    return p;
#endif
}

// FUNCTION 0x00565830
void GameView::V34(int a)
{
}

// FUNCTION 0x00565840
void GameView::V33(int a, int b)
{
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0057c3a0
void GameView::V26(int a, int b)
{
    m_34 = a;
    m_38 = b;
    v26_2e();
}

// FUNCTION v26 0x0057c3c0
void GameView::V26(const Point2_00565810 *p)
{
    m_34 = p->x;
    m_38 = p->y;
    v26_2e();
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v902 0x004d18d0
void GameView::V3()
{
}
#else
// FUNCTION 0x00565850
void GameView::V3()
{
    V6(0, gG_00698d88);
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v902 0x004d18e0
void GameView::V4(int a)
{
}
#else
// FUNCTION 0x00565860
void GameView::V4(int a)
{
    m_4c->FUN_004d5470((void *)a, gG_00698d88);
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v902 0x004d18f0
void GameView::V2(int a)
{
}
#else
// FUNCTION 0x00565880
void GameView::V2(int a)
{
    m_4c->FUN_004d5fc0((void *)a, gG_00698d88, gG_00698d88);
}
#endif

// FUNCTION 0x005658a0
void GameView::V6(int *rect, int a)
{
    Rect_00565a50 view;
    view.l = m_34;
    view.r = m_24.r - m_24.l + view.l;
    view.t = m_38;
    view.b = m_24.b - m_24.t + view.t;
    if (!rect)
        rect = &view.l;
    Rect_00565a50 clip = *(Rect_00565a50 *)rect;
    if (FUN_004cedd0(&clip, &view)) {
        m_4c->FUN_004d52a0(m_34, m_38);
        m_4c->FUN_004d5470(&clip, a);
        m_4c->FUN_004d52a0(0, 0);
    }
}

// FUNCTION 0x00565950
void GameView::V5(int *rect)
{
    Rect_00565a50 view;
    view.l = m_34;
    view.r = m_24.r - m_24.l + view.l;
    view.t = m_38;
    view.b = m_24.b - m_24.t + view.t;
    Rect_00565a50 clip = *(Rect_00565a50 *)rect;
    if (FUN_004cedd0(&clip, &view)) {
        m_4c->FUN_004d52a0(m_34, m_38);
        m_4c->FUN_004d5470(&clip, 0);
        m_4c->FUN_004d52a0(0, 0);
    }
}

// FUNCTION 0x005659f0
void GameView::V8(int a, int b)
{
}

// FUNCTION 0x00565a00
void GameView::V9(int a, int b)
{
}

// FUNCTION 0x00565a10
void GameView::V7(int a, int b)
{
}

// FUNCTION 0x00565a20
bool GameView::V13()
{
    return true;
}

// FUNCTION 0x00565a30
bool GameView::V14()
{
    return true;
}

// FUNCTION 0x00565a40
void GameView::V15()
{
}

// FUNCTION 0x00565a50
void GameView::V21(int *rect)
{
    V3();
    m_24 = *(Rect_00565a50 *)rect;
    V3();
    V14();
}

// FUNCTION 0x00565a90
#if VERSION > 8
void GameView::V25(FPoint3_004c86d0 *p, int b, int c)
#else
void GameView::V25(FPoint3_004c86d0 *p, int b)
#endif
{
}

// FUNCTION 0x00565aa0
#if VERSION > 8
void GameView::V24(IPoint3_004c86d0 *p, int b, int c)
#else
void GameView::V24(IPoint3_004c86d0 *p, int b)
#endif
{
    FPoint3_004c86d0 f(*p);
#if VERSION > 8
    V25(&f, b, 0);
#else
    V25(&f, b);
#endif
}

// FUNCTION 0x00565ad0
#if VERSION > 8
void GameView::V23(int a, int b, int c, int d)
#else
void GameView::V23(int a, int b, int c)
#endif
{
}

// FUNCTION 0x00565ae0
void GameView::V16(int a, int b)
{
}

// FUNCTION 0x00565af0
void GameView::V17(int a, int b, int c)
{
}

// FUNCTION 0x00565b00
void GameView::V18(int a, int b)
{
}

// FUNCTION 0x00565b10
void GameView::V20(int a, int b)
{
}

// FUNCTION 0x00565b20
int GameView::Vac()
{
    return 0;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0057c6c0
void GameView::v26_2d()
{
}

// FUNCTION v26 0x0057c6d0
void GameView::v26_2e()
{
    v26_41 = 0;
}
#endif

// FUNCTION 0x00565b30
int GameView::FUN_00565b30(int x, int y)
{
    if (V12()) {
#if VERSION > 8
        Point2_00565810 p(x, y);
        if (p.x >= m_24.l && p.x < m_24.r && p.y >= m_24.t && p.y < m_24.b)
#else
        if (x >= m_24.l && x < m_24.r && y >= m_24.t && y < m_24.b)
#endif
            return 1;
    }
    return 0;
}

// FUNCTION 0x00565b70
void GameView::V28()
{
    if (m_3c && m_48) {
        Class_Unit_00540ce0 *u = m_48->FUN_00540ce0(m_3c);
        if (u) {
#if VERSION > 8
            if (((GenUnit *)u)->OnMap()) {
                FPoint3_004c86d0 f(u->FUN_0054bd50());
                V25(&f, 1, 0);
#else
            if (~u->m_64 & 2) {
                FPoint3_004c86d0 f(u->FUN_0054bd50());
                V25(&f, 1);
#endif
            }
        } else
            m_3c = 0;
    }
}

// FUNCTION 0x00565bd0
void GameView::V29(int a)
{
    m_3c = a;
    V3();
}

// FUNCTION 0x00565be0
void GameView::FUN_00565be0(GameView *c)
{
    if (c && !m_08.FUN_00566380(c)) {
        m_08.V1(c);
        c->FUN_00565be0(this);
    }
}

// FUNCTION 0x00565c40
void GameView::FUN_00565c40(GameView *c)
{
    if (c && m_08.FUN_00566380(c)) {
        m_08.FUN_00566020(c);
        c->FUN_00565c40(this);
    }
}

// FUNCTION 0x00565d10
void GameView::FUN_00565d10()
{
    GameView *c;
    while ((c = m_08.FUN_00565fe0()) != 0) {
        m_08.FUN_00566020(c);
        c->FUN_00565c40(this);
    }
}

// FUNCTION 0x00565e40
void GameView::V41()
{
    for (GameView *c = m_08.FUN_00565fe0(); c; c = m_08.FUN_00565ff0(c))
        c->V42(this);
}

// FUNCTION 0x00565e90
void GameView::V42(GameView *a)
{
}

// FUNCTION 0x00565ea0
bool GameView::V31(int a, int b, int c)
{
    return false;
}

// FUNCTION 0x00565eb0
Rect_00565a50 GameView::V22()
{
    Rect_00565a50 r = m_24;
#if VERSION > 8
    r.l += m_34 - m_24.l;
    r.r += m_34 - m_24.l;
    r.t += m_38 - m_24.t;
    r.b += m_38 - m_24.t;
#else
    int dx = m_34 - m_24.l;
    r.l += dx;
    r.r += dx;
    int dy = m_38 - m_24.t;
    r.t += dy;
    r.b += dy;
#endif
    V34((int)&r);
    return r;
}

// FUNCTION 0x00565f30
GameViewList::GameViewList()
{
}

// FUNCTION 0x00565f80
GameViewList::~GameViewList()
{
}

// FUNCTION 0x00565fe0
GameView *GameViewList::FUN_00565fe0()
{
#if VERSION > 8
    ViewList_00566610::iterator it = m_list.begin();
#else
    RWTValDlist<GameView *>::iterator it = m_list.begin();
#endif
    if (it != m_list.end())
        return *it;
    return 0;
}

// FUNCTION 0x00565ff0
GameView *GameViewList::FUN_00565ff0(GameView *c)
{
    if (c) {
#if VERSION > 8
        for (ViewList_00566610::iterator it = m_list.begin(); it != m_list.end(); ++it) {
#else
        for (RWTValDlist<GameView *>::iterator it = m_list.begin(); it != m_list.end(); ++it) {
#endif
            if (*it == c) {
                ++it;
                if (it != m_list.end())
                    return *it;
                return 0;
            }
        }
    }
    return 0;
}

// FUNCTION 0x00566020
void GameViewList::FUN_00566020(GameView *c)
{
    if (c) {
#if VERSION > 8
        for (ViewList_00566610::iterator it = m_list.begin(); it != m_list.end(); ++it) {
#else
        for (RWTValDlist<GameView *>::iterator it = m_list.begin(); it != m_list.end(); ++it) {
#endif
            if (*it == c) {
                m_list.std().erase(it);
                return;
            }
        }
    }
}

// FUNCTION 0x00566070
void GameViewList::V1(GameView *c)
{
#if VERSION > 8
    m_list.append(c);
#else
    m_list.append(c);
#endif
}

// FUNCTION 0x005660c0
GameView *GameViewList::FUN_005660c0(int x, int y)
{
    for (GameView *c = FUN_00565fe0(); c; c = FUN_00565ff0(c)) {
#if VERSION > 8
        Rect_00565a50 r = c->m_24;
#else
        Rect_00565a50 r = c->Bounds();
#endif
        if (x >= r.l && x < r.r && y >= r.t && y < r.b)
            return c;
    }
    return 0;
}

// FUNCTION 0x00566150
void GameViewList::FUN_00566150(int a)
{
    for (GameView *c = FUN_00565fe0(); c; c = FUN_00565ff0(c))
        c->V4(a);
}

// FUNCTION 0x005661a0
void GameViewList::FUN_005661a0(int a)
{
    for (GameView *c = FUN_00565fe0(); c; c = FUN_00565ff0(c))
        c->V2(a);
}

// FUNCTION 0x005661f0
void GameViewList::FUN_005661f0(Class_004d4ec0 *s)
{
    for (GameView *c = FUN_00565fe0(); c; c = FUN_00565ff0(c)) {
        if (c->Surface())
            s->FUN_004d5fc0(c->Surface(), 0, 0);
    }
}

// FUNCTION 0x00566260
void GameViewList::V2(int a)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    for (GameView *c = FUN_00565fe0(); c; c = FUN_00565ff0(c))
        c->V8(a, 0);
#else
    for (GameView *c = FUN_00565fe0(); c; c = FUN_00565ff0(c))
        c->V8(a, gG_00698d88);
#endif
}

// FUNCTION 0x005662c0
void GameViewList::V3(int a)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    for (GameView *c = FUN_00565fe0(); c; c = FUN_00565ff0(c))
        c->V9(a, 0);
#else
    for (GameView *c = FUN_00565fe0(); c; c = FUN_00565ff0(c))
        c->V9(a, gG_00698d88);
#endif
}

// FUNCTION 0x00566320
GameView *GameViewList::FUN_00566320(int id)
{
    for (GameView *c = FUN_00565fe0(); c; c = FUN_00565ff0(c)) {
#if VERSION > 8
        if (c->m_1c == id)
#else
        if (c->Id() == id)
#endif
            return c;
    }
    return 0;
}

// FUNCTION 0x00566380
bool GameViewList::FUN_00566380(GameView *x)
{
    for (GameView *c = FUN_00565fe0(); c; c = FUN_00565ff0(c)) {
        if (c == x)
            return true;
    }
    return false;
}

// FUNCTION 0x005663d0
GameViewMasterList::GameViewMasterList()
{
}

// FUNCTION 0x00566420
GameViewMasterList::~GameViewMasterList()
{
    FUN_005665a0();
}

// FUNCTION 0x005664d0
void GameViewMasterList::V1(GameView *c)
{
#if VERSION > 8
    m_list.append(c);
#else
    m_list.append(c);
#endif
    c->m_04 = this;
}

#if VERSION > 8
inline Point2_00565810::Point2_00565810(int ax, int ay) : x(ax), y(ay) {}
inline int GenUnit::OnMap() const { return ~(m_64 >> 1) & 1; }
#endif

// FUNCTION 0x00566520
GameView *GameViewMasterList::FUN_00566520()
{
#if VERSION > 8
    ViewList_00566610::iterator it = m_list.begin();
#else
    RWTValDlist<GameView *>::iterator it = m_list.begin();
#endif
    if (it != m_list.end())
        return *it;
    return 0;
}

// FUNCTION 0x00566530
int GameViewMasterList::FUN_00566530(int a)
{
    int old = m_10;
    m_10 = a;
    return old;
}

// FUNCTION 0x00566540
void GameViewMasterList::FUN_00566540(int a, int b)
{
    for (GameView *c = FUN_00565fe0(); c; c = FUN_00565ff0(c))
        c->V20(a, b);
}

// FUNCTION 0x005665a0
void GameViewMasterList::FUN_005665a0()
{
    GameView *c;
    while ((c = FUN_00565fe0()) != 0)
        delete c;
}

// FUNCTION 0x005665c0
void GameViewMasterList::FUN_005665c0()
{
    for (GameView *c = FUN_00565fe0(); c; c = FUN_00565ff0(c))
        c->V1();
}

#if VERSION > 8
#else
#endif