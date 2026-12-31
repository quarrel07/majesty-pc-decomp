// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// Object obj400 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e88d0 __ftol
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00565540 ??0GameView@@QAE@HHHHH@Z
// AT 0x00565670 ??1GameView@@UAE@XZ
// AT 0x004d4ec0 ??0Class_004d4f40@@QAE@XZ
// AT 0x004d51b0 ??1Class_004d4f40@@QAE@XZ
// AT 0x004d7ab0 ??0Class_004d7ab0@@QAE@XZ
// AT 0x004d7b90 ??1Class_004d7ab0@@QAE@XZ
// AT 0x0056c990 ??0Handle_0056c9a0@@QAE@I@Z
// AT 0x0056a560 ??0SibViewRect@@QAE@HPAUGRect@@H@Z
// AT 0x0056c930 ??0SibViewRect@@QAE@ABV0@@Z
// AT 0x0061cfbc ??_7SibViewRect@@6B@
// AT 0x0061cfc0 ??_7SibViewRectList@@6B@
// AT 0x00421630 ??KFix@@QBE?AU0@ABU0@@Z
// AT 0x0061cfc4 ??_7OverheadGameView@@6B@
// FITTED, not evidence: which headers stand before and behind #pragma hdrstop is chosen so that the initializers fall where the
// original has them (the compiler numbers the functions of the precompiled part apart).
#include "common/version.h"
#if VERSION > 7
#include <limits>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "rw/tvordvec.h"
#if VERSION >= V1_0_0_26
#include "rw/tvslist.h"
#pragma hdrstop
#endif
#if VERSION >= V1_0_0_26
#include <valarray>
#endif
#include <istream>
#include "common/angle.h"
#include <strstream>
#if VERSION != V1_1_0_7 && VERSION != V1_1_0_11     // (not there: for the order of the functions, FITTED)
#include "rw/tvmap.h"
#endif

struct GRect {
    int left, top, right, bottom;
    bool Touches(const GRect &o) const
    {
        return top <= o.bottom && bottom > o.top && left <= o.right && right > o.left;
    }
#if VERSION <= 8
    void Offset(int dx, int dy)
    {
        left += dx;
        right += dx;
        top += dy;
        bottom += dy;
    }
#endif
};

// The item's own rectangle: assigned field by field in the order left, right, bottom, top.
struct ItemRect {
    int left, top, right, bottom;
#if VERSION <= 8
    ItemRect &operator=(const GRect &o)
    {
        left = o.left;
        right = o.right;
        bottom = o.bottom;
        top = o.top;
        return *this;
    }
#endif
};

#if VERSION > 8
// GRect::Offset of the older versions: a function of its own here, the program's one copy stands in obj026 (00446e60). Its name is NOT KNOWN.
struct Rect_00555740 {
    int l, t, r, b;
};
inline void Offset_00555890(Rect_00555740 *box, int x, int y);      // (behind the functions that use it)
#define MOVE_RECT(r, x, y) Offset_00555890((Rect_00555740 *)&r, x, y);
// What the older versions have as small functions, written out: no copy of them stands in the program. LIKELY, how the text had it: NOT KNOWN.
#define TAKE_RECT(to, from) to.left = from.left; to.right = from.right; to.bottom = from.bottom; to.top = from.top;
// Rounds a 16.16 number up; the program's one copy stands in obj046 (00459af0). Its name is NOT KNOWN.
inline int Up_v1522(const int &v)
{
    int n = v >> 16;
    if (v & 0xffff)
        n++;
    return n;
}
// The number of a picture, without the byte in front; the program's one copy stands in obj046.
#define NUMBER(h) ((Colour_0056cdd0 *)&(h))->Get()
// A place of the map by column and row; the program's one copy stands in obj045.
struct Cell_0056cdd0;
class HeightGrid {             // (its class and the function's copy: src/game/view/GSOverheadGameView.h)
public:
    char m_pad00[0x38];
    int m_38;
    char m_pad3c[0x14];
    char *m_50;
    Cell_0056cdd0 *CellAt(int x, int y) { return (Cell_0056cdd0 *)(m_50 + (m_38 * y + x) * 8); }
};
// What of a place the players see; the program's one copy stands in obj045 (00459890).
struct Cell_00550e80;
class IsoMap {
public:
    Cell_00550e80 *FUN_005517e0(int x, int y) { return (Cell_00550e80 *)(m_54 + (m_40 * y + x) * 0x18); }
    char m_pad00[0x40];
    int m_40;
    char m_pad44[0x10];
    char *m_54;
};
#define SEEN(t, x, y) *(unsigned int *)((char *)((IsoMap *)(t))->FUN_005517e0(x, y) + 4)
#define CELL(t, x, y) (CellRec *)((HeightGrid *)(t))->CellAt(x, y)
#define WHOLE(n) Fix((n) << 16)
#define LOOKUP(t) (&(t)->m_04)
// (`/=` as in OrderMove.cpp: with `/` one address of Vf8 is the other way round)
#define DOWN(to, from) { Fix f((from) << 16); f /= *(Fix *)&m_54; to = f.m_00 >> 16; }
#define UP(to, from) { Fix f((from) << 16); f /= *(Fix *)&m_54; to = Up_v1522(f.m_00); }
#endif

// A rectangle with an id and a surface, kept in the view's list.
#if VERSION > 7
class Class_004da910;
#define Surface_View Class_004da910
#endif
class SibViewRect {
public:
    SibViewRect(int id, GRect *r, int s);
    virtual ~SibViewRect();
    void SetRect(GRect *r);
    void GetRect(GRect *r);
    ItemRect m_04;
    int m_14;
    int m_18;
#if VERSION > 8
    int Colour() const;
    void SetColour(int c);
#else
    int Colour() const { return m_18; }
#endif
};

// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
#include <list>
#include "rw/tvdlist.h"
#include "rw/cstring.h"
#include "rw/tvslist.h"

class SibViewRectList {
public:
    SibViewRectList();
    virtual ~SibViewRectList();
    void Add(int id, GRect *r, int s);
    bool FUN_0056a790(int id, GRect *r);
    bool FUN_0056a7e0(int id, GRect *r);
    void FUN_0056a830(class OverheadGameView *v, class Surface_View *surf);
#if VERSION > 8
#endif
    RWTValDlist<SibViewRect> m_04;
};


// The base of the game's views (0x54 bytes), also declared in IsoGameView.cpp.
// A fixed-point number passed by value (copy constructor at 0x421620, quotient, declared only up to 1.0.0.26, at 0x421630).
int __stdcall FUN_004c8a99(int a, int b);
int __stdcall FUN_004c8a80(int a, int b);
#if VERSION > 8
#define COUNT(l, i) l->Count(i)
#define EMPTY(l, i) l->Clear(i)
#else
#define COUNT(l, i) l->m_34[i]
#define EMPTY(l, i) l->m_34[i] = 0
#endif
#if VERSION > 8
struct Fix {
    int m_00;
    Fix() {}
    // The text of version 9 as its order has it: the operators above the copy constructor, and that above the assignment it uses (LIKELY).
    Fix operator*(const Fix &o) const { Fix r; r.m_00 = FUN_004c8a80(m_00, o.m_00); return Fix(r); }
    Fix operator/(const Fix &o) const { Fix r; r.m_00 = FUN_004c8a99(m_00, o.m_00); return Fix(r); }
    Fix &operator/=(const Fix &o) { m_00 = FUN_004c8a99(m_00, o.m_00); return *this; }
    Fix(const Fix &o) { *this = o; }
    Fix(int v) { m_00 = v; }
    Fix &operator=(const Fix &o) { m_00 = o.m_00; return *this; }
};
#else
struct Fix {
    int m_00;
    Fix(int v) { m_00 = v; }
#if VERSION <= 8
    static Fix Whole(int n) { return Fix(n << 16); }
#endif
    Fix &operator=(const Fix &o) { m_00 = o.m_00; return *this; }
    int Ceil() const { int n = m_00 >> 16; if (m_00 & 0xffff) n++; return n; }
    Fix operator*(const Fix &o) const { return Fix(FUN_004c8a80(m_00, o.m_00)); }
    Fix(const Fix &o) { m_00 = o.m_00; }
#if VERSION > V1_0_0_26
    Fix operator/(const Fix &o) const { return Fix(FUN_004c8a99(m_00, o.m_00)); }
#if VERSION > 8
    Fix &operator/=(const Fix &o) { m_00 = FUN_004c8a99(m_00, o.m_00); return *this; }
#endif
#else
    Fix operator/(const Fix &o) const;
#endif
};
#endif

class Class_004d4f40 {
public:
#if VERSION > 8
    int Count(int idx) const;
    void Clear(int idx);
#endif
#if VERSION > 7
    char m_00[0x10];
    int m_v1512_10;     // how many rectangles there is room for
    char m_v1512_14[0x20];
#else
    char m_00[0x34];
#endif
    int m_34[2];
    GRect *m_3c[2];
    Class_004d4f40();
    ~Class_004d4f40();
    void FUN_004d5240(int a, int b, int c, int d);
    void FUN_004d5470(GRect *p, int idx);
    void FUN_004d52e0(int i, int idx);
    void FUN_004d52a0(int a, int b);
    void FUN_004d5fc0(void *a, int b, int c);
};

class Class_004d7ab0 {
public:
    Class_004d7ab0();
    ~Class_004d7ab0();
    GRect *FUN_004d7e00(int a);
    void FUN_004d7da0(int a);
    void FUN_004d7e60(int a);
    void FUN_004d7c90(int a, GRect *r, int idx);
    int m_00;
};

#if VERSION > 8
// The names under which the program's one copy of their small functions is known (the types' own names are NOT KNOWN).
#define Pt_0054bf40 Point2
#define Handle_0056c9a0 Colour_v26_0056e2f0
#define UnitList_00539060 Obj_00539060
#endif
struct Pt_0054bf40 {
    int x, y;
#if VERSION > 8
    Pt_0054bf40();
#else
    Pt_0054bf40() {}
#endif
    Pt_0054bf40(const Pt_0054bf40 &o) : x(o.x), y(o.y) {}
};
class Entity_0054bf40 {
public:
    virtual void E00();
    virtual void E04();
    virtual void E08();
    virtual void E0c();
    virtual void E10();
    virtual void E14();
    virtual void E18();
    virtual void E1c();
    virtual void E20();
    virtual void E24();
    virtual void E28();
    virtual void E2c();
    virtual void E30();
    virtual void E34();
    virtual void E38();
    virtual void E3c();
    virtual void E40();
    virtual void E44();
    virtual void E48();
    virtual void E4c();
    virtual void E50();
    virtual void E54();
    virtual GRect V58();
    Pt_0054bf40 FUN_0054bf40();

    Entity_0054bf40 *FUN_00541eb0();
    int FUN_00557fd0(int a);
    int GetId() const { return m_1c; }
    char m_pad04[VERSION > 8 ? 0x28 : 0x18];
    int m_1c;
    char m_pad20[0x40];
    int m_60;
    unsigned int m_64;
    char m_pad68[8];
    int m_70;
};

#if VERSION > 8
// (FITTED: Unit has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int Second() const { return m_04; }
    int m_00;
    int m_04;
};
#endif
struct UnitValue_00417670 {
    int m_00;
    Entity_0054bf40 *m_04;
    Entity_0054bf40 *Unit() const { return m_04; }
};
typedef RWTValSlist<UnitValue_00417670> List_00417670;
typedef List_00417670::iterator Iter_00417670;
struct UnitList_00539060 {
    char m_pad00[0x0c];
    List_00417670 m_0c;
    List_00417670 &Units() { return m_0c; }
    List_00417670::iterator First() { return m_0c.begin(); }
    List_00417670::iterator Last() { return m_0c.end(); }
};

class Class_006faab0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual int V7(int a);
};
extern Class_006faab0 *g_006faab0;


// The view's items are looked up through the owner's table at +0x80.
struct Handle_0056c9a0 {
    Handle_0056c9a0() {}
#if VERSION <= 8
    Handle_0056c9a0(int v) : m_00(v) {}
#endif
#if VERSION > 8
    Handle_0056c9a0(int v);
    // (one constructor: the program has the one with int)
#elif VERSION == V1_0_0_28 || VERSION > V1_1_0_11          // (0056c990 of HeightTransitions.cpp: 1.0.0.28 has it no more, its one caller has it inline)
    Handle_0056c9a0(unsigned int v) : m_00(v) {}
#else
    Handle_0056c9a0(unsigned int v);
#endif
    Handle_0056c9a0(const Handle_0056c9a0 &o) { m_00 = o.m_00; }
    unsigned int m_00;
    unsigned int FUN_0056c9a0();
};
struct CellPos {
    int x, y;
};

struct Colour_0056cdd0 {
#if VERSION > 8
    int Get() const { return v & 0xffffff; }       // (its place: src/game/view/GSOverheadGameView.cpp)
#endif
    unsigned int v;
};

class Class_Lookup04 {
public:
    void FUN_0056cd90(Handle_0056c9a0 *out, unsigned int *limit);
    Surface_View *FUN_0056ce10(Handle_0056c9a0 h);
    void FUN_0056cdb0(Surface_View *s);
    Colour_0056cdd0 FUN_0056cdd0(char *rec);
    char m_pad00[0x1c];
};
class Table_00550ec0 {
public:
    GRect *FUN_00550ec0(GRect *tmp, int a);
    GRect FUN_00550ec0(int a);
    Class_Lookup04 *FUN_0056b8a0();
    int m_00;
    Class_Lookup04 m_04;
    unsigned int *m_20;
    unsigned int *m_24;
#if VERSION > 8
    char m_pad28[0x10];
#else
    char m_pad28[8];
#endif
    int m_30;
    char m_pad34[4];
    int m_38;
    char m_pad3c[0xc];
    char *m_48;
    char *m_4c;
};
class Class_00539060 {
public:
    UnitList_00539060 *FUN_00539060(int id, int z);
};

class Owner_View48 {
public:
    char m_pad00[VERSION > 8 ? 0x88 : 0x80];
    Table_00550ec0 *m_80;
    Class_00539060 *m_84;
    Entity_0054bf40 *FUN_00540ce0(int a);
};

class Surface_View;
class Class_View08 {
public:
    Entity_0054bf40 *FUN_00565fe0();
    char m_pad[VERSION > 8 ? 0x20 : 0x10];
};

#if VERSION > 8
#define Point2_00565810 Point2               // (src/engine/GameView.cpp has it so)
#endif
struct Point2_00565810;
struct Rect_00565a50;
struct IPoint3_004c86d0;
struct Pt_0056af30;
class GameView {
public:
    GameView(int a, int b, int c, int d, int e);
    virtual ~GameView();
    virtual void V04();
    virtual void V08(int a);
    virtual void V0c();
    virtual void V4(int a);
    virtual void V5(int a);
    virtual void V18(GRect *r, int idx);
    virtual void V1c(GRect *r, int b);
    virtual void V20(int a, int b);
    virtual void V9(int a, int b);
    virtual int V10();
    virtual int V11();
    virtual bool V12();
    virtual bool V13();
    virtual bool V14();
    virtual void V15();
    virtual void V16(Entity_0054bf40 *e, GRect *r);
    virtual void V44(int a, int b, int c);
    virtual void V48(Surface_View *a, GRect *r);
    virtual void V4c(Surface_View *a, GRect *b, Class_004d4f40 *c);
    virtual void V50(Surface_View *a, Class_004d4f40 *b);
    virtual void V21(int *);
    virtual Rect_00565a50 V22();
#if VERSION > 8
    virtual void V5c(int a, int b, int c, bool now);
#else
    virtual void V5c(int a, int b, int c);
#endif
#if VERSION > 8
    virtual void V24(IPoint3_004c86d0 *, int, int);
#else
    virtual void V24(IPoint3_004c86d0 *, int);
#endif
#if VERSION > 8
    virtual void V64(float *v, int c, bool now);
#else
    virtual void V64(float *v, int c);
#endif
    virtual void V26(int, int);
    virtual void V26(const Point2_00565810 *);        // (of two functions of one name the later one comes first in the table)
    virtual void V28();
    virtual void V74(int a);
    virtual int V78(int a, int b, int *c, int d, int e);
    virtual bool V31(int, int, int);
    virtual char V80(int a, int b, int c, int d);
    virtual void V84(int *a, int *b);
    virtual void V88(GRect *r);
    virtual Pt_0056af30 V8c(int a, int b);
    virtual char V90(int a, int b, int *c);
    virtual void V94(int *p);
    virtual void V98(GRect *r);
    virtual Pt_0056af30 V9c(int a, int b);
    virtual void V40(int, int);
#if VERSION >= V1_0_0_26
    virtual void Vfc(int a);
#endif
    virtual void V41();
    virtual void Va8(Entity_0054bf40 *e);
    virtual int Vac();
#if VERSION >= V1_0_0_26
    virtual void Vcc();
    virtual void v26_2e();
    virtual void v26_2f(int, int, int, int, int, int);
    virtual void v26_30(int, int);
    virtual void v26_31(int);
    virtual void v26_32(int, int);
    virtual int v26_33();
    virtual void v26_34();
    virtual void v26_35();
    virtual bool v26_36();
#endif
    void FUN_00565bd0(int a);
    int m_04;
    Class_View08 m_08;
    int m_18;
    char m_pad1c[0x20 - 0x1c];
    unsigned char m_20;
    char m_pad21[0x24 - 0x21];
    GRect m_24;
    struct {
        int left, top;
    } m_34;
    int m_3c;
    unsigned char m_40;
#if VERSION >= V1_0_0_26
    unsigned char v26_41;
#endif
    int m_44;
    Owner_View48 *m_48;
    Class_004d4f40 *m_4c;
    char m_pad50[4];
};

#if VERSION > 7
typedef GRect Rect4;
class Class_004ebc00;
class Class_004ea4c0;
struct Class_Image_004dab00;
#include "common/offport_v1512.h"
#define Release V3
#define DRAW V24
#define LOCK(p) (p)->Lock(9)
#define UNLOCK(p) (p)->Unlock()
#define WIDTH(p) (p)->Width()
#define HEIGHT(p) (p)->Height()
#define PITCH(p) (p)->Pitch()
#define AT(p, x, y) (short *)(p)->Offset(x, y)
#define BITS(p) (char *)((const Surface_View *)(p))->Offset()
#else
#define DRAW V60
#define LOCK(p) (p)->V50()
#define UNLOCK(p) (p)->V54()
#define WIDTH(p) (p)->V14()
#define HEIGHT(p) (p)->V1c()
#define PITCH(p) (p)->m_1c
#define AT(p, x, y) (p)->V28(x, y)
#define BITS(p) (p)->m_0c
class Surface_View {
public:
    char m_pad04[8];
    char *m_0c;
    char m_pad10[0xc];
    int m_1c;
    virtual void V00();
    virtual void V04();
    virtual ~Surface_View();
    virtual void Release();
    virtual void V10();
    virtual int V14();
    virtual void V18();
    virtual int V1c();
    virtual void V20();
    virtual void V24();
    virtual short *V28(int x, int y);
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4c();
    virtual void V50();
    virtual void V54();
    virtual void V58();
    virtual void V5c();
    virtual void V60(Surface_View *a, GRect *src, GRect *dst, int d, GRect *e, int f);
};
#endif

struct Pt_0056af30 {
    int x, y;
#if VERSION > 8
    __declspec(dllimport) __forceinline Pt_0056af30(int a, int b) : x(a), y(b) {}       // (leaves no copy, as in the program)
#else
    Pt_0056af30(int a, int b) : x(a), y(b) {}
#endif
    Pt_0056af30(const Pt_0056af30 &o) { x = o.x; y = o.y; }
};

int __stdcall FUN_004c8a99(int a, int b);

class OverheadGameView : public GameView {
public:
#if VERSION <= 8
    void Shift(GRect *r)
    {
        int dx = m_24.left - m_34.left;
        int dy = m_24.top - m_34.top;
        r->left += dx;
        r->top += dy;
        r->right += dx;
        r->bottom += dy;
    }
    int Down(int n)
    {
        n <<= 16;
        return FUN_004c8a99(n, m_54) >> 16;
    }
#endif
#if VERSION <= 8
    // OPEN: no copy of Up stands in the program. Written out, or over Up_v1522, everything else fits and Vf8 has [edx+eax] for [eax+edx] once.
    int Up(int n)
    {
        n <<= 16;
        int v = FUN_004c8a99(n, m_54);
        int r = v >> 16;
        if (v & 0xffff)
            r++;
        return r;
    }
#endif
    OverheadGameView(int a, int b, int *c, int d, unsigned e);
    virtual ~OverheadGameView();
    virtual void V04();
    virtual void V08(int a);
    virtual void V0c();
    virtual void V4(int a);
    virtual void V5(int a);
    virtual void V18(GRect *r, int idx);
    virtual void V1c(GRect *r, int b);
    virtual void V20(int a, int b);
    virtual void V9(int a, int b);
    virtual void V16(Entity_0054bf40 *e, GRect *r);
    virtual void V44(int a, int b, int c);
    virtual void V48(Surface_View *a, GRect *r);
    virtual void V4c(Surface_View *a, GRect *b, Class_004d4f40 *c);
    virtual void V50(Surface_View *a, Class_004d4f40 *b);
#if VERSION > 8
    virtual void V5c(int a, int b, int c, bool now);
#else
    virtual void V5c(int a, int b, int c);
#endif
#if VERSION > 8
    virtual void V64(float *v, int c, bool now);
#else
    virtual void V64(float *v, int c);
#endif
    virtual void V74(int a);
    virtual int V78(int a, int b, int *c, int d, int e);
    virtual char V80(int a, int b, int c, int d);
    virtual void V84(int *a, int *b);
    virtual void V88(GRect *r);
    virtual Pt_0056af30 V8c(int a, int b);
    virtual char V90(int a, int b, int *c);
    virtual void V94(int *p);
    virtual void V98(GRect *r);
    virtual Pt_0056af30 V9c(int a, int b);
#if VERSION >= V1_0_0_26
    virtual void Vfc(int a);
#endif
    virtual void Va8(Entity_0054bf40 *e);
#if VERSION >= V1_0_0_26
    virtual void Vcc();
    virtual void v26_2e();
#endif
    virtual void Vb0(Surface_View *a, Class_004d4f40 *b);
#if VERSION > 8
    virtual struct Pt_0054bf40 Vb4(Entity_0054bf40 *e);
#else
    virtual void Vb4(int *out, Entity_0054bf40 *e);
#endif
#if VERSION >= V1_0_0_26
    virtual void Vd0(UnitList_00539060 *l);
#endif
    virtual void Vb8(Entity_0054bf40 *e, int b);
    virtual void Vbc(int a, int b, GRect *r);
    virtual void Vc0(Surface_View *a, GRect *b, Class_004d4f40 *c);
    virtual void Vc4();
    virtual void Vc8(Surface_View *a, GRect *b, Class_004d4f40 *c);
#if VERSION < V1_0_0_26
    virtual void Vcc();
    virtual void Vd0(UnitList_00539060 *l);
#endif
    virtual void Vd4();
    virtual void Vd8(GRect *r);
    virtual void Vdc(Table_00550ec0 *a);
    virtual void Ve0(Owner_View48 *a);
    virtual void Ve4();
    virtual void Ve8(GRect *r, int idx);
    virtual void Vec();
    virtual int Vf0();
    virtual void Vf4();
    virtual void Vf8(Surface_View *a, GRect *r, GRect *c);
#if VERSION < V1_0_0_26
    virtual void Vfc(int a);
#endif
    virtual int V100();
    virtual void V104();
    virtual void V108(Fix a);
    virtual void V10c();
    virtual void V110(UnitList_00539060 *l, GRect *b, Class_004d4f40 *c);
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    Surface_View *m_74;
    Handle_0056c9a0 m_78;
    Class_004d7ab0 m_7c;
    SibViewRectList m_80;
    Surface_View *m_90;
    int m_94;
    Class_004d4f40 *m_98;
};

struct Class_006faa44 {
    char m_00[0x24];
    float m_24;
    float m_28;
    float m_2c;
};
extern Class_006faa44 *gS_006faa44;
// A map position on the screen before rounding.
struct PointF_0056b120 {
    float x, y;
#if VERSION > 8
    __declspec(dllimport) __forceinline PointF_0056b120() {}          // (FITTED: no copy)
#else
    PointF_0056b120() {}
#endif
};
inline bool ClearBit(unsigned int v, int n) { return (~(v >> n) & 1) != 0; }
inline int ToFixed(int v) { return v << 16; }
inline int ToInt(int v) { return v >> 16; }
char g_006faada;
int __cdecl FUN_004d8cf0(int a);
extern "C" char g_00656e00;
void __cdecl FUN_004d19c0(int a, int b, int c, int d, int e);
void __stdcall FUN_00565be0(Entity_0054bf40 *e);
void __cdecl FUN_004d6470(GRect *r);
int __cdecl FUN_004d9050(int a);
Surface_View *__cdecl FUN_004d8d80(int w, int h, int a, int b);
char __cdecl FUN_004cedd0(GRect *a, GRect *b);
extern int gASY_00697184;
void __cdecl FUN_004d1ad0(int a, int b, int c, int d, int e);
extern int gG_00698d88;
extern GRect gE_00656e08;
void __cdecl FUN_004d9140(Surface_View *surf);
void __cdecl FUN_004d9180(void);
void __cdecl FUN_004d6320(void);
void __cdecl FUN_004d6370(void);


#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
class Class_Q;
class Class_0042beb0_Target {
public:
    Class_Q *Q() const;           // inline: obj407 has it too
    char pad0[0x14];
    Class_Q *m_14;
};

// FUNCTION v1522 0x005f2520
inline Class_Q *Class_0042beb0_Target::Q() const
{
    return m_14;
}

// (an equal function of the program goes by this name; whose this one is: NOT KNOWN)
class OrderEntry {
public:
    void SetTime(int time);
    char pad0[0x14];
    int m_14;
};

// FUNCTION v1522 0x005f2530
inline void OrderEntry::SetTime(int time)
{
    m_14 = time;
}


// FUNCTION v1522 0x005f2540
inline int SibViewRect::Colour() const
{
    return m_18;
}


// FUNCTION v1522 0x005f2550
inline void SibViewRect::SetColour(int c)
{
    m_18 = c;
}
#endif

#if VERSION > 8
#include "common/through.h"
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005f2f80 {
    void f(unsigned v);
    unsigned m : 24;
};

// FUNCTION v1522 0x005f2f80
void Small_v1522_005f2f80::f(unsigned v)
{
#if VERSION > 8
    if (0) ((OrderEntry *)0)->SetTime(((Class_0042beb0_Target *)0)->Q() != 0);     // (no code; FITTED: a use of the two inline functions)
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    m = v;
}
#endif

// FUNCTION 0x0056a560
SibViewRect::SibViewRect(int id, GRect *r, int s) : m_14(id)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
#if VERSION > 8
    GRect &from = *r;
    TAKE_RECT(m_04, from)
#else
    m_04 = *r;
#endif
#if VERSION > 8
    SetColour(s);
#else
    m_18 = s;
#endif
}

// FUNCTION 0x0056a5c0
SibViewRect::~SibViewRect()
{
}

// FUNCTION 0x0056a5d0
void SibViewRect::SetRect(GRect *r)
{
#if VERSION > 8
    GRect &from = *r;
    TAKE_RECT(m_04, from)
#else
    m_04 = *r;
#endif
}

// FUNCTION 0x0056a5f0
void SibViewRect::GetRect(GRect *r)
{
    r->left = m_04.left;
    r->right = m_04.right;
    r->bottom = m_04.bottom;
    r->top = m_04.top;
}

#if VERSION <= 8
// FUNCTION 0x0056a610
SibViewRectList::SibViewRectList()
{
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056a660
SibViewRectList::~SibViewRectList()
{
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056a6c0
void SibViewRectList::Add(int id, GRect *r, int s)
{
    SibViewRect item(id, r, s);
    m_04.append(item);
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056a790
bool SibViewRectList::FUN_0056a790(int id, GRect *r)
{
    bool found = false;
    if (m_04.entries() > 0) {
        for (RWTValDlist<SibViewRect>::iterator it = m_04.begin(); it != m_04.end(); ++it) {
            if (found)
                break;
            if (it->m_14 == id) {
                found = true;
                it->SetRect(r);
            }
        }
    }
    return found;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056a7e0
bool SibViewRectList::FUN_0056a7e0(int id, GRect *r)
{
    bool found = false;
    if (m_04.entries() > 0) {
        for (RWTValDlist<SibViewRect>::iterator it = m_04.begin(); it != m_04.end(); ++it) {
            if (found)
                break;
            if (it->m_14 == id) {
                found = true;
                it->GetRect(r);
            }
        }
    }
    return found;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056a830
void SibViewRectList::FUN_0056a830(OverheadGameView *v, Surface_View *surf)
{
    FUN_004d9140(surf);
    if (m_04.entries() > 0) {
        for (RWTValDlist<SibViewRect>::iterator it = m_04.begin(); it != m_04.end(); ++it) {
            GRect r;
            it->GetRect(&r);
#if VERSION > 8
            int dx = v->m_24.left - v->m_34.left;
            int dy = v->m_24.top - v->m_34.top;
            r.left += dx;
            r.top += dy;
            r.right += dx;
            r.bottom += dy;
#else
            v->Shift(&r);
#endif
            int c = it->Colour();
            FUN_004d1ad0(r.left, r.top, r.right, r.bottom, c);
        }
    }
    FUN_004d9180();
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056a8c0
OverheadGameView::OverheadGameView(int a, int b, int *c, int d, unsigned e)
    : GameView(a, b, (int)c, d, e), m_78(-1)
{
    m_18 = 2;
    V108(0x20000);
    m_90 = 0;
    m_94 = 1;
    m_98 = 0;
    Vf0();
    m_74 = 0;
    m_60 = 1;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056a9d0
OverheadGameView::~OverheadGameView()
{
    if (m_90) {
        m_90->Release();
        m_90 = 0;
    }
    delete m_98;
    m_98 = 0;
    if (m_74)
        delete m_74;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056aaf0
void OverheadGameView::V108(Fix a)
{
    *(Fix *)&m_54 = a;
#if VERSION > 8
    m_58 = Up_v1522((*(Fix *)&m_54).m_00);
#else
    m_58 = (*(Fix *)&m_54).Ceil();
#endif
    m_5c = FUN_004c8a99(0x200000, m_54);
    GRect rc = m_48->m_80->FUN_00550ec0(0);
    m_64 = 0;
    m_68 = 0;
#if VERSION > 8
    m_6c = Up_v1522((*(Fix *)&m_54 * WHOLE(rc.right)).m_00);
#else
#if VERSION > 8
    m_6c = (*(Fix *)&m_54 * WHOLE(rc.right)).Ceil();
#else
    m_6c = (*(Fix *)&m_54 * Fix::Whole(rc.right)).Ceil();
#endif
#endif
#if VERSION > 8
    m_70 = Up_v1522((*(Fix *)&m_54 * WHOLE(rc.bottom)).m_00);
#else
#if VERSION > 8
    m_70 = (*(Fix *)&m_54 * WHOLE(rc.bottom)).Ceil();
#else
    m_70 = (*(Fix *)&m_54 * Fix::Whole(rc.bottom)).Ceil();
#endif
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056aba0
void OverheadGameView::V10c()
{
#if VERSION > 8
    Fix w = WHOLE(m_24.right - m_24.left);
#else
    Fix w = Fix::Whole(m_24.right - m_24.left);
#endif
    GRect rc = m_48->m_80->FUN_00550ec0(0);
#if VERSION > 8
    Fix d = WHOLE(rc.right - rc.left);
#else
    Fix d = Fix::Whole(rc.right - rc.left);
#endif
    V108(w / d);
}
#endif

// FUNCTION 0x0056ac20
void OverheadGameView::Vfc(int a)
{
    m_60 = a;
}

// FUNCTION 0x0056ac30
int OverheadGameView::V100()
{
    return m_60;
}

// FUNCTION 0x0056ac40
void OverheadGameView::V04()
{
    Entity_0054bf40 *p = m_08.FUN_00565fe0();
    if (p != 0)
        Va8(p);
    Vd4();
}

#if VERSION > 7
#if VERSION <= 8
// FUNCTION 0x0056ac70
void OverheadGameView::V50(Surface_View *a, Class_004d4f40 *b)
{
    Vc4();
    Vec();
    Vb0(a, m_4c);
    if (b) {
        // Not enough room for them: the whole view at once.
        if (m_4c->m_34[gG_00698d88] + b->m_34[gG_00698d88] >= b->m_v1512_10 - 2) {
            b->FUN_004d5470(&m_24, gG_00698d88);
        } else {
            FUN_004d6320();
            for (int i = 0; i < m_4c->m_34[gG_00698d88]; i++) {
                m_4c->FUN_004d52e0(i, gG_00698d88);
                b->FUN_004d5470(&gE_00656e08, gG_00698d88);
            }
            FUN_004d6370();
        }
    }
    m_4c->m_34[gG_00698d88] = 0;
}
#endif
#else
// FUNCTION 0x0056ac70
void OverheadGameView::V50(Surface_View *a, Class_004d4f40 *b)
{
    Vc4();
    Vec();
    Vb0(a, m_4c);
    if (b) {
        FUN_004d6320();
        for (int i = 0; i < m_4c->m_34[gG_00698d88]; i++) {
            m_4c->FUN_004d52e0(i, gG_00698d88);
            b->FUN_004d5470(&gE_00656e08, gG_00698d88);
        }
        FUN_004d6370();
    }
    m_4c->m_34[gG_00698d88] = 0;
}
#endif

// FUNCTION 0x0056ad20
void OverheadGameView::V0c()
{
    V18(0, gG_00698d88);
}

// FUNCTION 0x0056ad30
void OverheadGameView::V4(int a)
{
}

// FUNCTION 0x0056ad40
void OverheadGameView::V18(GRect *r, int idx)
{
    GRect view;
    view.left = m_34.left;
    view.right = m_24.right - m_24.left + view.left;
    view.top = m_34.top;
    view.bottom = m_24.bottom - m_24.top + view.top;
    if (!r)
        r = &view;
    GRect clip = *r;
    if (FUN_004cedd0(&clip, &view)) {
        m_4c->FUN_004d52a0(m_34.left, m_34.top);
        m_4c->FUN_004d5470(&clip, idx);
        m_4c->FUN_004d52a0(0, 0);
    }
}

// FUNCTION 0x0056adf0
void OverheadGameView::V5(int a)
{
    GRect *r = (GRect *)a;
    GRect view;
    view.left = m_34.left;
    view.right = m_24.right - m_24.left + view.left;
    view.top = m_34.top;
    view.bottom = m_24.bottom - m_24.top + view.top;
    GRect clip = *r;
    if (FUN_004cedd0(&clip, &view)) {
        m_4c->FUN_004d52a0(m_34.left, m_34.top);
        m_4c->FUN_004d5470(&clip, 0);
        m_4c->FUN_004d52a0(0, 0);
    }
}

// FUNCTION 0x0056ae90
void OverheadGameView::V08(int a)
{
    m_4c->FUN_004d5fc0((void *)a, gG_00698d88, gG_00698d88);
}

// FUNCTION 0x0056aeb0
void OverheadGameView::V1c(GRect *r, int b)
{
    Ve8(r, b);
}

#if VERSION <= 8
// FUNCTION 0x0056aed0
char OverheadGameView::V90(int a, int b, int *c)
{
    b += m_34.top - m_24.top;
    int x = m_34.left - m_24.left + a;
    c[0] = FUN_004c8a80(m_5c, x << 16) >> 16;
    c[1] = FUN_004c8a80(m_5c, b << 16) >> 16;
    return 1;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056af30
Pt_0056af30 OverheadGameView::V9c(int a, int b)
{
#if VERSION > 8
    int y = FUN_004c8a99(b << 16, m_5c) >> 16;
    int x = FUN_004c8a99(a << 16, m_5c) >> 16;
    return Pt_0056af30(x, y);
#else
    int y = FUN_004c8a99(b << 16, m_5c);
    int x = FUN_004c8a99(a << 16, m_5c);
    return Pt_0056af30(x >> 16, y >> 16);
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056af70
void OverheadGameView::V94(int *p)
{
    int v = p[0] << 16;
    v = FUN_004c8a99(v, m_5c);
    p[0] = v >> 16;
    v = p[1] << 16;
    v = FUN_004c8a99(v, m_5c);
    p[1] = v >> 16;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056afb0
void OverheadGameView::V98(GRect *r)
{
    int w = (r->right - r->left) << 16;
    w = FUN_004c8a99(w, m_5c);
    int h = (r->bottom - r->top) << 16;
    h = FUN_004c8a99(h, m_5c);
    int x = r->left << 16;
    x = FUN_004c8a99(x, m_5c);
    r->left = x >> 16;
    r->right = (w >> 16) + (x >> 16);
    int y = r->top << 16;
    y = FUN_004c8a99(y, m_5c);
    r->top = y >> 16;
    r->bottom = (h >> 16) + (y >> 16);
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056b030
Pt_0056af30 OverheadGameView::V8c(int a, int b)
{
#if VERSION > 8
    int y = FUN_004c8a80(b << 16, m_5c) >> 16;
    int x = FUN_004c8a80(a << 16, m_5c) >> 16;
    return Pt_0056af30(x, y);
#else
    int y = FUN_004c8a80(b << 16, m_5c);
    int x = FUN_004c8a80(a << 16, m_5c);
    return Pt_0056af30(x >> 16, y >> 16);
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056b070
void OverheadGameView::V84(int *a, int *b)
{
    int v = *a << 16;
    v = FUN_004c8a80(v, m_5c);
    *a = v >> 16;
    v = *b << 16;
    v = FUN_004c8a80(v, m_5c);
    *b = v >> 16;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056b0b0
void OverheadGameView::V88(GRect *r)
{
    int v = r->left << 16;
    v = FUN_004c8a80(m_5c, v);
    r->left = v >> 16;
    v = r->right << 16;
    v = FUN_004c8a80(m_5c, v);
    r->right = v >> 16;
    v = r->top << 16;
    v = FUN_004c8a80(m_5c, v);
    r->top = v >> 16;
    v = r->bottom << 16;
    v = FUN_004c8a80(m_5c, v);
    r->bottom = v >> 16;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056b120
#if VERSION > 8
void OverheadGameView::V64(float *v, int c, bool now)
#else
void OverheadGameView::V64(float *v, int c)
#endif
{
    if (m_48) {
        PointF_0056b120 p;
        p.x = gS_006faa44->m_24 * v[0];
        p.y = gS_006faa44->m_28 * v[1] - gS_006faa44->m_2c * v[2];
#if VERSION > 8
        V5c((int)p.x, (int)p.y, c, now);
#else
        V5c((int)p.x, (int)p.y, c);
#endif
    }
}
#endif

// FUNCTION 0x0056b170
#if VERSION > 8
void OverheadGameView::V5c(int a, int b, int c, bool now)
#else
void OverheadGameView::V5c(int a, int b, int c)
#endif
{
    if (m_48) {
        switch (c) {
        case 1:
            a -= (m_24.right - m_24.left) / 2;
            b -= (m_24.bottom - m_24.top) / 2;
            break;
        }
        int h = m_24.bottom - m_24.top;
        int w = m_24.right - m_24.left;
        if (b < 0)
            b = 0;
        else if (h + b > m_70)
            b = m_70 - h;
        if (a < 0)
            a = 0;
        else if (w + a > m_6c)
            a = m_6c - w;
        if (m_34.left != a || m_34.top != b) {
            V26(a, b);
            V0c();
            V41();
        }
    }
}

// FUNCTION 0x0056b230
void OverheadGameView::V16(Entity_0054bf40 *e, GRect *r)
{
    Pt_0054bf40 p = e->FUN_0054bf40();
    V94(&p.x);
    r->left = p.x - 1;
    r->top = p.y - 1;
    r->bottom = r->top + 3;
    r->right = r->left + 3;
}

// FUNCTION 0x0056b290
void OverheadGameView::V44(int a, int b, int c)
{
    GRect *p = m_7c.FUN_004d7e00(a);
    if (p) {
        GRect q = p[c];
        if (q.left < q.right && q.top < q.bottom) {
            V18(&q, c);
        } else if ((p[0].left >= p[0].right || p[0].top >= p[0].bottom) &&
                   (p[1].left >= p[1].right || p[1].top >= p[1].bottom)) {
            m_7c.FUN_004d7da0(a);
        }
    }
    Entity_0054bf40 *e = m_48->FUN_00540ce0(a);
    if (e) {
        GRect r;
        V16(e, &r);
        V18(&r, gG_00698d88);
    }
}

// FUNCTION 0x0056b360
void OverheadGameView::V20(int a, int b)
{
    GRect r;
    if (g_006faada) {
        V18(0, gG_00698d88);
        return;
    }
    V16((Entity_0054bf40 *)a, &r);
    V18(&r, gG_00698d88);
}

// FUNCTION 0x0056b3b0
void OverheadGameView::V9(int a, int b)
{
}

#if VERSION > 8
// (FITTED: the id's getter has no free place under its own name; this one, of 016, has the same bytes)
struct Class_00415820 {
    char m_00[0x2c];
    int m_2c;
    int Player() const { return m_2c; }
};
#define ID_0054bf40(e) ((const Class_00415820 *)(e))->Player()
#endif
#if VERSION <= 8
// FUNCTION 0x0056b3c0
void OverheadGameView::Va8(Entity_0054bf40 *e)
{
    GRect rc;
#if VERSION > 8
    if (m_80.FUN_0056a7e0(ID_0054bf40(e), &rc))
#else
    if (m_80.FUN_0056a7e0(e->GetId(), &rc))
#endif
        V18(&rc, gG_00698d88);
    rc = e->V58();
    V98(&rc);
    V18(&rc, gG_00698d88);
#if VERSION > 8
    m_80.FUN_0056a790(ID_0054bf40(e), &rc);
#else
    m_80.FUN_0056a790(e->GetId(), &rc);
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056b4e0
void OverheadGameView::V4c(Surface_View *a, GRect *b, Class_004d4f40 *c)
{
    if (c) {
        if (c->m_34[gG_00698d88] != 0) {
            FUN_004d6320();
            for (int i = 0; i < c->m_34[gG_00698d88]; i++) {
                c->FUN_004d52e0(i, gG_00698d88);
                m_80.FUN_0056a830(this, a);
            }
            FUN_004d6370();
        }
    } else {
        m_80.FUN_0056a830(this, a);
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056b560
void OverheadGameView::Vb8(Entity_0054bf40 *e, int b)
{
    FUN_00565be0(e);
    GRect rc = e->V58();
    V98(&rc);
    m_80.Add(e->m_1c, &rc, b);
}
#endif

// FUNCTION 0x0056b5d0
void OverheadGameView::V48(Surface_View *a, GRect *r)
{
    GRect rc = *r;
    if (FUN_004cedd0(&rc, &m_24)) {
        FUN_004d6320();
        FUN_004d6470(&rc);
        Vc0(a, &rc, 0);
        Vc8(a, &rc, 0);
        V4c(a, &rc, 0);
        FUN_004d6370();
    }
}

// FUNCTION 0x0056b670
void OverheadGameView::Vb0(Surface_View *a, Class_004d4f40 *b)
{
    Vc0(a, 0, b);
    Vc8(a, 0, b);
    V4c(a, 0, b);
}

// FUNCTION 0x0056b6b0
void OverheadGameView::V74(int a)
{
    FUN_00565bd0(a);
}

// FUNCTION 0x0056b6c0
int OverheadGameView::V78(int a, int b, int *c, int d, int e)
{
    *c = 0;
    return 0;
}

// FUNCTION 0x0056b6d0
char OverheadGameView::V80(int a, int b, int c, int d)
{
    return 0;
}

#if VERSION > 8
// FUNCTION v26 0x00582d50
void OverheadGameView::v26_2e()
{
    v26_41 = 0;
}
#endif

#if VERSION > 8
// FUNCTION 0x0056c480
int OverheadGameView::Vf0()
{
    if ((m_20 & 1) && m_90 == 0) {
        int old = FUN_004d9050(1);
        m_90 = FUN_004d8d80(m_24.right - m_24.left, m_24.bottom - m_24.top, gASY_00697184, 0);
        FUN_004d9050(old);
        if (m_98 == 0) {
            m_98 = new Class_004d4f40();
            m_98->FUN_004d5240(0, 0, m_24.right - m_24.left, m_24.bottom - m_24.top);
            m_98->FUN_004d52a0(0, 0);
        }
    }
    return m_90 != 0;
}
#endif

#if VERSION > 8
// FUNCTION 0x0056c690
void OverheadGameView::Ve4()
{
    m_94 = 1;
}
#endif

#if VERSION > 8
// FUNCTION 0x0056c6a0
void OverheadGameView::Ve0(Owner_View48 *a)
{
    if (m_48 && m_48 == a)
        m_94 = 1;
}
#endif

#if VERSION > 8
// FUNCTION 0x0056c6c0
void OverheadGameView::Vdc(Table_00550ec0 *a)
{
    if (m_48 && m_48->m_80 == a)
        m_94 = 1;
}
#endif

#if VERSION > 8
// FUNCTION 0x0056c6f0
void OverheadGameView::Ve8(GRect *r, int idx)
{
    if (m_98) {
        GRect a = *r;
        GRect vis;
        vis.left = m_34.left;
        vis.right = (m_24.right - m_24.left) + m_34.left;
        vis.top = m_34.top;
        vis.bottom = (m_24.bottom - m_24.top) + m_34.top;
        if (FUN_004cedd0(&a, &vis)) {
            m_98->FUN_004d52a0(m_34.left, m_34.top);
            m_98->FUN_004d5470(&a, idx);
            m_98->FUN_004d52a0(0, 0);
        }
    }
    V18(r, idx);
}
#endif


#if VERSION > 8
// FUNCTION 0x0056ac70
void OverheadGameView::V50(Surface_View *a, Class_004d4f40 *b)
{
    Vc4();
    Vec();
    Vb0(a, m_4c);
    if (b) {
        // Not enough room for them: the whole view at once.
        if (m_4c->Count(gG_00698d88) + b->Count(gG_00698d88) >= b->m_v1512_10 - 2) {
            b->FUN_004d5470(&m_24, gG_00698d88);
        } else {
            FUN_004d6320();
            for (int i = 0; i < m_4c->Count(gG_00698d88); i++) {
                m_4c->FUN_004d52e0(i, gG_00698d88);
                b->FUN_004d5470(&gE_00656e08, gG_00698d88);
            }
            FUN_004d6370();
        }
    }
    m_4c->Clear(gG_00698d88);
}
#endif

#if VERSION > 8
// FUNCTION 0x0056b120
void OverheadGameView::V64(float *v, int c, bool now)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    if (m_48) {
        PointF_0056b120 p;
        p.x = gS_006faa44->m_24 * v[0];
        p.y = gS_006faa44->m_28 * v[1] - gS_006faa44->m_2c * v[2];
        V5c((int)p.x, (int)p.y, c, now);
    }
}
#endif

// FUNCTION 0x0056b6e0
void OverheadGameView::V104()
{
    if (m_74 == 0) {
        unsigned int limit = 0x40000000;
#if VERSION > 8
        LOOKUP(m_48->m_80)->FUN_0056cd90(&m_78, &limit);
#else
        m_48->m_80->FUN_0056b8a0()->FUN_0056cd90(&m_78, &limit);
#endif
        limit ^= ((limit - (m_78.m_00 & 0xffffff) + 1) ^ limit) & 0xffffff;
        unsigned int count = limit & 0xffffff;
        m_74 = FUN_004d8d80(m_58, m_58 * count, FUN_004d8cf0(0), 0);
        LOCK(m_74);
        int line = 0;
        for (unsigned int i = 0; i < (limit & 0xffffff); i++) {
#if VERSION > 8
#if VERSION > 8
            Surface_View *src = LOOKUP(m_48->m_80)->FUN_0056ce10(Handle_0056c9a0((int)((m_78.m_00 & 0xffffff) + i)));
#else
            Surface_View *src = m_48->m_80->FUN_0056b8a0()->FUN_0056ce10(Handle_0056c9a0((int)((m_78.m_00 & 0xffffff) + i)));
#endif
#else
#if VERSION > 8
            Surface_View *src = LOOKUP(m_48->m_80)->FUN_0056ce10(Handle_0056c9a0(m_78.FUN_0056c9a0() + i));
#else
            Surface_View *src = m_48->m_80->FUN_0056b8a0()->FUN_0056ce10(Handle_0056c9a0(m_78.FUN_0056c9a0() + i));
#endif
#endif
            LOCK(src);
            int rows = HEIGHT(src);
            int cols = WIDTH(src);
            int ystep = (m_58 - 1 + rows) / m_58;
            for (int yy = 0; yy < rows; yy += ystep) {
                short *d = (short *)(BITS(m_74) + PITCH(m_74) * line + 0);
                line++;
                int xstep = (m_58 - 1 + cols) / m_58;
                for (int x = 0; x < cols; x += xstep) {
                    *d = *(AT(src, x, yy));
                    d++;
                }
            }
            UNLOCK(src);
#if VERSION > 8
            LOOKUP(m_48->m_80)->FUN_0056cdb0(src);
#else
            m_48->m_80->FUN_0056b8a0()->FUN_0056cdb0(src);
#endif
        }
        UNLOCK(m_74);
    }
}

#if VERSION <= 8
// FUNCTION 0x0056b8a0
Class_Lookup04 *Table_00550ec0::FUN_0056b8a0()
{
    return &m_04;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056b8b0
void OverheadGameView::Vbc(int a, int b, GRect *r)
{
    int x = FUN_004c8a99(a << 21, m_5c);
    x >>= 16;
    r->left = x;
    r->right = m_58 + x;
    int y = FUN_004c8a99(b << 21, m_5c);
    y >>= 16;
    r->top = y;
    r->bottom = m_58 + y;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056b900
void OverheadGameView::Vc4()
{
#if VERSION > 8
    Table_00550ec0 *t = m_48->m_80;     // (its vector of cells is at +0x1c)
    for (std::vector<unsigned>::iterator it = ((std::vector<unsigned> *)((char *)t + 0x1c))->begin(); it != ((std::vector<unsigned> *)((char *)t + 0x1c))->end(); ++it) {
        unsigned c = *it;
        GRect r;
        Vbc(c >> 16, c & 0xffff, &r);
#else
    Table_00550ec0 *t = m_48->m_80;
    for (unsigned int *p = t->m_20; p != t->m_24; p++) {
        GRect r;
        Vbc(*p >> 16, *p & 0xffff, &r);
#endif
        Ve8(&r, gG_00698d88);
    }
}
#endif

#if VERSION >= V1_0_0_26
struct CellRec {
    unsigned int m_00;
    char m_04[4];
};
#else
struct CellRec {
    char m_04[12];
};
#endif

#if VERSION <= 8
// FUNCTION 0x0056b960
void OverheadGameView::Vf8(Surface_View *a, GRect *r, GRect *c)
{
    V104();
    GRect *from = r;
    GRect src = *from;
    GRect clip = *c;
#if VERSION > 8
    MOVE_RECT(clip, -src.left, -src.top)
#else
    clip.Offset(-src.left, -src.top);
#endif
    CellPos first, last;
#if VERSION > 8
    DOWN(first.x, m_34.left + clip.left)
#else
    first.x = Down(m_34.left + clip.left);
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
    DOWN(first.y, m_34.top + clip.top)
#else
    first.y = Down(m_34.top + clip.top);
#endif
#else
    first.y = Down(clip.top += m_34.top);
#endif
#if VERSION > 8
    UP(last.x, m_34.left + clip.right)
#else
    last.x = Up(m_34.left + clip.right);
#endif
#if VERSION > 8
    UP(last.y, m_34.top + clip.bottom)
#else
    last.y = Up(m_34.top + clip.bottom);
#endif
    Table_00550ec0 *t = m_48->m_80;
    GRect dim = t->FUN_00550ec0(0);
    if (last.x >= dim.right)
        last.x = dim.right - 1;
    if (last.y >= dim.bottom)
        last.y = dim.bottom - 1;
    CellPos cell;
    GRect at;
    CellPos *start = &first;
    int px0 = FUN_004c8a80(m_54, start->x << 16);
    int py = FUN_004c8a80(m_54, start->y << 16);
    unsigned int mask = m_60;
    if (m_58 == 1) {
        LOCK(m_74);
        LOCK(a);
        int lastY = -1;
        for (cell.y = first.y; cell.y <= last.y; cell.y++) {
            at.top = ((py - (m_34.top << 16)) >> 16) + src.top;
            if (at.top != lastY) {
                int px = px0;
#if VERSION > 8
                cell.x = first.x;
                CellRec *rec = (CellRec *)t->m_48 + (t->m_30 * cell.y + first.x);
                int lastX = -1;
                for (; cell.x <= last.x; cell.x++) {
#else
                CellRec *recs = (CellRec *)t->m_48;
                CellRec *rec = recs + (t->m_30 * cell.y + first.x);
                int lastX;
                for (cell.x = first.x, lastX = -1; cell.x <= last.x; cell.x++) {
#endif
                    at.left = ((px - (m_34.left << 16)) >> 16) + src.left;
                    if (at.left != lastX) {
                        short *dst = AT(a, at.left, at.top);
                        if ((mask & 0x80000000) == 0 &&
                            (*(unsigned int *)(t->m_4c + (t->m_38 * cell.y + cell.x) * 0x18 + 4) & mask) == 0) {
                            *dst = 0;
                        } else {
#if VERSION > 8
                            unsigned int e = LOOKUP(t)->FUN_0056cdd0(rec->m_04).v;
#else
                            unsigned int e = t->FUN_0056b8a0()->FUN_0056cdd0(rec->m_04).v;
#endif
                            if (e != 0xffffffff) {
#if VERSION > 8
                                short *s = AT(m_74, 0, NUMBER(e) - NUMBER(m_78));
#else
                                short *s = AT(m_74, 0, (e & 0xffffff) - (m_78.m_00 & 0xffffff));
#endif
                                *dst = *s;
                            }
                        }
                        lastX = at.left;
                    }
                    px += m_54;
                    rec++;
                }
                lastY = at.top;
            }
            py += m_54;
        }
        UNLOCK(m_74);
        UNLOCK(a);
    } else if (m_58 == 2) {
        LOCK(m_74);
        LOCK(a);
        int lastY = -1;
        for (cell.y = first.y; cell.y <= last.y; cell.y++) {
            at.top = ((py - (m_34.top << 16)) >> 16) + src.top;
            if (at.top != lastY) {
                int px = px0;
                CellRec *rec = (CellRec *)t->m_48 + (t->m_30 * cell.y + first.x);
                int lastX;
                for (cell.x = first.x, lastX = -1; cell.x <= last.x; cell.x++) {
                    at.left = ((px - (m_34.left << 16)) >> 16) + src.left;
                    if (at.left != lastX) {
                        short *dst = AT(a, at.left, at.top);
                        if ((mask & 0x80000000) == 0 &&
                            (*(unsigned int *)(t->m_4c + (t->m_38 * cell.y + cell.x) * 0x18 + 4) & mask) == 0) {
                            dst[0] = 0;
                            dst[1] = 0;
                            dst = (short *)((char *)dst + PITCH(a));
                            dst[0] = 0;
                            dst[1] = 0;
                        } else {
#if VERSION > 8
                            unsigned int e = LOOKUP(t)->FUN_0056cdd0(rec->m_04).v;
#else
                            unsigned int e = t->FUN_0056b8a0()->FUN_0056cdd0(rec->m_04).v;
#endif
                            if (e != 0xffffffff) {
#if VERSION > 8
                                short *s = AT(m_74, 0, (NUMBER(e) - NUMBER(m_78)) * 2);
#else
                                short *s = AT(m_74, 0, ((e & 0xffffff) - (m_78.m_00 & 0xffffff)) * 2);
#endif
                                dst[0] = s[0];
                                dst[1] = s[1];
                                dst = (short *)((char *)dst + PITCH(a));
                                s = (short *)((char *)s + PITCH(m_74));
                                dst[0] = s[0];
                                dst[1] = s[1];
                            }
                        }
                        lastX = at.left;
                    }
                    px += m_54;
                    rec++;
                }
                lastY = at.top;
            }
            py += m_54;
        }
        UNLOCK(m_74);
        UNLOCK(a);
    } else {
        LOCK(m_74);
        LOCK(a);
        for (cell.y = first.y; cell.y <= last.y; cell.y++) {
            int px = px0;
            CellRec *rec;
            for (cell.x = first.x, rec = (CellRec *)t->m_48 + (t->m_30 * cell.y + first.x); cell.x <= last.x; cell.x++) {
                at.left = ((px - (m_34.left << 16)) >> 16) + src.left;
                at.top = ((py - (m_34.top << 16)) >> 16) + src.top;
                short *dst = AT(a, at.left, at.top);
                if ((mask & 0x80000000) == 0 && (*(unsigned int *)(t->m_4c + (t->m_38 * cell.y + cell.x) * 0x18 + 4) & mask) == 0) {
                    int y = m_58;
                    while (y--) {
                        short *d = dst;
                        int x = m_58;
                        while (x--)
                            *d++ = 0;
                        dst = (short *)((char *)dst + PITCH(a));
                    }
                } else {
#if VERSION > 8
                    unsigned int e = LOOKUP(t)->FUN_0056cdd0(rec->m_04).v;
#else
                    unsigned int e = t->FUN_0056b8a0()->FUN_0056cdd0(rec->m_04).v;
#endif
                    if (e != 0xffffffff) {
#if VERSION > 8
                        short *s = AT(m_74, 0, (NUMBER(e) - NUMBER(m_78)) * m_58);
#else
                        short *s = AT(m_74, 0, ((e & 0xffffff) - (m_78.m_00 & 0xffffff)) * m_58);
#endif
                        int y = m_58;
                        while (y--) {
                            short *p = s;
                            short *d = dst;
                            int x = m_58;
                            while (x--)
                                *d++ = *p++;
                            dst = (short *)((char *)dst + PITCH(a));
                            s = (short *)((char *)s + PITCH(m_74));
                        }
                    }
                }
                px += m_54;
                rec++;
            }
            py += m_54;
        }
        UNLOCK(m_74);
        UNLOCK(a);
    }
}
#endif

// FUNCTION 0x0056c000
void OverheadGameView::Vc0(Surface_View *a, GRect *b, Class_004d4f40 *c)
{
    if (c) {
        if (COUNT(c, gG_00698d88) != 0) {
            FUN_004d6320();
            for (int i = 0; i < COUNT(c, gG_00698d88); i++) {
                c->FUN_004d52e0(i, gG_00698d88);
                Vc0(a, &gE_00656e08, 0);
            }
            FUN_004d6370();
        }
    } else {
        if (m_90) {
            GRect r = m_24;
#if VERSION > 8
            MOVE_RECT(r, -r.left, -r.top)
#else
            r.Offset(-r.left, -r.top);
#endif
            m_90->DRAW(a, &r, &m_24, 0, b, 0);
            return;
        }
        Vf8(a, &m_24, b);
    }
}

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION v26 0x00582d50
void OverheadGameView::v26_2e()
{
    v26_41 = 0;
}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x0056c100
void OverheadGameView::Vd0(UnitList_00539060 *l)
{
    GRect vis = m_24;
    vis.left += m_34.left - m_24.left;
    vis.right += m_34.left - m_24.left;
    vis.top += m_34.top - m_24.top;
    vis.bottom += m_34.top - m_24.top;
    for (Iter_00417670 it = l->First(); it != l->m_0c.end(); ++it) {
        Entity_0054bf40 *u = (*it).Unit();
#if VERSION > 8
        if (~(u->m_64 >> 1) & 1) {
#else
        if ((~u->m_64 & 2) != 0) {
#endif
            if (u->FUN_00557fd0(m_60) > 0) {
                GRect r;
                V16(u, &r);
#if VERSION > 8
                if ((r.top <= vis.bottom && r.bottom > vis.top && r.left <= vis.right && r.right > vis.left))
#else
                if (r.Touches(vis))
#endif
                    m_7c.FUN_004d7c90(u->m_60, &r, gG_00698d88);
            }
        }
    }
#if VERSION >= V1_0_0_26
#if VERSION > 8
    ((char *)this)[0x51] = 1;   // a flag set after the units are collected; its member is not identified
#else
    ((char *)this)[0x41] = 1;   // a flag set after the units are collected; its member is not identified
#endif
#endif
}
#endif

// FUNCTION 0x0056c1e0
void OverheadGameView::Vcc()
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    m_7c.FUN_004d7e60(gG_00698d88);
    Vd0(m_48->m_84->FUN_00539060(0, 0));
    Vd0(m_48->m_84->FUN_00539060(1, 0));
}

#if VERSION <= 8
// FUNCTION 0x0056c230
void OverheadGameView::V110(UnitList_00539060 *l, GRect *b, Class_004d4f40 *c)
{
    for (Iter_00417670 it = l->First(); it != l->Last(); ++it) {
        Entity_0054bf40 *u = (*it).Unit();
#if VERSION > 8
        if (~(u->m_64 >> 1) & 1) {
#else
        if ((~u->m_64 & 2) != 0) {
#endif
            if (u->FUN_00557fd0(m_60) > 0) {
#if VERSION > 8         // (the program has no copy of the helper)
                bool is1;
                is1 = (~((unsigned)u->m_64 >> 10) & 1) != 0;
                if (is1) {
#else
                if (ClearBit(u->m_64, 10)) {
#endif
                    GRect r;
                    V16(u, &r);
                    r.left += m_24.left - m_34.left;
                    r.top += m_24.top - m_34.top;
                    r.right += m_24.left - m_34.left;
                    r.bottom += m_24.top - m_34.top;
                    int color;
                    if (u->m_64 & 1)
                        color = 0x80ffffff;
                    else
                        color = g_006faab0->V7(u->m_70);
                    if (c) {
                        if (c->m_34[gG_00698d88] != 0) {
                            FUN_004d6320();
                            for (int i = 0; i < c->m_34[gG_00698d88]; i++) {
                                c->FUN_004d52e0(i, gG_00698d88);
#if VERSION > 8
                                if ((gE_00656e08.top <= r.bottom && gE_00656e08.bottom > r.top && gE_00656e08.left <= r.right && gE_00656e08.right > r.left))
#else
                                if (gE_00656e08.Touches(r))
#endif
                                    FUN_004d19c0(r.left, r.top, r.right, r.bottom, color);
                            }
                            FUN_004d6370();
                        }
#if VERSION > 8
                    } else if ((b->top <= r.bottom && b->bottom > r.top && b->left <= r.right && b->right > r.left)) {
#else
                    } else if (b->Touches(r)) {
#endif
                        FUN_004d19c0(r.left, r.top, r.right, r.bottom, color);
                    }
                }
            }
        }
    }
}
#endif

// FUNCTION 0x0056c410
void OverheadGameView::Vc8(Surface_View *a, GRect *b, Class_004d4f40 *c)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    FUN_004d9140(a);
    V110(m_48->m_84->FUN_00539060(0, 0), b, c);
    V110(m_48->m_84->FUN_00539060(1, 0), b, c);
    FUN_004d9180();
}

#if VERSION <= 8
// FUNCTION 0x0056c480
int OverheadGameView::Vf0()
{
    if ((m_20 & 1) && m_90 == 0) {
        int old = FUN_004d9050(1);
        m_90 = FUN_004d8d80(m_24.right - m_24.left, m_24.bottom - m_24.top, gASY_00697184, 0);
        FUN_004d9050(old);
        if (m_98 == 0) {
            m_98 = new Class_004d4f40();
            m_98->FUN_004d5240(0, 0, m_24.right - m_24.left, m_24.bottom - m_24.top);
            m_98->FUN_004d52a0(0, 0);
        }
    }
    return m_90 != 0;
}
#endif

// FUNCTION 0x0056c570
void OverheadGameView::Vf4()
{
    if (m_90) {
        m_90->Release();
        m_90 = 0;
    }
    delete m_98;
    m_98 = 0;
}

// FUNCTION 0x0056c5c0
void OverheadGameView::Vd8(GRect *x)
{
    GRect r = m_24;
#if VERSION > 8
    MOVE_RECT(r, -r.left, -r.top)
#else
    r.Offset(-r.left, -r.top);
#endif
    Vf8(m_90, &r, x);
}

// FUNCTION 0x0056c620
void OverheadGameView::Vd4()
{
    if (m_48 && m_90) {
        GRect r = m_24;
#if VERSION > 8
        MOVE_RECT(r, -r.left, -r.top)
#else
        r.Offset(-r.left, -r.top);
#endif
        Vd8(&r);
        m_94 = 0;
    }
}

#if VERSION <= 8
// FUNCTION 0x0056c690
void OverheadGameView::Ve4()
{
    m_94 = 1;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056c6a0
void OverheadGameView::Ve0(Owner_View48 *a)
{
    if (m_48 && m_48 == a)
        m_94 = 1;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056c6c0
void OverheadGameView::Vdc(Table_00550ec0 *a)
{
    if (m_48 && m_48->m_80 == a)
        m_94 = 1;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056c6f0
void OverheadGameView::Ve8(GRect *r, int idx)
{
    if (m_98) {
        GRect a = *r;
        GRect vis;
        vis.left = m_34.left;
        vis.right = (m_24.right - m_24.left) + m_34.left;
        vis.top = m_34.top;
        vis.bottom = (m_24.bottom - m_24.top) + m_34.top;
        if (FUN_004cedd0(&a, &vis)) {
            m_98->FUN_004d52a0(m_34.left, m_34.top);
            m_98->FUN_004d5470(&a, idx);
            m_98->FUN_004d52a0(0, 0);
        }
    }
    V18(r, idx);
}
#endif

// FUNCTION 0x0056c7b0
void OverheadGameView::Vec()
{
    if (m_90) {
        if (m_94) {
            Vd4();
            if (m_98) {
                EMPTY(m_98, gG_00698d88);
                return;
            }
        } else if (m_98 && COUNT(m_98, gG_00698d88) != 0) {
            FUN_004d6320();
            for (int i = 0; i < COUNT(m_98, gG_00698d88); i++) {
                m_98->FUN_004d52e0(i, gG_00698d88);
                Vd8(&gE_00656e08);
            }
            EMPTY(m_98, gG_00698d88);
            FUN_004d6370();
        }
    }
}

// FUNCTION 0x0056c860
#if VERSION > 8
Pt_0054bf40 OverheadGameView::Vb4(Entity_0054bf40 *e)
{
    Entity_0054bf40 *w = e->FUN_00541eb0();
    Pt_0054bf40 p;
    if (w)
        p = w->FUN_0054bf40();
    else
        p = e->FUN_0054bf40();
    V94(&p.x);
    return p;
}

// FUNCTION 0x0056aaf0
void OverheadGameView::V108(Fix a)
{
    *(Fix *)&m_54 = a;
#if VERSION > 8
    m_58 = Up_v1522((*(Fix *)&m_54).m_00);
#else
    m_58 = (*(Fix *)&m_54).Ceil();
#endif
    m_5c = FUN_004c8a99(0x200000, m_54);
    GRect rc = m_48->m_80->FUN_00550ec0(0);
    m_64 = 0;
    m_68 = 0;
#if VERSION > 8
    m_6c = Up_v1522((*(Fix *)&m_54 * WHOLE(rc.right)).m_00);
#else
#if VERSION > 8
    m_6c = (*(Fix *)&m_54 * WHOLE(rc.right)).Ceil();
#else
    m_6c = (*(Fix *)&m_54 * Fix::Whole(rc.right)).Ceil();
#endif
#endif
#if VERSION > 8
    m_70 = Up_v1522((*(Fix *)&m_54 * WHOLE(rc.bottom)).m_00);
#else
#if VERSION > 8
    m_70 = (*(Fix *)&m_54 * WHOLE(rc.bottom)).Ceil();
#else
    m_70 = (*(Fix *)&m_54 * Fix::Whole(rc.bottom)).Ceil();
#endif
#endif
}

// FUNCTION 0x0056aba0
void OverheadGameView::V10c()
{
#if VERSION > 8
    int width = m_24.right - m_24.left;
#else
    Fix w = Fix::Whole(m_24.right - m_24.left);
#endif
    GRect rc = m_48->m_80->FUN_00550ec0(0);
#if VERSION > 8
    Fix w = WHOLE(width);
    Fix d = WHOLE(rc.right - rc.left);
#else
    Fix d = Fix::Whole(rc.right - rc.left);
#endif
    V108(w / d);
}

// FUNCTION 0x0056aed0
char OverheadGameView::V90(int a, int b, int *c)
{
    b += m_34.top - m_24.top;
    int x = m_34.left - m_24.left + a;
    c[0] = (*(Fix *)&m_5c * WHOLE(x)).m_00 >> 16;
    c[1] = (*(Fix *)&m_5c * WHOLE(b)).m_00 >> 16;
    return 1;
}

// FUNCTION 0x0056af30
Pt_0056af30 OverheadGameView::V9c(int a, int b)
{
#if VERSION > 8
    int y = (WHOLE(b) / *(Fix *)&m_5c).m_00;
    y >>= 16;
    int x = (WHOLE(a) / *(Fix *)&m_5c).m_00;
    return Pt_0056af30(x >> 16, y);
#else
    int y = FUN_004c8a99(b << 16, m_5c);
    int x = FUN_004c8a99(a << 16, m_5c);
    return Pt_0056af30(x >> 16, y >> 16);
#endif
}

// FUNCTION 0x0056af70
void OverheadGameView::V94(int *p)
{
    p[0] = (WHOLE(p[0]) / *(Fix *)&m_5c).m_00 >> 16;
    p[1] = (WHOLE(p[1]) / *(Fix *)&m_5c).m_00 >> 16;
}

#if VERSION <= 8
// FUNCTION 0x0056b8a0
Class_Lookup04 *Table_00550ec0::FUN_0056b8a0()
{
    return &m_04;
}
#endif

// FUNCTION 0x0056afb0
void OverheadGameView::V98(GRect *r)
{
    Fix w = WHOLE(r->right - r->left) / *(Fix *)&m_5c;
    Fix h = WHOLE(r->bottom - r->top) / *(Fix *)&m_5c;
    Fix x = WHOLE(r->left) / *(Fix *)&m_5c;
    r->left = x.m_00 >> 16;
    r->right = (w.m_00 >> 16) + (x.m_00 >> 16);
    Fix y = WHOLE(r->top) / *(Fix *)&m_5c;
    r->top = y.m_00 >> 16;
    r->bottom = (h.m_00 >> 16) + (y.m_00 >> 16);
}

// FUNCTION 0x0056b0b0
void OverheadGameView::V88(GRect *r)
{
    r->left = (*(Fix *)&m_5c * WHOLE(r->left)).m_00 >> 16;
    r->right = (*(Fix *)&m_5c * WHOLE(r->right)).m_00 >> 16;
    r->top = (*(Fix *)&m_5c * WHOLE(r->top)).m_00 >> 16;
    r->bottom = (*(Fix *)&m_5c * WHOLE(r->bottom)).m_00 >> 16;
}

// FUNCTION 0x0056b8b0
void OverheadGameView::Vbc(int a, int b, GRect *r)
{
    int x = (WHOLE(a * 32) / *(Fix *)&m_5c).m_00 >> 16;
    r->left = x;
    r->right = m_58 + x;
    int y = (WHOLE(b * 32) / *(Fix *)&m_5c).m_00 >> 16;
    r->top = y;
    r->bottom = m_58 + y;
}

// FUNCTION 0x0056b960
void OverheadGameView::Vf8(Surface_View *a, GRect *r, GRect *c)
{
#if VERSION > 8
    if (0) m_80.m_04.entries();     // FITTED: two rounds later
#endif
    V104();
    GRect *from = r;
    GRect src = *from;
    GRect clip = *c;
#if VERSION > 8
    MOVE_RECT(clip, -src.left, -src.top)
#else
    clip.Offset(-src.left, -src.top);
#endif
    CellPos first, last;
#if VERSION > 8
    DOWN(first.x, m_34.left + clip.left)
#else
    first.x = Down(m_34.left + clip.left);
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
    DOWN(first.y, m_34.top + clip.top)
#else
    first.y = Down(m_34.top + clip.top);
#endif
#else
    first.y = Down(clip.top += m_34.top);
#endif
#if VERSION > 8
    UP(last.x, m_34.left + clip.right)
#else
    last.x = Up(m_34.left + clip.right);
#endif
#if VERSION > 8
    UP(last.y, m_34.top + clip.bottom)
#else
    last.y = Up(m_34.top + clip.bottom);
#endif
    Table_00550ec0 *t = m_48->m_80;
    GRect dim = t->FUN_00550ec0(0);
    if (last.x >= dim.right)
        last.x = dim.right - 1;
    if (last.y >= dim.bottom)
        last.y = dim.bottom - 1;
    CellPos cell;
    GRect at;
    CellPos *start = &first;
    int px0 = FUN_004c8a80(m_54, start->x << 16);
    int py = FUN_004c8a80(m_54, start->y << 16);
    unsigned int mask = m_60;
    if (m_58 == 1) {
        LOCK(m_74);
        LOCK(a);
        int lastY = -1;
        for (cell.y = first.y; cell.y <= last.y; cell.y++) {
            at.top = ((py - (m_34.top << 16)) >> 16) + src.top;
            if (at.top != lastY) {
                int px = px0;
#if VERSION > 8
                cell.x = first.x;
                CellRec *rec = CELL(t, first.x, cell.y);
                int lastX = -1;
                for (; cell.x <= last.x; cell.x++) {
#else
                CellRec *recs = (CellRec *)t->m_48;
                CellRec *rec = recs + (t->m_30 * cell.y + first.x);
                int lastX;
                for (cell.x = first.x, lastX = -1; cell.x <= last.x; cell.x++) {
#endif
                    at.left = ((px - (m_34.left << 16)) >> 16) + src.left;
                    if (at.left != lastX) {
                        short *dst = AT(a, at.left, at.top);
                        if ((mask & 0x80000000) == 0 &&
                            (SEEN(t, cell.x, cell.y) & mask) == 0) {
                            *dst = 0;
                        } else {
#if VERSION > 8
                            unsigned int e = LOOKUP(t)->FUN_0056cdd0(rec->m_04).v;
#else
                            unsigned int e = t->FUN_0056b8a0()->FUN_0056cdd0(rec->m_04).v;
#endif
                            if (e != 0xffffffff) {
#if VERSION > 8
                                short *s = AT(m_74, 0, NUMBER(e) - NUMBER(m_78));
#else
                                short *s = AT(m_74, 0, (e & 0xffffff) - (m_78.m_00 & 0xffffff));
#endif
                                *dst = *s;
                            }
                        }
                        lastX = at.left;
                    }
                    px += m_54;
                    rec++;
                }
                lastY = at.top;
            }
            py += m_54;
        }
        UNLOCK(m_74);
        UNLOCK(a);
    } else if (m_58 == 2) {
        LOCK(m_74);
        LOCK(a);
        int lastY = -1;
        for (cell.y = first.y; cell.y <= last.y; cell.y++) {
            at.top = ((py - (m_34.top << 16)) >> 16) + src.top;
            if (at.top != lastY) {
                int px = px0;
                CellRec *rec = CELL(t, first.x, cell.y);
                int lastX;
                for (cell.x = first.x, lastX = -1; cell.x <= last.x; cell.x++) {
                    at.left = ((px - (m_34.left << 16)) >> 16) + src.left;
                    if (at.left != lastX) {
                        short *dst = AT(a, at.left, at.top);
                        if ((mask & 0x80000000) == 0 &&
                            (SEEN(t, cell.x, cell.y) & mask) == 0) {
                            dst[0] = 0;
                            dst[1] = 0;
                            dst = (short *)((char *)dst + PITCH(a));
                            dst[0] = 0;
                            dst[1] = 0;
                        } else {
#if VERSION > 8
                            unsigned int e = LOOKUP(t)->FUN_0056cdd0(rec->m_04).v;
#else
                            unsigned int e = t->FUN_0056b8a0()->FUN_0056cdd0(rec->m_04).v;
#endif
                            if (e != 0xffffffff) {
#if VERSION > 8
                                short *s = AT(m_74, 0, (NUMBER(e) - NUMBER(m_78)) * 2);
#else
                                short *s = AT(m_74, 0, ((e & 0xffffff) - (m_78.m_00 & 0xffffff)) * 2);
#endif
                                dst[0] = s[0];
                                dst[1] = s[1];
                                dst = (short *)((char *)dst + PITCH(a));
                                s = (short *)((char *)s + PITCH(m_74));
                                dst[0] = s[0];
                                dst[1] = s[1];
                            }
                        }
                        lastX = at.left;
                    }
                    px += m_54;
                    rec++;
                }
                lastY = at.top;
            }
            py += m_54;
        }
        UNLOCK(m_74);
        UNLOCK(a);
    } else {
        LOCK(m_74);
        LOCK(a);
        for (cell.y = first.y; cell.y <= last.y; cell.y++) {
            int px = px0;
            CellRec *rec;
            for (cell.x = first.x, rec = CELL(t, first.x, cell.y); cell.x <= last.x; cell.x++) {
                at.left = ((px - (m_34.left << 16)) >> 16) + src.left;
                at.top = ((py - (m_34.top << 16)) >> 16) + src.top;
                short *dst = AT(a, at.left, at.top);
                if ((mask & 0x80000000) == 0 && (SEEN(t, cell.x, cell.y) & mask) == 0) {
                    int y = m_58;
                    while (y--) {
                        short *d = dst;
                        int x = m_58;
                        while (x--)
                            *d++ = 0;
                        dst = (short *)((char *)dst + PITCH(a));
                    }
                } else {
#if VERSION > 8
                    unsigned int e = LOOKUP(t)->FUN_0056cdd0(rec->m_04).v;
#else
                    unsigned int e = t->FUN_0056b8a0()->FUN_0056cdd0(rec->m_04).v;
#endif
                    if (e != 0xffffffff) {
#if VERSION > 8
                        short *s = AT(m_74, 0, (NUMBER(e) - NUMBER(m_78)) * m_58);
#else
                        short *s = AT(m_74, 0, ((e & 0xffffff) - (m_78.m_00 & 0xffffff)) * m_58);
#endif
                        int y = m_58;
                        while (y--) {
                            short *p = s;
                            short *d = dst;
                            int x = m_58;
                            while (x--)
                                *d++ = *p++;
                            dst = (short *)((char *)dst + PITCH(a));
                            s = (short *)((char *)s + PITCH(m_74));
                        }
                    }
                }
                px += m_54;
                rec++;
            }
            py += m_54;
        }
        UNLOCK(m_74);
        UNLOCK(a);
    }
}

// FUNCTION 0x0056c100
void OverheadGameView::Vd0(UnitList_00539060 *l)
{
    GRect vis = m_24;
    vis.left += m_34.left - m_24.left;
    vis.right += m_34.left - m_24.left;
    vis.top += m_34.top - m_24.top;
    vis.bottom += m_34.top - m_24.top;
    for (Iter_00417670 it = l->First(); it != l->m_0c.end(); ++it) {
        Entity_0054bf40 *u = (Entity_0054bf40 *)((const Pair_0043f3e0 &)*it).Second();
#if VERSION > 8
        if (~(u->m_64 >> 1) & 1) {
#else
        if ((~u->m_64 & 2) != 0) {
#endif
            if (u->FUN_00557fd0(m_60) > 0) {
                GRect r;
                V16(u, &r);
#if VERSION > 8
                if ((r.top <= vis.bottom && r.bottom > vis.top && r.left <= vis.right && r.right > vis.left))
#else
                if (r.Touches(vis))
#endif
                    m_7c.FUN_004d7c90(u->m_60, &r, gG_00698d88);
            }
        }
    }
#if VERSION >= V1_0_0_26
#if VERSION > 8
    ((char *)this)[0x51] = 1;   // a flag set after the units are collected; its member is not identified
#else
    ((char *)this)[0x41] = 1;   // a flag set after the units are collected; its member is not identified
#endif
#endif
}

// FUNCTION 0x0056c230
void OverheadGameView::V110(UnitList_00539060 *l, GRect *b, Class_004d4f40 *c)
{
    for (Iter_00417670 it = l->First(); it != l->Last(); ++it) {
        Entity_0054bf40 *u = (Entity_0054bf40 *)((const Pair_0043f3e0 &)*it).Second();
#if VERSION > 8
        if (~(u->m_64 >> 1) & 1) {
#else
        if ((~u->m_64 & 2) != 0) {
#endif
            if (u->FUN_00557fd0(m_60) > 0) {
#if VERSION > 8         // (the program has no copy of the helper)
                bool is1;
                is1 = (~((unsigned)u->m_64 >> 10) & 1) != 0;
                if (is1) {
#else
                if (ClearBit(u->m_64, 10)) {
#endif
                    GRect r;
                    V16(u, &r);
                    r.left += m_24.left - m_34.left;
                    r.top += m_24.top - m_34.top;
                    r.right += m_24.left - m_34.left;
                    r.bottom += m_24.top - m_34.top;
                    int color;
                    if (u->m_64 & 1)
                        color = 0x80ffffff;
                    else
                        color = g_006faab0->V7(u->m_70);
                    if (c) {
                        if (c->m_34[gG_00698d88] != 0) {
                            FUN_004d6320();
                            for (int i = 0; i < c->m_34[gG_00698d88]; i++) {
                                c->FUN_004d52e0(i, gG_00698d88);
#if VERSION > 8
                                if ((gE_00656e08.top <= r.bottom && gE_00656e08.bottom > r.top && gE_00656e08.left <= r.right && gE_00656e08.right > r.left))
#else
                                if (gE_00656e08.Touches(r))
#endif
                                    FUN_004d19c0(r.left, r.top, r.right, r.bottom, color);
                            }
                            FUN_004d6370();
                        }
#if VERSION > 8
                    } else if ((b->top <= r.bottom && b->bottom > r.top && b->left <= r.right && b->right > r.left)) {
#else
                    } else if (b->Touches(r)) {
#endif
                        FUN_004d19c0(r.left, r.top, r.right, r.bottom, color);
                    }
                }
            }
        }
    }
}

// FUNCTION 0x0056a790
bool SibViewRectList::FUN_0056a790(int id, GRect *r)
{
    bool found = false;
    if (m_04.entries() > 0) {
        for (RWTValDlist<SibViewRect>::iterator it = m_04.begin(); it != m_04.end(); ++it) {
            if (found)
                break;
            if (it->m_14 == id) {
                found = true;
                it->SetRect(r);
            }
        }
    }
    return found;
}

// FUNCTION 0x0056a7e0
bool SibViewRectList::FUN_0056a7e0(int id, GRect *r)
{
    bool found = false;
    if (m_04.entries() > 0) {
        for (RWTValDlist<SibViewRect>::iterator it = m_04.begin(); it != m_04.end(); ++it) {
            if (found)
                break;
            if (it->m_14 == id) {
                found = true;
                it->GetRect(r);
            }
        }
    }
    return found;
}

// FUNCTION 0x0056a830
void SibViewRectList::FUN_0056a830(OverheadGameView *v, Surface_View *surf)
{
    FUN_004d9140(surf);
    if (m_04.entries() > 0) {
        for (RWTValDlist<SibViewRect>::iterator it = m_04.begin(); it != m_04.end(); ++it) {
            GRect r;
            it->GetRect(&r);
#if VERSION > 8
            int dx = v->m_24.left - v->m_34.left;
            int dy = v->m_24.top - v->m_34.top;
            r.left += dx;
            r.top += dy;
            r.right += dx;
            r.bottom += dy;
#else
            v->Shift(&r);
#endif
            int c = it->Colour();
            FUN_004d1ad0(r.left, r.top, r.right, r.bottom, c);
        }
    }
    FUN_004d9180();
}

// FUNCTION 0x0056b3c0
void OverheadGameView::Va8(Entity_0054bf40 *e)
{
    GRect rc;
#if VERSION > 8
    if (m_80.FUN_0056a7e0(ID_0054bf40(e), &rc))
#else
    if (m_80.FUN_0056a7e0(e->GetId(), &rc))
#endif
        V18(&rc, gG_00698d88);
    rc = e->V58();
    V98(&rc);
    V18(&rc, gG_00698d88);
#if VERSION > 8
    m_80.FUN_0056a790(ID_0054bf40(e), &rc);
#else
    m_80.FUN_0056a790(e->GetId(), &rc);
#endif
}

// FUNCTION 0x0056b4e0
void OverheadGameView::V4c(Surface_View *a, GRect *b, Class_004d4f40 *c)
{
    if (c) {
        if (c->m_34[gG_00698d88] != 0) {
            FUN_004d6320();
            for (int i = 0; i < c->m_34[gG_00698d88]; i++) {
                c->FUN_004d52e0(i, gG_00698d88);
                m_80.FUN_0056a830(this, a);
            }
            FUN_004d6370();
        }
    } else {
        m_80.FUN_0056a830(this, a);
    }
}

// FUNCTION 0x0056b900
void OverheadGameView::Vc4()
{
#if VERSION > 8
    if (0) m_80.FUN_0056a7e0(0, 0);     // FITTED: a round later
#endif
#if VERSION > 8
    Table_00550ec0 *t = m_48->m_80;     // (its vector of cells is at +0x1c)
    for (std::vector<unsigned>::iterator it = ((std::vector<unsigned> *)((char *)t + 0x1c))->begin(); it != ((std::vector<unsigned> *)((char *)t + 0x1c))->end(); ++it) {
        unsigned c = *it;
        GRect r;
        Vbc(c >> 16, c & 0xffff, &r);
#else
    Table_00550ec0 *t = m_48->m_80;
    for (unsigned int *p = t->m_20; p != t->m_24; p++) {
        GRect r;
        Vbc(*p >> 16, *p & 0xffff, &r);
#endif
        Ve8(&r, gG_00698d88);
    }
}

// FUNCTION 0x0056a610
SibViewRectList::SibViewRectList()
{
}

// FUNCTION 0x0056a660
SibViewRectList::~SibViewRectList()
{
}

// FUNCTION 0x0056a6c0
void SibViewRectList::Add(int id, GRect *r, int s)
{
    SibViewRect item(id, r, s);
    m_04.append(item);
}

// FUNCTION 0x0056a8c0
OverheadGameView::OverheadGameView(int a, int b, int *c, int d, unsigned e)
    : GameView(a, b, (int)c, d, e), m_78(-1)
{
    m_18 = 2;
    V108(0x20000);
    m_90 = 0;
    m_94 = 1;
    m_98 = 0;
    Vf0();
    m_74 = 0;
    m_60 = 1;
}

// FUNCTION 0x0056a9d0
OverheadGameView::~OverheadGameView()
{
    if (m_90) {
        m_90->Release();
        m_90 = 0;
    }
    delete m_98;
    m_98 = 0;
    if (m_74)
        delete m_74;
}

// FUNCTION 0x0056b030
Pt_0056af30 OverheadGameView::V8c(int a, int b)
{
#if VERSION > 8
    if (0) m_80.Add(0, 0, 0);       // FITTED: the round of the lists' own functions
#endif
#if VERSION > 8
    int y = FUN_004c8a80(b << 16, m_5c) >> 16;
    int x = FUN_004c8a80(a << 16, m_5c) >> 16;
    return Pt_0056af30(x, y);
#else
    int y = FUN_004c8a80(b << 16, m_5c);
    int x = FUN_004c8a80(a << 16, m_5c);
    return Pt_0056af30(x >> 16, y >> 16);
#endif
}

// FUNCTION 0x0056b070
void OverheadGameView::V84(int *a, int *b)
{
#if VERSION > 8
    if (0) m_80.Add(0, 0, 0);       // FITTED: the round of the lists' own functions
#endif
    int v = *a << 16;
    v = FUN_004c8a80(v, m_5c);
    *a = v >> 16;
    v = *b << 16;
    v = FUN_004c8a80(v, m_5c);
    *b = v >> 16;
}

// FUNCTION 0x0056b560
void OverheadGameView::Vb8(Entity_0054bf40 *e, int b)
{
    FUN_00565be0(e);
    GRect rc = e->V58();
    V98(&rc);
    m_80.Add(e->m_1c, &rc, b);
}

#else
void OverheadGameView::Vb4(int *out, Entity_0054bf40 *e)
{
    Entity_0054bf40 *w = e->FUN_00541eb0();
    Pt_0054bf40 p;
    if (w)
        p = w->FUN_0054bf40();
    else
        p = e->FUN_0054bf40();
    V94(&p.x);
    out[0] = p.x;
    out[1] = p.y;
}
#endif

#if VERSION > 8





#endif

#if VERSION > 8
inline Pt_0054bf40::Pt_0054bf40()
{
}
inline Handle_0056c9a0::Handle_0056c9a0(int v) : m_00(v)
{
}
inline void Offset_00555890(Rect_00555740 *box, int x, int y)
{
    box->l += x;
    box->r += x;
    box->t += y;
    box->b += y;
}
inline void Class_004d4f40::Clear(int idx)
{
    m_34[idx] = 0;
}
inline int Class_004d4f40::Count(int idx) const
{
    return m_34[idx];
}
#endif
