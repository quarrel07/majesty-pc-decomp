// The prototype of an agent, shared by the files of the script engine that use it: in the precompiled part of obj540.
#ifndef OBJ_005D7900_H
#define OBJ_005D7900_H
#include <map>
#include "cglib/CYString.h"
#include "common/nameless.h"
#include "gpl/gplarchive_v1512.h"

// The archive the game saves to and loads from (another object file).
class Archive_0057c620 {
public:
    int FUN_0057c870();                     // reading?
    void FUN_0057c830(int version);
    void FUN_0057c720(int &v);
    void FUN_0057c800(CYString &s);
    void Text(CYString &s) { FUN_0057c800(s); }
    void FUN_0057c840();
};

#if VERSION > 8
// FITTED: something that keeps a list and has its functions in the class stands before the map: by the order of the functions.
struct List_v1522_005d7900 {
    List_v1522_005d7900() {}
    RWTValOrderedVector<int> m_00;
};
#endif

// The prototype of an agent: its name and its attributes' initial values, as text.
class GplDataSet {
public:
    typedef std::map<CYString, CYString, string_less_ci> Attribs;

    GplDataSet() {}
    // FUNCTION 0x005d90c0
    virtual ~GplDataSet() {}
    Attribs::iterator FUN_005d6d90();
    Attribs::iterator FUN_005d6da0();
    bool FUN_005d6db0(const CYString &attr, const CYString &value);
    CYString FUN_005d6ea0(const CYString &attr) const;
    void FUN_005d6fa0(const CYString &name);
    CYString FUN_005d6fb0();
    bool FUN_005d6fd0(const CYString &attr);
#if VERSION > 7
    int FUN_v1512_0062d450(Class_004c0630 *a);
    int FUN_005d7040(Class_004c0d80 *a);
#else
    void FUN_005d7040(Archive_0057c620 *ar);
#endif

    Attribs m_04;
    CYString m_14;
};

#endif
