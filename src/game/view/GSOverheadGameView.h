// The classes of src/game/view/GSOverheadGameView.cpp.
#ifndef OBJ_00437170_H
#define OBJ_00437170_H
#include "common/version.h"
#if VERSION > 8
#include <vector>
// The names the other files give these two there: the program keeps one copy of their members (one type, one name).
#define UnitList_00539060 Obj_00539060
#define Entry_0054d8d0 Item_0054d8d0
#endif

// A rectangle (left, top, right, bottom).
int __stdcall FUN_004c8a99(int a, int b);
int __stdcall FUN_004c8a80(int a, int b);
struct Rect_00436cd0 {
    int left;
    int top;
    int right;
    int bottom;
#if VERSION <= 8
    Rect_00436cd0() {}
#endif
    void Inflate(int d)
    {
        int l = left - d;
        int t = top - d;
        int r = right + d;
        int b = bottom + d;
        left = l;
        top = t;
        right = r;
        bottom = b;
    }
    bool Touches(const Rect_00436cd0 &o) const
    {
        return top <= o.bottom && bottom > o.top && left <= o.right && right > o.left;
    }
    void Offset(int dx, int dy)
    {
        left += dx;
        right += dx;
        top += dy;
        bottom += dy;
    }
};

// The sub-object at +0x7c of the view (constructed by 0x4d7ab0).
class Class_004d7ab0 {
public:
    void FUN_004d7e60(int a);
    int m_00;
};

// The units' list: a link of the list holds next, previous and the unit.
class Entity_00436080;
struct UnitValue_00417670 {
    int m_00;
    Entity_00436080 *m_04;
#if VERSION > 8
    class GSUnit *Unit() const { return (class GSUnit *)m_04; }      // (the type that the other files have)
#else
    Entity_00436080 *Unit() const { return m_04; }
#endif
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

// An object the view holds at +0x48 (not identified yet): it has a helper object at +0x84.
class Class_00539060 {
public:
    UnitList_00539060 *FUN_00539060(int id, int z);
};
#if VERSION != V1_0_0_28 && VERSION <= V1_1_0_11
#define HeightGrid Grid_00435900     // the other name here: src/engine/OrderMove.cpp links its own under HeightGrid in 1.0.0.4
#endif
struct Holder_00436e80 {
    char m_pad00[VERSION > 8 ? 0x88 : 0x80];
    class HeightGrid *m_80;
    Class_00539060 *m_84;
};

class Entity_00436080;

#if VERSION > 8
#define Point_00435d20 Point2          // (one type in the program: its first constructor is 0042bd10)
#endif
struct Point_00435d20 {
    Point_00435d20() {}
    Point_00435d20(int x_, int y_) : x(x_), y(y_) {}
    Point_00435d20(const Point_00435d20 &o) : x(o.x), y(o.y) {}
    int x;
    int y;
};

// What the view draws to and from: a surface of 16-bit pixels.
#include "game/view/GSOverheadGameView_target.h"

// The region a redraw is limited to: one list of rectangles for each screen buffer.
class Region_004d52e0 {
public:
    void FUN_004d52e0(int i, int list);
    char m_pad00[0x34];
    int m_34[2];
};

// The rectangles drawn for each unit, by the unit's number.
class SibViewRectList {
public:
    virtual ~SibViewRectList();
    bool FUN_0056a790(int id, Rect_00436cd0 *r);
    bool FUN_0056a7e0(int id, Rect_00436cd0 *r);
    char m_04[VERSION > 8 ? 0x1c : 0xc];
};

struct Fix {
    Fix() {}
    Fix(int n) : v(n << 16) {}
#if VERSION > 8
    static Fix Of(int n);
#else
    static Fix Of(int n) { Fix f; f.v = n; return f; }
#endif
#if VERSION > 8
    Fix(const Fix &o) { *this = o; }
#endif
    Fix &operator=(const Fix &o) { v = o.v; return *this; }
    Fix operator/(const Fix &o) const;
#if VERSION > 8
    Fix operator*(const Fix &o) const;
#else
    Fix operator*(const Fix &o) const
    {
        Fix r;
        r.v = FUN_004c8a80(v, o.v);
        return r;
    }
#endif
    int v;
};
struct Int_00421660 {
    Int_00421660(const Int_00421660 &o) : v(o.v) {}
    int v;
};
struct Int_00421620 {
    Int_00421620(const Int_00421620 &o);
    int m_00;
};

// The map's ground: cells with a colour, and cells with the players that see them.
struct Colour_0056cdd0 {
#if VERSION > 8
    int Get() const;
    bool operator!=(int o) const;
#endif
    unsigned v;
};
struct Cell_0056cdd0 {
#if VERSION >= V1_0_0_26
    int m_00, m_04;
#else
    int m_00, m_04, m_08;
#endif
};
struct Seen_004364e0 {
    int m_00;
    unsigned m_04;
    int m_08[4];
};
class Colours_0056cdd0 {
public:
    Colour_0056cdd0 FUN_0056cdd0(const Cell_0056cdd0 *c);
    int m_00;
};
class HeightGrid {
public:
#if VERSION > 8
    struct Point_00435d20 Size() const;       // (the name is ours)
#endif
    Rect_00436cd0 FUN_00550ec0(int a);
#if VERSION > 8
    struct Vec3_00420420 FUN_v1522_0042d080(const struct Point_00435d20 &c);
#endif
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    Fix FUN_00435b10(int n) { return Fix(n) / Fix(32); }
#else
    Fix FUN_00435b10(int v);
#endif
    bool FUN_00435900(const struct Place_00435900 *p);
    Fix FUN_005515f0(Int_00421620 x, Int_00421660 y);
    int m_00;
    Colours_0056cdd0 m_04;
    char m_08[0x28];
#if VERSION > 8
    int v1522_30[2];
#endif
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int Bottom() const { return m_44; }
    Cell_0056cdd0 *m_48;
    Seen_004364e0 *m_4c;
#if VERSION > 8
    // FUNCTION v1522 0x00459870
    Cell_0056cdd0 *CellAt(int x, int y)
    {
        int i = m_30 * y + x;
        return &m_48[i];
    }
#endif
};
#if VERSION > 8
// Two more members of the grid, by the names that the finished files have for them (one copy, one name).
struct Cell_00550e80 {
    char m_00[24];
};
class IsoMap {
public:
    // FUNCTION v1522 0x00459890
    Cell_00550e80 *FUN_005517e0(int x, int y)
    {
        int i = m_40 * y + x;
        return &m_54[i];
    }
    char m_pad00[0x40];
    int m_40;
    char m_pad44[0x10];
    Cell_00550e80 *m_54;
};
class CYString;
struct Data_004421f0 {
    // FUNCTION v1522 0x004598b0
    const CYString &Name() const { return *(const CYString *)&m_04; }
    int m_00;
    int m_04;
};
#endif

// A place on the ground, its height taken from the map.
struct Place_00435900 {
    const Int_00421620 &FUN_00421650() const;
    const Int_00421660 &FUN_00421660() const;
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    Place_00435900() {}
#endif
    Place_00435900(HeightGrid *grid, int a, int b)
    {
        x = grid->FUN_00435b10(a);
        y = grid->FUN_00435b10(b);
        if (grid->FUN_00435900(this))
            z = grid->FUN_005515f0(FUN_00421650(), FUN_00421660());
        else
            z = Fix(0);
    }
    Fix x, y, z;
};
struct Vec3_00420420 {
    Vec3_00420420(const Place_00435900 &p);
    int x, y, z;
};
struct Class_006faa44 {
#if VERSION > 8
    void Down(int *z);       // (the name is ours)
#endif
    char m_00[0x38];
    Fix m_38;
};

// The state machine of GameStates.cpp (Class_00415820); only the field used here.
class Class_00415820 {
public:
    static Class_00415820 *Instance_00415740();
    char m_pad00[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
};

// A window of the view's list: a flag byte at +0x64.
struct Window_00435fa0 {
#if VERSION > 8
    char m_pad00[0x74];
#else
    char m_pad00[0x64];
#endif
    char m_64;
};
struct Entry_0054d8d0 {
    Window_00435fa0 *m_00;
    int m_04;
};
// A group of windows: the entries lie between +0x0c and +0x10.
struct Group_0054d8d0 {
#if VERSION > 8
    int v1522_00[2];
    std::vector<Entry_0054d8d0> v1522_08;
#endif
    char m_pad00[0x0c];
    Entry_0054d8d0 *m_0c;
    Entry_0054d8d0 *m_10;
};
// The view's list of groups, found by id.
class Class_0054d8d0 {
public:
    Group_0054d8d0 *FUN_0054d8d0(int id);
    void *m_00;
};

// The base of the game's views (GSOverheadGameView, GSIsoGameView, ...): created at 0x56a8c0, 0x9c bytes.
// Its 69 virtual slots are named after their offsets in the vtable.
#if VERSION > 8
extern int gE_00654c10;
#endif
class Class_004d4f40;
class Class_004da910;
class Entity_0054bf40;
struct Fix;
struct GRect;
class Owner_View48;
struct Point_00435d20;
struct Pt_0056af30;
class Table_00550ec0;
struct UnitList_00539060;
#if VERSION > 8
#define Point2_00565810 Point2               // (src/engine/GameView.cpp has it so)
#endif
struct Point2_00565810;
struct Rect_00565a50;
struct IPoint3_004c86d0;
struct GRect;
class GameView {
public:
    virtual ~GameView();
    virtual void V04();
    virtual void V08(int);
    virtual void V0c();
    virtual void V4(int);
    virtual void V5(int);
    virtual void V18(GRect *r, int buffer);
    virtual void V1c(GRect *, int);
    virtual void V20(int, int);
    virtual void V9(int, int);
    virtual int V10();
    virtual int V11();
    virtual bool V12();
    virtual bool V13();
    virtual bool V14();
    virtual void V15();
    virtual void vf_40(Entity_00436080 *u, Rect_00436cd0 *r);
    virtual void V44(int, int, int);
    virtual void V48(Class_004da910 *, GRect *);
    virtual void V4c(Class_004da910 *, GRect *, Class_004d4f40 *);
    virtual void V50(Class_004da910 *, Class_004d4f40 *);
    virtual void V21(int *);
    virtual Rect_00565a50 V22();
    virtual void V5c(int, int, int, bool);
#if VERSION > 8
    virtual void V24(IPoint3_004c86d0 *, int, int);
#else
    virtual void V24(IPoint3_004c86d0 *, int);
#endif
    virtual void V64(float *, int, bool);
    virtual void V26(int, int);
    virtual void V26(const Point2_00565810 *);        // (of two functions of one name the later one comes first in the table)
    virtual void V28();
    virtual void V74(int);
    virtual int V78(int, int, int *, int, int);
    virtual bool V31(int, int, int);
    virtual char V80(int, int, int, int);
    virtual void V84(int *, int *);
    virtual void V88(GRect *);
    virtual Pt_0056af30 V8c(int, int);
    virtual char V90(int, int, int *);
    virtual void V94(int *);
    virtual void V98(GRect *r);
    virtual Point_00435d20 vf_9c(int x, int y);
    virtual void V40(int, int);
#if VERSION >= V1_0_0_26
    virtual void Vfc(int);
#endif
    virtual void V41();
    virtual void vf_a8(Entity_00436080 *u);
    virtual int Vac();
#if VERSION >= V1_0_0_26
    virtual void vf_cc();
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
};

class OverheadGameView : public GameView {
public:
    OverheadGameView(int a, int b, int *c, int d, unsigned e);
    virtual ~OverheadGameView();
    virtual void V04();
    virtual void V08(int);
    virtual void V0c();
    virtual void V4(int);
    virtual void V5(int);
    virtual void V18(GRect *r, int buffer);
    virtual void V1c(GRect *, int);
    virtual void V20(int, int);
    virtual void V9(int, int);
    virtual void vf_40(Entity_00436080 *u, Rect_00436cd0 *r);
    virtual void V44(int, int, int);
    virtual void V48(Class_004da910 *, GRect *);
    virtual void V4c(Class_004da910 *, GRect *, Class_004d4f40 *);
    virtual void V50(Class_004da910 *, Class_004d4f40 *);
    virtual void V5c(int, int, int, bool);
    virtual void V64(float *, int, bool);
    virtual void V74(int);
    virtual int V78(int, int, int *, int, int);
    virtual char V80(int, int, int, int);
    virtual void V84(int *, int *);
    virtual void V88(GRect *);
    virtual Pt_0056af30 V8c(int, int);
    void FUN_0056c000(Target_004364e0 *t, Rect_00436cd0 *b, int c);
    void FUN_004364e0(Target_004364e0 *t, Rect_00436cd0 *r, Rect_00436cd0 *c);
    int Down(int n)
    {
        n <<= 16;
        return FUN_004c8a99(n, m_54) >> 16;
    }
    int Up(int n)
    {
        n <<= 16;
        int v = FUN_004c8a99(n, m_54);
        int r = v >> 16;
        if (v & 0xffff)
            r++;
        return r;
    }
    virtual char V90(int, int, int *);
    virtual void V94(int *);
    virtual void V98(GRect *r);
    virtual Point_00435d20 vf_9c(int x, int y);
#if VERSION >= V1_0_0_26
    virtual void Vfc(int);
#endif
    virtual void vf_a8(Entity_00436080 *u);
#if VERSION >= V1_0_0_26
    virtual void vf_cc();
    virtual void v26_2e();
#endif
    virtual void Vb0(Class_004da910 *, Class_004d4f40 *);
    virtual Point_00435d20 Vb4(Entity_0054bf40 *u);
#if VERSION >= V1_0_0_26
    virtual void Vd0(UnitList_00539060 *l);
#endif
    virtual void Vb8(Entity_0054bf40 *, int);
    virtual void Vbc(int, int, GRect *);
    virtual void FUN_00436c80(Target_004364e0 *t, Rect_00436cd0 *b, int c);
    virtual void Vc4();
    virtual void vf_c8();
#if VERSION < V1_0_0_26
    virtual void vf_cc();
    virtual void Vd0(UnitList_00539060 *l);
#endif
    virtual void Vd4();
    virtual void FUN_00436cd0(Rect_00436cd0 *b);
    virtual void Vdc(Table_00550ec0 *);
    virtual void Ve0(Owner_View48 *);
    virtual void Ve4();
    virtual void Ve8(GRect *, int);
    virtual void Vec();
    virtual int Vf0();
    virtual void Vf4();
    virtual void vf_f8(Target_004364e0 *t, Rect_00436cd0 *r, Rect_00436cd0 *c);
#if VERSION < V1_0_0_26
    virtual void Vfc();
#endif
    virtual int V100();
    virtual void V104();
    virtual void V108(Fix);
    virtual void V10c();
    virtual void vf_110(UnitList_00539060 *l, Rect_00436cd0 *clip, Region_004d52e0 *rgn);
    char m_pad04[VERSION > 8 ? 0x30 : 0x20];
    Rect_00436cd0 m_24;
    int m_34;
    int m_38;
    char m_pad3c[0xc];
    Holder_00436e80 *m_48;
    Class_00539060 *Lists() const { return m_48->m_84; }
    char m_pad4c[8];
    int m_54;
    int m_58;
    int m_5c;
    unsigned m_60;
    char m_pad64[0x10];
    Target_004364e0 *m_74;
    unsigned m_78;
    Class_004d7ab0 m_7c;
    SibViewRectList m_80;
    Target_004364e0 *m_90;
    char m_pad94[8];
#if VERSION > 8
    // From the map to the screen.
    // FUNCTION v1522 0x004598c0
    void ToScreen(Point_00435d20 *p)
    {
        p->x += m_24.left - m_34;
        p->y += m_24.top - m_38;
    }
    // Whether the player has asked for this kind of sign.
    // FUNCTION v1522 0x004598e0
    static bool __stdcall Shown(int bits) { return (gE_00654c10 & bits) != 0; }
#endif
};

extern "C" {
}
inline bool ClearBit(unsigned int v, int n) { return (~(v >> n) & 1) != 0; }
inline bool TestBit(unsigned int v, int n) { return ((v >> n) & 1) != 0; }
extern "C" {
}
extern "C" int gG_00698d88;
void __cdecl FUN_00433510(OverheadGameView *v);

struct Part_00436080;
struct Owner_00436080 {
    int m_00;
    unsigned int m_04;
#if VERSION > 8
    int v1522_08;               // the kind: 2 a building, 3 a vehicle (LIKELY)
    char m_pad08[0xc];
#else
    char m_pad08[0x10];
#endif
    struct Sub_00436080 {
        char m_pad00[0x38];
        unsigned char m_38;
    } *m_18;
};

// A game entity as the view sees it (not identified yet); 127 virtual slots, named after their offsets.
// How a picture is to be drawn: a colour to draw it in, or the three colours of its owner.
class DrawStyle_004cebb0 {
public:
    DrawStyle_004cebb0(int a, int b, int c);
#if VERSION > 8
    void SetColours(int a, int b, int c);
#else
    void SetColours(int a, int b, int c)
    {
        m_1c = a;
        m_20 = b;
        m_24 = c;
    }
#endif
    int m_00[7];
    int m_1c;
    int m_20;
    int m_24;
    char m_28;
};

// The pictures of a unit, by number.
class Pictures_004cc9c0 {
public:
    void *FUN_004cc9c0(int id);
    bool FUN_004ccff0(int id, int a, int frame, Rect_00436cd0 *r);
    void FUN_004cd340(int id, int a, int frame, int x, int y, DrawStyle_004cebb0 *s, int b);
};
class Anim_00435d20 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual bool V3();
#if VERSION >= V1_0_0_26
    char m_04[4];
#else
    char m_04[8];
#endif
    Pictures_004cc9c0 *m_0c;
};

// The players' colours.
class Colours_006faab0 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6();
    virtual int V7(int i);
#if VERSION > 8
    // FUNCTION v1522 0x00459900
    int Of(int i) { return m_04[i]; }
    // FUNCTION v1522 0x00459910
    int Second() { return m_58; }
    // FUNCTION v1522 0x00459920
    int Third() { return m_5c; }
#endif
    int m_04[0x15];
    int m_58;
    int m_5c;
};
struct Game_006fa87c {
    char m_00[0x10];
    Holder_00436e80 *m_10;
};

class Entity_00436080 {
public:
    virtual ~Entity_00436080();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual int vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3c();
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual void vf_4c();
    virtual void vf_50();
    virtual void vf_54();
    virtual Rect_00436cd0 vf_58();
    virtual void vf_5c();
    virtual void vf_60();
    virtual void vf_64();
    virtual void vf_68();
    virtual void vf_6c();
    virtual void vf_70();
    virtual void vf_74();
    virtual void vf_78();
    virtual void vf_7c();
    virtual void vf_80();
    virtual void vf_84();
    virtual void vf_88();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int vf_8c();
    virtual void vf_90();
    virtual void vf_94();
    virtual void vf_98();
    virtual void vf_9c();
    virtual void vf_a0();
    virtual void vf_a4();
    virtual void vf_a8();
    virtual void vf_ac();
    virtual void vf_b0();
    virtual void vf_b4();
    virtual void vf_b8();
    virtual void vf_bc();
    virtual void vf_c0();
    virtual void vf_c4();
    virtual void vf_c8();
    virtual void vf_cc();
    virtual void vf_d0();
    virtual void vf_d4();
    virtual void vf_d8();
    virtual void vf_dc();
    virtual void vf_e0();
    virtual void vf_e4();
    virtual void vf_e8();
    virtual void vf_ec();
    virtual void vf_f0();
    virtual void vf_f4();
    virtual void vf_f8();
    virtual void vf_fc();
    virtual void vf_100();
    virtual void vf_104();
    virtual void vf_108();
    virtual void vf_10c();
    virtual void vf_110();
    virtual void vf_114();
    virtual void vf_118();
    virtual void vf_11c();
    virtual void vf_120();
    virtual void vf_124();
    virtual void vf_128();
    virtual void vf_12c();
    virtual void vf_130();
    virtual void vf_134();
    virtual void vf_138();
    virtual void vf_13c();
    virtual void vf_140();
    virtual void vf_144();
    virtual void vf_148();
    virtual void vf_14c();
    virtual void vf_150();
    virtual void vf_154();
    virtual void vf_158();
    virtual void vf_15c();
    virtual void vf_160();
    virtual void vf_164();
    virtual void vf_168();
    virtual void vf_16c();
    virtual void vf_170();
    virtual void vf_174();
    virtual void vf_178();
    virtual Part_00436080 *vf_17c(int a, int b);
    virtual void vf_180();
#if VERSION >= V1_0_0_26
    virtual void v26_61();
#endif
    virtual void vf_184();
    virtual void vf_188();
    virtual void vf_18c();
    virtual void vf_190();
    virtual void vf_194();
    virtual void vf_198();
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
    virtual void vf_19c();
    virtual void vf_1a0();
    virtual void vf_1a4();
    virtual void vf_1a8();
    virtual void vf_1ac();
    virtual void vf_1b0();
    virtual void vf_1b4();
    virtual void vf_1b8();
    virtual void vf_1bc();
    virtual void vf_1c0();
    virtual void vf_1c4();
    virtual void vf_1c8();
    virtual void vf_1cc();
    virtual void vf_1d0();
    virtual void vf_1d4();
    virtual void vf_1d8();
#if VERSION >= V1_0_0_26
    virtual void v26_77_0();
    virtual void v26_77_1();
#endif
    virtual void vf_1dc();
    virtual void vf_1e0();
    virtual void vf_1e4();
    virtual void vf_1e8();
    virtual void vf_1ec();
    virtual void vf_1f0();
    virtual void vf_1f4();
    virtual Part_00436080 *vf_1f8();
    int FUN_00557fd0(int a);
    int FUN_00541860(unsigned id, int b);
#if VERSION > 8
    char m_pad04[0x24];
#else
    char m_pad04[0x14];
#endif
    Anim_00435d20 *m_18;
    int m_1c;
    char m_pad20[0x3c];
#if VERSION > 8
    int FUN_v1522_00459b70();
#endif
    int m_5c;
    int m_60;
    unsigned int m_64;
    int m_68;
    unsigned int m_6c;
    int m_70;
    int GetPlayer() const { return m_70; }
    unsigned int Code() const { return m_6c; }
    char m_pad74[0xc];
    Owner_00436080 *m_80;
    char m_pad84[0x10];
    Class_0054d8d0 m_94;
    char m_pad98[0x28];
    int m_c0;
#if VERSION > 8
    // FUNCTION v1522 0x00459930
    int Frame() { return m_c0; }
#endif
};

// What an entity's slot 0x1f8 returns (flag byte at +0x6c) and its owner's data (+0x18 points to a flag byte at +0x38).
struct Part_00436080 {
#if VERSION >= V1_0_0_26
    char m_pad00[0x40];
#else
    char m_pad00[0x68];
#endif
    unsigned int m_68;
#if VERSION >= V1_0_0_26
    char v26_6c[0x28];
#endif
    unsigned char m_6c;
#if VERSION > 8
    // FUNCTION v1522 0x00459940
    unsigned int Flags() { return m_68; }
#endif
};

void __cdecl FUN_004d9140(int a);
void __cdecl FUN_004d9180(void);
void __cdecl FUN_004d6320(void);
void __cdecl FUN_004d6370(void);
void __cdecl FUN_004d6470(Rect_00436cd0 *r);
void __cdecl FUN_004d19c0(int a, int b, int c, int d, int color);
void __cdecl FUN_004d7740(int cx, int cy, int r, int color);
unsigned __cdecl FUN_004d6ad0(Target_004364e0 *t, unsigned color);
bool __cdecl FUN_00475f50(int owner, int *cost, int *range);
int __stdcall FUN_004c8a80(int a, int b);
#if VERSION > 8
static          // LIKELY: it takes its arguments in registers
#endif
void __cdecl FUN_00435ee0(Entity_00436080 *v, Point_00435d20 *pt, Rect_00436cd0 *rc);
extern Class_00415820 *gOW_006544fc;
extern Colours_006faab0 *g_006faab0;
extern Game_006fa87c *gE_006fa87c;
extern Class_006faa44 *gS_006faa44;
extern Rect_00436cd0 gE_00656e08;


// The overhead (top-down) view of the game screen (class map: GSOverheadGameView).
class GSOverheadGameView : public OverheadGameView {
public:
#if VERSION > 8
    int Scaled(int n);
#else
    int Scaled(int n) { int v = n << 16; return FUN_004c8a99(v, m_5c) >> 16; }
#endif
    GSOverheadGameView(int a, int b, int *c, int d, unsigned e);
    virtual ~GSOverheadGameView();
    virtual void vf_40(Entity_00436080 *u, Rect_00436cd0 *r);
    virtual void vf_a8(Entity_00436080 *u);
    virtual void vf_110(UnitList_00539060 *l, Rect_00436cd0 *clip, Region_004d52e0 *rgn);
    int FUN_00435fa0(Entity_00436080 *u);
    void FUN_00435f80(char v);
    bool FUN_00436080(Entity_00436080 *e);
    
    
    void FUN_00436a80(int a, Rect_00436cd0 *clip, Region_004d52e0 *rgn);
    void FUN_00436d60();
    void FUN_00436e80(int a, Rect_00436cd0 *b, Region_004d52e0 *c);
    void FUN_00436f60(unsigned mask, char on);
    void FUN_00436fb0(unsigned mask);
    char m_9c;
};

// A unit of the player at this machine.
inline bool IsOwn(Entity_00436080 *u)
{
    int own = gOW_006544fc->m_24;
    return u->vf_1c() == own;
}

#endif
