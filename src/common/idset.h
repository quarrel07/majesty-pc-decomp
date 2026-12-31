#ifndef IDSET_0047FD30_H
#define IDSET_0047FD30_H
#include "common/version.h"
#include <functional>
#if VERSION > 8
// The order of the set of ids. (By its place in the order it stands far in front in the precompiled part.)
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (a template there: its function stands among the set's, not in front of the text's; its name is ours)
template <class T> struct IdLess_v902 : std::binary_function<T, T, bool> {
    bool operator()(const T &a, const T &b) const { return a < b; }
};
typedef IdLess_v902<unsigned long> IdLess_00480600;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
struct IdLess_00480600 : std::binary_function<unsigned long, unsigned long, bool> {
    bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; }
};
#endif
#endif
#endif
