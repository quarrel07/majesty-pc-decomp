// CL_FLAGS: /O2 /GX /Ob2 /YX
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): a pair of numbers that goes to a stream and back.
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream>
#include "common/angle.h"

class Class_004c0630 {
public:
    int FUN_004c0630();
    int FUN_004c07a0(int n);
};

class Class_004c0d80 {
public:
    int FUN_004c0d80();
    int FUN_004c0e50(int *n);
};

struct Class_v26_00618ad0 {
    int m_00;
    int m_04;
    int FUN_v26_00618ad0(Class_004c0d80 *in);
    int FUN_v26_00618b00(Class_004c0630 *out);
};

// FUNCTION v26 0x00618ad0
int Class_v26_00618ad0::FUN_v26_00618ad0(Class_004c0d80 *in)
{
    if (in->FUN_004c0e50(&m_00) == 0)
        in->FUN_004c0e50(&m_04);
    return in->FUN_004c0d80();
}

// FUNCTION v26 0x00618b00
int Class_v26_00618ad0::FUN_v26_00618b00(Class_004c0630 *out)
{
    if (out->FUN_004c07a0(m_00) == 0)
        out->FUN_004c07a0(m_04);
    return out->FUN_004c0630();
}
#endif
