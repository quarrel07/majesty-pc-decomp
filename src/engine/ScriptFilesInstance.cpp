// CL_FLAGS: /O2 /GX /Ob2 /YX+
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv).
#include "common/version.h"
#include <iostream>
#include "common/angle.h"

#if VERSION >= V1_0_0_26
class Class_v26_006c244c {
public:
    virtual ~Class_v26_006c244c();
};
static Class_v26_006c244c *g_v26_006c244c;

// FUNCTION v26 0x0057be70
void FUN_v26_0057be70(Class_v26_006c244c *p)
{
    delete g_v26_006c244c;
    g_v26_006c244c = p;
}
#endif
