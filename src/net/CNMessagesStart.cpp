// CL_FLAGS: /O2 /GX /YX+
// The messages of the base and of DirectPlay, and the end of both: a file of their own. MEASURED in 1.5.2.24: .data has one more pointer to "bad allocation" behind that of
// CNMessages.cpp, and none where CNDirectPlayError.cpp's would stand. Steam's and gog's 1.5.2.28 have as many pointers there as files, with this one and without CNDirectPlayError.cpp.
// LIKELY in the versions before them, whose Rich header counts one file more.
#include "common/netlib.h"
#include "common/version.h"

int __cdecl FUN_00511dd0();
void __cdecl FUN_00511e00();
#if VERSION > 7
short __cdecl FUN_v1512_0058a7b0();
#endif
Class_0052a4b0 *FUN_00527960();
Class_0052a4b0 *FUN_0052a9e0();
Class_0052a4b0 *FUN_0052ad00();

short FUN_0052a680(unsigned int id, Factory_0052a380 f);

// FUNCTION 0x0052d690
short FUN_0052d690()
{
#if VERSION > 8
    FUN_00511dd0();
    unsigned short r = FUN_0052a680(1, FUN_0052a9e0);
    if (r != 0)
        return r;
    r = FUN_0052a680(2, FUN_0052ad00);
    if (r != 0)
        return r;
    r = FUN_0052a680(0x100, FUN_00527960);
    if (r != 0)
        return r;
    return 0;
#else
    FUN_00511dd0();
    short r = FUN_0052a680(1, FUN_0052a9e0);
    if (r == 0) {
        r = FUN_0052a680(2, FUN_0052ad00);
        if (r == 0)
            r = FUN_0052a680(0x100, FUN_00527960);
    }
    return r;
#endif
}

// FUNCTION 0x0052d6d0
short FUN_0052d6d0()
{
    FUN_00511e00();
#if VERSION > 7
    FUN_v1512_0058a7b0();
#endif
    return 0;
}
