// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj291 of the link (config/1.0.0.4/sources.tsv).
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <mmsystem.h>

// A random seed from the clock: the low six bits copied up to bits 21 and up.
// FUNCTION 0x00504360
unsigned FUN_00504360()
{
    unsigned t = timeGetTime();
    return (t & 0x3f) << 21 | t;
}
#if VERSION > 8
#if PROGRAM_OF_9 == 1

// (a small function of this program that nothing calls: its name is ours)
struct Part_v901_00454ed0 {
    int RowBytes() const;
    int m_00;
    int m_04;
    int m_08;
    unsigned short m_0c;
    unsigned short m_0e;
};
// FUNCTION v901 0x00454ed0
int Part_v901_00454ed0::RowBytes() const
{
    return (m_0c * m_0e * m_04 + 31) / 32 * 4;
}
#endif
#endif
