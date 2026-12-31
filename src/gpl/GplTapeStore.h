// The classes of src/gpl/GplTapeStore.cpp.
#ifndef OBJ_005DDE40_H
#define OBJ_005DDE40_H
#include "gpl/gplarchive_v1512.h"

// The saving and loading archive (the program's other file declares the same class).
class Class_0057c720 {
public:
    void FUN_0057c720(void *p);
    void FUN_0057c730(short *p);
    int FUN_0057c870();
    void FUN_0057c7c0(void *p);
    void FUN_0057c800(void *p);
};

// A named list of numbers, not identified yet, named after its first function.
class Class_005dc6c0 {
public:
    Class_005dc6c0();
    Class_005dc6c0(const Class_005dc6c0 &o);
    Class_005dc6c0(int a, const CYString &name, int b, const RWTValOrderedVector<int> &args);
    Class_005dc6c0(int a, const RWTValOrderedVector<int> &args);
    Class_005dc6c0(int a, int b);
    Class_005dc6c0 &operator=(const Class_005dc6c0 &o);
#if VERSION > 7
    int FUN_v1512_0063b060(Class_004c0630 *a);
    int FUN_005dce30(Class_004c0d80 *a);
#else
    void FUN_005dce30(Class_0057c720 *ar);
#endif
    int FUN_005dcd90();
    void FUN_005dcda0(int v);
    int FUN_005dcdb0();
    void FUN_005dcdc0(int v);
    int FUN_005dcdd0();
    void FUN_005dcde0(int v);
#if VERSION > 8
    const CYString &FUN_005dcdf0();
#else
    CYString FUN_005dcdf0();
#endif
#if VERSION > 8
    Class_005dc6c0(char) {}      // FITTED: called by nothing; its list's destructor is asked for here
#endif
    void FUN_005dce10(const CYString &s);
    RWTValOrderedVector<int> *FUN_005dce20();
    int m_00;
    int m_04;
    CYString m_08;
    RWTValOrderedVector<int> m_0c;
    int m_1c;
};

#if VERSION > 8
// The number in units of 1/1024 (its text as in src/game/app/ScriptOperations_v1522.h): the constructors use the assignments, which stand
// below them, so whoever builds a node comes a round later.
#if PROGRAM_OF_9 == 1
struct Fixed_004e3cf9 {
    Fixed_004e3cf9() {}
    // FUNCTION v901 0x004281d0
    Fixed_004e3cf9(const Fixed_004e3cf9 &o) { *this = o; }
    // FUNCTION v901 0x004281e0
    Fixed_004e3cf9(int n) { *this = n; }
    Fixed_004e3cf9 &operator=(const Fixed_004e3cf9 &o) { v = o.v; return *this; }
    // FUNCTION v901 0x00427e50
    Fixed_004e3cf9 &operator=(int n) { v = n << 10; return *this; }
    void Raw(unsigned n);
    int v;
};
typedef Fixed_004e3cf9 Number_005dc360;
#else
struct Fix {
    Fix() {}
    Fix(const Fix &o) { *this = o; }
    Fix(int n) { *this = n; }
    Fix &operator=(const Fix &o) { v = o.v; return *this; }
    Fix &operator=(int n) { v = n << 10; return *this; }
    int v;
};
typedef Fix Number_005dc360;
#endif
#else
// A one-word handle (not identified yet).
struct Handle_005dc360 {
    Handle_005dc360(int v = 0) : m_00(v) {}
    int m_00;
};
#endif


// A record with a name; not identified yet, named after its first function.
class GTS_OperandNode {
public:
    GTS_OperandNode();
    GTS_OperandNode(const GTS_OperandNode &o);
    GTS_OperandNode(int a);
    GTS_OperandNode(int a, int b, int c);
    GTS_OperandNode(int a, int b);
#if VERSION > 8
    GTS_OperandNode(int a, Number_005dc360 b);
#else
    GTS_OperandNode(int a, unsigned b);
#endif
    GTS_OperandNode(int a, const CYString &s);
    virtual ~GTS_OperandNode();
    GTS_OperandNode &operator=(const GTS_OperandNode &o);
    int FUN_005dc590();
    void FUN_005dc5a0(int v);
    int FUN_005dc5b0();
    void FUN_005dc5c0(int v);
    int FUN_005dc5d0();
    void FUN_005dc5e0(int *p);
    int FUN_005dc5f0();
#if VERSION > 8
    Number_005dc360 FUN_005dc600();
    const CYString &FUN_005dc610();
#else
    Handle_005dc360 FUN_005dc600();
    CYString FUN_005dc610();
#endif
#if VERSION > 7
    int FUN_v1512_0063a810(Class_004c0630 *a);
    int FUN_005dc630(Class_004c0d80 *a);
#else
    void FUN_005dc630(Class_0057c720 *ar);
#endif
    int m_04;
    int m_08;
#if VERSION > 8
    Number_005dc360 m_0c;
#else
    Handle_005dc360 m_0c;
#endif
    CYString m_10;
    int m_14;
};

#if VERSION > 8
// The number as it is kept, to read it and to set it (00592ee0 and 00592ef0). LIKELY members of the number; the names are those of the finished files that make the same two.
struct Class_00584d10 {
    int Get00() const { return m_00; }
    int m_00;
};
#if PROGRAM_OF_9 == 1
inline void Fixed_004e3cf9::Raw(unsigned n) { v = n; }
#else
struct Fixed_004e3cf9 {
    void Raw(unsigned n) { v = n; }
    int v;
};
#endif
#if PROGRAM_OF_9 == 1
struct List_v901_00427e80 {
    // FUNCTION v901 0x00427e80
    int *At() { return &m_64; }
    char m_00[0x64];
    int m_64;
};
#endif
#endif

// Three records and a list, not identified yet, named after its first function.
class GTS_Frame {
public:
    GTS_Frame();
    GTS_Frame(const GTS_Frame &o);
    GTS_Frame(const Class_005dc6c0 &b, const GTS_OperandNode &a0, const GTS_OperandNode &a1, const GTS_OperandNode &a2);
    virtual ~GTS_Frame();
    GTS_OperandNode *FUN_005dd500(int i);
    void FUN_005dd530(int i, const GTS_OperandNode &a);
#if VERSION > 7
    int FUN_v1512_0063b7a0(Class_004c0630 *a);
    int FUN_005dd5c0(Class_004c0d80 *a);
#else
    void FUN_005dd5c0(Class_0057c720 *ar);
#endif
    void FUN_005dd740(const Class_005dc6c0 &b);
#if VERSION > 8
    Class_005dc6c0 *FUN_005dd730() { return &m_4c; }
#else
    Class_005dc6c0 *FUN_005dd730();
#endif
    GTS_OperandNode m_04;
    GTS_OperandNode m_1c;
    GTS_OperandNode m_34;
    Class_005dc6c0 m_4c;
};

// One script: the list of its statements; not identified yet, named after its first function.
class GplTapeStore {
public:
    GplTapeStore();
#if VERSION > 8
    virtual ~GplTapeStore() {}
    GplTapeStore(int) {}      // FITTED: called by nothing; the list's constructors are asked for here
#else
    virtual ~GplTapeStore();
#endif
#if VERSION <= 8
    // MADE UP: an inline function that needs the vtable, so that ??_G stands behind everything else
    // Only a second constructor in the class does it (any, or a use of the compiler's own copy); a destructor, delete or assignment does not.
    GplTapeStore(const GplTapeStore &o) : m_04(o.m_04) {}
#endif
#if VERSION > 7
    int FUN_v1512_0063bc50(Class_004c0630 *a);
    int FUN_005dd980(Class_004c0d80 *a);
#else
    void FUN_005dd980(Class_0057c720 *ar);
#endif
#if VERSION > 8
    const CYString &FUN_v1522_00594350();
    const CYString &FUN_v1522_00594360();
#else
    CYString FUN_005ddc70();
    CYString FUN_005ddd40();
#endif
#if VERSION > 8
    void Add_v1522(const GTS_Frame &f) { m_04.append(f); }
    const GTS_Frame &At_v1522(unsigned i) const { return m_04[i]; }
    void Std_v1522() { m_04.std(); }      // FITTED: called by nothing, as Add_v1522; the list's functions are asked for here
#endif
    RWTValOrderedVector<GTS_Frame> m_04;
};

#endif
