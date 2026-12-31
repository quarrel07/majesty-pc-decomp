// The classes of src/gpl/GplType.cpp.
#ifndef OBJ_005C43D0_H
#define OBJ_005C43D0_H
#include "common/version.h"

// Library code (not in this object).
extern "C" int __cdecl FUN_005e9e30(const char *a, const char *b);

class RWCString {
public:
    RWCString();
    RWCString(const char *s);
    RWCString(const RWCString &o);
    ~RWCString();
    RWCString &operator=(const RWCString &o);
    operator const char *() const { return m_00; }
    unsigned length() const { return ((unsigned *)m_00)[-1]; }
    int compareTo(const RWCString &o, int cmp) const;
    char *m_00;
};

#if VERSION < V1_0_0_26
inline bool operator<(const CYString &a, const CYString &b) { return a.compareTo(b, 0) < 0; }
#endif

#endif
