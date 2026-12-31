// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e878c _atexit
// AT 0x00654ba0 ?_Nil@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1PAU_Node@12@A
// AT 0x00654ba4 ?_Nilrefs@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1IA
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005c7a30 ??0Call_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Call_005c7a30@@QAE@XZ
// AT 0x00433350 ??0GSCy3DGameView_ctor@@QAE@HHPAHHHHI@Z
// AT 0x00435c60 ??0GSOverheadGameView_ctor@@QAE@HHPAHHI@Z
// AT 0x00435520 ??0GSIsoGameView_ctor@@QAE@HHPAHHI@Z
// Object obj044 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
#include "common/version.h"
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include <iostream.h>     // for the numbers of the guards (FITTED)
#include <vector>
#include <windows.h>
#include "common/angle.h"
#include <map>
#include <set>
#include "rw/tvmap.h"
#include "rw/tvset.h"
#include "rw/cstring.h"
#include "rw/tvslist.h"
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#pragma hdrstop
#endif
#include "cglib/CYString.h"
#include "common/scriptcall.h"
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#include "rw/bitvec.h"      // FITTED for the order of the functions in SP4: 6,000 bytes or so of inline code more
#endif
#if VERSION > V1_1_0_11
#include "rw/tvhdict.h"      // FITTED: for the place of the initializers
#endif

#if VERSION > 8
#include "game/view/GSGameView_part.h"
#include <stddef.h>      // (the precompiled part reaches to here)
// (written out: the program has no place for a copy of these under a name of this file)
#define View() m_08
#define Goal() m_1c
#define SetGoalUnit(v) m_1c = (v)
#define SetTarget(v) m_18 = (v)
#define Follow() m_2c
#define GetId() m_60
#define GetOwner() m_70
#endif
#if VERSION <= 8
class Class_00433510_Child {
public:
    virtual ~Class_00433510_Child();
    int m_04;
    int m_08;
};

class Class_00433510_Owner {
public:
    char m_00[VERSION > 8 ? 0x60 : 0x50];
    Class_00433510_Child *m_50;
};

class Class_00433a20 {
public:
    int FUN_00433a20();
    void FUN_00433a30(int v);
#if VERSION > 7
    char m_00[0x10];
    int m_0c;
};

struct Rect_00434340 {
#else
    char m_00[0xc];
    int m_0c;
};

struct Rect_00434340 {
#endif
    int left, top, right, bottom;
};

struct Spot_00433530 {
#if VERSION <= 8
    Spot_00433530() : m_00(-1), m_04(-1) {}
#endif
    Spot_00433530(int x, int y) : m_00(x), m_04(y) {}
    int m_00;
    int m_04;
};

class Class_00434340_Target {
public:
    virtual ~Class_00434340_Target();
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
#if VERSION > 8
    virtual void V23(int x, int y, int a, int b);
#else
    virtual void V23(int x, int y, int z);
#endif
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29(int a);
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33(int *x, int *y);
    virtual void V34();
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
#if VERSION >= V1_0_0_26
    virtual void v26_2d_0();
    virtual void v26_2d_1();
    virtual void v26_2d_2();
    virtual void v26_2d_3();
    virtual void v26_2d_4();
    virtual void v26_2d_5();
    virtual void v26_2d_6();
    virtual void v26_2d_7();
    virtual void v26_2d_8();
    virtual void v26_2d_9();
    virtual void v26_2d_10();
#endif
    virtual void V45(int a);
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
    virtual void V57();
    virtual void V58();
    
#if VERSION < V1_0_0_26
    virtual void V59();
#endif
    virtual int V60(int a);
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65(int a);
    int FUN_00565b30(int x, int y);
    char m_04[VERSION > 8 ? 0x30 : 0x20];
    Rect_00434340 m_24;
    int m_34;
    int m_38;
    char m_3c[0x14];
    int m_50;
    int m_54;
    int m_58;
    Rect_00434340 GetRect() { return m_24; }
#if VERSION > 8       // (written out: the program has no copy of it)
#define Area() m_24
#else
    const Rect_00434340 &Area() const { return m_24; }
#endif
    bool Inside(int x, int y) { Rect_00434340 r = Area(); return x >= r.left && x < r.right && y >= r.top && y < r.bottom; }
    Spot_00433530 Origin() { return Spot_00433530(m_34, m_38); }
    void SetPoint(int x, int y) { m_54 = x; m_58 = y; }
};


// The three kinds of view the game view makes (their constructors are in other objects).
class GSIsoGameView_ctor : public Class_00434340_Target {
public:
    GSIsoGameView_ctor(int a, int b, int *c, int d, unsigned e);
    char m_5c[0x120 - 0x5c];
#if VERSION >= V1_0_0_26
    char v26_120[VERSION > 8 ? 0x28 : 0x20];
#endif
};
class GSOverheadGameView_ctor : public Class_00434340_Target {
public:
    GSOverheadGameView_ctor(int a, int b, int *c, int d, unsigned e);
    char m_5c[(VERSION > 8 ? 0xb0 : 0xa0) - 0x5c];
};
class GSCy3DGameView_ctor : public Class_00434340_Target {
public:
    GSCy3DGameView_ctor(int a, int b, int *c, int d, int e, int f, unsigned g);
    char m_5c[8];
};

struct Class_006faa44 {
#if VERSION > 8
    int Zoom() { return m_74; }
#endif
    char m_00[0x74];
    int m_74;
};
extern "C" {
extern Class_006faa44 *gS_006faa44;
extern int gNX_00656894;
}


class GSGameView;
class Unit_00434840;

// The mouse cursor object (not identified here) and the object that keeps the views.
class Cursor_0043b2a0 {
public:
    virtual int V0();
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
    virtual int V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15(int a);
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20(int a, int b);
    bool FUN_0043b5c0(GSGameView *v);
    void FUN_0043b710(int a);
};

class Views_00432f20 {
public:
    GSGameView *FUN_00432f20(int a);
    void FUN_00433180(int code, int b);
};

extern "C" {
Cursor_0043b2a0 *__cdecl FUN_0043b2a0(void);
void __cdecl FUN_004c5a00(int *a, int *b);
extern Views_00432f20 *g_00655c98;
}

class GSGameView {
public:
    GSGameView(int type, int a, int b, int *c, int d, unsigned e);
    virtual ~GSGameView();
    virtual int FUN_00433d70();
    bool FUN_00433a40();
    void FUN_00433b60(int code);
    void FUN_00433d70(unsigned long id, int kind, int event, int arg);
    bool FUN_004342b0(int *px, int *py);
    void FUN_00434340(int a, int b);
    int FUN_00434360(int a);
    void FUN_00434380(int a);
    int FUN_004343a0();
    int FUN_00434460();
    int FUN_00434520(char fwd, char kind);
    int FUN_004346d0(char fwd);
    int FUN_00434840(char a);
#if VERSION > 8       // (written out: the program has no copy of it)
#define Selected() m_40
#else
    int Selected() const { return m_40; }
#endif
    int Current() const { return m_34; }
    Class_00434340_Target *View() const { return m_08; }
    int Target() const { return m_18; }
    int Goal() const { return m_1c; }
    void SetGoalUnit(int v) { m_1c = v; }
    void SetTarget(int v) { m_18 = v; }
    void SetFollow(bool v) { m_2c = v; }
    bool Follow() const { return m_2c; }
#if VERSION > 8       // (written out: the program has no copy of it)
#define SetRing(v) m_14 = (v)
#else
    void SetRing(DWORD v) { m_14 = v; }
#endif
#if VERSION > 8       // (written out: the program has no copy of it)
#define Select(id) m_08->V29(id)
#else
    void Select(int id) { m_08->V29(id); }
#endif
    int FUN_00434970();
    int FUN_004349f0();
    void FUN_00434a70();
    void FUN_00434aa0();
    bool FUN_00434ad0();
    void Remove(std::pair<unsigned long, int> k) { m_44.remove(k); }
#if VERSION > 8       // (written out: the program has no copy of it)
#define AllKeys() ((const RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > &)m_44)
#else
    const RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > &AllKeys() const { return m_44; }
#endif
    void Remove(unsigned long id, int kind) { Remove(std::pair<unsigned long, int>(id, kind)); }
#if VERSION <= 8
    void StopRing();
#endif
    int m_04;
    Class_00434340_Target *m_08;
#if VERSION > 7
    unsigned m_v1512_0c;              // which of the four small views it is, from 1 on
#if VERSION <= 8
    bool InRow_v1512() const { return m_v1512_0c >= 1 && m_v1512_0c <= 4; }
#endif
#endif
    unsigned m_0c;
    int m_10;
    DWORD m_14;
    int m_18;
    int m_1c;
    Spot_00433530 m_20;
    unsigned m_28;
    bool m_2c;
    bool m_2d;
    bool m_2e;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > &Keys() { return m_44; }
#if VERSION > 8
    typedef RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > KeySet_v1522;
    KeySet_v1522::iterator Begin_v1522();
    KeySet_v1522::iterator End_v1522();
    void AddKey(std::pair<unsigned long, int> key) { m_44.insert(key); }
#else
    bool AddKey(std::pair<unsigned long, int> key) { return m_44.insert(key); }
#endif
    RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > m_44;
};

class Handle_004d4370 {
public:
    void FUN_004d4d10(int id);
    int FUN_004d4c70(void (*cb)(), int a, GSGameView *v);
};
Handle_004d4370 *FUN_004d4370();
void FUN_0047db20();

class Class_006557dc_Sub {
public:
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
    virtual void V25(int a, int b, int c, int d);
};

class Class_006557dc {
public:
    char m_00[4];
    Class_006557dc_Sub *m_04;
};

extern "C" Class_006557dc *g_006557dc;

#if VERSION > 7
int __cdecl FUN_v1512_00483760(int row, int column);   // the number of a control
#endif
#if VERSION <= 8
inline void GSGameView::StopRing()
{
#if VERSION > 7
#if VERSION > 8       // (written out: the program has no copy of InRow_v1512)
    if (FUN_v1512_00439a60(m_v1512_0c)) {
#else
    if (InRow_v1512()) {
#endif
        Class_006557dc_Sub *w = g_006557dc->m_04;
        int id = FUN_v1512_00483760(7, m_v1512_0c - 1);
#if VERSION > 8
        w->Show_v1522(id, 0);
#else
        w->V25(id, 0xb, 0, 0);
#endif
    }
#else
    g_006557dc->m_04->V25(0x3f8, 0xb, 0, 0);
#endif
#if VERSION > 8
    m_14 = 0;
    m_2d = false;
#else
    m_14 = 0;
    m_2d = false;
#endif
}
#endif

// Declarations for the cycling functions (the list of the game's objects, the object's map of codes).
struct Point2 {
    Point2() {}
    Point2(int ax, int ay) : x(ax), y(ay) {}
    int x, y;
};

#include "common/proptable.h"
#endif
#if VERSION > 8
#else
class Unit_00434840 {
public:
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
    virtual char V31(int a);
    virtual void V32();
    virtual void V33();
    virtual void V34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int V35();
    IdMap_004c1700 m_04;
#if VERSION > 8
    char m_pad[0x6c - 0x04 - sizeof(IdMap_004c1700)];
#else
    char m_pad[0x5c - 0x04 - sizeof(IdMap_004c1700)];
#endif
    int m_5c;
    int m_60;
    unsigned m_64;
    char m_68[8];
    int m_70;
    Point2 FUN_0054bf40();
    int FUN_0054c4e0(Point2 *a, Unit_00434840 *o, Point2 *b);
#if VERSION > 8
    int Distance_v1522(Point2 *a, Unit_00434840 *o, Point2 *b);
#endif
    int GetId() const { return m_60; }
    unsigned GetFlags() const { return m_64; }
    int GetOwner() const { return m_70; }
#if VERSION > 8
    int GetProp(unsigned long code) const { long v; if (!m_04.findValue(code, v)) v = 0; return v; }
#else
    int GetProp(unsigned long code) const { unsigned long v; if (!m_04.findValue(code, v)) v = 0; return v; }
#endif
};
#endif

#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11      // (SP4 and SP5: the look-up one call deeper, one call fewer behind it)
inline bool HasCode(const IdMap_004c1700 &m, unsigned long code)
{
    IdMap_004c1700::const_iterator f = m.Find(code);
    return f != m.std().end() && (*f).second;
}
#endif
#if VERSION > 8
inline bool HasProp(const RWTValMap<unsigned long, long, IdLess_v1522>::container_type &m, unsigned long code)
#else
inline bool HasProp(RWTValMap<unsigned long, unsigned long, IdLess_v1522>::container_type &m, unsigned long code)
#endif
{
#if VERSION > 8
    RWTValMap<unsigned long, long, IdLess_v1522>::const_iterator f = m.find(code);
#else
    RWTValMap<unsigned long, unsigned long, IdLess_v1522>::iterator f = m.find(code);
#endif
    return f != m.end() && (*f).second;
}


#if VERSION > 8
// The large view with its conversion of a place on the screen (MapMouse.cpp).
class Class_004394e0 : public Class_00434340_Target {
public:
    Point2 FUN_004394e0(int x, int y) { return Point2(m_34 - m_24.left + x, m_38 - m_24.top + y); }
};
#endif
// The list's iterator: a pointer to the link that points at the current node.

struct UnitValue_00417670 {
    int m_00;
    Unit_00434840 *m_04;
#if VERSION > 8       // (written out: no place for a copy)
#define Unit() m_04
#else
    Unit_00434840 *Unit() const { return m_04; }
#endif
};
typedef RWTValSlist<UnitValue_00417670> List_00417670;
typedef List_00417670::iterator Iter_00417670;

#if VERSION > 8
class Obj_00539060 {       // (the finished name)
public:
    char m_pad[0xc];
    List_00417670 m_0c;
    List_00417670::iterator First() { return m_0c.begin(); }
    List_00417670::iterator Last() { return m_0c.end(); }
};
class UnitList_00434840 : public Obj_00539060 {
};
// The number of units in the list. FITTED: under the name that the finished files have for the same bytes (00456d00).
class StatsWindowController : public Obj_00539060 {
public:
    class DialogView *Window() { return (class DialogView *)m_0c.std().size(); }
};
#else
class UnitList_00434840 {
public:
    char m_pad[0xc];
    List_00417670 &Units() { return m_0c; }
    List_00417670 m_0c;
    List_00417670::iterator First() { return m_0c.begin(); }
    List_00417670::iterator Last() { return m_0c.end(); }
};
#endif

class Registry_00434840 {
public:
    UnitList_00434840 *FUN_00539060(int a, int b);
};

#if VERSION > 8
class Class_00539060_obj;
class GE_Level {       // (the finished name)
public:
    char m_pad[0x8c];
    Class_00539060_obj *Units() { return m_84; }
    Class_00539060_obj *m_84;
};
#endif
struct Level_00434840 {
    Unit_00434840 *FUN_00540ce0(int id);
    char m_pad[VERSION > 8 ? 0x8c : 0x84];
    Registry_00434840 *Units() { return m_84; }
    Registry_00434840 *m_84;
};

#if VERSION > 8
struct Pair_0043f3e0 { int Second() const { return m_04; } int m_00, m_04; };      // (a finished name, of 016)
class Root_006fa87c {       // (the finished name: src/game/app/gameroot.h)
public:
    int FUN_00424840() { return m_04; }
    int m_00;
    int m_04;
};
#endif
struct Root_00434840 {
    int m_00;
    Level_00434840 *m_04;
};

#if VERSION > 8
#define Dialog_00434840 Class_00415740       // (the finished name)
#endif
class Dialog_00434840 {
public:
    Unit_00434840 *FUN_00417c50(int id);
#if VERSION > 8
    int Current() { return m_24; }
#define GetPlayer Current       // (the finished name)
#else
    int Id() const { return m_24; }
#endif
#if VERSION > 8       // (written out: the program has no copy of it)
#define Home() FUN_00417c50(player->GetPlayer())
#else
    Unit_00434840 *Home() { return FUN_00417c50(Id()); }
#endif
#if VERSION > 8
    char m_pad[0x2c];
    int m_24;
#else
    char m_pad[0x24];
    int m_24;
#endif
};

// A call of a script function by name (GplDispatcherHandle.cpp).
class Call_005c7a30 {
public:
    Call_005c7a30(const CYString &name);
    ~Call_005c7a30();
    void FUN_005c7ab0(Unit_00434840 *u);
    void FUN_005c7c90();
    int FUN_005c7ca0();
    void FUN_005c7ce0();
#if VERSION >= V1_0_0_26
#if VERSION > 8
    int m_00[15];
#else
    int m_00[0x2c / 4];
#endif
#else
    int m_00[11];
#endif
};

#if VERSION > 7
#include "common/fixsqrt.h"
#else
int FUN_004c89c0(unsigned v, int n);
#endif

extern "C" {
extern int g_006433a8;
char __cdecl FUN_004afd80(Unit_00434840 *u);
char __cdecl FUN_004afda0(Unit_00434840 *u);
extern Root_00434840 *gE_006fa87c;
Dialog_00434840 *__cdecl FUN_00415740(void);
}



#if VERSION > 8
#define TheLevel() ((Level_00434840 *)((const Pair_0043f3e0 *)gE_006fa87c)->Second())
#else
inline Level_00434840 *TheLevel() { return gE_006fa87c->m_04; }
#endif
#if VERSION > 8
#define LEVEL_v1522 (gE_006fa87c->m_04)
#endif
#if VERSION > 8       // (written out: the program has no copy of it)
#define FindUnit(id) (TheLevel()->FUN_00540ce0((id)))
#else
inline Unit_00434840 *FindUnit(int id)
{
#if VERSION > 8
    return LEVEL_v1522->FUN_00540ce0(id);
#else
    return TheLevel()->FUN_00540ce0(id);
#endif
}
#endif

#if VERSION > 8       // (written out: the program has no copy of it)
#if VERSION > 8
#define UnitsOfKind(kind) (((Registry_00434840 *)((GE_Level *)gE_006fa87c->m_04)->Units())->FUN_00539060((kind), 0))
#else
#define UnitsOfKind(kind) (gE_006fa87c->m_04->Units()->FUN_00539060((kind), 0))
#endif
#else
inline UnitList_00434840 *UnitsOfKind(int kind)
{
#if VERSION > 8
    return ((Registry_00434840 *)((GE_Level *)gE_006fa87c->m_04)->Units())->FUN_00539060(kind, 0);
#else
    return gE_006fa87c->m_04->Units()->FUN_00539060(kind, 0);
#endif
}
#endif

#if VERSION > 8       // (written out: the program has no copy of it)
#define Closer(d, best) ((best) == -1 || (d) < (best))
#else
inline bool Closer(int d, int best)
{
    return best == -1 || d < best;
}
#endif

#if VERSION > 8
inline int Class_006faa44::Zoom() { return m_74; }

#endif
#if VERSION > 7
// FUNCTION v1512 0x00438470
// The place of a small view in the row of them; false for the other views.
bool __cdecl FUN_v1512_00438470(unsigned view, int *column)
{
    if (view >= 1 && view <= 4) {
        *column = view - 1;
        return true;
    }
    return false;
}

#endif

// FUNCTION 0x00433510
void FUN_00433510(Class_00433510_Owner *o)
{
    Class_00433510_Child *c = o->m_50;
    if (c) {
        o->m_50 = 0;
        c->m_08 = 0;
        delete c;
    }
}

// FUNCTION 0x00433530
GSGameView::GSGameView(int type, int a, int b, int *c, int d, unsigned e)
    :
#if VERSION > 7
      m_v1512_0c(a),
#endif
#if VERSION > 8
      m_0c(0x454e4f4e), m_18(0), m_1c(0), m_20(-1, -1), m_28(0), m_2c(true),
#else
      m_0c(0x454e4f4e), m_18(0), m_1c(0), m_20(), m_28(0), m_2c(true),
#endif
#if VERSION > 7
      m_2d(false),
#endif
      m_2e(false), m_30(0)
{
    m_04 = type;
    switch (type) {
    case 1:
        m_08 = new GSIsoGameView_ctor(a, b, c, d, e);
#if VERSION > 8
        m_08->V65(gS_006faa44->Zoom());
#else
#if VERSION > 8
        m_08->V65(gS_006faa44->Zoom());
#else
        m_08->V65(gS_006faa44->m_74);
#endif
#endif
        break;
    case 2:
        m_08 = new GSOverheadGameView_ctor(a, b, c, d, e);
        break;
    case 3:
        m_08 = new GSCy3DGameView_ctor(a, b, c, d, 0, gNX_00656894, e);
        break;
    }
    m_08->m_50 = (int)this;
    m_10 = FUN_004d4370()->FUN_004d4c70(FUN_0047db20, d, this);
#if VERSION > 7
    if ((unsigned)a >= 1 && (unsigned)a <= 4)
#else
    if (a == 1)
#endif
#if VERSION > 8
        AddKey(std::pair<unsigned long, int>((unsigned long)FUN_00415740()->m_24, 0));
#else
#if VERSION > 8
        AddKey(std::make_pair((unsigned long)FUN_00415740()->m_24, 0));
#else
        AddKey(std::make_pair((unsigned long)FUN_00415740()->Id(), 0));
#endif
#endif
}
#if VERSION > 8
// (FITTED: Target has no free place under its own name; this one, of 017, has the same bytes)
class Class_Parent_00432e50 {
public:
    class Class_Mgr_005665a0 *Mgr() { return m_1c; }
    char m_00[0x1c];
    class Class_Mgr_005665a0 *m_1c;
};
#define TARGET() ((int)((Class_Parent_00432e50 *)this)->Mgr())
#endif

// FUNCTION 0x004338e0
GSGameView::~GSGameView()
{
    if (m_10)
        FUN_004d4370()->FUN_004d4d10(m_10);
    if (m_08) {
        m_08->m_50 = 0;
        delete m_08;
    }
}

// FUNCTION 0x00433a20
int Class_00433a20::FUN_00433a20()
{
    return m_0c;
}

// FUNCTION 0x00433a30
void Class_00433a20::FUN_00433a30(int v)
{
    m_0c = v;
}

#if VERSION > 8
#if VERSION > 8
inline void GSGameView::AddKey(std::pair<unsigned long, int> key) { m_44.insert(key); }
inline void GSGameView::Remove(std::pair<unsigned long, int> k) { m_44.remove(k); }
#endif
int __cdecl FUN_v1512_00439a60(unsigned view);
#endif
// FUNCTION 0x00433a40
bool GSGameView::FUN_00433a40()
{
    Cursor_0043b2a0 *cur = FUN_0043b2a0();
    int code = cur->V11();
    int active = cur->V0();
    int x, y;
    FUN_004c5a00(&x, &y);
    bool hover = m_08->FUN_00565b30(x, y) != 0;
    bool same = active && code == (int)m_0c;
    if (hover)
        cur->V15(2);
    if (active ? same : true) {
        if (hover) {
            if (code != (int)m_0c)
                cur->V20(m_0c, 0);
        }
        if ((hover || same) && cur->FUN_0043b5c0(this)) {
#if VERSION > 7
#if VERSION > 8       // (written out: the program has no copy of InRow_v1512)
            if (!FUN_v1512_00439a60(m_v1512_0c)) {
#else
            if (!InRow_v1512()) {
#endif
#else
            if (g_00655c98->FUN_00432f20(2) != this) {
#endif
                g_00655c98->FUN_00433180(0x656c6553, 0);
            } else {
                m_0c = 0x656c6553;
                cur->FUN_0043b710(0);
            }
        }
        return cur->V0() ? true : false;
    }
    return false;
}

// FUNCTION 0x00433b60
void GSGameView::FUN_00433b60(int code)
{
    if (!m_2e) {
#if VERSION > 8       // (StopRing written out: the program has no copy of it)
        {
            int row = m_v1512_0c;
            if (row >= 1 && row <= 4) {
                Class_006557dc_Sub *w = g_006557dc->m_04;
                int id = FUN_v1512_00483760(7, m_v1512_0c - 1);
                w->Show_v1522(id, 0);
            }
            m_14 = 0;
            m_2d = false;
        }
#else
        StopRing();
#endif
    }
    m_2e = false;
    m_2c = false;
    if (m_18 != 0) {
        if (m_18 != 0x656e6f6e) {
#if VERSION > 8
            Remove(std::pair<unsigned long, int>((unsigned long)m_18, 1));
#else
            Remove(std::make_pair((unsigned long)m_18, 1));
#endif
        }
#if VERSION >= V1_0_0_26
        {
            if (code != 0 && code != 0x656e6f6e) {
#else
        if (code != 0) {
            if (code != 0x656e6f6e) {
#endif
#if VERSION > 8
                Unit_00434840 *o = LEVEL_v1522->FUN_00540ce0(code);
#else
                Unit_00434840 *o = TheLevel()->FUN_00540ce0(code);
#endif
                if (o && o->m_5c != 0x4647534d) {
                    m_1c = code;
                    m_20.m_00 = -1;
                    m_20.m_04 = -1;
                }
            } else {
#if VERSION > 8
                Point2 s = ((const Class_View_00431050 *)m_08)->Pos();
#else
                Spot_00433530 s = m_08->Origin();
#endif
                m_1c = 0x656e6f6e;
                m_20 = s;
            }
        }
    }
    m_18 = code;
    if (code != 0 && code != 0x656e6f6e)
#if VERSION > 8
        AddKey(std::pair<unsigned long, int>((unsigned long)code, 1));
#else
        AddKey(std::make_pair((unsigned long)code, 1));
#endif
}

// FUNCTION 0x00433d70
void GSGameView::FUN_00433d70(unsigned long id, int kind, int event, int arg)
{
    Dialog_00434840 *player = FUN_00415740();
    const RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > &keys = m_44;
    for (RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > >::const_iterator it = keys.begin(); true; ++it) {
        if (it == AllKeys().end())
            break;
        if ((*it).first == id && (*it).second == kind) {
            switch (event) {
            case 0x7435358: {
#if VERSION > 7
                Remove(std::pair<unsigned long, int>(arg, 1));
#else
                Remove(arg, 1);
#endif
                SetTarget(0);
                int px = View()->m_34;
                int py = View()->m_38;
                Point2 pos(px, py);
                View()->V33(&pos.x, &pos.y);
#if VERSION > 7
                Unit_00434840 *target = 0;
                int best = -1;
#else
                int best = -1;
                Unit_00434840 *target = 0;
#endif
#if VERSION > 8
                int owner = player->GetPlayer();
#else
#if VERSION > 8
                int owner = player->GetPlayer();
#else
                int owner = player->Id();
#endif
#endif
                UnitList_00434840 *list;
                if (g_006433a8) {
#if VERSION > 8
                    list = ((Registry_00434840 *)((GE_Level *)TheLevel())->Units())->FUN_00539060(0x4647534d, 0);
#else
                    list = TheLevel()->Units()->FUN_00539060(0x4647534d, 0);
#endif
                    Iter_00417670 i;
#if VERSION > 8       // (one loop of this file counts with i++: the copy at 00456f70; which one is NOT KNOWN: FITTED)
                    for (i = list->First(); i != list->Last(); i++) {
#else
                    for (i = list->First(); i != list->Last(); ++i) {
#endif
                        Unit_00434840 *u = (*i).Unit();
                        Point2 *at = &u->FUN_0054bf40();
#if VERSION > 8
                        int d = u->Distance_v1522(at, 0, &pos);
#else
                        int d = FUN_004c89c0(u->FUN_0054c4e0(at, 0, &pos), 0);
#endif
                        if (Closer(d, best)) {
                            best = d;
                            target = u;
                            SetRing(0);
                        }
                    }
                }
                if (target == 0) {
#if VERSION >= V1_0_0_26
                    if (Goal() != 0x656e6f6e && Goal() != 0) {
                        target = FindUnit(Goal());
                        SetGoalUnit(0);
                    } else if (m_20.m_00 != -1) {
                        Select(0x656e6f6e);
#if VERSION > 8
                        View()->V23(m_20.m_00, m_20.m_04, 0, 0);
#else
                        View()->V23(m_20.m_00, m_20.m_04, 0);
#endif
                        return;
                    }
#else
                    if (Goal() == 0x656e6f6e) {
                        if (m_20.m_00 != -1) {
                            Select(0x656e6f6e);
                            View()->V23(m_20.m_00, m_20.m_04, 0);
                            return;
                        }
                    } else {
                        target = FindUnit(Goal());
                        SetGoalUnit(0);
                    }
#endif
                }
                if (target == 0) {
#if VERSION > 8
                    list = ((Registry_00434840 *)((GE_Level *)TheLevel())->Units())->FUN_00539060(1, 0);
#else
                    list = TheLevel()->Units()->FUN_00539060(1, 0);
#endif
                    Iter_00417670 i;
                    for (i = list->m_0c.begin(); i != list->m_0c.end(); ++i) {
                        Unit_00434840 *u = (*i).Unit();
#if VERSION > 7
#if VERSION > 8
                        if (u->GetOwner() == owner && u->V35() < 3 && ((IdMap_004c1700 &)u->m_04).Get(0x4541)) {
#else
                        if (u->GetOwner() == owner && u->V35() < 3 && u->m_04.Value(0x4541)) {
#endif
#elif VERSION == V1_0_0_28 || VERSION > V1_1_0_11
                        if (u->GetOwner() == owner && u->V35() < 3 && HasCode(u->m_04, 0x4541)) {
#else
                        if (u->GetOwner() == owner && u->V35() < 3 && u->m_04.Has(0x4541)) {
#endif
                            Point2 *at = &u->FUN_0054bf40();
#if VERSION > 8
                            int d = u->Distance_v1522(at, 0, &pos);
#else
                            int d = FUN_004c89c0(u->FUN_0054c4e0(at, 0, &pos), 0);
#endif
                            if (Closer(d, best)) {
                                SCRIPT_CALL Call_005c7a30 gWYW_00654bb0("IsValidMiniViewTarget");
                                gWYW_00654bb0.FUN_005c7c90();
                                gWYW_00654bb0.FUN_005c7ab0(TheLevel()->FUN_00540ce0(u->m_60));
                                gWYW_00654bb0.FUN_005c7ce0();
                                if (gWYW_00654bb0.FUN_005c7ca0()) {
                                    best = d;
                                    target = u;
                                }
                            }
                        }
                    }
                }
                if (target == 0) {
                    target = player->FUN_00417c50(owner);
                    if (target == 0)
                        return;
                }
                Select(target->GetId());
                Unit_00434840 *home = player->Home();
                if (home && target->GetId() == home->GetId())
                    SetFollow(true);
                return;
            }
            case 0x8435358: {
                Unit_00434840 *home = player->Home();
#if VERSION > 8
                if (TARGET() == 0 || (home && TARGET() == home->GetId() && Follow())) {
#else
                if (Target() == 0 || (home && Target() == home->GetId() && Follow())) {
#endif
                    SCRIPT_CALL Call_005c7a30 gUYZ_00654be0("IsValidMiniViewTarget");
                    Unit_00434840 *u = FindUnit(arg);
#if VERSION > 8
                    if (((IdMap_004c1700 &)u->m_04).Get(0x4541)) {
#else
                    if (HasProp(u->m_04.std(), 0x4541)) {
#endif
                        gUYZ_00654be0.FUN_005c7c90();
                        gUYZ_00654be0.FUN_005c7ab0(u);
                        gUYZ_00654be0.FUN_005c7ce0();
                        if (gUYZ_00654be0.FUN_005c7ca0())
                            Select(arg);
                    }
                }
                return;
            }
            case 0xd435358:
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
                Select(m_18);
#else
#if VERSION > 8
                Select(TARGET());
#else
                Select(Target());
#endif
#endif
                return;
            }
        }
    }
}

// FUNCTION 0x004342b0
bool GSGameView::FUN_004342b0(int *px, int *py)
{
    Rect_00434340 r = m_08->Area();
#if VERSION > 8
    if (Holds_v1522(&r, *px, *py)) {
        Point2 pt = ((Class_004394e0 *)m_08)->FUN_004394e0(*px, *py);
        *px = pt.x < 0 ? 0 : pt.x;
        *py = pt.y < 0 ? 0 : pt.y;
        return true;
    }
    return false;
#else
    int y = *py;
    if (*px < r.left || *px >= r.right || y < r.top || y >= r.bottom)
        return false;
    Class_00434340_Target *v = m_08;
    int nx = *px + (v->m_34 - v->m_24.left);
    int ny = y + (v->m_38 - v->m_24.top);
    *px = nx < 0 ? 0 : nx;
    *py = ny < 0 ? 0 : ny;
    return true;
#endif
}

// FUNCTION 0x00434340
void GSGameView::FUN_00434340(int a, int b)
{
    if (m_04 == 1) {
#if VERSION > 8
        Class_00434340_Target *v = m_08;
        v->m_54 = a;
        v->m_58 = b;
#else
        m_08->SetPoint(a, b);
#endif
    }
}

// FUNCTION 0x00434360
int GSGameView::FUN_00434360(int a)
{
    if (m_04 == 1)
        return m_08->V60(a);
    return 0;
}

// FUNCTION 0x00434380
void GSGameView::FUN_00434380(int a)
{
    if (m_04 == 3)
        m_08->V45(a);
}

// FUNCTION 0x004343a0
int GSGameView::FUN_004343a0()
{
    switch (m_30) {
    case 0:
        if (m_28 & 8) return 3;
        if (m_28 & 2) return 1;
        if (m_28 & 4) return 2;
        break;
    case 3:
        if (m_28 & 2) return 1;
        if (m_28 & 4) return 2;
        if (!(m_28 & 1) && (m_28 & 8)) return 3;
        break;
    case 1:
        if (m_28 & 4) return 2;
        if (!(m_28 & 1)) {
            if (m_28 & 8) return 3;
            if (m_28 & 2) return 1;
        }
        break;
    case 2:
        if (!(m_28 & 1)) {
            if (m_28 & 8) return 3;
            if (m_28 & 2) return 1;
            if (m_28 & 4) return 2;
        }
        break;
    }
    return 0;
}

// FUNCTION 0x00434460
int GSGameView::FUN_00434460()
{
    switch (m_30) {
    case 0:
        if (m_28 & 4) return 2;
        if (m_28 & 2) return 1;
        if (m_28 & 8) return 3;
        break;
    case 3:
        if (!(m_28 & 1)) {
            if (m_28 & 4) return 2;
            if (m_28 & 2) return 1;
            if (m_28 & 8) return 3;
        }
        break;
    case 1:
        if (m_28 & 8) return 3;
        if (!(m_28 & 1)) {
            if (m_28 & 4) return 2;
            if (m_28 & 2) return 1;
        }
        break;
    case 2:
        if (m_28 & 2) return 1;
        if (m_28 & 8) return 3;
        if (!(m_28 & 1) && (m_28 & 4)) return 2;
        break;
    }
    return 0;
}

#if VERSION > 8
inline int IdMap_004c1700::Get(unsigned long code) { const_iterator i = ((const RW_VBase<container_type, this_type> *)this)->std().find(code); return i != ((const RW_VBase<container_type, this_type> *)this)->std().end() ? (*i).second : 0; }

#if VERSION > 8
// Nothing calls these two; their names are ours.
// FUNCTION v1522 0x00457dc0
GSGameView::KeySet_v1522::iterator GSGameView::Begin_v1522()
{
    if (0) m_44.end();      // (no code; FITTED: the function waits for it, as End_v1522 does)
    return ((std::set<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > &)m_44).begin();       // (FITTED: the class's own begin has no free place)
}

// FUNCTION v1522 0x00457de0
GSGameView::KeySet_v1522::iterator GSGameView::End_v1522()
{
    return m_44.end();
}
#endif
#endif
// FUNCTION 0x00434520
int GSGameView::FUN_00434520(char fwd, char kind)
{
    int owner = FUN_00415740()->m_24;
    UnitList_00434840 *list = gE_006fa87c->m_04->m_84->FUN_00539060(1, 0);
    int first = 0;
    int last = 0;
    int prev = 0;
    bool found = false;
#if VERSION > 8
    if ((unsigned)((StatsWindowController *)list)->Window() == 1)
#else
    if (list->m_0c.entries() == 1)
#endif
        return m_34;
#if VERSION > 8
    if ((int)((StatsWindowController *)list)->Window() < 1)
#else
    if ((int)list->m_0c.entries() < 1)
#endif
        return 0;
    Iter_00417670 it;
    for (it = list->First(); it != list->m_0c.end(); ++it) {
        Unit_00434840 *u = (*it).Unit();
        if (u->GetOwner() == owner && u->V35() < 3) {
#if VERSION > 8
            if (((IdMap_004c1700 &)u->m_04).Get(0x4541)) {
#else
            if (HasProp(u->m_04.std(), 0x4541)) {
#endif
                if ((kind != 0 && FUN_004afd80(u)) || (kind == 0 && FUN_004afda0(u))) {
                    if ((kind != 0 && m_38 == 0) || (kind == 0 && m_3c == 0) || (fwd && found))
                        return u->GetId();
                    if ((kind != 0 && u->GetId() == m_38) || (kind == 0 && u->GetId() == m_3c)) {
                        found = true;
                        prev = last;
                    }
                    if (!fwd && prev)
                        return prev;
                    if (first == 0)
                        first = u->GetId();
                    last = u->GetId();
                }
            }
        }
    }
    return fwd ? first : last;
}

// FUNCTION 0x004346d0
int GSGameView::FUN_004346d0(char fwd)
{
#if VERSION > 8
    int owner = FUN_00415740()->m_24;
    UnitList_00434840 *list = gE_006fa87c->m_04->m_84->FUN_00539060(0, 0);
    int first = 0;
    int last = 0;
    int prev = 0;
    bool found = false;
#else
    int owner = FUN_00415740()->m_24;
    int last = 0;
    UnitList_00434840 *list = gE_006fa87c->m_04->m_84->FUN_00539060(0, 0);
    int first = 0;
    int prev = 0;
    bool found = false;
#endif
#if VERSION > 8
    if ((unsigned)((StatsWindowController *)list)->Window() == 1)
#else
    if (list->m_0c.entries() == 1)
#endif
        return Current();
#if VERSION > 8
    if ((int)((StatsWindowController *)list)->Window() < 1)
#else
    if ((int)list->m_0c.entries() < 1)
#endif
        return 0;
    Iter_00417670 it;
    for (it = list->First(); it != list->m_0c.end(); ++it) {
        Unit_00434840 *u = (*it).Unit();
        if (u->GetOwner() == owner && u->V35() < 3) {
#if VERSION > 8
            if (((IdMap_004c1700 &)u->m_04).Get(0x4541) && u->V31(0)) {
#else
            if (HasProp(u->m_04.std(), 0x4541) && u->V31(0)) {
#endif
                if (Current() == 0 || (fwd && found))
                    return u->GetId();
                int id = u->GetId();
#if VERSION > 8
                if (id == Current()) {
                    prev = last;
                    found = true;
#else
                if (id == Current()) {
                    found = true;
                    prev = last;
#endif
                }
                if (!fwd && prev)
                    return prev;
                if (first == 0)
                    first = id;
                last = id;
            }
        }
    }
    return fwd ? first : last;
}

// FUNCTION 0x00434840
int GSGameView::FUN_00434840(char fwd)
{
    Dialog_00434840 *player = FUN_00415740();
    int owner = player->m_24;
    UnitList_00434840 *list = UnitsOfKind(4);
    int first = 0;
    int last = 0;
    int prev = 0;
    bool found = false;
    Iter_00417670 it;
    for (it = list->First(); it != list->m_0c.end(); ++it) {
        Unit_00434840 *u = (*it).Unit();
#if VERSION > 8
        if ((~(u->m_64 >> (VERSION > 8)) & (VERSION > 8 ? 1 : 2)) && u->GetOwner() == owner) {
#else
        if ((~(u->GetFlags() >> (VERSION > 8)) & (VERSION > 8 ? 1 : 2)) && u->GetOwner() == owner) {
#endif
#if VERSION > 8
            if (((IdMap_004c1700 &)u->m_04).Get(0x4541)) {
#else
            if (HasProp(u->m_04.std(), 0x4541)) {
#endif
                if (Selected() == 0 || (fwd && found))
                    return u->GetId();
                int id = u->GetId();
#if VERSION > 8
                if (id == Selected()) {
                    prev = last;
                    found = true;
#else
                if (id == Selected()) {
                    found = true;
                    prev = last;
#endif
                }
                if (!fwd && prev)
                    return prev;
                if (first == 0)
                    first = id;
                last = id;
            }
        }
    }
    return fwd ? first : last;
}

// FUNCTION 0x00434970
int GSGameView::FUN_00434970()
{
    m_30 = FUN_00434460();
    m_2e = true;
    int r;
    switch (m_30) {
    case 0:
        r = FUN_00434520(0, 1);
        m_38 = r;
        break;
    case 3:
        r = FUN_00434520(0, 0);
        m_3c = r;
        break;
    case 1:
        r = FUN_004346d0(0);
        m_34 = r;
        break;
    case 2:
        r = FUN_00434840(0);
        m_40 = r;
        break;
    default:
        return m_18;
    }
    if (r)
        m_08->V29(r);
    return m_18;
}

// FUNCTION 0x004349f0
int GSGameView::FUN_004349f0()
{
    m_30 = FUN_004343a0();
    m_2e = true;
    int r;
    switch (m_30) {
    case 0:
        r = FUN_00434520(1, 1);
        m_38 = r;
        break;
    case 3:
        r = FUN_00434520(1, 0);
        m_3c = r;
        break;
    case 1:
        r = FUN_004346d0(1);
        m_34 = r;
        break;
    case 2:
        r = FUN_00434840(1);
        m_40 = r;
        break;
    default:
        return m_18;
    }
    if (r)
        m_08->V29(r);
    return m_18;
}

// FUNCTION 0x00434a70
void GSGameView::FUN_00434a70()
{
#if VERSION > 7
#if VERSION > 8       // (written out: the program has no copy of InRow_v1512)
    if (FUN_v1512_00439a60(m_v1512_0c)) {
#else
    if (InRow_v1512()) {
#endif
        Class_006557dc_Sub *w = g_006557dc->m_04;
        int id = FUN_v1512_00483760(7, m_v1512_0c - 1);
#if VERSION > 8
        w->Show_v1522(id, 1);
#else
        w->V25(id, 0xb, 1, 0);
#endif
    }
#else
    g_006557dc->m_04->V25(0x3f8, 0xb, 1, 0);
#endif
    m_14 = timeGetTime();
    m_2d = true;
}

#if VERSION > 8
#else
#if VERSION > 8
// Nothing calls these two; their names are ours.
// FUNCTION v1522 0x00457dc0
GSGameView::KeySet_v1522::iterator GSGameView::Begin_v1522()
{
    return m_44.begin();
}

// FUNCTION v1522 0x00457de0
GSGameView::KeySet_v1522::iterator GSGameView::End_v1522()
{
    return m_44.end();
}
#endif
#endif

// FUNCTION 0x00434aa0
// FUNCTION v1512 0x00439a00
void GSGameView::FUN_00434aa0()
{
#if VERSION > 7
#if VERSION > 8       // (written out: the program has no copy of InRow_v1512)
    if (FUN_v1512_00439a60(m_v1512_0c)) {
#else
    if (InRow_v1512()) {
#endif
        Class_006557dc_Sub *w = g_006557dc->m_04;
        int id = FUN_v1512_00483760(7, m_v1512_0c - 1);
#if VERSION > 8
        w->Show_v1522(id, 0);
#else
        w->V25(id, 0xb, 0, 0);
#endif
    }
#else
    g_006557dc->m_04->V25(0x3f8, 0xb, 0, 0);
#endif
#if VERSION > 8
#if VERSION > 8
    bool &ref = m_2d;
    ref = false;
#else
    m_2d = false;
#endif
    m_14 = 0;
#else
    m_14 = 0;
    m_2d = false;
#endif
}

// FUNCTION 0x00434ad0
bool GSGameView::FUN_00434ad0()
{
    return m_2d;
}
#if VERSION > 7

// FUNCTION v1512 0x00439a60
int __cdecl FUN_v1512_00439a60(unsigned view)
{
    if (view >= 1 && view <= 4)
        return 1;
    return 0;
}

#if VERSION > 8
#endif

#endif
