/* bitplane.c: the numbers of a block */
#ifndef BITPLANE_H
#define BITPLANE_H

#include "varbits.h"

extern const U8 bitlevels[129];          /* how many bits a number up to 128 needs */

void RADLINK ReadCoefficients(S16* out, VARBITS* vbp);
void RADLINK AddDifferences(U8* dest, U32 pitch, VARBITS* vb, U32 max, U8* from);

#endif
