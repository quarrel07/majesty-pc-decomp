// 1.5.1.2, read in the precompiled part of src/engine/OrderMove.cpp: 00571080 stands behind the guard's initializer,
// the fixed-point functions of OrderMove.h (behind the precompiled part) in front of it.
#ifndef ORDERMOVE_V1512_H
#define ORDERMOVE_V1512_H
#include "engine/OrdersThatMove.h"

// (00571080 of 1.0.0.26; its place: the INLINE line of OrderMove.cpp)
inline int OrderMove::FUN_v26_00571080()
{
    return m_14;
}
#endif
