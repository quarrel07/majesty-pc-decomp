// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj042 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00433530 ??0GSGameView@@QAE@HHPAURect_00432a00@@HHI@Z
// AT 0x00615bdc ??_7GameviewController@@6B@
// AT 0x004c86d0 ??0Vec3_00438ae0@@QAE@ABUPoint3@@@Z
// AT 0x00421620 ??0Int_00421620@@QAE@ABU0@@Z
// AT 0x00421620 ??0Fix@@QAE@ABU0@@Z
// AT 0x00421630 ??KFix@@QBE?AU0@ABU0@@Z

#include <iostream>
#include "common/version.h"
#include "common/angle.h"
#if VERSION > 8
#include "common/through.h"
#endif

class Class_Sing_004d4370 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
};
Class_Sing_004d4370 *FUN_004d4370();

class Class_Sing_0043b2a0 {
public:
    void FUN_0043b710(int a);
};
Class_Sing_0043b2a0 *__cdecl FUN_0043b2a0();
void __cdecl FUN_00437870(void *p);

// The window objects the game builds in the ctor below (one of its classes, its virtual 64 is the zoom).
struct Rect_00432a00 {
    int l, t, r, b;
};
class Class_View_00432a00 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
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
    virtual void V21();
    virtual void V22();
#if VERSION > 8
    virtual void V23(int x, int y, int a, int b);
#else
    virtual void V23(int x, int y, int a);
#endif
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29(int kind);
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
#if VERSION >= V1_0_0_26
    virtual void SetPlayers(int players);
#endif
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46(Class_View_00432a00 *v, unsigned color);
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V60();
    virtual void V61();
    virtual void V62();
#if VERSION >= V1_0_0_26
    virtual void v26_3f_0();
    virtual void v26_3f_1();
    virtual void v26_3f_2();
    virtual void v26_3f_3();
    virtual void v26_3f_4();
    virtual void v26_3f_5();
    virtual void v26_3f_6();
    virtual void v26_3f_7();
    virtual void v26_3f_8();
#endif
    virtual void V63(float zoom);
    virtual float V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69(int players);
    char m_04[VERSION > 8 ? 0x30 : 0x20];
    Rect_00432a00 m_24;
};

// The overview map's view: the same slots, but its slot 63 takes the players' mask.
class Class_Overview_00432ad0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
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
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
#if VERSION >= V1_0_0_26
    virtual void SetPlayers(int players);
#endif
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
#if VERSION >= V1_0_0_26
    virtual void v26_2e_0();
    virtual void v26_2e_1();
    virtual void v26_2e_2();
    virtual void v26_2e_3();
    virtual void v26_2e_4();
    virtual void v26_2e_5();
    virtual void v26_2e_6();
    virtual void v26_2e_7();
    virtual void v26_2e_8();
    virtual void v26_2e_9();
    virtual void v26_2e_10();
#endif
    virtual void V46(Class_View_00432a00 *v, unsigned color);
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V60();
    virtual void V61();
    virtual void V62();
    virtual void V63(int players);
    
#if VERSION < V1_0_0_26
    virtual void V64();
    virtual void V65();
    virtual void V66();
#endif
    virtual void V67();
};

// One view of the game and what it shows (its functions are in GSGameView.cpp).
class GSGameView {
public:
    GSGameView(int type, int a, Rect_00432a00 *r, int flags, int d, unsigned e);
    void FUN_00433a30(int code);
    char FUN_00433a40();
    void FUN_00434340(int a, int b);
    void FUN_004331f0(int *p1, int *p2, int *p3, char *p4, int *p5, int *p6, int *p7, int *p8, int *p9, int *p10, int *p11);
    void FUN_00433260(int a, int b, int c, char d, int e, int f, int g, int h, int i, int j, int k);
#if VERSION > 8
    void Restore(int kind, int id, int a, char b, int on, int c, int d, int e, int f, int g, int h);
#else
    void Restore(int kind, int id, int a, char b, int on, int c, int d, int e, int f, int g, int h)
    {
        m_18 = kind;
        m_1c = id;
        m_30 = a;
        m_2d = b;
        m_2c = on != 0;
        m_28 = c;
        m_14 = d;
        m_34 = e;
        m_38 = f;
        m_3c = g;
        m_40 = h;
#if VERSION > 7
        if (m_18 != 0 && m_18 != 0x656e6f6e)
            m_08->V29(m_18);
#else
        if (kind != 0 && kind != 0x656e6f6e)
            m_08->V29(kind);
#endif
    }
#endif
    int m_00;
    int m_04;
#if VERSION > 8
    // FUNCTION v1522 0x004559c0
    void Set28(int v) { m_28 = v; }       // (the name is ours, like those of Class_00430d40's functions)
    Class_View_00432a00 *View() { return m_08; }
#endif
    Class_View_00432a00 *m_08;
#if VERSION > 7
    int m_v1512_0c;
#endif
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    unsigned char m_2c;
    char m_2d;
    char m_2e;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    char m_44[0x10];
#if VERSION > 8
    int m_v1522_48[4];
#endif
};

#if VERSION > 8
// The copy at 004559d0 returns its own object: LIKELY the main view's place, the first thing in Class_00430d40. It keeps this name because the later files that sort their ids
// have a place for theirs by it (FITTED).
namespace std { template <class T> class allocator; template <class T, class A> class vector; template <class T> struct less; }
class Class_0045e5a0;
template <class T, class L> class RWTValSortedVector {
public:
    std::vector<T, std::allocator<T> > &std();
};
// AT v1522 0x004559d0 ?std@?$RWTValSortedVector@VClass_0045e5a0@@U?$less@VClass_0045e5a0@@@std@@@@QAEAAV?$vector@VClass_0045e5a0@@V?$allocator@VClass_0045e5a0@@@std@@@0@XZ
template <> inline std::vector<Class_0045e5a0, std::allocator<Class_0045e5a0> > &RWTValSortedVector<Class_0045e5a0, std::less<Class_0045e5a0> >::std()
{
    return *(std::vector<Class_0045e5a0, std::allocator<Class_0045e5a0> > *)this;
}
#endif

// The view settings of a saved map (gASX_00654b30, made in game_io.cpp).
struct Class_00430d40 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    char m_3c;
    char m_3d;
#if VERSION > 8
    struct Place { int x, y; };
    // FUNCTION v1522 0x004559e0
    const Place &SmallPlace() const { return *(const Place *)&m_08; }
    // FUNCTION v1522 0x004559f0
    char Get3d() const { return m_3d; }
    // FUNCTION v1522 0x00455a00
    int Get20() const { return m_20; }
    // FUNCTION v1522 0x00455a10
    int Get24() const { return m_24; }
    // FUNCTION v1522 0x00455a20
    int Get38() const { return m_38; }
    // FUNCTION v1522 0x00455a30
    char Get3c() const { return m_3c; }
    // FUNCTION v1522 0x00455a40
    int Get18() const { return m_18; }
    // FUNCTION v1522 0x00455a50
    int Get1c() const { return m_1c; }
    // FUNCTION v1522 0x00455a60
    int Get14() const { return m_14; }
    // FUNCTION v1522 0x00455a70
    int Get28() const { return m_28; }
    // FUNCTION v1522 0x00455a80
    int Get2c() const { return m_2c; }
    // FUNCTION v1522 0x00455a90
    int Get30() const { return m_30; }
    // FUNCTION v1522 0x00455aa0
    int Get34() const { return m_34; }
#endif
};
extern Class_00430d40 *gASX_00654b30;

class Class_Control_004bc2e0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
#if VERSION >= V1_0_0_26
    virtual void v26_08_0();
    virtual void v26_08_1();
#endif
    virtual void V8(Rect_00432a00 *r);
};
class Class_Controls_004bc2e0 {
public:
    Class_Control_004bc2e0 *FUN_004bc2e0(int id);
};
struct Class_Window_006557dc {
    int m_00;
    Class_Controls_004bc2e0 *m_04;
};
extern Class_Window_006557dc *g_006557dc;

// The screen driver (global 0x00656894): slot 16 is true for a hardware screen.
class Class_00656894 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual int V16();
};
extern Class_00656894 *gNX_00656894;

#if VERSION > 7
struct Unit_v1512 {
    char m_00[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
};
#endif
#if VERSION > 8
#define Current_v1522 Player
struct Class_00415820 {            // (one name with src/game/app/gamestate_v1522.h, whose copy of the reader stands first)
    int m_00;
    char m_04[0x28];
    int Player() const { return m_24; }     // the player at this machine
    int m_24;
};
struct Class_00415740 : Class_00415820 {
#else
struct Class_00415740 {
#endif
#if VERSION > 7
    Unit_v1512 *FUN_00417c50(int id);
#endif
#if VERSION <= 8
    char m_00[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
#endif
};
Class_00415740 *__cdecl FUN_00415740();
inline int PlayerMask(int player) { return 1 << player; }
void __cdecl FUN_00437310(void *c, int a, int b);

// A view's projection (the object at 0x00656d14 holds two of them, with a flag word first).
class Class_004c6fd0 {
public:
    void FUN_004c6fd0(float v);
#if VERSION > 8
    // FUNCTION v1522 0x00455ab0
    void Set() { m_00 |= 1; }       // (the name is ours)
#endif
    unsigned m_00;
};
class Class_00656d14 {
public:
#if VERSION > 7
    char m_00[0x2b8];
#else
    char m_00[0xd4];
#endif
    Class_004c6fd0 m_d4;
#if VERSION > 7
    char m_d8[0xbc];
#else
    char m_d8[0x5c];
#endif
    Class_004c6fd0 m_134;
};
extern Class_00656d14 *g_00656d14;
float g_00641efc =
#include "00641efc.h"
;
extern const double g_00615168;
#if VERSION <= 8
extern const double g_00615170;
#endif
#if VERSION > 8
extern const double g_00615160;
#else
extern const float g_00615160;
#endif
extern "C" int __stdcall FUN_004c8a99(int a, int b);


struct Point3 {
    Point3() {}
    Point3(const Point3 &o) : x(o.x), y(o.y), z(o.z) {}
    int x, y, z;
};
struct Vec3_00438ae0 {
    Vec3_00438ae0(const Point3 &p);
    float x, y, z;
};

// 16.16 fixed point numbers and a place on the map.
struct Fix {
    Fix() {}
    Fix(int n) { v = n << 16; }
#if VERSION >= V1_0_0_26
    Fix(const Fix &o) { v = o.v; }
    Fix &operator=(const Fix &o) { v = o.v; return *this; }
    Fix operator/(const Fix &o) const;
#else
    Fix *FUN_00421630(Fix *out, const Fix *rhs) const;
#endif
    int v;
#if VERSION < V1_0_0_26
};
struct Int_00421620 {
    Int_00421620(const Int_00421620 &o);
    int m_00;
};
struct IntY_005515f0 {
    IntY_005515f0(const IntY_005515f0 &o) : m_00(o.m_00) {}
    int m_00;
#endif
};
struct Vec3_00548bc0 {
    Vec3_00548bc0() {}
#if VERSION >= V1_0_0_26
    const Fix &FUN_00421650() const;
    const Fix &FUN_00421660() const;
    Fix m_00;
    Fix m_04;
    Fix m_08;
#else
    Vec3_00548bc0(int x, int y, int z) : m_00(x), m_04(y), m_08(z) {}
    const Int_00421620 &FUN_00421650() const;
    const IntY_005515f0 &FUN_00421660() const;
    int m_00;
    int m_04;
    int m_08;
#endif
};
#if VERSION >= V1_0_0_26
struct Pair_423930 {
#else
struct Cell_00421600 {
#endif
    int m_00;
    int m_04;
};
class MapInfo_00548bc0 {
public:
#if VERSION >= V1_0_0_26
    Pair_423930 *FUN_00421600(Pair_423930 *out, Vec3_00548bc0 *in);
    Fix FUN_005515f0(Fix x, Fix y);
    Fix FUN_00435b10(int n) { return Fix(n) / Fix(32); }
    bool FUN_00435900(const Vec3_00548bc0 &p)
    {
        Pair_423930 c;
        FUN_00421600(&c, (Vec3_00548bc0 *)&p);
        return c.m_00 >= 0 && c.m_00 < m_38 - 1 && c.m_04 >= 0 && c.m_04 < m_3c - 1;
    }
#if VERSION > 8
    Vec3_00548bc0 FUN_v1522_0042d080(const struct Point2 &c);
#else
    Vec3_00548bc0 FUN_0042a820(const struct Point2 &c);
#endif
#else
    Cell_00421600 *FUN_00421600(Cell_00421600 *out, Vec3_00548bc0 *in);
    int *FUN_005515f0(int *out, Int_00421620 x, IntY_005515f0 y);
#endif
    char m_00[0x38];
    int m_38;
    int m_3c;
};
struct World_00432f40 {
    char m_00[VERSION > 8 ? 0x88 : 0x80];
    MapInfo_00548bc0 *m_80;
};

// A unit: bit 2 of m_64 clear means it stands for another one (FUN_00541eb0).
class Unit_00433060 {
public:
    Unit_00433060 *FUN_00541eb0();
    Point3 FUN_0054bd50();
    char m_00[VERSION > 8 ? 0x74 : 0x64];
    unsigned m_64;
};

class Class_Ent_00566320 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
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
    virtual void vf_58();
    virtual void vf_5c();
#if VERSION > 8
    virtual void vf_60(Vec3_00548bc0 *at, int on, int c = 0);
#else
    virtual void vf_60(Vec3_00548bc0 *at, int on);
#endif
#if VERSION > 8
    virtual void vf_64(const Vec3_00438ae0 &at, int on, int c = 0);
#else
    virtual void vf_64(const Vec3_00438ae0 &at, int on);
#endif
    virtual void vf_68();
    virtual void vf_6c();
    virtual void vf_70();
    virtual void vf_74(int a);
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11     // FITTED: one inline call more between the place and the view
    void ShowPlace(const Vec3_00548bc0 &at) { vf_60((Vec3_00548bc0 *)&at, 1); }
#endif
    char m_04[VERSION > 8 ? 0x5c : 0x4c];
    GSGameView *m_50;
};

class Class_Mgr_005665a0 {
public:
    virtual void vf_00();
    virtual void vf_04(void *view);
    void FUN_005665a0();
    void FUN_00566530(void (__cdecl *handler)(void *, int, int));
    Class_Ent_00566320 *FUN_00566520();
    Class_Ent_00566320 *FUN_00565fe0();
    Class_Ent_00566320 *FUN_00565ff0(Class_Ent_00566320 *e);
    Class_Ent_00566320 *FUN_00566320(int id);
};

#if VERSION > 8
// (FITTED: the getter has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int m_00, m_04;
    int Second() const { return m_04; }
};
#endif
class Class_Parent_00432e50 {
public:
    char m_00[4];
    World_00432f40 *m_04;
    char m_08[0x14];
    Class_Mgr_005665a0 *m_1c;
    Class_Mgr_005665a0 *Mgr() { return m_1c; }
    int Parent() const { return (int)m_04; }
};

struct Msg_00432ea0 {
    char m_00[8];
    void *m_08;
    char m_0c[VERSION > 8 ? 0x64 : 0x54];
    int m_60;
};

struct Point2 {
    int m_00;
    int m_04;
};
class GameviewController {
public:
    GameviewController(Class_Parent_00432e50 *root);
#if VERSION > 7
    bool AddView_v1512_00437910(int id, int which);
#endif
    virtual ~GameviewController();
    void FUN_00432ea0(Msg_00432ea0 *a);
    int FUN_00432ec0();
    int FUN_00432ee0();
    int FUN_00432f00(Msg_00432ea0 *a);
    int FUN_00432f20(int a);
    void FUN_00432f40(Point2 at, int id);
    void FUN_00433060(Unit_00433060 *u, int id);
    void FUN_004330d0(Msg_00432ea0 *a, int id);
    void FUN_00433100(int a, int b, int id);
    char FUN_00433130();
    void FUN_00433180(int a, int b);
    Class_Parent_00432e50 *m_04;
    Class_Sing_0043b2a0 *m_08;
    Class_Mgr_005665a0 *m_0c;
};
void FUN_00432a00(Class_View_00432a00 *view);

// FUNCTION 0x00432a00
void FUN_00432a00(Class_View_00432a00 *view)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    if (g_00656d14 != 0) {
        float zoom = g_00641efc;
#if VERSION > 8
        if (view->V64() == 0.5f)
#else
        if (view->V64() == g_00615168)
#endif
#if VERSION > 8
            zoom = g_00641efc + 1.0;
#else
            zoom = g_00641efc + g_00615170;
#endif
        Rect_00432a00 r = view->m_24;
        int width = r.r;
        width -= r.l;
        int fx = width;
        fx <<= 16;
        float scale = FUN_004c8a99(fx, 0x200000) * g_00615160;
        float v = scale;
        v *= zoom;
        g_00656d14->m_d4.FUN_004c6fd0(v);
#if VERSION > 8
        g_00656d14->m_d4.Set();
#else
        g_00656d14->m_d4.m_00 = g_00656d14->m_d4.m_00 | 1;
#endif
        g_00656d14->m_134.FUN_004c6fd0(v);
#if VERSION > 8
        g_00656d14->m_134.Set();
#else
        g_00656d14->m_134.m_00 = g_00656d14->m_134.m_00 | 1;
#endif
    }
}

#if VERSION > 7
// Makes one of the four small views and puts it at the place the main window's control has.
// FUNCTION v1512 0x00437910
bool GameviewController::AddView_v1512_00437910(int id, int which)
{
    Rect_00432a00 r;
#if VERSION > 8
    Class_Controls_004bc2e0 *controls = g_006557dc->m_04;
#else
    Class_Window_006557dc *win = g_006557dc;
    Class_Controls_004bc2e0 *controls = win->m_04;
#endif
    Class_Control_004bc2e0 *c = controls->FUN_004bc2e0(id);
    if (c != 0) {
        c->V8(&r);
#if VERSION > 8
        GSGameView *small = new GSGameView(1, which, &r, gNX_00656894->V16() ? 0 : 5, ((const Pair_0043f3e0 *)m_04)->Second(), 0);
#else
        GSGameView *small = new GSGameView(1, which, &r, gNX_00656894->V16() ? 0 : 5, m_04->Parent(), 0);
#endif
#if VERSION > 8
        int players = (1 << FUN_00415740()->Current_v1522());
#else
        int players = PlayerMask(FUN_00415740()->m_24);
#endif
        Class_View_00432a00 *view = small->m_08;
        view->SetPlayers(players);
        view->V63(0.5f);
        if (gASX_00654b30 != 0) {
            if (which == 1) {
#if VERSION > 8
                if (0) &((RWTValSortedVector<Class_0045e5a0, std::less<Class_0045e5a0> > *)0)->std();        // FITTED: gives the copy at 004559d0
                view->V23(gASX_00654b30->SmallPlace().x, gASX_00654b30->SmallPlace().y, 0, 0);
                small->Restore(gASX_00654b30->Get20(), gASX_00654b30->Get24(), gASX_00654b30->Get38(), gASX_00654b30->Get3c(), gASX_00654b30->Get18(),
                               gASX_00654b30->Get1c(), gASX_00654b30->Get14(), gASX_00654b30->Get28(), gASX_00654b30->Get2c(), gASX_00654b30->Get30(), gASX_00654b30->Get34());
#else
                view->V23(gASX_00654b30->m_08, gASX_00654b30->m_0c, 0);
                small->Restore(gASX_00654b30->m_20, gASX_00654b30->m_24, gASX_00654b30->m_38, gASX_00654b30->m_3c, gASX_00654b30->m_18,
                               gASX_00654b30->m_1c, gASX_00654b30->m_14, gASX_00654b30->m_28, gASX_00654b30->m_2c, gASX_00654b30->m_30, gASX_00654b30->m_34);
#endif
            } else {
#if VERSION > 8
                Unit_v1512 *u = FUN_00415740()->FUN_00417c50(FUN_00415740()->Current_v1522());
#else
                Unit_v1512 *u = FUN_00415740()->FUN_00417c50(FUN_00415740()->m_24);
#endif
                if (u)
                    view->V29(u->m_60);
#if VERSION > 8
                small->Set28(0);
#else
                small->m_28 = 0;
#endif
                small->m_2c = 1;
            }
        }
        small->FUN_00433a30(0x656c6553);
        m_04->m_1c->vf_04(small->m_08);
        return true;
    }
    return false;
}
#endif

// FUNCTION 0x00432ad0
GameviewController::GameviewController(Class_Parent_00432e50 *root) : m_08(FUN_0043b2a0())
{
    m_04 = root;
    m_0c = root->m_1c;
    m_0c->FUN_00566530(FUN_00437310);
    Rect_00432a00 r;
    Class_Control_004bc2e0 *c = g_006557dc->m_04->FUN_004bc2e0(0x7d3);
    if (c != 0)
        c->V8(&r);
#if VERSION > 8
    int me = FUN_00415740()->m_24;
    int players = 1 << me;
#else
    int players = PlayerMask(FUN_00415740()->m_24);
#endif
#if VERSION > 8
    GSGameView *main = new GSGameView(1, 0, &r, gNX_00656894->V16() ? 0 : 5, ((const Pair_0043f3e0 *)m_04)->Second(), 1);
#else
    GSGameView *main = new GSGameView(1, 0, &r, gNX_00656894->V16() ? 0 : 5, m_04->Parent(), 1);
#endif
    Class_View_00432a00 *view = main->m_08;
#if VERSION >= V1_0_0_26
    view->SetPlayers(players);
#else
    view->V69(players);
#endif
    if (gASX_00654b30 != 0) {
#if VERSION > 8
        if (gASX_00654b30->Get3d())
#else
        if (gASX_00654b30->m_3d)
#endif
            view->V63(0.5f);
#if VERSION > 8
        view->V23(gASX_00654b30->m_00, gASX_00654b30->m_04, 0, 0);
#else
        view->V23(gASX_00654b30->m_00, gASX_00654b30->m_04, 0);
#endif
    }
    FUN_00432a00(view);
#if VERSION > 8
    m_04->Mgr()->vf_04(main->View());
#else
    m_04->m_1c->vf_04(main->m_08);
#endif
    main->FUN_00433a30(0x656c6553);
#if VERSION > 7
    AddView_v1512_00437910(0x7d2, 1);
    AddView_v1512_00437910(0x238c, 2);
    AddView_v1512_00437910(0x238d, 3);
    AddView_v1512_00437910(0x238e, 4);
    Class_Window_006557dc *win = g_006557dc;
#if VERSION > 8
    c = g_006557dc->m_04->FUN_004bc2e0(0x7d1);
#else
    c = win->m_04->FUN_004bc2e0(0x7d1);
#endif
#else
    Class_Window_006557dc *win = g_006557dc;
    c = win->m_04->FUN_004bc2e0(0x7d2);
    if (c != 0)
        c->V8(&r);
#if VERSION > 8
    GSGameView *second = new GSGameView(1, 1, &r, gNX_00656894->V16() ? 0 : 5, ((const Pair_0043f3e0 *)m_04)->Second(), 0);
#else
    GSGameView *second = new GSGameView(1, 1, &r, gNX_00656894->V16() ? 0 : 5, m_04->Parent(), 0);
#endif
    view = second->m_08;
#if VERSION >= V1_0_0_26
    view->SetPlayers(players);
#else
    view->V69(players);
#endif
    view->V63(0.5f);
    if (gASX_00654b30 != 0) {
        view->V23(gASX_00654b30->m_08, gASX_00654b30->m_0c, 0);
        second->Restore(gASX_00654b30->m_20, gASX_00654b30->m_24, gASX_00654b30->m_38, gASX_00654b30->m_3c, gASX_00654b30->m_18,
                        gASX_00654b30->m_1c, gASX_00654b30->m_14, gASX_00654b30->m_28, gASX_00654b30->m_2c, gASX_00654b30->m_30, gASX_00654b30->m_34);
    }
    second->FUN_00433a30(0x656c6553);
    view = second->m_08;
    m_04->m_1c->vf_04(view);
    win = g_006557dc;
    c = win->m_04->FUN_004bc2e0(0x7d1);
#endif
    if (c != 0)
        c->V8(&r);
#if VERSION > 7
#if VERSION > 8
    GSGameView *map = new GSGameView(2, 5, &r, 1, ((const Pair_0043f3e0 *)m_04)->Second(), 0);
#else
    GSGameView *map = new GSGameView(2, 5, &r, 1, m_04->Parent(), 0);
#endif
#else
#if VERSION > 8
    GSGameView *map = new GSGameView(2, 2, &r, 1, ((const Pair_0043f3e0 *)m_04)->Second(), 0);
#else
    GSGameView *map = new GSGameView(2, 2, &r, 1, m_04->Parent(), 0);
#endif
#endif
    map->FUN_00433a30(0x696e694d);
    Class_Overview_00432ad0 *over = (Class_Overview_00432ad0 *)map->m_08;
    over->V67();
#if VERSION >= V1_0_0_26
    over->SetPlayers(players);
#else
    over->V63(players);
#endif
    m_04->m_1c->vf_04(map->m_08);
    over->V46(main->m_08, 0x80ffffff);
#if VERSION > 7
    Class_Ent_00566320 *e = m_0c->FUN_00566320(1);
    GSGameView *second = e ? e->m_50 : 0;
#endif
    if (second != 0)
        over->V46(second->m_08, 0x80cccccc);
}

#if VERSION <= 8
// FUNCTION 0x00432e80
GameviewController::~GameviewController()
{
    m_04->m_1c->FUN_005665a0();
}
#endif

#if VERSION <= 8
// FUNCTION 0x00432ea0
void GameviewController::FUN_00432ea0(Msg_00432ea0 *a)
{
    m_04->m_1c->vf_04(a->m_08);
}
#endif


#if VERSION > 8
// The place of one of the kept views. Nothing calls it; its names are ours.
class Views_v1522_00455ac0 {
public:
    struct View { int m_00[12]; };
    View *At(int i);
    char m_00[0x258];
    View m_258[1];
};
// FUNCTION v1522 0x00455ac0
Views_v1522_00455ac0::View *Views_v1522_00455ac0::At(int i)
{
    return &m_258[i];
}
#endif

// FUNCTION 0x00432ec0
int GameviewController::FUN_00432ec0()
{
    Class_Ent_00566320 *e = m_0c->FUN_00566520();
    if (e)
        return (int)e->m_50;
    return 0;
}

// FUNCTION 0x00432ee0
int GameviewController::FUN_00432ee0()
{
    Class_Ent_00566320 *e = m_0c->FUN_00565fe0();
    if (e)
        return (int)e->m_50;
    return 0;
}

// FUNCTION 0x00432f00
int GameviewController::FUN_00432f00(Msg_00432ea0 *a)
{
    Class_Ent_00566320 *k = (Class_Ent_00566320 *)a->m_08;
    Class_Ent_00566320 *e = m_0c->FUN_00565ff0(k);
    if (e)
        return (int)e->m_50;
    return 0;
}

// FUNCTION 0x00432f20
int GameviewController::FUN_00432f20(int a)
{
    Class_Ent_00566320 *e = m_0c->FUN_00566320(a);
    if (e)
        return (int)e->m_50;
    return 0;
}

#if VERSION > 8
// FUNCTION 0x004331f0
void GSGameView::FUN_004331f0(int *p1, int *p2, int *p3, char *p4, int *p5, int *p6, int *p7, int *p8, int *p9, int *p10, int *p11)
{
    *p1 = m_18;
    *p2 = m_1c;
    *p3 = m_30;
    *p4 = m_2d;
    *p5 = m_2c;
    *p6 = m_28;
    *p7 = m_14;
    *p8 = m_34;
    *p9 = m_38;
    *p9 = m_38;
    *p11 = m_40;
}

// Nothing calls it; its name is ours.
// The view as it was saved.
inline void GSGameView::Restore(int kind, int id, int a, char b, int on, int c, int d, int e, int f, int g, int h)
{
    m_18 = kind;
    m_1c = id;
    m_30 = a;
    m_2d = b;
    m_2c = on != 0;
    m_28 = c;
    m_14 = d;
    m_34 = e;
    m_38 = f;
    m_3c = g;
    m_40 = h;
#if VERSION > 7
    if (m_18 != 0 && m_18 != 0x656e6f6e)
        m_08->V29(m_18);
#else
    if (kind != 0 && kind != 0x656e6f6e)
        m_08->V29(kind);
#endif
}

// FUNCTION v1522 0x00455c40
float ToFloat_v1522(const int &v)
{
    return v * (1 / 65536.0);
}

// FUNCTION 0x00432e80
GameviewController::~GameviewController()
{
    m_04->m_1c->FUN_005665a0();
}

// FUNCTION 0x00432ea0
void GameviewController::FUN_00432ea0(Msg_00432ea0 *a)
{
    m_04->m_1c->vf_04(a->m_08);
}
#endif

// Map units to tiles, 32 units a tile.
#if VERSION <= 8             // (2018 calls the one of the map)
#if VERSION >= V1_0_0_26
inline Vec3_00548bc0 MapInfo_00548bc0::FUN_0042a820(const Point2 &c)
#else
inline void ToTile(Vec3_00548bc0 &v, Point2 p)
#endif
{
#if VERSION >= V1_0_0_26
    Vec3_00548bc0 p;
    p.m_00 = FUN_00435b10(c.m_00);
    p.m_04 = FUN_00435b10(c.m_04);
    if (FUN_00435900(p))
        p.m_08 = FUN_005515f0(p.FUN_00421650(), p.FUN_00421660());
    else
        p.m_08 = 0;
    return p;
#else
    Fix kx(32);
    Fix tx;
    v.m_00 = Fix(p.m_00).FUN_00421630(&tx, &kx)->v;
    Fix ky(32);
    Fix ty;
    v.m_04 = Fix(p.m_04).FUN_00421630(&ty, &ky)->v;
#endif
}
#endif

// FUNCTION 0x00432f40
void GameviewController::FUN_00432f40(Point2 at, int id)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    Class_Ent_00566320 *e = m_04->Mgr()->FUN_00566320(id);
    if (e) {
        MapInfo_00548bc0 *map = m_04->m_04->m_80;
#if VERSION > 8
        Vec3_00548bc0 w = map->FUN_v1522_0042d080(at);
#elif VERSION >= V1_0_0_26
        Vec3_00548bc0 w = map->FUN_0042a820(at);
#else
        Vec3_00548bc0 v;
        ToTile(v, at);
        Cell_00421600 c;
        map->FUN_00421600(&c, &v);
        int z;
        int t;
        if (c.m_00 < 0 || c.m_00 >= map->m_38 - 1 || c.m_04 < 0 || c.m_04 >= map->m_3c - 1)
            z = 0;
        else
            z = *map->FUN_005515f0(&t, v.FUN_00421650(), v.FUN_00421660());
        Vec3_00548bc0 w(v.m_00, v.m_04, z);
#endif
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#if VERSION > 8
        e->vf_60((Vec3_00548bc0 *)&w, 1);
#else
        e->ShowPlace(w);
#endif
#else
        e->vf_60(&w, 1);
#endif
    }
}

#if VERSION == V1_0_0_26 || EXPANSION     // src/game/app/ScriptOperations.cpp has it in the others
#if VERSION > V1_1_0_11
inline                                    // (a copy that src/game/view/GSIsoGameView.cpp and src/game/view/MiniMap.cpp have too)
#else
#pragma auto_inline(off)
#endif
// FUNCTION v26 0x00434350
#if VERSION >= V1_0_0_26
Pair_423930 *MapInfo_00548bc0::FUN_00421600(Pair_423930 *out, Vec3_00548bc0 *in)
#else
Cell_00421600 *MapInfo_00548bc0::FUN_00421600(Cell_00421600 *out, Vec3_00548bc0 *in)
#endif
{
#if VERSION >= V1_0_0_26
    out->m_00 = in->m_00.v >> 16;
    out->m_04 = in->m_04.v >> 16;
#else
    out->m_00 = in->m_00 >> 16;
    out->m_04 = in->m_04 >> 16;
#endif
    return out;
}
#pragma auto_inline(on)
#endif

// FUNCTION 0x00433060
void GameviewController::FUN_00433060(Unit_00433060 *u, int id)
{
    Class_Ent_00566320 *e = m_04->Mgr()->FUN_00566320(id);
    if (e && u) {
        if (!(~(u->m_64 >> (VERSION > 8)) & (VERSION > 8 ? 1 : 2)))
            u = u->FUN_00541eb0();
        if (u && (~(u->m_64 >> (VERSION > 8)) & (VERSION > 8 ? 1 : 2)))
            e->vf_64(Vec3_00438ae0(u->FUN_0054bd50()), 1);
    }
}

// FUNCTION 0x004330d0
void GameviewController::FUN_004330d0(Msg_00432ea0 *a, int id)
{
    Class_Ent_00566320 *e = m_04->Mgr()->FUN_00566320(id);
    if (e)
        e->vf_74(a->m_60);
}

// FUNCTION 0x00433100
void GameviewController::FUN_00433100(int a, int b, int id)
{
    Class_Ent_00566320 *e = m_04->Mgr()->FUN_00566320(id);
    if (e)
        e->m_50->FUN_00434340(a, b);
}

// FUNCTION 0x00433130
char GameviewController::FUN_00433130()
{
    Class_Mgr_005665a0 *mgr = m_04->m_1c;
    char r = 0;
    Class_Ent_00566320 *e = mgr->FUN_00565fe0();
    while (e && !r) {
        r = e->m_50->FUN_00433a40();
        e = mgr->FUN_00565ff0(e);
    }
    FUN_004d4370()->vf_14();
    return r;
}

// FUNCTION 0x00433180
void GameviewController::FUN_00433180(int a, int b)
{
    FUN_00437870(m_04->m_04);
    Class_Ent_00566320 *e = m_0c->FUN_00566320(0);
    GSGameView *o = e ? e->m_50 : 0;
    o->FUN_00433a30(a);
#if VERSION > 7
    for (unsigned i = 1; i <= 4; i++) {
        e = m_0c->FUN_00566320(i);
        o = e ? e->m_50 : 0;
        if (o)
            o->FUN_00433a30(a);
    }
#else
    e = m_0c->FUN_00566320(1);
    o = e ? e->m_50 : 0;
    o->FUN_00433a30(a);
#endif
    FUN_0043b2a0()->FUN_0043b710(b);
}

#if VERSION <= 8
// FUNCTION 0x004331f0
void GSGameView::FUN_004331f0(int *p1, int *p2, int *p3, char *p4, int *p5, int *p6, int *p7, int *p8, int *p9, int *p10, int *p11)
{
    *p1 = m_18;
    *p2 = m_1c;
    *p3 = m_30;
    *p4 = m_2d;
    *p5 = m_2c;
    *p6 = m_28;
    *p7 = m_14;
    *p8 = m_34;
    *p9 = m_38;
    *p9 = m_38;
    *p11 = m_40;
}
#endif

#if VERSION > 8

float ToFloat_v1522(const int &v);
#endif

#if VERSION <= 8             // (2018 has only the copy in the class, Restore)
// FUNCTION 0x00433260
void GSGameView::FUN_00433260(int a, int b, int c, char d, int e, int f, int g, int h, int i, int j, int k)
{
    m_18 = a;
    m_1c = b;
    m_30 = c;
    m_2d = d;
    m_2c = e != 0;
    m_28 = f;
    m_14 = g;
    m_34 = h;
    m_38 = i;
    m_3c = j;
    m_40 = k;
    if (a != 0 && a != 0x656e6f6e)
        m_08->V29(a);
}
#endif
