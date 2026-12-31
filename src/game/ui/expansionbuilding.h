// The bases of the dialogs of the expansion's buildings, as the files obj_v107_0048*.cpp see them.
#ifndef EXPANSIONBUILDING_H
#define EXPANSIONBUILDING_H
#include "common/version.h"
#include <set>
#include <utility>
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
// AT 0x00415740 ?FUN_00415740@@YAPAVClass_00415740@@XZ
// AT 0x00416620 ?FUN_00416620@Class_00415740@@QAEXHPAVUnit_00477450@@HH@Z
// AT 0x00477450 ?FUN_00477450@StatsWindowController@@QAEPAVUnit_00477450@@XZ
// AT 0x00541860 ?FUN_00541860@Unit_00477450@@QAEHHH@Z
// AT 0x00426140 ?FUN_00426140@Unit_00477450@@QAEHH@Z
// AT 0x0045b770 ??0Base_BuildingController@@QAE@HH@Z
// AT 0x0045b8d0 ??1Base_BuildingController@@UAE@XZ
// AT 0x0045bf30 ?V1@Base_BuildingController@@UAEXXZ
// AT 0x0045c3d0 ?V3@Base_BuildingController@@UAEHH@Z
// AT 0x0045c530 ?V7@Base_BuildingController@@UAEXHHIH@Z
// AT 0x004726b0 ?V6@StatsWindowController@@UAEXHHHH@Z
// AT 0x00471df0 ??0StatsWindowController@@QAE@HH@Z
// AT 0x00471e30 ??1StatsWindowController@@UAE@XZ
// AT 0x004724c0 ?V1@StatsWindowController@@UAEXXZ
// AT 0x004725d0 ?V3@StatsWindowController@@UAEHH@Z
// AT 0x004726d0 ?V7@StatsWindowController@@UAEXHHIH@Z
// AT 0x004773b0 ?V2@StatsWindowController@@UAE_NHHPAVCYString@@@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT v26 0x0067ede8 ?g_v26_0067ede8@DialogController@@2VCYString@@A
// AT v107 0x0061a691 ___RTDynamicCast
// AT 0x00435450 ?_Dec@const_iterator@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@QAEXXZ
// AT 0x00435190 ?_Insert@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@IAE?AViterator@12@PAU_Node@12@0ABU?$pair@KH@2@@Z
// AT 0x00654ba0 ?_Nil@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1PAU_Node@12@A
// AT 0x00654ba4 ?_Nilrefs@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1IA

class Unit_00477450;

// The units of one kind that belong to a unit.
struct Item_0054d8d0 {
    Unit_00477450 *m_00;
    int m_04;
};
struct Holder_0054d8d0 {
    char m_00[0xc];
    Item_0054d8d0 *m_0c;
    Item_0054d8d0 *m_10;
};
class Handle_0054d8a0 {
public:
    Holder_0054d8d0 *FUN_0054d8d0(int key);
    int m_00;
};

struct Kind_00477450 {
    int Id() { return m_04; }
    int m_00;
    int m_04;
};

// The unit a dialog shows.
class Unit_00477450 {
public:
    int FUN_00541860(int code, int a);
    int FUN_00426140(int a);
    int FUN_v107_00489820();
    char m_00[VERSION > 8 ? 0x28 : 0x18];
    Kind_00477450 *m_18;
    char m_1c[0x44];
    int m_60;
    char m_64[0xc];
    int m_70;
    char m_74[0xc];
    Kind_00477450 *m_80;
    char m_84[0x10];
    Handle_0054d8a0 m_94;
};

// The game's players; the last calls are the expansion's.
class Player_006fa87c {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int v8(int id);
    int Gold() { return v8(0x505041); }
    int FUN_v107_0042dc50();
    int FUN_v107_0042dca0();
    int FUN_v107_0042dcf0();
};
class World_00540ce0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual Player_006fa87c *v6(int id);
};
class GenUnit {
public:
    virtual ~GenUnit();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int v7();           // the number of its player
    char m_04[VERSION > 8 ? 0x6c : 0x5c];
    int m_60;
    char m_64[0xc];
    int m_70;
    char m_74[0x10];
    World_00540ce0 *World() { return m_84; }
    World_00540ce0 *m_84;
};
class GSUnit : public GenUnit {
};

class Mgr_00485fd0 {
public:
    unsigned FUN_0048d5b0(unsigned long id);
};
Mgr_00485fd0 *FUN_00485fd0();
extern int gG_006fa894;         // the game's clock

// What a bar on a dialog shows.
struct Bar_v107_0048a6d0 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};

class Player_00416750 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int v8(int id);
    int Gold() { return v8(0x505041); }
#ifdef __RWTVMAP_H__
#if VERSION > 8
    typedef RWTValMap<unsigned long, int, std::less<unsigned long> > Bounties;
#else
    typedef RWTValMap<unsigned long, int, std::less<unsigned long> > Bounties;
#endif
    char m_04[VERSION > 8 ? 0x4c : 0x2c];
    Bounties m_30;              // the prices on the kinds of monster
    Bounties &All() { return m_30; }
    Bounties::iterator First() { return m_30.begin(); }
    Bounties::iterator Last() { return m_30.end(); }
    Bounties::iterator Nth(int n)
    {
        Bounties::iterator it = m_30.begin();
        std::advance(it, n);
        return it;
    }
#endif
};

class Class_00415740 {
public:
    CYText FUN_00416790(int id);
    Player_00416750 *FUN_00416750();
    void FUN_00417e40(Unit_00477450 *u);
    void FUN_00416620(int id, Unit_00477450 *u, int a, int b);
#if VERSION > 7
    void FUN_v1512_00418d50(class GSUnit *unit, int a, void *dialog, int b);
#endif
    char m_00[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
};
Class_00415740 *FUN_00415740();
int FUN_v26_004d3ae0(CYString *s, const CYString *format, ...);
int FUN_v26_004d3b70(CYString *s, const CYString *format, ...);
int FUN_v26_004d3b50(CYString *s, const char *format, ...);

// A list or another control, and the window that has it.
class Window_004bc2e0;
class Control_004bc2e0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Window_004bc2e0 *View();
    virtual void v6();
    virtual void v7();
    virtual int v8();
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
    virtual void v29(int at, int a, char *text);
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual int v39(int message, int a, void *b);
    virtual int v40(int message, int a, void *b);
    int m_04;
    Window_004bc2e0 *m_08;
    char m_0c[0x44];
    int m_50;
    int m_54;
    int m_58;
    char m_5c[8];
    int Top() { return m_64; }
    void GetData(int i, int *data) { v39(0x37, i, data); }
    int Data(int i)
    {
        int data = 0;
        v39(0x37, i, &data);
        return data;
    }
    void SetLimit(int n) { m_6c = n; }
    int m_64;
    int m_68;
    int m_6c;
};
class Window_004bc2e0 {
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
    virtual void v9(int a);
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
    virtual int V25(int id, int message, int a, int b);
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
    virtual void v44(int a);
    Control_004bc2e0 *FUN_004bc2e0(int id);
    void FUN_004bd730(int id);
    int FUN_v26_004c6b80(int id, int at, const CYString *text);
    char m_04[0x14];
    int m_18;
    char m_1c[0x3d];
    char m_59;
};

// The dialog's view.
class DialogView {
public:
    virtual ~DialogView();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void Show(int id, int on);
    virtual void v9();
    virtual void v10(int id, int other, int a, int b);
    DIALOG_CALLS
    virtual int Send(int id, int message, int a, void *b);
#if VERSION > 8
 Window_004bc2e0 *Host() { return m_04; }
#else
    Window_004bc2e0 *Host() { return m_04; }
#endif
    Control_004bc2e0 *Control(int id) { return Host()->FUN_004bc2e0(id); }
    int Add(int id, const CYString &text) { return Host()->FUN_v26_004c6b80(id, -1, &text); }
    void Enable(int id, int on) { Send(id, 0xa, !on, 0); }
    void Hide(int id) { Show(id, 0); }
    void Disable(int id) { Send(id, 0xa, 1, 0); }
    void Limit(int id, int n) { Control_004bc2e0 *c = Control(id); if (c) c->m_6c = n; }
    int Count(int id) { return Send(id, 0x18, 0, 0); }
    int Selection(int id) { return Send(id, 0x22, 0, 0); }
    void RemoveFirst(int id) { Send(id, 0x27, 0, 0); }
    bool HasItems(int id) { return Count(id) > 0; }
    void RemoveAll(int id)
    {
        while (Count(id) > 0)
            RemoveFirst(id);
    }
    int Message(int id, int message, int a, int b) { return m_04->V25(id, message, a, b); }
    Window_004bc2e0 *m_04;
    int m_08;
    char m_0c;
#if VERSION > 8
    int m_10[1];
#else
    char m_10[4];
#endif
};

class DialogController {
public:
    DialogController() {}
    DialogController(DialogView *w, int b);
    virtual ~DialogController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V4();
    virtual void V5();
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, unsigned c, int d);
    static CYString g_v26_0067ede8;
#if VERSION > 8
    class Class_Frame *Frame();
#ifdef EXPANSIONLIST_H
    RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > m_04;
    void AddKey(std::pair<unsigned long, int> key) { m_04.insert(key); }
#else
    std::set<std::pair<unsigned long, int> > m_04;
    void AddKey(std::pair<unsigned long, int> key) { m_04.insert(key); }
#endif
#endif
};

class StatsWindowController : public DialogController {
public:
    StatsWindowController(int a, int b);
    virtual ~StatsWindowController();
#if VERSION > 7
    int Open_v1512_0047c5c0(int id, void *g);
    void Place_v1512_0047c120();
    void Freeze_v1512_0047c7d0(bool on);
    void Choose_v1512_0047c970();
    void Choose_v1512_0047c850();
#endif
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V4();
    virtual void V5();
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, unsigned c, int d);
    virtual void v26_07();
    virtual void V8();
    Unit_00477450 *FUN_00477450();
    int FUN_v26_00473710();
    bool FUN_00471ec0();
    // what the dialog wants to hear of
#ifdef EXPANSIONLIST_H
#if VERSION <= 8
    RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > m_04;
    bool AddKey(std::pair<unsigned long, int> key) { return m_04.insert(key); }
#endif
#else
#if VERSION <= 8
    std::set<std::pair<unsigned long, int> > m_04;
    bool AddKey(std::pair<unsigned long, int> key) { return m_04.insert(key).second; }
#endif
#endif
    DialogView *Window() { return m_14; }
#if VERSION <= 8
    int Frame() { return m_18; }
#endif
    DialogView *m_14;
    int m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
};
#if VERSION > 8
inline Class_Frame *DialogController::Frame() { return (Class_Frame *)((StatsWindowController *)this)->m_18; }
#endif

class Base_BuildingController : public StatsWindowController {
public:
    Base_BuildingController(int a, int b);
    virtual ~Base_BuildingController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V4();
    virtual void V5();
    virtual void V7(int a, int b, unsigned c, int d);
    virtual void V9();
    virtual void V10();
};

#endif
