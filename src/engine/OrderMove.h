// What src/engine/OrderMove.cpp reads in its precompiled part from 1.0.0.26 on: the inline functions that stand behind its own.
#ifndef OBJ_00558670_H
#define OBJ_00558670_H
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include "engine/OrdersThatMove.h"

// FUNCTION 0x0055a410
inline Fix &Fix::operator*=(const Fix &o)
{
    v = FUN_004c8a80(v, o.v);
    return *this;
}

// FUNCTION 0x0055a430
inline Fix &Fix::operator/=(const Fix &o)
{
    v = FUN_004c8a99(v, o.v);
    return *this;
}

#if VERSION <= 8        // (in 1.5.2.28 the linker keeps the copy of src/rgs/RGSFractalChart.cpp, 005515a0)
// FUNCTION 0x0055a450
#endif
inline Fix Fix::operator-() const
{
    Fix r;
    r.v = -v;
    return r;
}

// FUNCTION 0x0055a460
inline Fix Sq(const Fix &a)
{
    Fix r;
    r.v = FUN_004c8a80(a.v, a.v);
    return r;
}

#if VERSION <= 8        // (in 1.5.2.28 the linker keeps the copy of src/engine/PathGrid.cpp, 005e1190)
// FUNCTION 0x0055a480
#endif
inline Fix Sqrt(const Fix &a)
{
    Fix r;
    r.v = FUN_004c89c0(a.v, 0x10);
    return r;
}

// FITTED, these two, for the order of the functions: 00571080 stands behind the guard's initializer, the functions above in front of it.
#include <windows.h>
#include <strstrea.h>

#if VERSION <= 7       // (1.5.1.2: ordermove_v1512.h)
// FUNCTION v26 0x00571080
inline int OrderMove::FUN_v26_00571080()
{
    return m_14;
}
#endif

#endif
#endif
