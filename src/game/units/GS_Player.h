// The classes of src/game/units/GS_Player.cpp.
#ifndef OBJ_00429DF0_H
#define OBJ_00429DF0_H
#include "common/version.h"

// A saved-state stream the game writes and reads (not identified yet).
class Stream_004c0630 {
public:
    void FUN_004c0630();
    void FUN_004c07a0(int v);
#if EXPANSION
    void FUN_004c0750(unsigned long v);
    int FUN_004c0e00(unsigned long *p);
#endif
    void FUN_004c0d80();
    int FUN_004c0e50(int *p);
};

struct Entry_0046e950 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};
extern "C" Entry_0046e950 *__cdecl FUN_0046e950(unsigned id);

class Class_00415740_Obj {
public:
    void FUN_00416300(int a, int b, int c, int d);
};
Class_00415740_Obj *__cdecl FUN_00415740();

#if VERSION <= 8
class Class_004abf90 {
public:
    Class_004abf90();
    ~Class_004abf90();
    void FUN_004abfe0(int a);
    void FUN_004ab7b0(Stream_004c0630 *s);
    void FUN_004ab8d0(Stream_004c0630 *s);
#if VERSION >= V1_0_0_26
    char m_pad[0x54];
#else
    char m_pad[0x13c];
#endif
    int m_13c;
};
#else
class Class_004abf90;
#endif

struct Node_00539060;
class Unit_00429640 {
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
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int V35();
    int FUN_00541860(int a, int b);
    char m_pad[VERSION > 8 ? 0x6c : 0x60 - 4];
    int m_60;
    char m_64[4];
    unsigned m_68_dummy;
    unsigned m_6c;
    int m_70;
#if VERSION >= V1_0_0_26
    char m_74[0xc];
    struct Kind_v26_0042a490 *m_80;
    bool FUN_v26_00427010();
#endif
};
#if VERSION >= V1_0_0_26
struct Kind_v26_0042a490 {
    struct Info {
        char m_00[0x38];
        int m_38;
    };
    char m_00[0x18];
    Info *m_18;
#if VERSION > 8
    // FUNCTION v1522 0x00443a10
    Info *Get_18() const { return m_18; }
#endif
};
#endif
#if VERSION > 8
// (Getters by the names the finished objects have for the same bytes, so that LINK finds one copy: which class each is of is NOT KNOWN. Who calls an inline function of a header waits a round.)
struct ClassRef;
class Unit {
public:
    char m_00[0x54];
    ClassRef *m_54;
    // FUNCTION v1522 0x00443a20
    ClassRef *Class() const { return m_54; }
};
// (a copy of this getter stands at 0043ec70; in 045 the same bytes are EnterBuildingMessage::GetA)
struct Rec80_0053b360 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int First() const { return m_0c; }
};
class Obj_00477450 {
public:
    char m_00[0x70];
    int m_60;
    int Id() const { return m_60; }
};
class Class_004abf90 {
public:
    Class_004abf90();
    ~Class_004abf90();
    void FUN_004abfe0(int a);
    void FUN_004ab7b0(Stream_004c0630 *s);
    void FUN_004ab8d0(Stream_004c0630 *s);
    char m_pad[0x54];
    int m_13c;
    // FUNCTION v1522 0x00443a30
    void Best(int v) { m_13c = v; }
};
#endif
struct Node_00539060 {
    Node_00539060 *m_00;
    Node_00539060 *m_04;
    Unit_00429640 *m_08;
};
// The list's iterator: a pointer to the link that points at the current node.
struct UnitValue_00417670 {
    int m_00;
    Unit_00429640 *m_04;
#if VERSION > 8
    __declspec(dllimport) __forceinline class GSUnit *Unit() const { return (class GSUnit *)m_04; }      // FITTED: no copy of it (the type that the other files have)
#else
    Unit_00429640 *Unit() const { return m_04; }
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
class Class_Base_18 {
public:
#if EXPANSION
    Unit_00429640 *FUN_00540ce0(int id);
#endif
    char m_pad[VERSION > 8 ? 0x8c : 0x84];
    Class_00539060_obj *m_84;
};
struct Game_006fa87c {
    int m_00;
    Class_Base_18 *m_04;
#if VERSION >= V1_0_0_26
    char m_08[8];
    class GS_Level *m_10;
#endif
};
extern Game_006fa87c *gE_006fa87c;

class Morgue {
public:
    Morgue();
    virtual ~Morgue();
#if VERSION >= V1_0_0_26
    void FUN_v26_0042ed00(Stream_004c0630 *s);
#else
    void FUN_0042dc90(Stream_004c0630 *s);
#endif
    void FUN_0042dea0(Stream_004c0630 *s);
    void FUN_0042dbb0();
    void FUN_0042dc00(int a, int b, int c);
    char m_pad[0x10];
};

// A game setting looked up by name.
class Class_005c7d40 {
public:
#if VERSION > 8
    int FUN_005c7d70();
#endif
    Class_005c7d40(const CYString &name);
    ~Class_005c7d40();
    int m_00;
    int m_04;
};

// Work done now and then for a player.
class Pseudo_LowPriorityThread {
public:
    Pseudo_LowPriorityThread() : m_04(0), m_08(0), m_0c(0), m_10(0), m_14(1) {}
#if VERSION > 8
    virtual void V0() {}
    virtual void V1() {}
#else
    virtual void V0();
    virtual void V1();
#endif
    virtual void FUN_00429d40(Stream_004c0630 *s);
    virtual void FUN_00429d90(Stream_004c0630 *s);
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
};

class Thread_NeedHeroes : public Pseudo_LowPriorityThread {
public:
    Thread_NeedHeroes() : m_18("#advisor_timeout_need_heroes") {}
#if VERSION > 8
    virtual void V0() { m_08 = m_18.FUN_005c7d70(); }
#else
    virtual void V0();
#endif
    virtual void V1();
    Class_005c7d40 m_18;
};

class Thread_LowTreasury : public Pseudo_LowPriorityThread {
public:
    Thread_LowTreasury() : m_18("#advisor_timeout_low_treasury"), m_20("#advisor_trigger_amount_low_treasury") {}
#if VERSION > 8
    virtual void V0() {
        m_08 = m_18.FUN_005c7d70();
        m_0c = m_20.FUN_005c7d70();
    }
#else
    virtual void V0();
#endif
    virtual void V1();
    Class_005c7d40 m_18;
    Class_005c7d40 m_20;
};

class Thread_ElvesAvailable : public Pseudo_LowPriorityThread {
public:
    Thread_ElvesAvailable() : m_18("#advisor_timeout_elves_available") {}
#if VERSION > 8
    virtual void V0() { m_08 = m_18.FUN_005c7d70(); }
#else
    virtual void V0();
#endif
    virtual void V1();
    Class_005c7d40 m_18;
};

class Thread_DwarvesAvailable : public Pseudo_LowPriorityThread {
public:
    Thread_DwarvesAvailable() : m_18("#advisor_timeout_dwarves_available") {}
#if VERSION > 8
    virtual void V0() { m_08 = m_18.FUN_005c7d70(); }
#else
    virtual void V0();
#endif
    virtual void V1();
    Class_005c7d40 m_18;
};

// The map of what the player holds (key -> count).
// The same class as in IdTable.cpp.
#if VERSION <= 8
#define IDMAP_NO_REMOVE
#endif
#include "common/proptable.h"

// The map from name to name, wrapped as the map above is.
class Set_00560f40 {
public:
    Set_00560f40() {}
    RWTValMap<CYString, CYString, std::less<CYString> > m_00;
};

class GE_Player {
public:
    GE_Player();
    // FUNCTION 0x0042a3c0
    virtual ~GE_Player()
    {
    }
#if VERSION >= V1_0_0_26
    virtual int v26_01(int a);
#endif
    virtual void V1(int v);
    // FUNCTION 0x0042a580
    virtual int V2()
    {
        return m_04;
    }
    virtual void V3(int v);
    // FUNCTION 0x0042a590
    virtual int V4()
    {
        return m_08;
    }
    virtual bool V5(unsigned key, int n);
    virtual void V6(int a, int b);
    virtual int V7(unsigned key);
    virtual char V8(int a, int b);
    virtual void V9(int a);
    int m_04;
    int m_08;
    int m_0c;
    IdMap_004c1700 m_10;
    Set_00560f40 m_20;
};

#endif
