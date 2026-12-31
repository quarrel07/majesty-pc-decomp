// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.0.0.28: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj452 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x00556be0 ??0UnitIMGPartEntry@@QAE@XZ
// AT 0x00556bb0 ??1UnitIMGPartEntry@@UAE@XZ
// AT 0x00556d50 ??0UnitIMG@@QAE@H@Z
// AT 0x00556d80 ??1UnitIMG@@QAE@XZ
// AT 0x005f8ed0 ??0Class_005f8ed0@@QAE@HH@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x004c86d0 ??0Vec3f@@QAE@ABUPoint3@@@Z
// AT 0x004c8800 ??0Point3@@QAE@ABUVec3f@@@Z
// AT 0x0054c690 ??0Point3@@QAE@ABUFix@@00@Z
// AT 0x00420420 ??0Point3@@QAE@ABU0@@Z
// AT 0x0042a940 ??HFix@@QBE?AU0@ABU0@@Z
// AT 0x0042b620 ??0Fix@@QAE@M@Z
// AT 0x004cef40 ??0Class_004cef40@@QAE@XZ
// AT 0x004cf4b0 ??1Class_004cef40@@QAE@XZ
// AT 0x005e87cd _sprintf
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e88d0 __ftol
// AT 0x0061d8e0 ??_7IsoUnitIMGPartEntry@@6B@
// AT 0x0061d918 ??_7IsoUnitIMG@@6B@
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#if VERSION == V1_0_0_28 || VERSION == V1_0_0_28_GOLD
#include "rw/tvordvec.h"        // these two FITTED: for the registers in FUN_0058e280
#include <fstream.h>
#endif

extern "C" int __cdecl sprintf(char *buf, const char *fmt, ...);
#if VERSION > 8
// The number's bits go to the function inside a struct.
struct Real_004c88d0 { float f; };
int __cdecl FUN_004c88d0(Real_004c88d0 f);
#else
int __cdecl FUN_004c88d0(float f);
#endif
int __stdcall FUN_004c8a99(int a, int b);

// A 16.16 fixed point number.
struct Fix {
    Fix() {}
#if VERSION > 8
    Fix(const Fix &o) { *this = o; }
    Fix operator/(const Fix &o) const { Fix r; r.v = FUN_004c8a99(v, o.v); return Fix(r); }
#else
    Fix(const Fix &o) : v(o.v) {}
#endif
    Fix(int n) : v(n << 16) {}
#if VERSION > 8
    Fix(float f)
    {
        Real_004c88d0 t = { f };
        v = FUN_004c88d0(t);
    }
#else
    Fix(float f)
    {
        float t = f;
        v = FUN_004c88d0(t);
    }
#endif
    Fix &operator=(const Fix &o) { v = o.v; return *this; }
    Fix operator+(const Fix &o) const
    {
        Fix r;
        r.v = v + o.v;
        return r;
    }
    float ToFloat() const { return v * (1.0f / 65536.0f); }
    int v;
};
#if VERSION <= 8
inline Fix operator/(const Fix &a, const Fix &b)
{
    Fix r;
    r.v = FUN_004c8a99(a.v, b.v);
    return r;
}
#endif

struct Vec3f;

// A place in the world, in fixed point.
struct Point3 {
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline     // (FITTED: the editor has no place for a copy)
#endif
    Point3() {}
    Point3(const Point3 &o) { x.v = o.x.v; y.v = o.y.v; z.v = o.z.v; }
    Point3(const Vec3f &v);
    Point3(const Fix &a, const Fix &b, const Fix &c) { x.v = a.v; y.v = b.v; z.v = c.v; }
    Point3 operator+(const Point3 &o) const { return Point3(x + o.x, y + o.y, z + o.z); }
    Fix x, y, z;
};

struct Vec3f {
    Vec3f() {}
    Vec3f(const Point3 &v);
    float x, y, z;
};

class Class_Window;
#if VERSION > 8
#define Class_WinSub Class_0042b110_Owner     // (its one name in the program)
#endif
class Class_WinSub;
class UnitIMG;
// Types reached through a controller's owner pointer; only the slots used here.
class Class_WinSub;
class Class_Slots {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2(int a);
};

class Class_Sub {
public:
    int m_pad[0x30 / 4];
    Class_Slots *m_30;
};

class Class_Ref {
public:
    int m_pad[VERSION > 8 ? 0x94 / 4 : 0x84 / 4];
    Class_Sub *m_84;
};


struct Class_Scale {
    int m_pad[2];
    Vec3f m_08;
    int m_pad2[(0x3c - 0x14) / 4];
    float m_3c;
};

char g_00650038 =
#include "00650038.h"
;

class Class_SlotHolder {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2(int a);
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6(Class_Window *w);
};

class Class_Window {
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
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48(int a);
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
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V70();
    virtual void V71();
    virtual void V72();
    virtual void V73();
    virtual void V74();
    virtual void V75();
    virtual void V76();
    virtual void V77();
    virtual void V78();
    virtual void V79();
    virtual void V80();
    virtual void V81();
    virtual void V82();
    virtual void V83();
    virtual void V84();
    virtual void V85();
    virtual void V86();
    virtual void V87();
    virtual void V88();
    virtual void V89();
    virtual void V90();
    virtual void V91();
    virtual void V92();
    virtual void V93();
    virtual void V94();
    virtual void V95();
    virtual void V96();
#if VERSION >= V1_0_0_26
    virtual void v26_61();
#endif
    virtual void V97();
    virtual void V98();
    virtual void V99();
    virtual void V100();
    virtual void V101();
    virtual Class_Window *V102(int n, bool(__cdecl *match)(Class_Window *w, unsigned long id), unsigned long id, int k);
    Point3 FUN_0054bd50();
    void FUN_00555e30(int x, int y);
#if VERSION >= V1_0_0_26
    int m_pad0[(0x5c - 4) / 4];
    int m_ac;                   // moved down to 0x5c
    int m_pad[VERSION > 8 ? (0x94 - 0x60) / 4 : (0x84 - 0x60) / 4];
    Class_WinSub *m_84;
    int m_pad2[(0xac - 0x88) / 4];
    int v26_ac;
#else
    int m_pad[(0x84 - 4) / 4];
    Class_WinSub *m_84;
    int m_pad2[(0xac - 0x88) / 4];
    int m_ac;
#endif
    int m_b0[2];
    int m_b8;
    int m_bc;
};
bool __cdecl FUN_0054bae0(Class_Window *w, unsigned long id);

struct Class_Scale24;

// The ground: gives the height at a place, and the way the ground faces there.
class IsoMap {
public:
    Fix FUN_005515f0(Fix x, Fix y);
    Vec3f *FUN_00551800(Vec3f *out, float x, float y);
};

struct Light_005f92f0 {
    int m_00[9];
};

class Class_WinSub {
public:
#if VERSION > 8
    IsoMap *FUN_0042b660() { return m_80; }
#else
    IsoMap *FUN_0042b660();
#endif
    int m_pad[0x30 / 4];
    Class_SlotHolder *m_30;
    int m_34[VERSION > 8 ? 12 : 10];
    Light_005f92f0 m_5c;
    IsoMap *m_80;
};


struct Rect_004ced30 {
    void SetPoint(int x, int y)
    {
        l = r = x;
        t = b = y;
    }
    bool IsEmpty() const
    {
        if (l >= r || t >= b)
            return true;
        return false;
    }
    void Offset(int dx, int dy)
    {
        l += dx;
        r += dx;
        t += dy;
        b += dy;
    }
    int l, t, r, b;
};

void FUN_004ced30(Rect_004ced30 *a, Rect_004ced30 *acc);

class IsoUnitIMGPartEntry;

#if VERSION >= V1_0_0_26
struct Offset_005a9d30 {
    int m_pad[5];
    int m_14;
    int m_18;
};
#endif
class Reg_0058e3e0;

// Base of IsoUnitIMGPartEntry (another object file).
class Class_004c0d80;
class Class_004cd220;
struct Colour_v26_0056e2f0;
struct Item_0058e3e0;
class Frame_00504e50;
struct IPoint3_004c86d0;
struct Vec_005fb6b0;
class UnitIMGPartEntry {
public:
    UnitIMGPartEntry();
    virtual ~UnitIMGPartEntry();
#if VERSION >= V1_0_0_26
    virtual void FUN_v26_0056e280(short);
    virtual int FUN_v26_0056e2a0();
    virtual Colour_v26_0056e2f0 FUN_v26_0056e2f0();
    virtual void FUN_v26_0056e0f0();
    virtual void FUN_v26_0056e190();
    virtual void FUN_v26_0056e220(short);
    virtual Frame_00504e50 *FUN_v26_005a9b40();
    virtual Point3 V1();
    virtual void V2(IPoint3_004c86d0 *);
    virtual bool V3(unsigned *);
    virtual int FUN_v26_0056e0b0();
    virtual void V4();
    virtual void V5(UnitIMGPartEntry *);
    virtual void V6();
    virtual void V7(Class_004cd220 *, int);
    virtual bool FUN_0058e3e0();
    virtual void FUN_v26_0056e330();
    virtual int FUN_0058f070();
    virtual void FUN_0058e010(const Vec_005fb6b0 *, Vec_005fb6b0 *);
    virtual bool FUN_v26_0056dee0(Class_004c0d80 *);
    virtual bool V10(Class_004c0d80 *);
    virtual bool V11(Class_004c0d80 *);
#else
    virtual Point3 V1();
    virtual void V2(IPoint3_004c86d0 *);
    virtual bool V3(unsigned *);
    virtual void V4();
    virtual void V5(UnitIMGPartEntry *);
    virtual void V6();
    virtual void V7(Class_004cd220 *, int);
    virtual int FUN_0058f070();
    virtual void FUN_0058e010(const Vec_005fb6b0 *, Vec_005fb6b0 *);
    virtual bool V10(Class_004c0d80 *);
    virtual bool V11(Class_004c0d80 *);
#endif
#if VERSION >= V1_0_0_26
    Reg_0058e3e0 *v26_04;       // the list's registry (see UnitIMG)
    int m_04;
    int m_10;
    // What this is depends on bits 12 to 15 of the flags.
    union {
        Class_Scale *m_18;      // 1: a place in the world
        Offset_005a9d30 *v26_10; // 2: a distance on the screen
        void *v26_10b;
    };
    int m_1c;
    IsoUnitIMGPartEntry *m_20;
    UnitIMG *m_24;
    short m_08;
    short m_14;
    short m_0c;
#else
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    Class_Scale *m_18;
    int m_1c;
    IsoUnitIMGPartEntry *m_20;
    UnitIMG *m_24;
#endif
    void FUN_00556b80();
    bool Flag(int n) const { return (((unsigned)m_10 >> n) & 1) != 0; }
};


class Class_005f8ed0;

// One part of a frame: a picture, a mesh or a text, and where it goes.
struct Cell_00504e50 {
    bool Visible() const { return (~(m_00 >> 30) & 1) != 0; }
    unsigned Side() const { return (m_00 >> 24) & 1; }
    bool Mirrored() const { return (m_00 >> 29) & 1; }
    unsigned m_00;
    short m_04;
    short m_06;
};

// One frame of an animation.
class Frame_00504e50 {
public:
    Cell_00504e50 *FUN_00504e50(int x, int y);
    int m_pad[0x50 / 4];
    short m_50;
    short m_52;
    short m_54;
    short m_56;
    short m_58;
    short m_5a;
};

// An animation.
struct Zone_0058e3e0 {
    Frame_00504e50 *Frame(int i) { return i < m_08 ? m_24 + i : 0; }
    int m_pad[2];
    int m_08;
#if VERSION >= V1_0_0_26
    int m_pad2[2];
    int *m_18;
    int m_pad3[2];
#else
    int m_pad2[3];
    int *m_18;
    int m_pad3[2];
#endif
    Frame_00504e50 *m_24;
};

// A picture.
class Surface_004f1980 {
public:
    void FUN_004f1980(char flag);
    int m_00[3];
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
};
#if VERSION >= V1_0_0_26
extern "C" Surface_004f1980 *__cdecl FUN_v26_004fc790(int reg, unsigned id, char how);
extern char g_v26_00677620;
#else
Surface_004f1980 *__cdecl FUN_004eb9d0(int reg, unsigned id);
#endif

// A text to draw.
class Class_004cef40 {
public:
    Class_004cef40();
    ~Class_004cef40();
    void FUN_004cfda0(int font);
    void FUN_004cf9a0(const char *s);
    void FUN_004cfe30(int color);
    void FUN_004d0d20(int *w, int *h, int width);
    unsigned char *FUN_004d0540(int dx, int dy, void *dst);
    void SetRect(const Rect_004ced30 &r) { m_04 = r; }
    int m_00;
#if VERSION >= V1_0_0_26
    char v26_04[8];
#endif
    Rect_004ced30 m_04;
    int m_14;
    char m_18[VERSION > 8 ? 0x4c : 0x44];
};

// The unit's look in the middle of a change (slot 64 says how far it is).
class Class_0058ee60 {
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
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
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
    virtual void V63();
#if VERSION >= V1_0_0_26
    virtual void v26_40_0();
    virtual void v26_40_1();
    virtual void v26_40_2();
    virtual void v26_40_3();
    virtual void v26_40_4();
    virtual void v26_40_5();
    virtual void v26_40_6();
    virtual void v26_40_7();
    virtual void v26_40_8();
    virtual void v26_40_9();
#endif
    virtual float V64();
};

// The number of a part of a picture (-1 when there is none).
struct Handle_004ccec0 {
    Handle_004ccec0(const Handle_004ccec0 &o);
    unsigned m_00;
};

#if VERSION > 8
// (FITTED: Set has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline          // (FITTED: no copy; the editor has no free place for one)
#endif
    int Second() const { return m_04; }
    int m_00;
    int m_04;
};
#endif
class Reg_0058e3e0 {
public:
    int m_pad[1];
    int m_04;
    Handle_004ccec0 FUN_004ccec0(int a, int b, int c, int d, int e, int f);
    int Set() const { return m_04; }
    Zone_0058e3e0 *FUN_004cc9c0(int a);
#if VERSION >= V1_0_0_26
    Frame_00504e50 *FUN_004ccbb0(int id, int index);
#endif
};

class Target_0058e3e0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual bool V4(int a, unsigned col, float f);
    virtual void V5();
    virtual void V6(Reg_0058e3e0 *r, int k);
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10(int a);
    int m_pad[(0x14 - 4) / 4];
    int m_14;
    int m_pad2[(0x70 - 0x18) / 4];
    Class_005f8ed0 *m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
#if VERSION > 8       // (the names are ours)
    void Set78(int v);
    void Set7c(int v);
    void Set80(int v);
    void Set70(Class_005f8ed0 *p);
    void Set14(int v);
#endif
};

struct Item_0058e3e0 {
    int m_00;
#if VERSION >= V1_0_0_26
    char v26_04[4];
#endif
    int m_04;
    int m_08;
    int m_0c;
#if VERSION < V1_0_0_26
    int m_pad[(0x1c - 0x10) / 4];
#endif
    int m_1c;
    int m_pad2[(0x38 - 0x20) / 4];
#if VERSION >= V1_0_0_26
    char v26_38[8];
#endif
    Target_0058e3e0 *m_38;
};

// Base of IsoUnitIMG (another object file).
class UnitIMG {
public:
    UnitIMG(int a);
    ~UnitIMG();
#if VERSION >= V1_0_0_26
    virtual bool V0(int);
    virtual bool FUN_v26_0056e8a0();
    virtual void V2(char);
    virtual bool V3();
    virtual bool V5(UnitIMG *);
    virtual Colour_v26_0056e2f0 FUN_v26_0056e550(int);
    virtual int V8();
    virtual IsoUnitIMGPartEntry *V9(int, int);
    virtual IsoUnitIMGPartEntry *V10(int);
    virtual bool V11(UnitIMGPartEntry *, int *);
    virtual bool FUN_0058e280(int);
    virtual bool V14(int);
    virtual void V15();
    virtual void FUN_0058ec90();
    virtual int FUN_v26_0056e4d0(int);
    virtual int V20(int, int);
    virtual void FUN_v26_0056e610(int);
    virtual void V23();
    virtual void FUN_v26_0056e660(int);
    virtual void V13();
    virtual void V25(int, int);
    virtual int FUN_v26_0056e530(int);
    virtual void V29(int, int);
    virtual bool V30(int, int);
    virtual int V31(int);
    virtual void V32(int);
    virtual void V33();
    virtual bool V34(int);
    virtual int FUN_v26_0056ebe0();
    virtual void FUN_0058ebe0(UnitIMGPartEntry *);
    virtual void FUN_0058e4d0(int);
    virtual void V37();
    virtual void FUN_v26_0056f2c0();
    virtual void FUN_v26_0056f0e0(UnitIMGPartEntry *);
    virtual void V4();
    virtual int V38(int);
    virtual void FUN_0058e260();
    virtual void V41(int, int);
#else
    virtual bool V0(int);
    virtual bool V1();
    virtual void V2(char);
    virtual bool V3();
    virtual void V4();
    virtual bool V5(UnitIMG *);
    virtual Colour_v26_0056e2f0 V6(UnitIMGPartEntry *);
    virtual Colour_v26_0056e2f0 V7(int);
    virtual int V8();
    virtual IsoUnitIMGPartEntry *V9(int, int);
    virtual IsoUnitIMGPartEntry *V10(int);
    virtual bool V11(UnitIMGPartEntry *, int *);
    virtual bool FUN_0058e280(int);
    virtual void V13();
    virtual bool V14(int);
    virtual void V15();
    virtual bool FUN_0058e3e0(Item_0058e3e0 *);
    virtual void FUN_0058ec90();
    virtual int V18(UnitIMGPartEntry *);
    virtual int V19(int);
    virtual int V20(int, int);
    virtual void V21(UnitIMGPartEntry *);
    virtual void V22(int);
    virtual void V23();
    virtual void V24(UnitIMGPartEntry *, int);
    virtual void V25(int, int);
    virtual int V26(UnitIMGPartEntry *);
    virtual int V27(int);
    virtual bool V28(UnitIMGPartEntry *, int);
    virtual void V29(int, int);
    virtual int V30(int, int);
    virtual int V31(int);
    virtual void V32(int);
    virtual void V33();
    virtual bool V34(int);
    virtual void FUN_0058ebe0(UnitIMGPartEntry *);
    virtual void FUN_0058e4d0(int);
    virtual void V37();
    virtual int V38(int);
    virtual void FUN_0058e260();
    virtual void V40(UnitIMGPartEntry *, int);
    virtual void V41(int, int);
#endif
#if VERSION >= V1_0_0_26
    Reg_0058e3e0 *m_0c;
    int m_04;
    int m_08;
    Class_Window *m_10;
    int m_14;
#else
    int m_04;
    int m_08;
    Reg_0058e3e0 *m_0c;
    Class_Window *m_10;
    int m_14;
#endif
};

struct Vec_005fb6b0 {
#if VERSION > 8
    float x, y, z;
#else
    int x, y, z;
#endif
};

class Class_005fb6b0 {
public:
    Vec_005fb6b0 *FUN_005fb6b0(Vec_005fb6b0 *out, const Vec_005fb6b0 *in);
};

// A class with a destroy slot (slot 0, takes flags) and a slot 1 that releases it.
class Class_005f8ed0 {
public:
    Class_005f8ed0(int a, int b);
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
    virtual int V11(int a);
    void FUN_005f92f0(Light_005f92f0 *light, Class_Scale24 *view);
    void FUN_005f9a60(Rect_004ced30 *rect);
    void SetPlace(const Vec3f &v)
    {
#if VERSION > 8
        Vec3f &to = *(Vec3f *)&m_28;        // the place named first, then filled
        to.x = v.x;
        to.y = v.y;
        to.z = v.z;
#else
        m_28.x = v.x;
        m_28.y = v.y;
        m_28.z = v.z;
#endif
    }
    char m_pad[0x24];
    Vec3f m_28;
    int m_34[2];
    int m_3c;
    Vec3f m_40;
    Class_005fb6b0 m_4c;
#if VERSION > 8       // (the names are ours)
    Vec3f *At40();
    Class_005fb6b0 &At4c();
#endif
    char m_pad2[0xa8 - 0x48 - 4];
};

struct Info_004cd220 {
    int m_00;
    unsigned m_04;
    int m_08;
    int m_0c;
};

class Class_004cd220 {
public:
    Info_004cd220 *FUN_004cd220(int id);
#if VERSION >= V1_0_0_26
    struct Refs { char m_00[0x14]; int m_14; } *m_00;
#endif
};

class IsoUnitIMGPartEntry : public UnitIMGPartEntry {
public:
    IsoUnitIMGPartEntry();
    virtual ~IsoUnitIMGPartEntry();
#if VERSION >= V1_0_0_26
    virtual Frame_00504e50 *FUN_v26_005a9b40();
#endif
    virtual Point3 V1();
    virtual bool V3(unsigned *out);
    virtual void V4();
    virtual void V6();
    virtual void V7(Class_004cd220 *mgr, int id);
#if VERSION >= V1_0_0_26
    virtual bool FUN_0058e3e0();
#endif
    virtual int FUN_0058f070();
    virtual void FUN_0058e010(const Vec_005fb6b0 *a, Vec_005fb6b0 *out);
    Rect_004ced30 m_28;
    Class_005f8ed0 *m_38;
    int m_3c;
    bool Shown() const { return (m_10 & 9) == 0; }
#if VERSION > 8
    UnitIMG *List();       // (the name is ours)
    bool Has38();       // (the name is ours)
#define Frame_v1522(p) ((p)->m_38 ? 0 : (p)->m_14)     // (these are written out: the program has no copy of them)
#else
    int Frame() const { return m_38 ? 0 : m_14; }
#endif
#if VERSION <= 8       // (written out there: no equal copy is free for it)
    int Kind() const { return m_04; }
#endif
};

// A place on the screen.
#if VERSION > 8
#if PROGRAM_OF_9 == 2
#define Vec2f Vec2_00515c20          // (one class in the program: its constructor is one copy, 004d38a0)
#else
#define Vec2f Class_Vec2_005fbb50     // (its one name in the program)
#endif
#endif
struct Vec2f {
    Vec2f(float a, float b) : x(a), y(b) {}
    float x, y;
};

// The view: how places in the world come out on the screen.
struct Class_Scale24 {
    Vec2f Project(const Vec3f &v) const { return Vec2f(v.x * m_24, v.y * m_28 - v.z * m_2c); }
    int m_pad[0x24 / 4];
    float m_24;
    float m_28;
    float m_2c;
    Fix m_30;
    Fix m_34;
#if VERSION > 8
    void FUN_v1522_00621060(int x, int y, int *out);
#endif
};

extern Class_Scale24 *gS_006faa44;

#if VERSION <= 8
// The frame of an animation of n frames that goes with a frame of one of count frames.
#if VERSION > 8
__forceinline int ScaleFrame(int frame, int count, int n)
#else
inline int ScaleFrame(int frame, int count, int n)
#endif
{
    int r = frame;
    if (count != 0) {
        if (count < n)
            r = n / count * frame;
        else if (n != 0 && count > n)
            r = frame / ((count + n - 1) / n);
    }
    return r;
}
#else
#define Empty_v1522(o) (((o).l >= (o).r || (o).t >= (o).b) ? true : false)
#define OffsetBy_v1522(o, x, y) { int dy_ = y; int dx_ = x; (o).l += dx_; (o).r += dx_; (o).t += dy_; (o).b += dy_; }
// The frame of an animation of n frames that goes with a frame of one of count frames.
#define ScaleFrame_v1522(at, frame, count, n) { int n_ = n; int r_ = frame; if (count != 0) { if (count < n_) r_ = n_ / count * frame; \
    else if (n_ != 0 && count > n_) r_ = frame / ((count + n_ - 1) / n_); } at = r_; }
#endif

// Controls array of IsoUnitIMGPartEntry (0x40 bytes each).
class IsoUnitIMG : public UnitIMG {
public:
    IsoUnitIMG(int a);
    ~IsoUnitIMG();
    virtual int V8();
    virtual IsoUnitIMGPartEntry *V9(int key, int n);
    virtual IsoUnitIMGPartEntry *V10(int i);
    virtual bool FUN_0058e280(int n);
    virtual void FUN_0058ec90();
    virtual void FUN_0058ebe0(UnitIMGPartEntry *u);
    virtual void FUN_0058e4d0(int a);
    virtual void FUN_0058e260();
    virtual bool V42(int i, Zone_0058e3e0 *seq, Cell_00504e50 *cell, Rect_004ced30 *out);
    virtual bool V43(Class_0058ee60 *u, int i, Zone_0058e3e0 *seq, Cell_00504e50 *cell, int x, int y, int dx, int dy);
    
    
    bool FUN_0058e670(int idx, Rect_004ced30 *out, int x, int y);
    bool FUN_0058e500(Rect_004ced30 *out, char flag);
#if VERSION < V1_0_0_26
    virtual bool FUN_0058e3e0(Item_0058e3e0 *item);
#endif
    
    int m_18;
    IsoUnitIMGPartEntry *m_1c;
    
};

// A window pointer with a flag at +0x14 (class not identified).


// Class not identified; slot 3 says whether it is active.
class Class_0058e4d0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual bool V3();
    
};

class Class_Notify {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3(int a);
};

class Class_Global {
public:
    int m_pad[7];
    Class_Notify *m_1c;
};

extern Class_Global *gE_006fa87c;

// FUNCTION 0x0058dde0
IsoUnitIMGPartEntry::IsoUnitIMGPartEntry()
{
    m_28.b = 0;
    m_28.r = 0;
    m_28.t = 0;
    m_28.l = 0;
    m_38 = 0;
#if VERSION >= V1_0_0_26
    m_3c = 0;
#else
    m_3c = 0x7fff;
#endif
}

// FUNCTION 0x0058de10
IsoUnitIMGPartEntry::~IsoUnitIMGPartEntry()
{
    if (m_38) {
        m_38->V1();
        m_38 = 0;
    }
}

// FUNCTION 0x0058de70
#if VERSION >= V1_0_0_26
#if VERSION <= 8
void IsoUnitIMGPartEntry::V6()
{
    if (m_38) {
        m_38->V1();
        m_38 = 0;
    }
    if (m_3c) {
        Class_Window *w = m_24->m_10;
#if VERSION > 8
        Class_WinSub *s = w->m_84;
        if (w->m_84)
            s->m_30->V2((int)this);
#else
        if (w->m_84)
            w->m_84->m_30->V2((int)this);
#endif
    }
    m_10 |= 8;
}
#endif
#else
void IsoUnitIMGPartEntry::V6()
{
    if (m_38) {
        m_38->V1();
        m_38 = 0;
    }
    if (m_3c >= 0) {
        Class_Window *w = m_24->m_10;
        if (w->m_84)
            w->m_84->m_30->V2(m_3c);
        m_3c = 0x7fff;
    }
    m_10 |= 8;
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION v26 0x005a9b40
Frame_00504e50 *IsoUnitIMGPartEntry::FUN_v26_005a9b40()
{
    return v26_04->FUN_004ccbb0(m_04, Frame());
}
#endif
#endif

// FUNCTION 0x0058dec0
void IsoUnitIMGPartEntry::V4()
{
    FUN_00556b80();
#if VERSION < V1_0_0_26
    m_3c = 0x7fff;
#endif
    m_28.b = 0;
    m_28.r = 0;
    m_28.t = 0;
    m_28.l = 0;
    m_38 = 0;
#if VERSION >= V1_0_0_26
    m_3c = 0;
#endif
}

// FUNCTION 0x0058def0
#if VERSION >= V1_0_0_26
#if VERSION <= 8
void IsoUnitIMGPartEntry::V7(Class_004cd220 *mgr, int id)
{
    if (mgr->m_00)
        mgr->m_00->m_14++;
    v26_04 = (Reg_0058e3e0 *)mgr;
    m_04 = id;
    Info_004cd220 *info = mgr->FUN_004cd220(id);
#if VERSION > 8
    Class_005f8ed0 *val;
#endif
    if (info == 0 || (info->m_04 & 1) == 0) {
        m_10 |= 2;
#if VERSION > 8
    } else if ((val = m_38) == 0) {
#else
    } else if (m_38 == 0) {
#endif
        m_38 = new Class_005f8ed0(info->m_08, info->m_0c);
    }
}
#endif
#else
void IsoUnitIMGPartEntry::V7(Class_004cd220 *mgr, int id)
{
    Info_004cd220 *info = mgr->FUN_004cd220(id);
    if (info == 0 || (info->m_04 & 1) == 0) {
        m_10 |= 2;
    } else if (m_38 == 0) {
        m_38 = new Class_005f8ed0(info->m_08, info->m_0c);
    }
    m_04 = id;
    m_0c = 0;
    m_14 = 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0058df90
bool IsoUnitIMGPartEntry::V3(unsigned *out)
{
#if VERSION >= V1_0_0_26
    if (m_18 && (m_10 & 0xf000) == 0x1000) {
#else
    if (m_18) {
#endif
        if (g_00650038) {
            if (m_18->m_3c != 1.0) {
                unsigned v = (*out & 0xffffff08) | 8;
                *out = v;
                *out = (((unsigned)(int)((1.0 - m_18->m_3c) * 9.0) & 0xffff) << 8) | (v & 0xff0000ff);
                return true;
            }
        } else {
            *out &= 0xff000000;
            return true;
        }
    }
    return false;
}
#endif

#if VERSION > 8
// One vector into another (LIKELY its own operator=).
static inline void Set_v1522(Vec_005fb6b0 *out, const Vec_005fb6b0 *a)
{
    out->x = a->x;
    out->y = a->y;
    out->z = a->z;
}
#endif
#if VERSION <= 8
// FUNCTION 0x0058e010
void IsoUnitIMGPartEntry::FUN_0058e010(const Vec_005fb6b0 *a, Vec_005fb6b0 *out)
{
    Vec_005fb6b0 tmp;
#if VERSION > 8
    // (both ways copy; the compiler joins the two copies)
    if (m_38) {
        Class_005fb6b0 &t = m_38->m_4c;
        {
        Vec_005fb6b0 *out_1 = out;
        const Vec_005fb6b0 *a_1 = t.FUN_005fb6b0(&tmp, a);
        out_1->x = a_1->x; out_1->y = a_1->y; out_1->z = a_1->z;
        }
    } else {
        {
        Vec_005fb6b0 *out_2 = out;
        const Vec_005fb6b0 *a_2 = a;
        out_2->x = a_2->x; out_2->y = a_2->y; out_2->z = a_2->z;
        }
    }
#else
    if (m_38)
        a = m_38->m_4c.FUN_005fb6b0(&tmp, a);
    out->x = a->x;
    out->y = a->y;
    out->z = a->z;
#endif
}
#endif

// A distance in pixels, in the fixed point units of the view.
inline Fix PerView(int d, const Fix &by) { return Fix(d) / by; }

#if VERSION <= 8
// FUNCTION 0x0058e050
Point3 IsoUnitIMGPartEntry::V1()
{
#if VERSION >= V1_0_0_26
    if (m_18 && (m_10 & 0xf000) == 0x1000)
#else
    if (m_18)
#endif
        return m_18->m_08;
    if (m_20 == 0)
        return Point3(0, 0, 0);
#if VERSION >= V1_0_0_26
    Reg_0058e3e0 *reg = v26_04;
#else
    Reg_0058e3e0 *reg = m_24->m_0c;
#endif
    int frame = 0;
    int count = 0;
    if (m_20->Shown()) {
        int own = m_20->m_14;
        frame = m_20->m_38 ? 0 : own;
#if VERSION > 8
        int kind = m_20->m_04;
        count = reg->FUN_004cc9c0(kind)->m_08;
#else
        count = reg->FUN_004cc9c0(m_20->Kind())->m_08;
#endif
        if (frame >= count)
            frame %= count;
    }
    Zone_0058e3e0 *seq = reg->FUN_004cc9c0(m_04);
    int at = ScaleFrame(frame, count, seq->m_08);
    int dx = 0;
    int dy = 0;
    Frame_00504e50 *f = seq->Frame(at);
    if (f) {
        dx = f->m_50;
        dy = f->m_52;
    }
#if VERSION >= V1_0_0_26
#if VERSION > 8
    if ((m_10 & 0xf000) == 0x2000) {
        Offset_005a9d30 *own = v26_10;
        if (own) {
            dx += own->m_14;
            dy += own->m_18;
        }
#else
    if ((m_10 & 0xf000) == 0x2000 && v26_10) {
        dx += v26_10->m_14;
        dy += v26_10->m_18;
#endif
    }
#endif
    Point3 off;
    Class_Scale24 *view = gS_006faa44;
#if VERSION > 8
    off.x = Fix(dx) / gS_006faa44->m_30;
#else
    off.x = PerView(dx, view->m_30);
#endif
#if VERSION > 8
    off.y = Fix(dy) / view->m_34;
#else
    off.y = PerView(dy, view->m_34);
#endif
    off.z = Fix(0);
    return off + m_20->V1();
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION 0x0058e3e0
bool IsoUnitIMGPartEntry::FUN_0058e3e0()
{
    bool ok = false;
    Target_0058e3e0 *t = (Target_0058e3e0 *)m_38;
    if (t != 0) {
        Reg_0058e3e0 *reg = v26_04;
        unsigned c = reg->FUN_004ccec0(m_04, 0, m_0c, 0, 0, 0).m_00;
        if (c != 0xffffffff && t->V4(reg->Set(), c & 0xffffff, 1.0f)) {
            t->V6(reg, 2);
            if (m_1c != 0) {
                IsoUnitIMGPartEntry *d = m_20;
                if (d != 0 && d->m_38 != 0) {
                    Zone_0058e3e0 *z = reg->FUN_004cc9c0(m_04);
                    if (z != 0) {
                        t->m_70 = d->m_38;
                        int *q = z->m_18;
                        if (q != 0) {
#if VERSION > 8
                            Class_005f8ed0 *obj = d->m_38;
                            t->V10(obj->V11(*q));
#else
                            t->V10(d->m_38->V11(*q));
#endif
                            t->m_78 = q[1];
                            t->m_7c = q[2];
                            t->m_80 = q[2];
                        }
                        t->m_14 = 1;
                    }
                }
            }
            ok = true;
        }
    }
    return ok;
}
#endif
#endif

// FUNCTION 0x0058e1d0
IsoUnitIMG::IsoUnitIMG(int a)
    : UnitIMG(a)
{
    m_1c = 0;
}

#if VERSION <= 8
// FUNCTION 0x0058e1f0
IsoUnitIMG::~IsoUnitIMG()
{
    delete[] m_1c;
    m_08 = 0;
    m_1c = 0;
}
#endif

// FUNCTION 0x0058e260
void IsoUnitIMG::FUN_0058e260()
{
    delete[] m_1c;
    m_08 = 0;
    m_1c = 0;
}

#if VERSION <= 8
// FUNCTION 0x0058e280
bool IsoUnitIMG::FUN_0058e280(int n)
{
    IsoUnitIMGPartEntry *arr;
    if (n != 0) {
        arr = new IsoUnitIMGPartEntry[n];
        int i = 0;
        while (i < m_08 && i < n) {
#if VERSION >= V1_0_0_26
            arr[i] = m_1c[i];
#else
            arr[i].m_08 = m_1c[i].m_08;
            arr[i].m_18 = m_1c[i].m_18;
#endif
            arr[i].m_24 = this;
            i++;
        }
        while (i < n) {
            arr[i].m_24 = this;
            i++;
        }
    } else {
        arr = 0;
    }
    FUN_0058e260();
    m_1c = arr;
    m_08 = n;
    return true;
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x0058e3e0
bool IsoUnitIMG::FUN_0058e3e0(Item_0058e3e0 *item)
{
    bool ok = false;
    if (item != 0) {
        Target_0058e3e0 *t = item->m_38;
        if (t != 0) {
            Reg_0058e3e0 *reg = m_0c;
            unsigned c = reg->FUN_004ccec0(item->m_04, 0, item->m_0c, 0, 0, 0).m_00;
#if VERSION > 8
            if (c != 0xffffffff && t->V4(((const Pair_0043f3e0 *)reg)->Second(), c & 0xffffff, 1.0f)) {
#else
            if (c != 0xffffffff && t->V4(reg->Set(), c & 0xffffff, 1.0f)) {
#endif
                t->V6(reg, 2);
                if (item->m_1c != 0) {
                    IsoUnitIMGPartEntry *d = V9(0, 0);
                    if (d != 0 && d->m_38 != 0) {
                        Zone_0058e3e0 *z = reg->FUN_004cc9c0(item->m_04);
                        if (z != 0) {
                            t->m_70 = d->m_38;
                            int *q = z->m_18;
                            if (q != 0) {
                                t->V10(d->m_38->V11(*q));
                                t->m_78 = q[1];
                                t->m_7c = q[2];
                                t->m_80 = q[2];
                            }
                            t->m_14 = 1;
                        }
                    }
                }
                ok = true;
            }
        }
    }
    return ok;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0058e4d0
void IsoUnitIMG::FUN_0058e4d0(int a)
{
    if (V3() && gE_006fa87c)
        gE_006fa87c->m_1c->V3(a);
}
#endif

#if VERSION <= 8
// FUNCTION 0x0058e500
bool IsoUnitIMG::FUN_0058e500(Rect_004ced30 *out, char flag)
{
    Rect_004ced30 r;
    if (flag != 0) {
        Rect_004ced30 e;
#if VERSION > 8
        Vec3f v(m_10->FUN_0054bd50());
        Vec2f p((Vec2f(v.x * gS_006faa44->m_24, v.y * gS_006faa44->m_28 - v.z * gS_006faa44->m_2c)));
#else
        Vec2f p(gS_006faa44->Project(m_10->FUN_0054bd50()));
#endif
        int ix = (int)p.x;
        r.l = r.r = ix;
        int iy = (int)p.y;
        r.t = r.b = iy;
        m_10->FUN_00555e30(ix, iy);
        for (int i = 0; i < m_18; i++) {
            if (FUN_0058e670(i, &e, ix, iy))
                FUN_004ced30(&e, &r);
        }
    } else {
#if VERSION > 8
        {
        int x_1 = m_10->m_b8;
        int y_1 = m_10->m_bc;
        r.l = r.r = x_1; r.t = r.b = y_1;
        }
#else
        r.SetPoint(m_10->m_b8, m_10->m_bc);
#endif
        for (int i = 0; i < m_18; i++) {
            IsoUnitIMGPartEntry *a = m_1c;
            for (int j = 0; j < m_18; j++, a++) {
                if (a->Shown())
                    FUN_004ced30(&a->m_28, &r);
            }
        }
    }
    if (out)
        *out = r;
    return !r.IsEmpty();
}
#endif

#if VERSION <= 8
// FUNCTION 0x0058e670
bool IsoUnitIMG::FUN_0058e670(int idx, Rect_004ced30 *out, int x, int y)
{
    Rect_004ced30 r;
    IsoUnitIMGPartEntry *e = &m_1c[idx];
    if (e->Shown()) {
#if VERSION >= V1_0_0_26
    unsigned side = ((unsigned)e->m_10 >> 8) & 0xf;
#else
    unsigned side = (e->m_10 >> 8) & 0xf;
#endif
    int sx, sy;
#if VERSION > 8
    if ((unsigned char)((((unsigned)e->m_10 >> 2) & 1) != 0)) {
#else
    if (e->Flag(2)) {
#endif
        Vec3f v(e->V1());
#if VERSION > 8
        Vec2f p((Vec2f(v.x * gS_006faa44->m_24, v.y * gS_006faa44->m_28 - v.z * gS_006faa44->m_2c)));
#else
        Vec2f p(gS_006faa44->Project(v));
#endif
        sx = (int)p.x;
        sy = (int)p.y;
    } else if (side == 1) {
        Vec3f v(m_10->FUN_0054bd50());
        v.z = m_10->m_84->FUN_0042b660()->FUN_005515f0(v.x, v.y).ToFloat();
#if VERSION > 8
        Vec2f p((Vec2f(v.x * gS_006faa44->m_24, v.y * gS_006faa44->m_28 - v.z * gS_006faa44->m_2c)));
#else
        Vec2f p(gS_006faa44->Project(v));
#endif
        sx = (int)p.x;
        sy = (int)p.y;
    } else {
        sx = x;
        sy = y;
    }
    if (V3()) {
        Rect_004ced30 b;
        IsoUnitIMGPartEntry *first = m_1c;
        int count = 0;
#if VERSION < V1_0_0_26
        Reg_0058e3e0 *reg = m_0c;
#endif
        int frame = 0;
        int dx = 0;
        int dy = 0;
        int mode = 0;
        if (first->Shown()) {
            mode = first->m_14;
            frame = first->Frame();
#if VERSION >= V1_0_0_26
            count = first->v26_04->FUN_004cc9c0(first->m_04)->m_08;
#else
            count = reg->FUN_004cc9c0(first->m_04)->m_08;
#endif
            if (frame >= count)
                frame %= count;
        }
        r.t = r.b = sy;
        r.l = r.r = sx;
        int own = e->m_14;
        int f = e->m_38 ? 0 : own;
#if VERSION >= V1_0_0_26
        Zone_0058e3e0 *seq = e->v26_04->FUN_004cc9c0(e->m_04);
#else
        Zone_0058e3e0 *seq = reg->FUN_004cc9c0(e->m_04);
#endif
#if VERSION > 8
        int &n = seq->m_08;
#else
        int n = seq->m_08;
#endif
        if (idx == 0) {
            if (f >= n)
                f %= n;
            dy = 0;
            dx = 0;
        } else {
            frame = ScaleFrame(frame, count, n);
#if VERSION > 8
            Frame_00504e50 *p = frame < n ? seq->m_24 + frame : 0;
#else
            Frame_00504e50 *p = seq->Frame(frame);
#endif
            if (p) {
                dx = p->m_50;
                dy = p->m_52;
            }
#if VERSION >= V1_0_0_26
            if ((e->m_10 & 0xf000) == 0x2000 && e->v26_10) {
                dx += e->v26_10->m_14;
                dy += e->v26_10->m_18;
            }
#endif
            if (!e->m_38 && (e->m_10 & 2))
                f = frame;
        }
        if (f < n) {
            Frame_00504e50 *p = &seq->m_24[f];
            if (e->m_0c < p->m_58) {
                for (int k = 0; k < p->m_56; k++) {
                    Cell_00504e50 *cell = p->FUN_00504e50(e->m_0c, k);
                    if (cell->Visible() && cell->Side() == side) {
                        unsigned kind = cell->m_00 & 0x18000000;
                        if (kind == 0) {
#if VERSION >= V1_0_0_26
                            Surface_004f1980 *s =
                                FUN_v26_004fc790(e->v26_04->Set(), cell->m_00 & 0xffffff, g_v26_00677620);
#else
                            Surface_004f1980 *s = FUN_004eb9d0(reg->Set(), cell->m_00 & 0xffffff);
#endif
                            if (s) {
                                s->FUN_004f1980(cell->Mirrored());
                                int px = cell->m_04 - s->m_18 + dx + sx;
                                if (px < r.l)
                                    r.l = px;
                                px += s->m_10;
                                if (px > r.r)
                                    r.r = px;
                                int py = cell->m_06 - s->m_1c + dy + sy;
                                if (py < r.t)
                                    r.t = py;
                                py += s->m_0c;
                                if (py > r.b)
                                    r.b = py;
                            }
                        } else if (kind == 0x10000000) {
                            Class_005f8ed0 *m = e->m_38;
                            if (m) {
                                m->V2();
#if VERSION > 8
                                m->m_3c = ((((unsigned)e->m_10 & 2) ? mode : 0) + own) << 3;
#else
                                m->m_3c = (((e->m_10 & 2) ? mode : 0) + own) << 3;
#endif
                                Vec3f v(m_10->FUN_0054bd50());
                                m->SetPlace(v);
                                Class_WinSub *w = m_10->m_84;
                                if (idx == 0)
                                    w->m_80->FUN_00551800(&m->m_40, v.x, v.y);
                                m->FUN_005f92f0(&w->m_5c, gS_006faa44);
                                m->FUN_005f9a60(&b);
                                FUN_004ced30(&b, &r);
                            }
                        } else if (kind == 0x8000000) {
                            if (V42(idx, seq, cell, &b)) {
                                b.Offset(cell->m_04 + dx + sx, cell->m_06 + dy + sy);
                                FUN_004ced30(&b, &r);
                            }
                        }
                    }
                }
            }
        }
        e->m_28 = r;
    }
    if (out)
        *out = r;
    return !r.IsEmpty();
    }
    return false;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0058ebe0
void IsoUnitIMG::FUN_0058ebe0(UnitIMGPartEntry *u)
{
    if ((u->m_10 & 9) == 0) {
        int t = 0;
        V11(u, &t);
#if VERSION > 8
        if (!(unsigned char)((((unsigned)u->m_10 >> 2) & 1) != 0)) {
#else
        if (!u->Flag(2)) {
#endif
            Vec3f v(m_10->FUN_0054bd50());
#if VERSION > 8
            Vec2f p((Vec2f(v.x * gS_006faa44->m_24, v.y * gS_006faa44->m_28 - v.z * gS_006faa44->m_2c)));
#else
            Vec2f p(gS_006faa44->Project(v));
#endif
            FUN_0058e670(t, 0, (int)p.x, (int)p.y);
        } else {
            FUN_0058e670(t, 0, 0, 0);
        }
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x0058ec90
void IsoUnitIMG::FUN_0058ec90()
{
    if (m_14)
        m_10->V45();
    m_10->V48(1);
    Class_SlotHolder *h = m_10->m_84->m_30;
    if (h)
        h->V6(m_10);
}
#endif

#if VERSION <= 8
// FUNCTION 0x0058ecd0
IsoUnitIMGPartEntry *IsoUnitIMG::V9(int key, int n)
{
    int i = 0;
    int count = m_18;
    IsoUnitIMGPartEntry *e = m_1c;
    while (count--) {
        if (e->m_1c == key && i++ == n)
            return e;
        e++;
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0058ed10
IsoUnitIMGPartEntry *IsoUnitIMG::V10(int i)
{
    return &m_1c[i];
}
#endif

#if VERSION <= 8
// FUNCTION 0x0058ed20
int IsoUnitIMG::V8()
{
    if (m_18 && m_1c)
        return 1;
    return 0;
}
#endif

#if VERSION > 8
#endif

#if VERSION <= 8
// FUNCTION 0x0058ed40
bool IsoUnitIMG::V42(int i, Zone_0058e3e0 *seq, Cell_00504e50 *cell, Rect_004ced30 *out)
{
    Class_Window *w = m_10->V102(1, FUN_0054bae0, i, 0);
    if (w != 0) {
        Class_004cef40 text;
        text.FUN_004cfda0(0x39304d53);
        char buf[128];
#if VERSION >= V1_0_0_26
        int amount = w->m_ac;
        sprintf(buf, "%d", amount);
#else
        sprintf(buf, "%d", w->m_ac);
#endif
        text.FUN_004cf9a0(buf);
        text.FUN_004cfe30(0x80ffffff);
        text.m_14 = 5;
        int width, height;
        text.FUN_004d0d20(&width, &height, 0);
        out->l = -(width / 2);
        out->t = -(height / 2);
        out->r = out->l + width;
        out->b = out->t + height;
        return true;
    }
    return false;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0058ee60
bool IsoUnitIMG::V43(Class_0058ee60 *u, int i, Zone_0058e3e0 *seq, Cell_00504e50 *cell, int x, int y, int dx, int dy)
{
    if (u->V64() == 1.0) {
        Class_Window *w = m_10->V102(1, FUN_0054bae0, i, 0);
        if (w != 0) {
            Class_004cef40 text;
            text.FUN_004cfda0(0x39304d53);
            char buf[128];
#if VERSION >= V1_0_0_26
            int amount = w->m_ac;
            sprintf(buf, "%d", amount);
#else
            sprintf(buf, "%d", w->m_ac);
#endif
            text.FUN_004cf9a0(buf);
            text.FUN_004cfe30(0x80ffffff);
            text.m_14 = 5;
            int width, height;
            text.FUN_004d0d20(&width, &height, 0);
            Rect_004ced30 r;
            r.l = -(width / 2);
            r.t = -(height / 2);
            r.r = r.l + width;
            r.b = r.t + height;
            r.Offset(cell->m_04 + x + dx, cell->m_06 + y + dy);
            text.SetRect(r);
            text.FUN_004d0540(0, 0, 0);
            return true;
        }
    }
    return false;
}
#endif

#if VERSION > 8
#endif

#if VERSION > 8
#endif

#if VERSION > 8
#endif

#if VERSION > 8

// FUNCTION 0x0058e280
bool IsoUnitIMG::FUN_0058e280(int n)
{
    IsoUnitIMGPartEntry *arr;
    if (n != 0) {
        arr = new IsoUnitIMGPartEntry[n];
        int i = 0;
        while (i < m_08 && i < n) {
#if VERSION >= V1_0_0_26
            arr[i] = m_1c[i];
#else
            arr[i].m_08 = m_1c[i].m_08;
            arr[i].m_18 = m_1c[i].m_18;
#endif
            arr[i].m_24 = this;
            i++;
        }
        while (i < n) {
            arr[i].m_24 = this;
            i++;
        }
    } else {
        arr = 0;
    }
    FUN_0058e260();
    m_1c = arr;
    m_08 = n;
    return true;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// (empty in the editor)
// FUNCTION v902 0x004d55a0
void IsoUnitIMG::FUN_0058e4d0(int a)
{
}
#endif

// FUNCTION 0x0058ecd0
IsoUnitIMGPartEntry *IsoUnitIMG::V9(int key, int n)
{
    int i = 0;
    int count = m_18;
    IsoUnitIMGPartEntry *e = m_1c;
    while (count--) {
        if (e->m_1c == key && i++ == n)
            return e;
        e++;
    }
    return 0;
}

// FUNCTION 0x0058ed10
IsoUnitIMGPartEntry *IsoUnitIMG::V10(int i)
{
    return &m_1c[i];
}

// FUNCTION 0x0058ed20
int IsoUnitIMG::V8()
{
    if (m_18 && m_1c)
        return 1;
    return 0;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// (empty in the editor)
// FUNCTION v902 0x004d5620
bool IsoUnitIMG::V42(int i, Zone_0058e3e0 *seq, Cell_00504e50 *cell, Rect_004ced30 *out)
{
    return false;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (empty in the editor)
// FUNCTION v902 0x004d5630
bool IsoUnitIMG::V43(Class_0058ee60 *u, int i, Zone_0058e3e0 *seq, Cell_00504e50 *cell, int x, int y, int dx, int dy)
{
    return false;
}
#endif

// (nothing calls them; whose they are: NOT KNOWN. The first has the name src/engine/OrderTracker.cpp needs a place for: LIKELY)
struct ClassInfo;
struct ClassRef {
    char m_00[0x14];
    ClassInfo *m_14;
    const ClassInfo *Info() const;
};

// FUNCTION v1522 0x006207e0
inline const ClassInfo *ClassRef::Info() const
{
    return m_14;
}

// FUNCTION v1522 0x006207f0
inline Vec3f *Class_005f8ed0::At40()
{
    if (0) ((ClassRef *)0)->Info();     // FITTED: the copy of an inline function
    return &m_40;
}


// FUNCTION v1522 0x00620800
inline void Target_0058e3e0::Set78(int v)
{
    m_78 = v;
}


// FUNCTION v1522 0x00620810
inline void Target_0058e3e0::Set7c(int v)
{
    m_7c = v;
}

// FUNCTION v1522 0x00620820
inline void Target_0058e3e0::Set80(int v)
{
    m_80 = v;
}

// FUNCTION v1522 0x00620830
inline void Target_0058e3e0::Set70(Class_005f8ed0 *p)
{
    m_70 = p;
}

// FUNCTION v1522 0x00620840
inline Class_005fb6b0 &Class_005f8ed0::At4c()
{
    return m_4c;
}

// FUNCTION v1522 0x00620850
inline void Target_0058e3e0::Set14(int v)
{
    m_14 = v;
}

// FUNCTION v1522 0x00620860
inline UnitIMG *IsoUnitIMGPartEntry::List()
{
    return m_24;
}

// FUNCTION 0x0058f070
int IsoUnitIMGPartEntry::FUN_0058f070()
{
    return (int)m_38;
}


// FUNCTION v1522 0x00620880
inline bool IsoUnitIMGPartEntry::Has38()
{
    return m_38 != 0;
}

void IsoUnitIMGPartEntry::V6()
{
    if (m_38) {
        m_38->V1();
        m_38 = 0;
    }
    if (m_3c) {
#if VERSION > 8
        Class_Window *w = List()->m_10;
#else
        Class_Window *w = m_24->m_10;
#endif
#if VERSION > 8
        Class_WinSub *s = w->m_84;
        if (w->m_84)
            s->m_30->V2((int)this);
#else
        if (w->m_84)
            w->m_84->m_30->V2((int)this);
#endif
    }
    m_10 |= 8;
}

// FUNCTION v26 0x005a9b40
Frame_00504e50 *IsoUnitIMGPartEntry::FUN_v26_005a9b40()
{
    return v26_04->FUN_004ccbb0(m_04, Frame_v1522(this));
}

void IsoUnitIMGPartEntry::V7(Class_004cd220 *mgr, int id)
{
    if (mgr->m_00)
        mgr->m_00->m_14++;
    v26_04 = (Reg_0058e3e0 *)mgr;
    m_04 = id;
    Info_004cd220 *info = mgr->FUN_004cd220(id);
#if VERSION > 8
    Class_005f8ed0 *val;
#endif
    if (info == 0 || (info->m_04 & 1) == 0) {
        m_10 |= 2;
#if VERSION > 8
    } else if ((val = m_38) == 0) {
#else
    } else if (m_38 == 0) {
#endif
        m_38 = new Class_005f8ed0(info->m_08, info->m_0c);
    }
}

// FUNCTION 0x0058df90
bool IsoUnitIMGPartEntry::V3(unsigned *out)
{
#if VERSION >= V1_0_0_26
    if (m_18 && (m_10 & 0xf000) == 0x1000) {
#else
    if (m_18) {
#endif
        if (g_00650038) {
            if (m_18->m_3c != 1.0) {
                unsigned v = (*out & 0xffffff08) | 8;
                *out = v;
                *out = (((unsigned)(int)((1.0 - m_18->m_3c) * 9.0) & 0xffff) << 8) | (v & 0xff0000ff);
                return true;
            }
        } else {
            *out &= 0xff000000;
            return true;
        }
    }
    return false;
}

// FUNCTION 0x0058e010
void IsoUnitIMGPartEntry::FUN_0058e010(const Vec_005fb6b0 *a, Vec_005fb6b0 *out)
{
    Vec_005fb6b0 tmp;
#if VERSION > 8
    // (both ways copy; the compiler joins the two copies)
    if (m_38) {
#if VERSION > 8
        Class_005fb6b0 &t = m_38->At4c();
#else
        Class_005fb6b0 &t = m_38->m_4c;
#endif
        {
        Vec_005fb6b0 *out_1 = out;
        const Vec_005fb6b0 *a_1 = t.FUN_005fb6b0(&tmp, a);
        out_1->x = a_1->x; out_1->y = a_1->y; out_1->z = a_1->z;
        }
    } else {
        {
        Vec_005fb6b0 *out_2 = out;
        const Vec_005fb6b0 *a_2 = a;
        out_2->x = a_2->x; out_2->y = a_2->y; out_2->z = a_2->z;
        }
    }
#else
    if (m_38)
        a = m_38->m_4c.FUN_005fb6b0(&tmp, a);
    out->x = a->x;
    out->y = a->y;
    out->z = a->z;
#endif
}

// FUNCTION 0x0058e3e0
bool IsoUnitIMGPartEntry::FUN_0058e3e0()
{
    bool ok = false;
    Target_0058e3e0 *t = (Target_0058e3e0 *)m_38;
    if (t != 0) {
        Reg_0058e3e0 *reg = v26_04;
        unsigned c = reg->FUN_004ccec0(m_04, 0, m_0c, 0, 0, 0).m_00;
        if (c != 0xffffffff && t->V4(((const Pair_0043f3e0 *)reg)->Second(), c & 0xffffff, 1.0f)) {
            t->V6(reg, 2);
            if (m_1c != 0) {
                IsoUnitIMGPartEntry *d = m_20;
#if VERSION > 8
                if (d != 0 && d->Has38()) {
#else
                if (d != 0 && d->m_38 != 0) {
#endif
                    Zone_0058e3e0 *z = reg->FUN_004cc9c0(m_04);
                    if (z != 0) {
#if VERSION > 8
                        t->Set70(d->m_38);
#else
                        t->m_70 = d->m_38;
#endif
                        int *q = z->m_18;
                        if (q != 0) {
#if VERSION > 8
                            Class_005f8ed0 *obj = d->m_38;
                            t->V10(obj->V11(*q));
#else
                            t->V10(d->m_38->V11(*q));
#endif
#if VERSION > 8
                            t->Set78(q[1]);
                            t->Set7c(q[2]);
                            t->Set80(q[2]);
#else
                            t->m_78 = q[1];
                            t->m_7c = q[2];
                            t->m_80 = q[2];
#endif
                        }
#if VERSION > 8
                        t->Set14(1);
#else
                        t->m_14 = 1;
#endif
                    }
                }
            }
            ok = true;
        }
    }
    return ok;
}

// FUNCTION 0x0058e1f0
IsoUnitIMG::~IsoUnitIMG()
{
    delete[] m_1c;
    m_08 = 0;
    m_1c = 0;
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0058e4d0
void IsoUnitIMG::FUN_0058e4d0(int a)
{
    if (0) *(IsoUnitIMGPartEntry *)0 = *(IsoUnitIMGPartEntry *)0;     // FITTED: it waits a round
    if (V3() && gE_006fa87c)
        gE_006fa87c->m_1c->V3(a);
}
#endif

// FUNCTION 0x0058ec90
void IsoUnitIMG::FUN_0058ec90()
{
    if (0) *(IsoUnitIMGPartEntry *)0 = *(IsoUnitIMGPartEntry *)0;     // FITTED: it waits a round
    if (m_14)
        m_10->V45();
    m_10->V48(1);
    Class_SlotHolder *h = m_10->m_84->m_30;
    if (h)
        h->V6(m_10);
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0058ed40
bool IsoUnitIMG::V42(int i, Zone_0058e3e0 *seq, Cell_00504e50 *cell, Rect_004ced30 *out)
{
    if (0) *(IsoUnitIMGPartEntry *)0 = *(IsoUnitIMGPartEntry *)0;     // FITTED: it waits a round
    Class_Window *w = m_10->V102(1, FUN_0054bae0, i, 0);
    if (w != 0) {
        Class_004cef40 text;
        text.FUN_004cfda0(0x39304d53);
        char buf[128];
#if VERSION >= V1_0_0_26
        int amount = w->m_ac;
        sprintf(buf, "%d", amount);
#else
        sprintf(buf, "%d", w->m_ac);
#endif
        text.FUN_004cf9a0(buf);
        text.FUN_004cfe30(0x80ffffff);
        text.m_14 = 5;
        int width, height;
        text.FUN_004d0d20(&width, &height, 0);
        out->l = -(width / 2);
        out->t = -(height / 2);
        out->r = out->l + width;
        out->b = out->t + height;
        return true;
    }
    return false;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0058ee60
bool IsoUnitIMG::V43(Class_0058ee60 *u, int i, Zone_0058e3e0 *seq, Cell_00504e50 *cell, int x, int y, int dx, int dy)
{
    if (0) *(IsoUnitIMGPartEntry *)0 = *(IsoUnitIMGPartEntry *)0;     // FITTED: it waits a round
    if (u->V64() == 1.0) {
        Class_Window *w = m_10->V102(1, FUN_0054bae0, i, 0);
        if (w != 0) {
            Class_004cef40 text;
            text.FUN_004cfda0(0x39304d53);
            char buf[128];
#if VERSION >= V1_0_0_26
            int amount = w->m_ac;
            sprintf(buf, "%d", amount);
#else
            sprintf(buf, "%d", w->m_ac);
#endif
            text.FUN_004cf9a0(buf);
            text.FUN_004cfe30(0x80ffffff);
            text.m_14 = 5;
            int width, height;
            text.FUN_004d0d20(&width, &height, 0);
            Rect_004ced30 r;
            r.l = -(width / 2);
            r.t = -(height / 2);
            r.r = r.l + width;
            r.b = r.t + height;
            { int dy_ = cell->m_06 + y + dy; int dx_ = cell->m_04 + x + dx; r.l += dx_; r.r += dx_; r.t += dy_; r.b += dy_; }
            if (0) V42(0, 0, cell, 0);     // FITTED: the registers
            text.SetRect(r);
            text.FUN_004d0540(0, 0, 0);
            return true;
        }
    }
    return false;
}
#endif

// FUNCTION v1522 0x00621060
void Class_Scale24::FUN_v1522_00621060(int x, int y, int *out)
{
    out[0] = (Fix(x) / m_30).v;
    out[1] = (Fix(y) / m_34).v;
    out[2] = 0;
}

// FUNCTION 0x0058e050
Point3 IsoUnitIMGPartEntry::V1()
{
#if VERSION >= V1_0_0_26
    if (m_18 && (m_10 & 0xf000) == 0x1000)
#else
    if (m_18)
#endif
        return m_18->m_08;
    if (m_20 == 0)
        return Point3(0, 0, 0);
#if VERSION >= V1_0_0_26
    Reg_0058e3e0 *reg = v26_04;
#else
    Reg_0058e3e0 *reg = m_24->m_0c;
#endif
    int frame = 0;
    int count = 0;
    if (m_20->Shown()) {
        int own = m_20->m_14;
        frame = m_20->m_38 ? 0 : own;
#if VERSION > 8
        int kind = m_20->m_04;
        count = reg->FUN_004cc9c0(kind)->m_08;
#else
        count = reg->FUN_004cc9c0(m_20->Kind())->m_08;
#endif
        if (frame >= count)
            frame %= count;
    }
    Zone_0058e3e0 *seq = reg->FUN_004cc9c0(m_04);
    int at;
    ScaleFrame_v1522(at, frame, count, seq->m_08);
    int dx = 0;
    int dy = 0;
    Frame_00504e50 *f = at < seq->m_08 ? seq->m_24 + at : 0;
    if (f) {
        dx = f->m_50;
        dy = f->m_52;
    }
#if VERSION >= V1_0_0_26
#if VERSION > 8
    if ((m_10 & 0xf000) == 0x2000) {
        Offset_005a9d30 *own = v26_10;
        if (own) {
            dx += own->m_14;
            dy += own->m_18;
        }
#else
    if ((m_10 & 0xf000) == 0x2000 && v26_10) {
        dx += v26_10->m_14;
        dy += v26_10->m_18;
#endif
    }
#endif
    Point3 off;
    Class_Scale24 *view = gS_006faa44;
#if VERSION > 8
    off.x = Fix(dx) / gS_006faa44->m_30;
#else
    off.x = PerView(dx, view->m_30);
#endif
#if VERSION > 8
    off.y = Fix(dy) / view->m_34;
#else
    off.y = PerView(dy, view->m_34);
#endif
    off.z = Fix(0);
    return off + m_20->V1();
}

// FUNCTION 0x0058e670
bool IsoUnitIMG::FUN_0058e670(int idx, Rect_004ced30 *out, int x, int y)
{
    if (0) IsoUnitIMG::FUN_0058e280(0);     // FITTED: it waits a round
    Rect_004ced30 r;
    IsoUnitIMGPartEntry *e = &m_1c[idx];
    if (e->Shown()) {
#if VERSION >= V1_0_0_26
    unsigned side = ((unsigned)e->m_10 >> 8) & 0xf;
#else
    unsigned side = (e->m_10 >> 8) & 0xf;
#endif
    int sx, sy;
#if VERSION > 8
    if ((unsigned char)((((unsigned)e->m_10 >> 2) & 1) != 0)) {
#else
    if (e->Flag(2)) {
#endif
        Vec3f v(e->V1());
#if VERSION > 8
        Vec2f p((Vec2f(v.x * gS_006faa44->m_24, v.y * gS_006faa44->m_28 - v.z * gS_006faa44->m_2c)));
#else
        Vec2f p(gS_006faa44->Project(v));
#endif
        sx = (int)p.x;
        sy = (int)p.y;
    } else if (side == 1) {
        Vec3f v(m_10->FUN_0054bd50());
        v.z = m_10->m_84->FUN_0042b660()->FUN_005515f0(v.x, v.y).ToFloat();
#if VERSION > 8
        Vec2f p((Vec2f(v.x * gS_006faa44->m_24, v.y * gS_006faa44->m_28 - v.z * gS_006faa44->m_2c)));
#else
        Vec2f p(gS_006faa44->Project(v));
#endif
        sx = (int)p.x;
        sy = (int)p.y;
    } else {
        sx = x;
        sy = y;
    }
    if (V3()) {
        Rect_004ced30 b;
        IsoUnitIMGPartEntry *first = m_1c;
        int count = 0;
#if VERSION < V1_0_0_26
        Reg_0058e3e0 *reg = m_0c;
#endif
        int frame = 0;
        int dx = 0;
        int dy = 0;
        int mode = 0;
        if (first->Shown()) {
            mode = first->m_14;
            frame = Frame_v1522(first);
#if VERSION >= V1_0_0_26
            count = first->v26_04->FUN_004cc9c0(first->m_04)->m_08;
#else
            count = reg->FUN_004cc9c0(first->m_04)->m_08;
#endif
            if (frame >= count)
                frame %= count;
        }
        r.t = r.b = sy;
        r.l = r.r = sx;
        int own = e->m_14;
        int f = e->m_38 ? 0 : own;
#if VERSION >= V1_0_0_26
        Zone_0058e3e0 *seq = e->v26_04->FUN_004cc9c0(e->m_04);
#else
        Zone_0058e3e0 *seq = reg->FUN_004cc9c0(e->m_04);
#endif
#if VERSION > 8
        int &n = seq->m_08;
#else
        int n = seq->m_08;
#endif
        if (idx == 0) {
            if (f >= n)
                f %= n;
            dy = 0;
            dx = 0;
        } else {
            ScaleFrame_v1522(frame, frame, count, n);
#if VERSION > 8
            Frame_00504e50 *p = frame < n ? seq->m_24 + frame : 0;
#else
            Frame_00504e50 *p = seq->Frame(frame);
#endif
            if (p) {
                dx = p->m_50;
                dy = p->m_52;
            }
#if VERSION >= V1_0_0_26
            if ((e->m_10 & 0xf000) == 0x2000 && e->v26_10) {
                dx += e->v26_10->m_14;
                dy += e->v26_10->m_18;
            }
#endif
            if (!e->m_38 && (e->m_10 & 2))
                f = frame;
        }
        if (f < n) {
            Frame_00504e50 *p = &seq->m_24[f];
            if (e->m_0c < p->m_58) {
                for (int k = 0; k < p->m_56; k++) {
                    Cell_00504e50 *cell = p->FUN_00504e50(e->m_0c, k);
                    if (cell->Visible() && cell->Side() == side) {
                        unsigned kind = cell->m_00 & 0x18000000;
                        if (kind == 0) {
#if VERSION >= V1_0_0_26
                            Surface_004f1980 *s =
                                FUN_v26_004fc790(((const Pair_0043f3e0 *)e->v26_04)->Second(), cell->m_00 & 0xffffff, g_v26_00677620);
#else
                            Surface_004f1980 *s = FUN_004eb9d0(((const Pair_0043f3e0 *)reg)->Second(), cell->m_00 & 0xffffff);
#endif
                            if (s) {
                                s->FUN_004f1980(cell->Mirrored());
                                int px = cell->m_04 - s->m_18 + dx + sx;
                                if (px < r.l)
                                    r.l = px;
                                px += s->m_10;
                                if (px > r.r)
                                    r.r = px;
                                int py = cell->m_06 - s->m_1c + dy + sy;
                                if (py < r.t)
                                    r.t = py;
                                py += s->m_0c;
                                if (py > r.b)
                                    r.b = py;
                            }
                        } else if (kind == 0x10000000) {
                            Class_005f8ed0 *m = e->m_38;
                            if (m) {
                                m->V2();
#if VERSION > 8
                                m->m_3c = ((((unsigned)e->m_10 & 2) ? mode : 0) + own) << 3;
#else
                                m->m_3c = (((e->m_10 & 2) ? mode : 0) + own) << 3;
#endif
                                Vec3f v(m_10->FUN_0054bd50());
                                m->SetPlace(v);
                                Class_WinSub *w = m_10->m_84;
                                if (idx == 0)
#if VERSION > 8
                                    w->m_80->FUN_00551800(m->At40(), v.x, v.y);
#else
                                    w->m_80->FUN_00551800(&m->m_40, v.x, v.y);
#endif
                                m->FUN_005f92f0(&w->m_5c, gS_006faa44);
                                m->FUN_005f9a60(&b);
                                FUN_004ced30(&b, &r);
                            }
                        } else if (kind == 0x8000000) {
                            if (V42(idx, seq, cell, &b)) {
                                OffsetBy_v1522(b, cell->m_04 + dx + sx, cell->m_06 + dy + sy);
                                FUN_004ced30(&b, &r);
                            }
                        }
                    }
                }
            }
        }
        e->m_28 = r;
    }
    if (out)
        *out = r;
    return !Empty_v1522(r);
    }
    return false;
}

// FUNCTION 0x0058ebe0
void IsoUnitIMG::FUN_0058ebe0(UnitIMGPartEntry *u)
{
    if ((u->m_10 & 9) == 0) {
        int t = 0;
        V11(u, &t);
#if VERSION > 8
        if (!(unsigned char)((((unsigned)u->m_10 >> 2) & 1) != 0)) {
#else
        if (!u->Flag(2)) {
#endif
            Vec3f v(m_10->FUN_0054bd50());
#if VERSION > 8
            Vec2f p((Vec2f(v.x * gS_006faa44->m_24, v.y * gS_006faa44->m_28 - v.z * gS_006faa44->m_2c)));
#else
            Vec2f p(gS_006faa44->Project(v));
#endif
            FUN_0058e670(t, 0, (int)p.x, (int)p.y);
        } else {
            FUN_0058e670(t, 0, 0, 0);
        }
    }
}

// FUNCTION 0x0058e500
bool IsoUnitIMG::FUN_0058e500(Rect_004ced30 *out, char flag)
{
    Rect_004ced30 r;
    if (flag != 0) {
        Rect_004ced30 e;
#if VERSION > 8
        Vec3f v(m_10->FUN_0054bd50());
        Vec2f p((Vec2f(v.x * gS_006faa44->m_24, v.y * gS_006faa44->m_28 - v.z * gS_006faa44->m_2c)));
#else
        Vec2f p(gS_006faa44->Project(m_10->FUN_0054bd50()));
#endif
        int ix = (int)p.x;
        r.l = r.r = ix;
        int iy = (int)p.y;
        r.t = r.b = iy;
        m_10->FUN_00555e30(ix, iy);
        for (int i = 0; i < m_18; i++) {
            if (FUN_0058e670(i, &e, ix, iy))
                FUN_004ced30(&e, &r);
        }
    } else {
#if VERSION > 8
        {
        int x_1 = m_10->m_b8;
        int y_1 = m_10->m_bc;
        r.l = r.r = x_1; r.t = r.b = y_1;
        }
#else
        r.SetPoint(m_10->m_b8, m_10->m_bc);
#endif
        for (int i = 0; i < m_18; i++) {
            IsoUnitIMGPartEntry *a = m_1c;
            for (int j = 0; j < m_18; j++, a++) {
                if (a->Shown())
                    FUN_004ced30(&a->m_28, &r);
            }
        }
    }
    if (out)
        *out = r;
    return !Empty_v1522(r);
}
#endif
