// Of src/game/view/BuildPlacement.cpp: the panel's classes and their inline functions, read in the precompiled part.
//
// Their bodies stand by the amount of inline code read before them:
// 00438b20 between the members of the templates and the locale's guard, 00438c10 behind the guard. <windows.h> and
// "rw/stackcol.h" between the two are FITTED for that.
#ifndef OBJ_00437210_H
#define OBJ_00437210_H
#include "common/version.h"

#if VERSION > 8
// Three floats (vec3f.h, here with the operators as members).
#define VEC3F_H
struct Vec3_00438ae0 {
    Vec3_00438ae0(const Point3 &v);
    Vec3_00438ae0() {}
    Vec3_00438ae0(const Vec3_00438ae0 &o) : x(o.x), y(o.y), z(o.z) {}
    // FUNCTION v1522 0x0045b2c0
    Vec3_00438ae0(float a, float b, float c) : x(a), y(b), z(c) {}
    // FUNCTION v1522 0x0045b2e0
    Vec3_00438ae0 operator+(const Vec3_00438ae0 &b) const { return Vec3_00438ae0(x + b.x, y + b.y, z + b.z); }
    // FUNCTION v1522 0x0045b310
    Vec3_00438ae0 operator-(const Vec3_00438ae0 &b) const { return Vec3_00438ae0(x - b.x, y - b.y, z - b.z); }
    float x, y, z;
};

// A color: its kind in the low byte, two numbers above. Nothing calls it; its names are ours.
struct Tint_v1522 {
    Tint_v1522(unsigned char kind, unsigned short index, int level);
    unsigned m_00;
};
// FUNCTION v1522 0x0045b340
inline Tint_v1522::Tint_v1522(unsigned char kind, unsigned short index, int level)
{
    m_00 = (level << 16 | index) << 8 | kind;
}

#endif

// The singleton the game keeps (GameStates.cpp).
class Class_00415820 {
public:
    static Class_00415820 *Instance_00415740();
    void FUN_00416300(int a, int b, int c, int d);
    class Player_00416750 *FUN_00416750();
    CYText FUN_00416790(int n);
    char m_00[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
#if VERSION > 8
    int Me_v1522() const { return m_24; }
#endif
};

// The sub-object of a window that holds its text style (its own functions are in other objects).
class Class_Style_004cca40 {
public:
    int FUN_004cca40(int a);
    int FUN_004ccaa0(int a);
};
// The picture of a kind of unit: its box on the ground, worked out when first needed.
struct Box_00437d10 {
    void Move(int dx, int dy)
    {
#if VERSION > 8
        left += dx;
        right += dx;
        top += dy;
        bottom += dy;
#else
        left += dx;
        top += dy;
        right += dx;
        bottom += dy;
#endif
    }
    int left, top, right, bottom;
};
struct Sprite_0055d050 {
    void FUN_0055d050();
#if VERSION > 8
    bool Flag2() { return (m_3c >> 2 & 1) != 0; }
#else
    bool Flag2() const { return (m_3c >> 2 & 1) != 0; }
    const Box_00437d10 &FUN_0042a9a0()
    {
        if (!Flag2())
            FUN_0055d050();
        return m_04;
    }
#endif
    int m_00;
    Box_00437d10 m_04;
    char m_14[0x28];
    unsigned m_3c;
#if VERSION > 8
    int v1522_pad[(0x88 - 0x40) / 4];
    int m_v1522_88;             // bit 0: it is put down like a building
#endif
};
#if VERSION > 8
// The same picture by the name the other objects have for it (BuildingRec): the inline function's copy stands there.
struct Rect_0042c8a0;
class Class_0042c590_Sub {
public:
    Rect_0042c8a0 &Box()
    {
        if (!((Sprite_0055d050 *)this)->Flag2())
            ((Sprite_0055d050 *)this)->FUN_0055d050();
        return *(Rect_0042c8a0 *)&((Sprite_0055d050 *)this)->m_04;
    }
};
#endif
struct Kind_00480720 {
    int m_00;
    unsigned m_04;
#if VERSION > 8
    int m_08;
    int v1522_0c[2];
    Sprite_0055d050 *m_14;
#else
    char m_08[0xc];
    Sprite_0055d050 *m_14;
#endif
};
#if VERSION > 8
// The kind, the game's view and the player by the names the other files have for them (src/engine/OrderInitAction.h, src/game/units/vehicles.cpp).
struct Desc_v1522 {
    class Class_00541f10 *Info() const { return m_14; }
    int m_00[5];
    class Class_00541f10 *m_14;
};
class GSGameView {                      // (src/game/view/GameviewController.cpp)
public:
    class Class_View_00432a00 *View() { return m_08; }
    int m_00[2];
    class Class_View_00432a00 *m_08;
};
class Player_0042f240 {
public:
#if VERSION > 8
    __declspec(dllimport) __forceinline int Id() { return m_0c; }          // (FITTED: no copy)
#else
    int Id() { return m_0c; }
#endif
    int m_00[3];
    int m_0c;
};
#endif
class Class_Sub_00438b20 {
public:
#if VERSION > 8
    virtual bool V0(int a);         // whether the picture was found
#else
    virtual void V0(int a);
#endif
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4(int a);
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8(int a);
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21(int *a);
    virtual void V22();
    
#if VERSION < V1_0_0_26
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26(int a);
    virtual void V27();
    virtual void V28();
    virtual void V29();
#endif
    virtual void V30(int a, int b);
#if VERSION >= V1_0_0_26
    char m_04[4];
#else
    char m_04[8];
#endif
    Class_Style_004cca40 *m_0c;
};

// The window the panel shows (the object built by 0x00428700): only the members and virtuals used here.
class Class_00428700 {
public:
    Class_00428700(int a, int b);
    virtual void V0(int a);
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4(int a);
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8(int a);
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21(int *a);
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26(int a);
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30(int a, int b);
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44(int a, int b);
    virtual void V45();
    char m_04[VERSION > 8 ? 0x24 : 0x14];
    Class_Sub_00438b20 *m_18;
    char m_1c[0x38];
    Point2 m_54;
    char m_5c[8];
    unsigned m_64;
    char m_68[4];
    unsigned m_6c;
    char m_70[0x10];
    struct Kind_00480720 *m_80;
    char m_84[0xbc];
    void FUN_0054c350(Point2 *p);
    Point2 FUN_0054bf40();
    void SetAt(const Point2 &p) { m_54 = p; }
    void SetCell(int x, int y)
    {
        m_54 = Point2(x, y);
    }
    void FUN_0054bce0();
    char FUN_00541d70(int a);
#if VERSION >= V1_0_0_26
    char v26_140[0x10];
#endif
#if VERSION > 8
    char m_v1522_160[8];
#endif
};

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0045b380 {
    int f(int bits);
    char pad0[0x148];
    int m;
};

// FUNCTION v1522 0x0045b380
inline int Small_v1522_0045b380::f(int bits)
{
    return m & bits;
}
#endif

// A node of the window's child list: its object at +0x08 of the child.
class Class_00428700;
struct UnitValue_00417670 {
    int m_00;
    Class_00428700 *m_04;
    Class_00428700 *Unit() const { return m_04; }
};
class Obj_00539060 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    char m_04[8];
#if VERSION >= V1_0_0_26
    typedef RWTValSlist<UnitValue_00417670> UnitList;
    UnitList m_0c;
    UnitList::iterator First() { return m_0c.begin(); }
    UnitList::iterator Last() { return m_0c.end(); }
#else
    // (begin and end behind a call more: 00438910 and 00438920 are the container base's, not the list's own 00417670)
    class UnitList : public RWTValSlist<UnitValue_00417670> {
    public:
        iterator First() { return begin(); }
        iterator Last() { return end(); }
    };
    UnitList m_0c;
    UnitList &Units() { return m_0c; }
#endif
};
class Class_00539060_obj {
public:
    Obj_00539060 *FUN_00539060(int a, int b);
};

// A record the panel finds by id (its +0x60 is the object the view is moved to).
struct Rec_00540ce0 {
    char m_00[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
};

// The screen manager (its getter is 0x0043b2a0): only the virtuals used here.
class Class_Screens_0043b2a0 {
public:
    virtual void V0();
    virtual void V1(int a);
    virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7();
    virtual void V8(); virtual void V9(); virtual void V10();
    virtual int V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19();
    virtual void V20(unsigned tag, int a);
    int FUN_0043b700();
#if VERSION > 8
    char m_04[0x54];
#else
    char m_04[0x3c];
#endif
    int m_40;
};
Class_Screens_0043b2a0 *FUN_0043b2a0();

class Class_00533030 {
public:
#if VERSION > 8
    virtual void V0(); virtual void V1(); virtual void V2();
    virtual void FUN_00533030(int a, int b);
#else
    void FUN_00533030(int a, int b);
#endif
};

struct Pointf_00437d10 {
    float x, y, z;
#if VERSION <= 8
    Pointf_00437d10() {}
    Pointf_00437d10(float a, float b) : x(a), y(b), z(0.0f) {}
#endif
};
struct Cell_00552e00 {
#if VERSION <= 8
    Cell_00552e00() {}
#endif
#if VERSION > 7
    void Set(const Pointf_00437d10 &p) { x = FUN_004c88d0(*(FLOATFIX_ARG *)&p.x) >> 16; y = FUN_004c88d0(*(FLOATFIX_ARG *)&p.y) >> 16; }
#else
    void Set(const Pointf_00437d10 &p) { x = FUN_004c88d0(*(int *)&p.x) >> 16; y = FUN_004c88d0(*(int *)&p.y) >> 16; }
#endif
    int x, y;
};
class Grid_00435900 {
public:
    struct Point3 FUN_0042a820(const Point2 &p);
    Fix FUN_00435b10(int v);
#if VERSION > 8
    bool FUN_v1522_0045bb80(const Point2 &p);     // is it on the map?
    char m_v1522_00[0x40];
    int m_40, m_44;             // the map's size in cells
#endif
    bool FUN_00435900(const Point3 *p);
    Fix FUN_005515f0(Int_00421620 x, Int_00421660 y);
    Fix FUN_005515f0(Fix x, Fix y);
    bool FUN_00552e00(Cell_00552e00 *p, int player);
};
// The cells a panel's units stand on.
#if VERSION > 8
#undef Point2                       // (the cells go by the other files' name of the type: 0042ca00 is theirs)
struct Point2 {
    Point2(int a, int b) : x(a), y(b) {}
    Point2(const Point2 &o) : x(o.x), y(o.y) {}
    int x, y;
};
typedef Point2 GridPoint_v1522;
class PathGrid {
public:
    Point2 FUN_00437830(const Point2 &p);
    bool FUN_0055bcd0(Class_00428700 *w, Point2 at, int flags, int mode, int (*fn)());
};
#define Point2 Pair_423930
#else
class PathGrid {
public:
    Point2 FUN_00437830(const Point2 &p);
    bool FUN_0055bcd0(Class_00428700 *w, Point2 at, int flags, int mode, int (*fn)());
};
#endif

// A table from a tag to a number (IdTable.cpp).
#if VERSION > 8
#include "common/proptable.h"
#else
class IdMap_004c1700 : public RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > {        // (with proptable.h's text the order of the functions in 1.0.0.4 is another)
public:
    IdMap_004c1700() {}
    IdMap_004c1700(const IdMap_004c1700 &o);
    void FUN_004c10d0(unsigned key, int val);
};
#endif

// What each kind of unit needs, by kind (BuildingRequirements.cpp and RequirementText.cpp).
class Table_00654908;
Table_00654908 *__cdecl FUNAF_004267f0();
class Copy_00426e70 {
public:
    Copy_00426e70(const Table_00654908 &t);
    ~Copy_00426e70();
    bool FUN_0055eef0(unsigned long key, RWTValOrderedVector<unsigned long> *out);
#if VERSION > 8
    int m_00[8];
#else
    char m_00[0x10];
#endif
};

// The panel (a controller class not identified yet): its window is at +0x8c.
class Class_00437310 {
public:
    char m_00[VERSION > 8 ? 0x88 : 0x80];
    Grid_00435900 *m_80;
    Class_00539060_obj *m_84;
    PathGrid *m_88;
    Class_00428700 *m_8c;
#if VERSION >= V1_0_0_26
    char m_90[VERSION > 8 ? 0xb0 : 0x88];
    unsigned char m_118;
#endif
    Rec_00540ce0 *FUN_00540ce0(int a);
    bool FUN_00480720(unsigned kind);
    bool FUN_00480b10(int player, unsigned kind, RWTValOrderedVector<unsigned long> *out);
#if EXPANSION
    bool FUN_v107_0048ebf0(int player, unsigned type, int *left);
#endif
};

#if VERSION > 8
void FUN_004bb6a0(const char *format, ...);
#endif
#if VERSION > 8
class Player_00416750 {
public:
    int FUN_00438c10();
    char m_00[0xc];
    int m_0c;
};
class Class_00428700 *__cdecl FUN_00438b20(Class_00437310 *c, int a);
// FUNCTION v1522 0x0045bb80
inline bool Grid_00435900::FUN_v1522_0045bb80(const Point2 &p)
{
    if (0)      // FITTED: a round later
        FUN_00438b20(0, 0);
    Point3 at = FUN_0042a820(p);
    int x = at.x.v >> 16;
    int y = at.y.v >> 16;
    if (x >= 0 && x < m_40 - 1 && y >= 0 && y < m_44 - 1)
        return true;
    return false;
}

#endif
#if VERSION > 8
inline void __cdecl FUN_00437310(Class_00437310 *c, int a, int b);
#endif
// FUNCTION 0x00438b20
inline Class_00428700 *__cdecl FUN_00438b20(Class_00437310 *c, int a)
{
#if VERSION > 8
    if (0)      // FITTED: it stands a round later than what it calls
        FUN_00437310(0, 0, 0);
#endif
    Class_00428700 *w = new Class_00428700((int)c, 0);
    Class_00415820::Instance_00415740();
    if (w != 0) {
#if VERSION > 8
        if (w->FUN_00541d70(a)) {
            if (w->m_18->V0(0)) {
                int style = 0x50;
                if (w->m_18->m_0c->FUN_004cca40(style) == 0)
                    style = w->m_18->m_0c->FUN_004ccaa0(0);
                w->m_18->V30(style, 1);
            } else {
                FUN_004bb6a0("Could not initialize unit %s, incorrect image reference.\r\n", w->m_80 ? *(const char *const *)w->m_80->v1522_0c[0] : "Unknown");
                w->V12();
                return 0;
            }
        } else {
            FUN_004bb6a0("Could not initialize unit of type %08x, unknown type.\r\n", a);
            w->V12();
            return 0;
        }
#else
        if (w->FUN_00541d70(a)) {
            w->m_18->V0(0);
            int style = 0x50;
            if (w->m_18->m_0c->FUN_004cca40(0x50) == 0)
                style = w->m_18->m_0c->FUN_004ccaa0(0);
            w->m_18->V30(style, 1);
        }
#endif
#if VERSION > 8
        Class_00415820 *me = Class_00415820::Instance_00415740();
        w->V8(me->m_24);
#else
        int v = Class_00415820::Instance_00415740()->m_24;
        w->V8(v);
#endif
        w->V4(1);
    }
    return w;
}

#if VERSION > 8
// A script event and its arguments (GplDispatcherHandle.cpp).
class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    virtual ~Class_005c7a30();
    void FUN_005c7ab0(Class_00428700 *u);
    void FUN_005c7b30(const std::list<class GenUnit *> &l);
    void FUN_005c7c90();
    int FUN_005c7ca0();
    void FUN_005c7ce0();
    int m_04;
    int m_08;
    int m_0c[12];
};
// The script event, made anew for each building that is put down.
extern class Class_005c7a30 *gG_v26_0067e914;
extern int gAPZ_00654c58;
extern char g_00654c54;
#define Event_00654c28() (*gG_v26_0067e914)

// A number the game's data gives by name, looked up when first asked for.
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
    ~Class_005c7d40();
    int FUN_005c7d70();
    int m_00;
    int m_04;
};
class Class_00438c20 {
public:
    Class_00438c20(const CYString &name) : m_04(name) {}
    ~Class_00438c20();
    int Get()
    {
        if (m_00 == 0)
            m_00 = new Class_005c7d40(m_04);
        return m_00->FUN_005c7d70();
    }
    Class_005c7d40 *m_00;
    CYString m_04;
};

void __cdecl FUN_004d9140(int a);
void __cdecl FUN_004d9180();
// The record that holds the panel (reached through the object's getter at 0x0043b6f0).
class Holder_Inner_00438650 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual bool V36(int x, int y, Point2 *out);
    int FUN_00565b30(int x, int y);
    char m_04[VERSION > 8 ? 0x54 : 0x44];
    Class_00437310 *m_48;
};
struct Holder_00438650 {
    char m_00[8];
    Holder_Inner_00438650 *m_08;
    Holder_Inner_00438650 *View() { return m_08; }
};
class Class_0043b6f0 {
public:
    Holder_00438650 *FUN_0043b6f0();
};

extern int g_00650f40;
extern int gG_00698d88;
class Class_006568a8 {
public:
    char m_00[0xc];
    char v26_0c[0x10];
    Class_00533030 *m_0c;
};
extern Class_006568a8 *gQYX_006568a8;

extern char gAIY_00655372;

// The sounds, the messages on screen and the languages' texts (other object files).
class Svc_006fa8bc {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void V4(unsigned a, unsigned b, int c, int d);
};
extern Svc_006fa8bc *gF_006fa8bc;
class Class_006557f4 {
public:
    void FUN_00479d90(int a, int b, int c);
};
extern Class_006557f4 *gG_006557f4;
void __cdecl FUN_00479dc0(const CYString &text, int player, char flag);
void __cdecl FUN_004d2ab0(char *dst, char *src, int n);
struct Class_005c20c0 {
    char m_00[VERSION > 8 ? 0x38 : 0x28];
    int m_2c;
};
Class_005c20c0 *__cdecl FUN_005c29d0();
const CYString *__cdecl FUN_004c3410(int a, int b, char *c);

// The mouse: presses and releases (InputQueue.cpp).
int __cdecl FUN_004c5500(int mask, int *x, int *y, int *z);
int __cdecl FUN_004c52b0(int mask, int *x, int *y, int *z);

struct Class_00438d20 {
    int m_00;
    int m_04;
};
Class_00438d20 *__cdecl FUN_00438c80();
void __cdecl FUN_00483d40(Class_00437310 *c, unsigned kind, int n, Point2 at, int player, int b, int mode, IdMap_004c1700 t);
void __cdecl FUN_00485af0(int a, int b, Point2 p);
void __cdecl FUN_0056f450(int player, unsigned tag, int a, int b);

// FUNCTION 0x00437310
inline void __cdecl FUN_00437310(Class_00437310 *c, int a, int b)
{
    Class_00428700 *w = c->m_8c;
    if (w != 0 && (~(w->m_64 >> (VERSION > 8)) & (VERSION > 8 ? 1 : 2)) != 0) {
        FUN_004d9140(b);
        int color = 0xff;
        if (gAPZ_00654c58 != 0)
            color = 0x10000ff;
        w->V21(&color);
        w->V44(a, -1);
        w->V22();
        FUN_004d9180();
    }
}

// FUNCTION 0x00437440
inline void __cdecl FUN_00437440(Class_00437310 *c)
{
    if (c->m_8c != 0) {
        c->m_8c->V12();
        c->m_8c = 0;
        g_00654c54 = 0;
        c->m_84->FUN_00539060(0, 0)->V4();
    }
}

// FUNCTION 0x00437870
inline int __cdecl FUN_00437870(Class_00437310 *c)
{
    int result = 0;
    Class_Screens_0043b2a0 *m = FUN_0043b2a0();
    if (m->V11() == 0x67617244 || m->V11() == 0x65766f4d) {
        m->V1(0);
        m->V20(0x656c6553, 0);
        c->m_8c->V45();
        if (m->V11() == 0x65766f4d) {
            int id = m->m_40;
            Rec_00540ce0 *r = c->FUN_00540ce0(id);
            if (r != 0) {
                Class_00415820::Instance_00415740()->FUN_00416300(r->m_60, 1, 0xc435358, 0);
            }
        }
        result = 1;
    }
    if (c->m_8c != 0) {
        c->m_8c->V12();
        c->m_8c = 0;
        g_00654c54 = 0;
        c->m_84->FUN_00539060(0, 0)->V4();
        gQYX_006568a8->m_0c->FUN_00533030(0, gG_00698d88);
    }
    delete gG_v26_0067e914;
    gG_v26_0067e914 = 0;
    return result;
}

// (the copy of src/game/app/ScriptOperations.cpp stands)
inline GridPoint_v1522 PathGrid::FUN_00437830(const GridPoint_v1522 &p)
{
    return GridPoint_v1522(p.x / 16, p.y / 16);
}
#endif

#include <windows.h>
#include "rw/stackcol.h"

#if VERSION <= 8
class Player_00416750 {
public:
    int FUN_00438c10();
    char m_00[0xc];
    int m_0c;
};
#endif

#if VERSION <= 8
// FUNCTION 0x00438c10
inline int Player_00416750::FUN_00438c10()
{
    return m_0c;
}
#endif

#endif
