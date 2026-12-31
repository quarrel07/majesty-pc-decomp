// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /GR
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj122 of the link (config/1.0.0.4/sources.tsv).
// AT 0x006548f0 ?_Nil@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@1PAU_Node@12@A
// AT 0x006fa898 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@1IA
// AT 0x0045c730 ??0Base_GuildController@@QAE@HH@Z
// AT 0x0045b8d0 ??1Base_BuildingController@@UAE@XZ
// AT 0x0045d120 ?V1@Base_GuildController@@UAEXXZ
// AT 0x0045d140 ?V2@Base_GuildController@@UAE_NHHPAVRWCString@@@Z
// AT 0x0045d650 ?V3@Base_GuildController@@UAEHH@Z
// AT 0x0045d810 ?V7@Base_GuildController@@UAEXHHHH@Z
// AT 0x00532caa ?replace@RWCString@@QAEAAV1@IIPBDI@Z
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x005e878c _atexit
// AT 0x00655754 _?$S50@?6??FUN_004753c0@@YAXPAVUnit_004753c0@@@Z@4EA
// AT 0x00655728 _?gAAR_00655728@?6??FUN_004753c0@@YAXPAVUnit_004753c0@@@Z@4VClass_005c7a30@@A
// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include <istream>
#include "common/angle.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <string.h>
#include <utility>
#include <map>
#include "rw/cstring.h"
#include "rw/tvslist.h"
#include "rw/tvmap.h"
#include "cglib/CYString.h"
#if VERSION > 8
#include <set>
#endif
#include "common/scriptcall.h"
#pragma hdrstop
#include <math.h>
#include <windows.h>
#include <complex>
#include <vector>
#include "common/desctable.h"

#if VERSION > 8
#define Pair_00485af0 Point2        // (the copy constructor the program has is the one of this type)
#endif
struct Pair_00485af0 {
    int x, y;
    Pair_00485af0() {}
    Pair_00485af0(const Pair_00485af0 &o) { x = o.x; y = o.y; }
};

// What the unit at +0x80 of a unit points at: its type code (three letters and a number).
struct Type_00474620 {
    int m_00;
    unsigned m_04;
};
class Unit_00540ce0 {
public:
    virtual void vf_00();
    virtual void vf_01();
    virtual void vf_02();
    virtual void vf_03();
    virtual void vf_04();
    virtual void vf_05();
    virtual void vf_06();
    virtual int vf_07();
    virtual void vf_08();
    virtual void vf_09();
    virtual void vf_0a();
    virtual void vf_0b();
    virtual void vf_0c();
    virtual void vf_0d();
    virtual void vf_0e();
    virtual void vf_0f();
    virtual void vf_10();
    virtual void vf_11();
    virtual void vf_12();
    virtual void vf_13();
    virtual void vf_14();
    virtual void vf_15();
    virtual void vf_16();
    virtual void vf_17();
    virtual void vf_18();
    virtual void vf_19();
    virtual void vf_1a();
    virtual void vf_1b();
    virtual void vf_1c();
    virtual void vf_1d();
    virtual void vf_1e();
    virtual void vf_1f();
    virtual void vf_20();
    virtual void vf_21();
    virtual void vf_22();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int vf_23();
    int FUN_00541860(int a, int b);
    char m_pad[VERSION > 8 ? 0x8c : 0x7c];
    Type_00474620 *m_80;
};
// The list's iterator: a pointer to the link that points at the current node.
// The list of units: head, link of the first node, link of the last, count.
struct UnitValue_00417670 {
    int m_00;
    Unit_00540ce0 *m_04;
#if VERSION > 8
    __declspec(dllimport) __forceinline Unit_00540ce0 *Unit() const { return m_04; }          // (FITTED: no copy)
#else
    Unit_00540ce0 *Unit() const { return m_04; }
#endif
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
// The map on screen (GS_Level.cpp: GS_Level), as far as used here.
class Class_Base_18 {
public:
    bool FUN_00480720(unsigned k);
    char m_pad[VERSION > 8 ? 0x8c : 0x84];
    Class_00539060_obj *m_84;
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

class Class_00415740 {
public:
    CYText FUN_00416790(int id);
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
};

// Rogue Wave's string class; its members are in a DLL.

// Class_005c7d40: built from a name, gives an int (a game setting looked up by name).
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
    ~Class_005c7d40();
    int FUN_005c7d70();
    int m_00;
    int m_04;
};

class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7c90();
    void FUN_005c7ab0(class Unit_004753c0 *unit);
    void FUN_005c7ce0();
#if VERSION >= V1_0_0_26
    int m_00[VERSION > 8 ? 15 : 11];
#else
    int m_00[VERSION > 8 ? 15 : 11];
#endif
};

// The dialog object at offset 0x14 of the base class.
class Class_004bc2e0 {
public:
    class Item_004bc2e0 *FUN_004bc2e0(int id);
};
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
    virtual void v8(int id, int value);
    virtual void v9();
    virtual void v10();
#if VERSION >= V1_0_0_26
    virtual void v26_0b_0();
    virtual void v26_0b_1();
    virtual void v26_0b_2();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_38();
#endif
#endif
    virtual void v26_0b_3();
    virtual void v26_0b_4();
    virtual void v26_0b_5();
    virtual void v26_0b_6();
    virtual void v26_0b_7();
    virtual void v26_0b_8();
    virtual void SetString(int id, const CYString &s);
    virtual void SetText(int id, const CYString *s);
    virtual void v26_0b_11();
    virtual void SetNumber(int id, int n, int a);
    virtual void v26_0b_13();
    virtual void v26_0b_14();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_6c();
    virtual void v1522_70();
#endif
#endif
#endif
    virtual int v11(int a, int b, int c, int d);
    Class_004bc2e0 *m_04;
};

// One control of the dialog.
class Item_004bc2e0 {
public:
    virtual void vf_00();
    virtual void vf_01();
    virtual void vf_02();
    virtual void vf_03();
    virtual void vf_04();
    virtual void vf_05();
    virtual void vf_06();
    virtual void vf_07();
    virtual void vf_08();
    virtual void vf_09();
#if VERSION >= V1_0_0_26
    virtual void v26_0a_0();
    virtual void v26_0a_1();
#endif
    virtual bool vf_0a();
};

// A name table entry (NameGeneratorManager.cpp) and the unit's property map.
class Obj_004b3a70 {
public:
#if VERSION >= V1_0_0_26
    const CYString *FUN_004b47a0(int a, unsigned key);
#else
    const char *FUN_004b47a0(int a, unsigned key);
#endif
};
Obj_004b3a70 *FUNC_004b3a70();
class Table_004c1980 {
#if VERSION > 8
public:
    unsigned long Value_v1522(unsigned long key) const;
#else
public:
#endif
    bool FUN_004c1980(unsigned key, int *out);
    char m_pad[VERSION > 8 ? 0x6c : 0x5c];
};

struct Node_004c2bd0 {
    char m_pad[0xc];
    unsigned long m_0c;
};
struct Iter_004c2bd0 {
    Iter_004c2bd0() {}
    Node_004c2bd0 *m_00;
};
#if VERSION > 8
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };    // as in src/common/proptable.h
#endif
class Class_004c2bd0 {
public:
#if VERSION > 8
    typedef std::set<unsigned long> Set;
    Set::iterator FUN_004c2bd0(int n);
    __declspec(dllimport) __forceinline Set::iterator end() { return (Set::iterator &)((std::map<unsigned long, long, IdLess_v1522, std::allocator<long> > &)m_00).end(); }       // FITTED: no copy of it, and 009's name: neither has a free place
    Set m_00;
#else
    Iter_004c2bd0 FUN_004c2bd0(int n);
    int m_00;
    Node_004c2bd0 *m_04;
#endif
};
class Class_Y {
public:
#if VERSION > 8
    char m_pad[0x5c];
#else
    char m_pad[0x4c];
#endif
    Class_004c2bd0 m_4c;
};
class Class_80 {
public:
    char m_pad[0x18];
    Class_Y *m_18;
};

// The building the dialog shows.
class Obj_00477450 {
public:
    virtual void vf_00();
    virtual void vf_01();
    virtual void vf_02();
    virtual void vf_03();
    virtual void vf_04();
    virtual void vf_05();
    virtual void vf_06();
    virtual int vf_07();
    int FUN_00426140(int a);
    int FUN_004261c0();
    int Id() const { return m_60; }
    int FUN_00541860(int a, int b);
    Pair_00485af0 FUN_0054bf40();
    Table_004c1980 m_04;
    int m_60;
    char m_pad64[0x1c];
    Class_80 *m_80;
    Class_Base_18 *m_84;
};

// A record of the name map: its description at +0x18, whose key for the name table is at +0x64.
struct Info_0045c8d0 {
    char m_pad[0x64];
    int m_64;
    int Names() const { return m_64; }
};
class GameDescData {
public:
    Info_0045c8d0 *GetInfo() { return m_18; }
    char m_pad[0x18];
    Info_0045c8d0 *m_18;
};
class Class_006fa8b4 : public DescTable<GameDescData> {
public:
    bool ValidRec(const RecIter &i) { return i != EndRec(); }
#if VERSION <= 8
    GameDescData *Find(unsigned int code) { RecIter i = LookRec(code); if (ValidRec(i)) return (*i).second; return 0; }
#endif
};

class GSMessageManager {
public:
    unsigned int FUN_0048d5b0(int id) const;
};
GSMessageManager *__cdecl FUN_00485fd0();

class Class_006557f4 {
public:
    void FUN_00479d90(int a, int b, int c);
};

class Base_BuildingController;

extern "C" {
extern Class_006557f4 *gG_006557f4;
extern Class_006fa8b4 *gG_006fa8b4;
int gC_00655758;
extern int gG_006fa894;
extern char g_00641bb0[];
void __cdecl FUN_00479dc0(CYText s, int a, int b);
int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
Class_00415740 *__cdecl FUN_00415740(void);
Class_00416750 *__fastcall FUN_00416750(Class_00415740 *p);
Obj_00477450 *__fastcall FUN_00477450(Base_BuildingController *p);
void __cdecl FUN_0056f450(int a, int b, int c, int d);
void __cdecl FUN_00485af0(int a, int b, Pair_00485af0 c);
}

// What a control shows as a progress clock.
struct Msg_00473530 {
    int type;
    int v1;
    int v2;
    int v3;
    int v4;
};

class DialogController {
public:
#if VERSION > 8        // (one accessor for all the pages: the program has not enough copies for one of each class)
    Class_Base_14 *Window() { return *(Class_Base_14 **)((char *)this + 0x24); }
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
    virtual ~StatsWindowController();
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
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
#if VERSION > 8
    char m_v1522_14[0x10];
#endif
    Class_Base_14 *m_14;
    Class_Base_18 *m_18;
};

class Base_GuildController : public Base_BuildingController {
public:
    Base_GuildController(int a, int b);
    virtual ~Base_GuildController() {}
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
    virtual void V11();
    virtual int V12(int a);
    virtual bool V13(const CYString **out);
    virtual void V14();
#if VERSION >= V1_0_0_26
    bool FUN_0045c8d0(int i, CYString *out);
#else
    bool FUN_0045c8d0(int i, char *out);
#endif
    bool FUN_0045ca50(int i, int *out);
    void FUN_0045d300(CYString *s);
    void FUN_0045d380(CYString *s, int i);
    void FUN_0045d450(int i);
    void Enable(int id, int on) { m_14->v8(id, on); }
#if VERSION <= 8
    Class_Base_14 *Window() const { return m_14; }
#endif
};
#if VERSION > 8
// (no copy in the program)
#define Enable(id, on) m_14->v8((id), (on))
#endif

class WarGuildController : public Base_GuildController {
public:
    WarGuildController(int a, int b);
#if VERSION > 8
    virtual ~WarGuildController() {}         // in the class: its copy and the deleting destructor follow the constructor
#endif
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
    virtual void V11();
    virtual int V12(int a);
    virtual void V14();
    void FUN_00474570();
    void FUN_00474620(int *first, int *second);
};


// FUNCTION 0x00474320
WarGuildController::WarGuildController(int a, int b) : Base_GuildController(a, b)
{
}
#if VERSION > 8
// INLINE v1522 0x004b2ce0 ??1WarGuildController@@UAE@XZ
#endif

#if VERSION >= V1_0_0_26
// From 1.0.0.26 on the window takes the counts as numbers.
class Window_v26_00474370 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08(int id, int flag);
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_38();
#endif
#endif
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23(int id, int value, int c);
};

// FUNCTION 0x00474370
void WarGuildController::V14()
{
    int v = V12(1);
    ((Window_v26_00474370 *)m_14)->v23(0x1f0d, v, 0);
    int first, second;
    FUN_00474620(&first, &second);
    int count2 = V12(2);
    int count0 = V12(0);
    int has2 = first || count2;
    int has0 = second || count0;
    int only2 = has2 && !has0;
    int only0 = !has2 && has0;
    int both = has2 && has0;
    ((Window_v26_00474370 *)m_14)->v08(0x1f0e, only2 || only0);
    ((Window_v26_00474370 *)m_14)->v08(0x1f18, both);
    if (only2)
        ((Window_v26_00474370 *)m_14)->v23(0x1f13, count2, 0);
    else if (both)
        ((Window_v26_00474370 *)m_14)->v23(0x1f1c, count2, 0);
    ((Window_v26_00474370 *)m_14)->v08(0x1f13, only2);
    ((Window_v26_00474370 *)m_14)->v08(0x1f12, only2);
    ((Window_v26_00474370 *)m_14)->v08(0x1f1c, both);
    ((Window_v26_00474370 *)m_14)->v08(0x1f1a, both);
    if (only0)
        ((Window_v26_00474370 *)m_14)->v23(0x1f14, count0, 0);
    else if (both)
        ((Window_v26_00474370 *)m_14)->v23(0x1f1b, count0, 0);
    ((Window_v26_00474370 *)m_14)->v08(0x1f14, only0);
    ((Window_v26_00474370 *)m_14)->v08(0x1f11, only0);
    ((Window_v26_00474370 *)m_14)->v08(0x1f1b, both);
    ((Window_v26_00474370 *)m_14)->v08(0x1f19, both);
}
#else
// FUNCTION 0x00474370
void WarGuildController::V14()
{
    char buf[32];
    FUN_005e87cd(buf, g_00641bb0, V12(1));
    m_14->v11(0x1f0d, 0xf, 0, (int)buf);
    int first, second;
    FUN_00474620(&first, &second);
    int count2 = V12(2);
    int count0 = V12(0);
    int has2 = first || count2;
    int has0 = second || count0;
    int only2 = has2 && !has0;
    int only0 = !has2 && has0;
    int both = has2 && has0;
    m_14->v8(0x1f0e, only2 || only0);
    m_14->v8(0x1f18, both);
    FUN_005e87cd(buf, g_00641bb0, count2);
    if (only2)
        m_14->v11(0x1f13, 0xf, 0, (int)buf);
    else if (both)
        m_14->v11(0x1f1c, 0xf, 0, (int)buf);
    m_14->v8(0x1f13, only2);
    m_14->v8(0x1f12, only2);
    m_14->v8(0x1f1c, both);
    m_14->v8(0x1f1a, both);
    FUN_005e87cd(buf, g_00641bb0, count0);
    if (only0)
        m_14->v11(0x1f14, 0xf, 0, (int)buf);
    else if (both)
        m_14->v11(0x1f1b, 0xf, 0, (int)buf);
    m_14->v8(0x1f14, only0);
    m_14->v8(0x1f11, only0);
    m_14->v8(0x1f1b, both);
    m_14->v8(0x1f19, both);
}
#endif

#if VERSION >= V1_0_0_26
// From 1.0.0.26 on the price is one string object, shared, and the window is handed it whole.
extern CYString g_v26_0067ede8;
int __cdecl FUN_v26_004d3ae0(CYString *out, const CYString *fmt, ...);
int __cdecl FUN_v26_004d3b50(CYString *out, const char *fmt, ...);
// The price, in red when there is not enough gold for it.
#if VERSION > 8
#define PutPrice(cost, count) \
    if (cost > count) \
        g_v26_0067ede8 = "\001FF0000"; \
    else \
        g_v26_0067ede8.clear(); \
    FUN_v26_004d3b50(&g_v26_0067ede8, "%d", cost)
#else
inline void PutPrice(const int &cost, int count)
{
    if (cost > count)
        g_v26_0067ede8 = "\001FF0000";
    else
        g_v26_0067ede8.clear();
    FUN_v26_004d3b50(&g_v26_0067ede8, "%d", cost);
}
#endif
class Window_v26_00474570 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
#if VERSION > 8
#if BUILD_OF_9 <= 2
#else
    virtual void v12();
#endif
#else
    virtual void v12();
#endif
    virtual void v13();
    virtual void v14();
#if VERSION > 8
    virtual void v1522_3c();
#endif
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20(int id, CYString *s);
};
#endif

#if VERSION >= V1_0_0_26 && VERSION < 9
#if VERSION > 8
__forceinline
#else
inline
#endif
void ShowPrice_v26(WarGuildController *c)
{
    int count = FUN_00416750(FUN_00415740())->v7(0x505041);
    if (gC_00655758 > count) {
        g_v26_0067ede8 = "\001FF0000";
    } else {
        if (g_v26_0067ede8.isWide())
            g_v26_0067ede8.wide_[0] = 0;
        else
            g_v26_0067ede8.narrow_[0] = 0;
        g_v26_0067ede8.length_ = 0;
    }
    FUN_v26_004d3b50(&g_v26_0067ede8, "%d", gC_00655758);
    ((Window_v26_00474570 *)c->m_14)->v20(0x1181, &g_v26_0067ede8);
    int none = FUN_00477450(c)->FUN_00426140(0) == 0;
    c->m_14->v11(0x1f49, 10, none, 0);
}
#endif

// FUNCTION 0x00474570
void WarGuildController::FUN_00474570()
{
#if VERSION > 8
    WarGuildController *c = this;
    int count = FUN_00416750(FUN_00415740())->v7(0x505041);
    if (gC_00655758 > count) {
        g_v26_0067ede8 = "\001FF0000";
    } else {
        if (g_v26_0067ede8.isWide())
            g_v26_0067ede8.wide_[0] = 0;
        else
            g_v26_0067ede8.narrow_[0] = 0;
        g_v26_0067ede8.length_ = 0;
    }
    FUN_v26_004d3b50(&g_v26_0067ede8, "%d", gC_00655758);
    ((Window_v26_00474570 *)c->m_14)->v20(0x1181, &g_v26_0067ede8);
    int none = FUN_00477450(c)->FUN_00426140(0) == 0;
    c->m_14->v11(0x1f49, 10, none, 0);
#elif VERSION >= V1_0_0_26
    ShowPrice_v26(this);
#else
    char buf[32];
    int count = FUN_00416750(FUN_00415740())->v7(0x505041);
    char *p = buf;
    if (gC_00655758 > count) {
        FUN_005e87cd(buf, "\001FF0000");
        p = buf + strlen(buf);
    }
    FUN_005e87cd(p, g_00641bb0, gC_00655758);
    m_14->v11(0x1181, 0xf, 0, (int)buf);
    int none = FUN_00477450(this)->FUN_00426140(0) == 0;
    m_14->v11(0x1f49, 10, none, 0);
#endif
}

// FUNCTION 0x00474620
void WarGuildController::FUN_00474620(int *first, int *second)
{
    Obj_00477450 *q = FUN_00477450(this);
    *second = 0;
    *first = 0;
    int owner = q->vf_07();
#if VERSION > 8
    Obj_00539060 *list = ((Class_00539060_obj *)Through((Class_Stream_004c0dc0 *)q->m_84->m_84))->FUN_00539060(0, 0);
#else
    Obj_00539060 *list = q->m_84->m_84->FUN_00539060(0, 0);
#endif
    for (Iter_00417670 it = list->First(); it != list->m_0c.end(); ++it) {
        Unit_00540ce0 *u = (*it).Unit();
        if (u->vf_07() == owner && u->FUN_00541860(0x1425041, 0) && u->vf_23() < 3) {
            unsigned kind = u->m_80->m_04 & 0xffffff;
            if (kind == 0x514241)
                *first = 1;
            else if (kind == 0x504241)
                *second = 1;
        }
    }
}

// FUNCTION 0x004746f0
void WarGuildController::V11()
{
    Obj_00477450 *q = FUN_00477450(this);
    Class_00415740 *inst = FUN_00415740();
    Class_Base_18 *level = m_18;
    int built = q->FUN_00541860(0x1425041, 0);
    if (built == 0) {
        Enable(0x1f51, 0);
        Enable(0x1389, 0);
        Enable(0x22ce, 0);
        Enable(5000, 0);
        Enable(0x1f48, 0);
        Enable(0x1752, 0);
        Enable(0x1f56, 0);
        Enable(0x1f57, 0);
    } else if (FUN_00485fd0()->FUN_0048d5b0(q->Id()) & 2) {
        Enable(0x1389, 0);
        Enable(5000, 0);
        Enable(0x1f48, 0);
        Enable(0x1f51, 0);
        Enable(0x1f56, 1);
        Msg_00473530 msg;
        msg.type = 7;
        msg.v2 = 0;
        msg.v1 = 0;
        msg.v3 = 1;
        m_14->v11(0x1f56, 0x29, 0, (int)&msg);
    } else {
    int start = q->FUN_00541860(0x38425041, 0);
    int total = q->FUN_00541860(0xd425041, 0);
    if (total) {
#if VERSION > 8
        Info_0045c8d0 *info = gG_006fa8b4->Rec(q->FUN_00541860(0xe425041, 0))->m_18;
#else
        Info_0045c8d0 *info = gG_006fa8b4->Find(q->FUN_00541860(0xe425041, 0))->m_18;
#endif
        Enable(0x1389, 0);
        Enable(0x22ce, 0);
        Enable(0x1f51, 0);
        Enable(0x1f48, 0);
        Enable(5000, 0);
        Enable(0x1752, 0);
        CYString name;
        int seed;
        if (q->m_04.FUN_004c1980(0xc425041, &seed)) {
#if VERSION > 8
            if (info->m_64)
                name = FUNC_004b3a70()->FUN_004b47a0(seed, info->m_64);
#else
            if (info->Names())
                name = FUNC_004b3a70()->FUN_004b47a0(seed, info->Names());
#endif
#if VERSION >= V1_0_0_26
            if (name.length() != 0 && name.data() != 0) {
                Enable(0x1f57, 1);
                m_14->SetText(0x1f57, &name);
            }
#else
            if (name.length() != 0) {
                Enable(0x1f57, 1);
                m_14->v11(0x1f57, 0xf, 0, (int)name.data());
            }
#endif
        }
        Msg_00473530 msg;
        msg.type = 7;
        msg.v2 = 0;
        msg.v1 = gG_006fa894 - start;
        msg.v3 = total;
        Enable(0x1f56, 1);
        m_14->v11(0x1f56, 0x29, 0, (int)&msg);
        m_14->v11(0x1f56, 8, 0, 0);
    } else {
    int count = FUN_00416750(inst)->v7(0x505041);
    Enable(0x1f56, 0);
    Enable(0x1f57, 0);
    int full = q->FUN_004261c0();
    int first, second;
    FUN_00474620(&first, &second);
#if VERSION < V1_0_0_26
    char buf[64];
#endif
    int cost;
    int on = !full && !level->FUN_00480720(0x314c5641);
    int shown, hidden;
    if (first == 0 && second == 0) {
        shown = 0x1389;
        hidden = 0x22ce;
    } else {
        shown = 0x22ce;
        hidden = 0x1389;
    }
    m_14->v11(shown, 10, on == 0, 0);
    Enable(shown, 1);
    Enable(hidden, 0);
#if VERSION >= V1_0_0_26
    if (on) {
        CYString name;
        FUN_0045c8d0(1, &name);
        if (shown == 0x1389)
            FUN_v26_004d3ae0(&g_v26_0067ede8, &inst->FUN_00416790(0x11), name.print());
        else
            g_v26_0067ede8 = name;
    } else {
        g_v26_0067ede8 = inst->FUN_00416790(0x13);
    }
    m_14->SetString(0x1389, g_v26_0067ede8);
    if (on) {
        FUN_0045ca50(1, &cost);
        PutPrice(cost, count);
        m_14->SetString(0x1f51, g_v26_0067ede8);
    }
#else
    if (on) {
        if (shown == 0x1389) {
            char name[32];
            FUN_0045c8d0(1, name);
            FUN_005e87cd(buf, inst->FUN_00416790(0x11), name);
        } else {
            FUN_0045c8d0(1, buf);
        }
    } else {
        FUN_005e87cd(buf, inst->FUN_00416790(0x13));
    }
    m_14->v11(0x1389, 0xf, 0, (int)buf);
    if (on) {
        FUN_0045ca50(1, &cost);
        char *p = buf;
        if (cost > count) {
            FUN_005e87cd(buf, "\001FF0000");
            p = buf + strlen(buf);
        }
        FUN_005e87cd(p, g_00641bb0, cost);
        m_14->v11(0x1f51, 0xf, 0, (int)buf);
    }
#endif
    Enable(0x1f51, on);
    if (first) {
        on = !full && !level->FUN_00480720(0x314d5641);
        m_14->v11(5000, 10, on == 0, 0);
#if VERSION >= V1_0_0_26
        const CYString *text;
        if (on)
            text = &inst->FUN_00416790(0x12);
        else
            text = &inst->FUN_00416790(0x13);
        m_14->SetText(5000, text);
#else
        if (on)
            FUN_005e87cd(buf, inst->FUN_00416790(0x12));
        else
            FUN_005e87cd(buf, inst->FUN_00416790(0x13));
        m_14->v11(5000, 0xf, 0, (int)buf);
#endif
        Enable(5000, 1);
        if (on) {
            FUN_0045ca50(2, &cost);
#if VERSION >= V1_0_0_26
            PutPrice(cost, count);
            m_14->SetString(0x1752, g_v26_0067ede8);
#else
            char *p = buf;
            if (cost > count) {
                FUN_005e87cd(buf, "\001FF0000");
                p = buf + strlen(buf);
            }
            FUN_005e87cd(p, g_00641bb0, cost);
            m_14->v11(0x1752, 0xf, 0, (int)buf);
#endif
        }
        Enable(0x1752, on);
    } else {
        Enable(5000, 0);
    }
    if (second && !first) {
        on = !full && !level->FUN_00480720(0x31465641);
        m_14->v11(0x1f48, 10, on == 0, 0);
#if VERSION >= V1_0_0_26
        if (on) {
            CYString name;
            FUN_0045c8d0(0, &name);
            m_14->SetString(0x1f48, name);
        } else
            Window()->SetString(0x1f48, inst->FUN_00416790(0x13));
#else
        if (on)
            FUN_0045c8d0(0, buf);
        else
            FUN_005e87cd(buf, inst->FUN_00416790(0x13));
        m_14->v11(0x1f48, 0xf, 0, (int)buf);
#endif
        Enable(0x1f48, 1);
        if (on) {
            FUN_0045ca50(0, &cost);
#if VERSION >= V1_0_0_26
            PutPrice(cost, count);
            m_14->SetString(0x1752, g_v26_0067ede8);
#else
            char *p = buf;
            if (cost > count) {
                FUN_005e87cd(buf, "\001FF0000");
                p = buf + strlen(buf);
            }
            FUN_005e87cd(p, g_00641bb0, cost);
            m_14->v11(0x1752, 0xf, 0, (int)buf);
#endif
        }
        Enable(0x1752, on);
    } else {
        Enable(0x1f48, 0);
    }
    if (first == 0 && second == 0)
        Enable(0x1752, 0);
    }
    }
}




// FUNCTION 0x00474eb0
void WarGuildController::V1()
{
#if VERSION >= V1_0_0_26 && VERSION < 9
    ShowPrice_v26(this);
#else
    FUN_00474570();
#endif
    Base_GuildController::V1();
}

#if VERSION > 8
#define Text(id) FUN_00415740()->FUN_00416790(id)
#else
static CYText Text(int id) { return FUN_00415740()->FUN_00416790(id); }
#endif

// FUNCTION 0x00474f60
bool WarGuildController::V2(int a, int b, CYString *c)
{
    bool ok = Base_GuildController::V2(a, b, c);
    if (ok) {
        FUN_00477450(this);
        Item_004bc2e0 *item = m_14->m_04->FUN_004bc2e0(a);
        Class_00415740 *inst = FUN_00415740();
        switch (a) {
        case 5000:
            ok = true;
            if (item->vf_0a()) {
                *c = inst->FUN_00416790(TEXT_ID(0x10d));
            } else {
                FUN_0045d300(c);
                FUN_0045d380(c, 2);
            }
            break;
        case 0x1f48:
            ok = true;
            if (item->vf_0a())
                *c = inst->FUN_00416790(TEXT_ID(0x10d));
            break;
        case 0x1389:
        case 0x22ce:
            if (item->vf_0a()) {
                *c = inst->FUN_00416790(TEXT_ID(0x10d));
            } else {
                FUN_0045d300(c);
                FUN_0045d380(c, 1);
            }
            break;
        case 0x1f49:
            if (FUN_00477450(this)->FUN_00426140(0) > 0) {
#if VERSION >= V1_0_0_26
                FUN_v26_004d3b70(c, &FUN_00415740()->FUN_00416790(0x1c), gC_00655758);
#else
                char buf[32];
                FUN_005e87cd(buf, FUN_00415740()->FUN_00416790(0x1c), gC_00655758);
                c->replace(c->length(), 0, buf, strlen(buf));
#endif
            } else {
                *c = Text(TEXT_ID(0x103));
            }
            break;
        }
    }
    return ok;
}

// FUNCTION 0x00475110
int WarGuildController::V3(int a)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function stands among the late ones
#endif
    int r = 0;
    Class_00415740 *inst = FUN_00415740();
    int count = FUN_00416750(inst)->v7(0x505041);
    switch (a) {
    case 5000:
        FUN_0045d450(2);
        break;
    case 0x1f11:
    case 0x1f12:
    case 0x1f19:
    case 0x1f1a:
        r = Base_GuildController::V3(0x1f52);
        break;
    default:
        r = Base_GuildController::V3(a);
        break;
    case 0x1389:
    case 0x22ce:
        FUN_0045d450(1);
        break;
    case 0x1f49:
        if (count >= gC_00655758) {
            FUN_0056f450(inst->m_24, 0x505041, gC_00655758, 1);
            Obj_00477450 *q = FUN_00477450(this);
            Pair_00485af0 p = q->FUN_0054bf40();
            FUN_00485af0(3, q->m_60, p);
        } else {
            gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
#if VERSION >= V1_0_0_26
            CYText s = inst->FUN_00416790(0x25);
            FUN_00479dc0(s, -1, 1);
#else
            FUN_00479dc0(inst->FUN_00416790(0x25), -1, 1);
#endif
        }
        break;
    }
    return r;
}

// FUNCTION 0x00475260
void WarGuildController::V7(int a, int b, int c, int d)
{
    switch ((unsigned)c) {
    case 0x435358:
    case 0x505041:
    case 0x1435358:
        FUN_00474570();
        break;
    case 0x2435358:
        V11();
        V14();
        break;
    }
    Base_GuildController::V7(a, b, c, d);
}

#if VERSION > 8
// (FITTED: the program has no free place for a copy of this one)
typedef std::_Tree<std::_Tset_traits<unsigned long, std::less<unsigned long>, std::allocator<unsigned long>, false> > SetTree_v1522;
template <> __declspec(dllimport) __forceinline bool SetTree_v1522::const_iterator::operator!=(const SetTree_v1522::const_iterator &r) const { return !(*this == r); }
template <> inline SetTree_v1522::const_iterator::const_iterator(SetTree_v1522::_Nodeptr p, const SetTree_v1522 *l) : _Ptr(p)
{
    _SCL_SECURE_VALIDATE(l != NULL);
    _Set_container(l);
}
#endif
// FUNCTION 0x00475370
int WarGuildController::V12(int a)
{
    int r = 0;
    Obj_00477450 *q = FUN_00477450(this);
    Class_Y *y = q->m_80->m_18;
#if VERSION > 8
    if (0) ((std::map<unsigned long, long, IdLess_v1522, std::allocator<long> > *)0)->end();        // FITTED, the same
    unsigned long id;
    Class_004c2bd0::Set::const_iterator it = y->m_4c.FUN_004c2bd0(a);
    if (it != y->m_4c.end() && (id = (*(DescTable<GameDescData>::RecIter &)it).first) != 0)       // (FITTED: the set's own * has no free place)
        r = q->FUN_00426140(id);
#else
    Node_004c2bd0 *n = y->m_4c.FUN_004c2bd0(a).m_00;
    if (n != y->m_4c.m_04 && n->m_0c != 0)
        r = q->FUN_00426140(n->m_0c);
#endif
    return r;
}

// A unit: its property map at +4.
class Unit_004753c0 {
public:
    int m_00;
    std::map<unsigned long, unsigned long> m_04;
};

// FUNCTION 0x004753c0
void FUN_004753c0(Unit_004753c0 *u)
{
#if VERSION > 8
    if (0) ((Obj_00539060 *)0)->First();
#endif
#if VERSION > 8
    if (((Table_004c1980 *)&u->m_04)->Value_v1522(0x4541)) {
#else
    std::map<unsigned long, unsigned long> &m = u->m_04;
    std::map<unsigned long, unsigned long>::iterator it = m.find(0x4541);
    void *p = 0;
    if (it != m.end())
        p = (void *)(*it).second;
    if (p) {
#endif
        SCRIPT_CALL Class_005c7a30 gAAR_00655728("DoAssembly");
        gAAR_00655728.FUN_005c7c90();
        gAAR_00655728.FUN_005c7ab0(u);
        gAAR_00655728.FUN_005c7ce0();
    }
}

// FUNCTION 0x004754c0
void FUN_004754c0()
{
    Class_005c7d40 cost("#AssemblyCost");
    gC_00655758 = cost.FUN_005c7d70();
}
// AT v1522 0x0042e400 ?Value_v1522@Table_004c1980@@QBEKK@Z
