// The order of the names in the script system's tables: without regard to case. Read in the precompiled part: its
// function stands behind the initializers of the first object that uses it (obj521).
#ifndef NAMELESS_H
#define NAMELESS_H

#include "common/version.h"
#include "cglib/CYString.h"

extern "C" int __cdecl FUN_005e9e30(const char *a, const char *b);      // the runtime's _strcmpi

class string_less_ci {
public:
#if VERSION >= V1_0_0_26
    bool operator()(const CYString &a, const CYString &b) const { return a.compareTo(b, CYString::ignoreCase) < 0; }
#else
    // FUNCTION 0x005bcd90
    bool operator()(const CYString &a, const CYString &b) const { return FUN_005e9e30(a, b) < 0; }
#endif
};

#endif
