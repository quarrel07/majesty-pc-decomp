// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /YX
// Object obj480 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0059f7b0 ??0Pool_0059f7b0@@QAE@XZ
// AT 0x0059fc60 ??0PtrList_0059fe10@@QAE@XZ
#include <iostream>
#include "common/angle.h"
#include <new.h>

// Abstract base: all six virtual functions are pure (the vtable points at the runtime's purecall).
#if VERSION > 8
#define Class_0059d8b0 PtrListBase_0059d8b0
class PtrListBase_0059d8b0 {            // (its name in VisibleElementTextureSorter.cpp: one type information in the program)
public:
    virtual ~PtrListBase_0059d8b0() = 0;
    virtual char V1(int a) = 0;
    virtual bool V2(class Item_0059fff0 *p) = 0;
    virtual bool V3() = 0;
    virtual int V4() = 0;
    virtual class PtrListIter_005a02c0 *V5() = 0;
};
#else
class Class_0059d8b0 {
public:
    ~Class_0059d8b0();
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
};
#endif

// Two concrete classes whose constructors are in other objects (only their sizes matter here).
class Pool_0059f7b0 {
public:
    Pool_0059f7b0();
    char m_00[0x1c];
};

class PtrList_0059fe10 {
public:
    PtrList_0059fe10();
    char m_00[VERSION > 8 ? 0x1c : 0x14];
};

#if VERSION > 8
// FUNCTION 0x0059d8b0
PtrListBase_0059d8b0::~PtrListBase_0059d8b0()
{
}
#else
// FUNCTION 0x0059d8b0
Class_0059d8b0::~Class_0059d8b0()
{
}
#endif

// FUNCTION 0x0059d8c0
void *Create_0059d8c0(int kind)
{
    switch (kind) {
    case 0:
        return new Pool_0059f7b0;
    case 1:
        return new PtrList_0059fe10;
    }
    return 0;
}

