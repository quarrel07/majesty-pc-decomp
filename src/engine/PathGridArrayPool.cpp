// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj456 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0058f5d0 ??0ArrayPool@@QAE@HH@Z
// AT 0x0058f690 ??1ArrayPool@@UAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
#include <iostream>
#include "common/angle.h"
#include <vector>

// A growable stack of ints (IntStack.cpp).
class IntStack_0059b710 {
public:
    int m_00;
    int m_04;
    int *m_08;
};

#if VERSION > 8
#include "rw/tvordvec.h"
typedef RWTValOrderedVector<void *> PoolVector;

#endif
// A pool of fixed-size blocks handed out by id (src/engine/ArrayPool.cpp).
class ArrayPool {
public:
    ArrayPool(int a, int b);
    virtual ~ArrayPool();
    virtual void *V1() = 0;
    virtual void V2(void *p) = 0;
    int m_04;
    int m_08;
#if VERSION > 8
    RWTValOrderedVector<void *> m_0c;
#else
    std::vector<void *> m_0c;
#endif
    IntStack_0059b710 m_1c;
};

// The units standing on one map cell.
struct CellList {
    CellList()
    {
        for (int i = 0; i < 8; i++)
            v[i] = 0;
    }
    void *v[8];
};

#if VERSION > 8
// Unused (FITTED: the first `new` of an array of cell lists stands in front of the pool's functions, for their order).
inline CellList *NewCells_v1522(int n) { return new CellList[n]; }
#endif

// The pool the cell lists come from (src/engine/PathGrid.cpp).
class PathGridArrayPool : public ArrayPool {
public:
    PathGridArrayPool(int perBlock, int m28);
    virtual ~PathGridArrayPool();
    virtual void *V1();
    virtual void V2(void *p);
    int m_28;
};

// FUNCTION 0x0058fba0
PathGridArrayPool::PathGridArrayPool(int perBlock, int m28) : ArrayPool(perBlock, sizeof(CellList))
{
    m_28 = m28;
}

// FUNCTION 0x0058fbf0
PathGridArrayPool::~PathGridArrayPool()
{
#if VERSION > 8
    for (PoolVector::iterator i = m_0c.begin(); i != m_0c.end(); ++i)
#else
    for (std::vector<void *>::iterator i = m_0c.begin(); i != m_0c.end(); i++)
#endif
        delete[] *i;
}

#if VERSION <= 8
// FUNCTION 0x0058fc30
void *PathGridArrayPool::V1()
{
    return new CellList[m_08];
}
#endif

// FUNCTION 0x0058fc70
void PathGridArrayPool::V2(void *p)
{
    delete[] p;
}

#if VERSION > 8
// FUNCTION 0x0058fc30
void *PathGridArrayPool::V1()
{
    return new CellList[m_08];
}
#endif
