// The frames of the byte code: what the tree walker needs of the classes of src/gpl/GplTapeStore.cpp (their functions are there).
#ifndef GPLBCC_GTS_H
#define GPLBCC_GTS_H
#include "gplbcc/fixed.h"
#include "common/nameless.h"
#include "rw/tvordvec.h"
#include "rw/tvmap.h"

class Class_005dc6c0 {
public:
    Class_005dc6c0(int a, const CYString &name, int b, const RWTValOrderedVector<int> &args = RWTValOrderedVector<int>());
    Class_005dc6c0(int a, const RWTValOrderedVector<int> &args);
    Class_005dc6c0(int a, int b);
    Class_005dc6c0 &operator=(const Class_005dc6c0 &o);
    int FUN_005dcd90();
    void FUN_005dcde0(int v);
    const CYString &FUN_005dcdf0();
    void FUN_005dce10(const CYString &s);
    int m_00;
    int m_04;
    CYString m_08;
    RWTValOrderedVector<int> m_0c;
    int m_1c;
};

class GTS_OperandNode {
public:
    GTS_OperandNode(const GTS_OperandNode &o);
    GTS_OperandNode(int a);
    GTS_OperandNode(int a, int b, int c);
    GTS_OperandNode(int a, int b);
    GTS_OperandNode(int a, Fix b);
    GTS_OperandNode(int a, const CYString &s);
    virtual ~GTS_OperandNode();
    GTS_OperandNode &operator=(const GTS_OperandNode &o);
    int FUN_005dc5d0();
    int m_04;
    int m_08;
    int m_0c;
    CYString m_10;
    int m_14;
};

class GTS_Frame {
public:
    GTS_Frame(const GTS_Frame &o);
    GTS_Frame(const Class_005dc6c0 &b, const GTS_OperandNode &a0, const GTS_OperandNode &a1, const GTS_OperandNode &a2);
    virtual ~GTS_Frame();
    GTS_OperandNode *FUN_005dd500(int i);
    void FUN_005dd530(int i, const GTS_OperandNode &a);
    void FUN_005dd740(const Class_005dc6c0 &b);
    Class_005dc6c0 *FUN_005dd730() { return &m_4c; }
    GTS_OperandNode m_04;
    GTS_OperandNode m_1c;
    GTS_OperandNode m_34;
    Class_005dc6c0 m_4c;
};

class GplTapeStore {
public:
    const GTS_Frame &At(unsigned i) const { return m_04[i]; }        // (called by nothing: MEASURED by the order of the lists' functions)
    // FITTED: called by nothing; the frames' iterator is asked for here, in front of the other lists' functions.
    void F() { m_04.begin()->m_04; m_04.end(); }
    GplTapeStore(int) {}            // FITTED: called by nothing, as in src/gpl/GplTapeStore.h; the list's constructors are asked for here
    GplTapeStore();
    virtual ~GplTapeStore();
    GTS_Frame &At(int i) { return m_04[i]; }
    GTS_Frame &Last() { return m_04.last(); }
    void Append(const GTS_Frame &f) { m_04.append(f); }
    int Length() { return m_04.length(); }
    void RemoveLast() { m_04.removeLast(); }
    RWTValOrderedVector<GTS_Frame> m_04;
};

typedef RWTValMap<CYString, GplTapeStore *, string_less_ci> TapesByName;
class Tapes {                       // the container of src/, with its first table named
public:
    virtual ~Tapes();
    TapesByName m_04;
};

class ExpressionTypeDecoder {
public:
    static int FUN_005de550(int a, int b, int c);
};
#endif
