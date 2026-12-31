// The list of script values as src/common/gpllist_v1512.h has it, for src/gpl/GplInterpreter.cpp in 1.5.2.28-gog: the same classes, but the list's destructor
// is defined behind the function's, for the function's is written a round later in the program.
#ifndef OBJ_005BCDC0_LIST_V1522_H
#define OBJ_005BCDC0_LIST_V1522_H
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
class GplIndex : public RWTValOrderedVector<GplType **> {
public:
    GplIndex() {}
    ~GplIndex() { clear(); }
    void FUN_005d1890(const std::vector<GplType **> &o);
    void FUN_005d1a40(class GTMArgumentVector &o);
};
class GTMArgumentVector : public RWTValOrderedVector<GplType *> {
public:
    GTMArgumentVector() {}
    GTMArgumentVector(const GTMArgumentVector &o);
    virtual ~GTMArgumentVector();
    void operator=(const GTMArgumentVector &o);
    void FUN_005d0e20(const std::vector<GplType **> &o);
    void FUN_005d12a0();
};
class List_005cf540 {
public:
    List_005cf540() { FUN_005d0010(0); }
    List_005cf540(const List_005cf540 &o) { *this = o; }
    List_005cf540(const std::vector<GplType **> &src, bool refer);
    ~List_005cf540();                   // (behind GplFunction in GplInterpreter.h)
    GplIndex &FUN_005cf960() { return m_14; }
    List_005cf540 &operator=(const List_005cf540 &o)
    {
        m_00 = o.m_00;
        m_14.FUN_005d1a40(m_00);
        return *this;
    }
    void FUN_005cf970(const std::vector<GplType **> &src)
    {
        m_00.FUN_005d0e20(src);
        m_14.FUN_005d1a40(m_00);
    }
    void FUN_005cfa60(const std::vector<GplType **> &src)
    {
        m_00.FUN_005d12a0();
        m_14.FUN_005d1890(src);
    }
    void FUN_005cfb10()
    {
        m_00.FUN_005d12a0();
        FUN_005d0010(0);
        m_14.FUN_005d1a40(m_00);
    }
    void FUN_005cfbd0(int i);
    void FUN_005cfd00();
    void FUN_005cfe10(int a);
    void FUN_005cff30(int a);
    void FUN_005d0010(int v);
    void FUN_005d01d0(int v);
    void FUN_005d02b0(const CYString &s);
    void FUN_005d04b0(int a, int b);
    void FUN_005d0790(GplType *g);
    CYString FUN_005d0970();
    void FUN_005d0990(class Arg_0057c800 *a);
    void FUN_v1512_00636df0(class Arg_0057c800 *a);
    void Reindex() { m_14.FUN_005d1a40(m_00); }
    GTMArgumentVector m_00;
    GplIndex m_14;
};
#endif
