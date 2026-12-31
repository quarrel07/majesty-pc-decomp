// The list of script values with its index (class Class_005cf540 of src/gpl/GTMArgumentVector.cpp) as the files that hold one see it in
// 1.5.1.2: its short functions are inline there. Include it behind the declaration of GplType, with "rw/tvordvec.h" read.
#ifndef GPLLIST_V1512_H
#define GPLLIST_V1512_H
#if VERSION > 7
class GplIndex : public RWTValOrderedVector<GplType **> {
public:
    GplIndex() {}
    ~GplIndex() { clear(); }
    void FUN_005d1890(const std::vector<GplType **> &o);
    void FUN_005d1a40(class GTMArgumentVector &o);
};
// AT v1512 0x00636ff0 ??1GTMArgumentVector@@UAE@XZ
// AT v1512 0x0068c140 ??_7GTMArgumentVector@@6B@
class GTMArgumentVector : public RWTValOrderedVector<GplType *> {
public:
    GTMArgumentVector() {}
    GTMArgumentVector(const GTMArgumentVector &o);
    virtual ~GTMArgumentVector();
    void operator=(const GTMArgumentVector &o);
    void FUN_005d0e20(const std::vector<GplType **> &o);
    void FUN_005d12a0();
};
// AT v1512 0x006370b0 ??4GTMArgumentVector@@QAEXABV0@@Z
class List_005cf540 {
public:
    List_005cf540() { FUN_005d0010(0); }
    List_005cf540(const List_005cf540 &o) { *this = o; }
    List_005cf540(const std::vector<GplType **> &src, bool refer);
    ~List_005cf540() {}
    List_005cf540 &operator=(const List_005cf540 &o)
    {
        m_00 = o.m_00;
#if VERSION > 8
        m_14.FUN_005d1a40(m_00);      // (Reindex() written out: the program has no copy of it)
#else
        Reindex();
#endif
        return *this;
    }
    GplIndex &FUN_005cf960() { return m_14; }
    void FUN_005cf970(const std::vector<GplType **> &src)
    {
        m_00.FUN_005d0e20(src);
#if VERSION > 8
        m_14.FUN_005d1a40(m_00);      // (Reindex() written out: the program has no copy of it)
#else
        Reindex();
#endif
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
#if VERSION > 8
        m_14.FUN_005d1a40(m_00);      // (Reindex() written out: the program has no copy of it)
#else
        Reindex();
#endif
    }
    void FUN_005cfbd0(int i);
    void FUN_005cfd00();
    void FUN_005cfe10(int a);
    void FUN_005cff30(int a);
    void FUN_005d0010(int v);
#ifdef GPLLIST_FLOAT                    // (the struct a file hands over for a number with a point)
    void FUN_005d00f0(GPLLIST_FLOAT v);
#endif
    void FUN_005d01d0(int v);
#if VERSION > 8
    void FUN_005d02b0(const CYString &s);
#endif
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
#endif
