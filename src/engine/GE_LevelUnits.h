// GE_Level, the level base class, and what it uses, as 1.5.2.28 has them (src/engine/GE_LevelUnits.cpp; the older versions' stand there).
#ifndef OBJ_00541450_H
#define OBJ_00541450_H
#include "common/version.h"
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
    virtual int v11(int a);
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
    int HasBit8() const;
    int HasBit11() const;
    char m_pad_38[0x48];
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
    virtual void v26_23();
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
    char m_pad_08[0x4c];
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline Class_Ref_44 *Ref() { return m_44; }      // (no copy: a finished file has it by another name)
#else
    Class_Ref_44 *Ref();
#endif
    void Put(const Point3 &p);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline        // (FITTED: no copy of its own; UnitPlace.cpp has the program's, as GenUnit's)
#endif
    void OnGround(Point3 &p);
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
    virtual void V28(int v26_a);
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void v26_23();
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
    Point2 FUN_0054c6d0() const;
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
    char m_pad_5c[0x34];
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
    void Clip(Rect_00541130 &r) const;
    char m_pad_00[0x50];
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
    int FUN_00540d20(int a);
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
    virtual void V28(int v26_a);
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
#if VERSION > 8
    RWTValOrderedVector<GenUnit *> m_38;
#else
    std::vector<GenUnit *> m_38;
#endif
    int m_48;
    Clock_0053b0c0 m_4c;
    int m_58;
    Rec_5c m_5c;
    Class_Disp_80 *m_80;
#if VERSION <= 8
    Class_Disp_80 *GetMap() const { return m_80; }
#endif
    Class_00539060 *m_84;
    Class_88 *m_88;
    Class_8c *m_8c;
    Class_List_004cdca0 m_90;
};

// Small functions of the classes above. The header stands in the precompiled part of src/engine/GE_LevelUnits.cpp: they are compiled behind the file's templates there,
// and what calls them comes a round later. The names are ours
// FUNCTION v1522 0x005b5b30
inline void GenUnit::OnGround(Point3 &p)
{
    if (m_78 == 4) {
        Class_Ref_44 *ref = Ref();
        int t = ref->m_14->m_30;
        int z = p.m_08 + ref->m_14->m_34;
        if (z > t)
            p.m_08 = z;
        else
            p.m_08 = t;
    }
}

// FUNCTION v1522 0x005b5860
inline int Class_Rec_14::HasBit11() const
{
    return m_64 >> 11 & 1;
}

// FUNCTION v1522 0x005b5870
inline int Class_Rec_14::HasBit8() const
{
    return m_64 >> 8 & 1;
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005b5880
inline Class_Ref_44 *GenUnit::Ref()
{
    return m_44;
}
#endif

// FUNCTION v1522 0x005b5890
inline void GenUnit::Put(const Point3 &p)
{
    m_48 = p;
}

// FUNCTION v1522 0x005b58b0
inline Handler_00539060 *GE_Level::FUN_00540ca0()
{
    if (m_84 != 0)
        return m_84->FUN_00539060(3, 0);
    return 0;
}

// FUNCTION v1522 0x005b58d0
inline Handler_00539060 *GE_Level::FUN_00540cc0(int a)
{
    if (m_84 != 0)
        return m_84->FUN_00539060(a, 0);
    return 0;
}
#endif
