// 1.5.2.28: what src/gpl/GplTapeMachineContainer.cpp has in its precompiled part, so that the functions of these classes come behind the others (MEASURED: the
// order of the functions). The older versions have the same classes in the .cpp.
#include "common/version.h"

// A statement's head: what it does, and to which name.
class Class_005dc6c0 {
public:
    int FUN_005dcd90();
    const CYString &FUN_v1522_00592e60();
#define FUN_005dcdf0 FUN_v1522_00592e60
    int m_00;
    int m_04;
    CYString m_08;              // the name
};
class Operand_005dd500 {
public:
    int FUN_005dc5d0();
};

// A script statement record.
#define FUN_005dd730 Head
class GTS_Frame {
public:
    Class_005dc6c0 *Head() { return (Class_005dc6c0 *)((char *)this + 0x64); }
    Operand_005dd500 *FUN_005dd500(int i);
    GTS_Frame();
    GTS_Frame(const GTS_Frame &o);
    virtual ~GTS_Frame();
    char m_04[0x90];
};

// One script: its statements.
class GplTapeStore {
public:
    GplTapeStore();
    virtual ~GplTapeStore();
    GTS_Frame &operator[](int i) { return m_04[i]; }
    int Count() const { return m_04.entries(); }
    RWTValOrderedVector<GTS_Frame>::iterator Begin() { return m_04.begin(); }
    RWTValOrderedVector<GTS_Frame>::iterator End() { return m_04.end(); }
    RWTValOrderedVector<GTS_Frame> m_04;
};

class GplTapeMachine;
class Elem_005e0740;
typedef RWTValMap<CYString, GplTapeMachine *, string_less_ci> ObjMap_005d4410;

// The class that owns the loaded functions (named after its constructor).
class GplTapeMachineContainer : public ObjMap_005d4410 {
public:
    GplTapeMachineContainer();
    virtual ~GplTapeMachineContainer();
    void FUN_005d4a20();
#define Add insert       // (written out: the program has no copy of it)
    void FUN_005d4770(class GplTapeStoreContainer *src);
    Elem_005e0740 *m_14;
    int m_18;
    int m_1c;
};

class GplFunction {
public:
    void FUN_005d2fb0(const CYString &name);
};
typedef std::pair<CYString, GplFunction *> Pair_006ffba8;
typedef RWTValDlist<Pair_006ffba8> List_005c7040;

// FITTED: nobody calls it and it leaves no copy; what the list's constructor asks for counts from here.
inline void Unused_005c7040() { List_005c7040 list; }

class Sink_005e0d80;
typedef std::pair<Sink_005e0d80 *, int> Use_005d4ca0;
typedef std::pair<CYString, Use_005d4ca0> Entry_005d4ca0;

// FITTED: the list's class and the other list's iterator are made here, one behind the other.
typedef char Made1_v1522[sizeof(RWTValDlist<Entry_005d4ca0>)];
typedef char Made2_v1522[sizeof(std::list<Pair_006ffba8>::iterator)];
