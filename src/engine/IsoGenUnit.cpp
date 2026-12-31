// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj373 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e1c27 ??1Init@ios_base@std@@QAE@XZ
// AT 0x005e2e84 ??1_Winit@std@@QAE@XZ
// AT 0x006fa9f8 __Wios_init
// AT 0x0070193e ??_B?1???id@?$ctype@G@std@@$D@@9@51
// AT 0x005560c0 _$E22
// AT 0x00541940 ??0GenUnit@@QAE@PAXH@Z
// AT 0x00541a70 ??1GenUnit@@UAE@XZ
// AT 0x00556d80 ??1UnitIMG@@QAE@XZ
// AT 0x0058e1d0 ??0IsoUnitIMG@@QAE@PAVIsoGenUnit@@@Z
// AT 0x0058e1f0 ??1IsoUnitIMG@@QAE@XZ
// AT 0x005552a0 ?V81@GenUnit@@UAE?AUPoint3@@PAUClass_00555e50_Arg@@@Z
// AT 0x005e88d0 __ftol
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <stddef.h>


struct Point3;
struct Rect_00555740 { int l, t, r, b; };
struct Class_00555e50_Sub {
#if VERSION > 8
    char m_00[VERSION > 8 ? 0x80 : 0x64];
#else
    char m_00[0x64];
#endif
    unsigned m_64;
};
struct Class_00555e50_Arg {
    char m_00[0x14];
    Class_00555e50_Sub *m_14;
};
struct Class_00555e50_Dims {
    char m_00[4];
    Rect_00555740 m_04;
    char m_14[0x28];
    unsigned m_3c;
    void FUN_0055d050();
};
struct Class_00555e50_M80 {
    char m_00[0x14];
    Class_00555e50_Dims *m_14;
};
class Class_005c29d0_Obj {
public:
    int FUN_005c2530(int a);
};
Class_005c29d0_Obj *FUN_005c29d0();
class GenUnit;
class Class_00541d00_Item;

// The list of items of one kind of a unit (created on first use, three of them per unit).
class Class_00581b40 {
public:
    Class_00581b40(GenUnit *u);
    virtual ~Class_00581b40();
    virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual Class_00541d00_Item *V6(int a);
    virtual void V7();
    virtual void V8();
    virtual void V9(Class_00541d00_Item *item);
    virtual void V10(Class_00541d00_Item *item);
    virtual void V11(); virtual void V12();
    virtual int V13(int a);
    virtual void V14();
    virtual int V15(int a, int b, int c);
    virtual void V16();
    virtual void V17(bool (__cdecl *f)(void *, void *, GenUnit *), void *a, GenUnit *u);
    virtual void V18(int a);
    virtual bool V19();
    char m_04[0x10];
};

class Class_00541d00_Item {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(GenUnit *u, Class_00581b40 *s, int f);
    int m_04;
    unsigned long m_08;
    unsigned long m_0c;
    int m_10;
    int m_14;
    unsigned long m_18;
    int m_1c;
    int m_20;
    unsigned long m_24;
    char m_28[0x38];
    int m_60;
};

class Class_00556d80_Rec {
public:
    int Frame() { return m_14; }
#if VERSION >= V1_0_0_26
    int m_00;
    int v26_04;
    int m_04;
    int v26_0c;
    int v26_10;
    int m_1c;
    int v26_18;
    int v26_1c;
    short m_08;
    short m_14;
#else
    char m_00[4];
    int m_04;
    char m_08[0xc];
    int m_14;
    char m_18[4];
    int m_1c;
#endif
};

class Class_004ccd80_Obj {
public:
    int m_00;
    int m_04;
    bool FUN_004e8b90(int a, int b, Rect_00555740 *r);
    bool FUN_004e8c20(int a, int b, int *c, int *d);
};

class Class_004ccd80 {
public:
    Class_004ccd80_Obj *FUN_004cc9c0(int a);
    bool FUN_004ccd80(int a, int b, int c, Rect_00555740 *r);
    bool FUN_004ccff0(int a, int b, int c, Rect_00555740 *r);
};

class UnitIMG {
public:
    ~UnitIMG();
    virtual void V0(); virtual void V1(); virtual void V2(); virtual bool V3(); virtual void V4(); virtual void V5();
    virtual void V6(); 
#if VERSION < V1_0_0_26
    virtual void V7(); virtual void V8();
#endif
    virtual Class_00556d80_Rec *V9(int a, int b);
    virtual Class_00556d80_Rec *V10(int i);
#if VERSION >= V1_0_0_26
    char m_04[4];
#else
    char m_04[0x8];
#endif
    Class_004ccd80 *m_0c;
    char m_10[0x8];
#if VERSION >= V1_0_0_26
    char v26_18[4];
#endif
    int m_18;
};

struct Triple_00554d00 { int a, b, c; };
struct Point3 {
    int x, y, z;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline     // (FITTED: the editor has no place for a copy)
#endif
    Point3() {}
#if VERSION > 8
    Point3(const Point3 &o);
#else
    Point3(const Point3 &o) : x(o.x), y(o.y), z(o.z) {}
#endif
    Point3 operator+(const Point3 &o) const { Point3 r; r.x = x + o.x; r.y = y + o.y; r.z = z + o.z; return r; }
#if VERSION > 8
    Point3 &operator=(const Point3 &o);
#else
    Point3 &operator=(const Point3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
#endif
    void operator-=(const Point3 &o) { x -= o.x; y -= o.y; z -= o.z; }
};
inline int Clamp0(int x)
{
    return ((x < 0) - 1) & x;
}
struct Point2 {
    int x, y;
    Point2() {}
    Point2(const Point2 &o) { x = o.x; y = o.y; }
};
struct Fix {
    int v;
    Fix() {}
#if VERSION > 8
    Fix &operator=(const Fix &a);
    Fix(const Fix &a);
#endif
    Fix(int a) { v = a; }
    Fix FUN_00421630(const Fix &rhs);
};
#if VERSION > 8
// (FITTED: the getter has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport)       // (FITTED: the editor has no place for a copy)
#endif
    int First() const;
    int m_00;
    int m_04;
};
// The point's numbers are Fix in the program (LIKELY: its copies come a round behind Fix's); here they are read as such.
inline Point3::Point3(const Point3 &o) : x(((const Pair_0043f3e0 *)&o.x)->First()), y(((const Pair_0043f3e0 *)&o.y)->First()), z(((const Pair_0043f3e0 *)&o.z)->First())
{
#if PROGRAM_OF_9 == 2
    if (0) std::_Iter_random(*(const char ***)0, *(const char ***)0);      // (FITTED: a round later)
#endif

}
inline Point3 &Point3::operator=(const Point3 &o)
{
#if PROGRAM_OF_9 == 2
    if (0) std::_Iter_random(*(const char ***)0, *(const char ***)0);      // (FITTED: a round later)
#endif
    x = ((const Pair_0043f3e0 *)&o.x)->First();
    y = ((const Pair_0043f3e0 *)&o.y)->First();
    z = ((const Pair_0043f3e0 *)&o.z)->First();
    return *this;
}
inline Fix &Fix::operator=(const Fix &a) { v = a.v; return *this; }
#if VERSION > 8 && PROGRAM_OF_9 == 2
inline 
#endif
inline int Pair_0043f3e0::First() const { return m_00; }
inline Fix::Fix(const Fix &a) : v(a.v) {}
#endif
int __stdcall FUN_004c8a80(int a, int b);
int __stdcall FUN_004c8a99(int a, int b);
struct Class_006faa44 {
    char m_00[0x28];
    float m_28;
    char m_2c[0xc];
    Fix m_38;
};
extern "C" Class_006faa44 *gS_006faa44;
extern "C" void *gBZZ_006fa9e8;
extern "C" void *gF_006fa9f0;
extern "C" int g_006fac18;
extern "C" void *gBY_006fac1c;
extern "C" unsigned long gG_006fa894;
extern "C" void *__cdecl FUN_005f8ad0(void *table, int key);
extern "C" void *__cdecl FUN_005f8e00(int a, int b, int c);
extern "C" void __cdecl FUN_005f8b60(void **table, int a, int key, int size, int b, int c);
extern "C" void __cdecl FUN_0058d640(GenUnit *u, int a);
extern "C" void __cdecl FUN_005e8b95(void *p);

struct Box_00557c50;
class Class_0041e5e0;
class Class_004c0d80;
class Class_005554d0;
class Class_Unit_00558150;
struct Holder_00541680;
class IdMap_004c1700;
struct Rect_00561850;
class View_00561900;
struct Thing_005417c0;
struct Class_Obj14;
class GenUnit {
public:
    GenUnit(void *owner, int kind);
    virtual ~GenUnit(); virtual bool V1(unsigned long a); virtual bool V2(int a); virtual bool V3();
    virtual bool V4(bool a); virtual bool V5(); virtual bool V6B(); virtual int V7(); virtual void V8(int a);
    virtual int V9(); virtual void V10(int a); virtual void V11(); virtual void V12(); virtual int V13();
    virtual void FUN_00558070(); virtual Holder_00541680 *V15(int); virtual Holder_00541680 *V16(int, int *); virtual int V17(int);
    virtual bool V18(int a); virtual int V19(unsigned int, int); virtual bool FUN_00557c10(unsigned int *); virtual void FUN_00557c20(const unsigned int *);
    virtual void FUN_00557c30(); virtual void V23(char, char); virtual void V24(); virtual int V25(int); virtual void V26(int);
    virtual int FUN_00557fc0(int); virtual void V28(char); virtual void V29(); virtual bool V30(); virtual bool FUN_00558090(int a);
    virtual bool FUN_005580a0(); virtual bool FUN_005580b0(); virtual bool FUN_005580c0(Class_Unit_00558150 *); 
#if VERSION >= V1_0_0_26
    virtual int FUN_v26_0056fa90();
#endif
    virtual int FUN_00558130(); virtual void V36();
    virtual void V37(); virtual void V38(Point2 *); virtual int FUN_005580f0(int); virtual int FUN_00558110(int a); virtual void V41(View_00561900 *, int);
    virtual void V42(View_00561900 *, int); virtual void FUN_00557ca0(int, int); virtual void FUN_00557cc0(int, int); virtual void V45() = 0; virtual bool V46();
    virtual int FUN_00542400(int); virtual void V48(int a) = 0; virtual void V49(); virtual bool FUN_00557c80(Box_00557c50 *r); virtual bool V51(Rect_00561850 *r);
    virtual Point3 V52(int a, int b, int c) = 0; virtual void V53(int a, Rect_00555740 *r, int b) = 0; virtual bool V54(int a, Point3 *p) = 0; virtual bool V55(int a, int *p) = 0;
    virtual bool V56(int *); virtual bool V57(int *); virtual void V58(int, int, int); virtual void V59(int, int); virtual void V60(int, int, int, Class_0041e5e0, int);
    virtual void V61(Thing_005417c0 *); virtual void V62(int, int); virtual bool FUN_00541740(Class_Obj14 *, int *); virtual int V64(int, int); virtual int V65(int, int);
    virtual int FUN_00541730(Class_Obj14 *); virtual void V67(int, int); virtual void V68(int, Class_0041e5e0, int, int); virtual void V69(int, int, int, int, int); virtual void V70(int, int, int, int, int);
    virtual void V71(IdMap_004c1700); virtual void FUN_00556860(int, int); virtual void FUN_005560f0(int, const Point3 *); virtual GenUnit *V74(int, int, int, int, int, int); virtual GenUnit *V75(int, int, int, int, int, int, int);
    virtual void FUN_005564e0(int); virtual bool V77(int); virtual void FUN_00556650(); 
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int V79(int);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual void V79(int);
#endif
    virtual void FUN_005553c0(int, Class_005554d0 *, Point2);
    virtual Point3 V81(Class_00555e50_Arg *a); virtual bool V82(Class_00555e50_Arg *a, Point3 *out); virtual bool FUN_00555370(Point3 *, int); virtual int FUN_005416f0(int, int); virtual int FUN_00541680();
    virtual int FUN_00541690();
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor's class has not these nineteen)
    virtual Class_00581b40 *V87(int a); virtual void V88(int a); virtual int V89(int a); virtual Class_00581b40 *V90(int a);
    virtual void V91(); virtual void V92(int a); virtual void V93(int a, int b, int c); virtual void V94(int a, int b); virtual int V95(int a, int b);
    virtual void V96(int a, int b); 
#if VERSION >= V1_0_0_26
    virtual Class_00541d00_Item *FUN_v26_0056c3c0(int);
#endif
    virtual Class_00541d00_Item *V97(int i, Class_00541d00_Item *item); virtual bool V98(int a); virtual bool V99(); virtual void V100(int a);
    virtual void V101(); virtual int V102(int a, int b, int c, int d); 
#if VERSION >= V1_0_0_26
    virtual void FUN_v26_0056c390();
    virtual void FUN_v26_0056bb60(int);
#endif
#endif
    virtual int V103(Class_004c0d80 *); virtual int V104(Class_004c0d80 *); virtual bool V105();
    virtual bool V106(); virtual bool FUN_00553fb0(int, unsigned int, float); virtual char V108(unsigned int a); virtual void V109(); virtual bool V110(unsigned int, unsigned int);
    virtual void V111(Class_004c0d80 *); virtual void V112(Class_004c0d80 *); virtual GenUnit *V113() = 0; virtual bool V114C(GenUnit *a);
    virtual void V115(); virtual void V116();

    Class_00581b40 *FUN_00554e00(int i);

    char m_04[VERSION > 8 ? 0x24 : 0x14];
    UnitIMG *m_18;
    char m_1c[0x40];
    int m_5c;
    char m_60[0x20];
    Class_00555e50_M80 *m_80;
    void *m_84;
    Class_00581b40 *m_88[3];
    int m_94;
    Point3 FUN_0054bd50();
    Point2 FUN_0054bf40();
};


class IsoGenUnit;

class Class_006fa87c_Inner {
public:
    virtual void V0(); virtual void V1(); virtual void V2(GenUnit *u);
};
class Class_006fa87c {
public:
    char m_00[0x1c];
    Class_006fa87c_Inner *m_1c;
};
extern "C" Class_006fa87c *gE_006fa87c;


// The part of the unit that is displayed (its own destructor and constructor are in another object).
void FUN_004ced30(Rect_00555740 *a, Rect_00555740 *b);
class IsoUnitIMG : public UnitIMG {
public:
    IsoUnitIMG(IsoGenUnit *u);
    ~IsoUnitIMG();
    char m_1c[0x4];
    void FUN_0058e500(Rect_00555740 *r, int a);
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0049fc20 {
    void f(int, int *p);
    char pad0[0x28];
    float m;
};
// FUNCTION v902 0x0049fc20
void Part_v902_0049fc20::f(int, int *p)
{
    *p = (int)((*p << 5) / m);
}
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0049fc40 {
    void f(int *p);
    char pad00[0x28];
    float m_28;
};
// FUNCTION v902 0x0049fc40
void Part_v902_0049fc40::f(int *p)
{
    p[1] = (int)((float)(p[1] << 5) / m_28);
}
#endif

// The unit class the game creates objects of (its vtable is at 0x0061c6b8).
class IsoGenUnit : public GenUnit {
public:
    IsoGenUnit(void *owner, int kind);
    virtual ~IsoGenUnit();
    virtual void V45();
    virtual void V48(int a);
    virtual Point3 V52(int a, int b, int c);
    virtual void V53(int a, Rect_00555740 *r, int b);
    virtual bool V54(int a, Point3 *p);
    virtual bool V55(int a, int *p);
    virtual Point3 V81(Class_00555e50_Arg *a);
    virtual GenUnit *V113();
    virtual bool V82(Class_00555e50_Arg *a, Point3 *out);
    void FUN_00555e30(int a, int b);
    Rect_00555740 *FUN_00555870();
    void FUN_00555740();
#if VERSION > 8
    void Drop() { delete (IsoUnitIMG *)m_18; delete m_18; }
#endif
    Rect_00555740 m_98;
    Rect_00555740 m_a8;
    int m_b8;
    int m_bc;
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
void FUN_v902_00418af0(void *u);        // (src/rgseditor/RGSeditorView.cpp: it does nothing)
// FUNCTION 0x00555720
void IsoGenUnit::V45()
{
    FUN_v902_00418af0(this);
}
#endif
#if VERSION > 8
// FUNCTION 0x00555e30
void IsoGenUnit::FUN_00555e30(int a, int b)
{
    m_b8 = a;
    m_bc = b;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION 0x00555e50
Point3 IsoGenUnit::V81(Class_00555e50_Arg *a)
{
    return GenUnit::V81(a);
}
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0049fce0 {
    int Get() const;
    char m_00[0x4];
    int m_04;
};
// FUNCTION v902 0x0049fce0
int Part_v902_0049fce0::Get() const
{
    return m_04;
}
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0049fcf0 {
    int Get() const;
    char m_00[0x8];
    int m_08;
};
// FUNCTION v902 0x0049fcf0
int Part_v902_0049fcf0::Get() const
{
    return m_08;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005daf70 {
    int f();
    char pad0[0x80];
    unsigned m;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005daf70
int Small_v1522_005daf70::f()
{
    return m >> 18 & 1;
}
#endif
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005daf80 {
    struct D { char p[0x22]; short m; };
    virtual void p0(); virtual void p4(); virtual void p8(); virtual void pc();
    virtual void p10(); virtual void p14(); virtual void p18();
    virtual D *V1c(int, int);
    int f(int a);
};

// FUNCTION v1522 0x005daf80
int Small_v1522_005daf80::f(int a)
{
    return V1c(a, 0)->m;
}
#endif

// FUNCTION 0x00555550
IsoGenUnit::IsoGenUnit(void *owner, int kind)
    : GenUnit(owner, kind)
{
    m_98.l = m_98.t = m_98.r = m_98.b = m_a8.l = m_a8.t = m_a8.r = m_a8.b = m_b8 = m_bc = 0;
    delete m_18;
    m_18 = new IsoUnitIMG(this);
}

#if VERSION > 8
inline void Scale_00555a60(int &v)
{
    v = (int)((v << 5) / gS_006faa44->m_28);
}
#endif

#if VERSION > 8
inline void Offset_00555890(Rect_00555740 *r, int dx, int dy)
{
    r->l += dx;
    r->r += dx;
    r->t += dy;
    r->b += dy;
}
#endif

// FUNCTION 0x00555640
IsoGenUnit::~IsoGenUnit()
{
    if (m_18) {
        delete (IsoUnitIMG *)m_18;
        m_18 = 0;
    }
}

// FUNCTION 0x005556b0
GenUnit *IsoGenUnit::V113()
{
    IsoGenUnit *c = new IsoGenUnit(0, m_5c);
    V114C(c);
    return c;
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor's stands above, by FUN_00555e30)
// FUNCTION 0x00555720
void IsoGenUnit::V45()
{
    if (gE_006fa87c)
        gE_006fa87c->m_1c->V2(this);
}
#endif

inline void Set_00555a60(Rect_00555740 *d, int l, int t, int r, int b)
{
    d->l = l;
    d->t = t;
    d->r = r;
    d->b = b;
}

inline void Move_00555a60(Rect_00555740 *r, int dx, int dy)
{
#if VERSION > 8
    r->l = (r->l + dx); r->t = (r->t + dy); r->r = (r->r + dx); r->b = (r->b + dy);
#else
    Set_00555a60(r, r->l + dx, r->t + dy, r->r + dx, r->b + dy);
#endif
}

#if VERSION <= 8
inline void Scale_00555a60(int &v)
{
    v = (int)((v << 5) / gS_006faa44->m_28);
}
#else
inline void Scale_00555a60(int &v);
#endif

#if VERSION <= 8
inline void Offset_00555890(Rect_00555740 *r, int dx, int dy)
{
    r->l += dx;
    r->r += dx;
    r->t += dy;
    r->b += dy;
}
#else
inline void Offset_00555890(Rect_00555740 *r, int dx, int dy);
#endif

// FUNCTION 0x00555740
void IsoGenUnit::FUN_00555740()
{
    m_a8.r = 0;
    m_a8.b = 0;
    m_a8.l = 0;
    m_a8.t = 0;
    if (m_18->V3()) {
        Class_004ccd80 *p = m_18->m_0c;
        Rect_00555740 r2;
        r2.l = r2.t = r2.r = r2.b = 0;
        Rect_00555740 r;
        if (p->FUN_004ccd80(8, 0, 0, &r) && r.t < r.b && r.l < r.r)
            r2 = r;
        else if (p->FUN_004ccd80(0xd0, 0, 1, &r) && r.t < r.b && r.l < r.r)
            r2 = r;
        else if (p->FUN_004ccd80(0x40, 0, 2, &r) && r.t < r.b && r.l < r.r)
            r2 = r;
        else if (!p->FUN_004ccff0(8, 0, 0, &r2))
            p->FUN_004ccff0(0x40, 0, 0, &r2);
        m_a8 = r2;
    }
}

// FUNCTION 0x00555870
Rect_00555740 *IsoGenUnit::FUN_00555870()
{
    if (m_a8.l >= m_a8.r)
        FUN_00555740();
    return &m_a8;
}

// FUNCTION 0x00555890
void IsoGenUnit::V48(int a)
{
    Rect_00555740 r;
    ((IsoUnitIMG *)m_18)->FUN_0058e500(&r, a);
    Rect_00555740 *p = &m_a8;
    if (p->l >= p->r)
        FUN_00555740();
    Rect_00555740 t;
    if (FUN_00557c80((Box_00557c50 *)&t))
        FUN_004ced30(&t, &r);
    if (V51((Rect_00561850 *)&t))
        FUN_004ced30(&t, &r);
    m_98 = r;
    if (p->l >= p->r || p->t >= p->b) {
        m_a8 = r;
        Offset_00555890(p, -m_b8, -m_bc);
    }
}

#if VERSION <= 8
// FUNCTION 0x00555990
Point3 IsoGenUnit::V52(int a, int b, int c)
{
    Point3 pos = FUN_0054bd50();
    UnitIMG *d = m_18;
    int n = d->V9(0, 0)->m_14;
    Class_004ccd80 *pics = d->m_0c;
    Rect_00555740 r;
    if (pics->FUN_004ccd80(a, n, b, &r)) {
        int px, py;
        if (c == 1) {
            px = r.l;
            py = r.t;
        } else {
            px = r.r;
            py = r.b;
        }
        Class_006faa44 *g = gS_006faa44;
#if VERSION > 8
        int z = FUN_004c8a80(py << 16, 0x200000);
        z = FUN_004c8a99(z, g->m_38.v);
#else
        int z = Fix(FUN_004c8a80(py << 16, 0x200000)).FUN_00421630(g->m_38).v;
#endif
        pos.z -= FUN_004c8a99((z >> 16) * 0x10000, 0x200000);
        pos.x += FUN_004c8a99(px << 16, 0x200000);
    }
    return pos;
}
#endif

// FUNCTION 0x00555a60
void IsoGenUnit::V53(int a, Rect_00555740 *out, int b)
{
    UnitIMG *d = m_18;
    Point2 off = FUN_0054bf40();
    {
        for (int i = 0; i < d->m_18; i++) {
            Class_00556d80_Rec *rec = d->V10(i);
            int k = b == 0 ? rec->m_04 : b;
            Class_004ccd80_Obj *o = d->m_0c->FUN_004cc9c0(k);
            Rect_00555740 r;
            if (o && o->m_04 == a && o->FUN_004e8b90(rec->Frame(), 2, &r)) {
#if VERSION > 8
                out->l = r.l; out->t = r.t; out->r = r.r; out->b = r.b;
#else
                Set_00555a60(out, r.l, r.t, r.r, r.b);
#endif
#if VERSION > 8
                int &t = out->t;
                t = (int)((t << 5) / gS_006faa44->m_28);
                int &under = out->b;
                under = (int)((under << 5) / gS_006faa44->m_28);
#else
                Scale_00555a60(out->t);
                Scale_00555a60(out->b);
#endif
#if VERSION > 8
                out->l = (out->l + off.x); out->t = (out->t + off.y); out->r = (out->r + off.x); out->b = (out->b + off.y);
#else
                Move_00555a60(out, off.x, off.y);
#endif
                return;
            }
        }
    }
    out->l = off.x;
    out->t = off.y;
    out->r = off.x;
    out->b = off.y;
}


#if VERSION >= V1_0_0_26
#define LIST_00555cc0 list
#else
#define LIST_00555cc0 m_18
#endif
// FUNCTION 0x00555b90
bool IsoGenUnit::V55(int a, int *p)
{
#if VERSION >= V1_0_0_26
    UnitIMG *list = m_18;
    if (a == 0x3030474f) {                  // 'OG00': where it stands
        *(Point2 *)p = FUN_0054bf40();
        return true;
    }
#endif
    Class_004ccd80 *cc = LIST_00555cc0->m_0c;
    Class_004ccd80_Obj *o = cc->FUN_004cc9c0(400);
    if (o) {
        int c, l;
        int h = 0;
        if (o->FUN_004e8c20(0, 5, &c, &l))
            h = l;
        switch (a) {
        case 1:
            if (o->FUN_004e8c20(0, 0, &c, &l)) {
                p[0] = c;
                p[1] = l;
            }
            break;
        case 2:
            if (o->FUN_004e8c20(0, 1, &c, &l)) {
                p[0] = c;
                p[1] = l;
            }
            break;
        case 3:
            if (o->FUN_004e8c20(0, 2, &c, &l)) {
                p[0] = c;
                p[1] = l;
            }
            break;
        default:
            return false;
        }
        p[1] = h - p[1];
        p[1] = (int)((p[1] << 5) / gS_006faa44->m_28);
        Point2 t = FUN_0054bf40();
        p[0] += t.x;
        p[1] += t.y;
        return true;
    }
    return false;
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005db680 {
    void f(int *p);
    char pad0[0x38];
    int m;
};

// FUNCTION v1522 0x005db680
void Small_v1522_005db680::f(int *p)
{
    int z = FUN_004c8a80(*p << 16, 0x200000);
    *p = FUN_004c8a99(z, m) >> 16;
}
#endif

#if VERSION > 8
// FUNCTION 0x00555990
Point3 IsoGenUnit::V52(int a, int b, int c)
{
    Point3 pos = FUN_0054bd50();
    UnitIMG *d = m_18;
    int n = d->V9(0, 0)->m_14;
    Class_004ccd80 *pics = d->m_0c;
    Rect_00555740 r;
    if (pics->FUN_004ccd80(a, n, b, &r)) {
        int px, py;
        if (c == 1) {
            px = r.l;
            py = r.t;
        } else {
            px = r.r;
            py = r.b;
        }
        Class_006faa44 *g = gS_006faa44;
#if VERSION > 8
        int z = FUN_004c8a80(py << 16, 0x200000);
        z = FUN_004c8a99(z, g->m_38.v);
#else
        int z = Fix(FUN_004c8a80(py << 16, 0x200000)).FUN_00421630(g->m_38).v;
#endif
        pos.z -= FUN_004c8a99((z >> 16) * 0x10000, 0x200000);
        pos.x += FUN_004c8a99(px << 16, 0x200000);
    }
    return pos;
}
#endif

// FUNCTION 0x00555cc0
bool IsoGenUnit::V54(int a, Point3 *p)
{
#if VERSION > 8
    UnitIMG *list = m_18;
    if (a == 0x3030474f) {                  // 'OG00': where it stands
        *p = FUN_0054bd50();
        return true;
    }
    Class_004ccd80_Obj *o = LIST_00555cc0->m_0c->FUN_004cc9c0(400);
    if (o) {
        int l;
        Point2 v;
        int h = 0;
        if (o->FUN_004e8c20(0, 5, &v.x, &l))
            h = l;
        int x, y;           // LIKELY: x is set on each way, not behind them
        switch (a) {
        case 1:
            if (o->FUN_004e8c20(0, 0, &v.x, &l)) {
                y = l;
                goto place;
            }
            break;
        case 2:
            if (o->FUN_004e8c20(0, 1, &v.x, &l)) {
                y = l;
                goto place;
            }
            break;
        case 3:
            if (o->FUN_004e8c20(0, 2, &v.x, &l)) {
                y = l;
                x = v.x;
                goto got;
            }
            break;
        default:
            return false;
        }
        y = v.y;
    place:
        x = v.x;
    got:
        *p = FUN_0054bd50();
        int up = (int)((h << 5) / gS_006faa44->m_28);
        int a = up << 16;
        p->y += FUN_004c8a99(a, 0x200000);
        const int &d = h - y;           // FITTED: a value with a place of its own
        Class_006faa44 *s = gS_006faa44;
        int z = (Fix(FUN_004c8a99(Fix(FUN_004c8a80(d << 16, 0x200000)).v, (*(Fix *)&s->m_38).v))).v;
        p->z += FUN_004c8a99((z >> 16) * 0x10000, 0x200000);
        p->x += FUN_004c8a99(x << 16, 0x200000);
#else
#if VERSION >= V1_0_0_26
    UnitIMG *list = m_18;
    if (a == 0x3030474f) {                  // 'OG00': where it stands
        *p = FUN_0054bd50();
        return true;
    }
#endif
    Class_004ccd80_Obj *o = LIST_00555cc0->m_0c->FUN_004cc9c0(400);
    if (o) {
        int c, l;
        int h = 0;
        if (o->FUN_004e8c20(0, 5, &c, &l))
            h = l;
#if VERSION <= 8
        Point2 v;
#endif
        switch (a) {
        case 1:
            if (o->FUN_004e8c20(0, 0, &c, &l)) {
                v.y = l;
                v.x = c;
            }
            break;
        case 2:
            if (o->FUN_004e8c20(0, 1, &c, &l)) {
                v.y = l;
                v.x = c;
            }
            break;
        case 3:
            if (o->FUN_004e8c20(0, 2, &c, &l)) {
                v.y = l;
                v.x = c;
            }
            break;
        default:
            return false;
        }
        *p = FUN_0054bd50();
        int up = (int)((h << 5) / gS_006faa44->m_28);
        p->y += FUN_004c8a99(up << 16, 0x200000);
        Class_006faa44 *g = gS_006faa44;
        int z = Fix(FUN_004c8a80((h - v.y) << 16, 0x200000)).FUN_00421630(g->m_38).v;
        p->z += FUN_004c8a99((z >> 16) * 0x10000, 0x200000);
        p->x += FUN_004c8a99(v.x << 16, 0x200000);
#endif
        return true;
    }
    return false;
}

#if VERSION <= 8
// FUNCTION 0x00555e30
void IsoGenUnit::FUN_00555e30(int a, int b)
{
    m_b8 = a;
    m_bc = b;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor's stands above, by FUN_00555e30)
// FUNCTION 0x00555e50
Point3 IsoGenUnit::V81(Class_00555e50_Arg *a)
{
    if (FUN_00558090(0) && !(unsigned char)((a->m_14->m_64 >> 18) & 1)) {
        Point3 loc;
        if (!V54(2, &loc))
            loc = V52(8, 1, 2);
#if VERSION > 8
        const Point3 *off = &FUN_0054bd50();
        loc.x -= off->x; loc.y -= off->y; loc.z -= off->z;
#else
        loc -= FUN_0054bd50();
#endif
        Class_00555e50_Dims *d = m_80->m_14;
        if (!(unsigned char)((d->m_3c >> 2) & 1))
            d->FUN_0055d050();
        Rect_00555740 rc = d->m_04;
        int w = rc.r - rc.l;
        int h = rc.b - rc.t;
        int dx = FUN_005c29d0()->FUN_005c2530(w / 2) - w / 4;
        int dy = FUN_005c29d0()->FUN_005c2530(h / 2) - h / 4;
        Class_006faa44 *g = gS_006faa44;
#if VERSION > 8
        int v = FUN_004c8a80(dy << 16, 0x200000);
        v = FUN_004c8a99(v, g->m_38.v) >> 16;
#else
        int v = Fix(FUN_004c8a80(dy << 16, 0x200000)).FUN_00421630(g->m_38).v >> 16;
#endif
        loc.x += FUN_004c8a99(dx << 16, 0x200000);
#if VERSION > 8
        loc.z += FUN_004c8a99((((v < 0) - 1) & v) * 0x10000, 0x200000);
#else
        loc.z += FUN_004c8a99(Clamp0(v) * 0x10000, 0x200000);
#endif
        Point3 res;
        res.x = loc.x;
        res.y = loc.y;
        res.z = loc.z;
        return res;
    }
    return GenUnit::V81(a);
}
#endif

// FUNCTION 0x00556010
bool IsoGenUnit::V82(Class_00555e50_Arg *a, Point3 *out)
{
    Point3 t = V81(a);
    *out = t + FUN_0054bd50();
    return true;
}


