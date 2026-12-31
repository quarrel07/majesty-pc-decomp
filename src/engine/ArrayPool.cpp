// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// Object obj455 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0061d9f4 ??_7ArrayPool@@6B@
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0059b710 ??0IntStack_0059b710@@QAE@XZ
// AT 0x0059b720 ?FUN_0059b720@IntStack_0059b710@@QAEXXZ
// AT v1522 0x006228e0 ?begin@?$vector@PAXV?$allocator@PAX@std@@@std@@QAE?AV?$_Vector_iterator@PAXV?$allocator@PAX@std@@@2@XZ
// AT v1522 0x00621f20 ?std@?$RW_VBase@V?$vector@PAXV?$allocator@PAX@std@@@std@@V?$RWTValOrderedVector@PAX@@@@QAEAAV?$vector@PAXV?$allocator@PAX@std@@@0@XZ
// AT v1522 0x00631590 ??1IntStack_0059b710@@QAE@XZ
// AT 0x0059b760 ?FUN_0059b760@IntStack_0059b710@@QAEXH@Z
#if VERSION > 8
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>   // these two stand in front of the containers: FITTED for the order of the functions; which headers the authors had there is NOT KNOWN
#include <time.h>
#endif
#include <iostream>
#include "common/angle.h"
#include <vector>
#include "rw/tvordvec.h"
#pragma hdrstop
#include <math.h>

// A growable stack of ints (IntStack.cpp).
class IntStack_0059b710 {
public:
    IntStack_0059b710();
#if VERSION > 8
    ~IntStack_0059b710();       // the function itself: the handlers of its two users name it
#endif
    void FUN_0059b720();
    long FUN_0059b740();
    void FUN_0059b760(int v);
    void FUN_0059b780(long id, int a, int b);
    int m_00;
    int m_04;
    int *m_08;
};

class ArrayPool {
public:
    ArrayPool(int a, int b);
    virtual ~ArrayPool();
    virtual void *V1() = 0;
    virtual void V2() = 0;
#if VERSION <= 8
    void Push(void *const &id) { m_0c.std().push_back(id); }
    void Add(void *const &id)
    {
        Push(id);
        long v = (long)id;
        m_1c.FUN_0059b780(v, m_08, m_04);
    }
#endif
    bool FUN_0058f6f0();
    void *FUN_0058f8a0();
    void FUN_0058fa60(int v);
    int m_04;
    int m_08;
    RWTValOrderedVector<void *> m_0c;
    IntStack_0059b710 m_1c;
};

// FUNCTION 0x0058f5d0
ArrayPool::ArrayPool(int a, int b)
{
    m_08 = a;
    m_04 = b;
}

// FUNCTION 0x0058f690
ArrayPool::~ArrayPool()
{
#if VERSION <= 8
    m_1c.FUN_0059b720();
#endif
}

// FUNCTION 0x0058f6f0
bool ArrayPool::FUN_0058f6f0()
{
    void *id = V1();
    if (id != 0) {
#if VERSION > 8
        m_0c.append(id);
        m_1c.FUN_0059b780((long)id, m_08, m_04);
#else
        Add(id);
#endif
        return true;
    } else {
        return false;
    }
}

// FUNCTION 0x0058f8a0
void *ArrayPool::FUN_0058f8a0()
{
    void *top = (void *)m_1c.FUN_0059b740();
    if (top == 0) {
        FUN_0058f6f0();
#if VERSION > 8
        return (void *)m_1c.FUN_0059b740();
#else
        top = (void *)m_1c.FUN_0059b740();
#endif
    }
    return top;
}

// FUNCTION 0x0058fa60
void ArrayPool::FUN_0058fa60(int v)
{
    m_1c.FUN_0059b760(v);
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN; FITTED)
// AT v1522 0x00622d40 ?append@?$RW_VSeq@V?$vector@PAXV?$allocator@PAX@std@@@std@@V?$RWTValOrderedVector@PAX@@@@QAEXABQAX@Z
#endif
