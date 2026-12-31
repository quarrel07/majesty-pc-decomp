// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT 0x0045efe0 ?V7@Base_UnitListController@@UAEXHHIH@Z
// AT 0x0045e750 ??0Base_UnitListController@@QAE@HH@Z
// AT 0x0045e7e0 ??1Base_UnitListController@@UAE@XZ
// AT 0x0045eaf0 ?V1@Base_UnitListController@@UAEXXZ
// AT 0x0045edc0 ?V3@Base_UnitListController@@UAEHH@Z
// AT 0x004726b0 ?V6@Base_UnitListController@@UAEXHHHH@Z
// AT 0x0045efe0 ?V7@Base_UnitListController@@UAEXHHHH@Z
// AT 0x0054d8d0 ?FUN_0054d8d0@Handle_0054d8a0@@QAEPAUHolder_0054d8d0@@H@Z
// AT 0x005e87cd _sprintf
// AT 0x00616994 ??_7RewardFlagMemberController@@6B@
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004354b0 ??Mstd@@YA_NABU?$pair@KH@0@0@Z
// AT 0x00435450 ?_Dec@const_iterator@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@QAEXXZ
// AT 0x00435190 ?_Insert@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@IAE?AViterator@12@PAU_Node@12@0ABU?$pair@KH@2@@Z
// AT 0x00654ba0 ?_Nil@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1PAU_Node@12@A
// AT 0x00654ba4 ?_Nilrefs@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1IA
// AT 0x0045e5a0 ??MClass_0045e5a0@@QBE_NABV0@@Z

// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#include "common/through.h"
#define THROUGH(T, p) ((T *)Through((class Class_Stream_004c0dc0 *)(p)))       // (by the finished name of these bytes; FITTED)
#endif
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#include "rw/cstring.h"
#include "rw/tvset.h"
#include "rw/tvsrtvec.h"
#include <vector>
#include <algorithm>
#include <functional>
#include "rw/tvslist.h"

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
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual int v11(int a, int b, int c, int d);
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
    unsigned int m_60;
    char m_pad2[8];
    unsigned int m_6c;
    int m_70;
};

struct Item_0054d8d0 {
    Unit_00540ce0 *m_00;
    int m_04;
};
struct Holder_0054d8d0 {
#if VERSION > 8
    char m_00[0x14];
#else
    char m_00[0xc];
#endif
    Item_0054d8d0 *m_0c;
    Item_0054d8d0 *m_10;
};
#if VERSION > 8
// The members of a list in 2018: a vector.
struct Items_v1522 {
    typedef std::vector<Item_0054d8d0> Members;
    int m_00[2];
    Members m_08;
};
class Handle_0054d8a0 {
#else
class Handle_0054d8a0 {
#endif
public:
    Holder_0054d8d0 *FUN_0054d8d0(int key);
    int m_00;
};

class Obj_00477450 {
public:
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
    char m_pad2[0xc];
    int m_70;
    char m_pad3[0x20];
    Handle_0054d8a0 m_94;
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
#if VERSION > 8
    __declspec(dllimport) __forceinline Class_0045e5a0() {}       // FITTED: no copy of it
#else
    Class_0045e5a0() {}
#endif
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
Class_00416380 *__fastcall FUN_00416380(Class_00415740 *p);
Obj_00477450 *__fastcall FUN_00477450(Base_UnitListController *p);
bool __cdecl FUN_004afda0(Unit_00540ce0 *u);
}

class Class_00415740 {
public:
    void FUN_00416620(int id, Obj_00477450 *p, int c, int d);
    CYText FUN_00416790(int id);
};

class Class_00416380 {
public:
    void FUN_00478f70(int a, int b);
};

#if VERSION > 8
#endif
// The layout of the base class is only known as far as these functions use it.
class DialogController {
public:
    virtual ~DialogController();
    virtual void V1();
    virtual bool V2(int, int, CYString *);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void V7(int a, int b, unsigned c, int d);
#if VERSION > 8
    RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > m_04;
    void AddKey(std::pair<unsigned long, int> key) { m_04.insert(key); }
#endif
};

class StatsWindowController : public DialogController {
public:
    virtual ~StatsWindowController();
    virtual void V1();
    virtual bool V2(int, int, CYString *);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void V7(int a, int b, unsigned c, int d);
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
    virtual bool V2(int, int, CYString *);
    virtual int V3(int a);
    
    
    
    virtual void V7(int a, int b, unsigned c, int d);
    
    virtual void V9();
    virtual int V10();
    virtual void V11(int a);
    virtual void V12();
#if VERSION <= 8
    RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > m_04;
    bool AddKey(std::pair<unsigned long, int> key) { return m_04.std().insert(key).second; }
#endif
    Class_Base_14 *m_14;
    Class_Base_18 *m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
    void FUN_0045eab0();
    Vec_0045f810 m_20;
    void ClearUnits() { m_20.std().erase(m_20.std().begin(), m_20.std().end()); }
};

class HenchmenListController : public Base_UnitListController {
public:
    HenchmenListController(int a, int b);
    virtual ~HenchmenListController();
    virtual void V1();
    virtual int V3(int a);
    virtual void Slot6(int a, int b, int c, int d);
    virtual void V7(int a, int b, unsigned c, int d);
    virtual void V9();
    virtual int V10();
    virtual void V11(int a);
};


extern "C" int __cdecl sprintf(char *buf, const char *fmt, ...);

class RewardFlagMemberController : public Base_UnitListController {
public:
    RewardFlagMemberController(int a, int b);
    virtual ~RewardFlagMemberController();
    virtual void V1();
    virtual void V7(int a, int b, unsigned c, int d);
    virtual void V9();
    void FUN_0046d660();
};

// FUNCTION 0x0046d520
void RewardFlagMemberController::V9()
{
#if VERSION > 8
    m_20.std().erase(m_20.std().begin(), m_20.std().end());
#else
    ClearUnits();
#endif
#if VERSION > 8
    Holder_0054d8d0 *h = THROUGH(Obj_00477450, FUN_00477450(this))->m_94.FUN_0054d8d0(100);
#else
    Holder_0054d8d0 *h = FUN_00477450(this)->m_94.FUN_0054d8d0(100);
#endif
    if (h) {
#if VERSION > 8
        Items_v1522::Members &all = ((Items_v1522 *)h)->m_08;
        for (Items_v1522::Members::iterator it = all.begin(); it != all.end(); ++it) {
#else
        for (Item_0054d8d0 *it = h->m_0c; it != h->m_10; it++) {
#endif
#if VERSION > 8
            Class_0045e5a0 e;
            e.m_00 = (*it).m_00;
#else
            Class_0045e5a0 e(it->m_00);
#endif
            m_20.insert(e);
        }
    }
}

#if VERSION <= 8
// FUNCTION 0x0046d660
void RewardFlagMemberController::FUN_0046d660()
{
#if VERSION < V1_0_0_26
    char buf[100];
#endif
    int n = 0;
#if VERSION > 8
    Obj_00477450 *res = FUN_00477450(this);
    Holder_0054d8d0 *h = res->m_94.FUN_0054d8d0(100);
#else
    Holder_0054d8d0 *h = FUN_00477450(this)->m_94.FUN_0054d8d0(100);
#endif
#if VERSION > 8
    if (h != 0)
#else
    if (h != 0 && h->m_0c != 0)
#endif
        n = h->m_10 - h->m_0c;
#if VERSION >= V1_0_0_26
    FUN_v26_004d3ae0(&g_v26_0067ede8, &FUN_00415740()->FUN_00416790(TEXT_ID(0xb5)), n);
    m_14->SetString(0x440, g_v26_0067ede8);
#else
    sprintf(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xb5)), n);
    m_14->v11(0x440, 0xf, 0, (int)buf);
#endif
}
#endif

// FUNCTION 0x0046d6d0
RewardFlagMemberController::RewardFlagMemberController(int a, int b) : Base_UnitListController(a, b)
{
    FUN_0046d660();
#if VERSION > 8
    Holder_0054d8d0 *h = THROUGH(Obj_00477450, FUN_00477450(this))->m_94.FUN_0054d8d0(100);
#else
    Holder_0054d8d0 *h = FUN_00477450(this)->m_94.FUN_0054d8d0(100);
#endif
    if (h) {
#if VERSION > 8
        Items_v1522::Members &all = ((Items_v1522 *)h)->m_08;
        for (Items_v1522::Members::iterator it = all.begin(); it != all.end(); ++it)
#else
        for (Item_0054d8d0 *it = h->m_0c; it != h->m_10; it++)
#endif
#if VERSION > 8
            AddKey(std::pair<unsigned long, int>((unsigned long)(*it).m_00->m_60, 1));
#else
            AddKey(std::make_pair((unsigned long)it->m_00->m_60, 1));
#endif
    }
}

#if VERSION <= 8
// FUNCTION 0x0046d8e0
RewardFlagMemberController::~RewardFlagMemberController()
{
}
#endif

// FUNCTION 0x0046d8f0
void RewardFlagMemberController::V1()
{
#if VERSION > 7
    m_v1512_20 = 1;
#endif
    Base_UnitListController::V1();
}

// FUNCTION 0x0046d900
void RewardFlagMemberController::V7(int a, int b, unsigned c, int d)
{
    switch (c) {
    case 0x525041:
    case 0x7435358:
        V12();
        FUN_0046d660();
        if (m_20.entries() == 1)
            FUN_0045eab0();
        else if (m_20.entries() == 0)
            FUN_0045eab0();
        break;
    case 0x555041:
        if (a != FUN_00477450(this)->m_60)
            V12();
        break;
    case 0xb565041:
        if (a != FUN_00477450(this)->m_60)
            V12();
        break;
    case 0x1e565041:
        if (a != FUN_00477450(this)->m_60)
            V12();
        break;
    }
    Base_UnitListController::V7(a, b, c, d);
}

#if VERSION > 8
// FUNCTION 0x0046d660
void RewardFlagMemberController::FUN_0046d660()
{
#if VERSION < V1_0_0_26
    char buf[100];
#endif
    int n = 0;
#if VERSION > 8
    Obj_00477450 *res = FUN_00477450(this);
    Holder_0054d8d0 *h = res->m_94.FUN_0054d8d0(100);
#else
    Holder_0054d8d0 *h = FUN_00477450(this)->m_94.FUN_0054d8d0(100);
#endif
#if VERSION > 8
    if (h != 0)
#else
    if (h != 0 && h->m_0c != 0)
#endif
        n = h->m_10 - h->m_0c;
#if VERSION >= V1_0_0_26
    FUN_v26_004d3ae0(&g_v26_0067ede8, &FUN_00415740()->FUN_00416790(TEXT_ID(0xb5)), n);
    m_14->SetString(0x440, g_v26_0067ede8);
#else
    sprintf(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xb5)), n);
    m_14->v11(0x440, 0xf, 0, (int)buf);
#endif
}

// FUNCTION 0x0046d8e0
inline RewardFlagMemberController::~RewardFlagMemberController()
{
}
#endif
