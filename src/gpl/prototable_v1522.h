// The script engine's tables of prototypes (obj540's own classes).
#ifndef PROTOTABLE_V1522_H
#define PROTOTABLE_V1522_H
#include "common/version.h"
#if VERSION >= V1_0_0_26
// A typed value of an attribute, and a prototype with such values.
#if VERSION > 8
typedef std::pair<int, CYString> Value_v26_005e9270;
#else
struct Value_v26_005e9270 {
    int m_00;
    CYString m_04;

    Value_v26_005e9270() : m_00(0) {}
    Value_v26_005e9270(int type, const CYString &value) : m_00(type), m_04(value) {}
};
#endif

class Elem_v26_005e7800 {
public:
    typedef std::map<CYString, Value_v26_005e9270, string_less_ci> Attribs;

    Elem_v26_005e7800();
    Elem_v26_005e7800(const Elem_v26_005e7800 &o);
    Elem_v26_005e7800(const GplDataSet &p);
    Attribs::iterator FUN_v26_005e9120();
    Attribs::iterator FUN_v26_005e9130();
    bool FUN_v26_005e9140(const CYString &attr, int type, const CYString &value);
    Value_v26_005e9270 FUN_v26_005e92c0(const CYString &attr) const;
    void FUN_v26_005e93a0(const CYString &name);
    CYString FUN_v26_005e93b0();
    bool FUN_v26_005e93d0(const CYString &attr);

    Attribs m_00;
    CYString m_10;
};
#endif

// The table of all prototypes by name (the bytecode manager owns it).
class GplDataInitializationTable {
public:
    typedef std::map<CYString, GplDataSet, string_less_ci> Protos;

    GplDataInitializationTable();
    virtual ~GplDataInitializationTable();
    Protos::iterator FUN_005d6710();
    Protos::iterator FUN_005d6720();
    bool FUN_005d6730(const CYString &name);
    GplDataSet *FUN_005d6a10(const CYString &name);
#if VERSION > 7
    int FUN_v1512_0062ce00(Class_004c0630 *a);
    int FUN_005d6ab0(Class_004c0d80 *a);
#else
    void FUN_005d6ab0(Archive_0057c620 *ar);
#endif

#if VERSION >= V1_0_0_26
    typedef std::map<CYString, Elem_v26_005e7800, string_less_ci> Protos2;

    bool FUN_v26_005e7ee0(const CYString &name);
    Elem_v26_005e7800 *FUN_v26_005e8470(const CYString &name);
#endif

    Protos m_04;
#if VERSION >= V1_0_0_26
    Protos2 m_14;                           // a second table
#endif
};
#endif
