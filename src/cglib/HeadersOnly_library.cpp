// CL_FLAGS: /O2 /GX /Ob2 /YX
// An object without a function of its own: only the initializers of its headers are left.
#include "common/version.h"
#if VERSION > 7
#include "common/angle.h"
#include <iostream>

class Unused_v1512 {              // FITTED for the order of the functions: something behind the headers puts the locale guard first
public:
    Unused_v1512() : m_00(0) {}
    int m_00;
};
#if VERSION == 8
bool g_v1512_0071b4ea;            // FITTED: the program took this object from a library, so it has a name that others use. A byte behind the two guards leaves no trace
#endif
#endif
