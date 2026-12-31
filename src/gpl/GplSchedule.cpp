// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj547 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"

// The network stream (MemSerialBlockFront.cpp): reads or writes one word.
class Arg_0057c800 {
public:
#if VERSION > 7
    int FUN_v26_004cdd00(unsigned int *p);
    int FUN_004c0e50(unsigned long *p);
    int FUN_004c0d80();
    int FUN_v26_004cd470(unsigned int v);
    int FUN_004c07a0(unsigned long v);
    int FUN_004c0630();
#endif
    void FUN_0057c720(unsigned *p);
    void FUN_0057c7b0(unsigned *p);
};

// A script schedule entry (src/gpl/GplFunction.cpp): period, last time, kind with the suspended bit, and one more word.
struct Schedule_005d2760 {
    unsigned m_00;
    unsigned m_04;
    unsigned m_08;
    unsigned m_0c;
    void FUN_005e0680(Arg_0057c800 *a);
#if VERSION > 7
    void FUN_v1512_00644940(Arg_0057c800 *a);
#endif
};

#if VERSION > 7
// FUNCTION v1512 0x00644940
void Schedule_005d2760::FUN_v1512_00644940(Arg_0057c800 *a)
{
    a->FUN_v26_004cd470(m_00);
    a->FUN_v26_004cd470(m_04);
    a->FUN_004c07a0(m_08);
    a->FUN_004c07a0(m_0c);
    a->FUN_004c0630();
}

#endif
// FUNCTION 0x005e0680
void Schedule_005d2760::FUN_005e0680(Arg_0057c800 *a)
{
#if VERSION > 7
    a->FUN_v26_004cdd00(&m_00);
    a->FUN_v26_004cdd00(&m_04);
    unsigned long v;
    a->FUN_004c0e50(&v);
    m_08 = v;
    a->FUN_004c0e50(&v);
    m_0c = v;
    a->FUN_004c0d80();
#else
    a->FUN_0057c7b0(&m_00);
    a->FUN_0057c7b0(&m_04);
    a->FUN_0057c720(&m_08);
    a->FUN_0057c720(&m_0c);
#endif
}
