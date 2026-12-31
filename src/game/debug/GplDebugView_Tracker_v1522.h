// The classes of src/game/debug/GplDebugView_Tracker.cpp in 1.5.2.28: in a header, because their small inline functions, and the library's functions they use, stand in the precompiled part
// (the order of the functions; the classes in the order of the copies 00419a60..00419b30). Read by src/game/debug/GplDebugView_Tracker.cpp only.
#ifndef OBJ_004113D0_V1522_H
#define OBJ_004113D0_V1522_H
#include "rw/tvordvec.h"
extern int gG_006fa894;      // the game clock
class GplFunction;
class GplType;
class Unit_00477450;

class Item_005cc630;


// A place in the world and a unit's record, as in src/game/app/ScriptOperations.cpp and src/game/units/BuildingRec.cpp: only the copies of the two members stand here.
struct Fix {
    int v;
};
struct FixPoint3 {
    const Fix &FUN_00421660() const;
    Fix x, y, z;
};
class GSGameView {
public:
    int Current() const;
    char m_00[0x38];
    int m_38;
};
// The order of a unit's properties, as in src/game/units/BuildingDesc.h.
struct IdLess_v1522 {
    bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; }
};
typedef RWTValMap<unsigned long, long, IdLess_v1522> PropertyMap;
typedef std::map<unsigned long, long, IdLess_v1522, std::allocator<long> > PropertyStdMap;

// The classes whose names the small functions have in the program's other files.
class Class_00539060_obj;
class Class_0054d8d0;
class Class_Game {
public:
    PropertyStdMap &AllProps();
    char m_00[4];
    char m_04[1];
};
class Obj_00477450 {
public:
    Class_0054d8d0 &Links();
    char m_00[0xa4];
    char m_a4[1];
};
class GE_Level {
public:
    Class_00539060_obj *Units();
    char m_00[0x8c];
    Class_00539060_obj *m_8c;
};
class Entity_00436080;
struct UnitValue_00417670 {
    Entity_00436080 *Unit() const;
    int m_00;
    Entity_00436080 *m_04;
};
class Schedule_005d2760 {
public:
    int Fn_Due(unsigned now);
    unsigned Kind();
    unsigned m_00;
    unsigned m_04;
    unsigned m_08;
};
class Class_004bc2e0 {
public:
    void SetValue(int n, int data);
};
struct Name_004113d0 {
    CYString m_00;
};
struct Kind_004113d0 {
    char m_00[0xc];
    Name_004113d0 *m_0c;
};
class GplUnit_005c56d0;
struct Item_0054d8d0 {
    GplUnit_005c56d0 *m_00;
    long *m_04;
};
class Obj_0054d8d0;
class Links_004113d0 {
public:
    Obj_0054d8d0 *FUN_0054d8d0(int tag);
    int m_00;
};
class Items_004b7a90 {
public:
    const CYString &FUN_004b7a90(int number);
    bool FUN_v1522_0051fbc0(unsigned id);      // whether the id is an item
};

// A unit's properties.
struct Properties_004113d0 {
    PropertyMap::iterator Begin() { return m_00.begin(); }
    PropertyMap::iterator End() { return m_00.end(); }
    // (these two ask for the map's functions in the program's order; nothing calls them: FITTED)
    void Remove_v1522(PropertyStdMap &m, PropertyStdMap::iterator p) { m.erase(p); }
    unsigned long First_v1522(const PropertyMap::const_iterator &e)
    {
        PropertyMap::const_iterator c;
        c = m_00.begin();
        return c != e ? (*c).second : std::distance(m_00.begin(), m_00.end());
    }
    PropertyMap m_00;
};
class Obj_0054d8d0 {
public:
    int m_00[2];
    RWTValOrderedVector<Item_0054d8d0> m_08;
    typedef std::vector<Item_0054d8d0>::iterator Iter;
    Iter First() { return m_08.begin(); }
    Iter Last() { return m_08.end(); }
};

// The game object an agent record stands for.
class GplUnit_005c56d0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual GplUnit_005c56d0 *v7(int a);
    virtual void v8();
    virtual int v9();
    Properties_004113d0 m_04;
    char m_14[0x60 - 0x14];
    int m_60;
    char m_64[0xc];
    int m_70;
    char m_74[0xc];
    Kind_004113d0 *m_80;
    char m_84[0x10];
    Links_004113d0 m_94;        // the units that go with it
};

// An agent's variables, ordered by name without regard to case.
typedef std::map<CYString, GplType *, string_less_ci> VariableMap;     // the plain map: the same functions as in obj004

// An agent's record in the game's agent table.
class Item_005cc630 {
public:
    int FUN_005c5710();
    GplUnit_005c56d0 *FUN_005c56d0();
    VariableMap *m_00;
    char m_04[0x25];
    char v26_29[8];
    char m_v1522_31[0x10];
    char m_v1512_31;
    void Trace(bool on) { m_29 = on; }
    bool m_29;
};


// The game and its lists of units.
class Class_00539060_obj {
public:
    GplUnit_005c56d0 *FUN_00539060(int a, int b);
};
struct Class_Base_18 {
    Items_004b7a90 *FUN_004808f0();
    char m_00[0x8c];
    Class_00539060_obj *m_84;
};
struct Game_006fa87c {
    char m_00[0x10];
    Class_Base_18 *m_10;
};
extern Game_006fa87c *gE_006fa87c;

// The script values' common base.
struct Coord_005cf0c0;
class GplInteger;
class GplType {
public:
    GplType() {}
    virtual ~GplType() {}
    virtual void v1() = 0;
    virtual CYString v2();
    virtual CYString v3();
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual GplType *v6(GplType *o) = 0;
    virtual void v7();
    virtual int v1512_20(void *a);
    virtual void v8();
    virtual int &v9();
    virtual bool &v10();
    virtual void v11();
    virtual void v12();
    virtual int *v13();
    virtual Coord_005cf0c0 &v14();
    virtual GplInteger &v15();
    virtual GplType *v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual GplFunction *v20();
    int m_04;
};

// The script value that refers to an agent; its constructor and name are in the program.
class GplAgentRef : public GplType {
public:
    GplAgentRef(int id);
    virtual ~GplAgentRef() {}
    virtual void v1();
    virtual CYString v3();
    virtual void v4();
    virtual void v5();
    virtual GplType *v6(GplType *o);
    int m_08;
    void *m_0c;
};

// A running time in a script function's record: start, length and state.
struct Timer_00411220 {
    int Left(const int &now) const
    {
        return m_04 > now ? m_00 - now + m_04 : m_00 - now + m_04;
    }
    int m_00;
    int m_04;
    int m_08;
};
class GplFunction {
public:
    char m_00[0x44];
    Timer_00411220 *Timer_v1522();
    Timer_00411220 m_34;
};

// The name of a unit property (NamedColors.cpp).
struct Class_0053a2b0 {
    int m_00;
    const char *m_04;
};
Class_0053a2b0 *FUN_0053a540(const unsigned long &id);

extern "C" __declspec(dllimport) int __cdecl sprintf_s(char *buf, unsigned size, const char *fmt, ...);
// A window's child by its number, and the window.
class Child_v1522_00667da0 {
public:
    virtual void S0();
    virtual void S1();
    virtual void S2();
    virtual void S3();
    virtual void S4();
    virtual void S5();
    virtual void S6();
    virtual void S7();
    virtual void S8();
    virtual void S9();
    virtual void S10();
    virtual void S11();
    virtual void S12();
    virtual void S13();
    virtual void S14();
    virtual void S15();
    virtual void S16();
    virtual void S17();
    virtual void S18();
    virtual void S19();
    virtual void S20();
    virtual void S21();
    virtual void S22();
    virtual void S23();
    virtual void S24();
    virtual void S25();
    virtual void S26();
    virtual void S27();
    virtual void S28();
    virtual void S29();
    virtual void S30();
    virtual void S31();
    virtual void S32();
    virtual void S33();
    virtual void S34();
    virtual void S35();
    virtual void S36();
    virtual void S37();
    virtual void S38();
    virtual int v9c(int cmd, int a, int b);
    virtual int va0(int cmd, int a, int b);
    // (the row is not used)
    int AddLine(int at, int text);
    int Current(int a);
    int Data(int n, int to);
    int Enable_v1522(bool on);
    void FUN_v1522_006727f0();      // takes all lines out
};
// The window's paint and its repainting (it is called from other files under this name).
class Class_004f6220 {
public:
    virtual void S0();
    virtual void S1();
    virtual void S2();
    virtual void S3();
    virtual void S4();
    virtual void S5();
    virtual void S6();
    virtual void S7();
    virtual void S8();
    virtual void S9();
    virtual void S10();
    virtual void S11();
    virtual void S12();
    virtual void S13();
    virtual void S14();
    virtual void S15();
    virtual void S16();
    virtual void S17();
    virtual void S18();
    virtual void S19();
    virtual void S20();
    virtual void S21();
    virtual void S22();
    virtual void S23();
    virtual void S24();
    virtual void S25();
    virtual void S26();
    virtual void S27();
    virtual void S28();
    virtual void S29();
    virtual void S30();
    virtual void S31();
    virtual void S32();
    virtual void S33();
    virtual void S34();
    virtual void S35();
    virtual void S36();
    virtual void S37();
    virtual void S38();
    virtual int v9c(int cmd, int a, int b);
    void FUN_v1522_00419b30(bool a, bool b);
};
class Window_v1522_006651d0 {
public:
    virtual void S0();
    virtual void S1();
    virtual void S2();
    virtual void S3();
    virtual void S4();
    virtual void S5();
    virtual void S6();
    virtual void S7();
    virtual void S8();
    virtual void S9();
    virtual void S10();
    virtual void S11();
    virtual void S12();
    virtual void S13();
    virtual void S14();
    virtual void S15();
    virtual void S16();
    virtual void S17();
    virtual void S18();
    virtual void S19();
    virtual void S20();
    virtual void S21();
    virtual void S22();
    virtual void S23();
    virtual void S24();
    virtual int v64(int id, int cmd, int a, int b);
    virtual void v68();
    Child_v1522_00667da0 *FUN_004bc2e0(int id);
    int AddLine(int id, int at, int text);
    int Select(int id, int n, int a);
    int Selection(int id, int a);
    int FUN_v26_004c6b80(int id, int n, const CYString *text);
    int FUN_v1522_00665210(int id);
};

// The base of the debug windows; its members are in another object.
class GplDebugView_BaseController {
public:
    int FUN_00403ce0(int id, int cmd, int a, int b);
    int Count(int id) { return FUN_00403ce0(id, 0x18, 0, 0); }
    void RemoveLine(int id, int n) { FUN_00403ce0(id, 0x27, n, 0); }
    void Select(int id, int n) { FUN_00403ce0(id, 0x1b, n, 0); }
    GplDebugView_BaseController(int a);
    GplDebugView_BaseController(int a, int b);
    virtual ~GplDebugView_BaseController() = 0;
    virtual void V1(unsigned msg);
    virtual int V2(unsigned msg);
    virtual bool v1522_0c();
    int m_04;
    void *m_08;
    void *m_0c;
    char m_10;
};

// The debug view manager behind gDXW_00654120.
class Class_00401cc0 {
public:
    int FUN_00401cc0(GplDebugView_BaseController *c);
    void FUN_00401b50(GplDebugView_BaseController *c);
    void FUN_00401720(const int &v);
    GplDebugView_BaseController *FUN_004015d0(const int &key);
};
extern Class_00401cc0 *gDXW_00654120;
Class_00401cc0 *FUN_004034e0();


// The bodies stand here, at the end: the library's functions of the precompiled part stand in front of them in the program.
inline const Fix &FixPoint3::FUN_00421660() const
{
    return y;
}

inline int GSGameView::Current() const
{
    return m_38;
}

inline PropertyStdMap &Class_Game::AllProps()
{
    return *(PropertyStdMap *)m_04;
}

inline Class_0054d8d0 &Obj_00477450::Links()
{
    return *(Class_0054d8d0 *)m_a4;
}

inline Class_00539060_obj *GE_Level::Units()
{
    return m_8c;
}

inline Entity_00436080 *UnitValue_00417670::Unit() const
{
    return m_04;
}

// 00419ac0
inline int Schedule_005d2760::Fn_Due(unsigned now)
{
    return m_04 > now ? m_00 - now + m_04 : m_00 - now + m_04;
}

// 00419ad0
inline unsigned Schedule_005d2760::Kind()
{
    return m_08 & ~0x80;
}

// 00419ae0
inline Timer_00411220 *GplFunction::Timer_v1522()
{
    return &m_34;
}

// 00419af0
inline int Child_v1522_00667da0::AddLine(int at, int text)
{
    return v9c(0x26, -1, text);
}

inline void Class_004bc2e0::SetValue(int n, int data)
{
    ((Child_v1522_00667da0 *)this)->v9c(0x25, n, data);
}

// 00419b30
inline void Class_004f6220::FUN_v1522_00419b30(bool a, bool b)
{
    v9c(0x3c, a, b);
}

inline int Child_v1522_00667da0::Current(int a)
{
    return v9c(0x22, a, 0);
}

inline int Child_v1522_00667da0::Data(int n, int to)
{
    return v9c(0x37, n, to);
}

inline int Child_v1522_00667da0::Enable_v1522(bool on)
{
    return v9c(10, on, 0);
}

inline int Window_v1522_006651d0::AddLine(int id, int at, int text)
{
    return v64(id, 0x26, at, text);
}

inline int Window_v1522_006651d0::Select(int id, int n, int a)
{
    return v64(id, 0x1b, n, a);
}

inline int Window_v1522_006651d0::Selection(int id, int a)
{
    return v64(id, 0x22, a, 0);
}

#endif
