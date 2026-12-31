// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// Object obj092 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0045e750 ??0Base_UnitListController@@QAE@HH@Z
// AT 0x0045e7e0 ??1Base_UnitListController@@UAE@XZ
// AT 0x0045eaf0 ?V1@Base_UnitListController@@UAEXXZ
// AT 0x0045edc0 ?V3@Base_UnitListController@@UAEHH@Z
// AT 0x004726b0 ?V6@Base_UnitListController@@UAEXHHHH@Z
// AT 0x0045efe0 ?V7@Base_UnitListController@@UAEXHHHH@Z
// AT 0x0045e5a0 ??MClass_0045e5a0@@QBE_NABV0@@Z
// AT 0x0045f740 ?V2@Base_UnitListController@@UAE_NHHPAVRWCString@@@Z
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x004354b0 ??Mstd@@YA_NABU?$pair@KH@0@0@Z
// AT 0x00435450 ?_Dec@const_iterator@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@QAEXXZ
// AT 0x00435190 ?_Insert@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@IAE?AViterator@12@PAU_Node@12@0ABU?$pair@KH@2@@Z
// AT 0x00654ba0 ?_Nil@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1PAU_Node@12@A
// AT 0x00654ba4 ?_Nilrefs@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1IA

// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
#include <iostream>
#include "common/angle.h"
#include "rw/cstring.h"
#include "rw/tvset.h"
#include "rw/tvsrtvec.h"
#include <set>
#include <utility>
#include <vector>
#include <algorithm>
#include <functional>
#include "rw/tvslist.h"
#include "cglib/CYString.h"


// Objects reached through the unwritten functions below; named after the function that returns them.
class Obj_00477450;
class Class_00415740;
class Class_00416380;

class Class_00566320 {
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
};

class Class_006fa87c_1c {
public:
    Class_00566320 *FUN_00566320(int a);
};

class Class_006fa87c {
public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    Class_006fa87c_1c *m_1c;
};

// A window object; only slot 84 is used here.
class Class_004bc2e0 {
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
};

class Class_004bc2e0_host {
public:
    Class_004bc2e0 *FUN_004bc2e0(int id);
};

// The object at offset 0x14 of the base class.
#if VERSION > 8
#define Class_Base_14 Class_Window
#endif
class Class_Base_14 {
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
    virtual int v11(int a, int b, int c, int d);
#if EXPANSION
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
#if VERSION > 8
#if BUILD_OF_9 <= 2
#else
    virtual void v1522_50();
#endif
#endif
    virtual void SetString(int id, const CYString &text);
#endif
    Class_004bc2e0_host *m_04;
};

class Unit_00540ce0;

class Class_00433060_obj {
public:
    void FUN_00433060(Unit_00540ce0 *u, int b);
};

class Unit_00540ce0 {
public:
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    unsigned long Id() const { return m_60; }
    unsigned long m_60;
    char m_pad2[0xc];
    unsigned int m_6c;
    int m_70;
};

// The records kept for a player (a vector of 8-byte entries from +0xc to +0x10).
#if VERSION > 8
#define Entry_0054d8d0 Item_0054d8d0        // (one name for the type in all the files)
#endif
struct Entry_0054d8d0 {
    Unit_00540ce0 *m_00;
    int m_04;
};
class Class_0054d8d0 {
public:
#if VERSION > 8
    int m_00[2];
    std::vector<Entry_0054d8d0> m_08;       // gone through with its own iterators in 2018
#define FIRST_0054d8d0(l) (l)->m_08.begin()
#define LAST_0054d8d0(l) (l)->m_08.end()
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
class Class_0054d8d0_host {
public:
    Class_0054d8d0 *FUN_0054d8d0(int key);
    int m_00;
};
class Obj_00477450 {
public:
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
    char m_pad2[8];
    unsigned int m_6c;
    int m_70;
    char m_pad3[0x20];
    Class_0054d8d0_host m_94;
};

class Obj_00539060;


// The list's iterator: a pointer to the link that points at the current node (as List_00416820's).

// The list of units: head, link of the first node, link of the last, count.
struct UnitValue_00417670 {
    int m_00;
    Unit_00540ce0 *m_04;
    Unit_00540ce0 *Unit() const { return m_04; }
};
typedef RWTValSlist<UnitValue_00417670> List_00417670;
typedef List_00417670::iterator Iter_00417670;

class Obj_00539060 {
public:
    char m_pad[0xc];
    List_00417670 m_0c;
    List_00417670 &Units() { return m_0c; }
    List_00417670::iterator First() { return m_0c.begin(); }
    List_00417670::iterator Last() { return m_0c.end(); }
};

class Class_00539060_obj {
public:
    Obj_00539060 *FUN_00539060(int a, int b);
};

class Class_Base_18 {
public:
    char m_pad[VERSION > 8 ? 0x8c : 0x84];
    class Class_00539060_obj *m_84;
    Unit_00540ce0 *FUN_00540ce0(int id);
};

class Unit_00540ce0;

// The element of the sorted vector at offset 0x20 of the base class: one unit, ordered by operator<.
class Class_0045e5a0 {
public:
    Class_0045e5a0() {}
    Class_0045e5a0(Unit_00540ce0 *u) : m_00(u) {}
    bool operator<(const Class_0045e5a0 &r) const;
    Unit_00540ce0 *m_00;
};

// The vector at offset 0x20 of the base class: allocator, first, last, end.
class Vec_0045f810 : public RWTValSortedVector<Class_0045e5a0, std::less<Class_0045e5a0> > {
public:
    void FUN_0045f810(int i);
};

class Base_UnitListController;

extern "C" {
#if VERSION > 7
#define g_006556b4 gF_006556b4       // (StatsWindowController.cpp's variable in 1.5.1.2)
#endif
extern int g_006556b4;
extern int g_006557dc;
extern int gP_0065535c;
extern Class_00433060_obj *g_00655c98;
extern Class_006fa87c *gE_006fa87c;
Class_00415740 *__cdecl FUN_00415740(void);
Obj_00477450 *__fastcall FUN_00477450(Base_UnitListController *p);
bool __cdecl FUN_004afda0(Unit_00540ce0 *u);
}

class Class_00415740 {
public:
    Class_00416380 *FUN_00416380(int w);
    void FUN_00416620(int id, Obj_00477450 *p, int c, int d);
    CYText FUN_00416790(int id);
};

class Class_00416380 {
public:
    void FUN_00478f70(int a);
};

// The layout of the base class is only known as far as these functions use it.
class DialogController {
public:
    virtual ~DialogController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
#if VERSION > 8
    // (one accessor for all the pages: the program has not enough copies for one of each class)
    Class_Window *Window() { return *(Class_Window **)((char *)this + 0x24); }
    void AddKey(std::pair<unsigned long, int> key) { ((RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > *)((char *)this + 4))->insert(key); }
#endif
};

class StatsWindowController : public DialogController {
public:
    virtual ~StatsWindowController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void Slot8();
};

class Base_UnitListController : public StatsWindowController {
public:
    Base_UnitListController(int a, int b);
    virtual ~Base_UnitListController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    
    
    
    virtual void V7(int a, int b, int c, int d);
    
    virtual void V9();
    virtual int V10();
    virtual void V11(int a);
    virtual void V12();
    RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > m_04;
#if VERSION <= 8
    bool AddKey(std::pair<unsigned long, int> key) { return m_04.insert(key); }
#endif
    void RemoveKey(std::pair<unsigned long, int> key) { m_04.remove(key); }
    Class_Base_14 *m_14;
    Class_Base_18 *m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
    Vec_0045f810 m_20;
    void FUN_0045eab0();
    void ClearUnits() { m_20.std().erase(m_20.std().begin(), m_20.std().end()); }
};


extern "C" char gH_00655354;

class GuildMemberController : public Base_UnitListController {
public:
    GuildMemberController(int a, int b);
    void FUN_00464a80();
    void FUN_00464e40();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V7(int a, int b, int tag, int c);
#if EXPANSION
#if VERSION <= 8
    Class_Base_14 *Window() { return m_14; }
#endif
    void FUN_v107_0046bcc0();
#endif
    char m_30;
};
#if EXPANSION
#if VERSION > 8
struct Kind_v1522 { unsigned Get() const { return m_24; } char m_00[0x24]; unsigned m_24; };  // a part of the object
struct Kinded_v1522 { char m_00[0x58]; Kind_v1522 m_58; };
inline bool IsMausoleum(Obj_00477450 *b) { return (((Kinded_v1522 *)b)->m_58.Get() & 0xffffff) == 0x6d4241; }
#else
inline bool IsMausoleum(Obj_00477450 *b) { return (b->m_6c & 0xffffff) == 0x6d4241; }
#endif
#endif

// FUNCTION 0x00464a80
void GuildMemberController::FUN_00464a80()
{
    Obj_00477450 *game = FUN_00477450(this);
#if EXPANSION
    m_20.std().erase(m_20.std().begin(), m_20.std().end());
#else
    ClearUnits();
#endif
    Class_0054d8d0 *list;
    if (m_30 != 0)
        list = game->m_94.FUN_0054d8d0(100);
    else
        list = game->m_94.FUN_0054d8d0(2);
    if (list) {
#if VERSION > 8
        for (At_0054d8d0 p = FIRST_0054d8d0(list); p != LAST_0054d8d0(list); ++p) {
#else
        for (At_0054d8d0 p = FIRST_0054d8d0(list); p != LAST_0054d8d0(list); p++) {
#endif
#if VERSION > 8
            Class_0045e5a0 e((*p).m_00);
#else
            Class_0045e5a0 e(p->m_00);
#endif
#if EXPANSION
            if ((FUN_00477450(this)->m_6c & 0xffffff) == 0x6d4241) {
                if (m_30 == 0)
                    m_20.insert(e);
                else if (!FUN_004afda0(e.m_00))
                    m_20.insert(e);
            } else
#endif
            m_20.insert(e);
        }
    }
}

// FUNCTION 0x00464be0
int GuildMemberController::V3(int id)
{
    int r = 0;
    switch (id) {
    case 0x1f55:
        m_30 = 0;
        V12();
#if EXPANSION
        FUN_v107_0046bcc0();
#else
        Slot8();
#endif
#if VERSION >= V1_0_0_26
        FUN_0045eab0();
#endif
        break;
    case 0x21da:
        m_30 = 1;
        V12();
#if EXPANSION
        FUN_v107_0046bcc0();
#else
        Slot8();
#endif
#if VERSION >= V1_0_0_26
        FUN_0045eab0();
#endif
        break;
    default:
        r = Base_UnitListController::V3(id);
        break;
    }
    return r;
}

// FUNCTION 0x00464c30
GuildMemberController::GuildMemberController(int a, int b) : Base_UnitListController(a, b), m_30(1)
{
    Obj_00477450 *game = FUN_00477450(this);
    Class_0054d8d0 *list = game->m_94.FUN_0054d8d0(100);
    if (list) {
#if VERSION > 8
        for (At_0054d8d0 p = FIRST_0054d8d0(list); p != LAST_0054d8d0(list); ++p)
#else
        for (At_0054d8d0 p = FIRST_0054d8d0(list); p != LAST_0054d8d0(list); p++)
#endif
        {
#if VERSION > 8
            unsigned long key = (*p).m_00->m_60;
#else
            unsigned long key = p->m_00->m_60;
#endif
#if VERSION > 8
            AddKey(std::pair<unsigned long, int>(key, 1));
#else
            AddKey(std::make_pair(key, 1));
#endif
        }
    }
    list = game->m_94.FUN_0054d8d0(2);
    if (list) {
#if VERSION > 8
        for (At_0054d8d0 p = FIRST_0054d8d0(list); p != LAST_0054d8d0(list); ++p)
#else
        for (At_0054d8d0 p = FIRST_0054d8d0(list); p != LAST_0054d8d0(list); p++)
#endif
        {
#if VERSION > 8
            unsigned long key = (*p).m_00->m_60;
#else
            unsigned long key = p->m_00->m_60;
#endif
#if VERSION > 8
            AddKey(std::pair<unsigned long, int>(key, 1));
#else
            AddKey(std::make_pair(key, 1));
#endif
        }
    }
}

#if EXPANSION
// The mausoleum's list has a title of its own.
// FUNCTION v107 0x0046bcc0
void GuildMemberController::FUN_v107_0046bcc0()
{
#if VERSION > 8
    if ((((Kinded_v1522 *)FUN_00477450(this))->m_58.Get() & 0xffffff) == 0x6d4241)
#else
    if (IsMausoleum(FUN_00477450(this)))
#endif
        Window()->SetString(0x1f45, FUN_00415740()->FUN_00416790(0x1a5));
    else
        Slot8();
}
#endif

#if !EXPANSION
// FUNCTION 0x00464e40
void GuildMemberController::FUN_00464e40()
{
    Slot8();
}
#endif

// FUNCTION 0x00464e50
void GuildMemberController::V1()
{
#if VERSION > 7
    m_v1512_20 = 1;
#endif
#if VERSION > 8
    FUN_v107_0046bcc0();
#else
#if EXPANSION
    if (IsMausoleum(FUN_00477450(this)))
        Window()->SetString(0x1f45, FUN_00415740()->FUN_00416790(0x1a5));
    else
#endif
    Slot8();
#endif
    Base_UnitListController::V1();
}



// FUNCTION 0x00464e70
void GuildMemberController::V7(int a, int b, int tag, int c)
{
    switch ((unsigned int)tag) {
    case 0x555041:
        if (a != FUN_00477450(this)->m_60)
            V12();
        break;
    case 0x5435358:
        if (!m_30) {
            V12();
            if (m_20.entries() == 1)
                FUN_0045eab0();
        }
#if VERSION > 8
        AddKey(std::pair<unsigned long, int>((unsigned long)c, 1));
#else
        AddKey(std::make_pair((unsigned long)c, 1));
#endif
        break;
    case 0x6435358:
        if (!m_30) {
            V12();
#if VERSION > 8
            if (m_20.entries() == 0)          // (the program has no copy of isEmpty)
#else
            if (m_20.isEmpty())
#endif
                FUN_0045eab0();
        }
#if VERSION > 8
        RemoveKey(std::pair<unsigned long, int>((unsigned long)c, 1));
#else
        RemoveKey(std::make_pair((unsigned long)c, 1));
#endif
        break;
    case 0x435358:
        if (m_30) {
            V12();
            if (m_20.entries() == 1)
                FUN_0045eab0();
        }
#if VERSION > 8
        AddKey(std::pair<unsigned long, int>(((Unit_00540ce0 *)c)->m_60, 1));
#else
        AddKey(std::make_pair(((Unit_00540ce0 *)c)->m_60, 1));
#endif
        break;
    case 0x1435358:
    case 0x7435358:
        if (m_30) {
            V12();
#if VERSION > 8
            if (m_20.entries() == 0)          // (the program has no copy of isEmpty)
#else
            if (m_20.isEmpty())
#endif
                FUN_0045eab0();
        }
#if VERSION > 8
        RemoveKey(std::pair<unsigned long, int>((unsigned long)c, 1));
#else
        RemoveKey(std::make_pair((unsigned long)c, 1));
#endif
        break;
    case 0xb565041:
#if VERSION > 8
        if (a != FUN_00477450(this)->m_60)
            V12();
        break;
#endif
    case 0x1e565041:
        if (a != FUN_00477450(this)->m_60)
            V12();
        break;
    }
    Base_UnitListController::V7(a, b, tag, c);
}

// FUNCTION 0x004650d0
bool GuildMemberController::V2(int id, int a, CYString *s)
{
    bool ok = Base_UnitListController::V2(id, a, s);
    Class_00415740 *app = FUN_00415740();
    m_14->m_04->FUN_004bc2e0(id);
    if (ok && id == 5000) {
        if (gH_00655354 & 1)
            SET_TEXT(s, app->FUN_00416790(TEXT_ID(0x156)));
        else
            SET_TEXT(s, app->FUN_00416790(TEXT_ID(0x157)));
    }
    return ok;
}
