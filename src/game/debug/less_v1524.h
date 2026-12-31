// 1.5.2.24: std::less<unsigned long> written out as a class of its own. FITTED: its copy (0040a160) is numbered among the plain inline functions of the precompiled part there, not
// among the templates; how the program's source did that is NOT KNOWN.
#ifndef LESS_V1524_H
#define LESS_V1524_H
#include <functional>
namespace std {
template <> struct less<unsigned long> : public binary_function<unsigned long, unsigned long, bool> {
    bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; }
};
}
#endif
