// The named script command of src/gpl/GplFunctionSet.cpp in 1.5.2.28-gog, in a header of its own: its destructor comes behind the templates'
// members there, where the precompiled part's functions stand.
#ifndef OBJ_005CB7C0_H
#define OBJ_005CB7C0_H
#include "cglib/CYString.h"

typedef void (__cdecl *CommandFn_005cb3b0)(void *p, int a, int b);

// (its members are in GTMArgumentVector.cpp)
class Class_005d1de0 {
public:
    Class_005d1de0(const CYString &name, CommandFn_005cb3b0 fn, int b, int a);
    ~Class_005d1de0() {}
    CYString m_00;
    int m_04;
    int m_08;
    CommandFn_005cb3b0 m_0c;
};

#endif
