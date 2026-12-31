// CL_FLAGS: /O2 /GX /GR /Ob2
// Object obj032 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532caa ?replace@RWCString@@QAEAAV1@IIPBDI@Z
// AT 0x005e87cd _sprintf
// AT 0x005e878c _atexit
#include <iostream>
#include "common/angle.h"
#include <stdio.h>
#include <string.h>
#include "rw/tvslist.h"
#if VERSION >= V1_0_0_26
#include "rw/tvmap.h"
#endif
#include "rw/cstring.h"
#include "cglib/CYString.h"
#include "common/scriptcall.h"
#include "common/unitevents.h"
#if VERSION > 8
#include <vector>
#include "common/through.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2       // (the same wait, by a function whose copy has a place in the editor)
#define Through(p) std::_Iter_cat((const char **)0)
#endif
#if VERSION > 8
#define Class_0042cb20_Obj GE_Level                     // (the names of vehicles.cpp: the program holds one copy of Units)
#define Class_00539060_Obj Class_00539060_obj
#endif
#endif


class GSUnit;
#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Fix {
    Fix &operator-=(const Fix &o);
    int m;
};
#endif
struct Point3 {
    Point3() {}
    Point3(const Point3 &o) : x(o.x), y(o.y), z(o.z) {}
    Point3 &operator-=(const Point3 &o)
    {
#if VERSION > 8
        if (0) *(Fix *)0 -= *(Fix *)0;      // (no code; FITTED: the function stands behind that one)
#endif
        x -= o.x;
        y -= o.y;
        z -= o.z;
        return *this;
    }
    int x, y, z;
};
struct Point2 {
    int x, y;
    Point2();
    Point2(const Point2 &o);
};
class Class_004ccaa0 {
public:
    int FUN_004ccaa0(int a);
};
class Class_0042ccc0_Obj {
public:
    virtual void V0(int a);
    virtual void V1(); virtual void V2(int a); virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10();
    virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); 
#if VERSION < V1_0_0_26
    virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20();
    virtual void V21(); virtual void V22();
#endif
    virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28();
    virtual void V29();
    virtual void V30(int a, int b);
    int m_04, m_08;
    Class_004ccaa0 *m_0c;
};
class Class_0042c600_Obj;
class Class_00539060_Obj;
class Class_0042cb20_Obj {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5(); virtual Class_0042c600_Obj *V6(int player); virtual void V7(); virtual void V8(); virtual void V9();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual GSUnit *V25(int a, int b, int c, int d, Point2 pos, int owner, int e);
    bool FUN_00480720(unsigned kind);
#if EXPANSION
    bool FUN_v107_0048eca0(int player, unsigned kind);
#endif
    char m_04[0x80];
#if VERSION > 8
    int m_v1522_84[2];
#endif
    Class_00539060_Obj *m_84;
    Class_00539060_Obj *Units() { return m_84; }
};
void __cdecl FUN_00497370(Class_0042cb20_Obj *a, GSUnit *b, int c, GSUnit *d, int e);
class Class_00415740_Obj {
public:
    CYText FUN_00416790(int id);
    void FUN_00417a10(GSUnit *u);
    void FUN_00416300(int a, int b, int c, int d);
};
Class_00415740_Obj *FUN_00415740();
bool FUN_004afd80(GSUnit *u);
bool __cdecl FUN_0047d790(GSUnit *u);
char __cdecl FUN_0042bf00(GSUnit *u, int a);
void FUN_0045b930(GSUnit *u, int *cost);

struct Rect_0042c8a0 {
    int l, t, r, b;
};

// A text to draw (its functions are in TextBlock.cpp).
class Class_004cef40 {
public:
    void FUN_004cfda0(int font);
    void FUN_004cf9a0(const char *s);
#if VERSION >= V1_0_0_26
    void FUN_004cfa50(const CYString &s);
#endif
    void FUN_004cfd80();
    void FUN_004cfe30(int color);
    void FUN_004d0d20(int *w, int *h, int width);
#if VERSION >= V1_0_0_26
    CYString m_00;
#else
    int m_00;
#endif
    Rect_0042c8a0 m_04;
    int m_14;
};

// A script event and its arguments (GplDispatcherHandle.cpp).
class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7ab0(GSUnit *u);
    void FUN_005c7c90();
    void FUN_005c7ce0();
    int m_00[VERSION > 8 ? 15 : 11];
};

// The units of one sort that a level holds.
struct UnitValue_00417670 {
    int m_00;
    GSUnit *m_04;
#if VERSION > 8
    __declspec(dllimport) __forceinline GSUnit *Unit() const { return m_04; }       // FITTED: no copy of it
#else
    GSUnit *Unit() const { return m_04; }
#endif
};
#if VERSION > 8
#define UnitList_00417670 Obj_00539060      // (its name in the other finished files, by the places of First and Last)
#endif
class UnitList_00417670 : public RWTValSlist<UnitValue_00417670> {
public:
    iterator First() { iterator it = begin(); return it; }
    iterator Last() { iterator it = end(); return it; }
};
class Class_00539060_List {
public:
#if VERSION <= 8
    UnitList_00417670 &Units() { return m_0c; }
    UnitList_00417670::iterator First() { return m_0c.First(); }
    UnitList_00417670::iterator Last() { return m_0c.Last(); }
#endif
    char m_00[0xc];
    UnitList_00417670 m_0c;
};
class Class_00539060_Obj {
public:
    Class_00539060_List *FUN_00539060(int a, int b);
};

class Class_004abf90 {
public:
    void FUN_004ac120(int a, int n);
};
// A player.
class Class_0042c600_Obj {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
#if VERSION >= V1_0_0_26
    virtual void v26_05();
#endif
    virtual void V5(int tag, int n); virtual void V6();
    virtual int V7(int tag);
    char m_04[0xd0];
#if EXPANSION
    char v107_30[0x14];
#endif
#if VERSION >= V1_0_0_26
    char v26_d4[VERSION > 8 ? 0x40 : 8];
#endif
    Class_004abf90 m_d4;
};

class Class_0054dc50_Obj {
public:
    virtual void V0(); virtual void V1(); virtual void V2(int a); virtual void V3(); virtual void V4();
    virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual GSUnit *V25(int a, int b, int c, int d, Point2 pos, int owner, int e); virtual void V26(); virtual void V27(); virtual void V28();
    virtual void V29();
};

#if VERSION > 8
#define Entry_0054d8d0 Item_0054d8d0        // (one name for the type in all the files)
#define Class_0054d8d0_List Obj_0054d8d0
#endif
struct Entry_0054d8d0 {
    GSUnit *unit;
    int extra;
};

class Class_0054d8d0_List {
public:
#if VERSION > 8
    int m_00[2];
    std::vector<Entry_0054d8d0> m_08;       // gone through with its own iterators in 2018
    std::vector<Entry_0054d8d0>::iterator First() { return m_08.begin(); }
    std::vector<Entry_0054d8d0>::iterator Last() { return m_08.end(); }
#define FIRST_0054d8d0(l) (l)->First()
#define LAST_0054d8d0(l) (l)->Last()
#define At_0054d8d0 std::vector<Entry_0054d8d0>::iterator
#else
    char m_00[0xc];
    Entry_0054d8d0 *m_0c;
    Entry_0054d8d0 *m_10;
#define FIRST_0054d8d0(l) (l)->m_0c
#define LAST_0054d8d0(l) (l)->m_10
#define At_0054d8d0 Entry_0054d8d0 *
#endif
};

class Class_0054d3e0 {
public:
    void FUN_0054d800(int a, bool (*cb)(GSUnit *, int, int), int b, int c);
    void FUN_0054d960(GSUnit *u, GSUnit *owner, int f);
    Class_0054dc50_Obj *FUN_0054dc50(int a, int b);
    Class_0054d8d0_List *FUN_0054d8d0(int a);
};

#if VERSION >= V1_0_0_26
// The number and what the look-up gives, for the kinds of unit and the actions alike (00482df0 asks an action's record with the same
// function). FITTED for the order of the functions: as a class template's member the function stands behind the map's find 0042e5c0.
#if VERSION > 8
// (FITTED: the getter has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int m_00, m_04;
    int Second() const { return m_04; }
};
#endif
template <class T>
class Rec_0042d5c0 {
public:
    T FUN_0042d5c0();
    int m_00;
    T m_04;
};
struct Class_0042c590_Rec : public Rec_0042d5c0<int> {
    void FUN_0053b3e0(char *out);
#else
struct Class_0042c590_Rec {
    int FUN_0042d5c0();
    void FUN_0053b3e0(char *out);
    int m_00;
    int m_04;
#endif
#if VERSION >= V1_0_0_26
#if VERSION <= 8
    const CYString &Name() const { return *m_10; }
#endif
    int m_08;
    int m_0c;
    const CYString *m_10;
#else
    int m_08;
    char m_0c[8];
#endif
    struct Class_0042c590_Sub *m_14;
    struct Class_0042c590_Sub2 *m_18;
};
// The picture of a kind of unit: its box, worked out when first needed.
struct Class_0042c590_Sub {
    void FUN_0055d050();
#if VERSION <= 8
    bool Flag(int n) const { return ((m_3c >> n) & 1) != 0; }        // (2018: the program has no copy of it; `bool f = ((m_3c >> 2) & 1) != 0; if (!f)` in Box gives the same
                                                                     // bytes without one, and the object is then in order; held back: its names take places of six whole objects)
#endif
    Rect_0042c8a0 &Box()
    {
#if VERSION > 8
        bool f = ((m_3c >> 2) & 1) != 0;
        if (!f)
#else
        if (!Flag(2))
#endif
            FUN_0055d050();
        return m_04;
    }
    int m_00;
    Rect_0042c8a0 m_04;
    char m_14[0x28];
    unsigned m_3c;
    char m_40[VERSION > 8 ? 0x40 : 0x24];
    unsigned m_64;
};
struct Class_0042c590_Sub2 {
    char m_00[8];
    int m_08;
    unsigned m_0c;
    int m_10;
};

// A unit's numbers, by their tags.
#if VERSION > 8
class IdMap_004c1700 {                     // (proptable.h's; declared only: with its text the object's order is another)
public:
    IdMap_004c1700();
    int Get(unsigned long code);
    int m_00[8];
};
#define Map_00423bb0 IdMap_004c1700        // (one class, one name)
#elif VERSION >= V1_0_0_26
class Map_00423bb0 : public RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > {
public:
    Map_00423bb0();
    iterator Find(unsigned long key) { return std().find(key); }
    int Get(unsigned long key) { iterator i = Find(key); if (i != std().end()) return (*i).second; return 0; }
};
#else
class Map_00423bb0 {
public:
    struct Node {
        Node *m_00, *m_04, *m_08;
        unsigned m_0c;
        int m_10;
    };
    struct Iter {
        Node *m_00;
    };
    Iter FUN_00423bb0(const unsigned int &key);
    int Get(unsigned int key)
    {
        Iter it = FUN_00423bb0(key);
        if (it.m_00 != m_04)
            return it.m_00->m_10;
        return 0;
    }
    int m_00;
    Node *m_04;
};
#endif

// The kinds of unit, by their tags.
class Map_004290e0 {
public:
    struct Node {
        Node *m_00, *m_04, *m_08;
        unsigned m_0c;
        Class_0042c590_Rec *m_10;
    };
    struct Iter {
#if VERSION <= 8
        Iter() {}
        Iter(Node *n) : m_00(n) {}
#endif
        Node *m_00;
    };
    Iter FUN_004290e0(const unsigned int &key);
#if VERSION <= 8
    Iter End()
    {
        return Iter(m_04);
    }
#endif
    int m_00;
    Node *m_04;
};
#if VERSION > 8
#include "common/desctable.h"
typedef DescTable<GameDescData> Class_006fa8b4;
#else
class Class_006fa8b4 {
public:
    Class_0042c590_Rec *Find(unsigned int key)
    {
        Map_004290e0::Iter it = m_08.FUN_004290e0(key);
#if VERSION > 8
        if (it.m_00 != m_08.m_04)
#else
        if (it.m_00 != m_08.End().m_00)
#endif
            return it.m_00->m_10;
        return 0;
    }
    char m_pad[8];
    Map_004290e0 m_08;
};
#endif
extern Class_006fa8b4 *gG_006fa8b4;
extern char gAIY_00655372;
extern int g_00643d14;

class Class_004b0450 {
public:
    void FUN_004b0450(int a);
    void FUN_004b0480(int a, int b);
};
struct Class_006fa87c_Inner {
    char m_00[0xf0];
#if VERSION >= V1_0_0_26
    char v26_f0[VERSION > 8 ? 0x38 : 8];
#endif
    Class_004b0450 m_f0;
};
struct Class_006fa87c_Mgr {
    char m_00[0x10];
    Class_006fa87c_Inner *m_10;
};
extern "C" Class_006fa87c_Mgr *gE_006fa87c;
int __stdcall FUN_004c8a99(int a, int b);
#if VERSION > 8
#define Fixed(n) ((n) << 16)
#endif

class GSUnit {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2(int a);
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual int V7();
    virtual void V8();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int V9();
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual void V9();
#endif
    virtual void V10(int a);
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
    virtual void V23(int a, int b);
    virtual void V24();
    virtual GSUnit *V25(int a, int b, int c, int d, Point2 pos, int owner, int e);
    virtual void V26(int a);
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual bool V30();
    virtual bool V31(int a);
    virtual void V32();
    virtual int V33();
    virtual bool V34(GSUnit *o);
#if VERSION >= V1_0_0_26
    virtual int v26_23();
#endif
    virtual int V35();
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
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V70();
    virtual void V71();
    virtual void V72A(unsigned tag, int n);
    virtual void V73(int a, int b);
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
    virtual void V92(int a);
    virtual void V93();
    virtual void V94();
    virtual void V95();
    virtual void V96();
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor has none of these 19)
#if VERSION >= V1_0_0_26
    virtual void v26_61();
#endif
    virtual void V97();
    virtual void V98();
    virtual void V99();
    virtual void V100();
    virtual void V101();
    virtual void V102();
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
    virtual void V103();
    virtual void V104();
    virtual void V105();
    virtual void V106();
    virtual void V107();
    virtual void V108();
    virtual void V109();
    virtual void V110();
    virtual void V111();
    virtual void V112();
#endif
    virtual void V113();
    virtual void V114();
    virtual void V115();
    virtual void V116();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int v902_102(int);
#endif
    virtual bool V117();
    virtual bool V118();
#if VERSION >= V1_0_0_26
    virtual bool v26_77_0();
    virtual void v26_77_1(int turn, int every, int slow);
#endif
    virtual CYString V119();
    virtual void V120();
    virtual bool V121();
    virtual void V122();
    virtual void V123();
    virtual void V124();
    virtual void V125();
    virtual GSUnit *V126();
    virtual void V127();
    virtual void V128();
    Map_00423bb0 m_04;
#if VERSION >= V1_0_0_26
    int m_14;
#else
    int m_0c[3];
#endif
    Class_0042ccc0_Obj *m_18;
    char m_1c[0x40];
    int m_5c;
    int m_60;
    char m_64[8];
    unsigned m_6c;
    int m_70;
    char m_74[0xc];
    Class_0042c590_Rec *m_80;
    Class_0042cb20_Obj *m_84;
    char m_88[0xc];
    Class_0054d3e0 m_94;
    char m_95[0x3f];
    unsigned m_d4;
#if VERSION >= V1_0_0_26
    CYString m_d8;
#else
    int m_d8;
#endif
    Class_004cef40 m_dc;
    void FUN_00556860(int tag, int n);
    bool FUN_0042cdf0(CYString *out);
    int FUN_0042d210(CYString *out);
    bool FUN_005580b0();
    bool FUN_00558090(int a);
    bool FUN_005580c0(GSUnit *o);
    void FUN_00555740();
    Point3 FUN_0054bd50();
    void FUN_0054bfa0(const Point3 &p);
    void FUN_00541d70(int id);
    void FUN_0042ccc0(int a, bool b);
    void FUN_0042cb20(int n, int x2);
#if VERSION >= V1_0_0_26
    bool FUN_v26_0056fa90();
#endif
    int FUN_00541860(int a, int b);
#if VERSION <= 8
    int GetProp(int tag, int other) { return FUN_00541860(tag, other); }
    void SetProp(int tag, int n) { FUN_00556860(tag, n); }
#endif
    bool FUN_0042cae0();
#if VERSION > 8
#endif
    void FUN_005560f0(int a, int b);
    GSUnit *FUN_00541eb0();
    void FUN_0054c260(Point3 *p);
    Point2 FUN_0054bf40();
    void FUN_0042c1e0(GSUnit *owner, int n, int i);
    GSUnit *FUN_0042cd70();
    GSUnit *FUN_0042cdb0();
    void FUN_0042cc70();
    bool FUN_0042cca0();
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
// (nothing in the editor reads the three: 12 bytes of .bss that nothing refers to)
#endif
extern "C" {
#if VERSION > 8 && PROGRAM_OF_9 != 2
static char g_0065499c;
#else
char g_0065499c;
#endif
}
extern "C" {
int gC_006549a0;
}
extern "C" {
int gF_006549a8;
}
bool FUN_0042c590(GSUnit *u, int a, int b);

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0042c400
void GSUnit::V73(int a, int b)
{
    FUN_005560f0(a, b);
    Class_0042c590_Rec *r = m_80;
    int n;
    if (r->m_08 == 4 && !(unsigned char)(r->m_14->m_64 >> 12 & 1) && (n = r->m_18->m_08) != 0) {
        GSUnit *o = FUN_00541eb0();
        int cnt[10];
        for (int i = 1; i <= n; i++) {
            g_0065499c = 0;
            gC_006549a0 = 0;
            gF_006549a8 = 0;
            o->m_94.FUN_0054d800(1, FUN_0042c590, i, m_60);
            cnt[i] = gC_006549a0;
        }
        Point3 d = FUN_0054bd50();
        d -= o->FUN_0054bd50();
        for (int j = 1; j < n; j++) {
            if (cnt[j] != 0)
                d.y -= 0x10000;
        }
        int c = cnt[n];
        if (c != 0) {
            if (c % 2 != 0)
#if VERSION > 8
#if VERSION > 8
            {
                int val = FUN_004c8a99(Fixed(-1 - c), 0x40000);
                d.x += val;
            }
#else
                d.x += FUN_004c8a99(Fixed(-1 - c), 0x40000);
#endif
#else
                d.x += FUN_004c8a99((-1 - c) * 0x10000, 0x40000);
#endif
            else
                d.x += FUN_004c8a99(c << 16, 0x40000);
        }
        if (gF_006549a8 % 2 == 0)
            d.x += FUN_004c8a99(0x10000, 0x80000);
        FUN_0054c260(&d);
    }
}

#endif
#if VERSION > 8
// (nothing calls it here; an inline function under the name of HeroSpellsController.cpp, which uses the copy: LINK keeps the first)
class Class_004dceb0 {
public:
    void Set1c(int v);
    char pad0[0x1c];
    int m_1c;
};
// FUNCTION v1522 0x00449170
inline void Class_004dceb0::Set1c(int v)
{
    if (0) *(Fix *)0 -= *(Fix *)0;      // (no code; FITTED: the function stands behind that one)
    m_1c = v;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00449180 {
    struct Rect { int l, t, r, b; };
    void Set(const Rect &r);
    char pad0[0xc];
    Rect m;
};


#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00449180
void Small_v1522_00449180::Set(const Rect &r)
{
    if (0) ((Class_004dceb0 *)0)->Set1c(0);      // (no code; FITTED: gives the copy above)
    m.l = r.l;
    m.t = r.t;
    m.r = r.r;
    m.b = r.b;
}
#endif

// (nothing calls it; whose it is: NOT KNOWN)
#if VERSION <= 8 || PROGRAM_OF_9 != 2
struct Small_v1522_004491a0 {
    int f();
    char pad0[0x80];
    unsigned m;
};

// FUNCTION v1522 0x004491a0
int Small_v1522_004491a0::f()
{
    if (0) *(Fix *)0 -= *(Fix *)0;      // (no code; FITTED: the function stands behind that one)
    return (m >> 12) & 1;
}
#endif

// (nothing calls it here; an inline function under the name of FairgroundController.cpp, which uses the copy: LINK keeps the first)
class StatsWindowController {
public:
    class Class_Frame *Frame() const;
    char pad0[0x28];
    class Class_Frame *m_28;
};
// FUNCTION v1522 0x004491b0
inline class Class_Frame *StatsWindowController::Frame() const
{
    if (0) *(Fix *)0 -= *(Fix *)0;      // (no code; FITTED: the function stands behind that one)
    return m_28;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0042c590
bool FUN_0042c590(GSUnit *u, int a, int b)
{
#if VERSION > 8
    if (0) ((StatsWindowController *)0)->Frame();      // (no code; FITTED: gives the copy above)
#endif
    Class_0042c590_Rec *r = u->m_80;
    if (r->m_08 == 4 && !(unsigned char)(r->m_14->m_64 >> 12 & 1) && r->m_18->m_08 == a) {
        if (u->m_60 == b) {
            g_0065499c = 1;
            gF_006549a8++;
            return false;
        }
        if (!g_0065499c)
            gC_006549a0++;
        gF_006549a8++;
    }
    return false;
}
#endif

#if VERSION > 8
#define GetProp(tag, other) FUN_00541860(tag, other)        // (the program has no copy of functions for them)
#define SetProp(tag, n) FUN_00556860(tag, n)
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
// The text of a name with a level.
CYString gI_v26_0067e728(0x100);
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0042c600
void GSUnit::V72A(unsigned tag, int n)
{
#if VERSION > 8
    if (0) GSUnit::V127();         // (no code; FITTED: the function stands behind that one)
#endif
    Class_00415740_Obj *ui = FUN_00415740();
    if (tag != 0x1525041) {
        FUN_00556860(tag, n);
        FUN_0047d790(this);
        ui->FUN_00416300(m_60, 1, tag, n);
    }
    if (V31(0))
        FUN_0042bf00(this, 0);
    switch (tag) {
    case 0x555041:
        V45();
        m_d4 &= ~2;
        if (n < 1) {
            if (V31(0) && FUN_00541860(0x37425041, 0) == 0) {
                ui->FUN_00417a10(this);
                V23(0, 1);
            }
            if (m_04.Get(0x4541) != 0) {
                SCRIPT_CALL Class_005c7a30 gFYY_00654970("Unit_Call_Deathscript");
                gFYY_00654970.FUN_005c7c90();
                gFYY_00654970.FUN_005c7ab0(this);
                gFYY_00654970.FUN_005c7ce0();
            }
        }
        break;
    case 0x1525041: {
        int total = GetProp(0x1525041, 0);
        n -= total;
        Class_0042c600_Obj *player = m_84->V6(m_70);
        int gold = player->V7(0x505041);
        if (gold <= n)
            n = gold / g_00643d14 * g_00643d14;
        int sum = total + n;
        if (sum != 0 && n != 0) {
            player->V5(0x505041, n);
            SetProp(0x1525041, sum);
            ui->FUN_00416300(m_60, 1, 0x1525041, sum);
            FUN_0047d790(this);
            player->m_d4.FUN_004ac120(0, n);
        }
        m_d4 &= ~1;
        break;
    }
    case 0xb565041:
        m_d4 &= ~1;
        break;
    case 0x1425041:
    case 0x2425041:
        ui->FUN_00416300(m_70, 0, 0x2435358, 0);
        break;
    }
}

#if VERSION >= V1_0_0_26
// The text of a name with a level.
CYString gI_v26_0067e728(0x100);
#endif

#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0042c8a0
void GSUnit::V127()
{
#if VERSION > 8
    if (0) GSUnit::V73(0, 0);      // (no code; FITTED: the function stands behind that one)
#endif
    if (!(m_d4 & 1)) {
        m_d4 |= 1;
        m_dc.FUN_004cfda0(0x37746e66);
        int level = FUN_00541860(0xb565041, 0);
#if VERSION >= V1_0_0_26
        if (V31(0)) {
            if (V119().length() == 0)
#if VERSION > 8
                m_dc.FUN_004cfa50(*m_80->m_10);
#else
                m_dc.FUN_004cfa50(m_80->Name());
#endif
            else
                m_dc.FUN_004cfa50(V119());
        } else if (level > 0) {
            FUN_v26_004d3a90(&gI_v26_0067e728, "%s (%d)", V119().print(), level);
            m_dc.FUN_004cfa50(gI_v26_0067e728);
        } else {
            m_dc.FUN_004cfa50(V119());
        }
#else
        CYString name((const char *)V119());
        char buf[128];
        if (V31(0) && name.length() == 0) {
            m_80->FUN_0053b3e0(buf);
            name = CYString(buf);
        }
        if (level > 0)
            sprintf(buf, "%s (%d)", (const char *)name, level);
        else
            sprintf(buf, "%s", (const char *)name);
        m_dc.FUN_004cf9a0(buf);
#endif
        m_dc.FUN_004cfd80();
        m_dc.FUN_004cfe30(0x80ffffff);
        m_dc.m_14 = 5;
        int height, width;
        m_dc.FUN_004d0d20(&width, &height, 0);
        int x = (m_80->m_14->Box().r + m_80->m_14->Box().l) / 2;
        int top = m_80->m_14->Box().t;
        Rect_0042c8a0 box;
        box.b = m_80->m_14->Box().b;
        box.t = box.b - height;
        box.l = x - width / 2;
        box.r = box.l + width;
        box.t += 12;
        box.b += 12;
        m_dc.m_04 = box;
    }
}
#endif


#if VERSION > 8 && PROGRAM_OF_9 == 2
// (nothing calls the two; whose they are: NOT KNOWN)
struct Small_v902_00450c40 {
    int f();
    int g();
    char pad0[0x14];
    int m_14;
    char pad1[0xc];
    int m_24;
};
// AT v902 0x00450c40 ?f@Small_v902_00450c40@@QAEHXZ
int Small_v902_00450c40::f()
{
    return m_14;
}
// AT v902 0x00450c50 ?g@Small_v902_00450c40@@QAEHXZ
int Small_v902_00450c40::g()
{
    return m_24;
}

// The editor's units do not follow, have no numbers of their own and give no commands.
// FUNCTION 0x0042c400
void GSUnit::V73(int a, int b)
{
}

// FUNCTION 0x0042c600
void GSUnit::V72A(unsigned tag, int n)
{
}

// FUNCTION 0x0042c8a0
void GSUnit::V127()
{
}

#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0042cae0
bool GSUnit::FUN_0042cae0()
{
    int a = FUN_00541860(0x555041, 0);
    int b = FUN_00541860(0x1555041, 2);
#if VERSION >= V1_0_0_26
    return (((a <= 0) - 1) & a) < b ? true : false;
#else
    return (((a < 0) - 1) & a) < b ? true : false;
#endif
}

#endif
// FUNCTION 0x0042cb20
void GSUnit::FUN_0042cb20(int n, int x2)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) *(Fix *)0 -= *(Fix *)0;      // (no code; FITTED: the function stands behind that one)
#endif
#endif
    GSUnit *prev = this;
    V72A(0xd555041, n);
    for (int i = 0; i < n; i++) {
#if VERSION > 8
        GSUnit *u = m_84->V25(1, ((const Pair_0043f3e0 *)m_80)->Second(), 0, 0, FUN_0054bf40(), V7(), 0xe0);
#else
        GSUnit *u = m_84->V25(1, m_80->FUN_0042d5c0(), 0, 0, FUN_0054bf40(), V7(), 0xe0);
#endif
        prev->m_94.FUN_0054d960(u, prev, 1);
        u->FUN_0054bfa0(FUN_0054bd50());
        u->FUN_0042c1e0(this, n, i);
        u->V26(0);
#if VERSION >= V1_0_0_26
        FUN_v26_004991e0()->FUN_00497370(u, prev, x2, 0);
#else
        FUN_00497370(m_84, u, 0, prev, x2);
#endif
        prev = u;
        u->V72A(0x8555041, m_60);
        u->V72A(0xc555041, i);
    }
#endif
}

// FUNCTION 0x0042cc20
#if VERSION > 8 && PROGRAM_OF_9 == 2
int GSUnit::V9()
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
void GSUnit::V9()
#endif
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return 0;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) *(Fix *)0 -= *(Fix *)0;      // (no code; FITTED: the function stands behind that one)
#endif
#endif
    Class_006fa87c_Inner *p = gE_006fa87c->m_10;
    p->m_f0.FUN_004b0450(V7());
#endif
}

// FUNCTION 0x0042cc40
void GSUnit::V10(int a)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) *(Fix *)0 -= *(Fix *)0;      // (no code; FITTED: the function stands behind that one)
#endif
#endif
    Class_006fa87c_Inner *p = gE_006fa87c->m_10;
    p->m_f0.FUN_004b0480(V7(), a);
#endif
}

// FUNCTION 0x0042cc70
void GSUnit::FUN_0042cc70()
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) *(Fix *)0 -= *(Fix *)0;      // (no code; FITTED: the function stands behind that one)
#endif
#endif
    Class_0042c590_Rec *r = m_80;
    Class_0054dc50_Obj *o = m_94.FUN_0054dc50(r->m_04, 1);
    if (o)
        o->V29();
#endif
}

// FUNCTION 0x0042cca0
bool GSUnit::FUN_0042cca0()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return false;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) *(Fix *)0 -= *(Fix *)0;      // (no code; FITTED: the function stands behind that one)
#endif
#endif
    Class_0042c590_Rec *r = m_80;
    Class_0054dc50_Obj *o = m_94.FUN_0054dc50(r->m_04, 1);
    return o ? true : false;
#endif
}

// FUNCTION 0x0042ccc0
void GSUnit::FUN_0042ccc0(int a, bool b)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) *(Fix *)0 -= *(Fix *)0;      // (no code; FITTED: the function stands behind that one)
#endif
#endif
    V92(0);
    V37();
    m_6c = a;
    FUN_00541d70(a);
    Class_0042ccc0_Obj *o = m_18;
#if VERSION >= V1_0_0_26
    o->V0(0xd0);
#else
    o->V0(0);
#endif
#if VERSION < V1_0_0_26
    o->V30(o->m_0c->FUN_004ccaa0(0), 0);
#endif
    o->V23();
    V45();
    if (b)
        V2(0);
    FUN_0054bfa0(FUN_0054bd50());
    FUN_00555740();
    Class_00415740_Obj *c = FUN_00415740();
    c->FUN_00416300(m_60, 1, 0x4435358, 0);
#endif
}

// FUNCTION 0x0042cd70
GSUnit *GSUnit::FUN_0042cd70()
{
    GSUnit *u = 0;
    Class_0054d8d0_List *l = m_94.FUN_0054d8d0(0x65);
    if (l) {
#if VERSION > 8
        for (At_0054d8d0 p = FIRST_0054d8d0(l); p != LAST_0054d8d0(l); ++p) {
#else
        for (At_0054d8d0 p = FIRST_0054d8d0(l); p != LAST_0054d8d0(l); p++) {
#endif
#if VERSION > 8
            u = (*p).unit;
#else
            u = p->unit;
#endif
            if (u->m_5c != 4)
                break;
            u = 0;
        }
    }
    return u;
}

// FUNCTION 0x0042cdb0
GSUnit *GSUnit::FUN_0042cdb0()
{
    GSUnit *u = 0;
    Class_0054d8d0_List *l = m_94.FUN_0054d8d0(0x65);
    if (l) {
#if VERSION > 8
        for (At_0054d8d0 p = FIRST_0054d8d0(l); p != LAST_0054d8d0(l); ++p) {
#else
        for (At_0054d8d0 p = FIRST_0054d8d0(l); p != LAST_0054d8d0(l); p++) {
#endif
#if VERSION > 8
            u = (*p).unit;
#else
            u = p->unit;
#endif
            if (u->m_5c == 4)
                break;
            u = 0;
        }
    }
    return u;
}

// FUNCTION 0x0042cdf0
bool GSUnit::FUN_0042cdf0(CYString *out)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return false;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION < V1_0_0_26
    char buf[256];
#endif
    if (V31(0)) {
        Class_0042cb20_Obj *level = m_84;
#if VERSION > 8
        unsigned kind = m_80->m_18->m_0c;
        int other = m_80->m_18->m_10;
#else
        int other = m_80->m_18->m_10;
        unsigned kind = m_80->m_18->m_0c;
#endif
        int a = FUN_00541860(0x555041, 0);
        int b = FUN_00541860(0x1555041, 2);
#if VERSION >= V1_0_0_26
        if ((a > 0 ? a : 0) < b) {
            *out = FUN_00415740()->FUN_00416790(TEXT_ID(0xf2));
            return true;
        }
        if (FUN_00541860(0x2425041, 0) == 0) {
            *out = FUN_00415740()->FUN_00416790(TEXT_ID(0xef));
            return true;
        }
        if (kind == 0 && other != 0) {
            *out = FUN_00415740()->FUN_00416790(TEXT_ID(0xee));
            return true;
        }
        if (kind == 0 || level->FUN_00480720(kind)) {
            *out = FUN_00415740()->FUN_00416790(TEXT_ID(0xed));
            return true;
        }
#if EXPANSION
        int owner = m_70;
        if (!level->FUN_v107_0048eca0(owner, kind)) {
            *out = FUN_00415740()->FUN_00416790(0x18e);
            return true;
        }
#endif
        if (FUN_00541860(0x17425041, 0) != 0) {
            *out = FUN_00415740()->FUN_00416790(TEXT_ID(0xf0));
            return true;
        }
#else
        if ((((a < 0) - 1) & a) < b) {
            sprintf(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xf2)));
            *out = buf;
            return true;
        }
        if (FUN_00541860(0x2425041, 0) == 0) {
            sprintf(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xef)));
            *out = buf;
            return true;
        }
        if (kind == 0 && other != 0) {
            sprintf(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xee)));
            *out = buf;
            return true;
        }
        if (kind == 0 || level->FUN_00480720(kind)) {
            sprintf(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xed)));
            *out = buf;
            return true;
        }
        if (FUN_00541860(0x17425041, 0) != 0) {
            sprintf(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xf0)));
            *out = buf;
            return true;
        }
#endif
        int need = FUN_00541860(0x12425041, 0);
        if (need != 0) {
            int count = 0;
            int player = V7();
            Class_00539060_List *all = level->Units()->FUN_00539060(1, 0);
#if VERSION >= V1_0_0_26
#if VERSION > 8
            for (RWTValSlist<UnitValue_00417670>::iterator it = all->m_0c.First(); it != all->m_0c.end(); ++it) {
#else
            for (RWTValSlist<UnitValue_00417670>::iterator it = all->First(); it != all->Units().end(); ++it) {
#endif
#else
            for (RWTValSlist<UnitValue_00417670>::iterator it = all->Units().begin(); it != all->Units().end(); ++it) {
#endif
                GSUnit *u = (*it).Unit();
                if (u->m_70 == player && u->V35() < 3 && FUN_004afd80(u) && u->V118())
                    count++;
            }
            if (count < need) {
#if VERSION >= V1_0_0_26
                FUN_v26_004d3ae0(out, &FUN_00415740()->FUN_00416790(TEXT_ID(0xf1)), count, need);
#else
                sprintf(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xf1)), count, need);
                *out = buf;
#endif
                return true;
            }
        } else {
            need = FUN_00541860(0x13425041, 0);
            if (need != 0) {
                int best = 0;
                Class_0054d8d0_List *l = m_94.FUN_0054d8d0(0x64);
                if (l) {
#if VERSION > 8
                    for (At_0054d8d0 p = FIRST_0054d8d0(l); p != LAST_0054d8d0(l); ++p) {
                        (*p).unit;
#else
                    for (At_0054d8d0 p = FIRST_0054d8d0(l); p != LAST_0054d8d0(l); p++) {
#endif
                        int v = FUN_00541860(0xb565041, 0);
                        if (v > best)
                            best = v;
                    }
                    if (best < need) {
#if VERSION >= V1_0_0_26
                        FUN_v26_004d3ae0(out, &FUN_00415740()->FUN_00416790(TEXT_ID(0xf3)), best, need);
#else
                        sprintf(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xf3)), best, need);
                        *out = buf;
#endif
                        return true;
                    }
                }
            }
        }
#if VERSION >= V1_0_0_26
        *out = FUN_00415740()->FUN_00416790(0x1a);
#if VERSION > 8
        unsigned made = m_80->m_18->m_0c;
        out->Append_v1522(*((Class_0042c590_Rec *)gG_006fa8b4->Rec(made))->m_10);
#else
        *out += gG_006fa8b4->Find(m_80->m_18->m_0c)->Name();
#endif
        int cost;
        FUN_0045b930(this, &cost);
        FUN_v26_004d3b70(out, &FUN_00415740()->FUN_00416790(0x1b), cost);
#else
        sprintf(buf, FUN_00415740()->FUN_00416790(0x1a));
        *out = buf;
        gG_006fa8b4->Find(m_80->m_18->m_0c)->FUN_0053b3e0(buf);
        *out += buf;
        int cost;
        FUN_0045b930(this, &cost);
        sprintf(buf, FUN_00415740()->FUN_00416790(0x1b), cost);
        *out += buf;
#endif
        return true;
    }
    return false;
#endif
}

// FUNCTION 0x0042d210
int GSUnit::FUN_0042d210(CYString *out)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return 1;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) FUN_0042cdf0(out);       // (no code; FITTED: the function stands a round behind that one)
#endif
#endif
#if VERSION >= V1_0_0_26
#if VERSION <= 8
    int result;
#endif
#endif
    if (V31(0)) {
        Class_0042cb20_Obj *level = m_84;
        unsigned kind = m_80->m_18->m_0c;
#if VERSION >= V1_0_0_26
        bool ok = false;
        if (kind != 0) {
            ok = true;
            if (!gAIY_00655372 && level->FUN_00480720(kind))
                ok = false;
        }
        if (FUN_00541860(0x2425041, 0) == 0) {
#if VERSION > 8
            if (FUN_00541860(0x1425041, 0) != 0)
                *out = FUN_00415740()->FUN_00416790(0xc);
            else
                *out = FUN_00415740()->FUN_00416790(0xb);
            return 2;
#else
            if (FUN_00541860(0x1425041, 0) != 0) {
                *out = FUN_00415740()->FUN_00416790(0xc);
                return 2;
            }
            *out = FUN_00415740()->FUN_00416790(0xb);
            return 2;
#endif
        }
        if (ok) {
            if (gAIY_00655372) {
                *out = FUN_00415740()->FUN_00416790(0xb);
                return 0;
            }
#if EXPANSION
#if VERSION > 8
            int v2 = m_70;
            if (level->FUN_v107_0048eca0(v2, kind)) {
#else
            if (level->FUN_v107_0048eca0(m_70, kind)) {
#endif
#endif
#if VERSION > 8
            if (FUN_0042cae0()) {
#else
            int a = FUN_00541860(0x555041, 0);
            int b = FUN_00541860(0x1555041, 2);
            if ((a > 0 ? a : 0) < b) {
#endif
                *out = FUN_00415740()->FUN_00416790(0xe);
#if VERSION > 8
                return 1;
            }
            {
#else
                result = 1;
            } else {
#endif
#else
        int ok = 1;
        if (kind == 0 || (!gAIY_00655372 && level->FUN_00480720(kind)))
            ok = 0;
        if (FUN_00541860(0x2425041, 0) == 0) {
            if (FUN_00541860(0x1425041, 0) != 0) {
                *out = FUN_00415740()->FUN_00416790(0xc);
                return 1;
            }
            *out = FUN_00415740()->FUN_00416790(0xb);
            return 1;
        }
        if (ok) {
            if (gAIY_00655372) {
                *out = FUN_00415740()->FUN_00416790(0xb);
                return 2;
            }
            int a = FUN_00541860(0x555041, 0);
            int b = FUN_00541860(0x1555041, 2);
            if ((((a < 0) - 1) & a) < b) {
                *out = FUN_00415740()->FUN_00416790(0xe);
                return 1;
            }
#endif
            if (FUN_00541860(0x17425041, 0) != 0) {
                *out = FUN_00415740()->FUN_00416790(0xb);
                return 1;
            }
            int need = FUN_00541860(0x12425041, 0);
            if (need != 0) {
                int count = 0;
                int player = V7();
                Class_00539060_List *all = level->Units()->FUN_00539060(1, 0);
#if VERSION >= V1_0_0_26
#if VERSION > 8
                for (RWTValSlist<UnitValue_00417670>::iterator it = all->m_0c.First(); it != all->m_0c.Last(); ++it) {
#else
                for (RWTValSlist<UnitValue_00417670>::iterator it = all->First(); it != all->Last(); ++it) {
#endif
#else
                for (RWTValSlist<UnitValue_00417670>::iterator it = all->Units().begin(); it != all->Units().end(); ++it) {
#endif
                    GSUnit *u = (*it).Unit();
                    if (u->m_70 == player && u->V35() < 3 && FUN_004afd80(u) && u->V118())
                        count++;
                }
                if (count < need) {
                    *out = FUN_00415740()->FUN_00416790(0xf);
                    return 1;
                }
            }
            need = FUN_00541860(0x13425041, 0);
            if (need != 0) {
                int best = 0;
                Class_0054d8d0_List *l = m_94.FUN_0054d8d0(0x64);
                if (l) {
#if VERSION > 8
                    for (At_0054d8d0 p = FIRST_0054d8d0(l); p != LAST_0054d8d0(l); ++p) {
                        (*p).unit;
#else
                    for (At_0054d8d0 p = FIRST_0054d8d0(l); p != LAST_0054d8d0(l); p++) {
#endif
                        int v = FUN_00541860(0xb565041, 0);
                        if (v > best)
                            best = v;
                    }
                    if (best < need) {
                        *out = FUN_00415740()->FUN_00416790(0x10);
                        return 1;
                    }
                }
#if VERSION >= V1_0_0_26
            }
            *out = FUN_00415740()->FUN_00416790(0xb);
            return 0;
            }
#if VERSION <= 8
            return result;
#endif
#if EXPANSION
            }
#endif
#else
            } else {
                *out = FUN_00415740()->FUN_00416790(0xb);
                return 2;
            }
#endif
        }
    }
    *out = FUN_00415740()->FUN_00416790(0xd);
    return 3;
#endif
}

// FUNCTION 0x0042d460
bool GSUnit::V121()
{
    return (m_6c & 0xffffff) == 0x744242 && FUN_00541860(0x555041, 0) == 0;
}

#if VERSION >= V1_0_0_26
bool __cdecl FUN_005c70a0(int what);
#endif

// FUNCTION 0x0042d490
int GSUnit::V33()
{
    if (!FUN_005580b0()) {
#if VERSION >= V1_0_0_26
#if VERSION > 8 && PROGRAM_OF_9 == 2
        if (V31(0) && V30())
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        if (V31(0) && V30() && !FUN_005c70a0(0x40))
#endif
#else
        if (V31(0) && V30())
#endif
            return 1;
        if (!V121())
            return 0;
    }
    return 1;
}

// FUNCTION 0x0042d4d0
bool GSUnit::V117()
{
    bool r = true;
    if (FUN_005580b0() || (V31(0) && V30()))
        r = false;
    return r;
}

// FUNCTION 0x0042d510
bool GSUnit::V118()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return false;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    bool r = false;
    if (m_5c == 1) {
        GSUnit *u = V126();
        if (u && FUN_004afd80(this)) {
            r = true;
            if ((VERSION > 8 ? u->m_5c : u->m_6c) & 0x200)       // (another field in 2018)
                r = false;
        }
    }
    return r;
#endif
}

#if VERSION >= V1_0_0_26
// Whether this is one of the two kinds 'ABA0' and 'XL00'.
// FUNCTION v26 0x0042e4f0
bool GSUnit::v26_77_0()
{
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) *(Fix *)0 -= *(Fix *)0;      // (no code; FITTED: the function stands behind that one)
#endif
#endif
    bool r = false;
    if (m_6c == 0x30414241 || m_6c == 0x30304c58)
        r = true;
    return r;
}
#endif

// FUNCTION 0x0042d550
bool GSUnit::V31(int a)
{
    if ((char)a)
        return FUN_00558090(a) && (m_6c & 0xffffff) != 0x744242;
    return FUN_00558090(0);
}

// FUNCTION 0x0042d590
bool GSUnit::V34(GSUnit *o)
{
    if (m_6c == 0x31685641 || o->m_6c == 0x31685641)
        return false;
    return FUN_005580c0(o);
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x0042e580
int GSUnit::v26_23()
{
    return FUN_v26_0056fa90() && FUN_00541860(0x3f565041, 0) == 0;
}

// FUNCTION v26 0x0042e5b0
void GSUnit::v26_77_1(int turn, int every, int slow)
{
}

#if VERSION > 8
#endif

#if VERSION > 8

// FUNCTION v1522 0x00449140
inline Fix &Fix::operator-=(const Fix &o)
{
    m -= o.m;
    return *this;
}



#if VERSION > 8
#endif

#endif

#endif

#if VERSION >= V1_0_0_26
// FUNCTION 0x0042d5c0
template <class T>
T Rec_0042d5c0<T>::FUN_0042d5c0()
{
    return m_04;
}
#else
// FUNCTION 0x0042d5c0
int Class_0042c590_Rec::FUN_0042d5c0()
{
    return m_04;
}
#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d9a98 _kRadiansPerDegree
// AT v902 0x00615268 __bad_alloc_Message
