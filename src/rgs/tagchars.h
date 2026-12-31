// What the tables of the script engine use from 1.0.0.26 on to find a free four letter tag (RGSSetOfRegions.cpp, RGSSetOfDistPatterns.cpp,
// RGSSetOfLayoutPatterns.cpp, RGSSetOfFractalSettings.cpp). The names are ours.
#ifndef TAGCHARS_H
#define TAGCHARS_H
#include "common/version.h"

#if VERSION >= V1_0_0_26

#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#include "common/byte_v1522.h"
#define TAG_CHAR(s, i) (((const Byte_v1522<unsigned char> &)(s).at(i)).Get())
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2       // (the editor has no copy of a function that gives the byte; CharsOf: charsof.h)
#define TAG_CHAR(s, i) (((const CharsOf &)(s)).f(i).narrow)
#endif
#else
#define TAG_CHAR(s, i) ((s).at(i).Low())
#endif

// Four letters as one number, the first in the lowest byte: bytes of a string and a char, each with its own sign.
template <class A, class B, class C, class D>
inline unsigned long MakeTag(A a, B b, C c, D d)
{
    return ((d << 8 | c) << 8 | b) << 8 | a;
}

inline void SetChar(CYString &s, int i, char c)
{
    if (s.isWide())
        s.wide_[i] = c;
    else
        s.narrow_[i] = c;
}

#endif
#endif
