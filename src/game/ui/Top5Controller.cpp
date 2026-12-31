// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj120 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0045e750 ??0Base_UnitListController@@QAE@HH@Z
// AT 0x0045e7e0 ??1Base_UnitListController@@UAE@XZ
// AT 0x0045eaf0 ?V1@Base_UnitListController@@UAEXXZ
// AT 0x0045edc0 ?V3@Base_UnitListController@@UAEHH@Z
// AT 0x004726b0 ?V6@Base_UnitListController@@UAEXHHHH@Z
// AT 0x0045efe0 ?V7@Base_UnitListController@@UAEXHHHH@Z
// AT 0x004354b0 ??Mstd@@YA_NABU?$pair@KH@0@0@Z
// AT 0x00435450 ?_Dec@const_iterator@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@QAEXXZ
// AT 0x00435190 ?_Insert@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@IAE?AViterator@12@PAU_Node@12@0ABU?$pair@KH@2@@Z
// AT 0x00654ba0 ?_Nil@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1PAU_Node@12@A
// AT 0x00654ba4 ?_Nilrefs@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1IA
// AT 0x0045e5a0 ??MClass_0045e5a0@@QBE_NABV0@@Z
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#define THROUGH(T, p) ((T *)Through((class Class_Stream_004c0dc0 *)(p)))       // (by the finished name of these bytes; FITTED)
#endif
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#include <set>
#include <utility>
#if VERSION > 8
#include "rw/tvsrtvec.h"
#include "rw/tvslist.h"
#else
#include "rw/tvslist.h"
#endif
#include <vector>
#include <algorithm>
#include <functional>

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
#if VERSION >= V1_0_0_26
    virtual void v26_84();
    virtual void v26_85();
    virtual void v26_86();
    virtual void v26_87();
    virtual void v26_88();
    virtual void v26_89();
    virtual void v26_90();
    virtual void v26_91();
#endif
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
    char m_pad[VERSION > 8 ? 0x7c : 0x6c];
    unsigned int m_6c;
    int m_70;
    int m_74;
    Unit_00540ce0 *FUN_00541eb0();
};

class Obj_00477450 {
public:
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
    char m_pad2[8];
    unsigned m_6c;
    int m_70;
};

class Obj_00539060;

// The units of one sort that a level holds, a list of Rogue Wave's.
struct UnitValue_00417670 {
    int m_00;
    Unit_00540ce0 *m_04;
#if VERSION > 8
    __declspec(dllimport) __forceinline Unit_00540ce0 *Unit() const { return m_04; }          // (FITTED: no copy)
#else
    Unit_00540ce0 *Unit() const { return m_04; }
#endif
};
class Obj_00539060 {
public:
    typedef RWTValSlist<UnitValue_00417670> UnitList;
    UnitList::iterator First() { return m_0c.begin(); }
    char m_pad[0xc];
    UnitList m_0c;
};

#if VERSION > V1_1_0_11 && EXPANSION
// FITTED, to keep the number of inline calls: an empty one; one more of them and the inliner leaves _Destroy a call in erase, as the original does
#if VERSION > 8
// (an empty function under the name that 017 has for its own: one name, one place)
enum Key_v1522_00426410 { Key_v1522_00426410_0 };
template <class T> struct AskLess_v1522 { static void Ask(); static void Ask1(); };
template <> inline void AskLess_v1522<Key_v1522_00426410>::Ask1() {}
#define Inserted() AskLess_v1522<Key_v1522_00426410>::Ask1()
#else
inline void Inserted() {}
#endif
#endif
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
#if VERSION > 8
class Vec_0045f810 : public RWTValSortedVector<Class_0045e5a0, std::less<Class_0045e5a0> > {
public:
    Unit_00540ce0 **FUN_0045f810(int i);
    Unit_00540ce0 *At(int i) { return std()[i].m_00; }
    void Insert(const Class_0045e5a0 &x) { insert(x); }
    typedef std::vector<Class_0045e5a0>::iterator iterator;
    iterator begin() { return std().begin(); }
    iterator end() { return std().end(); }
    void erase(iterator f, iterator l) { std().erase(f, l); }
    size_t size() { return std().size(); }
};
#else
class Vec_0045f810 : public std::vector<Class_0045e5a0> {
public:
#if VERSION > 8
    Unit_00540ce0 **FUN_0045f810(int i);
#else
    void FUN_0045f810(int i);
#endif
    Unit_00540ce0 *At(int i) { return (*this)[i].m_00; }
    // Insert in sorted order, after any equal elements.
    void Insert(const Class_0045e5a0 &x)
    {
        std::less<Class_0045e5a0> p;
        iterator i;
        iterator f = begin();
        if (f == end())
            i = std::upper_bound(begin(), end(), x, p);
        else if (*f < x || !(x < *f))
            i = std::upper_bound(begin(), end(), x, p);
        else
            i = std::upper_bound(begin(), end(), x);
        insert(i, x);
    }
};
#endif

class Base_UnitListController;

extern "C" {
#if VERSION > 7
#define g_006556b4 gF_006556b4       // (StatsWindowController.cpp's variable in 1.5.1.2)
#endif
extern int g_006556b4;
extern int g_006557dc;
extern int gF_00655358;
extern Class_00433060_obj *g_00655c98;
extern Class_006fa87c *gE_006fa87c;
Class_00415740 *__cdecl FUN_00415740(void);
Class_00416380 *__fastcall FUN_00416380(Class_00415740 *p);
Obj_00477450 *__fastcall FUN_00477450(Base_UnitListController *p);
bool __cdecl FUN_004afd80(Unit_00540ce0 *u);
}

class Class_00415740 {
public:
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    unsigned long GetId() const { return m_24; }
    unsigned long m_24;
    void FUN_00416620(int id, Obj_00477450 *p, int c, int d);
#if EXPANSION
    CYText FUN_00416790(int id);
#endif
};

class Class_00416380 {
public:
    void FUN_00478f70(int a, int b);
};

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
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
#if VERSION > 8
    std::set<std::pair<unsigned long, int> > m_04;
    void AddKey(std::pair<unsigned long, int> key) { m_04.insert(key); }
#endif
};

class StatsWindowController : public DialogController {
public:
    virtual ~StatsWindowController();
#if VERSION > 7
    int Open_v1512_0047c5c0(int id, void *g);
    void Place_v1512_0047c120();
    void Freeze_v1512_0047c7d0(bool on);
    void Choose_v1512_0047c970();
#endif
    virtual void V1();
    virtual bool V2(int, int, CYString *);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void V6(int a, int b, int c, int d);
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
    virtual bool V2(int, int, CYString *);
    virtual int V3(int a);
    
    
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
    
    virtual void V9();
    virtual int V10();
    virtual void V11(int a);
    virtual void V12();
#if VERSION <= 8
    std::set<std::pair<unsigned long, int> > m_04;
    bool AddKey(std::pair<unsigned long, int> key) { return m_04.insert(key).second; }
#endif
    Class_Base_14 *m_14;
    Class_Base_14 *Window() const { return m_14; }
    Class_Base_18 *m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
    Vec_0045f810 m_20;
    void ClearUnits() { m_20.erase(m_20.begin(), m_20.end()); }
};

class Top5Controller : public Base_UnitListController {
public:
    Top5Controller(int a, int b);
    virtual ~Top5Controller();
    virtual void V1();
    virtual int V3(int a);
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
    virtual void V9();
    virtual int V10();
    virtual void V11(int a);
};

#if VERSION > 8
// FUNCTION v1522 0x004b26a0
void FUN_v1522_004b26a0(int a)
{
    gF_00655358 = a;
}
#endif

// FUNCTION 0x00473c10
void Top5Controller::V9()
{
#if VERSION > 8
    m_20.std().erase(m_20.std().begin(), m_20.std().end());
#else
    m_20.erase(m_20.begin(), m_20.end());
#endif
#if VERSION > 8
    int owner = FUN_00477450(this)->m_70;
#else
    Obj_00477450 *self = FUN_00477450(this);
    int owner = self->m_70;
#endif
#if VERSION > 8
    Obj_00539060 *list = m_18->m_84->FUN_00539060(1, 0);
#else
    Obj_00539060 *list = m_18->m_84->FUN_00539060(1, 0);
#endif
    for (Obj_00539060::UnitList::iterator it = list->First(); it != list->m_0c.end(); ++it) {
        Unit_00540ce0 *u = (*it).Unit();
#if EXPANSION
        if (u->m_70 == owner && FUN_004afd80(u) && (u->m_74 == 0 || (u->FUN_00541eb0()->m_6c & 0xffffff) != 0x704241)) {
#else
        if (u->m_70 == owner && FUN_004afd80(u)) {
#endif
            Class_0045e5a0 e(u);
#if VERSION > 8
#if VERSION > 8
            m_20.insert(e);
#else
            m_20.insert(m_20.begin(), e);
#endif
#else
            m_20.Insert(e);
#endif
#if VERSION > V1_1_0_11 && EXPANSION
            Inserted();
#endif
        }
    }
}

// FUNCTION 0x00473d90
Top5Controller::Top5Controller(int a, int b) : Base_UnitListController(a, b)
{
#if VERSION > 8
    AddKey(std::pair<unsigned long, int>(FUN_00415740()->GetId(), 0));
#else
    AddKey(std::make_pair(FUN_00415740()->GetId(), 0));
#endif
}

// FUNCTION 0x00473ec0
Top5Controller::~Top5Controller()
{
#if VERSION > 7
    if (g_006556b4 == 1)
        Freeze_v1512_0047c7d0(false);
#else
    if (g_006556b4 == 1 && g_006557dc != 0) {
        FUN_00416380(FUN_00415740())->FUN_00478f70(g_006557dc, 1);
        gE_006fa87c->m_1c->FUN_00566320(1)->v10();
    }
#endif
}

// FUNCTION 0x00473f50
void Top5Controller::V1()
{
#if VERSION > 7
    m_v1512_20 = 2;
#endif
    Base_UnitListController::V1();
#if EXPANSION
#if VERSION > 8
#if VERSION > 8
    if ((KindOf(FUN_00477450(this)) & 0xffffff) == 0x6d4241)
#else
    if ((THROUGH(Obj_00477450, FUN_00477450(this))->m_6c & 0xffffff) == 0x6d4241)
#endif
#else
    if ((FUN_00477450(this)->m_6c & 0xffffff) == 0x6d4241)
#endif
#if VERSION > 8
        ((Class_Base_14 *)Through((Class_Stream_004c0dc0 *)m_14))->SetString(0x1f45, FUN_00415740()->FUN_00416790(0x1a6));
#else
        Window()->SetString(0x1f45, FUN_00415740()->FUN_00416790(0x1a6));
#endif
#endif
#if VERSION > 7
    if (g_006556b4 == 1)
        Freeze_v1512_0047c7d0(true);
#else
    if (g_006556b4 == 1 && g_006557dc != 0) {
        FUN_00416380(FUN_00415740())->FUN_00478f70(g_006557dc, 0);
        gE_006fa87c->m_1c->FUN_00566320(1)->v11();
    }
#endif
    Class_004bc2e0 *w = m_14->m_04->FUN_004bc2e0(5000);
    if (w)
        w->v84();
}

// FUNCTION 0x00473fc0
void Top5Controller::V6(int a, int b, int c, int d)
{
    if (b == 1) {
        if (c == 0x555041 || c == 0xb565041 || c == 0x1e565041) {
            Unit_00540ce0 *u = m_18->FUN_00540ce0(a);
#if VERSION > 8
            Obj_00477450 *p = THROUGH(Obj_00477450, FUN_00477450(this));
#else
            Obj_00477450 *p = FUN_00477450(this);
#endif
            if (u && u->m_70 == p->m_70 && a != p->m_60) {
                V12();
                return;
            }
        }
    } else if (b == 0) {
        if (a == FUN_00477450(this)->m_70 && c == 0xb435358) {
            V12();
            return;
        }
    }
    Base_UnitListController::V6(a, b, c, d);
}

// FUNCTION 0x00474070
void Top5Controller::V7(int a, int b, int c, int d)
{
    Base_UnitListController::V7(a, b, c, d);
}

// FUNCTION 0x00474090
int Top5Controller::V3(int a)
{
    int result = 0;
    switch (a) {
    case 5000: {
#if VERSION > 8
        int i = ((Class_Base_14 *)Through((Class_Stream_004c0dc0 *)m_14))->v11(5000, 0x22, 0, 0);
#else
        int i = m_14->v11(5000, 0x22, 0, 0);
#endif
        if (i != -1) {
#if VERSION > 8
            g_00655c98->FUN_00433060(*m_20.FUN_0045f810(i), 0);
#else
            Vec_0045f810 *v = &m_20;
            v->FUN_0045f810(i);
            g_00655c98->FUN_00433060(v->At(i), 0);
#endif
        }
        break;
    }
    case 0x1393:
#if VERSION > 7
        result = Open_v1512_0047c5c0(0x32635041, 0);
#else
        FUN_00415740()->FUN_00416620(0x32635041, FUN_00477450(this), 0, 0);
        result = 1;
#endif
        break;
    case 0x1394:
#if VERSION > 7
        result = Open_v1512_0047c5c0(0x31635041, 0);
#else
        FUN_00415740()->FUN_00416620(0x31635041, FUN_00477450(this), 0, 0);
        result = 1;
#endif
        break;
    default:
        result = Base_UnitListController::V3(a);
    }
    return result;
}

// FUNCTION 0x00474140
void Top5Controller::V11(int a)
{
    gF_00655358 = a;
}

// FUNCTION 0x00474150
int Top5Controller::V10()
{
    return gF_00655358;
}
// AT v1522 0x00498b50 ?FUN_0045f810@Vec_0045f810@@QAEPAPAVUnit_00540ce0@@H@Z
