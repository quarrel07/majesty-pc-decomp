// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj429 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0054d960 ?FUN_0054d960@Group_v107_0054d960@@QAEXPAVUnit_v26_0059d5f0@@0H@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

class Unit_00541940;

// A path point of an order (a plain pair, copied by the compiler).
struct Point_00584420 {
    Point_00584420() {}
    int m_00;
    int m_04;
};

// The game's point (its operator= as in FreePlaceSearch.cpp).
struct Point2 {
    Point2() {}
#if VERSION > 8
    Point2(const Point2 &o) : m_00(o.m_00), m_04(o.m_04) {}
#else
    Point2(const Point2 &o);
#endif
#if VERSION <= 8
    Point2 &operator=(const Point2 &o) { m_00 = o.m_00; m_04 = o.m_04; return *this; }
#endif
    int m_00;
    int m_04;
};

struct Order_005551f0 {
    char m_00[0x10];
    int m_10;
    int m_14;
    unsigned m_18;
    char m_1c[4];
    int m_20;
#if VERSION >= V1_0_0_26
    char m_24_text[8];
    int m_24;
    int m_28;
#else
    int m_24;
    int m_28;
    char m_2c[0x30];
#endif
    int m_5c;
    Point_00584420 *m_60;
    char m_64[4];
    int m_68;
};
class Rec_00584420;

// The part of a unit at +0x94 (other object file).
class Class_0054d960 {
public:
    void FUN_0054db30(Unit_00541940 *u, int key);
    void FUN_0054d960(Unit_00541940 *from, Unit_00541940 *to, int kind);
};

class Unit_00541940 {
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
    virtual void V26(int a);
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
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57(Point2 *out);
    virtual void V58();
    virtual void V59();
    virtual void V60();
    virtual void V61(int a);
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
    virtual Order_005551f0 *V95(int a, int k);
    virtual void V96();
    virtual void V97(int a, Order_005551f0 *o);
    char m_04[VERSION > 8 ? 0xa0 : 0x90];
    Class_0054d960 m_94;
    Unit_00541940 *FUN_00541eb0();
    void FUN_00541ed0();
    void FUN_0054c060(Point2 *p);
#if VERSION >= V1_0_0_26
    Point2 FUN_0054c6d0();
#if VERSION > 8
    int FUN_v1522_004371c0(Unit_00541940 *o);
#endif
    int FUN_0054c4e0(const Point2 &from, Unit_00541940 *o, const Point2 &to);
#endif
};

class Rec_00584420 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47(); virtual void V48(); virtual void V49();
    virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53(); virtual void V54(); virtual void V55();
    virtual void V56(Point_00584420 *p);
    char m_04[VERSION > 8 ? 0x6c : 0x5c];
    int m_60;
};

class World_00540ce0 {
public:
    Unit_00541940 *FUN_00540ce0(int id);
};

struct Rec_005843a0 {
    char m_00[0x18];
    unsigned m_18;
    char m_1c[4];
    int m_20;
#if VERSION > 8
    int Target() const;
#elif VERSION >= V1_0_0_26
    int Target() const { return m_20; }
#endif
};

bool __cdecl FUN_0054f910(Unit_00541940 *a, Unit_00541940 *b);
#if VERSION >= V1_0_0_26
// AT v26 0x006792cc ?g_v26_006792cc@@3HA
extern int g_v26_006792cc;
#endif

Point2 __cdecl FUN_0054f060(char *ok, World_00540ce0 *w, Unit_00541940 *u, Point2 p, int a, int b, int c);
void __cdecl FUN_005551c0(Unit_00541940 *u);
Order_005551f0 *__cdecl FUN_005551f0(Unit_00541940 *u, int a, int kind);

typedef void (__cdecl *Handler_0064f9ec)(Unit_00541940 *a, Unit_00541940 *b, int c);
void __cdecl FUN_00584630();
Handler_0064f9ec g_0064f9ec =
#include "0064f9ec.h"
;
#if VERSION >= V1_0_0_26
int g_v26_006792cc =
#include "v26_006792cc.h"
;
#endif

#if VERSION <= 8
// FUNCTION 0x005843a0
int __cdecl FUN_005843a0(World_00540ce0 *w, Unit_00541940 *u, int a3, Rec_005843a0 *r, int kind)
{
    bool flag = ((r->m_18 >> 2) & 1) != 0;
    if (kind == 2 && flag) {
#if VERSION >= V1_0_0_26
        Unit_00541940 *o = w->FUN_00540ce0(r->Target());
#else
        Unit_00541940 *o = w->FUN_00540ce0(r->m_20);
#endif
        if (o != 0) {
#if VERSION >= V1_0_0_26
            if (u->FUN_0054c4e0(u->FUN_0054c6d0(), o, o->FUN_0054c6d0()) <= g_v26_006792cc && u != 0) {
#else
            if (FUN_0054f910(u, o) && u != 0) {
#endif
                o->m_94.FUN_0054d960(u, o, 2);
                u->V26(0);
                o->V61(0);
                g_0064f9ec(o, u, 1);
            }
        }
    }
    return 0;
}
#endif

#if VERSION >= V1_0_0_26
// The one that starts orders: only the function defined here.
#if VERSION > 8
#define Point_v26_0059d5f0 Point2      // (one type, one name)
#else
struct Point_v26_0059d5f0 {
    Point_v26_0059d5f0() {}
    Point_v26_0059d5f0(const Point_v26_0059d5f0 &o) : x(o.x), y(o.y) {}
    int x, y;
};
#endif
#if VERSION > 8
void __cdecl FUN_00584500(Unit_00541940 *a, Unit_00541940 *b);
#endif
#if VERSION > 8
#define Order_v26_0059d5f0 OrderFollowPath      // (one type, one name)
#endif
class Order_v26_0059d5f0 {
public:
    char m_00[0x10];
    int m_10;
    int m_14;
    unsigned int m_18;
    int m_1c;
    int m_20;
    char m_24[8];
    int m_2c;
    char m_30[4];
    int m_34;
#if VERSION > 8
    void SetMode(int v) { m_34 = v; }               // (0060b6e0)
    void FUN_v26_0059c960(Point_v26_0059d5f0 p)
    {
        if (m_40 < 10) {
            m_38[m_40] = p;
            m_40++;
        }
    }
    Point_v26_0059d5f0 *m_38;
    int m_3c;
    int m_40;
#else
    void FUN_v26_0059c960(Point_v26_0059d5f0 p);
#endif
};
#if EXPANSION
class Unit_v26_0059d5f0;
class Group_v107_0054d960 {
public:
    void FUN_0054d960(Unit_v26_0059d5f0 *u, Unit_v26_0059d5f0 *owner, int kind);
};
#endif
class Unit_v26_0059d5f0 {
public:
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b(); virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s1a(int a); virtual void s1b(); virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s2a(); virtual void s2b(); virtual void s2c(); virtual void s2d(); virtual void s2e(); virtual void s2f();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
    virtual void s38();
    virtual void PlaceOf(Point_v26_0059d5f0 *out);
    virtual void s3a(); virtual void s3b(); virtual void s3c(); virtual void s3d(); virtual void s3e(int a); virtual void s3f(); virtual void s40(); virtual void s41();
    virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s4a(); virtual void s4b(); virtual void s4c(); virtual void s4d(); virtual void s4e(); virtual void s4f(); virtual void s50(); virtual void s51();
    virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s5a(); virtual void s5b(); virtual void s5c(); virtual void s5d(); virtual void s5e(); virtual void s5f(); virtual void s60(); virtual void s61();
    virtual Order_v26_0059d5f0 *New(int kind);
    virtual void Add(int stack, Order_v26_0059d5f0 *o);
    virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68();
    virtual void s69();
    char m_04[VERSION > 8 ? 0x6c : 0x5c];
    int m_60;
#if EXPANSION
    char v107_64[0x30];
    Group_v107_0054d960 m_94;
#endif
};
#if VERSION > 8
// FUNCTION 0x00584630
void __cdecl FUN_00584630()
{
}

// (nothing calls them; whose they are: NOT KNOWN)
struct Small_v1522_0060b730 {
    int Get1c();
    void Set1c(int v);
    int Get28();
    char pad00[0x1c];
    int m_1c;
    char pad20[0x8];
    int m_28;
};

// FUNCTION v1522 0x0060b730
int Small_v1522_0060b730::Get1c()
{
    return m_1c;
}

// FUNCTION v1522 0x0060b740
void Small_v1522_0060b730::Set1c(int v)
{
    m_1c = v;
}

// FUNCTION v1522 0x0060b750
int Small_v1522_0060b730::Get28()
{
    return m_28;
}

inline int Rec_005843a0::Target() const { return m_20; }

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0060b770 {
    void Set20(int v);
    char pad00[0x20];
    int m_20;
};

// FUNCTION v1522 0x0060b770
void Small_v1522_0060b770::Set20(int v)
{
    m_20 = v;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0060b780 {
    int f();
    char pad0[0x18];
    unsigned m;
};

// FUNCTION v1522 0x0060b780
int Small_v1522_0060b780::f()
{
    return m >> 2 & 1;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0060b790 {
    int Get2c();
    char pad00[0x2c];
    int m_2c;
};

// FUNCTION v1522 0x0060b790
int Small_v1522_0060b790::Get2c()
{
    return m_2c;
}

// FUNCTION 0x005844e0
Handler_0064f9ec __cdecl FUN_005844e0(Handler_0064f9ec h)
{
    Handler_0064f9ec old = g_0064f9ec;
    g_0064f9ec = (Handler_0064f9ec)FUN_00584630;
    if (h != 0)
        g_0064f9ec = h;
    return old;
}

// FUNCTION 0x00584500
void __cdecl FUN_00584500(Unit_00541940 *a, Unit_00541940 *b)
{
    if (a != 0 && b != 0) {
        b->m_94.FUN_0054d960(a, b, 2);
        a->V26(0);
        b->V61(0);
        g_0064f9ec(b, a, 1);
    }
}

// FUNCTION 0x00584550
bool __cdecl FUN_00584550(Unit_00541940 *u)
{
    Order_005551f0 *o = u->V95(1, 7);
    if (o != 0 && o->m_24 == 0x1003)
        return true;
    return false;
}

// FUNCTION 0x00584580
bool __stdcall FUN_00584580(Unit_00541940 *u, int b, int c)
{
    bool done = false;
    World_00540ce0 *w = *(World_00540ce0 **)((char *)u + 0x94);
    Unit_00541940 *o = u->FUN_00541eb0();
    if (o != 0) {
        Point2 pos;
        o->V57(&pos);
        char ok;
        Point2 at = FUN_0054f060(&ok, w, u, pos, 0, 0, 0);
        u->FUN_00541ed0();
        o->m_94.FUN_0054db30(u, 2);
        u->FUN_0054c060(&at);
        u->V26(1);
        o->V61(0);
        g_0064f9ec(o, u, 2);
        done = true;
    }
    return done;
}

// FUNCTION 0x005843a0
int __cdecl FUN_005843a0(World_00540ce0 *w, Unit_00541940 *u, int a3, Rec_005843a0 *r, int kind)
{
    if (kind == 2 && (unsigned char)(r->m_18 >> 2 & 1)) {
        Unit_00541940 *o = w->FUN_00540ce0(r->Target());
        if (o == 0 || u->FUN_v1522_004371c0(o) > g_v26_006792cc)
            return 0;
        FUN_00584500(u, o);
    }
    return 0;
}
#endif

class Unit_v26_0059d5f0;
class GE_OrderProcessor {
public:
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06();
    virtual bool FUN_v26_0059d5f0(Unit_v26_0059d5f0 *u, Unit_v26_0059d5f0 *target, int c, int info);
};

class Mgr_v26_0059e490 : public GE_OrderProcessor {
public:
public:
    virtual void s00();
    virtual void s01();
    virtual void s02();
    virtual void s03();
    virtual void s04();
    virtual void s05();
    virtual void s06();
};

// FUNCTION v26 0x0059d5f0
bool GE_OrderProcessor::FUN_v26_0059d5f0(Unit_v26_0059d5f0 *u, Unit_v26_0059d5f0 *target, int c, int info)
{
    bool started = false;
    if (target != 0 && ((Unit_00541940 *)u)->FUN_00541eb0() == 0) {
#if EXPANSION
        if (info == 1) {
#if VERSION > 8
            FUN_00584500((Unit_00541940 *)u, (Unit_00541940 *)target);
#else
            if (u != 0) {
                target->m_94.FUN_0054d960(u, target, 2);
                u->s1a(0);
                target->s3e(0);
                g_0064f9ec((Unit_00541940 *)target, (Unit_00541940 *)u, info);
            }
#endif
            return false;
        }
#endif
        Point_v26_0059d5f0 p;
        target->PlaceOf(&p);
        u->s69();
        Order_v26_0059d5f0 *o = u->New(7);
        o->m_10 = 7;
#if VERSION > 8
        o->m_18 |= 2;
        o->m_14 = 500;
        o->m_20 = target->m_60;
        o->m_2c = 0x1003;
#else
        unsigned int &flags = o->m_18;
        flags |= 2;
        o->m_14 = 500;
        o->m_20 = target->m_60;
        int &call = o->m_2c;
        call = 0x1003;
#endif
#if VERSION > 8
        o->SetMode(info);
#else
        o->m_34 = info;
#endif
        o->FUN_v26_0059c960(p);
        u->Add(1, o);
        started = true;
    }
    return started;
}
#endif


#if VERSION < V1_0_0_26
// FUNCTION 0x00584420
void __cdecl FUN_00584420(void *p1, Unit_00541940 *u, int a3, Rec_00584420 *rec, int a5)
{
    if (rec != 0) {
        if (u->FUN_00541eb0() == 0) {
            Point_00584420 pos;
            rec->V56(&pos);
            FUN_005551c0(u);
            Order_005551f0 *o = FUN_005551f0(u, 1, 7);
            o->m_10 = 7;
            o->m_14 = 500;
            o->m_18 |= 2;
            o->m_28 = a3;
            o->m_20 = rec->m_60;
            o->m_24 = 0x1003;
            o->m_5c = a5;
            o->m_60 = new Point_00584420[10];
            o->m_60[o->m_68] = pos;
            o->m_68++;
            u->V97(1, o);
        }
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x005844e0
Handler_0064f9ec __cdecl FUN_005844e0(Handler_0064f9ec h)
{
    Handler_0064f9ec old = g_0064f9ec;
    g_0064f9ec = (Handler_0064f9ec)FUN_00584630;
    if (h != 0)
        g_0064f9ec = h;
    return old;
}

// FUNCTION 0x00584500
void __cdecl FUN_00584500(Unit_00541940 *a, Unit_00541940 *b)
{
    if (a != 0 && b != 0) {
        b->m_94.FUN_0054d960(a, b, 2);
        a->V26(0);
        b->V61(0);
        g_0064f9ec(b, a, 1);
    }
}

// FUNCTION 0x00584550
bool __cdecl FUN_00584550(Unit_00541940 *u)
{
    Order_005551f0 *o = u->V95(1, 7);
    if (o != 0 && o->m_24 == 0x1003)
        return true;
    return false;
}

// FUNCTION 0x00584580
#if VERSION >= V1_0_0_26
bool __stdcall FUN_00584580(Unit_00541940 *u, int b, int c)
{
    bool done = false;
#if VERSION > 8
    World_00540ce0 *w = *(World_00540ce0 **)((char *)u + 0x94);
#else
    World_00540ce0 *w = *(World_00540ce0 **)((char *)u + 0x84);
#endif
    Unit_00541940 *o = u->FUN_00541eb0();
    if (o != 0) {
        Point2 pos;
        o->V57(&pos);
        char ok;
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
        Point2 at = FUN_0054f060(&ok, w, u, pos, 0, 0, 0);
#else
        Point2 at;
        at = FUN_0054f060(&ok, w, u, pos, 0, 0, 0);
#endif
        u->FUN_00541ed0();
        o->m_94.FUN_0054db30(u, 2);
        u->FUN_0054c060(&at);
        u->V26(1);
        o->V61(0);
        g_0064f9ec(o, u, 2);
        done = true;
    }
    return done;
}
#else
void __cdecl FUN_00584580(World_00540ce0 *w, Unit_00541940 *u)
{
    Unit_00541940 *o = u->FUN_00541eb0();
    if (o != 0) {
        Point2 pos;
        o->V57(&pos);
        char ok;
        Point2 at;
        at = FUN_0054f060(&ok, w, u, pos, 0, 0, 0);
        u->FUN_00541ed0();
        o->m_94.FUN_0054db30(u, 2);
        u->FUN_0054c060(&at);
        u->V26(1);
        o->V61(0);
        g_0064f9ec(o, u, 2);
    }
}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x00584630
void __cdecl FUN_00584630()
{
}
#endif


// AT v1522 0x007d8354 ?g_v26_006792cc@@3HA
