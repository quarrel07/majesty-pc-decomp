// CL_FLAGS: /O2 /GX /YX+
// Object obj344d of the link (config/1.0.0.4/sources.tsv).
#if VERSION <= 8                          // (it needs no type of it; in 2018 it does not hold the header's pointer)
#include "common/netlib.h"
#endif

short FUN_0052d670();
short FUN_0052d680();
short FUN_0052d690();
short FUN_0052d6d0();

// FUNCTION 0x0052bab0
short FUN_0052bab0()
{
#if VERSION > 8
    unsigned short r = FUN_0052d690();
    if (r != 0)
        return r;
    r = FUN_0052d670();
    if (r != 0)
        return r;
    return 0;
#else
    short r = FUN_0052d690();
    if (r == 0)
        return FUN_0052d670();
    return r;
#endif
}

// FUNCTION 0x0052bac0
short FUN_0052bac0()
{
    FUN_0052d680();
    return FUN_0052d6d0();
}
