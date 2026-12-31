// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v11: /O2 /GX /Ob2 /YX+
// Object obj334 of the link (config/1.0.0.4/sources.tsv).
#include <iostream>
#include "common/angle.h"

class Dd_00698a14;
Dd_00698a14 *gC_00698a14;

// Sets the DirectDraw object that the surfaces are made with.
// FUNCTION 0x00524380
void FUN_00524380(Dd_00698a14 *dd)
{
    gC_00698a14 = dd;
}
