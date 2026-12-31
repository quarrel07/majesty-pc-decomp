// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj056 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x00420420 ??0Place_00420420@@QAE@ABU0@@Z
#include "cglib/CYString.h"

#include <iostream>
#include "common/angle.h"
#if EXPANSION && VERSION <= 8
#include "rw/tvslist.h"
#endif
#if VERSION > 8
#include <list>
// (rw/tvslist.h without its searches: they bring a constant of <type_traits>, which no object has so early in the program)
template <class T> class RWTValSlist : public std::list<T> {};
#endif

struct Point2 {
    Point2() {}
    Point2(const Point2 &o) { m_00 = o.m_00; m_04 = o.m_04; }
    int m_00;
    int m_04;
};

class Piece_00440700 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual int v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual int v27(int a);
    virtual void v28(); virtual void v29(); virtual char v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int v35();
#if VERSION >= V1_0_0_26
    Piece_00440700 *FUN_00541eb0();
#endif
    int Fn_00541860(int id, int z);
    Point2 Fn_0054bf40();
    char m_04[VERSION > 8 ? 0x64 : 0x54];
    int m_58;
    int m_5c;
    int m_60;
    char m_64[8];
    int Kind() { return m_6c; }
    int KindCode() { return m_6c & 0xffffff; }
    int m_6c;
};

class Check_0043b780 {
public:
    char Fn_0043b780(unsigned int type);
};

#if VERSION > 8
class Class_00415820;
#define State_00415740 Class_00415820       // (the game's one class: one name, one copy of its getter)
#else
struct State_00415740 {
    int m_00;
    char m_04[VERSION > 8 ? 0x28 : 0x20];
    int Player() { return m_24; }
    int m_24;
};
#endif


class Target_00435f80 {
public:
    void Fn_00435f80(int v);
};

struct Entry_00432f20 {
    int m_00;
    int m_04;
    Target_00435f80 *m_08;
};

class Group_00655c98 {
public:
    Entry_00432f20 *Fn_00432f20(int kind);
    void FUN_00433180(unsigned code, int b);
};

extern "C" Group_00655c98 *g_00655c98;

class Lookup_00416750 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6();
#if VERSION >= V1_0_0_26
    virtual void v26_07();
#endif
    virtual int v7(int key);
};

#if VERSION > 8
class Class_00415740 {          // (the name the other files have for the game's class: one name, one copy of the getter)
public:
    int GetPlayer() const { return ((const int *)this)[11]; }
    int m_00;
};
#endif
class Class_00415820 {
public:
    static Class_00415820 *Instance_00415740();
    Lookup_00416750 *Get_00416750();
    CYText FUN_00416790(int n);
#if VERSION > 8
#define Player() m_game.GetPlayer()
#else
    int Player() { return m_24; }
#endif
    void Fn_00417bc0(Piece_00440700 *p, int a, int b);
#if EXPANSION
    void FUN_00417760(Piece_00440700 *p, char show);
    void FUN_00417a30();
#endif
#if VERSION > 8
    union {
        int m_00;
        Class_00415740 m_game;
    };
#else
    int m_00;
#endif
    char m_04[VERSION > 8 ? 0x28 : 0x20];
    int m_24;
};

struct Place_00420420 {
    Place_00420420(const Place_00420420 &o);
    int x, y, z;
};

#if VERSION >= V1_0_0_26
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
struct Pair_423930 {            // (there src/game/app/ScriptOperations.cpp has the first copy, and that is its name)
    int m_00;
    int m_04;
};
typedef Pair_423930 Cell_00421600;
#else
struct Cell_00421600 {
    int m_00;
    int m_04;
};
#endif
struct Vec3_00548bc0 {
    int m_00;
    int m_04;
    int m_08;
};
class MapInfo_00548bc0 {        // (the names of src/game/view/GameviewController.cpp, which has the function)
public:
    Cell_00421600 *FUN_00421600(Cell_00421600 *out, Vec3_00548bc0 *in)
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    {
        out->m_00 = in->m_00 >> 16;
        out->m_04 = in->m_04 >> 16;
        return out;
    }
#else
    ;
#endif
};
class Grid_00552e00 : public MapInfo_00548bc0 {
#else
class Grid_00552e00 {
#endif
public:
    Place_00420420 FUN_0042a820(const Point2 &p);
#if VERSION < V1_0_0_26
    void FUN_00421600(Point2 *out, const Place_00420420 *p);
#endif
    bool FUN_00552e00(const Point2 *cell, int player);
#if VERSION <= 8
    void Clamp(Point2 &p)
    {
        if (p.m_00 < 0)
            p.m_00 = 0;
        if (p.m_00 >= m_40)
            p.m_00 = m_40 - 1;
        if (p.m_04 < 0)
            p.m_04 = 0;
        if (p.m_04 >= m_44)
            p.m_04 = m_44 - 1;
    }
#endif
    char m_00[VERSION > 8 ? 0x48 : 0x40];
    int m_40;
    int m_44;
};

#if VERSION > 8
// The same grid by the name the other files give it: they share the copy of this one.
class HeightGrid {
public:
    void Clamp(Point2 &p)
    {
        if (p.m_00 < 0)
            p.m_00 = 0;
        if (p.m_00 >= m_40)
            p.m_00 = m_40 - 1;
        if (p.m_04 < 0)
            p.m_04 = 0;
        if (p.m_04 >= m_44)
            p.m_04 = m_44 - 1;
    }
    char m_00[0x48];
    int m_40;
    int m_44;
};
#endif

class Mgr_00540ce0 {
public:
    Grid_00552e00 *Grid() { return m_80; }
    char m_00[4];
    Mgr_00540ce0 *m_04;
    char m_08[VERSION > 8 ? 0x80 : 0x78];
    Grid_00552e00 *m_80;
    Piece_00440700 *Fn_00540ce0(int id);
};

// The picture of the map in its window.
class Class_004394e0 {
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
    virtual void V33(int *x, int *y);
    virtual void v34();
    virtual void v35();
    virtual bool V36(int x, int y, Point2 *out);
    int FUN_00565b30(int x, int y);
    Point2 FUN_004394e0(int x, int y)
    {
        Point2 r;
        r.m_00 = (m_34 - m_24) + x;
        r.m_04 = (m_38 - m_28) + y;
        return r;
    }
    char m_04[VERSION > 8 ? 0x30 : 0x20];
    int m_24;
    int m_28;
    char m_2c[8];
    int m_34;
    int m_38;
    char m_3c[0xc];
    Mgr_00540ce0 *m_48;
};

struct Holder_0043b6f0 {
    char m_00[8];
    Class_004394e0 *m_08;
};

class Messages_00479d90 {
public:
    void FUN_00479d90(int a, int color, int b);
};

class Window_00440610 {
public:
    virtual int v0();
    virtual void v1(int a);
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
    virtual void v12(); virtual void v13();
    virtual int v14();
    Holder_0043b6f0 *FUN_0043b6f0();
    int Fn_0043b700();
    char m_04[VERSION > 8 ? 0x54 : 0x3c];
    int m_40;
};

#if VERSION > 8
// (FITTED: the getter has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int m_00, m_04;
    int Second() const { return m_04; }
};
#endif
#if EXPANSION
// The game's lists of units.
struct UnitValue_00417670 {
    int m_00;
    Piece_00440700 *m_04;
    Piece_00440700 *Unit() const { return m_04; }
};
#if VERSION > 8
#define Selector_00539060 Obj_00539060      // (the name the other files give it there)
#endif
class Selector_00539060 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6();
    virtual Piece_00440700 *v7(int a);
    typedef RWTValSlist<UnitValue_00417670> UnitList;
    char m_04[8];
    UnitList m_0c;
    UnitList::iterator First() { return m_0c.begin(); }
    UnitList::iterator Last() { return m_0c.end(); }
};
class Lists_00539060 {
public:
    Selector_00539060 *FUN_00539060(int a, int b);
};
struct Level_00539060 {
    char m_00[VERSION > 8 ? 0x8c : 0x84];
    Lists_00539060 *m_84;
    Selector_00539060 *Units(int kind) { return m_84->FUN_00539060(kind, 0); }
    Piece_00440700 *First(int kind) { return m_84->FUN_00539060(kind, 0)->v7(0); }
};
#endif

struct Root_006fa87c {
    char m_00[4];
    Mgr_00540ce0 *m_04;
#if EXPANSION
    char m_08[8];
    Level_00539060 *m_10;
#endif
};

extern "C" Root_006fa87c *gE_006fa87c;
extern "C" Class_00415820 *gOW_006544fc;
extern "C" void __cdecl FUN_004c5a00(int *x, int *y);
#if VERSION > 8
static
#endif
char __cdecl FUN_00440bd0(int x, int y, Window_00440610 *w, Piece_00440700 **out);
extern "C" char __cdecl FUN_00439100(Piece_00440700 *o);
#if VERSION > 8
static
#endif
bool Fn_00440700(unsigned int type, Piece_00440700 *p);

extern "C" State_00415740 *__cdecl FUN_00415740();
extern "C" Check_0043b780 *__cdecl FUN_0043b2a0();
extern "C" char __cdecl FUN_004391a0(Piece_00440700 *p);
extern "C" char __cdecl FUN_00439080(Piece_00440700 *p);
#if EXPANSION
int __cdecl FUN_004afea0(Piece_00440700 *p);
#endif
extern "C" char __cdecl FUN_0042f1d0(int v);
#if VERSION > 8
extern "C" bool __cdecl FUN_00475ff0(Point2 *pt, int v);
#else
extern "C" char __cdecl FUN_00475ff0(Point2 *pt, int v);
#endif
#if VERSION > 8
// FUNCTION v1522 0x00466200
static char CanSee(Piece_00440700 *p, int player)
#else
inline char CanSee(Piece_00440700 *p, int player)
#endif
{
    Point2 pt = p->Fn_0054bf40();
    return FUN_00475ff0(&pt, player);
}

#if VERSION > 8
// FUNCTION 0x00441040
void Fn_00441040()
{
#if VERSION > 7
    Entry_00432f20 *e = g_00655c98->Fn_00432f20(5);
#else
    Entry_00432f20 *e = g_00655c98->Fn_00432f20(2);
#endif
    if (e != 0)
        e->m_08->Fn_00435f80(0);
}

// FUNCTION 0x00441060
bool Fn_00441060()
{
#if VERSION > 7
    Entry_00432f20 *e = g_00655c98->Fn_00432f20(5);
#else
    Entry_00432f20 *e = g_00655c98->Fn_00432f20(2);
#endif
    if (e != 0)
        e->m_08->Fn_00435f80(1);
    return true;
}

// Whether the player sees the point of the map under the window's point.
#if VERSION > 8
// FUNCTION v1522 0x00466260
static bool CanSeeAt(Class_004394e0 *view, int player, int x, int y)
#else
inline char CanSeeAt(Class_004394e0 *view, int x, int y, int player)
#endif
{
    Point2 pt = view->FUN_004394e0(x, y);
    view->V33(&pt.m_00, &pt.m_04);
    return FUN_00475ff0(&pt, player);
}
#endif

extern Messages_00479d90 *gG_006557f4;
#if EXPANSION
extern char gC_00654952;
#endif
void __cdecl FUN_00479dc0(CYText text, int player, char flag);
int __cdecl FUN_004c52b0(int mask, int *x, int *y, int *z);
int __cdecl FUN_004c5500(int mask, int *x, int *y, int *z);
int __cdecl FUN_004c5600(int mask, int *x, int *y, int *z);
int __cdecl FUN_00439200(Class_004394e0 *view, int x, int y, Piece_00440700 **out, int flags, int e);
void __cdecl FUN_00494400(int type, int player, int x, int y, int id, int cost);

#if VERSION <= 8
// FUNCTION 0x00440610
int Fn_00440610(Window_00440610 *w)
{
    int result = 2;
    int key = Class_00415820::Instance_00415740()->Get_00416750()->v7(0x505041);
    Piece_00440700 *o = 0;
    if (w->Fn_0043b700() <= key) {
        if (w->v14() == 1) {
            int id = w->m_40;
            o = gE_006fa87c->m_04->Fn_00540ce0(id);
            if (o != 0 && Fn_00440700(w->v11(), o))
                result = 0;
            else
                result = 1;
        } else {
            int x, y;
            FUN_004c5a00(&x, &y);
            result = FUN_00440bd0(x, y, w, &o) ? 0 : 1;
        }
    }
    if (o != 0 && !FUN_00439100(o))
        o = 0;
    gOW_006544fc->Fn_00417bc0(o, 0, 1);
    return result;
}
#else
int Fn_00440610(Window_00440610 *w);
#endif

// FUNCTION 0x00440700
#if VERSION > 8
static
#endif
bool Fn_00440700(unsigned int type, Piece_00440700 *p)
{
    if (p->Fn_00541860(0xa555041, 0) != 0)
        return false;
#if VERSION >= V1_0_0_26
    if (p->FUN_00541eb0() != 0)
        return false;
#endif
    bool result = false;
    State_00415740 *st = FUN_00415740();
    if (FUN_0043b2a0()->Fn_0043b780(type)) {
        switch (type) {
        case 0x30317053:
            result = false;
            break;
        case 0x31317053:
#if VERSION > 8
            if (!CanSee(p, st->Player()))
#else
            if (!CanSee(p, st->m_24))
#endif
                break;
#if EXPANSION
            if (p->v27(st->Player()))
                result = FUN_004391a0(p) && !FUN_0042f1d0(p->m_6c) && p->Fn_00541860(0x25565041, 0) == 0 && p->v35() < 3;
            break;
#else
            // fall through
#endif
        case 0x30337053:
            if (p->v27(st->Player()))
                result = FUN_004391a0(p) && !FUN_0042f1d0(p->m_6c) && p->Fn_00541860(0x25565041, 0) == 0 && p->v35() < 3;
            break;
#if EXPANSION
        case 0x32337053:
            if (p->v27(st->Player()))
                result = FUN_004391a0(p) && FUN_004afea0(p) == 1 && !FUN_0042f1d0(p->m_6c)
                         && p->Fn_00541860(0x25565041, 0) == 0 && p->v35() < 3;
            break;
#endif
        case 0x32317053:
        case 0x33317053:
#if VERSION > 8
            if (CanSee(p, st->Player()) && p->v27(st->Player())) {
#else
            if (CanSee(p, st->m_24) && p->v27(st->m_24)) {
#endif
#if VERSION > 8
                result = FUN_00439080(p) && p->m_5c != 0x4647534d && p->m_5c != 4 && !FUN_0042f1d0(p->m_6c)
#else
                result = FUN_00439080(p) && p->m_5c != 0x4647534d && p->m_5c != 4 && !FUN_0042f1d0(p->Kind())
#endif
                         && p->Fn_00541860(0x25565041, 0) == 0 && p->v35() < 3;
                if (result && type == 0x33317053)
                    result = p->Fn_00541860(0x7555041, 0) == 0;
            }
            break;
        case 0x31337053:
        case 0x39327053:
            if (p->v27(st->Player()))
                result = true;
            // fall through
        case 0x34317053:
#if VERSION > 8
            if (CanSee(p, st->Player()) && p->v27(st->Player()))
#else
            if (CanSee(p, st->m_24) && p->v27(st->Player()))
#endif
                result = true;
            break;
        case 0x30327053:
        case 0x31327053:
        case 0x32327053:
        case 0x33327053:
        case 0x34327053:
        case 0x35327053:
        case 0x36317053:
        case 0x36327053:
        case 0x37317053:
        case 0x38327053:
        case 0x39317053:
#if EXPANSION
        case 0x33337053:
        case 0x35337053:
        case 0x37337053:
#endif
            if (p->v27(st->Player())) {
                result = FUN_004391a0(p) && !FUN_0042f1d0(p->m_6c) && p->Fn_00541860(0x25565041, 0) == 0 && p->v35() < 3;
                if (result) {
                    int id = 0;
                    switch (type) {
                    case 0x30327053: id = 0x26565041; break;
                    case 0x31327053: id = 0x29565041; break;
                    case 0x33327053: id = 0x27565041; break;
                    case 0x34327053: id = 0x2e565041; break;
#if VERSION >= V1_0_0_26
                    case 0x35327053: id = 0x3e565041; break;
#endif
                    case 0x36327053: id = 0x2b565041; break;
                    case 0x39317053: id = 0x28565041; break;
                    case 0x38327053: id = 0x2a565041; break;
                    case 0x37317053: id = 0x24565041; break;
                    }
                    if (id != 0)
                        result = p->Fn_00541860(id, 0) == 0;
#if EXPANSION
                    if (result && (type == 0x36317053 || type == 0x32327053) && p->Fn_00541860(0x3c565041, 0) == 0) {
#else
                    if (result && (type == 0x36317053 || type == 0x32327053)) {
#endif
                        int a = p->Fn_00541860(0x1555041, 0);
                        int b = p->Fn_00541860(0x555041, 0);
                        if (b >= a)
                            result = false;
                    }
                }
            }
            break;
        case 0x37327053:
        case 0x38317053:
            if (p->v27(st->Player()))
                result = FUN_004391a0(p) && p->v35() >= 3;
            break;
        }
    }
    return result;
}

#if VERSION <= 8
// Whether the player sees the point of the map under the window's point.
#if VERSION > 8
// FUNCTION v1522 0x00466260
static bool CanSeeAt(Class_004394e0 *view, int player, int x, int y)
#else
inline char CanSeeAt(Class_004394e0 *view, int x, int y, int player)
#endif
{
    Point2 pt = view->FUN_004394e0(x, y);
    view->V33(&pt.m_00, &pt.m_04);
    return FUN_00475ff0(&pt, player);
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x004667c0
static bool KnownAt(Class_004394e0 *view, int x, int y)
#else
inline bool KnownAt(Class_004394e0 *view, int x, int y)
#endif
{
    Point2 pt = view->FUN_004394e0(x, y);
    view->V33(&pt.m_00, &pt.m_04);
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    Mgr_00540ce0 *all = gE_006fa87c->m_04;
    Grid_00552e00 *grid = all->m_80;
#else
    Grid_00552e00 *grid = gE_006fa87c->m_04->m_80;
#endif
    Place_00420420 place = grid->FUN_0042a820(pt);
    Point2 cell;
#if VERSION >= V1_0_0_26
    grid->FUN_00421600((Cell_00421600 *)&cell, (Vec3_00548bc0 *)&place);
    return grid->FUN_00552e00(&cell, 1 << FUN_00415740()->Player());
#else
    grid->FUN_00421600(&cell, &place);
    return grid->FUN_00552e00(&cell, FUN_00415740()->Player());
#endif
}

// FUNCTION 0x00440bd0
#if VERSION > 8
static
#endif
char __cdecl FUN_00440bd0(int x, int y, Window_00440610 *w, Piece_00440700 **out)
{
#if VERSION > 8
    bool result = false;
#else
    char result = false;
#endif
    Piece_00440700 *o = 0;
    State_00415740 *st = FUN_00415740();
    Holder_0043b6f0 *h = w->FUN_0043b6f0();
    if (h != 0 && st->m_00 == 3) {
        Class_004394e0 *view = h->m_08;
        if (view->FUN_00565b30(x, y)) {
            unsigned int type = w->v11();
            switch (type) {
            case 0x30317053:
                if (!KnownAt(view, x, y))
#if VERSION > 8
                    result = CanSeeAt(view, st->Player(), x, y);
#else
                    result = CanSeeAt(view, x, y, st->Player());
#endif
                break;
            case 0x31337053:
            case 0x39327053:
#if EXPANSION
            case 0x34337053:
            case 0x36337053:
#endif
#if VERSION > 8
                result = KnownAt(view, x, y);
                break;
            case 0x34317053:
#else
                return KnownAt(view, x, y);
            case 0x34317053:
#endif
#if VERSION > 8
                result = CanSeeAt(view, st->Player(), x, y) && KnownAt(view, x, y);
#else
                result = CanSeeAt(view, x, y, st->Player()) && KnownAt(view, x, y);
#endif
                break;
            case 0x30327053:
            case 0x31327053:
            case 0x32327053:
            case 0x33327053:
            case 0x34327053:
            case 0x35327053:
            case 0x36327053:
            case 0x37327053:
            case 0x38327053:
            case 0x30337053:
            case 0x31317053:
            case 0x32317053:
            case 0x33317053:
            case 0x36317053:
            case 0x37317053:
            case 0x38317053:
            case 0x39317053:
#if EXPANSION
            case 0x32337053:
            case 0x33337053:
            case 0x35337053:
            case 0x37337053:
#endif
                if (FUN_00439200(view, x, y, &o, 0x80000030, 4))
                    result = Fn_00440700(type, o);
                break;
            }
        }
    }
    if (out != 0)
        *out = result ? o : 0;
    return result;
}

#if VERSION > 8
// FUNCTION 0x00440610
int Fn_00440610(Window_00440610 *w)
{
    int result = 2;
    int key = Class_00415820::Instance_00415740()->Get_00416750()->v7(0x505041);
    Piece_00440700 *o = 0;
    if (w->Fn_0043b700() <= key) {
        if (w->v14() == 1) {
            int id = w->m_40;
            o = gE_006fa87c->m_04->Fn_00540ce0(id);
            if (o != 0 && Fn_00440700(w->v11(), o))
                result = 0;
            else
                result = 1;
        } else {
            int x, y;
            FUN_004c5a00(&x, &y);
            result = FUN_00440bd0(x, y, w, &o) ? 0 : 1;
        }
    }
    if (o != 0 && !FUN_00439100(o))
        o = 0;
    gOW_006544fc->Fn_00417bc0(o, 0, 1);
    return result;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00441040
void Fn_00441040()
{
#if VERSION > 7
    Entry_00432f20 *e = g_00655c98->Fn_00432f20(5);
#else
    Entry_00432f20 *e = g_00655c98->Fn_00432f20(2);
#endif
    if (e != 0)
        e->m_08->Fn_00435f80(0);
}
#else
void Fn_00441040();
#endif

#if VERSION <= 8
// FUNCTION 0x00441060
bool Fn_00441060()
{
#if VERSION > 7
    Entry_00432f20 *e = g_00655c98->Fn_00432f20(5);
#else
    Entry_00432f20 *e = g_00655c98->Fn_00432f20(2);
#endif
    if (e != 0)
        e->m_08->Fn_00435f80(1);
    return true;
}
#else
bool Fn_00441060();
#endif

#if VERSION >= V1_0_0_26
// A refusal, in the messages.
inline void Refuse(CYText text)
{
    FUN_00479dc0(text, -1, 1);
}
#endif

// FUNCTION 0x00441080
bool FUN_00441080(Window_00440610 *w, char now)
{
    bool result = false;
    Holder_0043b6f0 *h = w->FUN_0043b6f0();
    Class_00415820 *g = Class_00415820::Instance_00415740();
    Lookup_00416750 *purse = g->Get_00416750();
#if VERSION > 8
    Piece_00440700 *o = 0;
#else
    Piece_00440700 *o;
#endif
    bool tried = false, ok;
    Point2 pt;
    int y, x;
    if (w->v0() == 1) {
        if (now && w->m_40 != 0) {
#if VERSION > 8
            Mgr_00540ce0 *all = gE_006fa87c->m_04;
            o = all->Fn_00540ce0(w->m_40);
#else
            o = gE_006fa87c->m_04->Fn_00540ce0(w->m_40);
#endif
            if (o != 0) {
                if (Fn_00440700(w->v11(), o)) {
                    pt = o->Fn_0054bf40();
                    tried = true; ok = true;
                } else {
                    tried = true; ok = false;
                }
            }
        }
    } else if (h != 0 && g->m_00 == 3) {
        if (w->v0() == 0) {
            int b = FUN_004c5500(3, &x, &y, 0);
            Class_004394e0 *view = h->m_08;
            if (b != 0 && view->FUN_00565b30(x, y)) {
                if (b == 1) {
                    int z;
                    FUN_004c52b0(b, &x, &y, &z);
                    if (FUN_00440bd0(x, y, w, &o) && view->V36(x, y, &pt)) {
#if VERSION > 8
                        ((HeightGrid *)view->m_48->m_80)->Clamp(pt);
#else
                        view->m_48->m_80->Clamp(pt);
#endif
tried = true; ok = true;
                    } else {
tried = true; ok = false;
                    }
                } else if (b == 2) {
                    int z;
                    FUN_004c52b0(b, &x, &y, &z);
                    result = true;
                    w->v1(0);
                }
            }
        } else if (FUN_004c5600(1, &x, &y, 0) || FUN_004c5600(2, &x, &y, 0)) {
            w->v1(0);
        }
    }
if (tried) {
if (ok) {
if (w->Fn_0043b700() <= purse->v7(0x505041)) {
#if EXPANSION
    // The new spells need a building of the kind ABq that is ready.
    bool ready = false;
#if VERSION > 8
    Class_00415820 *instance = Class_00415820::Instance_00415740();
    int player = instance->m_24;
#else
    int player = Class_00415820::Instance_00415740()->m_24;
#endif
#if VERSION > 8
    Level_00539060 *level = gE_006fa87c->m_10;
    Selector_00539060 *all = level->m_84->FUN_00539060(0, 0);
#else
    Selector_00539060 *all = gE_006fa87c->m_10->Units(0);
#endif
    for (Selector_00539060::UnitList::iterator it = all->First(); it != all->Last(); ++it) {
#if VERSION > 8
        Piece_00440700 *u = (Piece_00440700 *)((const Pair_0043f3e0 *)&*it)->Second();
#else
        Piece_00440700 *u = (*it).Unit();
#endif
#if VERSION > 8
        if ((u->m_6c & 0xffffff) == 0x714241 && u->v7() == player && !u->v30()) {
#else
        if (u->KindCode() == 0x714241 && u->v7() == player && !u->v30()) {
#endif
            ready = true;
            break;
        }
    }
    bool altar = false;
    switch ((unsigned int)w->v11()) {
    case 0x32337053:
    case 0x33337053:
    case 0x34337053:
    case 0x35337053:
    case 0x36337053:
    case 0x37337053:
        altar = true;
        break;
    }
    if (!altar || ready || gC_00654952) {
#endif
    int id = 0;
    if (o != 0)
        id = o->m_60;
    FUN_00494400(w->v11(), g->Player(), pt.m_00, pt.m_04, id, w->Fn_0043b700());
#if EXPANSION
    }
    if (altar) {
        g_00655c98->FUN_00433180('eleS', 0);
#if VERSION > 8
        Level_00539060 *level = gE_006fa87c->m_10;
        Piece_00440700 *sel = level->m_84->FUN_00539060(0, 0)->v7(0);
#else
        Piece_00440700 *sel = gE_006fa87c->m_10->First(0);
#endif
        if (sel != 0) {
#if VERSION > 8
            int kind = (sel->m_6c & 0xffffff);
#else
            int kind = sel->KindCode();
#endif
            int player = Class_00415820::Instance_00415740()->Player();
            if (kind == 0x714241 && sel->v7() == player) {
                Class_00415820::Instance_00415740()->FUN_00417a30();
                Class_00415820::Instance_00415740()->FUN_00417760(sel, 1);
            }
        }
    }
#endif
} else {
    gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
#if VERSION >= V1_0_0_26 && !EXPANSION
#if VERSION > 8
    { CYText why(g->FUN_00416790(0x22)); FUN_00479dc0(why, -1, 1); }
#else
    Refuse(g->FUN_00416790(0x22));
#endif
#else
    FUN_00479dc0(g->FUN_00416790(0x22), -1, 1);
#endif
}
} else {
switch ((unsigned int)w->v11()) {
case 0x30317053:
case 0x31317053:
case 0x32317053:
case 0x33317053:
case 0x34317053:
    char seen;
    if (o != 0)
        seen = CanSee(o, g->m_24);
    else {
        Class_004394e0 *view = h->m_08;
#if VERSION > 8
        seen = CanSeeAt(view, g->Player(), x, y);
#else
        seen = CanSeeAt(view, x, y, g->m_24);
#endif
    }
    if (!seen) {
        gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
#if VERSION >= V1_0_0_26
#if VERSION > 8
        { CYText why(g->FUN_00416790(0x28)); FUN_00479dc0(why, -1, 1); }
#else
        Refuse(g->FUN_00416790(0x28));
#endif
#else
        FUN_00479dc0(g->FUN_00416790(0x28), -1, 1);
#endif
    }
}
}
}
    return result;
}


