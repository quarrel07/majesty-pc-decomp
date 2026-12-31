// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj321 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#if VERSION > 7
#define BLITTERS 36
#else
#define BLITTERS 15
#endif
#include "common/angle.h"

unsigned FUN_0050beb0();
extern "C" void *g_0064a048[BLITTERS][9];     // the blitter tables
extern "C" {
void *gRZZ_00697f9c[BLITTERS][9];                // their MMX versions (0 where there is none)
}

#if VERSION > 8
// FUNCTION v1522 0x006b8e70
static void TakeMmx()
{
    for (int i = 0; i < BLITTERS; i++) {
        for (int j = 0; j < 9; j++) {
            if (gRZZ_00697f9c[i][j] != 0)
                g_0064a048[i][j] = gRZZ_00697f9c[i][j];
        }
    }
}

// FUNCTION 0x00514c70
void FUN_00514c70()
{
    if ((FUN_0050beb0() & 0x800000) == 0x800000)
        TakeMmx();
}
#else
// FUNCTION 0x00514c70
void FUN_00514c70()
{
    if ((FUN_0050beb0() & 0x800000) == 0x800000) {
        for (int i = 0; i < BLITTERS; i++) {
            for (int j = 0; j < 9; j++) {
                if (gRZZ_00697f9c[i][j] != 0)
                    g_0064a048[i][j] = gRZZ_00697f9c[i][j];
            }
        }
    }
}
#endif
