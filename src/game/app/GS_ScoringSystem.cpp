// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj187 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00574340 ??0GE_ScoringSystem@@QAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00574340 ??0Class_00573220@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00656510 ?_Nil@?$_Tree@JU?$pair@$$CBJPAVClass_005748c0@@@std@@U_Kfn@?$multimap@JPAVClass_005748c0@@U?$less@J@std@@V?$allocator@PAVClass_005748c0@@@3@@2@U?$less@J@2@V?$allocator@PAVClass_005748c0@@@2@@std@@1PAU_Node@12@A
// AT 0x00656514 ?_Nilrefs@?$_Tree@JU?$pair@$$CBJPAVClass_005748c0@@@std@@U_Kfn@?$multimap@JPAVClass_005748c0@@U?$less@J@std@@V?$allocator@PAVClass_005748c0@@@3@@2@U?$less@J@2@V?$allocator@PAVClass_005748c0@@@2@@std@@1IA
// AT 0x00656508 ?_Nil@?$_Tree@JU?$pair@$$CBJPAVClass_005748c0@@@std@@U_Kfn@?$multimap@JPAVClass_005748c0@@U?$greater@J@std@@V?$allocator@PAVClass_005748c0@@@3@@2@U?$greater@J@2@V?$allocator@PAVClass_005748c0@@@2@@std@@1PAU_Node@12@A
// AT 0x0065650c ?_Nilrefs@?$_Tree@JU?$pair@$$CBJPAVClass_005748c0@@@std@@U_Kfn@?$multimap@JPAVClass_005748c0@@U?$greater@J@std@@V?$allocator@PAVClass_005748c0@@@3@@2@U?$greater@J@2@V?$allocator@PAVClass_005748c0@@@2@@std@@1IA
// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
#if VERSION > 7
#if VERSION > 8
#include "common/stdhead_v1522.h"      // (FITTED: how much stands in front of <xutility> in the precompiled part)
#include <limits>
#else
#include <math.h>  // FITTED: the order of the initializers
#endif
#endif
#include <iostream>
#include "common/angle.h"
#include <vector>
#include "rw/cstring.h"
#include "rw/tvmmap.h"
#include "rw/tvslist.h"
#include "cglib/CYString.h"
#include "common/version.h"
#pragma hdrstop
#include <math.h>
#include <windows.h>
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#include "rw/bitvec.h"     // for the order of the functions (FITTED)
#include <iostream.h>
#elif VERSION >= V1_1_0_7
#include <iomanip.h>
#endif
#if VERSION > V1_1_0_11   // FITTED: for the place of the initializers
#if EXPANSION
#include <shlobj.h>
#include <fstream>
#else
#include "rw/tvhdict.h"
#endif
#endif

struct Entry_006fab10 {
    int m_00;
    int m_04;
#if VERSION > 8
    __declspec(dllimport) __forceinline Entry_006fab10() : m_00(0), m_04(0) {}          // (FITTED: no copy)
#else
    Entry_006fab10() : m_00(0), m_04(0) {}
#endif
};

// Entry class defined in GE_ScoringSystem.cpp (only the members used here).
class Class_005748c0 {
public:
    void FUN_00574c40(const long &key, const CYString &s);
    void FUN_00574c60(const long &key, const int &value);
    int FUN_00574e00(const long &key);
};

// Base class defined in GE_ScoringSystem.cpp (members used here only).
class GE_ScoringSystem {
public:
    GE_ScoringSystem();
    virtual ~GE_ScoringSystem();
    char m_pad[0x14];
    CYString m_14;
    void FUN_00575570(const CYString &s);
    void FUN_00575590();
    void FUN_00575620();
    Class_005748c0 *FUN_00572f90(const long &x, const long &cat);
    Class_005748c0 *FUN_00573240(const long &a, const long &b, const int &n);
    void FUN_00573440(const long &a, const long &b, Class_005748c0 *v);
};

extern void FUN_005734f0(const int &a, const long &key, const Entry_006fab10 &v);

// The smaller record of a player's statistics (as in PlayerScore.cpp).
#if VERSION >= V1_0_0_26
struct Record_004abbd0 {
    int m_00;
    int m_04;
    int m_08;
    long m_0c;
    int m_10;
    CYString m_14;
    CYString m_94;
#if VERSION > 8
    int m_114;
    Record_004abbd0 &operator=(const Record_004abbd0 &o);
    ~Record_004abbd0() {}
    Record_004abbd0()
#else
    int m_114;
    Record_004abbd0()
#endif
    {
        m_00 = 0;
        m_04 = 0;
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_114 = 0;
    }
};
#else
struct Record_004abbd0 {
    int m_00;
    int m_04;
    int m_08;
    long m_0c;
    int m_10;
    char m_14[0x80];
    char m_94[0x80];
    int m_114;
    Record_004abbd0()
    {
        m_00 = 0;
        m_04 = 0;
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_14[0] = 0;
        m_94[0] = 0;
        m_114 = 0;
    }
};
#endif

class GE_Level;

// A player's score record (PlayerScore.cpp; only the members used here).
class Class_004abf90 {
public:
    void FUN_004abc20(GE_Level *level, int id, Record_004abbd0 *r);
    char m_00[8];
    int m_08;
#if VERSION >= V1_0_0_26
    char m_0c[0x48];
#else
    char m_0c[0x130];
#endif
    int m_13c;
};

// The game's list of units (as in PlayerScore.cpp).
struct Obj_004abe60 {
    char m_00[VERSION > 8 ? 0x80 : 0x70];
    int m_70;
};
// The game's own list: an iterator points at the link that points at the current node (as in HotKeyList.cpp).
#if VERSION > 8
// (The getters under the names the finished objects have them by, so that LINK takes one copy: which class each is of is LIKELY only.)
class GSUnit;
struct ClassRef;
class Class_004b0450;
class Class_00539060_obj;
struct UnitValue_00417670 {
    int m_00;
    GSUnit *m_04;
#if VERSION > 8
    __declspec(dllimport) __forceinline GSUnit *Unit() const { return m_04; }       // FITTED: no copy of it
#else
    GSUnit *Unit() const { return m_04; }
#endif
};
class Unit {
public:
    char m_00[0x54];
    ClassRef *m_54;
    ClassRef *Class() const { return m_54; }
};
class Sub_006fa87c {
public:
    char m_00[0x128];
    char m_128[4];
};
struct Level_v1522 {            // (the name of the first object that has the function: src/game/app/ScriptOperations_front_v1522.h)
    int *Teams() { return &m_128; }
    char m_00[0x128];
    int m_128;
};
#else
struct UnitValue_00417670 {
    int m_00;
    Obj_004abe60 *m_04;
    Obj_004abe60 *Unit() const { return m_04; }
};
#endif
typedef RWTValSlist<UnitValue_00417670> List_00417670;
typedef List_00417670::iterator Iter_00417670;
class List_004abe60 {
public:
    char m_00[0xc];
    List_00417670 m_0c;
    List_00417670 &Units() { return m_0c; }
    List_00417670::iterator First() { return m_0c.begin(); }
    List_00417670::iterator Last() { return m_0c.end(); }
};
#if VERSION > 8
class Obj_00539060 {
public:
    char m_00[0xc];
    List_00417670 m_0c;
    List_00417670::iterator First() { return m_0c.begin(); }
    List_00417670::iterator Last() { return m_0c.end(); }
};
#endif
class Mgr_00539060 {
public:
    List_004abe60 *FUN_00539060(int a, int b);
};

struct Player_004ac990 {
#if EXPANSION
#if VERSION > 8
    char m_00[0x128];
#else
    char m_00[0xf0];
#endif
#elif VERSION >= V1_0_0_26
    char m_00[0xdc];
#else
    char m_00[0xd4];
#endif
    Class_004abf90 m_d4;
    Class_004abf90 *Stats() { return &m_d4; }
};
class GE_Level {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual Player_004ac990 *V6(int i);
    char m_04[VERSION > 8 ? 0x50 : 0x48];
    int m_4c;
    int Get4c() const { return m_4c; }
    char m_50[0x34];
#if VERSION > 8
    Class_00539060_obj *m_84;
    Class_00539060_obj *Units() { return m_84; }
#else
    Mgr_00539060 *m_84;
    Mgr_00539060 *Units() const { return m_84; }
#endif
};
struct Root_006fa87c {
    char m_00[0x10];
    GE_Level *m_10;
};
struct Game_004a42a0 {
    char m_00[0xfc];
#if EXPANSION
    char v107_opt[8];           // two more options
#endif
#if VERSION >= V1_0_0_26
    char v26_fc[8];
#endif
#if VERSION > 7                                    // (the options grew)
#if VERSION > 8
#if BUILD_OF_9 == 2
    char m_v1512_f8[0x48];
#else
    char m_v1512_f8[0x50];
#endif
#else
    char m_v1512_f8[0x50];
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_v1524[4];
#endif
#endif
#endif
    int m_fc;
#if VERSION >= V1_0_0_26
    const CYString &FUN_004a5670(int i);
#else
    const char *FUN_004a5670(int i);
#endif
};
extern Root_006fa87c *gE_006fa87c;
extern "C" Game_004a42a0 *__cdecl FUN_004a42a0();
class Class_00415820 {
public:
    void FUN_00416750();
};
extern "C" Class_00415820 *__cdecl FUN_00415740();

extern const char *FUN_0047c530();

#if VERSION > 8
struct Class_Kept_005748c0 { std::vector<Class_005748c0 *> m_00; };       // FITTED: some class in front keeps them too; only for the order
#endif
typedef RWTValMultiMap<long, Class_005748c0 *, std::less<long> > Scores_004ac990;
typedef RWTValMultiMap<long, Class_005748c0 *, std::greater<long> > Scores2_004ac990;

#if VERSION >= V1_0_0_26
// The list of the quests.
#if VERSION > 8
struct Id_v1522 {
    unsigned m_00;
    operator unsigned() const { return m_00; }
};
extern Id_v1522 gCURR_v1522;
class Quests_004b6a80 {
#else
class Quests_004b6a80 {
#endif
public:
#if VERSION > 8
    CYString FUN_v26_004b9eb0(Id_v1522 quest);
#else
    const CYString &FUN_v26_004b9eb0(unsigned long quest);
#endif
};
Quests_004b6a80 *__cdecl FUN_004b6a80();
// The name of the quest that is played.
#if VERSION > 8
#define QuestName() FUN_004b6a80()->FUN_v26_004b9eb0(gCURR_v1522)
#else
#define QuestName() FUN_004b6a80()->FUN_v26_004b9eb0(0x52525543)
#endif
#else
inline const char *QuestName() { return FUN_0047c530(); }
#endif

// 1.0.0.26 counts the columns of an entry as it fills them.
#if VERSION >= V1_0_0_26
#define NAME(s) s
#define QUEST(s) s
#define FIRST_COLUMN int col = 0;
#define COLUMN(n) col++
#if VERSION > 8
#define BEST_OF(p) ((Class_004abf90 *)((Level_v1522 *)p)->Teams())->m_08
#else
#define BEST_OF(p) p->Stats()->m_08
#endif
#else
#define NAME(s) s.data()
#define QUEST(s) CYString(s)
#define FIRST_COLUMN
#define COLUMN(n) n
#define BEST_OF(p) p->m_d4.m_08
#endif

#if VERSION > 7
#include "common/files_v1512.h"
#if VERSION > 8
#include "common/through.h"
#endif
const CYString &__cdecl FUN_v1512_004b8ad0();      // the folder of the game's files under the user's own
#endif
class GS_ScoringSystem : public GE_ScoringSystem {
public:
    GS_ScoringSystem();
    virtual void V1(const long &x);
};

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00506990 {
    Part_v1522_00506990(const int &a, const int &b);
    int m_00, m_04;
};
// FUNCTION v1522 0x00506990
Part_v1522_00506990::Part_v1522_00506990(const int &a, const int &b)
{
    m_00 = a;
    m_04 = b;
}
#endif


// FUNCTION 0x004ac850
GS_ScoringSystem::GS_ScoringSystem()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);           // behind the copies it uses, as in the program (FITTED)
#endif
#if VERSION > 7
    CYString path(FUN_v1512_004b8ad0());
    FUN_v1512_005019f0()->Below(&path, "hiscores.sav");
    FUN_00575570(path);
#else
    FUN_00575570("hiscores.sav");
#endif
    Entry_006fab10 e;
    e.m_04 = 2;
    FUN_005734f0(2, 3, e);
    FUN_005734f0(2, 0, e);
    FUN_005734f0(2, 1, e);
    FUN_005734f0(2, 2, e);
    FUN_005734f0(2, 4, e);
}

// FUNCTION 0x004ac990
void GS_ScoringSystem::V1(const long &x)
{
    FUN_00575590();
    GE_Level *level = gE_006fa87c->m_10;
    FUN_00415740()->FUN_00416750();
    int i0;
    long cat;
    for (i0 = 0, cat = 0; i0 < 5; i0++, cat = i0) {
        int best = -1;
        bool multi = FUN_004a42a0()->m_fc != 0;
        int n;
        int i;
        switch (cat) {
        case 0: {
            long top = 0;
            i = 0;
            Player_004ac990 *p = level->V6(0);
#if VERSION > 8
            for (; p != 0 && i < 7 && (multi || i == 0); p = level->V6(i)) {
#else
            while (p != 0 && i < 7 && (multi || i == 0)) {
#endif
                if (p->m_d4.m_13c > top) {
                    best = i;
                    top = p->m_d4.m_13c;
                }
                i++;
#if VERSION <= 8
                p = level->V6(i);
#endif
            }
            if (best == -1)
                best = 0;
            FIRST_COLUMN
            Class_005748c0 *e = FUN_00572f90(x, cat);
            CYString name(FUN_004a42a0()->FUN_004a5670(best));
            e->FUN_00574c40(COLUMN(0), NAME(name));
            e->FUN_00574c40(COLUMN(1), QuestName());
            e->FUN_00574c60(COLUMN(2), top);
            e->FUN_00574c40(COLUMN(3), "");
            e->FUN_00574c40(COLUMN(4), "");
            e->FUN_00574c40(COLUMN(5), "");
            Scores_004ac990 scores;
            n = 0;
            Class_005748c0 *r = FUN_00573240(x, cat, n);
            while (r != 0) {
                scores.insert(r->FUN_00574e00(2), r);
                n++;
                r = FUN_00573240(x, cat, n);
            }
            while (scores.entries() > 10) {
#if VERSION > 8
                Scores_004ac990::iterator it = scores.begin();
#else
                Scores_004ac990::iterator it;
                it = scores.begin();
#endif
                FUN_00573440(x, cat, (*it).second);
                scores.remove((*it).first);
            }
            break;
        }
        case 1: {
            long top = 0;
            i = 0;
            Player_004ac990 *p = level->V6(0);
#if VERSION > 8
            for (; p != 0 && i < 7 && (multi || i == 0); p = level->V6(i)) {
#else
            while (p != 0 && i < 7 && (multi || i == 0)) {
#endif
                long count = 0;
#if VERSION > 8
                Obj_00539060 *units = (Obj_00539060 *)((Mgr_00539060 *)level->Units())->FUN_00539060(0, 0);
#else
                List_004abe60 *units = level->Units()->FUN_00539060(0, 0);
#endif
#if VERSION > 8
                Iter_00417670 it;
                for (it = units->First(); it != units->Last(); it++)
#else
                for (Iter_00417670 it = units->First(); it != units->Last(); it++)
#endif
#if VERSION > 8
                    count += ((Obj_004abe60 *)(*it).Unit())->m_70 == i;
#else
                    count += (*it).Unit()->m_70 == i;
#endif
                if (count > top) {
                    best = i;
                    top = count;
                }
                i++;
#if VERSION <= 8
                p = level->V6(i);
#endif
            }
            FIRST_COLUMN
            Class_005748c0 *e = FUN_00572f90(x, cat);
            CYString name(FUN_004a42a0()->FUN_004a5670(best));
            e->FUN_00574c40(COLUMN(0), NAME(name));
            e->FUN_00574c40(COLUMN(1), QuestName());
            e->FUN_00574c60(COLUMN(2), top);
            e->FUN_00574c40(COLUMN(3), "");
            e->FUN_00574c40(COLUMN(4), "");
            e->FUN_00574c40(COLUMN(5), "");
            Scores_004ac990 scores;
            n = 0;
            Class_005748c0 *r = FUN_00573240(x, cat, n);
            while (r != 0) {
                scores.insert(r->FUN_00574e00(2), r);
                n++;
                r = FUN_00573240(x, cat, n);
            }
            while (scores.entries() > 10) {
#if VERSION > 8
                Scores_004ac990::iterator it = scores.begin();
#else
                Scores_004ac990::iterator it;
                it = scores.begin();
#endif
                FUN_00573440(x, cat, (*it).second);
                scores.remove((*it).first);
            }
            break;
        }
        case 2: {
            Record_004abbd0 top;
            i = 0;
            Player_004ac990 *p = level->V6(0);
#if VERSION > 8
            for (; p != 0 && i < 7 && (multi || i == 0); p = level->V6(i)) {
#else
            while (p != 0 && i < 7 && (multi || i == 0)) {
#endif
                {
#if VERSION > 8
                    Class_004abf90 *stats = (Class_004abf90 *)((Level_v1522 *)p)->Teams();
#else
                    Class_004abf90 *stats = p->Stats();
#endif
                    Record_004abbd0 rec;
                    stats->FUN_004abc20(level, i, &rec);
                    if (rec.m_0c > top.m_0c) {
                        best = i;
                        top = rec;
                    }
                }
                i++;
#if VERSION <= 8
                p = level->V6(i);
#endif
            }
            if (top.m_0c != 0) {
                FIRST_COLUMN
                Class_005748c0 *e = FUN_00572f90(x, cat);
                CYString name(FUN_004a42a0()->FUN_004a5670(best));
                e->FUN_00574c40(COLUMN(0), NAME(name));
                e->FUN_00574c40(COLUMN(1), QuestName());
                e->FUN_00574c60(COLUMN(2), top.m_0c);
                e->FUN_00574c40(COLUMN(3), top.m_14);
                e->FUN_00574c40(COLUMN(4), QUEST(top.m_94));
                e->FUN_00574c60(COLUMN(5), top.m_0c);
            }
            Scores_004ac990 scores;
            n = 0;
            Class_005748c0 *r = FUN_00573240(x, cat, n);
            while (r != 0) {
                scores.insert(r->FUN_00574e00(2), r);
                n++;
                r = FUN_00573240(x, cat, n);
            }
            while (scores.entries() > 10) {
#if VERSION > 8
                Scores_004ac990::iterator it = scores.begin();
#else
                Scores_004ac990::iterator it;
                it = scores.begin();
#endif
                FUN_00573440(x, cat, (*it).second);
                scores.remove((*it).first);
            }
            break;
        }
        case 3: {
            FIRST_COLUMN
            Class_005748c0 *e = FUN_00572f90(x, cat);
            CYString name(FUN_004a42a0()->FUN_004a5670(0));
            e->FUN_00574c40(COLUMN(0), NAME(name));
            e->FUN_00574c40(COLUMN(1), QuestName());
#if VERSION > 8
            e->FUN_00574c60(COLUMN(2), (int)((Unit *)level)->Class());
#else
            e->FUN_00574c60(COLUMN(2), level->Get4c());
#endif
            e->FUN_00574c40(COLUMN(3), "");
            e->FUN_00574c40(COLUMN(4), "");
            e->FUN_00574c40(COLUMN(5), "");
            Scores2_004ac990 scores;
            n = 0;
            Class_005748c0 *r = FUN_00573240(x, cat, n);
            while (r != 0) {
                scores.insert(r->FUN_00574e00(2), r);
                n++;
                r = FUN_00573240(x, cat, n);
            }
            while (scores.entries() > 10) {
#if VERSION > 8
                Scores2_004ac990::iterator it = scores.begin();
#else
                Scores2_004ac990::iterator it;
                it = scores.begin();
#endif
                FUN_00573440(x, cat, (*it).second);
                scores.remove((*it).first);
            }
            break;
        }
        case 4: {
            long top = 0;
            i = 0;
            Player_004ac990 *p = level->V6(0);
#if VERSION > 8
            for (; p != 0 && i < 7 && (multi || i == 0); p = level->V6(i)) {
#else
            while (p != 0 && i < 7 && (multi || i == 0)) {
#endif
                if (BEST_OF(p) > top) {
                    best = i;
                    top = BEST_OF(p);
                }
                i++;
#if VERSION <= 8
                p = level->V6(i);
#endif
            }
            if (top != 0) {
                FIRST_COLUMN
                Class_005748c0 *e = FUN_00572f90(x, cat);
                CYString name(FUN_004a42a0()->FUN_004a5670(best));
                e->FUN_00574c40(COLUMN(0), NAME(name));
                e->FUN_00574c40(COLUMN(1), QuestName());
                e->FUN_00574c60(COLUMN(2), top);
                e->FUN_00574c40(COLUMN(3), "");
                e->FUN_00574c40(COLUMN(4), "");
                e->FUN_00574c40(COLUMN(5), "");
            }
            Scores_004ac990 scores;
            n = 0;
            Class_005748c0 *r = FUN_00573240(x, cat, n);
            while (r != 0) {
                scores.insert(r->FUN_00574e00(2), r);
                n++;
                r = FUN_00573240(x, cat, n);
            }
            while (scores.entries() > 10) {
#if VERSION > 8
                Scores_004ac990::iterator it = scores.begin();
#else
                Scores_004ac990::iterator it;
                it = scores.begin();
#endif
                FUN_00573440(x, cat, (*it).second);
                scores.remove((*it).first);
            }
            break;
        }
        }
    }
    FUN_00575620();
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
namespace GplAI {
class Implementation;
}
GplAI::Implementation &Instance_005c29d0();
struct Rest_v1522_0050ade0 {
    char m_00[0x28];
    class Class_004ea090 *m_28;
};
int __cdecl FUN_004c3410(Class_004ea090 *list, int kind, int id);
class Texts {
public:
    bool FUN_v1522_00662fc0(unsigned long id, CYString *to) const;
};
Texts *FUN_v1522_006613b0();
class Table_004c1980 {
public:
    bool FUN_004c1980(unsigned id, int *to);
};
struct Part_v1522_0050ae30 {
    int m_00;
    Table_004c1980 m_04;
};
// AT v1522 0x00662fc0 ?FUN_v1522_00662fc0@Texts@@QBE_NKPAVCYString@@@Z
// FUNCTION v1522 0x0050ade0
bool FUN_v1522_0050ade0(int id, CYString *to)       // a text by its number
{
    if (0) { std::less<long> c; Scores_004ac990 x(c); }        // FITTED: no code; only for its place, some rounds later
    Class_004ea090 *list = ((Rest_v1522_0050ade0 &)Instance_005c29d0()).m_28;
    const CYString *s = (const CYString *)FUN_004c3410(list, -1, id);
    if (s != 0) {
        if (to != 0)
            *to = *s;
        return true;
    }
    return FUN_v1522_006613b0()->FUN_v1522_00662fc0(id, to);
}
// FUNCTION v1522 0x0050ae30
bool FUN_v1522_0050ae30(Part_v1522_0050ae30 *p, CYString *to)
{
    int id;
    if (p != 0 && p->m_04.FUN_004c1980(0x1e565041, &id))
        return FUN_v1522_0050ade0(id, to);
    return false;
}
#endif

#if VERSION > 8
struct Part_v1522_00507420 {            // a record's figures and names (LIKELY PlayerScore.cpp's Record_004abbd0): the assignment the compiler makes
    Part_v1522_00507420 &operator=(const Part_v1522_00507420 &o);
    int m_00, m_04, m_08, m_0c, m_10;
    CYString m_14, m_20;
    int m_2c;
};
// FUNCTION v1522 0x00507420
Part_v1522_00507420 &Part_v1522_00507420::operator=(const Part_v1522_00507420 &o)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
#endif
    m_00 = o.m_00;
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = o.m_10;
    m_14 = o.m_14;
    m_20 = o.m_20;
    m_2c = o.m_2c;
    return *this;
}
#endif
