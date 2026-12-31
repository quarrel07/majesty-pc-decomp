// Two small functions of src/game/app/WinMain.cpp as 1.5.2.24 has them among the library's: compareTo's body (src/cglib/CYString.h leaves it out) and the switches of the log.
// FITTED: the headers between them, how many inline functions stand in front of each.
#ifndef PART_004B8850_FRONT_H
#define PART_004B8850_FRONT_H
#if VERSION > 8
#if BUILD_OF_9 == 2
#include <vector>
#include <math.h>
#include <limits>
#include <type_traits>
#include <tchar.h>
#include <valarray>
#include <xlocinfo>
#endif
#endif
// FUNCTION v1524 0x004016b0
inline int CYString::compareTo(const CYString &s, caseCompare cmp) const
{
    if (s.isWide())
        return compareTo((const unsigned short *)s.data(), cmp);
    return compareTo(s.data(), cmp);
}
#include <list>
#include <vector>
#include <math.h>
#if VERSION > 8
#if BUILD_OF_9 == 2
#include <complex>
#endif
#endif
extern "C" unsigned gNN_00696e44;
// FUNCTION v1524 0x004016e0
inline unsigned Flags_v1522_004018a0() { return gNN_00696e44; }
#include <fstream>
#endif
