// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT 0x004355d0 ?V74@GSIsoGameView@@UAEXXZ
// AT 0x00435700 ?V70@GSIsoGameView@@UAEXXZ
// AT 0x00435ba0 ?V58@GSIsoGameView@@UAEXXZ
// AT 0x00566d90 ??0IsoGameView@@QAE@HHPAHHI@Z
// AT 0x00567280 ??1IsoGameView@@UAE@XZ
// AT 0x005e87cd _sprintf
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00421630 ??KFix@@QBE?AU0@ABU0@@Z
// AT 0x00421620 ??0Fix@@QAE@ABU0@@Z
// AT 0x00420420 ??0Point3@@QAE@ABU0@@Z
// AT 0x004c86d0 ??0Vec3_00438ae0@@QAE@ABUPoint3@@@Z
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <stdio.h>
#include "rw/cstring.h"
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#if VERSION > 8
#include "common/through.h"
#if VERSION > 8
#define Float ToFloat                    // (one name for one function: src/game/units/GSUnitDraw.cpp has it so)
#endif
#endif

#if VERSION > 8
// AT v1522 0x00459230 ?GetPlayer@Class_00415740@@QBEHXZ
// AT v1522 0x00459240 ?GetA@EnterBuildingMessage@@QBEHXZ
#endif

// The isometric game view's base class; its members are in another object.
struct Rect_00435b30 {
    int left, top, right, bottom;
    int Width() const { return right - left; }
};

class Class_004d5500 {
public:
    void FUN_004d5500(Rect_00435b30 *r, int a);
};

// The thing the screen is mapped through: it fills in a rectangle, and has an origin.
class Class_00435b30_Ctl {
public:
    virtual ~Class_00435b30_Ctl();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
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
    virtual void V60();
    virtual void V64(int a, int b, int c, Rect_00435b30 *r);
    int m_04;
    int m_08;
};

struct Class_00435b30_Pair {
    int m_00;
    Class_00435b30_Ctl *m_04;
};

struct Class_006557f4 {
    char m_00[VERSION > 8 ? 0x24 : 0x14];
    Class_00435b30_Pair *m_14;
};

extern Class_006557f4 *gG_006557f4;
extern int gG_00698d88;

extern "C" int __stdcall FUN_004c8a99(int a, int b);

#if VERSION > 8
#define Float ToFloat       // (one name for the one copy, src/game/units/GSUnitDraw.cpp)
#endif
struct Fix {                    // a 16.16 fixed point number
    Fix() {}
    Fix(int n) { v = n << 16; }
    Fix(const Fix &o) { v = o.v; }
    Fix &operator=(const Fix &o) { v = o.v; return *this; }
    Fix operator/(const Fix &o) const { Fix r; r.v = FUN_004c8a99(v, o.v); return r; }
    static Fix Of(int n) { Fix f; f.v = n; return f; }
    float Float() const;
    int v;
};

extern const float g_00615160;
#if VERSION > 8
inline float Fix::Float() const { return v * (1.0 / 65536.0); }
#else
inline float Fix::Float() const { return v * g_00615160; }
#endif

struct IsoPoint {
    IsoPoint() {}
    IsoPoint(const IsoPoint &o) : x(o.x), y(o.y) {}
    int x, y;
};

// A cell of the map.
struct Cell2 {
#if VERSION > 8
    __declspec(dllimport) __forceinline Cell2() {}       // FITTED: no copy of it
#else
    Cell2() {}
#endif
    Cell2(const Cell2 &o) : x(o.x), y(o.y) {}
    int x, y;
};

struct Point3 {                 // a place in the world
    Point3() {}
    Point3(const Point3 &o);
    const Fix &FUN_00421650() const;
    const Fix &FUN_00421660() const;
    Fix x, y, z;
};

#if VERSION > 8
#define Vec3_00438ae0 Vec3             // one type of the program: one name in 2018 (src/engine/Directions.cpp)
#endif
struct Vec3_00438ae0 {         // the same place in floats
    Vec3_00438ae0() { x = y = z = 0; }
    Vec3_00438ae0(float a, float b, float c) { x = a; y = b; z = c; }
    Vec3_00438ae0(const Point3 &p);
#if VERSION > 8
    Vec3_00438ae0 &operator=(const Vec3_00438ae0 &o);
#else
    Vec3_00438ae0 &operator=(const Vec3_00438ae0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
#endif
    float x, y, z;
};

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
    {
        out->m_00 = in->m_00 >> 16;
        out->m_04 = in->m_04 >> 16;
        return out;
    }
};
class HeightGrid : public MapInfo_00548bc0 {    // the heights of the map
public:
#if VERSION != V1_0_0_26 && !EXPANSION     // (there src/game/app/ScriptOperations.cpp is the first object that has it)
    // FUNCTION 0x00435900
    bool FUN_00435900(const Point3 &p)
#else
    bool FUN_00435900(const Point3 &p)
#endif
    {
        Cell_00421600 c;
        FUN_00421600(&c, (Vec3_00548bc0 *)&p);
        if (c.m_00 >= 0 && c.m_00 < m_38 - 1 && c.m_04 >= 0 && c.m_04 < m_3c - 1)
            return 1;
        return 0;
    }
    // FUNCTION 0x00435b10
    Fix FUN_00435b10(int v)
    {
        return Fix(v) / Fix(32);
    }
    Fix FUN_005515f0(Fix x, Fix y);
#if VERSION > 8
    Point3 FUN_v1522_0042d080(const Cell2 &p);      // (the same, a function of an earlier object)
#else
    Point3 FUN_0042a820(const Cell2 &p)
    {
        Point3 r;
        r.x = FUN_00435b10(p.x);
        r.y = FUN_00435b10(p.y);
        if (FUN_00435900(r))
            r.z = FUN_005515f0(r.FUN_00421650(), r.FUN_00421660());
        else
            r.z = 0;
        return r;
    }
#endif
    char m_00[0x38];
    int m_38;
    int m_3c;
};

// A unit of the world, and the world.
class Unit_00435700 {
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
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
    virtual void V5c(int a, int b);
    virtual void V60();
    virtual void V64();
    virtual void V68();
    virtual int V6c(int player);
    virtual void V70();
    virtual void V74();
    virtual void V78();
    virtual bool V7c(int a);
    virtual void V80();
    virtual void V84();
    virtual void V88();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V8c();
    virtual void V90();
    virtual void V94();
    virtual void V98();
    virtual void V9c();
    virtual void Va0();
    virtual void Va4();
    virtual void Va8();
    virtual void Vac();
    virtual void Vb0();
    virtual void Vb4();
    virtual void Vb8();
    virtual void Vbc();
    virtual void Vc0();
    virtual void Vc4();
    virtual void Vc8();
    virtual void Vcc();
    virtual void Vd0();
    virtual void Vd4();
    virtual void Vd8();
    virtual void Vdc();
    virtual void Ve0();
    virtual void Ve4(Cell2 *out);
    Unit_00435700 *FUN_00541eb0();
    Point3 FUN_0054bd50();
    char m_04[VERSION > 8 ? 0x68 : 0x58];
    int m_5c;
    int m_60;
#if VERSION > 8
    unsigned m_64;
#else
    int m_64;
#endif
};
class World_00435700 {
public:
    Unit_00435700 *FUN_00540ce0(int id);
    char m_00[VERSION > 8 ? 0x88 : 0x80];
    HeightGrid *m_80;
};
struct Root_006fa87c {
    int m_00;
    World_00435700 *m_04;
};
extern Root_006fa87c *gE_006fa87c;
CYString __cdecl FUN_00428a40(Unit_00435700 *u, int a);

// The main window, its controls, and the help and selection keeper.
class Control_004bc2e0 {
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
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
    virtual void V60();
    virtual void V64();
    virtual void V68();
    virtual void V6c();
    virtual void V70();
    virtual void V74();
    virtual void V78();
    virtual void V7c();
    virtual void V80();
    virtual void V84();
    virtual void V88();
    virtual void V8c();
    virtual void V90();
    virtual void V94();
    virtual void V98();
    virtual void V9c();
    virtual void Va0();
    virtual void Va4();
    virtual void Va8();
    virtual void Vac();
    virtual void Vb0();
    virtual void Vb4();
    virtual void Vb8();
    virtual void Vbc();
    virtual void Vc0();
    virtual void Vc4();
    virtual void Vc8();
    virtual void Vcc();
    virtual void Vd0();
    virtual void Vd4();
    virtual void Vd8();
    virtual void Vdc();
    virtual void Ve0();
    virtual void Ve4();
    virtual void Ve8();
    virtual void Vec();
    virtual void Vf0();
    virtual void Vf4();
    virtual void Vf8();
    virtual void Vfc();
    virtual void V100();
    virtual void V104();
    virtual void V108();
    virtual void V10c();
    virtual void V110();
    virtual void V114();
    virtual void V118();
    virtual void V11c();
    virtual void V120();
    virtual void V124();
    virtual void V128();
    virtual void V12c();
    virtual void V130();
    virtual void V134();
    virtual void V138();
    virtual void V13c();
    virtual void V140();
    virtual void V144();
    virtual void V148();
    virtual void V14c();
    virtual void V150();
    virtual void V154();
    virtual void V158();
    virtual void V15c();
    virtual void V160();
    virtual void V164();
    virtual void V168();
    virtual void V16c();
#if VERSION >= V1_0_0_26
    virtual void v26_5c_0();
    virtual void v26_5c_1();
    virtual void v26_5c_2();
    virtual void v26_5c_3();
    virtual void v26_5c_4();
    virtual void v26_5c_5();
    virtual void v26_5c_6();
    virtual void v26_5c_7();
#endif
    virtual void V170(int a, int b, int c);
    void Flash(int n) { m_e8 = 0; V170(4, 0, n); }
    char m_04[0xe4];
    int m_e8;
};
class Controls_004bc2e0 {
public:
    Control_004bc2e0 *FUN_004bc2e0(int id);
};
class Window_006557dc {
public:
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24(); virtual void V28();
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual void V2c(int id, int what, int a, void *p);
};
extern Window_006557dc *g_006557dc;
struct Holder_00416380 {
#if VERSION > 8
    Controls_004bc2e0 *Controls();
#else
    Controls_004bc2e0 *Controls() { return m_04; }
#endif
    int m_00;
    Controls_004bc2e0 *m_04;
};
struct Window_00416380 {
    char m_00[VERSION > 8 ? 0x24 : 0x14];
    Holder_00416380 *m_14;
};
class Class_00415740 {
public:
    Window_00416380 *FUN_00416380(Window_006557dc *w);
    void FUN_00417a10(Unit_00435700 *u);
    int GetPlayer() const { return m_24; }
    char m_00[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
};
#if VERSION > 8
// A getter out of a header (its class by the name src/engine/EnterBuildingMessage.cpp has for it).
class EnterBuildingMessage {
public:
    int GetA() const { return m_0c; }
    char m_00[0xc];
    int m_0c;
};
#endif
Class_00415740 *FUN_00415740();

// The sound that the view carries along.
class Class_004c6fd0 {
public:
    void FUN_004c6fd0(float r);
    int m_00;
};
class Class_00656d14 {
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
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
    virtual void V60();
    virtual void V64();
    virtual void V68();
    virtual void V6c();
    virtual void V70();
    virtual void V74();
    virtual void V78();
    virtual void V7c();
    virtual void V80();
    virtual void V84();
    virtual void V88();
    virtual void V8c();
#if VERSION >= V1_0_0_26
    virtual void v26_24_0();
    virtual void v26_24_1();
#endif
#if VERSION > 7
    virtual void v1512_98();
    virtual void v1512_9c();
    virtual void v1512_a0();
    virtual void V90(int a, const Vec3_00438ae0 *p, int b);
#else
    virtual void V90(int a, const Vec3_00438ae0 *p);
#endif
    char m_04[0xd0];
#if VERSION > 7
    char m_v1512_d4[0x1e4];
    Class_004c6fd0 m_d4;
#else
    Class_004c6fd0 m_d4;
#endif
#if VERSION > 7
    char m_d8[0xbc];
#else
    char m_d8[0x5c];
#endif
    Class_004c6fd0 m_134;
};
extern Class_00656d14 *g_00656d14;
extern float g_00641efc;
extern const float g_00615160;

class GSGameView {
public:
    void FUN_00433b60(int code);
};

class Class_004d4f40;
class Class_004da910;
struct Class_Target48;
class Class_Target80;
class IsoColl;
struct IsoExcl;
class IsoObj_98;
struct IsoPoint;
struct IsoRect;
#if VERSION > 8
#define Point2_00565810 Point2               // (src/engine/GameView.cpp has it so)
#endif
struct Point2_00565810;
struct Rect_00565a50;
struct IPoint3_004c86d0;
struct IsoObj_28;
class GameView {
public:
    virtual ~GameView();
    virtual void V04();
    virtual void V08(Class_004d4f40 *);
    virtual void V0c();
    virtual void V4(void *);
    virtual void V5(int *);
    virtual void V18(IsoRect *, int);
    virtual void V1c(IsoRect *, int);
    virtual void V20(IsoObj_98 *, int);
    virtual void V9(IsoObj_28 *, int);
    virtual int V10();
    virtual int V11();
    virtual bool V12();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V16(int, int);
    virtual void V44(int, int, int);
    virtual void V48(Class_004da910 *, IsoRect *);
    virtual void V19(int, int, int);
    virtual void V50(int, Class_004d4f40 *);
    virtual void V21(int *);
    virtual void V58();
    virtual void V5c(int, int, int, bool);
#if VERSION > 8
    virtual void V24(IPoint3_004c86d0 *, int, int);
#else
    virtual void V24(IPoint3_004c86d0 *, int);
#endif
#if VERSION > 8
    virtual void V64(float *p, int c, bool d);
#else
    virtual void V64(const struct Vec3_00438ae0 *p, int c);
#endif
    virtual void V26(int, int);
    virtual void V26(const Point2_00565810 *);        // (of two functions of one name the later one comes first in the table)
    virtual void FUN_00435700();
    virtual void FUN_004355d0(int);
    virtual unsigned int V78(int, int, IsoObj_98 **, unsigned int, int);
    virtual bool V7c(IsoRect *, unsigned char, IsoColl **);
    virtual char V80(int, int, int, int);
    virtual void V84(int *, int *);
    virtual void V88(int *);
    virtual IsoPoint V8c(int, int);
    virtual char V90(int, int, int *);
    virtual void V94(int *);
    virtual void V98(int *);
    virtual IsoPoint V9c(int, int);
    virtual void Va0(float *, float *);
#if VERSION >= V1_0_0_26
    virtual void V114(int);
#endif
    virtual void V41();
    virtual void V42(GameView *);
    virtual void *V0ac();
#if VERSION >= V1_0_0_26
    virtual void V0c4();
    virtual void v26_2e();       // (the names count the slots)
    // FUNCTION v26 0x00436860
    virtual void v26_2f(int, int, int, int, int, int) {}
    // FUNCTION v26 0x00436870
    virtual void v26_30(int, int) {}
    // FUNCTION v26 0x00436880
    virtual void v26_31(int) {}
    // FUNCTION v26 0x00436890
    virtual void v26_32(int, int) {}
    virtual int v26_33();
    virtual void v26_34();
    virtual void v26_35();
    virtual bool v26_36();
#endif
};

class IsoGameView : public GameView {
public:
    IsoGameView(int a, int b, int *c, int d, unsigned e);
    virtual ~IsoGameView();
    virtual void V04();
    virtual void V08(Class_004d4f40 *);
    virtual void V0c();
    virtual void V4(void *);
    virtual void V18(IsoRect *, int);
    virtual void V1c(IsoRect *, int);
    virtual void V20(IsoObj_98 *, int);
    virtual void V9(IsoObj_28 *, int);
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V44(int, int, int);
    virtual void V48(Class_004da910 *, IsoRect *);
    virtual void V50(int, Class_004d4f40 *);
    virtual void V58();
    virtual void V5c(int, int, int, bool);
#if VERSION > 8
    virtual void V64(float *p, int c, bool d);
#else
    virtual void V64(const struct Vec3_00438ae0 *p, int c);
#endif
    virtual void FUN_00435700();
    virtual void FUN_004355d0(int);
    virtual unsigned int V78(int, int, IsoObj_98 **, unsigned int, int);
    virtual bool V7c(IsoRect *, unsigned char, IsoColl **);
    virtual char V80(int, int, int, int);
    virtual void V84(int *, int *);
    virtual void V88(int *);
    virtual IsoPoint V8c(int, int);
    virtual char V90(int, int, int *);
    virtual void V94(int *);
    virtual void V98(int *);
    virtual IsoPoint V9c(int, int);
    virtual void Va0(float *, float *);
#if VERSION >= V1_0_0_26
    virtual void V114(int);
#endif
    virtual void *V0ac();
#if VERSION >= V1_0_0_26
    virtual void V0c4();
    virtual void v26_2e();       // (the names count the slots)
#endif
    virtual char V0b0(int, int, IsoRect *);
    virtual char V0b4(int, int, IsoRect *);
    virtual bool V0b8(IsoRect *, IsoRect *);
    virtual void V0bc(IsoObj_98 *, IsoRect *);
    virtual bool V0c0(Class_004da910 *);
#if VERSION < V1_0_0_26
    virtual void V0c4();
#endif
    virtual void V0c8(IsoExcl *, int, IsoRect *);
    virtual void V0cc(IsoRect *);
    virtual void V0d0();
    virtual void V0d4(Class_Target80 *);
    virtual void V0d8(Class_Target48 *);
    virtual void V0dc();
    virtual void V0e0(IsoRect *, int);
    virtual void V0e4();
    virtual void V0e8(int *, IsoRect *, IsoRect *);
    virtual void V0ec(int, IsoRect *, int *, int);
    virtual int V0f0(int);
    virtual bool V0f4();
    virtual void V0f8();
    virtual void V0fc(float);
    virtual float V100();
    virtual void V104(int);
    virtual int V108();
    virtual void V10c();
    virtual void V110();
#if VERSION < V1_0_0_26
    virtual void V114();
#endif
    virtual int V118();
    virtual Class_004da910 *V11c();
    void FUN_00569190(int a);
    char m_04[VERSION > 8 ? 0x28 : 0x18];
    int m_1c;
    int m_20;
    const Rect_00435b30 &Bounds() const { return m_24; }
    Rect_00435b30 m_24;
    int m_34;
    int m_38;
    int m_3c;
    char m_40[8];
    World_00435700 *m_48;
    Class_004d5500 *m_4c;
    GSGameView *m_50;
};

struct Rect_00435ba0 {
    int a, b, c, d;
    Rect_00435ba0() {}
};

Rect_00435ba0 __stdcall FUN_00565eb0();

class GSIsoGameView : public IsoGameView {
public:
    GSIsoGameView(int a, int b, int *c, int d, unsigned e);
    virtual ~GSIsoGameView();
    virtual void V58();
    virtual void V26(int x, int y);
    virtual void FUN_00435700();
    virtual void FUN_004355d0(int);
    virtual void V110();
#if VERSION >= V1_0_0_26
    
#endif
    
    
    
#if VERSION >= V1_0_0_26
    void FUN_v26_0057c3a0(int x, int y);
#endif
};

void __cdecl FUN_00433510(GSIsoGameView *v);

// FUNCTION 0x00435520
GSIsoGameView::GSIsoGameView(int a, int b, int *c, int d, unsigned e)
    : IsoGameView(a, b, c, d, e)
{
#if VERSION > 8
    if (0) ((EnterBuildingMessage *)0)->GetA();     // FITTED: this object has a copy of it
#endif
}

// FUNCTION 0x00435570
GSIsoGameView::~GSIsoGameView()
{
    FUN_00433510(this);
}

#if VERSION > 7
int __cdecl FUN_v1512_00483760(int row, int column);   // the number of a control
bool __cdecl FUN_v1512_00438470(unsigned view, int *column);
#endif
#if VERSION > 7
struct GSGameView_ref_v1512 {
    char m_00[0xc];
    unsigned m_0c;
};
#endif
#if VERSION <= 8
// FUNCTION 0x004355d0
void GSIsoGameView::FUN_004355d0(int code)
{
#if VERSION > 7
    GSGameView *view = m_50;
    view->FUN_00433b60(code);
    int column = 0;
    unsigned id = ((GSGameView_ref_v1512 *)view)->m_0c;
    FUN_v1512_00438470(id, &column);
#else
    m_50->FUN_00433b60(code);
#endif
#if VERSION >= V1_0_0_26
    if (code == 'enon' || code == 0) {
#if VERSION > 7
        g_006557dc->SetString(FUN_v1512_00483760(1, column), (const char *)0);
#else
        g_006557dc->SetString(0x1173, (const char *)0);
#endif
    } else {
        Unit_00435700 *u = m_48->FUN_00540ce0(code);
        CYString name = FUN_00428a40(u, 0);
#if VERSION > 7
        g_006557dc->SetString(FUN_v1512_00483760(1, column), &name);
#else
        g_006557dc->SetString(0x1173, &name);
#endif
#else
    char buf[256];
    if (code == 'enon') {
        sprintf(buf, "");
    } else {
        Unit_00435700 *u = m_48->FUN_00540ce0(code);
        CYString name = FUN_00428a40(u, 0);
        sprintf(buf, "%s", (const char *)name);
#endif
        if (u->m_5c == 'FGSM') {
#if VERSION > 7
            Control_004bc2e0 *c = FUN_00415740()->FUN_00416380(g_006557dc)->m_14->Controls()->FUN_004bc2e0(FUN_v1512_00483760(0, column));
#else
            Control_004bc2e0 *c = FUN_00415740()->FUN_00416380(g_006557dc)->m_14->Controls()->FUN_004bc2e0(0x1172);
#endif
            if (c != 0) {
#if VERSION > 8
                c->m_e8 = 0;
#else
                int *left = &c->m_e8;
                *left = 0;
#endif
                c->V170(4, 0, 100);
            }
        }
    }
#if VERSION < V1_0_0_26
    g_006557dc->V2c(0x29, 0xf, 0, buf);
#endif
    FUN_00569190(code);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00435700
void GSIsoGameView::FUN_00435700()
{
    if (m_3c != 0 && m_48 != 0) {
        Class_00415740 *t = FUN_00415740();
        Unit_00435700 *u = m_48->FUN_00540ce0(m_3c);
        if (u != 0) {
            if ((~(u->m_64 >> (VERSION > 8)) & (VERSION > 8 ? 1 : 2)) == 0)
                u = u->FUN_00541eb0();
            if (u->V6c(t->GetPlayer()) == 0) {
                t->FUN_00417a10(u);
                u->V5c(0, 1);
                return;
            }
            if (~(u->m_64 >> (VERSION > 8)) & (VERSION > 8 ? 1 : 2)) {
                Vec3_00438ae0 at;
                if (u->V7c(0)) {
                    Cell2 c;
                    u->Ve4(&c);
                    HeightGrid *grid = gE_006fa87c->m_04->m_80;
#if VERSION > 8
                    Vec3_00438ae0 v(grid->FUN_v1522_0042d080(c));
#else
                    Vec3_00438ae0 v(grid->FUN_0042a820(c));
#endif
                    at = v;
                } else {
                    Vec3_00438ae0 v(u->FUN_0054bd50());
                    at = v;
                }
#if VERSION > 8
                V64((float *)&at, 1, 0);
#else
                V64(&at, 1);
#endif
            }
        } else
            m_3c = 0;
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00435940
void GSIsoGameView::V26(int x, int y)
{
#if VERSION >= V1_0_0_26
    ((GSIsoGameView *)this)->FUN_v26_0057c3a0(x, y);
#else
    m_34 = x;
    m_38 = y;
#endif
    if (m_1c == 0) {
#if VERSION >= V1_0_0_26
        int cx = (m_24.right - m_24.left) / 2 + m_34;
#else
        int cx = (m_24.right - m_24.left) / 2 + x;
#endif
#if VERSION >= V1_0_0_26
        int cy = (m_24.bottom - m_24.top) / 2 + m_38;
#else
        int cy = (m_24.bottom - m_24.top) / 2 + y;
#endif
        IsoPoint cell = V8c(cx, cy);
#if VERSION > 8
        Vec3_00438ae0 at(m_48->m_80->FUN_v1522_0042d080((const Cell2 &)cell));
#else
        Vec3_00438ae0 at(m_48->m_80->FUN_0042a820((const Cell2 &)cell));
#endif
        if (g_00656d14 != 0) {
            float zoom = g_00641efc;
            if (V100() == 0.5)
                zoom = g_00641efc + 1.0;
#if VERSION > 8
            Rect_00435b30 r = m_24;
#else
            Rect_00435b30 r = Bounds();
#endif
#if VERSION > 8
            float range = (Fix(r.right - r.left) / Fix(32)).Float() * zoom;
#else
            float range = (Fix(r.Width()) / Fix(32)).Float() * zoom;
#endif
            g_00656d14->m_d4.FUN_004c6fd0(range);
            g_00656d14->m_134.FUN_004c6fd0(range);
#if VERSION > 7
            g_00656d14->V90(2, &at, 0);
            g_00656d14->V90(6, &at, 0);
#else
            g_00656d14->V90(2, &at);
            g_00656d14->V90(6, &at);
#endif
        }
    }
}
#endif

#if VERSION > 8


extern int gE_00654c10;

#if VERSION > 8
#endif

#endif

#if VERSION <= 8
// FUNCTION 0x00435b30
void GSIsoGameView::V110()
{
    Class_00435b30_Ctl *c = gG_006557f4->m_14->m_04;
    Rect_00435b30 r;
    c->V64(1, 1, 0, &r);
    int y = c->m_08;
    int x = c->m_04;
    r.left += x;
    r.right += x;
    r.top += y;
    r.bottom += y;
    m_4c->FUN_004d5500(&r, gG_00698d88);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00435ba0
Rect_00435ba0 __stdcall FUN_00435ba0()
{
    Rect_00435ba0 r = FUN_00565eb0();
    return r;
}
#else
Rect_00435ba0 __stdcall FUN_00435ba0();
#endif


#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_004593b0 {
    void f(int a);
    char pad0[0x1c];
    int m;
};

#if VERSION > 8
#endif

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_004593d0 {
    int f();
    char pad0[0x8];
    int m;
};

#endif

#if VERSION > 8
// FUNCTION 0x00435ba0
Rect_00435ba0 __stdcall FUN_00435ba0()
{
    Rect_00435ba0 r = FUN_00565eb0();
    return r;
}

#if VERSION > 8
inline Vec3_00438ae0 &Vec3_00438ae0::operator=(const Vec3_00438ae0 &o)
{
    x = o.x;
    y = o.y;
    z = o.z;
    return *this;
}
#endif

// FUNCTION v1522 0x004593b0
void Small_v1522_004593b0::f(int a)
{
    m = a;
}

inline Controls_004bc2e0 *Holder_00416380::Controls()
{
    return m_04;
}

// (the first copy of an inline function of the dialogs)
class Class_Items_00477450;
struct Window_v1522_004593e0 {
    int m_00;
    Class_Items_00477450 *m_04;
};
class DialogController {
public:
    Class_Items_00477450 *Items();
    char pad0[0x24];
    Window_v1522_004593e0 *m_24;
};
// FUNCTION v1522 0x004593d0
int Small_v1522_004593d0::f()
{
    return m;
}

// FUNCTION v1522 0x004593e0
inline Class_Items_00477450 *DialogController::Items()
{
    return m_24->m_04;
}

// FUNCTION 0x004355d0
void GSIsoGameView::FUN_004355d0(int code)
{
#if VERSION > 8
    if (0) ((DialogController *)0)->Items();     // (no code; FITTED)
#endif
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#if VERSION > 7
    GSGameView *view = m_50;
    view->FUN_00433b60(code);
    int column = 0;
    unsigned id = ((GSGameView_ref_v1512 *)view)->m_0c;
    FUN_v1512_00438470(id, &column);
#else
    m_50->FUN_00433b60(code);
#endif
#if VERSION >= V1_0_0_26
    if (code == 'enon' || code == 0) {
#if VERSION > 7
        g_006557dc->SetString(FUN_v1512_00483760(1, column), (const char *)0);
#else
        g_006557dc->SetString(0x1173, (const char *)0);
#endif
    } else {
        Unit_00435700 *u = m_48->FUN_00540ce0(code);
        CYString name = FUN_00428a40(u, 0);
#if VERSION > 7
        g_006557dc->SetString(FUN_v1512_00483760(1, column), &name);
#else
        g_006557dc->SetString(0x1173, &name);
#endif
#else
    char buf[256];
    if (code == 'enon') {
        sprintf(buf, "");
    } else {
        Unit_00435700 *u = m_48->FUN_00540ce0(code);
        CYString name = FUN_00428a40(u, 0);
        sprintf(buf, "%s", (const char *)name);
#endif
        if (u->m_5c == 'FGSM') {
#if VERSION > 7
            Control_004bc2e0 *c = FUN_00415740()->FUN_00416380(g_006557dc)->m_14->Controls()->FUN_004bc2e0(FUN_v1512_00483760(0, column));
#else
            Control_004bc2e0 *c = FUN_00415740()->FUN_00416380(g_006557dc)->m_14->Controls()->FUN_004bc2e0(0x1172);
#endif
            if (c != 0) {
#if VERSION > 8
                c->m_e8 = 0;
#else
                int *left = &c->m_e8;
                *left = 0;
#endif
                c->V170(4, 0, 100);
            }
        }
    }
#if VERSION < V1_0_0_26
    g_006557dc->V2c(0x29, 0xf, 0, buf);
#endif
    FUN_00569190(code);
}

// FUNCTION 0x00435b30
void GSIsoGameView::V110()
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    Class_00435b30_Ctl *c = gG_006557f4->m_14->m_04;
    Rect_00435b30 r;
    c->V64(1, 1, 0, &r);
    int y = c->m_08;
    int x = c->m_04;
    r.left += x;
    r.right += x;
    r.top += y;
    r.bottom += y;
    m_4c->FUN_004d5500(&r, gG_00698d88);
}

// FUNCTION 0x00435700
void GSIsoGameView::FUN_00435700()
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    if (m_3c != 0 && m_48 != 0) {
        Class_00415740 *t = FUN_00415740();
        Unit_00435700 *u = m_48->FUN_00540ce0(m_3c);
        if (u != 0) {
            if ((~(u->m_64 >> (VERSION > 8)) & (VERSION > 8 ? 1 : 2)) == 0)
                u = u->FUN_00541eb0();
            if (u->V6c(t->GetPlayer()) == 0) {
                t->FUN_00417a10(u);
                u->V5c(0, 1);
                return;
            }
            if (~(u->m_64 >> (VERSION > 8)) & (VERSION > 8 ? 1 : 2)) {
#if VERSION > 8
                Vec3 none;                          // (FITTED: the copy of the empty one bears this name in the program)
                Vec3_00438ae0 &at = (Vec3_00438ae0 &)none;
#else
                Vec3_00438ae0 at;
#endif
                if (u->V7c(0)) {
                    Cell2 c;
                    u->Ve4(&c);
                    HeightGrid *grid = gE_006fa87c->m_04->m_80;
#if VERSION > 8
                    Vec3_00438ae0 v(grid->FUN_v1522_0042d080(c));
#else
                    Vec3_00438ae0 v(grid->FUN_0042a820(c));
#endif
                    at = v;
                } else {
                    Vec3_00438ae0 v(u->FUN_0054bd50());
                    at = v;
                }
#if VERSION > 8
                V64((float *)&at, 1, 0);
#else
                V64(&at, 1);
#endif
            }
        } else
            m_3c = 0;
    }
}

// FUNCTION 0x00435940
void GSIsoGameView::V26(int x, int y)
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#if VERSION >= V1_0_0_26
    ((GSIsoGameView *)this)->FUN_v26_0057c3a0(x, y);
#else
    m_34 = x;
    m_38 = y;
#endif
    if (m_1c == 0) {
#if VERSION >= V1_0_0_26
        int cx = (m_24.right - m_24.left) / 2 + m_34;
#else
        int cx = (m_24.right - m_24.left) / 2 + x;
#endif
#if VERSION >= V1_0_0_26
        int cy = (m_24.bottom - m_24.top) / 2 + m_38;
#else
        int cy = (m_24.bottom - m_24.top) / 2 + y;
#endif
        IsoPoint cell = V8c(cx, cy);
#if VERSION > 8
        Vec3_00438ae0 at(m_48->m_80->FUN_v1522_0042d080((const Cell2 &)cell));
#else
        Vec3_00438ae0 at(m_48->m_80->FUN_0042a820((const Cell2 &)cell));
#endif
        if (g_00656d14 != 0) {
            float zoom = g_00641efc;
            if (V100() == 0.5)
                zoom = g_00641efc + 1.0;
#if VERSION > 8
            Rect_00435b30 r = m_24;
#else
            Rect_00435b30 r = Bounds();
#endif
#if VERSION > 8
            float range = (Fix(r.right - r.left) / Fix(32)).Float() * zoom;
#else
            float range = (Fix(r.Width()) / Fix(32)).Float() * zoom;
#endif
            g_00656d14->m_d4.FUN_004c6fd0(range);
            g_00656d14->m_134.FUN_004c6fd0(range);
#if VERSION > 7
            g_00656d14->V90(2, &at, 0);
            g_00656d14->V90(6, &at, 0);
#else
            g_00656d14->V90(2, &at);
            g_00656d14->V90(6, &at);
#endif
        }
    }
}

#endif
