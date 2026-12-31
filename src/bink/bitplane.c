/* binkw32.dll: the numbers of an 8 by 8 block, sent bit by bit from the highest down: of a transformed block, and of a difference.
   A list holds what may still turn out to be other than 0. An entry is a place (times 4) and a kind: 0, sixteen numbers in four groups whose
   first group comes next; 1, the three groups after it; 2, one group of four; 3, one number */
#include <string.h>
#include "varbits.h"
#include "bitplane.h"

/* Tables of the packer's side: of them the DLL reads only bitlevels, from expand.c */
const U32 unused27f78[2] = { 0, 0 };     /* FITTED: bytes of 0 that no code uses, as in expand.c; so are the three further down */
/* the low n bits of a dword, n from 0 to 32 */
/* DATA 0x10027f80 u32 33 */
static const U32 low_bits[33] = {
#include "data/low_bits.inc"
};
const U32 unused28004[3] = { 0, 0, 0 };
/* DATA 0x10028010 u8 129 */
const U8 bitlevels[129] = {
#include "data/bitlevels.inc"
};
const U32 unused28094[3] = { 0, 0, 0 };
/* expand.c's sixteen codes the other way round: how many bits each of the sixteen numbers takes, and which */
/* DATA 0x100280a0 u8 256 */
static const U8 code_bits[16][16] = {
#include "data/code_bits.inc"
};
const U32 unused281a0[2] = { 0, 0 };
/* DATA 0x100281a8 u8 256 */
static const U8 codes[16][16] = {
#include "data/codes.inc"
};
/* where each of a block's 64 numbers goes, as AddDifferences puts them */
/* DATA 0x1002e30c u8 64 */
static U8 places[64] = {
#include "data/places.inc"
};

#pragma optimize("a", on)               /* no two pointers reach the same thing. INFERRED: the code fits only so */

/* either the number at c is other than 0 from this bit on, or it goes back on the list */
#define FOUR(set)              \
  VARBITSGET1(bit, vb)         \
  if (bit) {                   \
    *--start = (U8)((c << 2) + 3); \
  } else {                     \
    set                        \
  }

#define SETBITS                                \
  {                                            \
    S16 r;                                     \
    VARBITSGET(r, S16, vb, n)                  \
    r |= mask;                                 \
    VARBITSGET1(bit, vb)                       \
    coef[c] = (U16)(bit ? -r : r); \
  }

#define SET1                   \
  VARBITSGET1(bit, vb)         \
  coef[c] = (U16)(bit ? -1 : 1);

/* FUNCTION 0x1001abc0 */
void RADLINK ReadCoefficients(S16* out, VARBITS* vbp)
{
  VARBITS vb;
  U8 list[132];
  U16 coef[64];
  U8 *start, *end, *p;
  U8 c, planes;
  U32 i;
  S16 mask;
  U32 n, bit;

  vb = *vbp;
  coef[1] = 0;
  memset(coef + 2, 0, sizeof(coef) - 2 * sizeof(coef[0]));
  VARBITSGET(planes, U8, vb, 4)
  start = list + 68;
  end = start + 6;
  start[0] = 4 << 2;
  start[1] = 24 << 2;
  start[2] = 44 << 2;
  start[3] = (1 << 2) + 3;
  start[4] = (2 << 2) + 3;
  start[5] = (3 << 2) + 3;
  n = planes;
  mask = (S16)(1 << (n - 1));

  if (planes > 1) {
  i = n - 1;
  do {
    --n;
    for (p = start; p < end;) {
      c = *p;
      if (c) {
        VARBITSGET1(bit, vb)
        if (bit) {
          switch (c & 3) {
            case 0:
            c >>= 2;
            *p = (U8)(((c + 4) << 2) + 1);
            goto four;
            case 1:
            c >>= 2;
            *p = (U8)((c << 2) + 2);
            *end++ = (U8)(((c + 4) << 2) + 2);
            *end++ = (U8)(((c + 8) << 2) + 2);
            *end++ = (U8)(((c + 12) << 2) + 2);
            continue;
            case 2:
            c >>= 2;
            *p++ = 0;
            four:
            FOUR(SETBITS)
            ++c;
            FOUR(SETBITS)
            ++c;
            FOUR(SETBITS)
            ++c;
            FOUR(SETBITS)
            continue;
            case 3:
            c >>= 2;
            SETBITS
            *p = 0;
            break;
          }
        }
      }
      ++p;
    }
    mask >>= 1;
  } while (--i);
  }

  if (planes) {
    for (p = start; p < end;) {
      c = *p;
      if (c) {
        VARBITSGET1(bit, vb)
        if (bit) {
          switch (c & 3) {
            case 0:
            c >>= 2;
            *p = (U8)(((c + 4) << 2) + 1);
            goto last_four;
            case 1:
            c >>= 2;
            *p = (U8)((c << 2) + 2);
            *end++ = (U8)(((c + 4) << 2) + 2);
            *end++ = (U8)(((c + 8) << 2) + 2);
            *end++ = (U8)(((c + 12) << 2) + 2);
            continue;
            case 2:
            c >>= 2;
            *p++ = 0;
            last_four:
            FOUR(SET1)
            ++c;
            FOUR(SET1)
            ++c;
            FOUR(SET1)
            ++c;
            FOUR(SET1)
            continue;
            case 3:
            c >>= 2;
            SET1
            *p = 0;
            break;
          }
        }
      }
      ++p;
    }
  }

  *vbp = vb;
  out[1] = coef[1];
  ((U32*)out)[1] = ((U32*)coef)[2];
  ((U32*)out)[2] = ((U32*)coef)[4];
  ((U32*)out)[3] = ((U32*)coef)[6];
  ((U32*)out)[4] = ((U32*)coef)[1];
  ((U32*)out)[5] = ((U32*)coef)[3];
  ((U32*)out)[6] = ((U32*)coef)[5];
  ((U32*)out)[7] = ((U32*)coef)[7];
  ((U32*)out)[8] = ((U32*)coef)[12];
  ((U32*)out)[9] = ((U32*)coef)[22];
  ((U32*)out)[10] = ((U32*)coef)[8];
  ((U32*)out)[11] = ((U32*)coef)[10];
  ((U32*)out)[12] = ((U32*)coef)[13];
  ((U32*)out)[13] = ((U32*)coef)[23];
  ((U32*)out)[14] = ((U32*)coef)[9];
  ((U32*)out)[15] = ((U32*)coef)[11];
  ((U32*)out)[16] = ((U32*)coef)[14];
  ((U32*)out)[17] = ((U32*)coef)[16];
  ((U32*)out)[18] = ((U32*)coef)[24];
  ((U32*)out)[19] = ((U32*)coef)[26];
  ((U32*)out)[20] = ((U32*)coef)[15];
  ((U32*)out)[21] = ((U32*)coef)[17];
  ((U32*)out)[22] = ((U32*)coef)[25];
  ((U32*)out)[23] = ((U32*)coef)[27];
  ((U32*)out)[24] = ((U32*)coef)[18];
  ((U32*)out)[25] = ((U32*)coef)[20];
  ((U32*)out)[26] = ((U32*)coef)[28];
  ((U32*)out)[27] = ((U32*)coef)[30];
  ((U32*)out)[28] = ((U32*)coef)[19];
  ((U32*)out)[29] = ((U32*)coef)[21];
  ((U32*)out)[30] = ((U32*)coef)[29];
  ((U32*)out)[31] = ((U32*)coef)[31];
}

#define SETPLANE                               \
  done[ndone++] = c;                           \
  VARBITSGET1(bit, vb)                         \
  out[c] = (S8)(bit ? -mask : mask);           \
  if (count++ == max) goto finished;

/* the differences of a block; no more than max numbers other than 0 */
/* FUNCTION 0x1001b590 */
void ReadDifferences(S8* out, VARBITS* vbp, U32 max)
{
  VARBITS vb;
  U8 list[132];
  U8 done[64];
  U8 *start, *end, *p;
  U8 c, n;
  U8 i8;
  S8 mask;
  U32 bit, count;
  S32 ndone, i;

  vb = *vbp;
  count = 0;
  memset(out, 0, 64);
  VARBITSGET(n, U8, vb, 3)
  ++n;
  start = list + 68;
  end = start + 4;
  start[0] = 4 << 2;
  start[1] = 24 << 2;
  start[2] = 44 << 2;
  start[3] = (0 << 2) + 2;
  ndone = 0;
  mask = (S8)(1 << (n - 1));

 for (i8 = n; i8 > 0; i8--) {
    for (i = 0; i < ndone; i++) {
      VARBITSGET1(bit, vb)
      if (bit) {
        out[done[i]] += (out[done[i]] < 0) ? -mask : mask;
        if (count++ == max) goto finished;
      }
    }
    for (p = start; p < end;) {
      c = *p;
      if (c) {
        VARBITSGET1(bit, vb)
        if (bit) {
          switch (c & 3) {
            case 0:
            c >>= 2;
            *p = (U8)(((c + 4) << 2) + 1);
            goto four;
            case 1:
            c >>= 2;
            *p = (U8)((c << 2) + 2);
            *end++ = (U8)(((c + 4) << 2) + 2);
            *end++ = (U8)(((c + 8) << 2) + 2);
            *end++ = (U8)(((c + 12) << 2) + 2);
            continue;
            case 2:
            c >>= 2;
            *p++ = 0;
            four:
            FOUR(SETPLANE)
            ++c;
            FOUR(SETPLANE)
            ++c;
            FOUR(SETPLANE)
            ++c;
            FOUR(SETPLANE)
            continue;
            case 3:
            c >>= 2;
            SETPLANE
            *p = 0;
            break;
          }
        }
      }
      ++p;
    }
    mask >>= 1;
  }
finished:
  *vbp = vb;
}

/* adds a block's differences to the block it is made from */
/* FUNCTION 0x1001bad0 */
void RADLINK AddDifferences(U8* dest, U32 pitch, VARBITS* vb, U32 max, U8* from)
{
  S8 res[64];
  U8* d = dest;

  ReadDifferences(res, vb, max);
  d[0] = (S8)(res[0] + from[0]);
  d[1] = (S8)(res[1] + from[1]);
  d[2] = (S8)(res[4] + from[2]);
  d[3] = (S8)(res[5] + from[3]);
  d[4] = (S8)(res[8] + from[4]);
  d[5] = (S8)(res[9] + from[5]);
  d[6] = (S8)(res[12] + from[6]);
  d[7] = (S8)(res[13] + from[7]);
  d += pitch;
  d[0] = (S8)(res[2] + from[8]);
  d[1] = (S8)(res[3] + from[9]);
  d[2] = (S8)(res[6] + from[10]);
  d[3] = (S8)(res[7] + from[11]);
  d[4] = (S8)(res[10] + from[12]);
  d[5] = (S8)(res[11] + from[13]);
  d[6] = (S8)(res[14] + from[14]);
  d[7] = (S8)(res[15] + from[15]);
  d += pitch;
  d[0] = (S8)(res[24] + from[16]);
  d[1] = (S8)(res[25] + from[17]);
  d[2] = (S8)(res[44] + from[18]);
  d[3] = (S8)(res[45] + from[19]);
  d[4] = (S8)(res[16] + from[20]);
  d[5] = (S8)(res[17] + from[21]);
  d[6] = (S8)(res[20] + from[22]);
  d[7] = (S8)(res[21] + from[23]);
  d += pitch;
  d[0] = (S8)(res[26] + from[24]);
  d[1] = (S8)(res[27] + from[25]);
  d[2] = (S8)(res[46] + from[26]);
  d[3] = (S8)(res[47] + from[27]);
  d[4] = (S8)(res[18] + from[28]);
  d[5] = (S8)(res[19] + from[29]);
  d[6] = (S8)(res[22] + from[30]);
  d[7] = (S8)(res[23] + from[31]);
  d += pitch;
  d[0] = (S8)(res[28] + from[32]);
  d[1] = (S8)(res[29] + from[33]);
  d[2] = (S8)(res[32] + from[34]);
  d[3] = (S8)(res[33] + from[35]);
  d[4] = (S8)(res[48] + from[36]);
  d[5] = (S8)(res[49] + from[37]);
  d[6] = (S8)(res[52] + from[38]);
  d[7] = (S8)(res[53] + from[39]);
  d += pitch;
  d[0] = (S8)(res[30] + from[40]);
  d[1] = (S8)(res[31] + from[41]);
  d[2] = (S8)(res[34] + from[42]);
  d[3] = (S8)(res[35] + from[43]);
  d[4] = (S8)(res[50] + from[44]);
  d[5] = (S8)(res[51] + from[45]);
  d[6] = (S8)(res[54] + from[46]);
  d[7] = (S8)(res[55] + from[47]);
  d += pitch;
  d[0] = (S8)(res[36] + from[48]);
  d[1] = (S8)(res[37] + from[49]);
  d[2] = (S8)(res[40] + from[50]);
  d[3] = (S8)(res[41] + from[51]);
  d[4] = (S8)(res[56] + from[52]);
  d[5] = (S8)(res[57] + from[53]);
  d[6] = (S8)(res[60] + from[54]);
  d[7] = (S8)(res[61] + from[55]);
  d += pitch;
  d[0] = (S8)(res[38] + from[56]);
  d[1] = (S8)(res[39] + from[57]);
  d[2] = (S8)(res[42] + from[58]);
  d[3] = (S8)(res[43] + from[59]);
  d[4] = (S8)(res[58] + from[60]);
  d[5] = (S8)(res[59] + from[61]);
  d[6] = (S8)(res[62] + from[62]);
  d[7] = (S8)(res[63] + from[63]);
}
