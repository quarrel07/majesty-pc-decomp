// CL_FLAGS: /O2 /GX /Ob2 /YX+
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): what puts the places of a search in order
// (src/engine/PathSearch.cpp).
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream>
#include "common/angle.h"

struct PathNode {
    int m_00;
};

// FUNCTION v26 0x005b7b50
bool FUN_0054fcd0(PathNode *a, PathNode *b)
{
    return a->m_00 > b->m_00;
}
#endif
