// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj119 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0045d810 ?V7@Base_GuildController@@UAEXHHIH@Z
// AT 0x0045c730 ??0Base_GuildController@@QAE@HPAVObj_00477450@@@Z
// AT 0x0045c730 ??0Base_00473510@@QAE@HPAVObj_00477450@@@Z
// AT 0x00654ba0 ?_Nil@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1PAU_Node@12@A
// AT 0x00654ba4 ?_Nilrefs@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1IA
// AT 0x0045b8d0 ??1Base_BuildingController@@UAE@XZ
// AT 0x0045d120 ?V1@Base_GuildController@@UAEXXZ
// AT 0x0045d140 ?V2@Base_GuildController@@UAE_NHHPAVRWCString@@@Z
// AT 0x0045d650 ?V3@Base_GuildController@@UAEHH@Z
// AT 0x0045d810 ?V7@Base_GuildController@@UAEXHHHH@Z
// AT 0x00532caa ?replace@RWCString@@QAEAAV1@IIPBDI@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00616b28 ??_7TempleToKrolm_Controller@@6B@
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x006556d8 _?gSWW_006556d8@?7??FUN_004739a0@@YAXPAVUnit_004739a0@@@Z@4VClass_005c7a30@@A
// AT 0x00655706 _?$S49@?7??FUN_004739a0@@YAXPAVUnit_004739a0@@@Z@4EA
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ
// AT 0x005e878c _atexit
// AT 0x00655707 _?$S51@?1??FUNAB_00473af0@@YAXXZ@4EA
// AT 0x00655710 _?gAGZ_00655710@?1??FUNAB_00473af0@@YAXXZ@4VClass_005c7d40@@A
// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <string.h>
#include <utility>
#include <map>
#include <set>
#include "rw/cstring.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop          // FITTED: for the place of the initializers
#endif
#include "rw/tvslist.h"
#include "cglib/CYString.h"
#include "common/scriptcall.h"
#include "common/dialogcalls.h"

#if VERSION > 8
#define Pair_00485af0 Point2             // (the name the other files have for it)
#endif
struct Pair_00485af0 {
    int x, y;
    Pair_00485af0() {}
    Pair_00485af0(const Pair_00485af0 &o) { x = o.x; y = o.y; }
};
class Obj_00477450;
class Unit_00540ce0 {
public:
    char m_pad[VERSION > 8 ? 0x80 : 0x70];
    int m_70;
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
#if VERSION >= V1_0_0_26
    int FUN_004805a0();            // the kind of quest
#endif
};
class Class_Base_18 {
public:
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
    Obj_00477450 *FUN_00417c50(int id);
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
    int Current() { return m_24; }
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
    void FUN_005c7ab0(class Unit_004739a0 *unit);
    void FUN_005c7ce0();
#if VERSION >= V1_0_0_26
    int m_00[VERSION > 8 ? 15 : 11];
#else
    int m_00[VERSION > 8 ? 15 : 11];
#endif
};

// The dialog object at offset 0x14 of the base class.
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
    DIALOG_CALLS
#endif
    virtual int v11(int a, int b, int c, int d);
};

class Obj_00477450 {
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
    virtual void vf_23();
    virtual void vf_24();
    virtual void vf_25();
    virtual void vf_26();
    virtual void vf_27();
    virtual void vf_28();
    virtual void vf_29();
    virtual void vf_2a();
    virtual void vf_2b();
    virtual void vf_2c();
    virtual void vf_2d();
    virtual void vf_2e();
    virtual void vf_2f();
    virtual void vf_30();
    virtual void vf_31();
    virtual void vf_32();
    virtual void vf_33();
    virtual void vf_34();
    virtual void vf_35();
    virtual void vf_36();
    virtual void vf_37();
    virtual void vf_38();
    virtual void vf_39();
    virtual void vf_3a();
    virtual void vf_3b();
    virtual void vf_3c();
    virtual void vf_3d();
    virtual void vf_3e();
    virtual void vf_3f();
    virtual void vf_40();
    virtual void vf_41();
    virtual void vf_42();
    virtual void vf_43();
    virtual void vf_44();
    virtual void vf_45();
    virtual void vf_46();
    virtual void vf_47();
    virtual void SetStamp(int key, int value);
    int FUN_00541860(int a, int b);
    Pair_00485af0 FUN_0054bf40();
    char m_pad[VERSION > 8 ? 0x6c : 0x5c];
    int m_60;
    char m_pad2[8];
    int m_6c;
    int m_70;
#if VERSION >= V1_0_0_26
    char m_74[0x10];
    Class_00539060_obj *m_84;
#endif
};

class Class_006557f4 {
public:
    void FUN_00479d90(int a, int b, int c);
};


class Class_0043b2a0 {
public:
    void FUN_0043b7c0(int a);
    void FUN_0043b710(int a);
    char m_pad[0x40];
    int m_40;
};

class Class_00432ec0;
class Class_00433a20 {
public:
    void FUN_00433a30(int a);
};

class Base_BuildingController;

extern "C" {
extern int gC_00655524;
extern Class_006557f4 *gG_006557f4;
void __cdecl FUN_00437870(int a);
void __cdecl FUN_00437480(int a, int b);
void __cdecl FUN_00479dc0(CYText s, int a, int b);
#if VERSION >= V1_0_0_26
#if VERSION <= 8
inline void Message(const CYString &s) { FUN_00479dc0(s, -1, 1); }
#endif
#endif
int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
extern Class_00432ec0 *g_00655c98;
Class_00433a20 *__fastcall FUN_00432ec0(Class_00432ec0 *p);
int __fastcall FUN_00433a20(Class_00433a20 *p);
Class_00415740 *__cdecl FUN_00415740(void);
Class_0043b2a0 *__cdecl FUN_0043b2a0(void);
Class_00416750 *__fastcall FUN_00416750(Class_00415740 *p);
Obj_00477450 *__fastcall FUN_00477450(Base_BuildingController *p);
int __fastcall FUN_0043b700(Class_0043b2a0 *p);
void __cdecl FUN_0056f450(int a, int b, int c, int d);
}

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
    virtual void Slot6(int, int, int, int);
    virtual void V7(int a, int b, unsigned c, int d);
#if VERSION > 8
    std::set<std::pair<unsigned long, int> > m_04;
    void AddKey(std::pair<unsigned long, int> key) { m_04.insert(key); }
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
    virtual void Slot6(int, int, int, int);
    virtual void V7(int a, int b, unsigned c, int d);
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
    
    
    
    virtual void V7(int a, int b, unsigned c, int d);
    
    virtual void V9();
    virtual void V10();
#if VERSION <= 8
    std::set<std::pair<unsigned long, int> > m_04;
    bool AddKey(std::pair<unsigned long, int> key) { return m_04.insert(key).second; }
#endif
    Class_Base_14 *m_14;
    Class_Base_18 *m_18;
};

class Base_GuildController : public Base_BuildingController {
public:
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
    Base_GuildController(int a, Obj_00477450 *b);
    virtual ~Base_GuildController() {}
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V7(int a, int b, unsigned c, int d);
    virtual void V11();
    virtual int V12(int);
    virtual bool V13(const CYString **out);
    virtual void V14();
};


#if VERSION > 8
char gBYX_0065571c;                 // (the compiler of 2018 lays them out last to first)
int gFZW_00655718;
int g_v26_0067ed94;
int gA_00655708;
#else
int gFZW_00655718;
#endif
extern char g_00641bb0[];
extern int gG_006fa894;
#if VERSION >= V1_0_0_26
#define gRW_00655708 gA_00655708    // (it stands before the stream library's here: another name)
#endif
#if VERSION <= 8
int gRW_00655708;
#if VERSION >= V1_0_0_26
int g_v26_0067ed94;
#endif
char gBYX_0065571c;
#endif
struct Msg_00473530 {
    int type;
    int v1;
    int v2;
    int v3;
#if VERSION >= V1_0_0_26
    int v26_10;
#endif
};
extern "C" void __cdecl FUN_00485af0(int a, int b, Pair_00485af0 c);
extern "C" bool __cdecl FUN_004afd80(Unit_00540ce0 *u);

class TempleToKrolm_Controller : public Base_GuildController {
public:
    TempleToKrolm_Controller(int a, Obj_00477450 *b);
#if VERSION > 8
    virtual ~TempleToKrolm_Controller() {}         // in the class: its copy and the deleting destructor follow the constructor
#else
    virtual ~TempleToKrolm_Controller();
#endif
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V7(int a, int b, unsigned c, int d);
    virtual void V10();
    void FUN_00473530();
    int FUN_00473740();
    // FITTED: one inline call more between the functions and the dialog; its uses keep the number of inline calls
    void Show(int id, int on) { m_14->v8(id, on); }
    Obj_00477450 *m_20;
};

#if VERSION > 8
// Called by 00427fc0 with eight others of its kind: the numbers are read from the script file again.
extern char gBYX_0065571c;
// FUNCTION v1522 0x004b1e30
void __cdecl FUN_v1522_004b1e30()
{
    gBYX_0065571c = 0;
}
#endif

#if VERSION > 8
#define make_pair(a, b) pair<unsigned long, int>(a, b)      // (no copy of make_pair in the program)
#endif

#if VERSION <= 8
// FUNCTION 0x00473370
TempleToKrolm_Controller::TempleToKrolm_Controller(int a, Obj_00477450 *b)
    : Base_GuildController(a, b), m_20(FUN_00415740()->FUN_00417c50(b->m_70))
{
#if VERSION > 8
    if (m_20)
        AddKey(std::make_pair((unsigned long)m_20->m_60, 1));
#else
    AddKey(std::make_pair((unsigned long)m_20->m_60, 1));
#endif
    if (!gBYX_0065571c) {
        gBYX_0065571c = 1;
#if VERSION >= V1_0_0_26
        Class_005c7d40 duration("#Rage_Krolm_Duration");
        g_v26_0067ed94 = duration.FUN_005c7d70();
        Class_005c7d40 deathmatch("#Deathmatch_Rage_Krolm_Duration");
        gRW_00655708 = deathmatch.FUN_005c7d70();
#else
        Class_005c7d40 duration("#Rage_Krolm_Duration");
        gRW_00655708 = duration.FUN_005c7d70();
#endif
    }
}
#endif

#if VERSION <= 8
#if VERSION > 8
// INLINE 0x00473510 ??1TempleToKrolm_Controller@@UAE@XZ
#else
// FUNCTION 0x00473510
TempleToKrolm_Controller::~TempleToKrolm_Controller()
{
}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x00473520
void TempleToKrolm_Controller::V10()
{
    FUN_00473530();
}
#endif

#if VERSION <= 8
// FUNCTION 0x00473530
void TempleToKrolm_Controller::FUN_00473530()
{
#if VERSION > 8
    int active = m_20 ? m_20->FUN_00541860(0x7425041, 0) : 0;
#else
    int active = m_20->FUN_00541860(0x7425041, 0);
#endif
    if (FUN_00477450(this)->FUN_00541860(0x2425041, 0) == 0) {
        Show(0x227a, 0);
        Show(0x2009, 0);
        Show(0x1f49, 0);
        Show(0x1184, 0);
        return;
    }
    if (active == 0) {
        Show(0x1f49, 1);
        Show(0x1184, 1);
        Show(0x227a, 0);
        Show(0x2009, 0);
#if VERSION >= V1_0_0_26
        if (gFZW_00655718 > FUN_00416750(FUN_00415740())->v7(0x505041))
            g_v26_0067ede8 = "\001FF0000";
        else
            g_v26_0067ede8.clear();
        FUN_v26_004d3b50(&g_v26_0067ede8, g_00641bb0, gFZW_00655718);
        m_14->SetString(0x1184, g_v26_0067ede8);
#else
        char buf[32];
        int count = FUN_00416750(FUN_00415740())->v7(0x505041);
        char *p = buf;
        if (gFZW_00655718 > count) {
            FUN_005e87cd(buf, "\001FF0000");
            p = buf + strlen(buf);
        }
        FUN_005e87cd(p, g_00641bb0, gFZW_00655718);
        m_14->v11(0x1184, 0xf, 0, (int)buf);
#endif
        if (FUN_00473740() == 0)
            m_14->v11(0x1f49, 10, 1, 0);
        else
            m_14->v11(0x1f49, 10, 0, 0);
    } else {
        Show(0x1f49, 0);
        Show(0x1184, 0);
        Show(0x227a, 1);
        Show(0x2009, 1);
        Msg_00473530 msg;
#if VERSION >= V1_0_0_26
        int since = m_20->FUN_00541860(0x34425041, 0);
        msg.type = 7;
        msg.v1 = gG_006fa894 - since;
        msg.v2 = 0;
#else
        msg.v1 = gG_006fa894 - m_20->FUN_00541860(0x34425041, 0);
#endif
#if VERSION >= V1_0_0_26
        if (FUN_00477450(this)->m_84->FUN_004805a0() == 3)
            msg.v3 = gRW_00655708;
        else
            msg.v3 = g_v26_0067ed94;
#else
        msg.v3 = gRW_00655708;
#endif
#if VERSION < V1_0_0_26
        msg.type = 7;
        msg.v2 = 0;
#endif
        m_14->v11(0x2009, 0x29, 0, (int)&msg);
        m_14->v11(0x2009, 8, 0, 0);
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00473740
int TempleToKrolm_Controller::FUN_00473740()
{
    int n = 0;
    Obj_00477450 *g = FUN_00477450(this);
    int owner = g->m_70;
    Obj_00539060 *list = m_18->m_84->FUN_00539060(1, 0);
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    for (Iter_00417670 it = list->First(); it != list->Last(); ++it) {
#else
    Iter_00417670 it;
    for (it = list->m_0c.begin(); it != list->m_0c.end(); it++) {
#endif
        Unit_00540ce0 *u = (*it).Unit();
        if (u->m_70 == owner)
            if (FUN_004afd80(u) != 0)
                n++;
    }
    return n;
}
#endif

// FUNCTION 0x004737a0
void TempleToKrolm_Controller::V1()
{
    Base_GuildController::V1();
}

// FUNCTION 0x004737b0
bool TempleToKrolm_Controller::V2(int a, int b, CYString *c)
{
    bool ok = Base_GuildController::V2(a, b, c);
    if (ok && a == 0x1f49) {
#if VERSION >= V1_0_0_26
        FUN_v26_004d3b70(c, &FUN_00415740()->FUN_00416790(0x1c), gFZW_00655718);
#else
        char buf[32];
        FUN_005e87cd(buf, FUN_00415740()->FUN_00416790(0x1c), gFZW_00655718);
        c->replace(c->length(), 0, buf, strlen(buf));
#endif
    }
    return ok;
}

#if VERSION > 8
// FUNCTION 0x00473af0
void FUNAB_00473af0()
{
    SCRIPT_CALL Class_005c7d40 gAGZ_00655710("#RageOfKrolmCost");
    gFZW_00655718 = gAGZ_00655710.FUN_005c7d70();
}
#endif

// FUNCTION 0x00473830
int TempleToKrolm_Controller::V3(int a)
{
    int ret = 0;
    Class_00415740 *inst = FUN_00415740();
    int count = FUN_00416750(inst)->v7(0x505041);
    if (a != 0x1f49) {
        ret = Base_GuildController::V3(a);
    } else if (count >= gFZW_00655718) {
        FUN_0056f450(inst->m_24, 0x505041, gFZW_00655718, 1);
        Obj_00477450 *q = FUN_00477450(this);
        Pair_00485af0 pos = q->FUN_0054bf40();
        FUN_00485af0(1, q->m_60, pos);
        m_14->v11(0x1f49, 10, 1, 0);
    } else {
        gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
#if VERSION > 8
        const CYString &text = inst->FUN_00416790(0x24);        // (the program has no copy of Message)
        FUN_00479dc0(text, -1, 1);
#elif VERSION >= V1_0_0_26
        Message(inst->FUN_00416790(0x24));
#else
        FUN_00479dc0(inst->FUN_00416790(0x24), -1, 1);
#endif
    }
    return ret;
}

#if VERSION <= 8
// FUNCTION 0x00473920
void TempleToKrolm_Controller::V7(int a, int b, unsigned c, int d)
{
    switch (c) {
    case 0x9435358: {
        Class_00415740 *inst = FUN_00415740();
        Obj_00477450 *p = inst->FUN_00417c50(inst->Current());
        if (p != 0 && p->FUN_00541860(0x7425041, 0) != 0)
            FUN_00473530();
        break;
    }
    case 0x505041:
    case 0x7425041:
    case 0xb435358:
        FUN_00473530();
        break;
    }
    Base_GuildController::V7(a, b, c, d);
}
#endif

#if VERSION > 8
class Props_004c10d0 : public std::map<unsigned long, unsigned long> {
public:
    unsigned long Value(unsigned long code) const;      // the value under a code, 0 without one
};
#endif
// A unit: its map of stamps at +4, its owner at +0x70.
class Unit_004739a0 {
public:
    int m_00;
#if VERSION > 8
    Props_004c10d0 m_04;
#else
    std::map<unsigned long, unsigned long> m_04;
#endif
#if VERSION > 8
    char m_pad[0x80 - 4 - sizeof(std::map<unsigned long, unsigned long>)];
#else
    char m_pad[0x70 - 4 - sizeof(std::map<unsigned long, unsigned long>)];
#endif
    int m_70;
};

#if VERSION > 8
// FUNCTION 0x00473740
int TempleToKrolm_Controller::FUN_00473740()
{
    int n = 0;
    Obj_00477450 *g = FUN_00477450(this);
    int owner = g->m_70;
    Obj_00539060 *list = m_18->m_84->FUN_00539060(1, 0);
    for (Iter_00417670 it = list->First(); it != list->Last(); ++it) {
        Unit_00540ce0 *u = (*it).Unit();
        if (u->m_70 == owner)
            if (FUN_004afd80(u) != 0)
                n++;
    }
    return n;
}
#endif

// FUNCTION 0x004739a0
void FUN_004739a0(Unit_004739a0 *u)
{
#if VERSION > 8
    if (0) ((Obj_00539060 *)0)->First();        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
#if VERSION > 8
    unsigned long v = u->m_04.Value(0x4541);
#else
    std::map<unsigned long, unsigned long> &m = u->m_04;
    std::map<unsigned long, unsigned long>::iterator it = m.find(0x4541);
    unsigned long v = it != m.end() ? (*it).second : 0;
#endif
    if (v != 0) {
        Obj_00477450 *p = FUN_00415740()->FUN_00417c50(u->m_70);
#if VERSION > 8
        if (p && p->FUN_00541860(0x7425041, 0) == 0) {
#else
        if (p->FUN_00541860(0x7425041, 0) == 0) {
#endif
            p->SetStamp(0x34425041, gG_006fa894);
            SCRIPT_CALL Class_005c7a30 gSWW_006556d8("DoRageOfKrolm");
            gSWW_006556d8.FUN_005c7c90();
            gSWW_006556d8.FUN_005c7ab0(u);
            gSWW_006556d8.FUN_005c7ce0();
        }
    }
}

#if VERSION > 8
#if VERSION > 8
#define Show(id, on) m_14->v8(id, on)      // (no copy of it in the program)
#endif

// FUNCTION 0x00473530
void TempleToKrolm_Controller::FUN_00473530()
{
    int active = m_20 ? m_20->FUN_00541860(0x7425041, 0) : 0;
    if (FUN_00477450(this)->FUN_00541860(0x2425041, 0) == 0) {
        Show(0x227a, 0);
        Show(0x2009, 0);
        Show(0x1f49, 0);
        Show(0x1184, 0);
        return;
    }
    if (active == 0) {
        Show(0x1f49, 1);
        Show(0x1184, 1);
        Show(0x227a, 0);
        Show(0x2009, 0);
        if (gFZW_00655718 > FUN_00416750(FUN_00415740())->v7(0x505041))
            g_v26_0067ede8 = "\001FF0000";
        else
            g_v26_0067ede8.clear();
        FUN_v26_004d3b50(&g_v26_0067ede8, g_00641bb0, gFZW_00655718);
        m_14->SetString(0x1184, g_v26_0067ede8);
        if (FUN_00473740() == 0)
            m_14->v11(0x1f49, 10, 1, 0);
        else
            m_14->v11(0x1f49, 10, 0, 0);
    } else {
        Show(0x1f49, 0);
        Show(0x1184, 0);
        Show(0x227a, 1);
        Show(0x2009, 1);
        Msg_00473530 msg;
        int since = m_20->FUN_00541860(0x34425041, 0);
        msg.type = 7;
        msg.v1 = gG_006fa894 - since;
        msg.v2 = 0;
        if (FUN_00477450(this)->m_84->FUN_004805a0() == 3)
            msg.v3 = gRW_00655708;
        else
            msg.v3 = g_v26_0067ed94;
        m_14->v11(0x2009, 0x29, 0, (int)&msg);
        m_14->v11(0x2009, 8, 0, 0);
    }
}

// FUNCTION 0x00473920
void TempleToKrolm_Controller::V7(int a, int b, unsigned c, int d)
{
    switch (c) {
    case 0x9435358: {
        Class_00415740 *inst = FUN_00415740();
        Obj_00477450 *p = inst->FUN_00417c50(inst->Current());
        if (p != 0 && p->FUN_00541860(0x7425041, 0) != 0)
            FUN_00473530();
        break;
    }
    case 0x505041:
    case 0x7425041:
    case 0xb435358:
        FUN_00473530();
        break;
    }
    Base_GuildController::V7(a, b, c, d);
}

// FUNCTION 0x00473370
TempleToKrolm_Controller::TempleToKrolm_Controller(int a, Obj_00477450 *b)
    : Base_GuildController(a, b), m_20(FUN_00415740()->FUN_00417c50(b->m_70))
{
    if (m_20)
        AddKey(std::make_pair((unsigned long)m_20->m_60, 1));
    if (!gBYX_0065571c) {
        gBYX_0065571c = 1;
        Class_005c7d40 duration("#Rage_Krolm_Duration");
        g_v26_0067ed94 = duration.FUN_005c7d70();
        Class_005c7d40 deathmatch("#Deathmatch_Rage_Krolm_Duration");
        gRW_00655708 = deathmatch.FUN_005c7d70();
    }
}

#if VERSION <= 8
// FUNCTION 0x00473510
TempleToKrolm_Controller::~TempleToKrolm_Controller()
{
}
#endif

// FUNCTION 0x00473520
void TempleToKrolm_Controller::V10()
{
    if (0) AddKey(std::make_pair(0ul, 0));        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
    FUN_00473530();
}
#endif

#if VERSION <= 8
// FUNCTION 0x00473af0
void FUNAB_00473af0()
{
    SCRIPT_CALL Class_005c7d40 gAGZ_00655710("#RageOfKrolmCost");
    gFZW_00655718 = gAGZ_00655710.FUN_005c7d70();
}
#endif
// AT v1522 0x007e05b4 ?gBYX_0065571c@@3DA
// AT v1522 0x007e05ac ?g_v26_0067ed94@@3HA
// AT v1522 0x007e05a8 ?gA_00655708@@3HA
// AT v1522 0x00753148 ?g_00641bb0@@3PADA
