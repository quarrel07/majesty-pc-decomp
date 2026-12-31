/* binkw32.dll: a picture's three planes from its bits */
#include <string.h>
#include "binkint.h"
#include "varbits.h"
#include "bitplane.h"

#pragma optimize("a", on)               /* no two pointers reach the same thing. INFERRED: the code fits only so */

/* what a row of blocks takes from one kind of number: they come in runs, a row's worth or more at a time */
typedef struct BUNDLE {
  U8* cur;                               /* 00: the next one */
  U8* end;                               /* 04: past the last one */
  U32 startbits;                         /* 08: DC values: the size of a first one */
  U32 signbit;                           /* 0c: its sign, 0 if it has none */
  U8 syms[16];                           /* 10: the code: what each place stands for */
  U32 bits;                              /* 20: the longest one */
  const U8* table;                       /* 24 */
  U32 lenbits;                           /* 28: the size of the count before a run */
  U8* start;                             /* 2c */
} BUNDLE;

/* colors: the code for the high half depends on the last one's */
typedef struct COLORCODES {
  U8 syms[16][16];                       /* 000 */
  U32 bits[16];                          /* 100 */
  const U8* tables[16];                  /* 140 */
  U32 last;                              /* 180 */
} COLORCODES;

/* what the numbers of a transformed block are multiplied with, a row for each quality (32 fill the space the table has); 11 bits after the point */
/* DATA 0x100231dc s32 2048 */
static const S32 intra_quant[32][64] = {
#include "data/intra_quant.inc"
};
/* the same for a difference */
/* DATA 0x100251dc s32 2048 */
static const S32 inter_quant[32][64] = {
#include "data/inter_quant.inc"
};
const U32 unused271dc[3] = { 0, 0, 0 };  /* FITTED: twelve bytes that no code uses; so are the two of eight further down */
/* ways through a block, for runs of one color */
/* DATA 0x100271e8 u8 1024 */
static const U8 patterns[16][64] = {
#include "data/patterns.inc"
};
const U32 unused275e8[2] = { 0, 0 };
/* DATA 0x100275f0 u8 16 */
static const U8 huff0[16] = {
#include "data/huff0.inc"
};
/* DATA 0x10027600 u8 32 */
static const U8 huff1[32] = {
#include "data/huff1.inc"
};
/* DATA 0x10027620 u8 32 */
static const U8 huff2[32] = {
#include "data/huff2.inc"
};
/* DATA 0x10027640 u8 32 */
static const U8 huff3[32] = {
#include "data/huff3.inc"
};
/* DATA 0x10027660 u8 32 */
static const U8 huff4[32] = {
#include "data/huff4.inc"
};
/* DATA 0x10027680 u8 32 */
static const U8 huff5[32] = {
#include "data/huff5.inc"
};
/* DATA 0x100276a0 u8 32 */
static const U8 huff6[32] = {
#include "data/huff6.inc"
};
/* DATA 0x100276c0 u8 64 */
static const U8 huff7[64] = {
#include "data/huff7.inc"
};
/* DATA 0x10027700 u8 64 */
static const U8 huff8[64] = {
#include "data/huff8.inc"
};
/* DATA 0x10027740 u8 64 */
static const U8 huff9[64] = {
#include "data/huff9.inc"
};
/* DATA 0x10027780 u8 64 */
static const U8 huff10[64] = {
#include "data/huff10.inc"
};
/* DATA 0x100277c0 u8 64 */
static const U8 huff11[64] = {
#include "data/huff11.inc"
};
/* DATA 0x10027800 u8 64 */
static const U8 huff12[64] = {
#include "data/huff12.inc"
};
/* DATA 0x10027840 u8 128 */
static const U8 huff13[128] = {
#include "data/huff13.inc"
};
/* DATA 0x100278c0 u8 128 */
static const U8 huff14[128] = {
#include "data/huff14.inc"
};
/* DATA 0x10027940 u8 128 */
static const U8 huff15[128] = {
#include "data/huff15.inc"
};
const U32 unused279c0[2] = { 0, 0 };
/* DATA 0x100279c8 u8 16 */
static const U8 huff_bits[16] = {
#include "data/huff_bits.inc"
};
/* DATA 0x100279d8 u8 4 */
static const U8 run_lengths[4] = {       /* of the last block type */
#include "data/run_lengths.inc"
};
/* four bits as four bytes, all ones where a bit is set, and the other way round */
/* DATA 0x100279dc u32 16 */
static const U32 set4[16] = {
#include "data/set4.inc"
};
/* DATA 0x10027a1c u32 16 */
static const U32 clear4[16] = {
#include "data/clear4.inc"
};
/* two bits, each for two pixels */
/* DATA 0x10027a5c u32 4 */
static const U32 set2[4] = {
#include "data/set2.inc"
};
/* DATA 0x10027a6c u32 4 */
static const U32 clear2[4] = {
#include "data/clear2.inc"
};
static const U8* huff_tables[16] = {
  huff0, huff1, huff2, huff3, huff4, huff5, huff6, huff7, huff8, huff9, huff10, huff11, huff12, huff13, huff14, huff15
};

/* the inverse transform, the fast one of the JPEG group's library (jidctfst.c): its steps in its order, with 1.414, 1.848, 2.613 and
   1.082 at 11 bits after the point. The eight numbers tmp are an array: they lie side by side in the frame of all three functions, the
   place of the seventh unused. LIKELY: the names, which are that library's */
#define FIX(x, n) (((x) * (n)) >> 11)
#define PIXEL(x) (((x) + 127) >> 8)

#define COLUMNS \
  wsptr = temp; \
  for (i = 8; i > 0; i--) { \
    if ((inptr[8] | inptr[16] | inptr[24] | inptr[32] | inptr[40] | inptr[48] | inptr[56]) == 0) { \
      S32 dc = FIX(inptr[0], quantptr[0]); \
      wsptr[0] = dc; wsptr[8] = dc; wsptr[16] = dc; wsptr[24] = dc; \
      wsptr[32] = dc; wsptr[40] = dc; wsptr[48] = dc; wsptr[56] = dc; \
      inptr++; quantptr++; wsptr++; \
      continue; \
    } \
    tmp[0] = FIX(inptr[0], quantptr[0]); \
    tmp[1] = FIX(inptr[16], quantptr[16]); \
    tmp[2] = FIX(inptr[32], quantptr[32]); \
    tmp[3] = FIX(inptr[48], quantptr[48]); \
    tmp10 = tmp[0] + tmp[2]; \
    tmp11 = tmp[0] - tmp[2]; \
    tmp13 = tmp[1] + tmp[3]; \
    tmp12 = FIX(tmp[1] - tmp[3], 2896) - tmp13; \
    tmp[0] = tmp10 + tmp13; \
    tmp[3] = tmp10 - tmp13; \
    tmp[1] = tmp11 + tmp12; \
    tmp[2] = tmp11 - tmp12; \
    tmp[4] = FIX(inptr[8], quantptr[8]); \
    tmp[5] = FIX(inptr[24], quantptr[24]); \
    tmp[6] = FIX(inptr[40], quantptr[40]); \
    tmp[7] = FIX(inptr[56], quantptr[56]); \
    z13 = tmp[6] + tmp[5]; \
    z10 = tmp[6] - tmp[5]; \
    z11 = tmp[4] + tmp[7]; \
    z12 = tmp[4] - tmp[7]; \
    tmp[7] = z11 + z13; \
    tmp11 = FIX(z11 - z13, 2896); \
    z5 = FIX(z10 + z12, 3784); \
    tmp10 = FIX(z12, 2217) - z5; \
    tmp12 = FIX(z10, -5352) + z5; \
    tmp[6] = tmp12 - tmp[7]; \
    tmp[5] = tmp11 - tmp[6]; \
    tmp[4] = tmp10 + tmp[5]; \
    wsptr[0] = tmp[0] + tmp[7]; \
    wsptr[56] = tmp[0] - tmp[7]; \
    wsptr[8] = tmp[1] + tmp[6]; \
    wsptr[48] = tmp[1] - tmp[6]; \
    wsptr[16] = tmp[2] + tmp[5]; \
    wsptr[40] = tmp[2] - tmp[5]; \
    wsptr[32] = tmp[3] + tmp[4]; \
    wsptr[24] = tmp[3] - tmp[4]; \
    inptr++; \
    quantptr++; \
    wsptr++; \
  } \
  wsptr = temp;

#define ROW \
  tmp10 = wsptr[0] + wsptr[4]; \
  tmp11 = wsptr[0] - wsptr[4]; \
  tmp13 = wsptr[2] + wsptr[6]; \
  tmp12 = FIX(wsptr[2] - wsptr[6], 2896) - tmp13; \
  tmp[0] = tmp10 + tmp13; \
  tmp[3] = tmp10 - tmp13; \
  tmp[1] = tmp11 + tmp12; \
  tmp[2] = tmp11 - tmp12; \
  z13 = wsptr[5] + wsptr[3]; \
  z10 = wsptr[5] - wsptr[3]; \
  z11 = wsptr[1] + wsptr[7]; \
  z12 = wsptr[1] - wsptr[7]; \
  tmp[7] = z11 + z13; \
  tmp11 = FIX(z11 - z13, 2896); \
  z5 = FIX(z10 + z12, 3784); \
  tmp10 = FIX(z12, 2217) - z5; \
  tmp12 = FIX(z10, -5352) + z5; \
  tmp[6] = tmp12 - tmp[7]; \
  tmp[5] = tmp11 - tmp[6]; \
  tmp[4] = tmp10 + tmp[5];

/* a block */
/* FUNCTION 0x10001860 */
void InverseTransform(U8* dest, U32 pitch, S16* in, const S32* quant)
{
  S32 temp[64];
  S16* inptr;
  const S32* quantptr;
  S32* wsptr;
  U8* outptr;
  S32 tmp[8];
  S32 tmp10, tmp11, tmp12, tmp13;
  S32 z5, z10, z11, z12, z13;
  S32 i;

  outptr = dest;
  quantptr = quant;
  inptr = in;
  COLUMNS
  for (i = 8; i > 0; i--) {
    ROW
    outptr[0] = (U8)PIXEL(tmp[0] + tmp[7]);
    outptr[7] = (U8)PIXEL(tmp[0] - tmp[7]);
    outptr[1] = (U8)PIXEL(tmp[1] + tmp[6]);
    outptr[6] = (U8)PIXEL(tmp[1] - tmp[6]);
    outptr[2] = (U8)PIXEL(tmp[2] + tmp[5]);
    outptr[5] = (U8)PIXEL(tmp[2] - tmp[5]);
    outptr[4] = (U8)PIXEL(tmp[3] + tmp[4]);
    outptr[3] = (U8)PIXEL(tmp[3] - tmp[4]);
    wsptr += 8;
    outptr += pitch;
  }
}

/* FUNCTION 0x10001c20 */
void RADLINK TransformBlock(U8* dest, U32 pitch, S16* in, U32 quality)
{
  InverseTransform(dest, pitch, in, intra_quant[quality]);
}

void InverseTransform2(U8* dest, U32 pitch, S16* in, const S32* quant);

/* FUNCTION 0x10001c50 */
void RADLINK TransformBlock2(U8* dest, U32 pitch, S16* in, U32 quality)
{
  InverseTransform2(dest, pitch, in, intra_quant[quality]);
}

/* a block, each pixel as four */
/* FUNCTION 0x10001c80 */
void InverseTransform2(U8* dest, U32 pitch, S16* in, const S32* quant)
{
  S32 temp[64];
  S16* inptr;
  const S32* quantptr;
  S32* wsptr;
  U32 pitch2;
  U8* outptr;
  U8* outptr2;
  S32 tmp[8];
  S32 tmp10, tmp11, tmp12, tmp13;
  S32 z5, z10, z11, z12, z13;
  S32 i;
  U32 p0, p1, p2, p3;

  outptr = dest;
  outptr2 = dest + pitch;
  quantptr = quant;
  inptr = in;
  pitch2 = pitch * 2;
  COLUMNS
  for (i = 8; i > 0; i--) {
    ROW
    p0 = ((U32)(U8)PIXEL(tmp[1] + tmp[6]) << 16) | (U8)PIXEL(tmp[0] + tmp[7]);
    p3 = ((U32)(U8)PIXEL(tmp[0] - tmp[7]) << 16) | (U8)PIXEL(tmp[1] - tmp[6]);
    p2 = ((U32)(U8)PIXEL(tmp[2] - tmp[5]) << 16) | (U8)PIXEL(tmp[3] + tmp[4]);
    p1 = ((U32)(U8)PIXEL(tmp[3] - tmp[4]) << 16) | (U8)PIXEL(tmp[2] + tmp[5]);
    p0 |= p0 << 8;
    p3 |= p3 << 8;
    p2 |= p2 << 8;
    p1 |= p1 << 8;
    ((U32*)outptr)[0] = p0;
    ((U32*)outptr)[1] = p1;
    ((U32*)outptr)[2] = p2;
    ((U32*)outptr)[3] = p3;
    ((U32*)outptr2)[0] = p0;
    ((U32*)outptr2)[1] = p1;
    ((U32*)outptr2)[2] = p2;
    ((U32*)outptr2)[3] = p3;
    wsptr += 8;
    outptr += pitch2;
    outptr2 += pitch2;
  }
}

/* a block as the difference from another one */
/* FUNCTION 0x100020f0 */
void RADLINK TransformDifference(U8* dest, U32 pitch, S16* in, U32 quality, U8* from)
{
  S32 temp[64];
  S16* inptr;
  const S32* quantptr;
  S32* wsptr;
  U8* fromptr;
  U8* outptr;
  S32 tmp[8];
  S32 tmp10, tmp11, tmp12, tmp13;
  S32 z5, z10, z11, z12, z13;
  S32 i;

  outptr = dest;
  fromptr = from;
  quantptr = inter_quant[quality];
  inptr = in;
  COLUMNS
  for (i = 8; i > 0; i--) {
    ROW
    outptr[0] = (U8)(PIXEL(tmp[0] + tmp[7]) + fromptr[0]);
    outptr[7] = (U8)(PIXEL(tmp[0] - tmp[7]) + fromptr[7]);
    outptr[1] = (U8)(PIXEL(tmp[1] + tmp[6]) + fromptr[1]);
    outptr[6] = (U8)(PIXEL(tmp[1] - tmp[6]) + fromptr[6]);
    outptr[2] = (U8)(PIXEL(tmp[2] + tmp[5]) + fromptr[2]);
    outptr[5] = (U8)(PIXEL(tmp[2] - tmp[5]) + fromptr[5]);
    outptr[4] = (U8)(PIXEL(tmp[3] + tmp[4]) + fromptr[4]);
    outptr[3] = (U8)(PIXEL(tmp[3] - tmp[4]) + fromptr[3]);
    wsptr += 8;
    outptr += pitch;
    fromptr += 8;
  }
}

static U32 BundleSize(U32 minrun, U32 width, U32 bits, U32 perblock);

/* how much room each kind of number needs */
/* FUNCTION 0x10002510 */
RADEXPFUNC void RADEXPLINK ExpandBundleSizes(BUNDLEPOINTERS* bp, U32 ywidth)
{
  bp->typeptr = (void*)BundleSize(512, ywidth, 4, 1);
  bp->type16ptr = (void*)BundleSize(512, ywidth >> 1, 4, 1);
  bp->colorptr = (void*)BundleSize(512, ywidth, 8, 64);
  bp->bits2ptr = (void*)BundleSize(512, ywidth, 8, 8);
  bp->motionXptr = (void*)BundleSize(512, ywidth, 5, 1);
  bp->motionYptr = (void*)BundleSize(512, ywidth, 5, 1);
  bp->dctptr = (void*)BundleSize(512, ywidth, 11, 1);
  bp->mdctptr = (void*)BundleSize(512, ywidth, 11, 1);
  bp->patptr = (void*)BundleSize(512, ywidth, 4, 48);
}

/* FUNCTION 0x100025d0 */
static U32 BundleSize(U32 minrun, U32 width, U32 bits, U32 perblock)
{
  if (bits <= 8) bits = 8;
  else if (bits < 16) bits = 16;
  return (((width >> 3) * bits * perblock >> 3) + (minrun * bits >> 3) + 3) & ~3;
}

#define GETBITLEVEL(x)                                                                    \
  (((x) <= 128) ? bitlevels[x] :                                                         \
   ((x) >= 2048) ? (((x) >= 8192) ? (((x) >= 16384) ? 15 : 14) : (((x) >= 4096) ? 13 : 12)) : \
   (((x) >= 512) ? (((x) >= 1024) ? 11 : 10) : (((x) >= 256) ? 9 : 8)))

/* FUNCTION 0x10003be0 */
static void OpenBundle(void* start, BUNDLE* b, U32 minrun, U32 width, U32 bits, U32 perblock, U32 sign)
{
  U32 most;

  minrun += (width >> 3) * perblock;

  b->lenbits = GETBITLEVEL(minrun - 1);
  b->cur = 0;
  b->end = 0;
  b->startbits = bits;
  if (sign) {
    b->signbit = 1 << (bits - 1);
    b->start = (U8*)start;
  } else {
    b->signbit = 0;
    b->start = (U8*)start;
  }
}

static void ReadCode(VARBITS* vbp, const U8** table, U32* bits, U8* syms);

/* FUNCTION 0x10003c90 */
static void ReadBundleCode(BUNDLE* b, VARBITS* vb)
{
  ReadCode(vb, &b->table, &b->bits, b->syms);
}

static void MergeSymbols(VARBITS* vb, U8* dest, U8* a, U8* b, U32 n);

/* which of the 16 codes, and the symbols from the most common one down */
/* FUNCTION 0x10003cb0 */
static void ReadCode(VARBITS* vbp, const U8** table, U32* bits, U8* syms)
{
  VARBITS vb = *vbp;
  U32 code, bit, n, i, left;
  U8 one[16], two[16];

  VARBITSGET(code, U32, vb, 4)
  *table = huff_tables[code];
  *bits = huff_bits[code];
  if (code == 0) {
    for (i = 0; i < 16; i++) syms[i] = (U8)i;
  } else {
    VARBITSGET1(bit, vb)
    if (!bit) {
      VARBITSGET(n, U32, vb, 2)
      if (n == 0) {
        for (i = 0; i < 16; i += 2) {
          VARBITSGET1(bit, vb)
          if (bit) {
            syms[i] = (U8)(i + 1);
            syms[i + 1] = (U8)i;
          } else {
            syms[i] = (U8)i;
            syms[i + 1] = (U8)(i + 1);
          }
        }
      } else {
        for (i = 0; i < 16; i += 2) {
          VARBITSGET1(bit, vb)
          if (bit) {
            one[i] = (U8)(i + 1);
            one[i + 1] = (U8)i;
          } else {
            one[i] = (U8)i;
            one[i + 1] = (U8)(i + 1);
          }
        }
        if (n == 1) {
          MergeSymbols(&vb, syms, one, one + 2, 2);
          MergeSymbols(&vb, syms + 4, one + 4, one + 6, 2);
          MergeSymbols(&vb, syms + 8, one + 8, one + 10, 2);
          MergeSymbols(&vb, syms + 12, one + 12, one + 14, 2);
        } else {
          MergeSymbols(&vb, two, one, one + 2, 2);
          MergeSymbols(&vb, two + 4, one + 4, one + 6, 2);
          MergeSymbols(&vb, two + 8, one + 8, one + 10, 2);
          MergeSymbols(&vb, two + 12, one + 12, one + 14, 2);
          if (n == 2) {
            MergeSymbols(&vb, syms, two, two + 4, 4);
            MergeSymbols(&vb, syms + 8, two + 8, two + 12, 4);
          } else {
            MergeSymbols(&vb, one, two, two + 4, 4);
            MergeSymbols(&vb, one + 8, two + 8, two + 12, 4);
            MergeSymbols(&vb, syms, one, one + 8, 8);
          }
        }
      }
    } else {
      VARBITSGET(n, U32, vb, 3)
      left = 0xffff;
      i = 0;
      do {
        VARBITSGET(code, U32, vb, 4)
        left &= ~(1 << code);
        syms[i++] = (U8)code;
      } while (i <= n);
      i = 0;
      do {
        if (left & 1) syms[++n] = (U8)i;
        ++i;
        left >>= 1;
      } while (left);
    }
  }
  *vbp = vb;
}

/* the next bit of a reader that is not a copy */
static __inline U32 NextBit(VARBITS* vb)
{
  if (vb->bitlen) {
    U32 bit = vb->bits & 1;
    vb->bits >>= 1;
    --vb->bitlen;
    return bit;
  } else {
    U32 bits = *vb->cur;
    ++vb->cur;
    vb->bits = bits >> 1;
    vb->bitlen = 31;
    return bits & 1;
  }
}

/* two lists of n into one; a bit tells which one is next */
/* FUNCTION 0x10004130 */
static void MergeSymbols(VARBITS* vb, U8* dest, U8* a, U8* b, U32 n)
{
  U32 bn = n;

  do {
    if (NextBit(vb)) {
      *dest++ = *b++;
      --bn;
    } else {
      *dest++ = *a++;
      --n;
    }
  } while (n && bn);
  if (n) do {
    *dest++ = *a++;
  } while (--n);
  if (bn) do {
    *dest++ = *b++;
  } while (--bn);
}

/* FUNCTION 0x100041f0 */
static void ReadColorCodes(BUNDLE* b, VARBITS* vb, COLORCODES* codes)
{
  U32 i;

  for (i = 0; i < 16; i++) ReadCode(vb, &codes->tables[i], &codes->bits[i], codes->syms[i]);
  ReadCode(vb, &b->table, &b->bits, b->syms);
  codes->last = 0;
}

/* the next run, once the last one is used up; none at all leaves the bundle past its end for good */
#define RUNHEAD RUNHEADOF(U32)
#define RUNHEADOF(type)                  \
  VARBITS vb;                            \
  type n;                                \
                                         \
  if (b->cur != b->end) return;          \
  vb = *vbp;                             \
  VARBITSGET(n, U32, vb, b->lenbits)

#define NORUN                            \
  {                                      \
    b->cur = b->start + 4;               \
    b->end = b->start;                   \
  }

/* block types; the last four symbols repeat the last type */
/* FUNCTION 0x10004250 */
static void ReadTypes(BUNDLE* b, VARBITS* vbp)
{
  RUNHEAD
  if (n) {
    U32 bit;
    U8 bits;
    U8* start = b->start;

    b->cur = start;
    b->end = start + n;
    VARBITSGET1(bit, vb)
    if (!bit) {
      U8* dest = start;
      const U8* table = b->table;
      U8 v, last;

      bits = (U8)b->bits;
      last = 0;

      do {
        VARBITSHUFF(v, vb, bits, table, b->syms)
        if (v >= 12) {
          U32 fill = last | (last << 8);
          v = run_lengths[v - 12];
          fill |= fill << 16;
          n -= v;
          do {
            *(U32*)dest = fill;
            dest += 4;
            v -= 4;
          } while (v);
        } else {
          *dest++ = v;
          last = v;
          --n;
        }
      } while (n);
    } else {
      VARBITSGET(bits, U8, vb, 4)
      memset(start, bits, n);
    }
  } else NORUN
  *vbp = vb;
}

typedef void COLORREADER(BUNDLE* b, VARBITS* vbp, COLORCODES* codes);

/* colors; a run of one color has a count below 0 */
#define COLORS(finish)                                                     \
  RUNHEADOF(S32)                                                           \
  if (n) {                                                                 \
    U32 bit, last, bits;                                                   \
    U8* start = b->start;                                                  \
    U8* dest;                                                              \
    const U8* table;                                                       \
    U8 hi, lo;                                                             \
                                                                           \
    b->cur = start;                                                        \
    b->end = start + n;                                                    \
    bits = b->bits;                                                        \
    table = b->table;                                                      \
    dest = start;                                                          \
    last = codes->last;                                                    \
    VARBITSGET1(bit, vb)                                                   \
    if (bit) n = -20 - n;                                                  \
    do {                                                                   \
      VARBITSHUFF(hi, vb, codes->bits[last], codes->tables[last], codes->syms[last]) \
      last = hi;                                                           \
      VARBITSHUFF(lo, vb, bits, table, b->syms)                            \
      finish                                                               \
      --n;                                                                 \
    } while (n > 0);                                                       \
    if (n < -22) memset(start, start[0], -21 - n);                         \
    codes->last = last;                                                    \
  } else NORUN                                                             \
  *vbp = vb;

/* FUNCTION 0x100044f0 */
static void ReadSignedColors(BUNDLE* b, VARBITS* vbp, COLORCODES* codes)
{
  COLORS(
    { U8 c = (U8)(lo | (hi << 4));
    *dest++ = (U8)(((c & 0x80) ? -(c & 0x7f) : (c & 0x7f)) + 128); }
  )
}

/* FUNCTION 0x100047e0 */
static void ReadColors(BUNDLE* b, VARBITS* vbp, COLORCODES* codes)
{
  COLORS(*dest++ = (U8)(lo | (hi << 4));)
}

/* numbers of 4 bits */
/* FUNCTION 0x10004ac0 */
static void ReadNibbles(BUNDLE* b, VARBITS* vbp)
{
  RUNHEAD
  if (n) {
    U32 bit;
    U32 i;
    U8* start = b->start;

    b->cur = start;
    b->end = start + n;
    VARBITSGET1(bit, vb)
    if (!bit) {
      U8* dest = start;
      U32 bits = b->bits;
      const U8* table = b->table;

      i = n;
      do {
        VARBITSHUFF(*dest++, vb, bits, table, b->syms)
      } while (--i);
    } else {
      U32 v;
      VARBITSGET(v, U32, vb, 4)
      memset(start, v, n);
    }
  } else NORUN
  *vbp = vb;
}

/* two of them to a byte */
/* FUNCTION 0x10004cc0 */
static void ReadNibblePairs(BUNDLE* b, VARBITS* vbp)
{
  RUNHEAD
  if (n) {
    U32 i;
    U8* dest;
    U8 lo;
    U8 hi;
    const U8* table;

    b->cur = b->start;
    b->end = b->start + n;
    table = b->table;
    dest = b->start;
    i = n;
    do {
      VARBITSHUFF(lo, vb, b->bits, table, b->syms)
      VARBITSHUFF(hi, vb, b->bits, table, b->syms)
      *dest++ = (U8)(lo | (hi << 4));
    } while (--i);
  } else NORUN
  *vbp = vb;
}

/* the same with a sign */
/* FUNCTION 0x10004eb0 */
static void ReadSigned(BUNDLE* b, VARBITS* vbp)
{
  RUNHEAD
  if (n) {
    U32 bit;
    U32 i;
    U8* start = b->start;

    b->cur = start;
    b->end = start + n;
    VARBITSGET1(bit, vb)
    if (!bit) {
      U8* dest = start;
      U32 bits = b->bits;
      const U8* table = b->table;
      S8 v;

      i = n;
      do {
        VARBITSHUFF(v, vb, bits, table, b->syms)
        if (v) {
          VARBITSGET1(bit, vb)
          if (bit) v = -v;
        }
        *dest++ = v;
      } while (--i);
    } else {
      S8 v;
      VARBITSGET(v, S8, vb, 4)
      if (v) {
        VARBITSGET1(bit, vb)
        if (bit) v = -v;
      }
      memset(start, v, n);
    }
  } else NORUN
  *vbp = vb;
}

static void __inline Fill16(void* dest, U16 value, U32 count)
{
  __asm {
    mov edi, [dest]
    mov ax, [value]
    mov ecx, [count]
    shl eax, 16
    cld
    mov ax, [value]
    mov bl, cl
    shr ecx, 1
    rep stosd
    mov cl, bl
    and cl, 1
    rep stosw
  }
}

/* the first numbers of transformed blocks: 16 bits, each as the difference from the one before */
/* FUNCTION 0x10005110 */
static void ReadFirsts(BUNDLE* b, VARBITS* vbp)
{
  RUNHEAD
  if (n) {
    U32 bit;
    S16* dest = (S16*)b->start;
    S16 v;

    if (b->signbit) {
      VARBITSGET(v, S16, vb, b->startbits - 1)
      if (v) {
        VARBITSGET1(bit, vb)
        if (bit) v = -v;
      }
    } else {
      VARBITSGET(v, S16, vb, b->startbits)
    }
    *dest++ = v;
    b->cur = b->start;
    b->end = b->start + n * 2;
    --n;
    while (n) {
      U32 i, size, group = 8;
      if (n <= 8) group = n;
      VARBITSGET(size, U32, vb, 4)
      if (size) {
        for (i = group; i; i--) {
          S16 d;
          VARBITSGET(d, S16, vb, size)
          if (d) {
            VARBITSGET1(bit, vb)
            if (bit) d = -d;
          }
          v += d;
          *dest++ = v;
        }
      } else {
        Fill16(dest, v, group * 2);
        dest += group;
      }
      n -= group;
    }
  } else NORUN
  *vbp = vb;
}

#define FLAG_OLDFORMAT 0x8000            /* the planes have no sizes before them */

/* a block's pixels in runs, along one of 16 ways through it */
#define RUNS(mark)                                                              \
  VARBITSGET(v, U32, vb, 4)                                               \
  { const U8* way = patterns[v];                                          \
  S32 i;                                                                  \
  mark                                                                    \
  i = 0;                                                                  \
  do {                                                                    \
    VARBITSGET1(v, vb)                                                    \
    if (v) {                                                              \
      U8 color = *colors.cur++;                                           \
      left = *runs.cur++ + 1;                                             \
      while (left--) block[way[i++]] = color;                             \
    } else {                                                              \
      left = *runs.cur++ + 1;                                             \
      while (left--) block[way[i++]] = *colors.cur++;                     \
    }                                                                     \
  } while (i < 63);                                                       \
  if (i == 63) block[way[63]] = *colors.cur++; }

#define FOURTIMES(c) c |= c << 8; c |= c << 16;
/* a row of eight pixels, from another one or as two numbers. FITTED: which of the two a row uses; the last one of a copied block is odd */
#define COPYROW(to, as) { U8 *row = to, *o = as; *(U32*)row = *(U32*)o; *(U32*)(row + 4) = *(U32*)(o + 4); }
#define PUTROW(to, l, r) { U32* row = (U32*)(to); row[0] = l; row[1] = r; }

/* two pixels, each twice */
#define TWICEEACH(two) ((((((U32)(two) & 0xffffff00) << 8) | (two)) << 8) | ((two) & 0xff))
/* four pixels in two rows */
#define PUTBOTH(p, q, n, four) ((U32*)(p))[n] = four; ((U32*)(q))[n] = four;
/* pixels of two colors, a and c, by bits */
#define FOURBITS(bits) ((clear4[bits] & a) | (set4[bits] & c))
#define TWOBITS(bits) ((set2[bits] & c) | (clear2[bits] & a))
/* one plane; returns where its bits end */
/* FUNCTION 0x10002610 */
RADEXPFUNC void* RADEXPLINK ExpandPlane(void* newp, void* oldp, U32 width, U32 height, U32 pitch, void* in, U32 key, void* mask, U32 scale,
                                        BUNDLEPOINTERS* bp, U32 flags)
{
  VARBITS vb;
  BUNDLE types, types16, colors, bits2, motionx, motiony, dct, mdct, runs;
  COLORCODES codes;
  COLORREADER* readcolors;
  S16 nums[64];
  U8 block[64];
  U8 *new0, *new1, *new2, *new4, *new6 = 0, *old0, *old2, *old4, *old6 = 0, *from, *from2;   /* FITTED: the two 0, which make no code */
  U8* done;
  U32 x, y, blocks, left, v, nextrow, donerow;

  nextrow = pitch * 8 - width;
  done = (U8*)mask;
  old0 = (U8*)oldp;
  new0 = (U8*)newp;
  x = 0;
  donerow = pitch / (16 / scale);
  vb.bitlen = 0;
  vb.bits = 0;
  readcolors = ReadSignedColors;
  vb.init = in;
  vb.cur = (U32*)in;
  if (!(flags & FLAG_OLDFORMAT)) readcolors = ReadColors;
  OpenBundle(bp->typeptr, &types, 512, width, 4, 1, 0);
  OpenBundle(bp->type16ptr, &types16, 512, width >> 1, 4, 1, 0);
  OpenBundle(bp->colorptr, &colors, 512, width, 8, 64, 0);
  OpenBundle(bp->bits2ptr, &bits2, 512, width, 8, 8, 0);
  OpenBundle(bp->motionXptr, &motionx, 512, width, 5, 1, 1);
  OpenBundle(bp->motionYptr, &motiony, 512, width, 5, 1, 1);
  OpenBundle(bp->dctptr, &dct, 512, width, 11, 1, 0);
  OpenBundle(bp->mdctptr, &mdct, 512, width, 11, 1, 1);
  OpenBundle(bp->patptr, &runs, 512, width, 4, 48, 0);
  ReadBundleCode(&types, &vb);
  ReadBundleCode(&types16, &vb);
  ReadColorCodes(&colors, &vb, &codes);
  ReadBundleCode(&bits2, &vb);
  ReadBundleCode(&motionx, &vb);
  ReadBundleCode(&motiony, &vb);
  ReadBundleCode(&runs, &vb);
  for (y = 0; y < height; y += 8) {
    ReadTypes(&types, &vb);
    ReadTypes(&types16, &vb);
    readcolors(&colors, &vb, &codes);
    ReadNibblePairs(&bits2, &vb);
    ReadSigned(&motionx, &vb);
    ReadSigned(&motiony, &vb);
    ReadFirsts(&dct, &vb);
    ReadFirsts(&mdct, &vb);
    ReadNibbles(&runs, &vb);
    blocks = width;
    if (blocks) {
      new1 = new0 + pitch;
      new2 = new0 + pitch * 2;
      old2 = old0 + pitch * 2;
      new4 = new0 + pitch * 4;
      old4 = old0 + pitch * 4;
      new6 = new0 + pitch * 6;
      old6 = old0 + pitch * 6;
      do {
        switch (*types.cur++) {
          case 0:                        /* as in the picture before */
            COPYROW(new0, old0)
            COPYROW(new1, old0 + pitch)
            COPYROW(new2, old2)
            COPYROW(new2 + pitch, old2 + pitch)
            COPYROW(new4, old4)
            COPYROW(new4 + pitch, old4 + pitch)
            COPYROW(new6, old6)
            PUTROW(new6 + pitch, *(U32*)(old6 + pitch), *(U32*)(old6 + pitch + 4))
            break;
          case 3:                        /* runs */
            RUNS(done[x >> 1] = 1;)
            PUTROW(new0, ((U32*)block)[0], ((U32*)block)[1])
            PUTROW(new1, ((U32*)block)[2], ((U32*)block)[3])
            PUTROW(new2, ((U32*)block)[4], ((U32*)block)[5])
            PUTROW(new2 + pitch, ((U32*)block)[6], ((U32*)block)[7])
            PUTROW(new4, ((U32*)block)[8], ((U32*)block)[9])
            PUTROW(new4 + pitch, ((U32*)block)[10], ((U32*)block)[11])
            PUTROW(new6, ((U32*)block)[12], ((U32*)block)[13])
            PUTROW(new6 + pitch, ((U32*)block)[14], ((U32*)block)[15])
            break;
          case 5:                        /* transformed */
            done[x >> 1] = 1;
            nums[0] = *((S16*)dct.cur);
            dct.cur += 2;
            ReadCoefficients(nums, &vb);
            VARBITSGET(v, U32, vb, 4)
            TransformBlock(new0, pitch, nums, v);
            break;
          case 4:                        /* moved, with a small difference */
            done[x >> 1] = 1;
            from = old0 + (S32)(S8)*motiony.cur * (S32)pitch + (S32)(S8)*motionx.cur;
            ++motionx.cur;
            ++motiony.cur;
            from2 = from + pitch;
            ((U32*)block)[0] = *(U32*)from;
            ((U32*)block)[1] = *(U32*)(from + 4);
            from = from2 + pitch;
            ((U32*)block)[2] = *(U32*)from2;
            ((U32*)block)[3] = *(U32*)(from2 + 4);
            from2 = from + pitch;
            ((U32*)block)[4] = *(U32*)from;
            ((U32*)block)[5] = *(U32*)(from + 4);
            from = from2 + pitch;
            ((U32*)block)[6] = *(U32*)from2;
            ((U32*)block)[7] = *(U32*)(from2 + 4);
            from2 = from + pitch;
            ((U32*)block)[8] = *(U32*)from;
            ((U32*)block)[9] = *(U32*)(from + 4);
            from = from2 + pitch;
            ((U32*)block)[10] = *(U32*)from2;
            ((U32*)block)[11] = *(U32*)(from2 + 4);
            ((U32*)block)[12] = *(U32*)from;
            ((U32*)block)[13] = *(U32*)(from + 4);
            ((U32*)block)[14] = *(U32*)(from + pitch);
            ((U32*)block)[15] = *(U32*)(from + pitch + 4);
            VARBITSGET(v, U32, vb, 7)
            AddDifferences(new0, pitch, &vb, v, block);
            break;
          case 7:                        /* moved, with a transformed difference */
            done[x >> 1] = 1;
            from = old0 + (S32)(S8)*motiony.cur * (S32)pitch + (S32)(S8)*motionx.cur;
            ++motionx.cur;
            ++motiony.cur;
            from2 = from + pitch;
            ((U32*)block)[0] = *(U32*)from;
            ((U32*)block)[1] = *(U32*)(from + 4);
            from = from2 + pitch;
            ((U32*)block)[2] = *(U32*)from2;
            ((U32*)block)[3] = *(U32*)(from2 + 4);
            from2 = from + pitch;
            ((U32*)block)[4] = *(U32*)from;
            ((U32*)block)[5] = *(U32*)(from + 4);
            from = from2 + pitch;
            ((U32*)block)[6] = *(U32*)from2;
            ((U32*)block)[7] = *(U32*)(from2 + 4);
            from2 = from + pitch;
            ((U32*)block)[8] = *(U32*)from;
            ((U32*)block)[9] = *(U32*)(from + 4);
            from = from2 + pitch;
            ((U32*)block)[10] = *(U32*)from2;
            ((U32*)block)[11] = *(U32*)(from2 + 4);
            ((U32*)block)[12] = *(U32*)from;
            ((U32*)block)[13] = *(U32*)(from + 4);
            ((U32*)block)[14] = *(U32*)(from + pitch);
            ((U32*)block)[15] = *(U32*)(from + pitch + 4);
            nums[0] = *((S16*)mdct.cur);
            mdct.cur += 2;
            ReadCoefficients(nums, &vb);
            VARBITSGET(v, U32, vb, 4)
            TransformDifference(new0, pitch, nums, v, block);
            break;
          case 6:                        /* one color */
            {
            U32 c;
            c = *colors.cur++;
            done[x >> 1] = 1;
            FOURTIMES(c)
            PUTROW(new0, c, c)
            PUTROW(new1, c, c)
            PUTROW(new2, c, c)
            PUTROW(new2 + pitch, c, c)
            PUTROW(new4, c, c)
            PUTROW(new4 + pitch, c, c)
            PUTROW(new6, c, c)
            PUTROW(new6 + pitch, c, c)
            }
            break;
          case 8:                        /* two colors */
            {
            U32 c;
            U32 a;
            a = *colors.cur++;
            c = *colors.cur++;
            done[x >> 1] = 1;
            FOURTIMES(a)
            FOURTIMES(c)
            v = *bits2.cur++;
            PUTROW(new0, FOURBITS(v & 15), FOURBITS(v >> 4))
            v = *bits2.cur++;
            PUTROW(new1, FOURBITS(v & 15), FOURBITS(v >> 4))
            v = *bits2.cur++;
            PUTROW(new2, FOURBITS(v & 15), FOURBITS(v >> 4))
            v = *bits2.cur++;
            PUTROW(new2 + pitch, FOURBITS(v & 15), FOURBITS(v >> 4))
            v = *bits2.cur++;
            PUTROW(new4, FOURBITS(v & 15), FOURBITS(v >> 4))
            v = *bits2.cur++;
            PUTROW(new4 + pitch, FOURBITS(v & 15), FOURBITS(v >> 4))
            v = *bits2.cur++;
            PUTROW(new6, FOURBITS(v & 15), FOURBITS(v >> 4))
            v = *bits2.cur++;
            PUTROW(new6 + pitch, FOURBITS(v & 15), FOURBITS(v >> 4))
            }
            break;
          case 2:                        /* moved */
            done[x >> 1] = 1;
            from = old0 + (S32)(S8)*motiony.cur * (S32)pitch + (S32)(S8)*motionx.cur;
            ++motionx.cur;
            ++motiony.cur;
            from2 = from + pitch;
            PUTROW(new0, *(U32*)from, *(U32*)(from + 4))
            from = from2 + pitch;
            PUTROW(new1, *(U32*)from2, *(U32*)(from2 + 4))
            from2 = from + pitch;
            PUTROW(new2, *(U32*)from, *(U32*)(from + 4))
            from = from2 + pitch;
            PUTROW(new2 + pitch, *(U32*)from2, *(U32*)(from2 + 4))
            from2 = from + pitch;
            PUTROW(new4, *(U32*)from, *(U32*)(from + 4))
            from = from2 + pitch;
            PUTROW(new4 + pitch, *(U32*)from2, *(U32*)(from2 + 4))
            PUTROW(new6, *(U32*)from, *(U32*)(from + 4))
            PUTROW(new6 + pitch, *(U32*)(from + pitch), *(U32*)(from + pitch + 4))
            break;
          case 9:                        /* as it is */
            from = colors.cur;
            done[x >> 1] = 1;
            colors.cur += 64;
            PUTROW(new0, ((U32*)from)[0], ((U32*)from)[1])
            PUTROW(new1, ((U32*)from)[2], ((U32*)from)[3])
            PUTROW(new2, ((U32*)from)[4], ((U32*)from)[5])
            PUTROW(new2 + pitch, ((U32*)from)[6], ((U32*)from)[7])
            PUTROW(new4, ((U32*)from)[8], ((U32*)from)[9])
            PUTROW(new4 + pitch, ((U32*)from)[10], ((U32*)from)[11])
            PUTROW(new6, ((U32*)from)[12], ((U32*)from)[13])
            PUTROW(new6 + pitch, ((U32*)from)[14], ((U32*)from)[15])
            break;
          case 1:                        /* 16 by 16 */
            if (!(y & 8)) {
              switch (*types16.cur++) {
                case 6:
                  {
                  U32 c;
                  c = *colors.cur++;
                  FOURTIMES(c)
                  {
                    U8 *p = new0, *q = new1;
                    left = 7;
                    ((U32*)p)[0] = c; ((U32*)p)[1] = c; ((U32*)p)[2] = c; ((U32*)p)[3] = c;
                  do {
                      p = q + pitch;
                      ((U32*)q)[0] = c; ((U32*)q)[1] = c; ((U32*)q)[2] = c; ((U32*)q)[3] = c;
                      q = p + pitch;
                      ((U32*)p)[0] = c; ((U32*)p)[1] = c; ((U32*)p)[2] = c; ((U32*)p)[3] = c;
                    } while (--left);
                    ((U32*)q)[0] = c; ((U32*)q)[1] = c; ((U32*)q)[2] = c; ((U32*)q)[3] = c;
                  }
                  }
                  break;
                case 8:
                  {
                  U32 c;
                  U32 a;
                  a = *colors.cur++;
                  c = *colors.cur++;
                  a |= a << 8; c |= c << 8; a |= a << 16; c |= c << 16;
                  {
                    U8 *p = new0, *q = new1;
                    left = 8;
                  do {
                      v = *bits2.cur++;
                      PUTBOTH(p, q, 0, TWOBITS(v & 3))
                      PUTBOTH(p, q, 1, TWOBITS((v >> 2) & 3))
                      PUTBOTH(p, q, 2, TWOBITS((v >> 4) & 3))
                      PUTBOTH(p, q, 3, TWOBITS(v >> 6))
                      p = q + pitch;
                      q = p + pitch;
                    } while (--left);
                  }
                  }
                  break;
                case 3:
                  {
                  RUNS(;)
                  {
                    U8 *p = new0, *q = new1;
                    U16* t = (U16*)block;
                    left = 8;
                  do {
                      PUTBOTH(p, q, 0, TWICEEACH(t[0]))
                      PUTBOTH(p, q, 1, TWICEEACH(t[1]))
                      PUTBOTH(p, q, 2, TWICEEACH(t[2]))
                      PUTBOTH(p, q, 3, TWICEEACH(t[3]))
                      t += 4;
                      p = q + pitch;
                      q = p + pitch;
                    } while (--left);
                  }
                  }
                  break;
                case 5:
                  nums[0] = *((S16*)dct.cur);
                  dct.cur += 2;
                  ReadCoefficients(nums, &vb);
                  VARBITSGET(v, U32, vb, 4)
                  TransformBlock2(new0, pitch, nums, v);
                  break;
                case 9: {
                  {
                  U8* p = new0;
                  U32 row = new1 - new0;
                  left = 8;
                  do {
                    PUTBOTH(p, p + row, 0, TWICEEACH(((U16*)colors.cur)[0]))
                    PUTBOTH(p, p + row, 1, TWICEEACH(((U16*)colors.cur)[1]))
                    PUTBOTH(p, p + row, 2, TWICEEACH(((U16*)colors.cur)[2]))
                    PUTBOTH(p, p + row, 3, TWICEEACH(((U16*)colors.cur)[3]))
                    colors.cur += 8;
                    p += pitch * 2;
                  } while (--left);
                  }
                  break;
                }
              }
            }
            new0 += 8; new1 += 8; new2 += 8; new4 += 8; new6 += 8;
            old0 += 8; old2 += 8; old4 += 8; old6 += 8;
            blocks -= 8;
            done[x >> 1] = 1;
            x += scale;
            done[x >> 1] = 1;
            break;
        }
        x += scale;
        new0 += 8; new1 += 8; new2 += 8; new4 += 8; new6 += 8;
        old0 += 8; old2 += 8; old4 += 8; old6 += 8;
        blocks -= 8;
      } while (blocks);
    }
    if (scale == 1) {
      if (y & 8) done += donerow;
    } else {
      done += donerow;
    }
    x = 0;
    new0 += nextrow;
    old0 += nextrow;
  }
  return vb.cur;
}

#define BLOCKS(x) (((x) + 7) & ~7)

/* FUNCTION 0x10005440 */
RADEXPFUNC void RADEXPLINK ExpandBink(void* newp, void* oldp, void* newa, void* olda, void* mask, U32 width, U32 height, U32 ywidth,
                                      U32 yheight, void* in, U32 key, BUNDLEPOINTERS* bp, U32 flags, U32 type)
{
  if (type & 0x100000) {
    if (flags & 0x100000)
      ExpandPlane(newa, olda, BLOCKS(width), BLOCKS(height), ywidth, (U8*)in + 4, key, mask, 1, bp, flags);
    in = (U8*)in + *(U32*)in;
  }
  if (!(flags & FLAG_OLDFORMAT)) in = (U8*)in + 4;
  {
    void* next = ExpandPlane(newp, oldp, BLOCKS(width), BLOCKS(height), ywidth, in, key, mask, 1, bp, flags);
    if (!(flags & FLAG_OLDFORMAT)) next = (U8*)in + ((U32*)in)[-1] - 4;
    in = next;
  }
  if (!(flags & 0x20000)) {
    newp = (U8*)newp + ywidth * yheight;
    oldp = (U8*)oldp + ywidth * yheight;
    width = BLOCKS((width + 1) >> 1);
    yheight >>= 1;
    height = BLOCKS((height + 1) >> 1);
    ywidth >>= 1;
    in = ExpandPlane(newp, oldp, width, height, ywidth, in, key, mask, 2, bp, flags);
    ExpandPlane((U8*)newp + ywidth * yheight, (U8*)oldp + ywidth * yheight, width, height, ywidth, in, key, mask, 2, bp, flags);
  }
}
