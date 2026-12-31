// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj078 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0045c730 ??0Base_GuildController@@QAE@HH@Z
// AT 0x0045bf30 ?V1@Base_BuildingController@@UAEXXZ
// AT 0x004354b0 ??Mstd@@YA_NABU?$pair@KH@0@0@Z
// AT 0x00435450 ?_Dec@const_iterator@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@QAEXXZ
// AT 0x00435190 ?_Insert@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@IAE?AViterator@12@PAU_Node@12@0ABU?$pair@KH@2@@Z
// AT 0x00654ba0 ?_Nil@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1PAU_Node@12@A
// AT 0x00654ba4 ?_Nilrefs@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1IA
// AT 0x00532caa ?replace@RWCString@@QAEAAV1@IIPBDI@Z
// AT 0x0045c530 ?V7@Base_BuildingController@@UAEXHHHH@Z
// AT 0x00434c60 ?erase@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@QAE?AViterator@12@V312@@Z
// AT 0x0045b770 ??0Base_BuildingController@@QAE@HH@Z
// AT 0x0045b8d0 ??1Base_BuildingController@@UAE@XZ
// AT 0x0045c170 ?V2@Base_BuildingController@@UAE_NHHPAVRWCString@@@Z
// AT 0x0045c3d0 ?V3@Base_BuildingController@@UAEHH@Z
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x004c1a40 ??0IdMap_004c1700@@QAE@ABV0@@Z
// AT 0x006544c4 ?_Nil@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1PAU_Node@12@A
// AT 0x006544e4 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1IA
#include "common/version.h"
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "rw/cstring.h"
#include "rw/tvset.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop
#endif
#if VERSION > V1_1_0_11 && EXPANSION
#include <ddraw.h>          // FITTED for the order of the functions in SP5: 1,500 bytes, here only
#endif
#include "rw/tvmap.h"
#include <set>
#include <map>
#include <string.h>
#include <utility>
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#if VERSION < V1_0_0_26
#pragma hdrstop
#endif
#include "common/desctable.h"
#include <math.h>
#include <windows.h>
#if VERSION > 8
#include "game/ui/keys_v1522.h"
#endif
#include <vector>
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#include "rw/idendict.h"    // FITTED for the order of the functions in SP4: 2,100 bytes or so of inline code more
#if VERSION > V1_1_0_11 && !EXPANSION
#include <list>             // (the same for SP5: 100 bytes)
#include "rw/tvmmap.h"
#endif
#elif EXPANSION
#include "rw/pstream.h"     // FITTED for the order of the functions in SP3: 2,700 bytes or so
#endif

#if VERSION > 8
#define Elem_0054d8d0 Item_0054d8d0      // (the one name of the element in the program's copies)
#endif
struct Elem_0054d8d0 {
    class Unit_0054d8d0 *m_00;
    int m_04;
};

class Unit_0054d8d0 {
public:
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    unsigned long m_60;
};

class List_0054d8d0 {
public:
#if VERSION > 8
    int m_00[2];
    std::vector<Elem_0054d8d0> m_08;       // gone through with its own iterators in 2018
#define FIRST_0054d8d0(l) (l)->m_08.begin()
#define LAST_0054d8d0(l) (l)->m_08.end()
#define At_0054d8d0 std::vector<Elem_0054d8d0>::iterator
#else
    char m_pad[0xc];
    Elem_0054d8d0 *m_0c;
    Elem_0054d8d0 *m_10;
#define FIRST_0054d8d0(l) (l)->m_0c
#define LAST_0054d8d0(l) (l)->m_10
#define At_0054d8d0 Elem_0054d8d0 *
#endif
};

class Class_Obj_94 {
public:
    List_0054d8d0 *FUN_0054d8d0(int a);
};

class Class_00416750 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
#if VERSION >= V1_0_0_26
    virtual void v26_07();
#endif
    virtual int v7(int a);
};

class Obj_00477450;
class Class_00415740 {
public:
    int FUN_00416620(int message, Obj_00477450 *o, int a, int b);
    CYText FUN_00416790(int id);
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
};

class Cost_0045c8d0 {
public:
    int GetPrice() const { return m_08; }
    char m_00[8];
    int m_08;
    char m_0c[0x58];
    int m_64;
};

// The description of a unit type or an upgrade.
class GameDescData {
public:
#if VERSION >= V1_0_0_26
    char m_00[0x10];
    const CYString *m_10;
    int m_14;
#else
    void FUN_0053b3e0(char *out);
    char m_00[0x18];
#endif
#if VERSION >= V1_0_0_26
    const CYString *Name() const { return m_10; }
#endif
#if VERSION > 8
    __declspec(dllimport) __forceinline Cost_0045c8d0 *Cost() const { return m_18; }          // (FITTED: no copy)
#else
    Cost_0045c8d0 *Cost() const { return m_18; }
#endif
    Cost_0045c8d0 *m_18;
};

typedef DescTable<GameDescData> Table_0053be00;
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
// The look-up of 0045c990. (FITTED, it fits only so: Same() twice, two inline calls more, so that lower_bound stays a call there and map::find
// in the functions that take 0045c990 in line.)
class ItemTable_0045c990 : public DescTable<GameDescData> {
public:
    GameDescData *FindItem(unsigned id)
    {
        RecIter i(m_08.std().find(id));
        GameDescData *t = 0;
        if (i != EndRec())
            t = (*i).second;
        return Same(Same(t));
    }
    static GameDescData *Same(GameDescData *t) { return t; }
};
#endif

#if VERSION > 8       // (FITTED: the set's own * has no free place; that of the table of descriptions has the same bytes)
#define ID_AT(i) ((*(DescTable<GameDescData>::RecIter &)(i)).first)
#endif
// The list of what a guild can train or research (a sorted set of type numbers).
#if VERSION > 8
// (FITTED: the program has no free place for a copy of this one)
typedef std::_Tree<std::_Tset_traits<unsigned long, std::less<unsigned long>, std::allocator<unsigned long>, false> > SetTree_v1522;
template <> __declspec(dllimport) __forceinline bool SetTree_v1522::const_iterator::operator!=(const SetTree_v1522::const_iterator &r) const { return !(*this == r); }
template <> __declspec(dllimport) __forceinline SetTree_v1522::const_iterator::const_iterator(SetTree_v1522::_Nodeptr p, const SetTree_v1522 *l) : _Ptr(p)
{
    _SCL_SECURE_VALIDATE(l != NULL);
    _Set_container(l);
}
template <> inline SetTree_v1522::const_iterator SetTree_v1522::end() const
{
    if (0) std::map<unsigned long, GameDescData *, std::less<unsigned long>, std::allocator<GameDescData *> >::const_iterator(0, 0);       // (FITTED: for the order of the functions)
    return const_iterator(_Myhead, this);
}
#endif
class TypeSet_004c2bd0 {
public:
    typedef std::set<unsigned long> Set;
    typedef Set::const_iterator iterator;
    iterator FUN_004c2bd0(int n);
    iterator end() const { return m_00.end(); }
    Set m_00;
};

#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
// The same list seen as the RWTValSet it is: 0045e050 is the end of RWTValSet, called where 0045c990 is taken in line.
class KeySet_004c2bd0 : public RWTValSet<unsigned long, std::less<unsigned long> > {
public:
    const_iterator End() const { return end(); }
};
#endif

class Cost_0045da10 {
public:
    char m_00[VERSION > 8 ? 0x5c : 0x4c];
    TypeSet_004c2bd0 m_4c;
};

#if VERSION > 8
// (FITTED: the getter has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int m_00, m_04;
    int First() const { return m_00; }
    int Second() const { return m_04; }
};
#endif
class Desc_0045da10 {
public:
    unsigned GetType() const { return m_04; }
    int m_00;
    unsigned m_04;
    char m_08[0x10];
    Cost_0045da10 *m_18;
};

struct Point2 {
    Point2() {}
    void Set(int a, int b) { x = a; y = b; }
#if VERSION > 8
    Point2(const Point2 &o) : x(o.x), y(o.y) {}
#else
    Point2(const Point2 &o);
#endif
    int x, y;
};

// A table from a number to a number (src/cglib/IdTable.cpp).
#if VERSION > 8
#include "common/proptable.h"
#else
#define IdLess_v1522 std::less<unsigned long>
class IdMap_004c1700 {        // (with proptable.h the order of the file's functions is another)
public:
    IdMap_004c1700() {}
    IdMap_004c1700(const IdMap_004c1700 &o);
    RWTValMap<unsigned long, unsigned long, IdLess_v1522> m_00;
};
#endif

class Params_004c1980 {
public:
    bool FUN_004c1980(int key, int *value);
    char m_00[0x5c];
};

// The level.
class Level_0045cb80 {
public:
    bool FUN_00480720(unsigned type);
};

// A building.
class Obj_00477450 {
public:
    int FUN_00426140(int a);
    int FUN_004261a0();
    int FUN_004261c0();
    int FUN_00541860(int a, int b);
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
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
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
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57(Point2 *pos);
    void GetPosition(Point2 *pos) { V57(pos); }
    const int &GetPlayer() const { return m_70; }
    const unsigned long &GetOwner() const { return m_60; }
    int Id() const { return m_60; }
    Desc_0045da10 *GetDesc() const { return m_80; }
    Params_004c1980 m_04;
#if VERSION > 8
    char v1522_60[0x10];
#endif
    unsigned long m_60;
    char m_64[0xc];
    int m_70;
    char m_74[0xc];
    Desc_0045da10 *m_80;
    char m_84[0x10];
    Class_Obj_94 m_94;
};

class Control_004bc2e0 {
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
#if VERSION >= V1_0_0_26
    virtual void v26_0a_0();
    virtual void v26_0a_1();
#endif
    virtual bool v10();
};

class Host_004bc2e0 {
public:
    Control_004bc2e0 *FUN_004bc2e0(int id);
};

class Player_00485fd0 {
public:
    unsigned FUN_0048d5b0(unsigned long player);
};

class Text_004b3a70 {
public:
#if VERSION >= V1_0_0_26
    const CYString *FUN_004b47a0(int key, int value);
#else
    const char *FUN_004b47a0(int key, int value);
#endif
};

class Class_006557f4 {
public:
    void FUN_00479d90(int a, unsigned color, int b);
};

// The state of a progress bar, sent with message 0x29.
struct Progress_0045cb80 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
#if VERSION >= V1_0_0_26
    int m_10;
#endif
};

class Base_BuildingController;

extern "C" {
extern Table_0053be00 *gG_006fa8b4;
extern Class_006557f4 *gG_006557f4;
extern int gG_006fa894;
Class_00415740 *__cdecl FUN_00415740(void);
Class_00416750 *__fastcall FUN_00416750(Class_00415740 *p);
Obj_00477450 *__fastcall FUN_00477450(Base_BuildingController *p);
#if VERSION > 8
extern "C" __declspec(dllimport) int __cdecl sprintf(char *buf, const char *fmt, ...);
#define FUN_005e87cd sprintf
#else
int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
#endif
}
Player_00485fd0 *__cdecl FUN_00485fd0();
Text_004b3a70 *__cdecl FUNC_004b3a70();
void __cdecl FUN_00479dc0(CYText text, int player, int a);
void __cdecl FUN_004955d0(Level_0045cb80 *level, unsigned type, int c, Point2 pos, int player, int remove, int flags,
                          IdMap_004c1700 counts, unsigned long owner);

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
    virtual void v8(int id, int on);
    virtual void v9();
    virtual void v10();
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual int v11(int a, int b, int c, int d);
    Host_004bc2e0 *m_04;
};

typedef std::pair<unsigned long, int> Pair_KH;
typedef RWTValSet<Pair_KH, std::less<Pair_KH> > Set_0045daa0;

class DialogController {
public:
#if VERSION > 8
    void AddKey(std::pair<unsigned long, int> key);
#endif
    virtual ~DialogController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int, int, int, int);
    virtual void V7(int a, int b, int c, int d);
};

class StatsWindowController : public DialogController {
public:
#if VERSION > 8
    class DialogView *Window();                   // (the copies are in the objects of src/game/view/GSGameView.cpp and src/game/units/GSUnitActions.cpp)
    class Class_Frame *Frame() const;
#endif
    virtual ~StatsWindowController();
#if VERSION > 7
    int Open_v1512_0047c5c0(int id, void *g);
#endif
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int, int, int, int);
    virtual void V7(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void Slot8();
};

class Base_BuildingController : public StatsWindowController {
public:
    Base_BuildingController(int a, int b);
    virtual ~Base_BuildingController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    
    
    
    virtual void V7(int a, int b, int c, int d);
    
    virtual void V9();
    virtual void V10();
#if VERSION <= 8
    bool AddKey(std::pair<unsigned long, int> key) { return m_04.insert(key); }
#endif
    Set_0045daa0 m_04;
#if VERSION <= 8
    Class_Base_14 *Window() { return m_14; }
#endif
    Class_Base_14 *m_14;
    void FUN_0045ba00();
#if VERSION <= 8
    Level_0045cb80 *FUN_0045de90();
#endif
    Level_0045cb80 *m_18;
};

#if VERSION > 8
// The program has no copies of these.
inline void DialogController::AddKey(std::pair<unsigned long, int> key) { ((Base_BuildingController *)this)->m_04.insert(key); }
inline class DialogView *StatsWindowController::Window() { return (DialogView *)((Base_BuildingController *)this)->m_14; }
#define Window() m_14
inline class Class_Frame *StatsWindowController::Frame() const { return (Class_Frame *)((const Base_BuildingController *)this)->m_18; }
#define FUN_0045de90() ((Level_0045cb80 *)Frame())
#define GetBuilding() FUN_00477450(this)
#define Enable(id, on) m_14->v8(id, on)
#define IsType(type) ((type) != 0)
#define Item(i) 0; { Cost_0045da10 *y = GetBuilding()->m_80->m_18; TypeSet_004c2bd0::iterator it; it = y->m_4c.FUN_004c2bd0(i); if (it != y->m_4c.end()) id = ID_AT(it); }

// (its name in src/game/ui/BuildingVisitorController.cpp and src/game/ui/GuildMemberController.cpp)
class Base_UnitListController {
public:
    virtual void V1();
    // INLINE v1522 0x00496b90
    void RemoveKey(std::pair<unsigned long, int> key) { m_04.remove(key); }
    Set_0045daa0 m_04;
};
#endif

class Base_GuildController : public Base_BuildingController {
public:
#if VERSION <= 8
    Obj_00477450 *GetBuilding() { return FUN_00477450(this); }
    void Enable(int id, int on);
    void Set(int id, int what, int a, int b);
    bool CanPay() { return FUN_0045c990(0); }
#endif
    static int First() { return 0; }    // (FITTED: one inline call more between V11's look-up and its price)
    Base_GuildController(int a, int b);
    // FUNCTION 0x0045c8c0
    virtual ~Base_GuildController()
    {
    }
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
    virtual void V11();
    virtual int V12(int a);
#if VERSION >= V1_0_0_26
    virtual bool V13(const CYString **out);
#else
    virtual bool V13(const char **out);
#endif
    virtual void V14();
#if VERSION <= 8
    // The type of entry i of what the building offers, 0 when there is none.
    unsigned Item(int i)
    {
        unsigned id = 0;
        Cost_0045da10 *y = GetBuilding()->m_80->m_18;
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
        TypeSet_004c2bd0::iterator it;
        it = y->m_4c.FUN_004c2bd0(i);
#else
        TypeSet_004c2bd0::iterator it = y->m_4c.FUN_004c2bd0(i);
#endif
        if (it != y->m_4c.end())
            id = *it;
        return id;
    }
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    // The same through RWTValSet's own end, for 0045c990.
    unsigned Offer(int i)
    {
        unsigned id = 0;
        Cost_0045da10 *y = GetBuilding()->m_80->m_18;
        TypeSet_004c2bd0::iterator it;
        it = y->m_4c.FUN_004c2bd0(i);
        if (it != ((const KeySet_004c2bd0 *)&y->m_4c)->End())
            id = *it;
        return id;
    }
#endif
#endif
#if VERSION >= V1_0_0_26
    int FUN_0045c8d0(int i, CYString *out);
#else
    int FUN_0045c8d0(int i, char *out);
#endif
    bool FUN_0045c990(int i);
#if VERSION > 8
    bool FUN_0045ca50(int i, int *out);
#else
    int FUN_0045ca50(int i, int *out);
#endif
    void FUN_0045d300(CYString *s);
    void FUN_0045d380(CYString *s, int i);
    void FUN_0045d450(int i);
};


unsigned long FUN_0045da10(Obj_00477450 *o, int i);

#if VERSION <= 8
inline void Base_GuildController::Enable(int id, int on)
{
    m_14->v8(id, on);
}

inline void Base_GuildController::Set(int id, int what, int a, int b)
{
    m_14->v11(id, what, a, b);
}

inline bool IsType(unsigned long type)
{
    return type != 0;
}
#endif

#if VERSION > 8
#define make_pair(a, b) pair<unsigned long, int>(a, b)      // (no copy of make_pair in the program)
#endif

// FUNCTION 0x0045c730
Base_GuildController::Base_GuildController(int a, int b) : Base_BuildingController(a, b)
{
#if VERSION > 8
    if (0) { std::set<unsigned long>::iterator i; }      // FITTED: no code; the object keeps the copy the program has
#endif
#if VERSION > 8
    Obj_00477450 *o = GetBuilding();
    List_0054d8d0 *list = o->m_94.FUN_0054d8d0(100);
#else
    List_0054d8d0 *list = GetBuilding()->m_94.FUN_0054d8d0(100);
#endif
    if (list) {
#if VERSION > 8
        for (At_0054d8d0 p = FIRST_0054d8d0(list); p != LAST_0054d8d0(list); ++p)
#else
        for (At_0054d8d0 p = FIRST_0054d8d0(list); p != LAST_0054d8d0(list); p++)
#endif
#if VERSION > 8
            AddKey(std::make_pair((*p).m_00->m_60, 1));
#else
            AddKey(std::make_pair(p->m_00->m_60, 1));
#endif
    }
}

#if VERSION >= V1_0_0_26
#pragma auto_inline(off)     // the callers call it
#endif
// FUNCTION 0x0045c8d0
#if VERSION >= V1_0_0_26
int Base_GuildController::FUN_0045c8d0(int i, CYString *out)
#else
int Base_GuildController::FUN_0045c8d0(int i, char *out)
#endif
{
#if VERSION >= V1_0_0_26
    out->clear();
#else
    *out = 0;
#endif
    unsigned id = Item(i);
    GameDescData *t;
#if VERSION >= V1_0_0_26
    if (IsType(id)) {
        t = gG_006fa8b4->Rec(id);
        if (t)
            *out = *t->Name();
    }
    return IsType(id) && t != 0;
#else
    if (id != 0) {
        t = gG_006fa8b4->Rec(id);
        if (t)
            t->FUN_0053b3e0(out);
    }
    return id != 0 && t != 0;
#endif
}

#if VERSION >= V1_0_0_26
#pragma auto_inline()
#endif
// FUNCTION 0x0045c990
bool Base_GuildController::FUN_0045c990(int i)
{
#if VERSION > 8
    int v;
    bool r = false;
    FUN_0045ca50(i, &v);
    if (v <= FUN_00416750(FUN_00415740())->v7(0x505041))
        r = true;
    return r;
#else
    bool r = false;
    int v = 0;
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    unsigned id = Offer(i);
#else
    unsigned id = Item(i);
#endif
    if (id != 0) {
        Table_0053be00 *list = gG_006fa8b4;
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
        GameDescData *t = ((ItemTable_0045c990 *)list)->FindItem(id);
#else
        GameDescData *t = list->Rec(id);
#endif
        if (t)
            v = t->m_18->m_08;
    }
    if (v <= FUN_00416750(FUN_00415740())->v7(0x505041))
        r = true;
    return r;
#endif
}

// FUNCTION 0x0045ca50
#if VERSION > 8
bool
#else
int
#endif
Base_GuildController::FUN_0045ca50(int i, int *out)
{
    *out = 0;
    unsigned id = Item(i);
    GameDescData *t;
    if (id != 0) {
        t = gG_006fa8b4->Rec(id);
        if (t)
            *out = t->m_18->m_08;
    }
    return id != 0 && t != 0;
}

// FUNCTION 0x0045cb10
int Base_GuildController::V12(int a)
{
    Obj_00477450 *o = GetBuilding();
    return o->FUN_00426140(0);
}

// FUNCTION 0x0045cb30
#if VERSION >= V1_0_0_26
bool Base_GuildController::V13(const CYString **out)
#else
bool Base_GuildController::V13(const char **out)
#endif
{
    return false;
}

#if VERSION <= 8
// FUNCTION 0x0045cb40
void Base_GuildController::V14()
{
#if VERSION >= V1_0_0_26
    Window()->SetNumber(0x1f53, V12(0), 0);
#else
    char buf[32];
    FUN_005e87cd(buf, "%d", V12(0));
    m_14->v11(0x1f53, 0xf, 0, (int)buf);
#endif
}
#endif

// FUNCTION 0x0045cb80
void Base_GuildController::V11()
{
#if VERSION < V1_0_0_26
    char buf[64];
    char *p = buf;
#endif
    Obj_00477450 *o = GetBuilding();
    int have = o->FUN_00541860(0x1425041, 0);
    if (have == 0) {
        Enable(0x1f48, 0);
        Enable(0x1f51, 0);
        Enable(0x1f56, 0);
        Enable(0x1f57, 0);
        return;
    }
    if (FUN_00485fd0()->FUN_0048d5b0(o->Id()) & 2) {
        Enable(0x1f48, 0);
        Enable(0x1f51, 0);
        Enable(0x1f56, 1);
        Progress_0045cb80 bar;
        bar.m_00 = 7;
        bar.m_08 = 0;
        bar.m_04 = 0;
        bar.m_0c = 1;
        m_14->v11(0x1f56, 0x29, 0, (int)&bar);
        Enable(0x1f57, 0);
        return;
    }
    {
    int start = o->FUN_00541860(0x38425041, 0);
    int busy = o->FUN_00541860(0xd425041, 0);
    if (busy) {
#if VERSION >= V1_0_0_26
        Cost_0045c8d0 *cost = gG_006fa8b4->Rec(o->FUN_00541860(0xe425041, 0))->Cost();
#else
        Cost_0045c8d0 *cost = gG_006fa8b4->Rec(o->FUN_00541860(0xe425041, 0))->m_18;
#endif
        Enable(0x1f48, 0);
        Enable(0x1f51, 0);
        CYString text;
        Enable(0x1f57, 1);
        int key;
        if (o->m_04.FUN_004c1980(0xc425041, &key) && cost->m_64 != 0)
            text = FUNC_004b3a70()->FUN_004b47a0(key, cost->m_64);
#if VERSION >= V1_0_0_26
        Window()->SetString(0x1f57, &text);
#else
        if (text.length() != 0)
            m_14->v11(0x1f57, 0xf, 0, (int)text.data());
        else
            m_14->v11(0x1f57, 0xf, 0, 0);
#endif
        Enable(0x1f56, 1);
        Progress_0045cb80 bar;
        bar.m_00 = 7;
        bar.m_04 = gG_006fa894 - start;
        bar.m_08 = 0;
        bar.m_0c = busy;
#if VERSION >= V1_0_0_26
        Window()->v11(0x1f56, 0x29, 0, (int)&bar);
        Window()->v11(0x1f56, 8, 0, 0);
#else
        m_14->v11(0x1f56, 0x29, 0, (int)&bar);
        m_14->v11(0x1f56, 8, 0, 0);
#endif
    } else {
#if VERSION >= V1_0_0_26
    Window()->v8(0x1f56, 0);
    Window()->v8(0x1f57, 0);
    Window()->v8(0x1f48, 1);
#else
    m_14->v8(0x1f56, 0);
    m_14->v8(0x1f57, 0);
    m_14->v8(0x1f48, 1);
#endif
    Level_0045cb80 *level = m_18;
    unsigned long id = FUN_0045da10(o, 0);
    int on = o->FUN_004261c0() == 0 && !level->FUN_00480720(id);
#if VERSION >= V1_0_0_26
    const CYString *text = 0;
    if (on)
        on = !V13(&text);
    Window()->v11(0x1f48, 10, on == 0, 0);
    if (on) {
        CYString name;
        FUN_0045c8d0(0, &name);
        FUN_v26_004d3ae0(&g_v26_0067ede8, &FUN_00415740()->FUN_00416790(0x11), name.print());
        text = &g_v26_0067ede8;
    } else if (!text) {
        text = &FUN_00415740()->FUN_00416790(0x13);
    }
    Window()->SetString(0x1f48, text);
    if (on) {
#if VERSION > 8
        if (!FUN_0045c990(0))
#else
        if (!CanPay())
#endif
            g_v26_0067ede8 = "\001FF0000";
        else
            g_v26_0067ede8.clear();
#if VERSION > 8
        int cost = 0;
        FUN_0045ca50(0, &cost);
#else
        int cost;
        FUN_0045ca50(First(), &cost);
#endif
        FUN_v26_004d3b50(&g_v26_0067ede8, "%d", cost);
        m_14->SetString(0x1f51, g_v26_0067ede8);
    }
#else
    const char *text = 0;
    if (on)
        on = !V13(&text);
    m_14->v11(0x1f48, 10, on == 0, 0);
    if (on) {
        char name[32];
        FUN_0045c8d0(0, name);
        FUN_005e87cd(buf, FUN_00415740()->FUN_00416790(0x11), name);
        text = buf;
    } else if (!text) {
        text = FUN_00415740()->FUN_00416790(0x13);
    }
    m_14->v11(0x1f48, 0xf, 0, (int)text);
    if (on) {
        if (!CanPay()) {
            FUN_005e87cd(buf, "\001FF0000");
            p = buf + strlen(buf);
        }
        int cost;
        FUN_0045ca50(0, &cost);
        FUN_005e87cd(p, "%d", cost);
        m_14->v11(0x1f51, 0xf, 0, (int)buf);
    }
#endif
    Enable(0x1f51, on);
    }
    }
}

// FUNCTION 0x0045d120
void Base_GuildController::V1()
{
    V11();
    V14();
    Base_BuildingController::V1();
}

// FUNCTION 0x0045d140
bool Base_GuildController::V2(int a, int b, CYString *c)
{
    bool r = Base_BuildingController::V2(a, b, c);
#if VERSION > 8
    if (r && a == 0x1f48) {
#else
    const int &id = a;
    if (r && id == 0x1f48) {
#endif
#if VERSION > 8
        Host_004bc2e0 *val = m_14->m_04;
        Control_004bc2e0 *control = val->FUN_004bc2e0(a);
#else
        Control_004bc2e0 *control = m_14->m_04->FUN_004bc2e0(a);
#endif
        FUN_00415740();
        if (!control->v10()) {
            FUN_0045d300(c);
            FUN_0045d380(c, 0);
        }
    }
    return r;
}

// FUNCTION 0x0045d300
void Base_GuildController::FUN_0045d300(CYString *s)
{
#if VERSION < V1_0_0_26
    char buf[256];
#endif
    Obj_00477450 *o = GetBuilding();
    if (o) {
#if VERSION >= V1_0_0_26
        FUN_v26_004d3b70(s, &FUN_00415740()->FUN_00416790(9), o->FUN_00426140(0) + 1, o->FUN_004261a0());
#else
        FUN_005e87cd(buf, FUN_00415740()->FUN_00416790(9), o->FUN_00426140(0) + 1, o->FUN_004261a0());
        *s += buf;
#endif
    }
}

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_004969f0 {
    Part_v1522_004969f0 *Same();
};
// FUNCTION v1522 0x004969f0
Part_v1522_004969f0 *Part_v1522_004969f0::Same()
{
    return this;
}
#endif

// FUNCTION 0x0045d380
void Base_GuildController::FUN_0045d380(CYString *s, int i)
{
    int v;
    if (FUN_0045ca50(i, &v)) {
#if VERSION >= V1_0_0_26
        FUN_v26_004d3b70(s, &FUN_00415740()->FUN_00416790(0), v);
#else
        char buf[32];
        FUN_005e87cd(buf, FUN_00415740()->FUN_00416790(0), v);
        *s += buf;
#endif
    }
}

// FUNCTION 0x0045d450
void Base_GuildController::FUN_0045d450(int i)
{
    Obj_00477450 *o = GetBuilding();
    unsigned long id = FUN_0045da10(o, i);
    if (IsType(id)) {
        Point2 pos;
#if VERSION > 8
        o->V57(&pos);
#else
        o->GetPosition(&pos);
#endif
        IdMap_004c1700 *counts = new IdMap_004c1700;
#if VERSION > 8
        const int &player = o->m_70;
        const unsigned long &owner = o->m_60;
#else
        const int &player = o->GetPlayer();
        const unsigned long &owner = o->GetOwner();
#endif
        FUN_004955d0(FUN_0045de90(), id, 8, pos, player, 3, 0, *counts, owner);
        delete counts;
    }
}

#if VERSION >= V1_0_0_26
inline void Tell(const CYString &text, int player, int kind)
{
    FUN_00479dc0(text, player, kind);
}
#endif

// FUNCTION 0x0045d650
int Base_GuildController::V3(int a)
{
    int r = 0;
    switch (a) {
    case 0x1f48:
#if VERSION > 8
        int v;
        FUN_0045ca50(0, &v);      // LIKELY: FUN_0045c990 in line
        if (v <= FUN_00416750(FUN_00415740())->v7(0x505041)) {
#else
        if (CanPay()) {
#endif
            FUN_0045d450(0);
            V11();
        } else {
            gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
#if VERSION >= V1_0_0_26
            Tell(FUN_00415740()->FUN_00416790(0x1f), FUN_00477450(this)->m_70, 1);
#else
            FUN_00479dc0(FUN_00415740()->FUN_00416790(0x1f), FUN_00477450(this)->m_70, 1);
#endif
        }
        break;
    case 0x1f49: {
        Obj_00477450 *o = FUN_00477450(this);
        int message = 0;
#if VERSION > 8
        switch ((unsigned)((const Pair_0043f3e0 *)o->m_80)->Second() & 0xffffff) {     // (the type, by the name of 016's getter: its own has no free place)
#else
        switch (o->m_80->GetType() & 0xffffff) {
#endif
        case 0x4f4241:
            message = 0x37365041;
            break;
        case 0x504241:
            message = 0x38365041;
            break;
        case 0x514241:
            message = 0x39365041;
            break;
        case 0x524241:
            message = 0x32375041;
            break;
        case 0x544241:
            message = 0x30375041;
            break;
        case 0x554241:
            message = 0x31375041;
            break;
        case 0x594241:
            message = 0x36365041;
            break;
        }
#if VERSION > 7
        r = Open_v1512_0047c5c0(message, 0);
#else
        FUN_00415740()->FUN_00416620(message, o, 0, 0);
        r = 1;
#endif
        break;
    }
    default:
        r = Base_BuildingController::V3(a);
        break;
    }
    return r;
}

// FUNCTION 0x0045d810
void Base_GuildController::V7(int a, int b, int c, int d)
{
    switch ((unsigned)c) {
    case 0x505041:
        V11();
        break;
    case 0x435358:
    case 0x1425041:
    case 0x1435358:
        V11();
        V14();
        FUN_0045ba00();
        if ((unsigned)c == 0x435358)
            {
#if VERSION > 8
                AddKey(std::make_pair(((Unit_0054d8d0 *)d)->m_60, 1));
#else
                Pair_KH p;
                p = std::make_pair(((Unit_0054d8d0 *)d)->m_60, 1);
                m_04.insert(p);
#endif
            }
        else if ((unsigned)c == 0x1435358) {
#if VERSION > 8
            ((Base_UnitListController *)this)->RemoveKey(std::make_pair((unsigned long)d, 1));
#else
            Pair_KH p;
            p = std::make_pair((unsigned long)d, 1);
            m_04.remove(p);
#endif
        }
        break;
    case 0x2425041:
        Slot8();
        break;
    case 0x3435358:
    case 0xb435358:
        V11();
        V14();
        break;
    case 0x9435358:
        if (FUN_00477450(this)->FUN_00541860(0xd425041, 0))
            V11();
        break;
    case 0xd425041:
        V11();
        break;
    }
    Base_BuildingController::V7(a, b, c, d);
}



#if VERSION > 8
// FUNCTION 0x0045cb40
void Base_GuildController::V14()
{
#if VERSION >= V1_0_0_26
#undef Window
    ((Class_Base_14 *)StatsWindowController::Window())->SetNumber(0x1f53, V12(0), 0);
#else
    char buf[32];
    FUN_005e87cd(buf, "%d", V12(0));
    m_14->v11(0x1f53, 0xf, 0, (int)buf);
#endif
}
#endif

// FUNCTION 0x0045da10
unsigned long FUN_0045da10(Obj_00477450 *o, int i)
{
    unsigned long r = 0;
    Cost_0045da10 *y = o->m_80->m_18;
    TypeSet_004c2bd0::iterator it;
    it = y->m_4c.FUN_004c2bd0(i);
    if (it != y->m_4c.end())
#if VERSION > 8
        r = ID_AT(it);
#else
        r = *it;
#endif
    return r;
}

#if VERSION > 8
// AT v1522 0x00496a70 ??Cconst_iterator@?$_Tree@V?$_Tset_traits@PAUItem_v1522_00496a70@@U?$less@PAUItem_v1522_00496a70@@@std@@V?$allocator@PAUItem_v1522_00496a70@@@3@$0A@@s
// (nothing calls it; whose it is: NOT KNOWN; FITTED)
class Class_0052d710;
template <class T> class Counted {          // (declared here for the name alone: src/common/counted.h; a later file needs the * of this map's iterator, which stands at 00496a30: FITTED)
    T *m_00;
    int *m_04;
};
#if BUILD_OF_9 == 1
// (another map's here: the program has the players' map's copy of the * in the network library, at 00588140. The name is made up.)
class Class_v1524_00495c70;
typedef std::map<unsigned long, Counted<Class_v1524_00495c70> > Map_v1522_00496a70;
#else
typedef std::map<unsigned long, Counted<Class_0052d710> > Map_v1522_00496a70;
#endif
typedef Map_v1522_00496a70::const_iterator It_v1522_00496a70;
typedef Map_v1522_00496a70::_Mybase Tree_v1522_00496a70;
template <> __declspec(dllimport) __forceinline Tree_v1522_00496a70::reference Tree_v1522_00496a70::_Myval(Tree_v1522_00496a70::_Nodeptr p) { return p->_Myval; }      // (no copy)
template It_v1522_00496a70::pointer It_v1522_00496a70::operator->() const;
#endif
