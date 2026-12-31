// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj101 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0045e750 ??0Base_UnitListController@@QAE@HH@Z
// AT 0x0045e7e0 ??1Base_UnitListController@@UAE@XZ
// AT 0x0045eaf0 ?V1@Base_UnitListController@@UAEXXZ
// AT 0x0045edc0 ?V3@Base_UnitListController@@UAEHH@Z
// AT 0x004726b0 ?V6@Base_UnitListController@@UAEXHHHH@Z
// AT 0x0045efe0 ?V7@Base_UnitListController@@UAEXHHHH@Z
// AT 0x0045e5a0 ??MClass_0045e5a0@@QBE_NABV0@@Z
// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#define THROUGH(T, p) ((T *)Through((class Class_Stream_004c0dc0 *)(p)))       // (by the finished name of these bytes; FITTED)
#endif
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#include <iostream>
#include "common/angle.h"
#include "rw/tvsrtvec.h"
#include "rw/tvmap.h"
#include "rw/tvslist.h"
#include <vector>
#include <map>
#include <algorithm>
#include <functional>
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#pragma hdrstop
#include "rw/regexp.h"     // for the order of the functions (FITTED)
#endif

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

// The map at offset 4 of a unit, keyed by four-letter codes.
#include "common/proptable.h"
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#if VERSION > 8
inline IdMap_004c1700::const_iterator Lookup(IdMap_004c1700 &m, unsigned long code) { IdMap_004c1700::const_iterator i(m.Find(code)); return i; }
#else
inline IdMap_004c1700::iterator Lookup(IdMap_004c1700 &m, unsigned long code) { IdMap_004c1700::iterator i(m.Find(code)); return i; }
#endif
#endif

class Unit_00540ce0 {
public:
    int m_00;
    IdMap_004c1700 m_04;
    char m_pad[0x6c - 0x14];
#if VERSION > 8
    unsigned int m_6c;
    int m_70;
    int m_74[3];
    struct { int m_00, m_04, m_08; } *m_80;
#else
    unsigned int m_6c;
    int m_70;
#endif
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

// The list that FUN_00539060 returns: a Rogue Wave list of (id, unit) values, as in BuildingRequirements.cpp.
struct UnitValue_00417670 {
    int m_00;
    Unit_00540ce0 *m_04;
};

typedef RWTValSlist<UnitValue_00417670> List_00417670;

class Obj_00539060 {
public:
    char m_pad[0xc];
    List_00417670::iterator First() { return m_0c.begin(); }
    List_00417670::iterator Last() { return m_0c.end(); }
    List_00417670 m_0c;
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
#if VERSION > 8
    Unit_00540ce0 **FUN_0045f810(int i);
#else
    void FUN_0045f810(int i);
#endif
    Unit_00540ce0 *At(int i) { return std()[i].m_00; }
};

class Base_UnitListController;

extern "C" {
#if VERSION > 7
#define g_006556b4 gF_006556b4       // (StatsWindowController.cpp's variable in 1.5.1.2)
#endif
extern int g_006556b4;
extern int g_006557dc;
extern int gBX_00655360;
extern Class_00433060_obj *g_00655c98;
extern Class_006fa87c *gE_006fa87c;
Class_00415740 *__cdecl FUN_00415740(void);
Obj_00477450 *__fastcall FUN_00477450(Base_UnitListController *p);
}

class Class_00415740 {
public:
    Class_00416380 *FUN_00416380(int w);
    void FUN_00416620(int id, Obj_00477450 *p, int c, int d);
#if EXPANSION
    CYText FUN_00416790(int id);
#endif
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
    virtual bool V2(int, int, CYString *);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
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
    int m_04;
    int m_08;
    int m_0c;
#if VERSION > 8
    int m_10;
    char m_v1522[0x10];
#else
    int m_10;
#endif
    Class_Base_14 *m_14;
    Class_Base_14 *Window() const { return m_14; }
    Class_Base_18 *m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
    Vec_0045f810 m_20;
};

class KingdomBuildingsController : public Base_UnitListController {
public:
    KingdomBuildingsController(int a, int b);
    virtual ~KingdomBuildingsController();
    virtual void V1();
    virtual int V3(int a);
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
    virtual void V9();
    virtual int V10();
    virtual void V11(int a);
};

#if VERSION > 8
class Props_004c10d0 { public: unsigned long Value(unsigned long code) const; };     // the value under a code, 0 without one
#if VERSION > 8
// FUNCTION v1522 0x004a5510
void FUN_v1522_004a5510(int a)
{
    gBX_00655360 = a;
}
#endif

// FUNCTION 0x00468460
#else
// FUNCTION 0x00468460
#endif
void KingdomBuildingsController::V9()
{
    m_20.std().erase(m_20.std().begin(), m_20.std().end());
    int owner = FUN_00477450(this)->m_70;
    Obj_00539060 *list = m_18->m_84->FUN_00539060(0, 0);
    for (List_00417670::iterator it = list->First(); it != list->m_0c.end(); it++) {
        Unit_00540ce0 *u = (*it).m_04;
#if VERSION > 8
        if (((Props_004c10d0 *)&u->m_04)->Value(0x4541) && u->m_70 == owner && u->m_6c != 0x314e4241 && u->m_6c != 0x314a4242) {
#else
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
        IdMap_004c1700 &m = u->m_04;
        IdMap_004c1700::iterator f = Lookup(m, 0x4541);
#else
        const IdMap_004c1700 &m = u->m_04;
        IdMap_004c1700::const_iterator f = m.Lookup(0x4541);
#endif
        if (f != m.std().end() && (*f).second && u->m_70 == owner && u->m_6c != 0x314e4241 && u->m_6c != 0x314a4242) {
#endif
            Class_0045e5a0 e(u);
            m_20.insert(e);
        }
    }
}

// FUNCTION 0x004685b0
KingdomBuildingsController::KingdomBuildingsController(int a, int b) : Base_UnitListController(a, b)
{
}

// FUNCTION 0x004685f0
KingdomBuildingsController::~KingdomBuildingsController()
{
#if VERSION > 7
    if (g_006556b4 == 1)
        Freeze_v1512_0047c7d0(false);
#else
    if (g_006556b4 == 1 && g_006557dc != 0) {
        FUN_00415740()->FUN_00416380(g_006557dc)->FUN_00478f70(1);
        gE_006fa87c->m_1c->FUN_00566320(1)->v10();
    }
#endif
}

// FUNCTION 0x00468680
void KingdomBuildingsController::V1()
{
#if VERSION > 7
    m_v1512_20 = 2;
#endif
    if (gBX_00655360 == 2)
        gBX_00655360 = 1;
    Base_UnitListController::V1();
#if EXPANSION
#if VERSION > 8
    if ((KindOf(FUN_00477450(this)) & 0xffffff) == 0x6d4241)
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
        FUN_00415740()->FUN_00416380(g_006557dc)->FUN_00478f70(0);
        gE_006fa87c->m_1c->FUN_00566320(1)->v11();
    }
#endif
    Class_004bc2e0 *w = m_14->m_04->FUN_004bc2e0(5000);
    if (w)
        w->v84();
}

// FUNCTION 0x00468700
void KingdomBuildingsController::V6(int a, int b, int c, int d)
{
    if (b == 1) {
        if (c == 0x555041 || c == 0x2555041) {
#if VERSION > 8
            Unit_00540ce0 *u = ((Class_Base_18 *)Through((Class_Stream_004c0dc0 *)m_18))->FUN_00540ce0(a);
#else
            Unit_00540ce0 *u = m_18->FUN_00540ce0(a);
#endif
#if VERSION > 8
            if (u && u->m_70 == FUN_00477450(this)->m_70 && u->m_80->m_08 == 2) {
#else
            if (u && u->m_70 == FUN_00477450(this)->m_70 && (u->m_6c & 0xff00) == 0x4200) {
#endif
                V12();
                return;
            }
        }
    } else if (b == 0) {
        if (a == FUN_00477450(this)->m_70 && c == 0x2435358) {
            V12();
            return;
        }
    }
    Base_UnitListController::V6(a, b, c, d);
}

// FUNCTION 0x004687b0
void KingdomBuildingsController::V7(int a, int b, int c, int d)
{
    Base_UnitListController::V7(a, b, c, d);
}

// FUNCTION 0x004687d0
int KingdomBuildingsController::V3(int a)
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
    case 0x1395:
#if VERSION > 7
        result = Open_v1512_0047c5c0(0x35385041, 0);
#else
        FUN_00415740()->FUN_00416620(0x35385041, FUN_00477450(this), 0, 0);
        result = 1;
#endif
        break;
    default:
        result = Base_UnitListController::V3(a);
    }
    return result;
}

// FUNCTION 0x00468880
void KingdomBuildingsController::V11(int a)
{
    gBX_00655360 = a;
}

// FUNCTION 0x00468890
int KingdomBuildingsController::V10()
{
    return gBX_00655360;
}
// AT v1522 0x00498b50 ?FUN_0045f810@Vec_0045f810@@QAEPAPAVUnit_00540ce0@@H@Z
