// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj358 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0061caa4 ??_7GE_Level@@6B@
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0055dcd0 ??1Class_00539060@@QAE@XZ
// AT 0x00590ea0 ??0Class_Disp_80@@QAE@PAV0@@Z
// AT 0x00590e50 ??0Class_Disp_80@@QAE@HHH@Z
// AT 0x00560e10 ??0Item_Slot@@QAE@XZ
// AT 0x0055e470 ??0GE_Level@@QAE@XZ
// AT 0x0053b090 ??0Clock_0053b0c0@@QAE@XZ
// AT 0x004cdca0 ??0Class_List_004cdca0@@QAE@XZ
// AT 0x004cdd80 ??1Class_List_004cdca0@@QAE@XZ
// AT 0x0055ae20 ??1Class_88@@QAE@XZ
// AT 0x00423930 ??0Pair_423930@@QAE@HH@Z
// AT 0x0055ad20 ??0Class_88@@QAE@UPair_423930@@@Z
// AT 0x00420420 ??0Point3@@QAE@ABU0@@Z
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// Work in progress: GE_Level, the level base class (its vtable is at 0061caa4); only what these functions use is declared.
// The declarations between the SHARED markers are the same in GE_LevelUnits.cpp and GE_Level.cpp.
// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT v1522 0x0043ad00 ?Clip@Class_88@@QBEXAAURect_00541130@@@Z
// (1.5.2.28: in front of all: <engine/GE_LevelUnits_v1522.h>)
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <map>
#include "rw/tvmap.h"
#include <vector>
#include <list>
#include "rw/cstring.h"
#include "rw/tvslist.h"
#include "rw/tvdlist.h"
#if VERSION > 8
#include "rw/tvordvec.h"
#endif
#include "common/desctable.h"

#if VERSION > 8
#include "engine/GE_LevelUnits.h"      // (in the precompiled part: a header of the library behind it)
#include <list>
#if VERSION > 8 && PROGRAM_OF_9 == 2
template <> __declspec(dllimport) __forceinline std::vector<GenUnit *> &RW_VBase<std::vector<GenUnit *>, RWTValOrderedVector<GenUnit *> >::std() { return *(std::vector<GenUnit *> *)this; }          // (FITTED: no copy)
#endif
#else
// SHARED BEGIN
class Item_X;

// The list's iterator: a pointer to the link that points at the current node.

struct UnitValue_00417670 {
    int m_00;
    Item_X *m_04;
    Item_X *Unit() const { return m_04; }
};
typedef RWTValSlist<UnitValue_00417670> List_00417670;
typedef List_00417670::iterator Iter_00417670;

// The handler object returned by Class_00539060::FUN_00539060; only the slots used here.
class Handler_00539060 {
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
    virtual void v9(bool a);
    virtual int v10(int a);
#if VERSION > 8
    virtual int v11(int a);
#else
    virtual void v11(int a);
#endif
    virtual char v12(int a, int b, int c);
    char m_pad_04[0x08];
    List_00417670 m_0c;
    List_00417670 &Units() { return m_0c; }
    List_00417670::iterator First() { return m_0c.begin(); }
    List_00417670::iterator Last() { return m_0c.end(); }
};

class GE_Level;
class GenUnit;

// A rectangle-like record at offset 0x14 of the object at offset 0x44 and 0x80.
class Class_Rec_14 {
public:
    char m_pad_00[0x30];
    int m_30;
    int m_34;
#if VERSION > 8
    char m_pad_38[0x48];
#else
    char m_pad_38[VERSION > 8 ? 0x48 : 0x2c];
#endif
    unsigned m_64;
};

class Class_Ref_44 {
public:
    char m_pad_00[0x14];
    Class_Rec_14 *m_14;
};

// An object of the level (the class of FUN_00541d70); only what is used here.
struct Point3 {
    Point3() {}
    Point3(const Point3 &o);
    Point3 &operator=(const Point3 &o)
    {
        m_00 = o.m_00;
        m_04 = o.m_04;
        m_08 = o.m_08;
        return *this;
    }
    int m_00;
    int m_04;
    int m_08;
};

class GenUnit {
public:
    char FUN_00541d70(int a);
    virtual ~GenUnit();
    virtual void v1(int a);
    virtual void v2();
    virtual void v3();
    virtual void v4(int a);
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8(int a);
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual int v16(int a, int *out);
    virtual void v17();
    virtual void v18(int a);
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
    virtual void v33();
    virtual void v34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48(int a);
    int m_04;
    char m_pad_08[VERSION > 8 ? 0x4c : 0x3c];
    Class_Ref_44 *m_44;
    Point3 m_48;
    char m_pad_54[0x0c];
    int m_60;
    // Sets or clears bits of m_64. Its weight (48) is over the inliner's free limit, so one expansion before a
    // push_back leaves vector::size() a call there.
    void SetFlag(unsigned f, bool on)
    {
        if (on)
            m_64 |= f;
        else
            m_64 &= ~f;
    }
    unsigned m_64;
    char m_pad_68[0x04];
    int m_6c;
    char m_pad_70[0x08];
    int m_78;
    char m_pad_7c[4];
    Class_Ref_44 *m_80;
    GE_Level *m_84;
};

// An object of the array at offset 4 of GE_Level; only slot 4 is used here.
class Item_Slot {
public:
    Item_Slot();
    virtual ~Item_Slot();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4();
    int m_04;
    int m_08;
    int m_0c;
    char m_pad_10[0x20];
};

// The object at offset 0x30 of GE_Level; deleted through its virtual destructor.
class Obj_30 {
public:
    virtual ~Obj_30();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(GenUnit *a);
};

// An item of the handler's list; only slots 14, 106 and 113 are used here.
class Item_Y;
// Unit properties by tag.
class PropMap_00540e70 : public RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > {
public:
    int Get(unsigned long code)
    {
        iterator f;
        f = std().find(code);
        return f != std().end() ? (*f).second : 0;
    }
};

class Item_X {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(int a);
    virtual void v5();
    virtual void v6();
    PropMap_00540e70 m_04;
    char FUN_00542350();
};

// An item kept in the owner's list; only the slots used here.
class Item_Owned {
public:
    virtual ~Item_Owned();
    virtual void v1(int a);
};


class GEUnitList;
typedef RWTValDlist<Item_Owned *> List_Owned;

// The owner object at offset 0x84 of GE_Level (and of the objects below): a list of items, and more.
class Class_00539060 {
public:
    ~Class_00539060();
    List_Owned m_00;
    List_Owned::iterator First() { return m_00.begin(); }
    List_Owned::iterator Last() { return m_00.end(); }
    Handler_00539060 *FUN_00539060(int a, int b);
    void FUN_00538e70(Handler_00539060 *h);
    void FUN_00538e70(Item_Owned *h);
    char FUN_00538e20(GenUnit *r);
    char FUN_00538e20(GEUnitList *r);
    void FUN_00539100(int a, GenUnit *o);
};

void __cdecl FUN_00540d60(GE_Level *p, int a);
int __cdecl FUN_00540da0(GE_Level *p, int a, int b, int c);

class GE_Level;
struct Sub_70 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

struct Rec_5c {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    Sub_70 m_14;
};

class Sub_56ca50 {
public:
    void FUN_0056ca50(int a);
    char m_pad[0x4c];
};

// The display object at offset 0x80 of GE_Level.
struct Mask_00541130;
struct Rect_00541130 {
    int left, top, right, bottom;
};
struct Place_00541130 {
    int x, y;
};
struct Point2 {
    int x, y;
    Point2(int ax, int ay) : x(ax), y(ay) {}
    Point2(const Place_00541130 &p) : x(p.x), y(p.y) {}
    Point2(const Point2 &o) : x(o.x), y(o.y) {}
};
class Class_Disp_80 {
public:
    Class_Disp_80(Class_Disp_80 *a);
    Class_Disp_80(int a, int b, int c);
    virtual ~Class_Disp_80();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(Rec_5c *a, int b);
    Point3 FUN_0042a820(const Point2 &p);
    void FUN_0056ee00(int x, int y, Mask_00541130 *m, int v, Rect_00541130 *out);
    void FUN_0056ef10(Rect_00541130 *r, int v, Rect_00541130 *out);
    void FUN_00552ca0(int x, int y);
    Sub_56ca50 m_04;
    unsigned m_50;
};

// The 0x50-byte object at offset 0x88 of GE_Level.
struct Pair_423930 {
    Pair_423930(int a, int b);
    Pair_423930(const Pair_423930 &o) : m_00(o.m_00), m_04(o.m_04) {}
    int m_00;
    int m_04;
};

// A unit placed on the level (another object); only what is used here.
struct Type_00541130 {
    char m_pad_00[0x14];
    Class_Rec_14 *m_14;
};
class Unit_00541130 {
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
#if VERSION >= V1_0_0_26
    virtual void V28(int v26_a);
#else
    virtual void V28();
#endif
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
    virtual Mask_00541130 *V47(int range);
#if VERSION >= V1_0_0_26
    Point2 FUN_0054c6d0() const;
#endif
    Place_00541130 Place() const
    {
        Place_00541130 p;
        p.x = m_54;
        p.y = m_58;
        return p;
    }
    char m_pad_04[0x50];
    int m_54;
    int m_58;
    char m_pad_5c[VERSION > 8 ? 0x34 : 0x24];
    Type_00541130 *m_80;
};
// The tile set a level uses (a global object, another object file).
class GameDescData {
public:
    char m_pad_00[0x14];
    char *m_14;
};
typedef DescTable<GameDescData> Class_00541130;
extern Class_00541130 *g_006fac28;
bool __cdecl FUN_00583670(char *obj, int id, int *out);
inline bool Bit(unsigned v, int n) { return v >> n & 1; }

class Class_88 {
public:
    Class_88(Pair_423930 p);
    ~Class_88();
    void FUN_0055b3c0(Point2 pt, Unit_00541130 *u, Rect_00541130 *out);
#if VERSION > 8
    void Clip(Rect_00541130 &r) const;
#endif
    char m_pad_00[VERSION > 8 ? 0x50 : 0x48];
    int m_48;
    int m_4c;
};

extern Rec_5c g_0064db50;
void *__cdecl FUN_0057cb20(int a);
void __cdecl FUN_0057cb50(GE_Level *l, Item_X *i, void *p, int b);
void __cdecl FUN_00525f60(Sub_70 *a, Rec_5c *b);
void __cdecl FUN_00526160(Sub_70 *a, int b);
char __cdecl FUN_00591b80(GE_Level *p);

class Class_8c {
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
};

class Class_Mgr_4ca8e0 {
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
    virtual void v14(void *a, int b);
};
Class_Mgr_4ca8e0 *__cdecl FUN_004ca8e0(void);
extern unsigned g_00650f40;

class IsoDrawList : public Obj_30 {
public:
    IsoDrawList(int a);
    char m_pad_04[0x18];
};

// The base of the objects kept in the owner's list (15 virtual slots).
class GEUnitList {
public:
    GEUnitList(int a, int b, int c);
    virtual void FUN_00538be0();
    virtual void FUN_00538c70();
    virtual void FUN_00538dc0();
    virtual void V3();
    virtual void FUN_0055d470();
    virtual void FUN_0055d5b0();
    virtual void FUN_0055d550();
    virtual void FUN_0055d5f0();
    virtual void FUN_0055d640();
    virtual void FUN_0055d6a0();
    virtual void FUN_0055d710();
    virtual void FUN_0055d720();
    virtual void FUN_0055d750();
    virtual void FUN_0055d7a0();
    virtual void FUN_0055d4b0();
    int m_04;
    char m_pad_08[0x2c];
};

class GE_AllUnitsList : public GEUnitList {
public:
    GE_AllUnitsList(int a, int b, int c) : GEUnitList(a, b, c) {}
    virtual void V3();
};

extern int g_0064f1e4;

class Clock_0053b0c0 {
public:
    Clock_0053b0c0();
    int m_00;
    int m_04;
    int m_08;
};

class Class_List_004cdca0 {
public:
    Class_List_004cdca0();
    ~Class_List_004cdca0();
    void *FUN_004ce140();
    int m_00;
};

class Unit_00541130;
class GE_Level {
public:
    GE_Level();
    GE_Level(int a, int b, int c, Rec_5c *rec);
    char FUN_0055dfe0();
    int FUN_0055ea80();
    void FUN_0055ea90();
    virtual ~GE_Level();
    char FUN_00540c90(int a, int b);
    Handler_00539060 *FUN_00540ca0();
    Handler_00539060 *FUN_00540cc0(int a);
    int FUN_00540ce0(int a);
#if VERSION > 8
    int FUN_00540d20(int a);
#else
    void FUN_00540d20(int a);
#endif
    int FUN_00540f20(int a, int b);
    virtual void V1();
    virtual void V2();
    virtual char V3();
    virtual void V4();
    virtual Item_Slot *V5(int i);
    virtual Item_Slot *V6(int i);
    virtual int V7(int id);
    virtual void V8(int i);
    virtual int V9();
    virtual Item_Slot *V10();
    virtual void V11();
    virtual void V12();
    virtual void V13(Obj_30 *a);
    virtual void V14();
    virtual int V15(int a, int b, int c);
    char FUN_0055dbe0(GenUnit *r);
    void FUN_0055dc20(Handler_00539060 *h);
    void FUN_0055dc40(int a);
    void FUN_0055dc70();
    void FUN_0055dd20(GenUnit *o);
    void FUN_0055dd60(GenUnit *o);
    virtual void V16(Rec_5c *a);
    virtual void V17(int a);
    virtual unsigned V18();
    virtual unsigned V19();
    virtual void V20(unsigned a);
    virtual unsigned V21();
    virtual unsigned V22();
    virtual void V23(unsigned a);
    virtual GenUnit *V24(int a, int b);
    virtual GenUnit *V25(int a, int b, int c, int d, Point2 pt, int h, int i);
    virtual GenUnit *V26(int a, int b, int c, int d, Point3 p, int h, int i);
    Class_Disp_80 *FUN_0042b660();
    virtual void V27(GenUnit *o, int a, int b);
#if VERSION >= V1_0_0_26
    virtual void V28(int v26_a);
#else
    virtual void V28();
#endif
    virtual void V29(Handler_00539060 *h, int a, int b);
    virtual void V30(Unit_00541130 *u, int tile);
    virtual void V31(GenUnit *a);
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual char V36(GE_Level *a, int b);
    virtual GE_Level *V37(int a);
    virtual char V38(int a);
    virtual char V39(int a, int b, int c);
    virtual char V40(Class_Disp_80 *a, int b);
    virtual char V41(int a, int b);
    virtual void V42(Class_88 *a);
    virtual char V43(Class_00539060 *a);
    virtual char V44();
    Item_Slot *m_04[8];
    int m_24;
    unsigned m_28;
    unsigned m_2c;
    Obj_30 *m_30;
    char m_34;
    char m_pad_35[0x03];
    std::vector<GenUnit *> m_38;
    int m_48;
    Clock_0053b0c0 m_4c;
    int m_58;
    Rec_5c m_5c;
    Class_Disp_80 *m_80;
    Class_Disp_80 *GetMap() const { return m_80; }
    Class_00539060 *m_84;
    Class_88 *m_88;
    Class_8c *m_8c;
    Class_List_004cdca0 m_90;
};

// SHARED END
#endif



#if VERSION > 8
// The level's map, under the name the finished src/game/units/GSUnitDraw.cpp has the getter by: LINK takes one copy.
class IsoMap;
struct Class_0042b110_Owner {
    IsoMap *FUN_0042b660() { return m_1522_88; }
    char m_pad[0x88];
    IsoMap *m_1522_88;
};
#define GetMap() ((Class_Disp_80 *)((Class_0042b110_Owner *)this)->FUN_0042b660())
#include "cglib/CYString.h"      // FITTED: any 30 inline functions behind the precompiled part give the program's order; which header the program has here is NOT KNOWN
#endif
// FUNCTION 0x00540c90
char GE_Level::FUN_00540c90(int a, int b)
{
    return 1;
}

#if VERSION <= 8
// FUNCTION 0x00540ca0
Handler_00539060 *GE_Level::FUN_00540ca0()
{
    if (m_84 != 0)
        return m_84->FUN_00539060(3, 0);
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00540cc0
Handler_00539060 *GE_Level::FUN_00540cc0(int a)
{
    if (m_84 != 0)
        return m_84->FUN_00539060(a, 0);
    return 0;
}
#endif

// FUNCTION 0x00540ce0
int GE_Level::FUN_00540ce0(int a)
{
    if (a != 0)
        return FUN_00540ca0()->v10(a);
    return 0;
}

// FUNCTION 0x00540d20
#if VERSION > 8
int GE_Level::FUN_00540d20(int a)
#else
void GE_Level::FUN_00540d20(int a)
#endif
{
#if VERSION > 8
    return FUN_00540ca0()->v11(a);
#else
    FUN_00540ca0()->v11(a);
#endif
}

// FUNCTION 0x00540d60
void __cdecl FUN_00540d60(GE_Level *p, int a)
{
#if VERSION > 8
    p->FUN_00540cc0(3)->v9(a != 0);
#else
    p->FUN_00540ca0()->v9(a != 0);
#endif
}

// FUNCTION 0x00540da0
int __cdecl FUN_00540da0(GE_Level *p, int a, int b, int c)
{
    int r = 0;
    Handler_00539060 *h = p->FUN_00540ca0();
    if (h)
        r = (unsigned char)h->v12(a, b, c);
    return r;
}

// FUNCTION 0x00540de0
int GE_Level::V15(int a, int b, int c)
{
    int r = 0;
    Handler_00539060 *h = FUN_00540ca0();
    if (h)
        r = (unsigned char)h->v12(a, b, c);
    return r;
}

// FUNCTION 0x00540e20
void GE_Level::V14()
{
    if (FUN_00540ca0() != 0)
        FUN_00540ca0()->v5();
}

inline void Refresh(Item_X *x, int v)
{
    x->v4(0);
    if (x->FUN_00542350() && v == 0)
        x->v6();
}

// FUNCTION 0x00540e70
#if VERSION >= V1_0_0_26
void GE_Level::V28(int flags)
#else
void GE_Level::V28()
#endif
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
    if (m_84) {
        Handler_00539060 *h = m_84->FUN_00539060(3, 0);
        if (h) {
#if EXPANSION
            for (Iter_00417670 it = h->m_0c.begin(); it != h->m_0c.end(); ++it) {
#else
            for (Iter_00417670 it = h->First(); it != h->m_0c.end(); ++it) {
#endif
#if VERSION > 8
                Item_X *x = (*it).m_04;
#else
                Item_X *x = (*it).Unit();
#endif
#if EXPANSION
                if (!(flags & 2))
                    x->v4(0);
                if (x->FUN_00542350() && !(flags & 4))
                    x->v6();
#elif VERSION >= V1_0_0_28
                int v = x->m_04.Get(0x4541);
                x->v4(0);
                if (x->FUN_00542350() && v == 0)
                    x->v6();
#else
                int v = x->m_04.Get(0x4541);
                Refresh(x, v);
#endif
            }
        }
    }
#endif
}

// FUNCTION 0x00540f20
int GE_Level::FUN_00540f20(int a, int b)
{
    return 0;
}

// FUNCTION 0x00540f30
void GE_Level::V27(GenUnit *o, int a, int b)
{
    if (o) {
        if (b == 0) {
            if (a == 1) {
                o->m_60 = V18();
                o->m_64 = (o->m_64 & ~0x100) | 0x200;
            } else {
                o->m_60 = V21();
                o->m_64 = (o->m_64 & ~0x200) | 0x100;
            }
        } else {
            o->m_60 = b;
        }
        o->m_84 = this;
        m_84->FUN_00539100(o->m_60, o);
    }
}


// FUNCTION 0x00540fa0
GenUnit *GE_Level::V26(int a, int b, int c, int d, Point3 p, int h, int i)
{
    GenUnit *o = V24(a, b);
    if (o) {
        o->m_64 = i & ~4;
        if (o->FUN_00541d70(b)) {
            int mode;
            if (i & 0x100)
                mode = 2;
            else if (i & 0x200)
                mode = 1;
#if VERSION > 8
            else if (c != 0 || !(bool)o->m_80->m_14->HasBit11())
#else
            else if (c != 0 || !Bit(o->m_80->m_14->m_64, 11))
#endif
                mode = 1;
            else
                mode = 2;
            V27(o, mode, c);
            int out;
            if (o->v16(0, &out)) {
                o->v18(out);
#if VERSION > 8
                o->OnGround(p);
#else
                if (o->m_78 == 4) {
                    Class_Ref_44 *ref = o->m_44;
                    int t = ref->m_14->m_30;
                    int z = p.m_08 + ref->m_14->m_34;
                    p.m_08 = z > t ? z : t;
                }
#endif
            }
#if VERSION > 8
            o->Put(p);
#else
            o->m_48 = p;
#endif
            o->v8(h);
            o->v1(d);
            o->v4(0);
#if !EXPANSION
            o->v6();
#endif
            o->v45();
            o->v13();
            return o;
        }
        o->v12();
    }
    return 0;
}

// FUNCTION 0x005410d0
GenUnit *GE_Level::V25(int a, int b, int c, int d, Point2 pt, int h, int i)
{
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) ((GenUnit *)0)->Put(*(Point3 *)0);       // FITTED: only for its place, a round later
#else
    if (0) ((GenUnit *)0)->OnGround(*(Point3 *)0);       // FITTED: only for its place, a round later
#endif
    return V26(a, b, c, d, GetMap()->FUN_0042a820(pt), h, i);
#else
    return V26(a, b, c, d, FUN_0042b660()->FUN_0042a820(pt), h, i);
#endif
}

// Keeps a rectangle inside the view's area.
inline void Clip(Rect_00541130 &r, const Class_88 *v)
{
    if (r.left < 0)
        r.left = 0;
    if (r.right >= v->m_48)
        r.right = v->m_48;
    if (r.top < 0)
        r.top = 0;
    if (r.bottom >= v->m_4c)
        r.bottom = v->m_4c;
}

// FUNCTION 0x00541130
void GE_Level::V30(Unit_00541130 *u, int tile)
{
#if VERSION > 8
    Class_Rec_14 *rec = u->m_80->m_14;
    if ((unsigned char)rec->HasBit8()) {
#else
    if (Bit(u->m_80->m_14->m_64, 8)) {
#endif
#if VERSION >= V1_0_0_26
        Point2 pt = u->FUN_0054c6d0();
#else
        Place_00541130 place = u->Place();
        Point2 pt(place.x, place.y);
#endif
        GameDescData *grit = g_006fac28->Rec(m_58);
        if (grit) {
            int v;
            if (FUN_00583670(grit->m_14, tile, &v)) {
                Rect_00541130 rc;
                Mask_00541130 *mask = u->V47(0);
                if (mask) {
                    GetMap()->FUN_0056ee00(pt.x, pt.y, mask, v, &rc);
                } else {
                    Rect_00541130 r;
                    m_88->FUN_0055b3c0(pt, u, &r);
#if VERSION > 8
                    m_88->Clip(r);
#else
                    Clip(r, m_88);
#endif
                    GetMap()->FUN_0056ef10(&r, v, &rc);
                }
                for (int y = rc.top; y < rc.bottom; y++)
                    for (int x = rc.left; x < rc.right; x++)
                        GetMap()->FUN_00552ca0(x, y);
            }
        }
    }
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// (in the editor the copy that V31 asks for is src/engine/GameDescList.cpp's, by that file's name)
class Class_005cb3b0;
class Class_005c29d0 {
public:
    Class_005cb3b0 *&Functions() { return m_08; }
    char m_00[0x8];
    Class_005cb3b0 *m_08;
};
#endif

// FUNCTION 0x005412b0
void GE_Level::V31(GenUnit *a)
{
#if VERSION > 8
#if PROGRAM_OF_9 == 2
    if (0) ((Class_005c29d0 *)0)->Functions();       // (as well)
#else
    if (0) ((Part_v1522_005b5730 *)0)->Ref();        // FITTED: no code; asks for the copy
#endif
#endif
    if ((a->m_64 & 4) == 0) {
#if VERSION > 8
        if (true) a->m_64 |= 4; else a->m_64 &= ~4;
#else
        a->SetFlag(4, true);
#endif
#if VERSION > 8
        m_38.append(a);
#else
        m_38.push_back(a);
#endif
    }
}

