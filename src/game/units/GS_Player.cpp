// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// CL_FOLDER: 18               (the RTTI records stand in the original's order for most lengths)
// CL_FOLDER 1.0.0.28-gold: 10
// CL_FOLDER 1.1.0.11-gold: 57
// CL_FOLDER 1.5.1.2: 9
// CL_FOLDER 1.0.0.28: 45
// Object obj026 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00561030 ?V5@GE_Player@@UAE_NIH@Z
// AT 0x005610f0 ?V6@GE_Player@@UAEXHH@Z
// AT 0x00560e10 ??0GE_Player@@QAE@XZ
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x0042d9d0 ??0Morgue@@QAE@XZ
// AT 0x0042dad0 ??1Morgue@@UAE@XZ
// AT 0x004ab300 ??0Class_004abf90@@QAE@XZ
// AT 0x004ab5e0 ??1Class_004abf90@@QAE@XZ
// AT 0x006544c4 ?_Nil@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1PAU_Node@12@A
// AT 0x006544e4 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1IA
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x0042dbb0 ?FUN_0042dbb0@Morgue@@QAEXXZ
// AT 0x0042dc00 ?FUN_0042dc00@Morgue@@QAEXHHH@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z

// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
#include "common/version.h"
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <vector>
#include <ddraw.h>
#include <map>
#include <set>
#include "rw/cstring.h"
#include "rw/tvmap.h"
#include "rw/tvset.h"
#include "rw/tvslist.h"
#include "cglib/CYString.h"
#include "game/units/GS_Player.h"
#if EXPANSION
#pragma hdrstop
#include "rw/bitvec.h"      // FITTED for the order of the functions: the initializers in front
#include "rw/zone.h"        // FITTED for the order of the functions: the initializers in front
#include <tchar.h>          // FITTED for the order of the functions: the initializers in front
#endif

#if VERSION > 8
#include "game/units/GS_Player_v1522.h"
#include <stddef.h>      // (the precompiled part ends behind this line)
#else
class GS_Player : public GE_Player {
public:
    GS_Player();
    virtual bool V5(unsigned key, int n);
    virtual void V6(int a, int b);
#if VERSION >= V1_0_0_26
    virtual int v26_01(int a);
#endif
    void FUN_00429530(CYString name);
    void FUN_00429580(int v);
    int FUN_00429590();
    Morgue *FUN_004295a0();
    void FUN_004295b0();
    void FUN_004295c0(int a, int b, int c);
    int FUN_004295e0(int a);
    char FUN_004295f0(unsigned id, int *out);
    int FUN_00429640(int a, int *b);
#if VERSION >= V1_0_0_26
    void FUN_00429740(class GS_Level *level, Stream_004c0630 *s);
#else
    void FUN_00429740(Stream_004c0630 *s);
#endif
#if VERSION >= V1_0_0_26
    void FUN_00429790(class GS_Level *level, Stream_004c0630 *s);
    void FUN_v26_0042a5e0(class GS_Level *level, Stream_004c0630 *s);
    Unit_00429640 *FUN_v26_0042a490();
    int FUN_v26_0042abd0(class GS_Level *level);
    void FUN_v26_0042ac80();
#else
    void FUN_00429790(Stream_004c0630 *s);
#endif
#if EXPANSION
#if VERSION > 8
    typedef RWTValMap<unsigned long, int, std::less<unsigned long> > Map_v107;
#else
    typedef RWTValMap<unsigned long, int, std::less<unsigned long> > Map_v107;
#endif
    Map_v107 v107_30;       // saved with the player (what it holds is not known)
    int v107_40;                // the id of a building of the kind 'ABJ'
    Unit_00429640 *FUN_v107_0042d180();
    void FUN_v107_0042d210(Unit_00429640 *palace);
    int FUN_v107_0042dc50();
    void FUN_v107_0042dc80(int v);
    int FUN_v107_0042dca0();
    void FUN_v107_0042dcd0(int v);
    int FUN_v107_0042dcf0();
    void FUN_v107_0042dd20();
    static void PutInt(Stream_004c0630 *s, int n) { s->FUN_004c07a0(n); }
    static void PutKey(Stream_004c0630 *s, unsigned long n) { s->FUN_004c0750(n); }
    void SaveMap(Stream_004c0630 *s)
    {
        s->FUN_004c07a0(v107_30.entries());
        for (Map_v107::iterator it = v107_30.begin(); it != v107_30.end(); it++) {
            PutKey(s, (*it).first);
            PutInt(s, (*it).second);
        }
    }
    static void LoadItem(Stream_004c0630 *s, Map_v107 &map, int &version)
    {
        unsigned long key;
        s->FUN_004c0e00(&key);
        int value = 0;
        if (version >= 5)
            s->FUN_004c0e50(&value);
        map[key] = value;
    }
    void LoadMap(Stream_004c0630 *s, int &version)
    {
        int n;
        s->FUN_004c0e50(&n);
        while (n--)
            LoadItem(s, v107_30, version);
    }
#endif
    Thread_LowTreasury m_30;
    Thread_NeedHeroes m_58;
    Thread_ElvesAvailable m_78;
    Thread_DwarvesAvailable m_98;
    CYString m_b8;
    int m_bc;
    Morgue m_c0;
#if VERSION > 8
    int v1522_120[2];
#endif
    Class_004abf90 m_d4;
};

char gC_00654952;
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0044ede0 {
    int Get() const;
    int m_00;
};
// FUNCTION v902 0x0044ede0
int Part_v902_0044ede0::Get() const
{
    return m_00;
}

// FUNCTION 0x00429490
bool GS_Player::V5(unsigned a, int b)
{
    return false;
}

// FUNCTION 0x004294d0
void GS_Player::V6(int a, int b)
{
    GE_Player::V6(a, b);
}

// FUNCTION 0x004295e0
int GS_Player::FUN_004295e0(int a)
{
    return 0;
}

// FUNCTION 0x004295f0
char GS_Player::FUN_004295f0(unsigned id, int *out)
{
    return 0;
}

// FUNCTION 0x00429640
int GS_Player::FUN_00429640(int id, int *out)
{
    if (out)
        *(Unit_00429640 **)out = 0;
    int best = 0;
    if (gC_00654952)
        best = 3;
    return best;
}

// FUNCTION v26 0x0042a490
Unit_00429640 *GS_Player::FUN_v26_0042a490()
{
    return 0;
}

// FUNCTION 0x00429740
void GS_Player::FUN_00429740(GS_Level *level, Stream_004c0630 *s)
{
    s->FUN_004c0630();
}

// FUNCTION 0x00429790
void GS_Player::FUN_00429790(GS_Level *level, Stream_004c0630 *s)
{
    s->FUN_004c0d80();
}

// FUNCTION v26 0x0042a5e0
void GS_Player::FUN_v26_0042a5e0(GS_Level *level, Stream_004c0630 *s)
{
    s->FUN_004c0d80();
}

// FUNCTION 0x004297e0
GS_Player::GS_Player()
{
    m_50 = "";
}

// FUNCTION v26 0x0042abd0
int GS_Player::v26_01(int a)
{
    return 1 << m_0c;
}

// FUNCTION v26 0x0042ac80
void GS_Player::FUN_v26_0042ac80()
{
}
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x00429490
bool GS_Player::V5(unsigned a, int b)
{
    if (GE_Player::V5(a, b)) {
#if VERSION > 8
        Class_00415740_Obj *o = FUN_00415740();
    o->FUN_00416300(((Rec80_0053b360 *)this)->First(), 0, a, 0);
#else
        Class_00415740_Obj *o = FUN_00415740();
    o->FUN_00416300(m_0c, 0, a, 0);
#endif
        return 1;
    }
    return 0;
}

// FUNCTION 0x004294d0
void GS_Player::V6(int a, int b)
{
    GE_Player::V6(a, b);
    Class_00415740_Obj *o = FUN_00415740();
    o->FUN_00416300(m_0c, 0, a, 0);
    m_d4.FUN_004abfe0(b);
#if VERSION > 8
    int cur = (int)((Unit *)&m_d4)->Class();
    int v = V7(0x505041);
    if (cur < v)
        m_d4.Best(v);
#else
    int cur = m_d4.m_13c;
    int v = V7(0x505041);
    if (cur < v)
        m_d4.m_13c = v;
#endif
}

#if VERSION < V1_0_0_26
// FUNCTION 0x00429530
void GS_Player::FUN_00429530(CYString name)
{
    m_b8 = name;
}

// FUNCTION 0x00429580
void GS_Player::FUN_00429580(int v)
{
    m_bc = v;
}

// FUNCTION 0x00429590
int GS_Player::FUN_00429590()
{
    return m_bc;
}

// FUNCTION 0x004295a0
Morgue *GS_Player::FUN_004295a0()
{
    return &m_c0;
}
#endif

// FUNCTION 0x004295b0
void GS_Player::FUN_004295b0()
{
    m_c0.FUN_0042dbb0();
}

// FUNCTION 0x004295c0
void GS_Player::FUN_004295c0(int a, int b, int c)
{
    m_c0.FUN_0042dc00(a, b, c);
}

// FUNCTION 0x004295e0
int GS_Player::FUN_004295e0(int a)
{
    return 0;
}

// FUNCTION 0x004295f0
char GS_Player::FUN_004295f0(unsigned id, int *out)
{
    bool ok = false;
    if ((id & 0xffff) == 0x7053) {
        Entry_0046e950 *e = FUN_0046e950(id);
        ok = FUN_00429640(e->m_00, out) >= e->m_0c;
    }
    return ok;
}

// FUNCTION 0x00429640
int GS_Player::FUN_00429640(int id, int *out)
{
    if (out)
        *(Unit_00429640 **)out = 0;
    int best = 0;
    Obj_00539060 *list = gE_006fa87c->m_04->m_84->FUN_00539060(0, 0);
#if VERSION > 8
    for (Iter_00417670 it = list->m_0c.begin(); it != list->m_0c.end(); ++it) {
#else
    for (Iter_00417670 it = list->m_0c.begin(); it != list->m_0c.end(); it++) {
#endif
#if VERSION > 8
        Unit_00429640 *u = (Unit_00429640 *)(*it).Unit();
#else
        Unit_00429640 *u = (*it).Unit();
#endif
        if (u->m_70 == m_0c && u->V35() < 3 && u->FUN_00541860(0x1425041, 0)
            && (id == 0x4c4c41 || (int)(u->m_6c & 0xffffff) == id)) {
            int n = (int)(u->m_6c >> 24) - 0x30;
            if (!u->FUN_00541860(0x2425041, 0))
                n--;
            if (n > best) {
                best = n;
                if (out)
                    *(Unit_00429640 **)out = u;
            }
        }
    }
    return gC_00654952 ? 3 : best;
}

#if VERSION >= V1_0_0_26
class Class_004b0450 {
public:
    int FUN_004b0450(int player);
    void FUN_004b0480(int player, int team);
};
class View_v26_00569000 {
public:
    void FUN_v26_00569000(int a, int to, int from, int b);
};
class GS_Level {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual GS_Player *V6(int i);
    char m_04[VERSION > 8 ? 0x84 : 0x7c];
    View_v26_00569000 *m_80;
#if EXPANSION
    Class_00539060_obj *m_84;
    char m_88[VERSION > 8 ? 0x98 : 0x70];
#else
    char m_84[0x74];
#endif
    Class_004b0450 m_f8;
};
class Roster_004a42a0 {
public:
#if EXPANSION
#if VERSION > 7
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_00[0x324];
#elif BUILD_OF_9 == 2
    char m_00[0x318];
#else
    char m_00[0x320];
#endif
#else
    char m_00[0x320];
#endif
#else
    char m_00[0x2d0];
#endif
#else
    char m_00[0x2c8];
#endif
    int m_2c8;
};
Roster_004a42a0 *FUN_004a42a0();

// A finished building of the player that has room for one more.
// FUNCTION v26 0x0042a490
Unit_00429640 *GS_Player::FUN_v26_0042a490()
{
    Unit_00429640 *found = 0;
    Obj_00539060 *list = gE_006fa87c->m_04->m_84->FUN_00539060(0, 0);
#if VERSION > 8
    for (Iter_00417670 it = list->m_0c.begin(); !found && it != list->m_0c.end(); ++it) {
#else
    for (Iter_00417670 it = list->m_0c.begin(); !found && it != list->m_0c.end(); it++) {
#endif
#if VERSION > 8
        Unit_00429640 *u = (Unit_00429640 *)(*it).Unit();
#else
        Unit_00429640 *u = (*it).Unit();
#endif
#if VERSION > 8
        if (u->m_70 == m_0c && u->V35() < 3 && u->FUN_00541860(0x1425041, 0) && (u->m_80->Get_18()->m_38 & 2) && u->FUN_v26_00427010())
#else
        if (u->m_70 == m_0c && u->V35() < 3 && u->FUN_00541860(0x1425041, 0) && (u->m_80->m_18->m_38 & 2) && u->FUN_v26_00427010())
#endif
            found = u;
    }
    return found;
}
#endif

// FUNCTION 0x00429740
#if VERSION >= V1_0_0_26
void GS_Player::FUN_00429740(GS_Level *level, Stream_004c0630 *s)
#else
void GS_Player::FUN_00429740(Stream_004c0630 *s)
#endif
{
#if VERSION >= V1_0_0_26
#if EXPANSION
    s->FUN_004c07a0(5);
#if VERSION > 8
    s->FUN_004c07a0(v107_30.entries());
    for (Map_v107::iterator it = ((Player_00416750 *)this)->First(); it != ((Player_00416750 *)this)->Last(); it++) {
        s->FUN_004c0750((*it).first);
        s->FUN_004c07a0((*it).second);
    }
#else
    SaveMap(s);
#endif
    s->FUN_004c07a0(v107_40);
#else
    s->FUN_004c07a0(3);
#endif
#endif
#if VERSION >= V1_0_0_26
    m_c0.FUN_v26_0042ed00(s);
#else
    m_c0.FUN_0042dc90(s);
#endif
    m_d4.FUN_004ab7b0(s);
    m_78.FUN_00429d40(s);
    m_98.FUN_00429d40(s);
#if VERSION >= V1_0_0_26
    s->FUN_004c07a0(level->m_f8.FUN_004b0450(m_0c));
#endif
    s->FUN_004c0630();
}

#if EXPANSION
// The player's palace, which is looked for once.
// FUNCTION v107 0x0042d180
Unit_00429640 *GS_Player::FUN_v107_0042d180()
{
    if (v107_40 == 0) {
        Obj_00539060 *list = gE_006fa87c->m_04->m_84->FUN_00539060(0, 0);
#if VERSION > 8
        for (Iter_00417670 it = list->m_0c.begin(); it != list->m_0c.end(); ++it) {
#else
        for (Iter_00417670 it = list->First(); it != list->m_0c.end(); it++) {
#endif
#if VERSION > 8
            Unit_00429640 *u = (Unit_00429640 *)(*it).Unit();
#else
            Unit_00429640 *u = (*it).Unit();
#endif
            if (u->m_70 == m_0c) {
                unsigned kind = u->m_6c & 0xffffff;
                if (kind == 0x4a4241 || kind == 0x6d4241) {
                    v107_40 = u->m_60;
                    return u;
                }
            }
        }
    }
    Class_Base_18 *level = gE_006fa87c->m_04;
    return level->FUN_00540ce0(v107_40);
}

// FUNCTION v107 0x0042d210
void GS_Player::FUN_v107_0042d210(Unit_00429640 *palace)
{
#if VERSION > 8
    v107_40 = ((Obj_00477450 *)palace)->Id();
#else
    v107_40 = palace->m_60;
#endif
}
#endif

// FUNCTION 0x00429790
#if VERSION >= V1_0_0_26
void GS_Player::FUN_00429790(GS_Level *level, Stream_004c0630 *s)
#else
void GS_Player::FUN_00429790(Stream_004c0630 *s)
#endif
{
    m_c0.FUN_0042dea0(s);
    m_d4.FUN_004ab8d0(s);
    m_78.FUN_00429d90(s);
    m_98.FUN_00429d90(s);
#if EXPANSION
    if (v107_40 == 0) {
#if VERSION > 8
        Class_00539060_obj *val = level->m_84;
        Obj_00539060 *list = val->FUN_00539060(0, 0);
#else
        Obj_00539060 *list = level->m_84->FUN_00539060(0, 0);
#endif
#if VERSION > 8
        for (Iter_00417670 it = list->m_0c.begin(); it != list->m_0c.end(); ++it) {
#else
        for (Iter_00417670 it = list->First(); it != list->m_0c.end(); it++) {
#endif
#if VERSION > 8
            Unit_00429640 *u = (Unit_00429640 *)(*it).Unit();
#else
            Unit_00429640 *u = (*it).Unit();
#endif
            if (u->m_70 == m_0c && (u->m_6c & 0xffffff) == 0x4a4241) {
                v107_40 = u->m_60;
                break;
            }
        }
    }
#endif
    s->FUN_004c0d80();
}

#if VERSION >= V1_0_0_26
// The same of a level kept by this version: the player's team follows.
// FUNCTION v26 0x0042a5e0
void GS_Player::FUN_v26_0042a5e0(GS_Level *level, Stream_004c0630 *s)
{
    int version;
    s->FUN_004c0e50(&version);
#if EXPANSION
#if VERSION > 8
    if (version >= 4) {
        int n;
        s->FUN_004c0e50(&n);
        while (n--) {
            unsigned long key;
            s->FUN_004c0e00(&key);
            int value = 0;
            if (version >= 5)
                s->FUN_004c0e50(&value);
            v107_30[key] = value;
        }
    }
#else
    if (version >= 4)
        LoadMap(s, version);
#endif
    if (version >= 4)
        s->FUN_004c0e50(&v107_40);
    FUN_00429790(level, s);
#else
    m_c0.FUN_0042dea0(s);
    m_d4.FUN_004ab8d0(s);
    m_78.FUN_00429d90(s);
    m_98.FUN_00429d90(s);
    s->FUN_004c0d80();
#endif
    if (version >= 3) {
        int team;
        if (s->FUN_004c0e50(&team) == 0)
            level->m_f8.FUN_004b0480(m_0c, team);
    }
    s->FUN_004c0d80();
}
#endif

// FUNCTION 0x004297e0
GS_Player::GS_Player()
{
    m_b8 = "";
    m_30.V0();
    m_58.V0();
    m_78.V0();
    m_98.V0();
#if EXPANSION
    v107_40 = 0;
#endif
}

#if VERSION >= V1_0_0_26
// The player and its allies that share what they see, as a set of bits.
// FUNCTION v26 0x0042abd0
int GS_Player::FUN_v26_0042abd0(GS_Level *level)
{
#if VERSION > V1_0_0_26
#if VERSION > 8
    int own = ((Rec80_0053b360 *)this)->First();
    int all = 1 << own;
#else
    int own = m_0c;
    int all = 1 << own;
#endif
    int shares;
    if (own != 7) {
    shares = 0;
#else
    int shares = 0;
    int all = 1 << m_0c;
#define own m_0c
#endif
    if (level == 0)
        level = gE_006fa87c->m_10;
    int team = level->m_f8.FUN_004b0450(own);
    Roster_004a42a0 *roster = FUN_004a42a0();
    int count = roster->m_2c8;
    for (int i = 0; i < count; i++) {
        if (i != own) {
            GS_Player *p = level->V6(i);
#if EXPANSION || VERSION > V1_1_0_11
            shares = 0;
#endif
            p->m_10.FUN_004c1980(0x1505041, &shares);
            if (shares && level->m_f8.FUN_004b0450(i) == team)
                all += 1 << i;
        }
    }
#if VERSION > V1_0_0_26
    }
#endif
    return all;
}
#undef own

// Shows the allies what the player sees.
// FUNCTION v26 0x0042ac80
void GS_Player::FUN_v26_0042ac80()
{
    int shares = 0;
#if VERSION > 8
    if (m_10.Count() == 0)
        return;
#else
    if (m_10.entries() == 0)
        return;
#endif
    m_10.FUN_004c1980(0x1505041, &shares);
    if (shares == 0)
        return;
    int own = 1 << m_0c;
    GS_Level *level = gE_006fa87c->m_10;
    int allies = 0;
    int team = level->m_f8.FUN_004b0450(m_0c);
    for (int i = 0; i < 4; i++) {
        if (i != m_0c && level->V6(i) && level->m_f8.FUN_004b0450(i) == team)
            allies += 1 << i;
    }
    if (allies)
        level->m_80->FUN_v26_00569000(0, allies, own, 1);
}
#endif

// FUNCTION 0x00429d40
void Pseudo_LowPriorityThread::FUN_00429d40(Stream_004c0630 *s)
{
    s->FUN_004c07a0(1);
    s->FUN_004c07a0(m_08);
    s->FUN_004c07a0(m_0c);
    s->FUN_004c07a0(m_10);
    s->FUN_004c07a0(m_14);
    s->FUN_004c0630();
}

// FUNCTION 0x00429d90
void Pseudo_LowPriorityThread::FUN_00429d90(Stream_004c0630 *s)
{
    int version = 0;
    s->FUN_004c0e50(&version);
    switch (version) {
    case 1:
        s->FUN_004c0e50(&m_08);
        s->FUN_004c0e50(&m_0c);
        s->FUN_004c0e50(&m_10);
        s->FUN_004c0e50(&m_14);
        break;
    }
    s->FUN_004c0d80();
}

#if EXPANSION
extern int gG_006fa894;         // the game's clock

// Three numbers kept among the player's properties, each read and set.
// FUNCTION v107 0x0042dc50
int GS_Player::FUN_v107_0042dc50()
{
    int v = 0;
#if VERSION > 8
    if (m_10.Count() && m_10.FUN_004c1980(0x2505041, &v))
#else
    if (m_10.entries() && m_10.FUN_004c1980(0x2505041, &v))
#endif
        return v;
    return 0;
}

// FUNCTION v107 0x0042dc80
void GS_Player::FUN_v107_0042dc80(int v)
{
    m_10.FUN_004c10d0(0x2505041, v);
}

// FUNCTION v107 0x0042dca0
int GS_Player::FUN_v107_0042dca0()
{
    int v = 0;
#if VERSION > 8
    if (m_10.Count() && m_10.FUN_004c1980(0x3505041, &v))
#else
    if (m_10.entries() && m_10.FUN_004c1980(0x3505041, &v))
#endif
        return v;
    return 0;
}

// FUNCTION v107 0x0042dcd0
void GS_Player::FUN_v107_0042dcd0(int v)
{
    m_10.FUN_004c10d0(0x3505041, v);
}

// FUNCTION v107 0x0042dcf0
int GS_Player::FUN_v107_0042dcf0()
{
    int v = 0;
#if VERSION > 8
    if (m_10.Count() && m_10.FUN_004c1980(0x4505041, &v))
#else
    if (m_10.entries() && m_10.FUN_004c1980(0x4505041, &v))
#endif
        return v;
    return 0;
}

// FUNCTION v107 0x0042dd20
void GS_Player::FUN_v107_0042dd20()
{
    m_10.FUN_004c10d0(0x4505041, gG_006fa894);
}
#endif


#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d97c4 _kRadiansPerDegree
// AT v902 0x006151e0 __bad_alloc_Message
