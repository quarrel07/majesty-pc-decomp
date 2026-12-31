// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj487 of the link (config/1.0.0.4/sources.tsv): a list of pointers with an iterator.
// AT 0x0061df2c ??_7PtrList_0059fe10@@6B@
// AT 0x0061df44 ??_7PtrListIter_005a02c0@@6B@
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0059d8b0 ??1PtrListBase_0059d8b0@@UAE@XZ
// AT 0x005a0460 ?_Construct@std@@YAXPAPAVItem_0059fff0@@ABQAVItem_0059fff0@@@Z
// AT 0x005a0430 ?_Ufill@?$vector@PAVItem_0059fff0@@V?$allocator@PAVItem_0059fff0@@@std@@@std@@IAEXPAPAVItem_0059fff0@@IABQAVItem_0059fff0@@@Z
// AT 0x005a0400 ?_Ucopy@?$vector@PAVItem_0059fff0@@V?$allocator@PAVItem_0059fff0@@@std@@@std@@IAEPAPAVItem_0059fff0@@PBQAVItem_0059fff0@@0PAPAVItem_0059fff0@@@Z
// AT 0x005a0370 ?_Destroy@?$vector@PAVItem_0059fff0@@V?$allocator@PAVItem_0059fff0@@@std@@@std@@IAEXPAPAVItem_0059fff0@@0@Z
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <complex>     // for the order of the functions (FITTED)
#endif
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include "rw/tvordvec.h"
#include <vector>
#include <algorithm>
#include <math.h>

class PtrListBase_0059d8b0 {
public:
#if VERSION > 8
    virtual ~PtrListBase_0059d8b0() = 0;           // (all six slots of its table are pure in the program)
#else
    virtual ~PtrListBase_0059d8b0();
#endif
    virtual char V1(int a) = 0;
    virtual bool V2(class Item_0059fff0 *p) = 0;
    virtual bool V3() = 0;
    virtual int V4() = 0;
    virtual class PtrListIter_005a02c0 *V5() = 0;
};

// What the list holds: slot 3 gives the key it is sorted by.
class Item_0059fff0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual unsigned v3();
};

struct Less_0059fff0 {
    bool operator()(Item_0059fff0 *a, Item_0059fff0 *b) const { return a->v3() < b->v3(); }
};

class PtrList_0059fe10;

#if VERSION > 8
// (the program's type information has it as the base of the class below, VisibleElementIterator)
class PoolIterBase_v1522 {
public:
    PoolIterBase_v1522() {}
    virtual void *V0() = 0;
    virtual void V1() = 0;
    virtual char V2() = 0;
};
class PtrListIter_005a02c0 : public PoolIterBase_v1522 {
#else
class PtrListIter_005a02c0 {
#endif
public:
    PtrListIter_005a02c0(PtrList_0059fe10 *c);
    virtual void *V0();
    virtual void V1();
    virtual char V2();
    PtrList_0059fe10 *m_04;
    RWTValOrderedVector<Item_0059fff0 *>::iterator m_08;
    char m_0c;
};

class PtrList_0059fe10 : public PtrListBase_0059d8b0 {
public:
    PtrList_0059fe10();
    virtual ~PtrList_0059fe10();
    virtual char V1(int a);
    virtual bool V2(Item_0059fff0 *p);
    virtual bool V3();
    // FUNCTION 0x0059fd70
    virtual PtrListIter_005a02c0 *V5()
    {
        return new PtrListIter_005a02c0(this);
    }
    // FUNCTION 0x0059fdb0
    virtual int V4()
    {
        return 1;
    }
    RWTValOrderedVector<Item_0059fff0 *> m_04;
};

// FUNCTION 0x0059fc60
PtrList_0059fe10::PtrList_0059fe10()
{
    m_04.resize(5000);
}

// FUNCTION 0x0059fe10
PtrList_0059fe10::~PtrList_0059fe10()
{
}

// FUNCTION 0x0059fe40
char PtrList_0059fe10::V1(int a)
{
    return 1;
}

// FUNCTION 0x0059fe50
bool PtrList_0059fe10::V2(Item_0059fff0 *p)
{
    if (p != 0)
        m_04.append(p);
    return true;
}

// FUNCTION 0x0059fff0
bool PtrList_0059fe10::V3()
{
#if VERSION > 8
    std::sort(m_04.begin(), m_04.end(), Less_0059fff0());
#else
    std::sort(m_04.std().begin(), m_04.std().end(), Less_0059fff0());
#endif
    return true;
}

// FUNCTION 0x005a02c0
PtrListIter_005a02c0::PtrListIter_005a02c0(PtrList_0059fe10 *c) : m_04(c), m_0c(1)
{
#if VERSION > 8
    m_08 = m_04->m_04.begin();
    if (m_08 == m_04->m_04.end())
#else
    m_08 = c->m_04.std().begin();
    if (m_08 == c->m_04.std().end())
#endif
        m_0c = 0;
}

// FUNCTION 0x005a02f0
void *PtrListIter_005a02c0::V0()
{
    return *m_08;
}

// FUNCTION 0x005a0300
void PtrListIter_005a02c0::V1()
{
    if (m_0c) {
#if VERSION > 8
        m_08++;
#else
        ++m_08;
#endif
#if VERSION > 8
        if (m_08 == m_04->m_04.end()) {
#else
        if (m_08 == m_04->m_04.std().end()) {
#endif
#if VERSION > 8
            m_04->m_04.std().erase(m_04->m_04.begin(), m_04->m_04.end());
#else
            m_04->m_04.std().erase(m_04->m_04.std().begin(), m_04->m_04.std().end());
#endif
#if VERSION > 8
            m_08 = m_04->m_04.end();
#else
            m_08 = m_04->m_04.std().end();
#endif
            m_0c = 0;
        }
    }
}

// FUNCTION 0x005a0360
char PtrListIter_005a02c0::V2()
{
    return m_0c;
}
// AT v1522 0x0076a4f0 ??_7PtrListIter_005a02c0@@6B@
