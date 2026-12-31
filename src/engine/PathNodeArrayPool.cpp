// CL_FLAGS: /O2 /GX /Ob2 /YX+
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): the pool of the nodes of a search (src/engine/PlaceSearch.cpp; up to
// 1.0.0.4 in FreePlaceSearch.cpp).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0058f690 ??1ArrayPool@@UAE@XZ
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream>
#include "common/angle.h"
#include "engine/PlaceSearch.h"

// FUNCTION 0x0058adc0
PathNodeArrayPool::~PathNodeArrayPool()
{
    for (std::vector<void *>::iterator it = m_0c.begin(); it != m_0c.end(); ++it)
        delete[] *it;
}

// FUNCTION 0x0058ae20
void *PathNodeArrayPool::V1()
{
    return new Node_0058b070[m_08];
}

// FUNCTION 0x0058ae70
void PathNodeArrayPool::V2(void *p)
{
    delete[] p;
}

#endif
