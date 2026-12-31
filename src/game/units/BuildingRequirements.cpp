// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /GR
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj022 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004ca8e0 ?FUN_004ca8e0@@YAPAVMgr_004ca8e0@@XZ
// AT 0x005e878c _atexit
// AT 0x00654938 ?_Nil@?$_Tree@KU?$pair@$$CBKW4BuildState_00654920@@@std@@U_Kfn@?$map@KW4BuildState_00654920@@U?$less@K@std@@V?$allocator@W4BuildState_00654920@@@3@@2@U?$less@K@2@V?$allocator@W4BuildState_00654920@@@2@@std@@1PAU_Node@12@A
// AT 0x00654934 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKW4BuildState_00654920@@@std@@U_Kfn@?$map@KW4BuildState_00654920@@U?$less@K@std@@V?$allocator@W4BuildState_00654920@@@3@@2@U?$less@K@2@V?$allocator@W4BuildState_00654920@@@2@@std@@1IA
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
#include "common/version.h"
#if VERSION > 8
// FITTED: the libraries' headers and their order, by the places of the small functions in the parts below
#include <map>
#include <deque>
#if BUILD_OF_9 == 1
#define WIN32_LEAN_AND_MEAN     // (these three in front: the number of inline functions ahead of it gives First its place, 0043da60)
#include <windows.h>
#undef WIN32_LEAN_AND_MEAN
#include <ole2.h>
#include <math.h>
#include "game/units/BuildingRequirements_resource.h"
#endif
#include <windows.h>
#include <limits>
#if BUILD_OF_9 == 1
#include "game/units/BuildingRequirements_manager.h"
#endif
#include <shlobj.h>
#if BUILD_OF_9 == 1
#else
#include "game/units/BuildingRequirements_resource.h"
#endif
#include "common/netlib.h"
#include "cglib/CYString.h"
#include <time.h>
#include <shlwapi.h>
#if BUILD_OF_9 == 1
#else
#include "game/units/BuildingRequirements_manager.h"
#endif
#include <iostream>
#include "rw/tvset.h"
#include "common/angle.h"
#include "rw/tvordvec.h"
#include "rw/tvdeque.h"
#include "rw/tvmap.h"
#include "rw/tvslist.h"
#if BUILD_OF_9 == 1
#include "game/units/BuildingRequirements_ask.h"
#endif
#include "game/units/BuildingRequirements_part.h"
#include <stddef.h>      // (the precompiled part reaches to here)
#pragma hdrstop
// Four bytes (4) stand in front of this file's first text (007523c8) and nothing refers to them: a class constant leaves them, as in src/net/galaxy/GalaxyNetworkClient.cpp.
// Whose it is: NOT KNOWN; the class and its name are ours: FITTED.
struct Four_v1522 {
    static const int VALUE =
#include "v1522_007523c8.h"
    ;
};
#else
#include <iostream>
#include "rw/tvset.h"         // FITTED, with the place of hdrstop: for the initializers' place
#if VERSION >= V1_0_0_26 && !EXPANSION
#include "rw/regexp.h"        // for the numbers of the guards (FITTED)
#endif
#include "common/angle.h"
#include <map>
#pragma hdrstop
#include <deque>
#include <windows.h>
#include "rw/tvordvec.h"
#include "rw/tvdeque.h"
#include "rw/tvmap.h"
#include "rw/tvslist.h"
#include "cglib/CYString.h"
#if VERSION > V1_0_0_26 && !EXPANSION
#include "rw/re.h"       // for the numbers of the guards (FITTED)
#endif
#endif
// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0055eb80 ??0Table_00654908@@QAE@XZ
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
// AT v1512 0x0064c616 ??2@YAPAXI@Z

#if VERSION <= 8
// The program's central object (its functions are elsewhere); only the slots used here.
class Mgr_004ca8e0 {
public:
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
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void v10();
    virtual void v11();
#if VERSION > 7
    virtual void *v12(int a, int tag, int b, int c, int d, int e, int v1512_f = 0);
#else
    virtual void *v12(int a, int tag, int b, int c, int d, int e);
#endif
    virtual void v13();
    virtual void v14(void *h, int flag);
};
Mgr_004ca8e0 *FUN_004ca8e0();
extern "C" int __cdecl FUN_004c8cc0(void *p);
extern "C" int gG_00656490;

// What a requirement in the table came to.
enum Term_00426c20 { TERM_FALSE, TERM_TRUE };
typedef RWTValOrderedVector<unsigned long> WordList;

// A table the program builds from a resource the first time it is asked for.
class Table_00654908 {
public:
    Table_00654908();
    void FUN_0055ec90(void *data, int size, int flag);
    bool FUN_0055f100(int a, int b, void (__cdecl *fn)(WordList *, RWTValDeque<Term_00426c20> *, unsigned int));
    RWTValMap<unsigned long, WordList, std::less<unsigned long> > m_00;
};

// A unit's numbers, by their tags.
class Props_004c10d0 : public RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > {
public:
    const_iterator Find(unsigned long code) const { return std().find(code); }
    bool Valid(const const_iterator &i) const { return i != end(); }
    int Value(unsigned long code) const { const_iterator i = Find(code); if (Valid(i)) return (*i).second; return 0; }
};

// The game unit: only the members this object uses.
class GSUnit {
public:
    virtual void V120(CYString name);
    Props_004c10d0 m_04;
    char m_14[0x50];
    unsigned long m_64;
    char m_68[0x6c];
    unsigned long m_d4;
    CYString m_d8;
};

class BuildingRec : public GSUnit {
public:
    bool Flag4() const { return (m_64 >> 4 & 1) != 0; }
    virtual int V30();
};

enum BuildState_00654920 { STATE_NONE, STATE_UNFINISHED, STATE_FINISHED };
typedef RWTValMap<unsigned long, BuildState_00654920, std::less<unsigned long> > CountMap;

#endif

#if VERSION < V1_0_0_26             // (from 1.0.0.26 on in BuildingRec.cpp)
// FUNCTION 0x00426600
void GSUnit::V120(CYString name)
{
    m_d8 = name;
    m_d4 &= ~1;
}

// FUNCTION 0x00426670
int BuildingRec::V30()
{
    return !(!Flag4() && m_04.Value(0x4541) != 0);
}
#endif

// The buildings a player has: 1 one not finished, 2 one finished.
CountMap gF_00654920;

#if VERSION <= 8
#if VERSION > 7
struct Resource_v1512 {
    char m_pad[0xc];
    int m_0c;                               // how many bytes it has
};
#endif
#endif

#if VERSION <= 8
#if VERSION > 7
static Table_00654908 *gN_00654930 = 0;
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x004267f0
Table_00654908 *FUNAF_004267f0()
{
#if VERSION > 7
    if (!gN_00654930) {
        gN_00654930 = new Table_00654908;
        Resource_v1512 *found;
        void *data = FUN_004ca8e0()->v12(0, 0x41544144, 0x50454442, 0, 1, (int)&found, 0);
        if (data) {
            gN_00654930->FUN_0055ec90(data, found->m_0c, 0);
            FUN_004ca8e0()->v14(data, 0);
        }
    }
    return gN_00654930;
#else
    static Table_00654908 gD_00654908;
    static char gN_00654930;
    if (!gN_00654930) {
#if VERSION >= V1_0_0_26
        void *h = FUN_004ca8e0()->v12(0, 0x41544144, 0x50454442, 0, 0, 0);
#else
        void *h = FUN_004ca8e0()->v12(gG_00656490, 0x41544144, 0x50454442, 0, 0, 0);
#endif
        void *p = GlobalLock(h);
        gD_00654908.FUN_0055ec90(p, FUN_004c8cc0(h), 0);
        GlobalUnlock(h);
        FUN_004ca8e0()->v14(h, 0);
        gN_00654930 = 1;
    }
    return &gD_00654908;
#endif
}
#endif
#if VERSION > 7

// FUNCTION v1512 0x0042a040
void FUN_v1512_0042a040()
{
    delete gN_00654930;
    gN_00654930 = 0;
}
#endif

void __cdecl FUN_00426c20(WordList *v, RWTValDeque<Term_00426c20> *d, unsigned int i);

// Units and their list (declared the same in GS_Player.cpp).
class Unit_00429640 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int V35();
    int FUN_00541860(int a, int b);
#if VERSION > 8
// (macros: the program has no copy of these)
#define GetPlayer() m_70
#define GetType() m_80->m_04
#else
    int GetPlayer() const { return m_70; }
    unsigned GetType() const { return m_80->m_04; }
#endif
    char m_pad[VERSION > 8 ? 0x74 : 0x68 - 4];
    unsigned m_68_dummy;
    unsigned m_6c;
    int m_70;
    char m_74[0xc];
    struct Hold { int m_00; int m_04; } *m_80;
};
struct UnitValue_00417670 {
    int m_00;
    Unit_00429640 *m_04;
};

typedef RWTValSlist<UnitValue_00417670> List_00417670;

class Obj_00539060 {
public:
#if VERSION > 8
#define Units() m_0c
#else
    List_00417670 &Units() { return m_0c; }
#endif
    char m_pad[0xc];
    List_00417670::iterator First() { return Units().begin(); }
    // FITTED: Last goes by std(), so that both calls left in 00426990 are the list's own begin and end (00417670, 00417680).
    List_00417670::iterator Last() { return Units().std().end(); }
    List_00417670 m_0c;
};
class Class_00539060_obj {
public:
    Obj_00539060 *FUN_00539060(int a, int b);
};
class Class_Base_18 {
public:
    char m_pad[VERSION > 8 ? 0x8c : 0x84];
    Class_00539060_obj *m_84;
};
struct Game_006fa87c {
    int m_00;
    Class_Base_18 *m_04;
};
extern Game_006fa87c *gE_006fa87c;

#if VERSION > 8
#define IsYoungOf(player, u) ((u)->V35() < 3 && (u)->GetPlayer() == (player))
#else
#if VERSION > 7
inline bool IsYoungOf(int player, Unit_00429640 *u)
{
    if (u->V35() >= 3 || u->GetPlayer() != player)
        return false;
    return true;
}
#else
#define IsYoungOf(player, u) ((u)->V35() < 3 && (u)->GetPlayer() == (player))
#endif
#endif
#if VERSION > 8
template <> __declspec(dllimport) __forceinline const std::vector<unsigned long> &RW_VBase<std::vector<unsigned long>, RWTValOrderedVector<unsigned long> >::std() const { return (const std::vector<unsigned long> &)*this; }         // (FITTED: no copy)
#endif
// FUNCTION 0x00426990
bool FUN_00426990(int a, int b, int c)
{
    Table_00654908 copy(*FUNAF_004267f0());
    Class_Base_18 *game = gE_006fa87c->m_04;
    gF_00654920.clear();
    Obj_00539060 *o = game->m_84->FUN_00539060(0, 0);
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    for (List_00417670::iterator it = o->Units().begin(); it != o->Last(); ++it) {
#else
    for (List_00417670::iterator it = o->First(); it != o->Last(); it++) {
#endif
        Unit_00429640 *u = (*it).m_04;
        if (IsYoungOf(a, u)) {
            unsigned long k = u->GetType();
            if (u->FUN_00541860(0x2425041, 0)) {
                gF_00654920[k] = STATE_FINISHED;
            } else {
                if (gF_00654920.contains(k) && gF_00654920[k] == STATE_FINISHED)
                    continue;
                gF_00654920[k] = STATE_UNFINISHED;
            }
        }
    }
    return copy.FUN_0055f100(b, c, FUN_00426c20);
}


// FUNCTION 0x00426c20
void __cdecl FUN_00426c20(WordList *v, RWTValDeque<Term_00426c20> *d, unsigned int i)
{
    bool notNext = false;
    if (i + 1 < v->entries())
        notNext = (*v)[i + 1] == 0x20544f4e;
    int val = 0;
    if (gF_00654920.contains((*v)[i]))
        val = gF_00654920[(*v)[i]];
    if (notNext) {
        if (val != 0)
            d->pushBack(TERM_TRUE);
        else
            d->pushBack(TERM_FALSE);
    } else {
        if (val == 2)
            d->pushBack(TERM_TRUE);
        else
            d->pushBack(TERM_FALSE);
    }
}

