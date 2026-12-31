// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// Object obj384 of the link (config/1.0.0.4/sources.tsv).
// AT 0x006faa28 _$S50
// AT 0x0061caa4 ??_7GE_Level@@6B@
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0055dcd0 ??1Class_00539060@@QAE@XZ
// AT 0x00540e20 ?V14@GE_Level@@UAEXXZ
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
// AT 0x0058fd00 ??0IsoDrawList@@QAE@H@Z
// AT 0x0055d440 ??0GEUnitList@@QAE@HHH@Z
// AT 0x0061cb58 ??_7GE_AllUnitsList@@6B@
// AT 0x00540c90 ?V3@GE_AllUnitsList@@UAEXXZ
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// Work in progress: GE_Level, the level base class (its vtable is at 0061caa4); only what these functions use is declared.
// The declarations between the SHARED markers are the same in GE_LevelUnits.cpp and GE_Level.cpp.
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/toolkit.h"       // for the numbers of the guards (FITTED)
#include "common/netlib.h"
#include <list>
#include "rw/cstring.h"
#include "rw/tvdlist.h"
#include <map>
#include <vector>
#include "rw/tvordvec.h"
#include "common/angle.h"
#include "cglib/CYString.h"
#pragma hdrstop
#include <math.h>
#include <windows.h>
#include "rw/tvslist.h"

// The units of one sort that a level holds, a list of Rogue Wave's.
#if VERSION > 8
#define Item_X Unit_00540ce0     // the name that the copy of Unit() has that comes first
#define Units_X Obj_00539060     // the name the copies have that come first (0040b830)
#endif
class Item_X;
struct UnitValue_00417670 {
    int id;
    Item_X *item;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline          // (FITTED: no copy; the editor has no free place for one)
#endif
    Item_X *Unit() const { return item; }
};
class Units_X {
public:
    typedef RWTValSlist<UnitValue_00417670> List;
    List::iterator First() { return m_0c.begin(); }
    List::iterator Last() { return m_0c.end(); }
    char m_00[0xc];
    List m_0c;
};

// SHARED BEGIN
class Item_X;
struct ListNode_X {
    ListNode_X *next;
    ListNode_X *prev;
    Item_X *item;
};

class List_0c {
public:
    ListNode_X **FUN_00417670(ListNode_X **out);
    char m_00[4];
    ListNode_X *m_04;
    ListNode_X *m_08;
};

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
    virtual void v11(int a);
    virtual char v12(int a, int b, int c);
    char m_pad_04[0x08];
    List_0c m_0c;
};

class GE_Level;
class GenUnit;
#if VERSION > 8 && PROGRAM_OF_9 == 2
template <> __declspec(dllimport) __forceinline std::vector<GenUnit *> &RW_VBase<std::vector<GenUnit *>, RWTValOrderedVector<GenUnit *> >::std() { return *(std::vector<GenUnit *> *)this; }          // (FITTED: no copy)
#endif

// A rectangle-like record at offset 0x14 of the object at offset 0x44 and 0x80.
class Class_Rec_14 {
public:
    char m_pad_00[0x30];
    int m_30;
    int m_34;
    char m_pad_38[0x2c];
    unsigned m_64;
};

class Class_Ref_44 {
public:
    char m_pad_00[0x14];
    Class_Rec_14 *m_14;
};

// An object of the level (the class of FUN_00541d70); only what is used here.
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
    int m_48;
    int m_4c;
    int m_50;
    char m_pad_54[0x0c];
    int m_60;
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
#if VERSION >= V1_0_0_26
    virtual void v26_04();
#endif
    virtual int v4();
    int m_04;
    int m_08;
    int m_0c;
    char m_pad_10[VERSION > 8 ? 0x40 : 0x20];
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
class Item_X {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(int a);
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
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
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor's unit has none of these)
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
#if VERSION >= V1_0_0_26
    virtual void v26_61();
#endif
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
#endif
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual GenUnit *v113();
    std::map<unsigned, Item_Y *> m_04;
    char FUN_00542350();
};

// An item kept in the owner's list; only the slots used here.
class Item_Owned {
public:
    virtual ~Item_Owned();
    virtual void v1(int a);
};

class GEUnitList;
#if VERSION > 8
class ObjList;
typedef RWTValDlist<ObjList *> List_Owned;            // LIKELY: the copies of its nodes' functions stand among those of the list of ObjList
#else
typedef RWTValDlist<Item_Owned *> List_Owned;
#endif

// The owner object at offset 0x84 of GE_Level (and of the objects below): a list of items, and more.
class Class_00539060 {
public:
    ~Class_00539060();
    List_Owned m_00;
#if VERSION > 8       // (begin and end of a list of names: their copies, of 001, have places; the own list's have none left)
    typedef std::list<CYString>::iterator It;
    __declspec(dllimport) __forceinline It First() { return ((std::list<CYString> &)m_00).begin(); }
    __declspec(dllimport) __forceinline It Last() { return ((RWTValDlist<CYString> &)m_00).end(); }
#else
    List_Owned::iterator First() { return m_00.begin(); }
    List_Owned::iterator Last() { return m_00.end(); }
#endif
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
#if VERSION > 8
    float m_0c;
#else
    int m_0c;
#endif
    int m_10;
    Sub_70 m_14;
};

class Sub_56ca50 {
public:
    void FUN_0056ca50(int a);
    char m_pad[VERSION > 8 ? 0x54 : 0x4c];
};

// The display object at offset 0x80 of GE_Level.
class Class_Disp_80 {
public:
    Class_Disp_80(Class_Disp_80 *a);
    Class_Disp_80(int a, int b, int c);
    virtual ~Class_Disp_80();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(Rec_5c *a, int b);
    Sub_56ca50 m_04;
    unsigned m_50;
};

// The 0x50-byte object at offset 0x88 of GE_Level.
#if VERSION > 8
#define Pair_423930 Point2           // (one type in the program: its first constructor is 0042bd10)
#endif
struct Pair_423930 {
    Pair_423930(int a, int b) { m_00 = a; m_04 = b; }
    Pair_423930(const Pair_423930 &o) : m_00(o.m_00), m_04(o.m_04) {}
    int m_00;
    int m_04;
};

class Class_88 {
public:
    Class_88(Pair_423930 p);
    ~Class_88();
    char m_pad_00[VERSION > 8 ? 0x50 : 0x48];
    Pair_423930 m_48;
};

extern Rec_5c g_0064db50;
void *__cdecl FUN_0057cb20(int a);
void __cdecl FUN_0057cb50(GE_Level *l, Item_X *i, void *p, int b);
void __cdecl FUN_00525f60(Sub_70 *a, Rec_5c *b);
#if VERSION > 8
void __cdecl FUN_00526160(Sub_70 *a, float b);
#else
void __cdecl FUN_00526160(Sub_70 *a, int b);
#endif
char __cdecl FUN_00591b80(GE_Level *p);
#if VERSION >= V1_0_0_26
void __cdecl FUN_v26_005ad4f0(GE_Level *p);
#endif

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
#if VERSION > 7
    virtual void v1512_00();
#endif
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
#if VERSION >= V1_0_0_26
    virtual void v26_08();
#endif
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

// AT v26 0x005abe40 ??0IsoDrawList@@QAE@HH@Z
class IsoDrawList : public Obj_30 {
public:
#if VERSION >= V1_0_0_26
    IsoDrawList(int a, int b);
#else
    IsoDrawList(int a);
#endif
    char m_pad_04[0x18];
#if VERSION >= V1_0_0_26
    char v26_1c[VERSION > 8 ? 0x28 : 0x20];
#endif
};

// The base of the objects kept in the owner's list (15 virtual slots).
class ObjList {
public:
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Units_X::List::iterator Begin() { return ((Units_X *)this)->m_0c.begin(); }      // (Units_X::First by the name that the copy has, GEUnitList.cpp's)
    Units_X::List::iterator End() { return ((Units_X *)this)->m_0c.end(); }
#endif
    virtual void FUN_00538be0();
    virtual void FUN_00538c70();
    virtual void FUN_00538dc0();
    virtual void V3();
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
#define UNITS_FIRST(u) ((ObjList *)(u))->Begin()
#define UNITS_LAST(u) ((ObjList *)(u))->End()
#else
#define UNITS_FIRST(u) (u)->First()
#define UNITS_LAST(u) (u)->Last()
#endif
class GEUnitList : public ObjList {
public:
    GEUnitList(int a, int b, int c);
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
#if VERSION > 8
    ~GEUnitList();
    char m_pad_08[0x44];
#else
    char m_pad_08[0x2c];
#endif
};

class GE_AllUnitsList : public GEUnitList {
public:
#if VERSION > 8
    GE_AllUnitsList(int a, int b, int c);
#else
    GE_AllUnitsList(int a, int b, int c) : GEUnitList(a, b, c) {}
#endif
    virtual void V3();
};

int g_0064f1e4 =        // (nothing of 1.5.2.28 uses it; it still stands there, at 007d7fcc)
#include "0064f1e4.h"
;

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

struct Point3;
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
#if VERSION >= V1_0_0_26
    virtual const CYString &V11();
    virtual void V12(const CYString &s);
#else
    virtual void V11();
    virtual void V12();
#endif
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
    virtual bool V17(unsigned int a);
    virtual unsigned V18();
    virtual unsigned V19();
    virtual void V20(unsigned a);
    virtual unsigned V21();
    virtual unsigned V22();
    virtual void V23(unsigned a);
    virtual int FUN_00540f20(int a, int b);
    virtual GenUnit *V25(int, int, int, int, Pair_423930, int, int);
    virtual GenUnit *V26(int, int, int, int, Point3, int, int);
    virtual void V27(GenUnit *o, int a, int b);
    virtual void V28(int);
    virtual void V29(Handler_00539060 *h, int a, int b);
    virtual void V30(Unit_00541130 *, int);
    virtual void V31(GenUnit *a);
    virtual void V32();
    virtual void FUN_0057c3c0();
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
    RWTValOrderedVector<GenUnit *> m_38;
    int m_48;
    Clock_0053b0c0 m_4c;
    int m_58;
    Rec_5c m_5c;
    Class_Disp_80 *m_80;
    Class_00539060 *m_84;
    Class_88 *m_88;
    Class_8c *m_8c;
    Class_List_004cdca0 m_90;
};

// SHARED END

#if VERSION > 8
// (LIKELY the names; nothing calls it)
struct ListFlags_v1522 {
    void Clear();
    char m_00[0x58];
    int m_58;
};

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005e3710 {
    struct Item { int x, y; };
    Item f();
    char pad0[0x50];
    Item m;
};

// FUNCTION v1522 0x005e3710
Small_v1522_005e3710::Item Small_v1522_005e3710::f()
{
    if (0) ((GE_Level *)0)->FUN_0055ea90();      // (FITTED: for the order of the functions)
    return m;
}
#endif

// FUNCTION v1522 0x005e3210
void ListFlags_v1522::Clear()
{
    m_58 &= ~1;
}
#endif

#if VERSION < V1_0_0_26
// The string Class_0055eb40::FUN_0055eb40 returns (RequirementText): a static member (its exit helper tests a guard).
class Class_0055eb40 {
public:
    static CYString g_006faa2c;
};
CYString Class_0055eb40::g_006faa2c;
#else
CYString gA_v26_006c2378;             // an empty name: GE_Level has none of its own

// FUNCTION v26 0x005741d0
const CYString &GE_Level::V11()
{
    return gA_v26_006c2378;
}

// FUNCTION v26 0x005741e0
void GE_Level::V12(const CYString &)
{
}
#endif

#if VERSION > 8
template <> template <> inline std::list<CYString>::_Iterator<true> std::list<CYString>::_Iterator<true>::operator++(int) { std::list<CYString>::_Iterator<true> t = *this; ++*(std::list<CYString>::_Const_iterator<true> *)this; return t; }         // (FITTED: the ++ inside has no free place)
#endif
// FUNCTION 0x0055db60
unsigned GE_Level::V18()
{
    m_28++;
    if (m_28 > 0x7fffffff)
        m_28 = 1;
    return m_28;
}

// FUNCTION 0x0055db80
unsigned GE_Level::V19()
{
    return m_28;
}

// FUNCTION 0x0055db90
void GE_Level::V20(unsigned a)
{
    m_28 = a;
}

// FUNCTION 0x0055dba0
unsigned GE_Level::V21()
{
    m_2c++;
    if (m_2c < 0x7fffffff)
        m_2c = 0x80000000;
    return m_2c;
}

// FUNCTION 0x0055dbc0
unsigned GE_Level::V22()
{
    return m_2c;
}

// FUNCTION 0x0055dbd0
void GE_Level::V23(unsigned a)
{
    m_2c = a;
}

// FUNCTION 0x0055dbe0
char GE_Level::FUN_0055dbe0(GenUnit *r)
{
#if VERSION > 8
    if (0) FUN_0055ea90();      // (FITTED: for the order of the functions)
#endif
    if (m_84) {
        int id = r->m_04;
        Handler_00539060 *h = m_84->FUN_00539060(id, 0);
        m_84->FUN_00538e70(h);
        return m_84->FUN_00538e20(r);
    }
    return 0;
}

// FUNCTION 0x0055dc20
void GE_Level::FUN_0055dc20(Handler_00539060 *h)
{
    if (m_84)
        m_84->FUN_00538e70(h);
}

// FUNCTION 0x0055dc40
void GE_Level::FUN_0055dc40(int a)
{
    Handler_00539060 *h = m_84->FUN_00539060(a, 0);
    m_84->FUN_00538e70(h);
}

// FUNCTION 0x0055dc70
void GE_Level::FUN_0055dc70()
{
    if (m_84) {
#if VERSION > 8
        for (std::list<CYString>::iterator it = m_84->First(); it != m_84->Last(); it = m_84->First())
#else
        for (List_Owned::iterator it = m_84->First(); it != m_84->Last(); it = m_84->First())
#endif
#if VERSION > 8
            FUN_0055dc20((Handler_00539060 *&)*(std::list<CYString>::const_iterator &)it);        // (FITTED: the iterator's own * has no free place; this one, of 001, has the same bytes)
#else
            FUN_0055dc20((Handler_00539060 *)*it);
#endif
#if VERSION > 8
        delete m_84;
#else
        if (m_84)
            delete m_84;
#endif
        m_84 = 0;
    }
}

// FUNCTION 0x0055dcd0
Class_00539060::~Class_00539060()
{
}

// FUNCTION 0x0055dd20
void GE_Level::FUN_0055dd20(GenUnit *o)
{
    int v = o->m_60;
#if VERSION > 8
    if (0) ((RWTValOrderedVector<GenUnit *> *)0)->end();        // FITTED: no code; it waits a round longer
    for (std::list<CYString>::iterator n = ((std::list<CYString> &)m_84->m_00).begin(); n != ((std::list<CYString> &)m_84->m_00).end(); n++)
#else
    for (List_Owned::iterator n = m_84->m_00.begin(); n != m_84->m_00.end(); ++n)
#endif
#if VERSION > 8
        ((Item_Owned *&)*(std::list<CYString>::const_iterator &)n)->v1(v);        // (FITTED: as in 0055dc70)
#else
        (*n)->v1(v);
#endif
}

// FUNCTION 0x0055dd60
void GE_Level::FUN_0055dd60(GenUnit *o)
{
#if VERSION > 8
    FUN_0055dd20(o);
#else
    int v = o->m_60;
    for (List_Owned::iterator n = m_84->m_00.begin(); n != m_84->m_00.end(); ++n)
        (*n)->v1(v);
#endif
    if (o)
        delete o;
}

// FUNCTION 0x0055ddb0
void GE_Level::V16(Rec_5c *a)
{
    if (a)
        m_5c = *a;
    else
        m_5c = g_0064db50;
    FUN_00525f60(&m_5c.m_14, &m_5c);
    FUN_00526160(&m_5c.m_14, m_5c.m_0c);
}

// FUNCTION 0x0055ddf0
GE_Level::~GE_Level()
{
    for (int i = 0; i < 8; i++) {
        if (m_04[i]) {
            delete m_04[i];
            m_04[i] = 0;
        }
    }
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    g_00650f40 &= ~4;
#endif
    if (m_8c)
        m_8c->v12();
    m_38.clear();
    GE_Level::V14();
    FUN_0055dc70();
    void *e;
    while ((e = m_90.FUN_004ce140()) != 0)
        FUN_004ca8e0()->v14(e, 1);
    delete m_80;
    delete m_88;
    delete m_30;
}

#if VERSION > 8
inline GE_AllUnitsList::GE_AllUnitsList(int a, int b, int c) : GEUnitList(a, b, c)
{
    if (0) ((GE_Level *)0)->FUN_0055dc70();      // FITTED for the order of the functions
}
#endif

// FUNCTION 0x0055dfe0
char GE_Level::FUN_0055dfe0()
{
#if VERSION >= V1_0_0_26
    m_30 = new IsoDrawList(1500, 250);
#else
    m_30 = new IsoDrawList(g_0064f1e4);
#endif
    m_48 = 0;
    m_84 = new Class_00539060;
    m_88 = 0;
    m_8c = 0;
    for (int i = 0; i < 8; i++)
        m_04[i] = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0x7fffffff;
    V16(0);
    m_80 = 0;
    m_34 = 1;
    GE_AllUnitsList *p = new GE_AllUnitsList(3, 1, 0);
    if (p)
        return FUN_0055dbe0((GenUnit *)p);
    return 1;
}

// FUNCTION 0x0055e160
char GE_Level::V38(int a)
{
    if (a != 0 && a != -1)
        V17(a);
    else
        m_80->m_04.FUN_0056ca50(0);
    m_80->v4(&m_5c, 0);
    return 1;
}

// FUNCTION 0x0055e1a0
char GE_Level::V39(int a, int b, int c)
{
    m_80 = new Class_Disp_80(a / 32 + (a % 32 != 0), b / 32 + (b % 32 != 0), 0);
    V38(c);
    return 1;
}

// FUNCTION 0x0055e260
char GE_Level::V40(Class_Disp_80 *a, int b)
{
    delete m_80;
    m_80 = new Class_Disp_80(a);
    V38(0);
    m_58 = b;
    return 1;
}

// FUNCTION 0x0055e2f0
char GE_Level::V41(int a, int b)
{
#if VERSION > 8
    if (0) FUN_0055ea90();      // (FITTED: for the order of the functions)
#endif
    if (m_88)
        delete m_88;
    m_88 = new Class_88(Pair_423930(a, b));
    return 1;
}

// FUNCTION 0x0055e390
void GE_Level::V42(Class_88 *a)
{
#if VERSION > 8
    if (0) FUN_0055ea90();      // (FITTED: for the order of the functions)
#endif
    Pair_423930 p = a->m_48;
    V41(p.m_00, p.m_04);
}

// FUNCTION 0x0055e3b0
char GE_Level::V43(Class_00539060 *a)
{
    Handler_00539060 *h = a->FUN_00539060(3, 0);
    if (h) {
#if VERSION > 8
        Units_X *units = (Units_X *)h;
        for (Units_X::List::iterator it = UNITS_FIRST(units); it != UNITS_LAST(units); ++it) {
            GenUnit *o = (*it).Unit()->v113();
#else
        for (ListNode_X *p = h->m_0c.m_04; p->next != h->m_0c.m_08->next; p = p->next) {
            GenUnit *o = p->next->item->v113();
#endif
            if (o) {
                o->m_84 = this;
                o->v48(1);
                if (m_30)
                    m_30->v6(o);
                m_84->FUN_00539100(o->m_60, o);
                o->FUN_00541d70(o->m_6c);
                o->v1(-1);
                o->v4(0);
            }
        }
    }
    return 1;
}

// FUNCTION 0x0055e460
char GE_Level::V44()
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
#if VERSION >= V1_0_0_26
    FUN_v26_005ad4f0(this);
#endif
    FUN_00591b80(this);
    return 1;
#else
    return 1;
#endif
}

// FUNCTION 0x0055e470
GE_Level::GE_Level()
{
    m_30 = 0;
    m_48 = 0;
    m_84 = 0;
    m_88 = 0;
    m_8c = 0;
    for (int i = 0; i < 8; i++)
        m_04[i] = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0x7fffffff;
    m_5c = g_0064db50;
    FUN_00525f60(&m_5c.m_14, &m_5c);
    FUN_00526160(&m_5c.m_14, m_5c.m_0c);
    m_80 = 0;
    m_34 = 1;
}

// FUNCTION 0x0055e540
GE_Level::GE_Level(int a, int b, int c, Rec_5c *rec)
{
    if (FUN_0055dfe0()) {
        V16(rec);
        if (V39(a, b, c))
            V41(a / 16 + (a % 16 != 0), b / 16 + (b % 16 != 0));
    }
    m_34 = 1;
}

// FUNCTION 0x0055e720
char GE_Level::V36(GE_Level *a, int b)
{
    if (b == 0) {
        a->V16(&m_5c);
        a->V40(m_80, m_58);
        a->V42(m_88);
        a->V43(m_84);
    }
    return 1;
}

// FUNCTION 0x0055e780
GE_Level *GE_Level::V37(int a)
{
    GE_Level *p = new GE_Level;
    V36(p, a);
    return p;
}

// FUNCTION 0x0055e7f0
void GE_Level::V13(Obj_30 *a)
{
    if (m_30)
        delete m_30;
    m_30 = a;
}

// FUNCTION 0x0055e820
Item_Slot *GE_Level::V5(int i)
{
#if VERSION > 8
    if (0) FUN_0055ea90();      // (FITTED: for the order of the functions)
#endif
    if (i < 0 || i >= 8)
        return 0;
    delete m_04[i];
    m_04[i] = new Item_Slot;
    m_04[i]->m_0c = i;
    return m_04[i];
}

// FUNCTION 0x0055e8d0
Item_Slot *GE_Level::V6(int i)
{
    if (i >= 0 && i < 8)
        return m_04[i];
    return 0;
}

// FUNCTION 0x0055e8f0
int GE_Level::V7(int id)
{
    int n = 0;
    for (int k = 0; k < 8; k++) {
        if (m_04[k]) {
            int r = m_04[k]->v4();
            if (r == id || id == -1)
                n++;
        }
    }
    return n;
}

// FUNCTION 0x0055e930
int GE_Level::V9()
{
    return m_24;
}

// FUNCTION 0x0055e940
Item_Slot *GE_Level::V10()
{
    return m_04[m_24];
}

// FUNCTION 0x0055e950
void GE_Level::V8(int i)
{
    m_24 = i;
}

// FUNCTION 0x0055e960
void GE_Level::V1()
{
#if VERSION > 8
    Class_00539060 *val = m_84;
    Units_X *units = (Units_X *)val->FUN_00539060(3, 0);
#else
    Units_X *units = (Units_X *)m_84->FUN_00539060(3, 0);
#endif
    if (units) {
        for (Units_X::List::iterator it = UNITS_FIRST(units); it != UNITS_LAST(units); ++it)
            (*it).Unit()->v14();
    }
    m_80->m_50 &= ~1;
}

// FUNCTION 0x0055e9c0
void GE_Level::V29(Handler_00539060 *h, int a, int b)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
#if VERSION > 8
    Units_X *units = (Units_X *)h;
    for (Units_X::List::iterator it = UNITS_FIRST(units); it != UNITS_LAST(units); ++it)
        FUN_0057cb50(this, (*it).Unit(), FUN_0057cb20(a), b);
#else
    for (ListNode_X *p = h->m_0c.m_04; p->next != h->m_0c.m_08->next; p = p->next) {
        Item_X *it = p->next->item;
        FUN_0057cb50(this, it, FUN_0057cb20(a), b);
    }
#endif
#endif
}

// FUNCTION 0x0055ea10
void GE_Level::V2()
{
}

// FUNCTION 0x0055ea20
char GE_Level::V3()
{
    if (m_34 == 0) {
        Handler_00539060 *h = FUN_00540ca0();
        if (h) {
#if VERSION > 8
            Units_X *units = (Units_X *)h;
            for (Units_X::List::iterator it = UNITS_FIRST(units); it != UNITS_LAST(units); ++it)
                (*it).Unit()->v106();
#else
            for (ListNode_X *p = h->m_0c.m_04; p->next != h->m_0c.m_08->next; p = p->next)
                p->next->item->v106();
#endif
        }
        m_34 = 1;
        return 1;
    }
    return 1;
}

// FUNCTION 0x0055ea70
void GE_Level::V4()
{
    m_34 = 0;
}

// FUNCTION 0x0055ea80
int GE_Level::FUN_0055ea80()
{
    return 1;
}

// FUNCTION 0x0055ea90
void GE_Level::FUN_0055ea90()
{
}

#if VERSION > 8
// (FITTED: written out, because the _Destroy it calls has no free place; the dead call sets when it is compiled)
struct Nodes_v1522 : std::_List_nod<ObjList *, std::allocator<ObjList *> > {
    typedef _Node Node;
};
template <> inline void std::allocator<Nodes_v1522::Node>::destroy(Nodes_v1522::Node *) { if (0) this->allocate(1); }
#endif
