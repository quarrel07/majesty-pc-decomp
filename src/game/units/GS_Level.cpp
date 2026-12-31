// CL_FLAGS: /O2 /GX /Ob2 /GR
// CL_FLAGS v26: /O2 /GX /Ob2 /GR /YX
// AT v107 0x0069b278 ?gA_v107_0069b278@Limits_v107_004baa10@@2V1@A
// AT v107 0x004babd0 ?FUN_v107_004babd0@Limits_v107_004baa10@@QAE_NKPAH@Z
// Object obj146 of the link (config/1.0.0.4/sources.tsv).

// AT 0x0041e5e0 ??0Rect_0041e5e0@@QAE@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ
// AT 0x004297e0 ??0Class_00429580@@QAE@XZ
// AT 0x004802e0 ??0GS_Level@@QAE@XZ
// AT 0x0047fe20 ??0GS_Level@@QAE@HHHH@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0055e470 ??0GE_Level@@QAE@XZ
// AT 0x0055e540 ??0GE_Level@@QAE@HHHH@Z
// AT 0x0055ddf0 ??1GE_Level@@UAE@XZ
// AT 0x004b71c0 ??0Table_004b71c0@@QAE@XZ
// AT 0x004b7360 ??1Table_004b71c0@@QAE@XZ
// AT 0x00481940 ??0Part_00481a60@@QAE@XZ
// AT 0x00481a60 ??1Part_00481a60@@QAE@XZ
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x004b03d0 ??0Masks_004b03d0@@QAE@XZ
// AT 0x00655cb0 ?_Nil@?$_Tree@KKU_Kfn@?$set@KUIdLess_00480600@@V?$allocator@K@std@@@std@@UIdLess_00480600@@V?$allocator@K@3@@std@@1PAU_Node@12@A
// AT 0x00655cac ?_Nilrefs@?$_Tree@KKU_Kfn@?$set@KUIdLess_00480600@@V?$allocator@K@std@@@std@@UIdLess_00480600@@V?$allocator@K@3@@std@@1IA
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z

#if VERSION > 8
#include <algorithm>
#include <tchar.h>
#include "common/idset.h"      // FITTED, the two in front of it: the size that puts its function where the program has it
#endif
#if VERSION > 7
#include "rw/collstr.h"  // FITTED: the order of the initializers
#endif
#include "common/version.h"
#include <istream>
#include "common/angle.h"
#include "rw/tvset.h"
#include <set>
#include <vector>
#include "rw/tvordvec.h"
#include "rw/tvslist.h"
#include "rw/cstring.h"
#include "cglib/CYString.h"

#if VERSION >= V1_0_0_26
#include <iomanip.h>         // FITTED, these three and the two behind #pragma hdrstop: for the places of <iostream>'s initializers
#include "rw/re.h"           // (in front of the functions) and of 00480030 and 00480060 (behind the templates)
#include <windows.h>
#endif
#include "game/units/GS_Level.h"
#include <iostream>
#if VERSION >= V1_0_0_26
#pragma hdrstop
#include <comdef.h>
#include <complex>
#if VERSION > V1_1_0_11 && EXPANSION
#include <exdisp.h>          // FITTED there, for the place of the initializers
#endif
#endif
// (1.5.2.28: the precompiled part ends here)

#if VERSION > 8
#define HasKey FUN_00480720
#endif

// FUNCTION 0x0047fd90
char GS_Level::FUN_0047fd90()
{
#if VERSION >= V1_0_0_26
#else
    m_9c = 0;
#endif
    m_94 = 0;
    m_98 = 0;
    m_a0 = 10000;
    m_a4 = 5;
    m_a8 = 5;
    m_ac = 0;
    m_b0 = 0;
    m_110 = 0;
    FUN_0055e460();
    FUN_00428e00(this);
    FUN_00425e70(this);
    FUN_0042f090(this);
    FUN_00429360(this);
    FUN_0042e7b0(this);
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    FUN_0042d780(this);
    FUN_0042e500(this);
    FUN_00430200(this);
#endif
    return 1;
}

// FUNCTION 0x0047fe20
GS_Level::GS_Level(int a, int b, int c, int d)
    : GE_Level(a, b, c, d)
{
    FUN_0047fd90();
    Class_Reg_004cc9c0 *g = FUN_004cd2c0(0x316e5641);
    if (g)
        m_90.FUN_004cdfe0(1, g);
    g = FUN_004cd2c0(0x326e5641);
    if (g)
        m_90.FUN_004cdfe0(2, g);
    g = FUN_004cd2c0(0x386e5641);
    if (g)
        m_90.FUN_004cdfe0(3, g);
    g = FUN_004cd2c0(0x396e5641);
    if (g)
        m_90.FUN_004cdfe0(4, g);
}

// FUNCTION 0x004802e0
GS_Level::GS_Level()
{
    FUN_0047fd90();
    Class_Reg_004cc9c0 *g = FUN_004cd2c0(0x316e5641);
    if (g)
        m_90.FUN_004cdfe0(1, g);
}

// FUNCTION 0x00480480
GS_Level *GS_Level::FUN_00480480(int a)
{
    GS_Level *level = new GS_Level;
    V36(level, a);
    return level;
}

// FUNCTION 0x004804f0
Class_00429580 *GS_Level::FUN_004804f0(int idx)
{
    if (idx < 0 || idx >= 8)
        return 0;
    delete m_04[idx];
    m_04[idx] = new Class_00429580;
#if VERSION > 8
    ((Class_v1522_004bea90 *)m_04[idx])->FUN_v1522_004bea90(idx);
#else
    m_04[idx]->m_0c = idx;
#endif
    m_04[idx]->FUN_00429580(0);
    return m_04[idx];
}

// FUNCTION 0x004805a0
int GS_Level::FUN_004805a0()
{
    return m_94;
}

// FUNCTION 0x004805b0
void GS_Level::FUN_004805b0(int a)
{
    m_94 = a;
}

#if VERSION < V1_0_0_26
// FUNCTION 0x004805c0
int GS_Level::FUN_004805c0()
{
    return m_9c;
}

// FUNCTION 0x004805d0
void GS_Level::FUN_004805d0(int a)
{
    m_9c = a;
}
#endif

// FUNCTION 0x004805e0
int GS_Level::FUN_004805e0()
{
    return m_98;
}

// FUNCTION 0x004805f0
void GS_Level::FUN_004805f0(int a)
{
    m_98 = a;
}

// FUNCTION 0x00480600
void GS_Level::FUN_00480600(unsigned long k)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) std::_Bidit<unsigned long, int, const unsigned long *, const unsigned long &>();      // FITTED: asks for its constructor early
    if (0) ((std::allocator<std::_Aux_cont> *)0)->allocate(0);      // FITTED: the same
#endif
    m_b4.insert(k);
}

// FUNCTION 0x004806c0
void GS_Level::FUN_004806c0(unsigned long k)
{
#if VERSION > 8
    m_b4.remove(k);
#else
    std::set<unsigned long, IdLess_00480600> *m = &m_b4.std();
    std::set<unsigned long, IdLess_00480600>::iterator it = m->find(k);
    if (it != m->end())
        m->erase(it);
#endif
}

// FUNCTION 0x00480720
bool GS_Level::FUN_00480720(unsigned long k)
{
#if VERSION > 8
    return m_b4.contains(k);
#else
    std::set<unsigned long, IdLess_00480600> *m = &m_b4.std();
    std::set<unsigned long, IdLess_00480600>::iterator it = m->find(k);
    return it != m->end();
#endif
}

// FUNCTION 0x00480780
void GS_Level::FUN_00480780()
{
    m_b4.clear();
}

#if VERSION >= V1_0_0_26
// A member in 1.0.0.26, and it marks its owner.
struct Owner_v26_00480820 {
    char m_00[VERSION > 8 ? 0x148 : 0x118];
    int m_118;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    bool FUN_00480820(Maker_00480820 *m, Rect_0041e5e0 r);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    int FUN_00480820(Maker_00480820 *m, Rect_0041e5e0 r);
#endif
    void FUN_00540e70(int a);
#if EXPANSION
    void FUN_v26_00482f10(int flags);
#else
    void FUN_v26_00482f10(char force);
#endif
};


// FUNCTION 0x00480820
#if VERSION > 8 && PROGRAM_OF_9 == 2
bool Owner_v26_00480820::FUN_00480820(Maker_00480820 *m, Rect_0041e5e0 r)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
int Owner_v26_00480820::FUN_00480820(Maker_00480820 *m, Rect_0041e5e0 r)
#endif
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return 0;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    int result = 0;
    int cur = FUN_00415740()->m_24;
    Result_00480820 *p = m->V25(0, 0x30414241, 0, 0x40, r, cur, 0);
    if (p) {
        m_118 |= 2;
        p->V2(0);
        result = p->m_60;
#if EXPANSION
        p->V6();
#endif
    }
    return result;
#endif
}
#else
// FUNCTION 0x00480820
int __stdcall FUN_00480820(Maker_00480820 *m, Rect_0041e5e0 r)
{
    int result = 0;
    int cur = FUN_00415740()->m_24;
    Result_00480820 *p = m->V25(0, 0x30414241, 0, 0x40, r, cur, 0);
    if (p) {
        p->V2(0);
        result = p->m_60;
    }
    return result;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x00480880
int __stdcall FUN_00480880(Maker_00480820 *m, Rect_0041e5e0 r)
{
    int result = 0;
    int cur = FUN_00415740()->m_24;
    Result_00480820 *p = m->V25(1, 0x30304c58, 0, 0x40, r, cur, 0);
    if (p) {
        result = p->m_60;
#if EXPANSION
        p->V6();
#endif
    }
    return result;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION >= V1_0_0_26
// FUNCTION 0x004808d0
void GS_Level::FUN_004808d0(GE_Level *level, int id)
{
    if (id != 0) {
        Obj_004808d0 *o = level->FUN_00540ce0(id);
        if (o) {
            if (o->m_6c == '0ABA')
#if VERSION > 8
                ((Class_v1522_004beaa0 *)this)->FUN_v1522_004beaa0(2);
#else
                m_110 &= ~2;
#endif
            o->V12();
        }
    }
}
#else
// FUNCTION 0x004808d0
void __stdcall FUN_004808d0(GE_Level *level, int id)
{
    if (id != 0) {
        Obj_004808d0 *o = level->FUN_00540ce0(id);
        if (o)
            o->V12();
    }
}
#endif
#endif

// FUNCTION 0x004808f0
#if VERSION <= 8 || PROGRAM_OF_9 != 2
Blob_00480900 *GS_Level::FUN_004808f0()
{
    return &m_c4;
}
#endif

// FUNCTION 0x00480900
#if VERSION <= 8 || PROGRAM_OF_9 != 2
Blob_00480900 *GS_Level::FUN_00480900()
{
    return &m_d8;
}
#endif

void __cdecl FUN_00426990(int a, int b, int c);

// FUNCTION 0x00480910
GS_Level *__cdecl FUN_00480910(int a, int b, int c, int d)
{
    return new GS_Level(a, b, c, d);
}

// FUNCTION 0x00480980
Archive_00480a90 *__cdecl FUN_00480980(Archive_00480a90 *a, IdSet_00480600 *set)
{
    Stream_004c0630 *s = a->m_04;
    unsigned n;
    unsigned long v;
    if (a->m_34) {
        s->FUN_004c0e50(&n);
        while (n--) {
            s->FUN_004c0e00(&v);
            set->insert(v);
        }
    }
    return a;
}

// FUNCTION v1522 0x004c0190
// FUNCTION 0x00480a90
#if VERSION > 8
Archive_00480a90 *__cdecl FUN_00480a90(Archive_00480a90 *a, IdSet_00480600 &v)
#else
Archive_00480a90 *__cdecl FUN_00480a90(Archive_00480a90 *a, const IdSet_00480600 &v)
#endif
{
#if VERSION > 8
    Stream_004c0630 *s = a->m_04;
    std::set<unsigned long, IdLess_00480600>::iterator it = v.begin();
    s->FUN_004c07a0(v.entries());
    for (; it != v.end(); it++)
        s->FUN_004c0750(*it);
#else
    Stream_004c0630 *s = a->m_04;
#if VERSION > 8
    std::set<unsigned long, IdLess_00480600>::const_iterator it = v.begin();
    s->FUN_004c07a0(v.std().size());
#else
    unsigned n = v.std().size();
    std::set<unsigned long, IdLess_00480600>::const_iterator it = v.begin();
    s->FUN_004c07a0(n);
#endif
    for (; it != v.end(); it++)
        s->FUN_004c0750(*it);
#endif
    return a;
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x00480b10
void __stdcall FUN_00480b10(int a, int b, int c)
{
    FUN_00426990(a, b, c);
}
#endif

#if EXPANSION
// The limits of the kinds of building (obj200 of 1.1.0.7).
class Limits_v107_004baa10 {
public:
    bool FUN_v107_004babd0(unsigned long type, int *limit);
    static Limits_v107_004baa10 gA_v107_0069b278;
};

struct Kind_v107_0048ebf0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual int State();
    char m_04[0x68];
#if VERSION > 8
    char m_v1522_6c[0x10];
    unsigned m_6c;
    int m_70;
#else
    unsigned m_6c;
    int m_70;
#endif
};

#if VERSION > 8
// The units of a level in 2018: a list of numbers and units.
#define Entry_v1522_0048ebf0 UnitValue_00417670     // one type of the program: one name in 2018 (src/game/app/GameStart.cpp)
#define Value_v26_00417670 UnitValue_00417670
class Unit_v26_00480f90;
struct Entry_v1522_0048ebf0 {
    int m_00;
    Unit_v26_00480f90 *unit;
};
struct Units_v1522_0048ebf0 {
    typedef std::list<Entry_v1522_0048ebf0> List;
    char m_00[0xc];
    List m_0c;
};
#endif

// Whether a player may have one more of a kind of unit ('ALL' counts them all).
// FUNCTION v107 0x0048ebf0
bool GS_Level::FUN_v107_0048ebf0(int player, unsigned type, int *left)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return true;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    bool ok = true;
    if (Limits_v107_004baa10::gA_v107_0069b278.FUN_v107_004babd0(type, left)) {
        int count = 0;
#if VERSION > 8
        Units_v1522_0048ebf0 *units = (Units_v1522_0048ebf0 *)((Mgr_00539060 *)m_84)->FUN_00539060(0, 0);
        for (Units_v1522_0048ebf0::List::iterator it = units->m_0c.begin(); it != units->m_0c.end(); ++it) {
            Kind_v107_0048ebf0 *u = (Kind_v107_0048ebf0 *)(*it).unit;
#else
        List_00480ba0 *list = ((Mgr_00539060 *)m_84)->FUN_00539060(0, 0);
        for (Node_00480ba0 *n = list->m_10; n->next != list->m_14->next; n = n->next) {
            Kind_v107_0048ebf0 *u = (Kind_v107_0048ebf0 *)n->next->item;
#endif
            if (u->m_70 == player && u->State() < 3 && (type == 0x4c4c41 || ((u->m_6c ^ type) & 0xffffff) == 0))
                count++;
        }
        if (count >= *left)
            ok = false;
    }
    return ok;
#endif
}

// Whether a kind of unit has no limit.
// FUNCTION v107 0x0048eca0
bool GS_Level::FUN_v107_0048eca0(int player, unsigned type)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return true;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    bool free = true;
    int left;
    if (Limits_v107_004baa10::gA_v107_0069b278.FUN_v107_004babd0(type, &left))
        free = false;
    return free;
#endif
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x00480b30
void Thread_LowTreasury::V1()
{
#if VERSION > 8
    if (Due()) {
        if (FUN_00416750(FUN_00415740())->v7(0x505041) < m_0c)
            gF_006fa8bc->V4(0x39304152, 0x35535647, 0, 0);
    }
}
#else
    if (m_14 != 0) {
        m_10 = gG_006fa894;
        if (m_10 - m_04 > m_08) {
            m_04 = gG_006fa894;
            if (FUN_00416750(FUN_00415740())->v7(0x505041) < m_0c)
                gF_006fa8bc->V4(0x39304152, 0x35535647, 0, 0);
        }
    }
}
#endif

// FUNCTION 0x00480ba0
void Thread_NeedHeroes::V1()
{
#if VERSION > 8
    if (On()) {
#else
    if (m_14 != 0) {
#endif
        m_10 = gG_006fa894;
        if (m_10 - m_04 > m_08) {
            m_04 = gG_006fa894;
#if VERSION > 8
            Class_00415740 *app = FUN_00415740();
            int id = app->m_24;
#else
            int id = FUN_00415740()->m_24;
#endif
#if VERSION > 8
            Mgr_00539060 *mgr = (Mgr_00539060 *)gE_006fa87c->m_10->m_84;
            Units_v1522_0048ebf0 *units = (Units_v1522_0048ebf0 *)mgr->FUN_00539060(1, 0);
            for (Units_v1522_0048ebf0::List::iterator it = units->m_0c.begin(); it != units->m_0c.end(); ++it) {
                Obj_00480ba0 *o = (Obj_00480ba0 *)(*it).unit;
#else
            List_00480ba0 *list = gE_006fa87c->m_10->m_84->FUN_00539060(1, 0);
            for (Node_00480ba0 *n = list->m_10; n->next != list->m_14->next; n = n->next) {
                Obj_00480ba0 *o = n->next->item;
#endif
                if (o && o->m_70 == id && FUN_004afd80(o))
                    return;
            }
            gF_006fa8bc->V4(0x31314152, 0x35535647, 0, 0);
        }
    }
}

// FUNCTION 0x00480c40
void Thread_ElvesAvailable::V1()
{
#if VERSION > 8
    if (On()) {
#else
    if (m_14 != 0) {
#endif
        m_10 = gG_006fa894;
        if (m_10 - m_04 > m_08) {
            m_04 = gG_006fa894;
            GS_Level *level = gE_006fa87c->m_04;
            if (level != 0) {
                int cur = FUN_00415740()->m_24;
                RWTValOrderedVector<unsigned long> v;
#if EXPANSION
                char can = FUN_00426990(cur, 0x31634241, &v);
                int left = -1;
                if (can) {
#else
                if (FUN_00426990(cur, 0x31634241, &v)) {
#endif
#if EXPANSION
                    if (!level->HasKey(0x31634241) && level->FUN_v107_0048ebf0(cur, 0x31634241, &left)) {
#else
                    if (!level->HasKey(0x31634241)) {
#endif
                        if (FUN_00416750(FUN_00415740())->FUN_00429640(0x634241, 0) == 0)
                            gF_006fa8bc->V4(0x32304152, 0x35535647, 0, 0);
                        Stop();
                    }
                }
            }
        }
    }
}

// FUNCTION 0x00480d50
void Thread_DwarvesAvailable::V1()
{
#if VERSION > 8
    if (On()) {
#else
    if (m_14 != 0) {
#endif
        m_10 = gG_006fa894;
        if (m_10 - m_04 > m_08) {
            m_04 = gG_006fa894;
            GS_Level *level = gE_006fa87c->m_04;
            if (level != 0) {
                int cur = FUN_00415740()->m_24;
                RWTValOrderedVector<unsigned long> v;
#if EXPANSION
                char can = FUN_00426990(cur, 0x31624241, &v);
                int left = -1;
                if (can) {
#else
                if (FUN_00426990(cur, 0x31624241, &v)) {
#endif
#if EXPANSION
                    if (!level->HasKey(0x31624241) && level->FUN_v107_0048ebf0(cur, 0x31624241, &left)) {
#else
                    if (!level->HasKey(0x31624241)) {
#endif
                        if (FUN_00416750(FUN_00415740())->FUN_00429640(0x624241, 0) == 0)
                            gF_006fa8bc->V4(0x33304152, 0x35535647, 0, 0);
                        Stop();
                    }
                }
            }
        }
    }
}
#endif

// FUNCTION 0x00480e60
// FUNCTION v902 0x00444ef0
void GS_Level::FUN_00480e60()
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    m_ac = 0;
    m_b0 = 0;
    Class_005c7d40 hp("#PeriodicHPDeltaPeriod");
    Class_005c7d40 poison("#PoisonInterval");
    Class_005c7d40 healing("#HealingInterval");
    m_a0 = hp.FUN_005c7d70();
    m_a4 = poison.FUN_005c7d70();
    m_a8 = healing.FUN_005c7d70();
#endif
}

#if VERSION >= V1_0_0_26
// From 1.0.0.26 on each unit does its own periodic work.
class Unit_v26_00480f90 {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51();
    virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
    virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67();
    virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71();
    virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75();
    virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83();
    virtual void s84(); virtual void s85(); virtual void s86(); virtual void s87();
    virtual void s88(); virtual void s89(); virtual void s90(); virtual void s91();
    virtual void s92(); virtual void s93(); virtual void s94(); virtual void s95();
    virtual void s96(); virtual void s97(); virtual void s98(); virtual void s99();
    virtual void s100(); virtual void s101(); virtual void s102(); virtual void s103();
    virtual void s104(); virtual void s105(); virtual void s106(); virtual void s107();
    virtual void s108(); virtual void s109(); virtual void s110(); virtual void s111();
    virtual void s112(); virtual void s113(); virtual void s114(); virtual void s115();
    virtual void s116(); virtual void s117(); virtual void s118(); virtual void s119();
    virtual void s120(); virtual void s121(); virtual void s122(); virtual void s123();
    virtual void Periodic_v26(int count, int a, int b);     // +0x1f0
};
// The units, each with its number; the list's begin and end are calls here, but not for the second list.
#if VERSION <= 8
struct Value_v26_00417670 {
    int m_00;
    Unit_v26_00480f90 *unit;
};
#endif
typedef RWTValSlist<Value_v26_00417670> UnitList_v26_00417670;
class Slist_v26_00417670 : public UnitList_v26_00417670 {
public:
    UnitList_v26_00417670::iterator begin();
    UnitList_v26_00417670::iterator end();
    UnitList_v26_00417670::iterator First() { return begin(); }
    UnitList_v26_00417670::iterator Last() { return end(); }
    UnitList_v26_00417670::iterator last() { return std().end(); }
};
struct Units_v26_00480f90 {
    char m_00[0xc];
    Slist_v26_00417670 m_0c;
};
// AT v26 0x00417e50 ?begin@Slist_v26_00417670@@QAE?AVIterator@?$rw_slist@UValue_v26_00417670@@V?$allocator@UValue_v26_00417670@@@std@@@@XZ
// AT v26 0x00417e60 ?end@Slist_v26_00417670@@QAE?AVIterator@?$rw_slist@UValue_v26_00417670@@V?$allocator@UValue_v26_00417670@@@std@@@@XZ

// FUNCTION 0x00480f90
// FUNCTION v902 0x00444f00
void GS_Level::FUN_00480f90()
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
    if (0) std::_Bidit<Value_v26_00417670, int, const Value_v26_00417670 *, const Value_v26_00417670 &>();      // FITTED: the same
    if (0) std::_Bidit<unsigned long, int, const unsigned long *, const unsigned long &>();      // FITTED: asks for its constructor early
#endif
    if (m_a0 <= (unsigned)(gG_006fa894 - m_ac)) {
        m_ac = gG_006fa894;
#if EXPANSION
        m_b0 = (m_a4 > m_a8 ? m_a4 : m_a8) > 0 ? (m_b0 + 1) % (m_a4 > m_a8 ? m_a4 : m_a8) : m_b0 + 1;
#else
        int n = m_a8;
        if (m_a4 > m_a8)
            n = m_a4;
        m_b0 = (m_b0 + 1) % n;
#endif
        Units_v26_00480f90 *units = (Units_v26_00480f90 *)m_84->FUN_00539060(1, 0);
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#if VERSION > 8
        for (UnitList_v26_00417670::const_iterator it = units->m_0c.std().begin(); it != units->m_0c.std().end(); ++it)
#else
        for (UnitList_v26_00417670::iterator it = units->m_0c.std().begin(); it != units->m_0c.std().end(); ++it)
#endif
#else
        for (UnitList_v26_00417670::iterator it = units->m_0c.First(); it != units->m_0c.Last(); ++it)
#endif
            (*it).unit->Periodic_v26(m_b0, m_a4, m_a8);
        Units_v26_00480f90 *others = (Units_v26_00480f90 *)m_84->FUN_00539060(0, 0);
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#if VERSION > 8
        for (UnitList_v26_00417670::const_iterator i2 = others->m_0c.std().begin(); i2 != others->m_0c.std().end(); ++i2)
#else
        for (UnitList_v26_00417670::iterator i2 = others->m_0c.std().begin(); i2 != others->m_0c.std().end(); ++i2)
#endif
#elif EXPANSION
        for (UnitList_v26_00417670::iterator i2 = others->m_0c.First(); i2 != others->m_0c.last(); ++i2)
#else
        for (UnitList_v26_00417670::iterator i2 = others->m_0c.begin(); i2 != others->m_0c.last(); ++i2)
#endif
            (*i2).unit->Periodic_v26(m_b0, m_a4, m_a8);
    }
#endif
}

// FUNCTION v26 0x00482f10
#if VERSION > 8 && PROGRAM_OF_9 == 2
void Owner_v26_00480820::FUN_v26_00482f10(int)
{
}
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if EXPANSION
void Owner_v26_00480820::FUN_v26_00482f10(int flags)
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);      // FITTED: a round later
#endif
    if (!(m_118 & 1) || (flags & 8)) {
        FUN_00540e70(flags);
#else
void Owner_v26_00480820::FUN_v26_00482f10(char force)
{
    if (!(m_118 & 1) || force) {
        FUN_00540e70(0);
#endif
        m_118 |= 1;
    }
}
#endif
#else
// FUNCTION 0x00480f90
void GS_Level::FUN_00480f90()
{
    if (m_a0 <= (unsigned)(gG_006fa894 - m_ac)) {
        m_ac = gG_006fa894;
        int n = m_a8;
        if (m_a4 > m_a8)
            n = m_a4;
        m_b0 = (m_b0 + 1) % n;
        List_00480f90 *list = m_84->FUN_00539060(1, 0);
        for (Node_00480f90 *cur = list->m_10; cur->next != list->m_14->next; cur = cur->next) {
            Item_00480f90 *item = cur->next->item;
            Unit_00480f90 *unit = item->V126();
            if (unit) {
                int delta;
                int cap;
                int a = item->FUN_00541860(0x555041, 0);
                int b = item->FUN_00541860(0x1b565041, 0);
                if (a <= 0) {
                    if (b > 0)
                        item->V72(0x1b565041, 0);
                } else {
                    if (b > 0 && m_b0 % m_a4 == 0) {
                        item->V72(0x1b565041, b - 1);
                        delta = -1;
                        goto apply;
                    }
                }
                if (a > 0 && (unit->m_6c & 1) && item->FUN_00541860(0x2e565041, 0) == 0) {
                    b = item->FUN_00541860(0x21565041, 0);
                    if (m_b0 % (b + m_a8) == 0) {
                        delta = 1;
                        cap = item->FUN_00541860(0x1555041, 0);
                        if (a + 1 <= cap || (delta = cap - a) != 0) {
                        apply:
                            item->V72(0x555041, delta + a);
                        }
                    }
                }
            }
        }
    }
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x00481130
void GS_Level::FUN_00481130()
{
    if (!(m_110 & 1))
        FUN_00540e70();
}
#endif

// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d72a0 _kRadiansPerDegree
// AT v902 0x00614ab4 __bad_alloc_Message
