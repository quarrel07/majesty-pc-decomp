/* binkw32.dll: a frame's Y, U and V planes to the pixels of the screen: the tables, the rows drawn in C, and the choice of the fastest way */
#include "binkint.h"
#include <string.h>

/* a call that draws groups of four pixels of two rows, one that draws one row in C, and one that draws two */
typedef void (RADLINK* YUVFAST)(U32 groups);
typedef void (*YUVROW)(U32 x, U32 count);
typedef U32 (*YUVROWS)(U32 count, U32 x);

typedef struct YUVFORMAT {
  U32 bytes;                             /* of a pixel */
  struct {
    U32 shift;                           /* the screen has to be aligned to 1 << shift pixels */
    YUVFAST func;
  } fast[4][2][2];                       /* color, gray, color twice as wide, gray twice as wide; from an even or odd pixel; without and with MMX */
  U32 times[2][4][2];                    /* which way was the faster, see YUV_doubling and YUV_timestart */
  struct {
    YUVROW row;
    YUVROWS rows;
  } c[8];                                /* color, gray, both twice as wide, both twice as high, both twice as wide and high */
  U32 unused;
} YUVFORMAT;

/* the assembly part */
S32 RADLINK YUVHasMMX(void);
#define FAST(n) void RADLINK n##_p5_even(U32 groups); void RADLINK n##_p5_odd(U32 groups); \
                void RADLINK n##_mmx_even(U32 groups); void RADLINK n##_mmx_odd(U32 groups);
#define FASTM(n) void RADLINK n##_p5(U32 groups); void RADLINK n##_mmx(U32 groups);
FAST(yuv16) FAST(yuv24) FAST(yuv32) FAST(yuv16w2) FAST(yuv24w2) FAST(yuv32w2)
FASTM(yuy2) FASTM(uyvy) FASTM(yuy2w2) FASTM(uyvyw2)
FASTM(yuv16m) FASTM(yuv24m) FASTM(yuv32m) FASTM(yuy2m) FASTM(uyvym)
FASTM(yuv16mw2) FASTM(yuv24mw2) FASTM(yuv32mw2) FASTM(yuy2mw2) FASTM(uyvymw2)

/* DATA 0x1002da80 u32 1 */
static U32 yuv_surface =                 /* the surface type the tables are for */
#include "data/yuv_surface.inc"
;
extern YUVFORMAT yuv_format32, yuv_format24, yuv_format16, yuv_formatYUY2, yuv_formatUYVY;

extern U32 yuv_16_ymul[2], yuv_16_ymulg[2], yuv_16_clamp[2];

/* the rows being drawn; the assembly part uses the first six */
struct YUVNOW {
  U8* dest0;
  U8* dest1;
  U8* y0;
  U8* y1;
  U8* u;
  U8* v;
  S32 guv;                               /* what the U and V of a pair of pixels add: to green, */
  S32 bu;                                /* blue */
  S32 rv;                                /* and red */
  U32 unused[6];
  U32 pitch;                             /* from a row on the screen to the next */
};
#define yuv_dest0 yuv_now.dest0
#define yuv_dest1 yuv_now.dest1
#define yuv_y0 yuv_now.y0
#define yuv_y1 yuv_now.y1
#define yuv_u yuv_now.u
#define yuv_v yuv_now.v
#define yuv_guv yuv_now.guv
#define yuv_bu yuv_now.bu
#define yuv_rv yuv_now.rv
#define yuv_pitch yuv_now.pitch

/* The variables without a value in the original's order. INFERRED: each one is given the value 0, for the compiler then
 * lays them out in the order of the source.
 * yuv_tab: what each U and V adds, and the same as two words; yuv_copy: a copy, for a picture whose U and V are the other way round.
 * yuv_16_b, _g, _r, for 16 bits: a color's value as the bits of a pixel, clamped; b2, g2, r2: the same in both halves of a dword;
 * bh, gh, rh: in the high half only. */
/* FITTED: the four more entries of some tables, which nothing uses */
static S32 yuv_mmx = 0;                 /* is there MMX? */
static U32 yuv_16_bh[768 + 4] = {0};
U32 yuv_16_b2[768 + 4] = {0};
U32 yuv_16_g[768 + 4] = {0};
static U32* yuv_time = 0;               /* what is known of the format's speed */
U32 yuv_16_r[768 + 4] = {0};
static U32 yuv_align = 0;
U32 yuv_16_b[768 + 4] = {0};
struct YUVNOW yuv_now = {0};
S32 yuv_yadd[256 + 4] = {0};            /* Y at the full range, times 4 */
S32 yuv_tab[8][256] = {0};
static U32 yuv_clamptab[768 + 4] = {0}; /* 0..255 with 256 values before and after it */
static YUVFAST yuv_even = 0;            /* what draws the rows, from an even pixel on or from an odd one */
static U32 yuv_mask = 0;
static U32 yuv_timing = 0;              /* is the doubling being measured? */
U32 yuv_gray16[256] = {0};              /* 16 bits, */
U32 yuv_gray32[256] = {0};              /* Y as a gray pixel: 32 bits, */
static U32 yuv_started = 0;             /* the cycles at the start of a pair of rows */
static YUVFAST yuv_timedeven = 0;
static YUVFAST yuv_oneeven = 0;         /* what draws them once, while they are drawn twice */
static U32 yuv_shift = 0;
static YUVFAST yuv_odd = 0;             /* what draws the rows, from an even pixel on or from an odd one */
static S32 yuv_copy[8][256] = {0};
U32* yuv_yclamp[256 + 4] = {0};         /* for each Y, where in it its values start */
static YUVFAST yuv_timedodd = 0;
static YUVFAST yuv_oneodd = 0;          /* what draws them once, while they are drawn twice */
static U32* yuv_doubletime = 0;
static YUVROW yuv_row = 0;
static S32 yuv_y2y[256 + 4] = {0};      /* Y at the full range */
static U32 yuv_16_rh[768 + 4] = {0};
U32 yuv_16_r2[768 + 4] = {0};
static YUVROWS yuv_rows = 0;
U32 yuv_gray162[256] = {0};             /* and two of those */
static U32 yuv_16_gh[768 + 4] = {0};
U32 yuv_16_g2[768 + 4] = {0};
struct {
  U32 bshl[2], gshl[2], rshl[2];         /* where a color stands in a pixel of 16 bits */
  U32 bshr[2], gshr[2], rshr[2];         /* how many low bits it loses */
} yuv_16 = {0};
static S32 yuv_swapped = 0;             /* are the tables set for U and V the other way round? */
static S32 yuv_rdtsc = 0;               /* can the processor count its cycles? 1 yes, -1 no */
static U32 yuv_linesize = 0;
static U8* yuv_line0 = 0;               /* memory for two rows */
static U8* yuv_line1 = 0;
static S32 yuv_inited = 0;
#define yuv_u2b yuv_tab[0]
#define yuv_v2g yuv_tab[1]
#define yuv_u2g yuv_tab[2]
#define yuv_v2r yuv_tab[3]
#define yuv_u2b2 yuv_tab[4]
#define yuv_v2g2 yuv_tab[5]
#define yuv_u2g2 yuv_tab[6]
#define yuv_v2r2 yuv_tab[7]

#define YUV_PASS dest, destx, desty, destpitch, src, srcx, srcy, srcw, srch, ywidth, yheight, flags
#define YUV_MASK_PASS dest, destx, desty, destpitch, mask, maskpitch, src, srcw, srch, ywidth, yheight, flags
static void YUV_blit(YUV_ARGS, YUVFORMAT* f);
static void YUV_blitmask(YUV_MASK_ARGS, YUVFORMAT* f);
static void YUV_select(U32 flags, S32* pitch, U32 width, U32 height, YUVFORMAT* f, U32* add);
static void YUV_endmmx(void);
static void YUV_linebuffer(U32 size);
static void YUV_doubling(U32* time, U32 height);
static void YUV_doubletimed(U32 time);
static U32 YUV_timestart(U32 a, U32 b);
static void YUV_timeend(void);
static void YUV_checkrdtsc(void);
static void RADLINK YUV_eventwice(U32 count);
static void RADLINK YUV_oddtwice(U32 count);
static void RADLINK YUV_evencopied(U32 count);
static void RADLINK YUV_oddcopied(U32 count);
static void RADLINK YUV_eventimed(U32 count);
static void RADLINK YUV_oddtimed(U32 count);

#define TWOWORDS(v) (((v) & 0xffff) * 65537)
#define TWOSAME(v) (((v) << 16) + (v))
/* the top bits of a value of 8 bits at their place in a color of 16 bits, and the largest value there; written out
 * in the loop, the compiler moves only a part of it before the loop */
#define TOPBITS(v, bits, shift) (((v) >> (8 - (bits))) << (shift))
#define ALLBITS(bits, shift) (((1 << (bits)) - 1) << (shift))

/* the tables, for a kind of surface */
/* FUNCTION 0x1000ab20 */
RADDEFFUNC void RADEXPLINK YUV_init(U32 surface)
{
  S32 i, y;
  U32 bshift, bbits, gbits, rbits, gshift, rshift;
  U32 vb, vg, vr;

  if (yuv_rdtsc == 0) YUV_checkrdtsc();
  if (!yuv_inited) {
    for (i = 0; i < 256; i++) {
      if (i <= 16) y = 0;
      else if (i >= 235) y = 219;
      else y = i - 16;
      y = y * 38154 / 32768;
      yuv_y2y[i] = y;
      yuv_yadd[i] = y * 4;
      yuv_v2g[i] = (128 - i) * 26639 / 32768;
      yuv_v2g2[i] = TWOWORDS(yuv_v2g[i]);
      yuv_u2g[i] = (128 - i) * 12837 / 32768;
      yuv_u2g2[i] = TWOWORDS(yuv_u2g[i]);
      yuv_v2r[i] = (i - 128) * 52299 / 32768;
      yuv_v2r2[i] = TWOWORDS(yuv_v2r[i]);
      yuv_u2b[i] = (i - 128) * 66101 / 32768;
      yuv_u2b2[i] = TWOWORDS(yuv_u2b[i]);
    }
    for (i = 0; i < 256; i++) {
      yuv_clamptab[i] = 0;
      yuv_clamptab[256 + i] = i;
      yuv_clamptab[512 + i] = 255;
      yuv_yclamp[i] = &yuv_clamptab[256 + yuv_y2y[i]];
    }
    memcpy(yuv_copy, yuv_tab, sizeof(yuv_tab));
    yuv_inited = 1;
  }
  yuv_mmx = YUVHasMMX();
  if (yuv_surface == surface || surface == 0xffffffff) return;
  yuv_surface = surface;

  bshift = 0;
  switch (surface) {
    case 4:
      bbits = 5;
      gbits = 6;
      gshift = 5;
      rbits = 5;
      rshift = 11;
      yuv_16_ymulg[1] = yuv_16_ymulg[0] = 0x25422542;
      yuv_16_clamp[1] = yuv_16_clamp[0] = 0x7fe07fe0;
      yuv_16_ymul[1] = yuv_16_ymul[0] = 0x08410841;
      break;
    case 3:
      bbits = 5;
      gbits = 5;
      gshift = 5;
      rbits = 5;
      rshift = 10;
      yuv_16_ymulg[1] = yuv_16_ymulg[0] = 0x25422542;
      yuv_16_clamp[1] = yuv_16_clamp[0] = 0x7fe07fe0;
      yuv_16_ymul[1] = yuv_16_ymul[0] = 0x04210421;
      break;
    case 6:
      bbits = 6;
      gbits = 6;
      gshift = 6;
      rbits = 4;
      rshift = 12;
      yuv_16_ymulg[1] = yuv_16_ymulg[0] = 0x12a112a1;
      yuv_16_clamp[1] = yuv_16_clamp[0] = 0x7ff07ff0;
      yuv_16_ymul[1] = yuv_16_ymul[0] = 0x11041104;
      break;
    case 5:
      bbits = 6;
      gbits = 5;
      gshift = 6;
      rbits = 5;
      rshift = 11;
      yuv_16_ymulg[1] = yuv_16_ymulg[0] = 0x25422542;
      yuv_16_clamp[1] = yuv_16_clamp[0] = 0x7fe07fe0;
      yuv_16_ymul[1] = yuv_16_ymul[0] = 0x08420842;
      break;
    default:
      rshift = rbits = gshift = gbits = bbits = 0;
      break;
  }
  yuv_16.bshl[0] = bshift;
  yuv_16.bshl[1] = 0;
  yuv_16.gshl[0] = gshift;
  yuv_16.gshl[1] = 0;
  yuv_16.rshl[0] = rshift;
  yuv_16.rshl[1] = 0;
  yuv_16.bshr[0] = 8 - bbits;
  yuv_16.bshr[1] = 0;
  yuv_16.gshr[0] = 8 - gbits;
  yuv_16.gshr[1] = 0;
  yuv_16.rshr[0] = 8 - rbits;
  yuv_16.rshr[1] = 0;

  for (i = 0; i < 256; i++) {
    y = (i - 16) * 255;
    if (y <= 0) {
      yuv_gray16[i] = 0;
      yuv_gray162[i] = 0;
      yuv_gray32[i] = 0;
    } else if (y >= 219 * 255) {
      U32 c = TOPBITS(255, rbits, rshift) | TOPBITS(255, gbits, gshift) | TOPBITS(255, bbits, bshift);
      yuv_gray16[i] = c;
      yuv_gray162[i] = (c << 16) | c;
      yuv_gray32[i] = 0xffffff;
    } else {
      U32 g = y / 219;
      U32 c = TOPBITS(g, rbits, rshift) | TOPBITS(g, gbits, gshift) | TOPBITS(g, bbits, bshift);
      yuv_gray16[i] = c;
      yuv_gray162[i] = (c << 16) | c;
      yuv_gray32[i] = (((g << 8) | g) << 8) | g;
    }
    yuv_16_b[i] = 0;
    vb = TOPBITS(i, bbits, bshift);
    yuv_16_b[256 + i] = vb;
    yuv_16_b[512 + i] = ALLBITS(bbits, bshift);
    yuv_16_g[i] = 0;
    vg = TOPBITS(i, gbits, gshift);
    yuv_16_g[256 + i] = vg;
    yuv_16_g[512 + i] = ALLBITS(gbits, gshift);
    yuv_16_r[i] = 0;
    vr = TOPBITS(i, rbits, rshift);
    yuv_16_r[256 + i] = vr;
    yuv_16_r[512 + i] = ALLBITS(rbits, rshift);
    yuv_16_b2[i] = 0;
    yuv_16_b2[256 + i] = TWOSAME(vb);
    yuv_16_b2[512 + i] = TWOSAME(ALLBITS(bbits, bshift));
    yuv_16_g2[i] = 0;
    yuv_16_g2[256 + i] = TWOSAME(vg);
    yuv_16_g2[512 + i] = TWOSAME(ALLBITS(gbits, gshift));
    yuv_16_r2[i] = 0;
    yuv_16_r2[256 + i] = TWOSAME(vr);
    yuv_16_r2[512 + i] = TWOSAME(ALLBITS(rbits, rshift));
    yuv_16_bh[i] = yuv_16_b[i] << 16;
    yuv_16_bh[256 + i] = yuv_16_b[256 + i] << 16;
    yuv_16_bh[512 + i] = yuv_16_b[512 + i] << 16;
    yuv_16_gh[i] = yuv_16_g[i] << 16;
    yuv_16_gh[256 + i] = yuv_16_g[256 + i] << 16;
    yuv_16_gh[512 + i] = yuv_16_g[512 + i] << 16;
    yuv_16_rh[i] = yuv_16_r[i] << 16;
    yuv_16_rh[256 + i] = yuv_16_r[256 + i] << 16;
    yuv_16_rh[512 + i] = yuv_16_r[512 + i] << 16;
  }
}

/* FUNCTION 0x1000b180 */
static void YUV_checkrdtsc(void)
{
  yuv_rdtsc = -1;
  __try {
    __asm rdtsc
    yuv_rdtsc = 1;
  } __except (1) {
    yuv_rdtsc = -1;
  }
}

/* the U and V of the pair of pixels */
#define DOUV                                       \
  {                                                \
    U8 v = *yuv_v;                                 \
    yuv_bu = yuv_u2b[*yuv_u];                      \
    yuv_guv = yuv_u2g[*yuv_u] + yuv_v2g[*yuv_v];   \
    yuv_rv = yuv_v2r[*yuv_v];                      \
  }

#define NEXTUV         \
  if ((++x & 1) == 0) { \
    ++yuv_u;           \
    ++yuv_v;           \
  }

#define COLOR32(y)                                                                 \
  {                                                                                \
    U32* clamp = yuv_yclamp[*y++];                                                 \
    c = (((clamp[yuv_rv] << 8) | clamp[yuv_guv]) << 8) | clamp[yuv_bu];            \
  }

#define GRAY32(y) c = yuv_gray32[*y++];

#define PUT32(d) ((U32*)d)[0] = c;
#define PUT32W(d)      \
  ((U32*)d)[0] = c;    \
  ((U32*)d)[1] = c;
#define PUT32H(d)      \
  ((U32*)d)[0] = c;    \
  *((U32*)(d + yuv_pitch)) = c;
#define PUT32WH(d)     \
  ((U32*)d)[0] = c;    \
  ((U32*)d)[1] = c;    \
  *((U32*)(d + yuv_pitch)) = c; \
  *((U32*)(d + yuv_pitch + 4)) = c;

/* one row, from pixel x on */
#define ROW(name, vars, color, put, bytes)     \
  static void name(U32 start, U32 count) \
  {                                      \
    U32 i, x = start; vars                 \
    i = count;                           \
    while (i--) {                        \
      DOUV                               \
      color(yuv_y0)                      \
      put(yuv_dest0)                     \
      yuv_dest0 += bytes;                \
      NEXTUV                             \
    }                                    \
  }

#define ROWM(name, vars, gray, put, bytes)     \
  static void name(U32 x, U32 count)     \
  {                                      \
    U32 i; vars                            \
    i = count;                           \
    while (i--) {                        \
      gray(yuv_y0)                       \
      put(yuv_dest0)                     \
      yuv_dest0 += bytes;                \
    }                                    \
  }

/* two rows; returns the pixel after them */
#define ROWS(name, vars, color, put, bytes)    \
  static U32 name(U32 count, U32 start)  \
  {                                      \
    vars U32 x = start, i = count;         \
    do {                                 \
      DOUV                               \
      color(yuv_y0)                      \
      put(yuv_dest0)                     \
      color(yuv_y1)                      \
      put(yuv_dest1)                     \
      yuv_dest0 += bytes;                \
      yuv_dest1 += bytes;                \
      NEXTUV                             \
    } while (--i);                       \
    return x;                            \
  }

#define ROWSM(name, vars, gray, put, bytes)    \
  static U32 name(U32 count, U32 x)      \
  {                                      \
    U32 i; vars                            \
    i = count;                           \
    do {                                 \
      gray(yuv_y0)                       \
      put(yuv_dest0)                     \
      gray(yuv_y1)                       \
      put(yuv_dest1)                     \
      yuv_dest0 += bytes;                \
      yuv_dest1 += bytes;                \
    } while (--i);                       \
    return x + count;                    \
  }

/* one gray row or two, a pixel for a pixel */
#define ROWM1(name, table, type, bytes)          \
  static void name(U32 x, U32 count)             \
  {                                              \
    U32 i;                                       \
    i = count;                                   \
    while (i--) {                                \
      *((type*)yuv_dest0) = (type)table[*yuv_y0]; \
      ++yuv_y0;                                  \
      yuv_dest0 += bytes;                        \
    }                                            \
  }

#define ROWSM1(name, table, type, bytes)         \
  static U32 name(U32 count, U32 x)              \
  {                                              \
    U32 i = count;                               \
    do {                                         \
      *((type*)yuv_dest0) = (type)table[*yuv_y0]; \
      ++yuv_y0;                                  \
      *((type*)yuv_dest1) = (type)table[*yuv_y1]; \
      ++yuv_y1;                                  \
      yuv_dest0 += bytes;                        \
      yuv_dest1 += bytes;                        \
    } while (--i);                               \
    return x + count;                            \
  }

/* FUNCTION 0x1000b1f0 */
ROWM(row32mw, U32 c;, GRAY32, PUT32W, 8)

/* FUNCTION 0x1000b240 */
ROWSM(rows32mw, U32 c;, GRAY32, PUT32W, 8)

/* FUNCTION 0x1000b2d0 */
ROWM(row32mh, U32 c;, GRAY32, PUT32H, 4)

/* FUNCTION 0x1000b320 */
ROWSM(rows32mh, U32 c;, GRAY32, PUT32H, 4)

/* FUNCTION 0x1000b3c0 */
ROWM(row32mwh, U32 c;, GRAY32, PUT32WH, 8)

/* FUNCTION 0x1000b430 */
ROWSM(rows32mwh, U32 c;, GRAY32, PUT32WH, 8)

/* FUNCTION 0x1000b500 */
ROWM1(row32m, yuv_gray32, U32, 4)

/* FUNCTION 0x1000b550 */
ROWSM1(rows32m, yuv_gray32, U32, 4)

/* FUNCTION 0x1000b5e0 */
ROW(row32w, U32 c;, COLOR32, PUT32W, 8)

/* FUNCTION 0x1000b6c0 */
ROWS(rows32w, U32 c;, COLOR32, PUT32W, 8)

/* FUNCTION 0x1000b800 */
ROW(row32h, U32 c;, COLOR32, PUT32H, 4)

/* FUNCTION 0x1000b8e0 */
ROWS(rows32h, U32 c;, COLOR32, PUT32H, 4)

/* FUNCTION 0x1000ba30 */
ROW(row32wh, U32 c;, COLOR32, PUT32WH, 8)

/* FUNCTION 0x1000bb30 */
ROWS(rows32wh, U32 c;, COLOR32, PUT32WH, 8)

/* FUNCTION 0x1000bcb0 */
ROW(row32, U32 c;, COLOR32, PUT32, 4)

/* FUNCTION 0x1000bd80 */
ROWS(rows32, U32 c;, COLOR32, PUT32, 4)

/* FUNCTION 0x1000bea0 */
RADDEFFUNC void RADEXPLINK YUV_blit_32bpp(YUV_ARGS) { YUV_blit(YUV_PASS, &yuv_format32); }

/* FUNCTION 0x1000bef0 */
static void YUV_blit(YUV_ARGS, YUVFORMAT* f)
{
  S32 y, last;
  U32 yadd, uvadd, x, w, n, rest, a, b, t;
  U32 pitch = destpitch;

  if ((flags & 0x70000000) == 0x60000000) {
    srcy >>= 1;
    srch >>= 1;
    yheight >>= 1;
    destpitch = pitch * 2;
    ywidth *= 2;
  }
  /* start on four bytes */
  if (f->bytes == 2) {
    if (((U32)dest & 3) == 2) {
      ++destx;
      dest = (void*)((U32)dest & ~3);
    }
  } else if (f->bytes == 3) {
    if (!(((U32)dest + 1) & 3)) {
      ++destx;
      dest = (U8*)dest - 3;
    } else if (!(((U32)dest - 2) & 3)) {
      destx += 2;
      dest = (U8*)dest - 6;
    } else if (!(((U32)dest - 1) & 3)) {
      destx += 3;
      dest = (U8*)dest - 9;
    }
  }
  yuv_dest0 = (U8*)dest + f->bytes * destx + pitch * desty;
  if ((flags & 0x70000000) == 0x20000000 || (flags & 0x70000000) == 0x50000000) destpitch *= 2;
  YUV_select(flags, &destpitch, srcw, srch, f, &desty);

  yuv_dest1 = yuv_dest0 + destpitch;
  yuv_y0 = (U8*)src + srcy * ywidth + srcx;
  yuv_y1 = yuv_y0 + ywidth;
  yadd = ywidth - srcw;
  uvadd = (ywidth >> 1) - (srcw >> 1);
  if ((srcw & 1) && (srcx & 1)) --uvadd;
  if (flags & 0x10000) {
    yuv_u = (U8*)src + ywidth * yheight;
    yuv_v = yuv_u + (yheight >> 1) * (ywidth >> 1);
  } else {
    yuv_v = (U8*)src + ywidth * yheight;
    yuv_u = yuv_v + (yheight >> 1) * (ywidth >> 1);
  }
  yuv_u += (srcy >> 1) * (ywidth >> 1) + (srcx >> 1);
  yuv_v += (srcy >> 1) * (ywidth >> 1) + (srcx >> 1);
  y = srcy;
  last = srcy + srch - 1;
  if ((srcy & 1) && y <= last) {
    yuv_row(srcx, srcw);
    yuv_y0 += yadd;
    yuv_y1 = yuv_y0 + ywidth;
    yuv_u += uvadd;
    yuv_v += uvadd;
    yuv_dest0 += desty;
    yuv_dest1 = yuv_dest0 + destpitch;
    ++y;
  }
  a = (0 - (destx & 3)) & 3;
  if (a > srcw) a = srcw;
  b = srcx & 1;
  if (b > srcw) b = srcw;

  t = *yuv_time;
  if (t & 1) {
    if (t > 0x2000) *yuv_time = 0x80;
    else *yuv_time = t + srch * 4;
  } else if (t == 0) *yuv_time = 0x80;

  for (; y < last; y += 2) {
    x = srcx;
    w = srcw;
    n = YUV_timestart(a, b);
    if (n) {
      x = yuv_rows(n, x);
      w -= n;
    }
    rest = w;
    w = (~yuv_mask >> 2) & (w >> 2);
    rest -= w << 2;
    if (w) {
      if (x & 1) yuv_odd(w);
      else yuv_even(w);
    }
    if (rest) yuv_rows(rest, x + w * 4);
    YUV_timeend();
    yuv_y0 = yuv_y1 + yadd;
    yuv_y1 = yuv_y0 + ywidth;
    yuv_u += uvadd;
    yuv_v += uvadd;
    yuv_dest0 = yuv_dest1 + desty;
    yuv_dest1 = yuv_dest0 + destpitch;
  }
  if (y <= last) yuv_row(srcx, srcw);
  if (yuv_mmx && !(flags & 0x40000)) YUV_endmmx();
}

/* FUNCTION 0x1000c2c0 */
static void YUV_endmmx(void)
{
  __asm emms
}

/* the functions for one kind of copy: g, 0 color, 1 gray, 2 and 3 the same twice as wide; h, the C functions; m, with MMX */
#define PICK(g, h, m)                                    \
  yuv_time = &f->times[1][g][m];                         \
  yuv_row = f->c[h].row;                                 \
  yuv_rows = f->c[h].rows;                               \
  yuv_even = f->fast[g][0][m].func;                      \
  yuv_odd = f->fast[g][1][m].func;                       \
  shift = f->fast[g][0][m].shift > f->fast[g][1][m].shift ? f->fast[g][0][m].shift : f->fast[g][1][m].shift;

#define PICKTWICE(g, h, m)                               \
  yuv_time = &f->times[1][g][m];                         \
  YUV_doubling(&f->times[0][g][m], height);              \
  yuv_row = f->c[h].row;                                 \
  yuv_rows = f->c[h].rows;                               \
  yuv_oneeven = f->fast[g][0][m].func;                   \
  yuv_oneodd = f->fast[g][1][m].func;                    \
  shift = f->fast[g][0][m].shift > f->fast[g][1][m].shift ? f->fast[g][0][m].shift : f->fast[g][1][m].shift;

#define CHOOSE(m)                                        \
  type = flags & 0x70000000;                             \
  if (type == 0x10000000) {                              \
    YUV_linebuffer(f->bytes * width);                    \
    *pitch *= 2;                                         \
    *add = *pitch - f->bytes * width;                    \
    if (flags & 0x20000) {                               \
      PICKTWICE(1, 5, m)                                 \
    } else {                                             \
      PICKTWICE(0, 4, m)                                 \
    }                                                    \
  } else if (type != 0x30000000 && type != 0x50000000) { \
    if (type == 0x40000000) {                            \
      YUV_linebuffer(f->bytes * width * 2);              \
      *pitch *= 2;                                       \
      *add = *pitch - f->bytes * width * 2;              \
      if (flags & 0x20000) {                             \
        PICKTWICE(3, 7, m)                               \
      } else {                                           \
        PICKTWICE(2, 6, m)                               \
      }                                                  \
    } else {                                             \
      *add = *pitch - f->bytes * width;                  \
      if (flags & 0x20000) {                             \
        PICK(1, 1, m)                                    \
      } else {                                           \
        PICK(0, 0, m)                                    \
      }                                                  \
    }                                                    \
  } else {                                               \
    *add = *pitch - f->bytes * width * 2;                \
    if (flags & 0x20000) {                               \
      PICK(3, 3, m)                                      \
    } else {                                             \
      PICK(2, 2, m)                                      \
    }                                                    \
  }

/* FUNCTION 0x1000c2d0 */
static void YUV_select(U32 flags, S32* pitch, U32 width, U32 height, YUVFORMAT* f, U32* add)
{
  U32 type, shift;

  yuv_timing = 0;
  yuv_pitch = *pitch;
  if (flags & 0x10000) {
    if (yuv_swapped != 1) {
      yuv_swapped = 1;
      memcpy(yuv_v2r, yuv_copy[0], sizeof(yuv_copy[0]));
      memcpy(yuv_v2g, yuv_copy[2], sizeof(yuv_copy[0]));
      memcpy(yuv_u2g, yuv_copy[1], sizeof(yuv_copy[0]));
      memcpy(yuv_u2b, yuv_copy[3], sizeof(yuv_copy[0]));
      memcpy(yuv_v2r2, yuv_copy[4], sizeof(yuv_copy[0]));
      memcpy(yuv_v2g2, yuv_copy[6], sizeof(yuv_copy[0]));
      memcpy(yuv_u2g2, yuv_copy[5], sizeof(yuv_copy[0]));
      memcpy(yuv_u2b2, yuv_copy[7], sizeof(yuv_copy[0]));
    }
  } else if (yuv_swapped) {
    yuv_swapped = 0;
    memcpy(yuv_tab, yuv_copy, sizeof(yuv_tab));
  }
  if (yuv_mmx && !(flags & 0x40000)) {
    CHOOSE(1)
  } else {
    CHOOSE(0)
  }
  yuv_align = 1 << shift;
  yuv_shift = shift;
  yuv_mask = yuv_align - 1;
}

/* FUNCTION 0x1000cab0 */
static void YUV_linebuffer(U32 size)
{
  size = (size + 31) & ~31;
  if (size * 2 > yuv_linesize) {
    if (yuv_line0) {
      radfree(yuv_line0);
      yuv_line0 = 0;
    }
    yuv_line0 = (U8*)radmalloc(size * 2);
    yuv_linesize = size * 2;
  }
  yuv_line1 = yuv_line0 + size;
}

/* how to draw each row twice: whichever of the two ways was the faster, or measure */
/* FUNCTION 0x1000cb10 */
static void YUV_doubling(U32* time, U32 height)
{
  U32 t;

  if (yuv_rdtsc != 1) goto copied;
  t = *time;
  if ((t & 1) && t <= 0x2000) {
    t += height * 4;
    *time = t;
    if (t & 2) {
copied:
      yuv_even = YUV_evencopied;
      yuv_odd = YUV_oddcopied;
    } else {
      yuv_even = YUV_eventwice;
      yuv_odd = YUV_oddtwice;
    }
  } else {
    yuv_even = YUV_eventimed;
    yuv_odd = YUV_oddtimed;
    yuv_doubletime = time;
    *time = 0x82;
    yuv_timedeven = YUV_eventwice;
    yuv_timedodd = YUV_oddtwice;
    yuv_timing = 1;
  }
}

/* draws the rows a second time below */
#define TWICEOVER(func)                  \
  U8* d0 = yuv_dest0;                    \
  U8* d1 = yuv_dest1;                    \
  U8* y0 = yuv_y0;                       \
  U8* y1 = yuv_y1;                       \
  U8* u = yuv_u;                         \
  U8* v = yuv_v;                         \
  U32 n;                                 \
  func(count);                           \
  n = yuv_dest1 - d1;                    \
  yuv_dest0 = d0 + yuv_pitch;            \
  yuv_dest1 = d1 + yuv_pitch;            \
  yuv_y0 = y0;                           \
  yuv_y1 = y1;                           \
  yuv_u = u;                             \
  yuv_v = v;                             \
  func(count);                           \
  yuv_dest0 = d0 + n;                    \
  yuv_dest1 = d1 + n;

/* FUNCTION 0x1000cbb0 */
static void RADLINK YUV_eventwice(U32 count)
{
  TWICEOVER(yuv_oneeven)
}

/* FUNCTION 0x1000cc60 */
static void RADLINK YUV_oddtwice(U32 count)
{
  TWICEOVER(yuv_oneodd)
}

/* draws the rows into memory and copies each one twice */
#define COPIED(func)                     \
  U8* d0 = yuv_dest0;                    \
  U8* d1 = yuv_dest1;                    \
  U32 n;                                 \
  yuv_dest0 = yuv_line0;                 \
  yuv_dest1 = yuv_line1;                 \
  func(count);                           \
  n = yuv_dest0 - yuv_line0;             \
  memcpy(d0, yuv_line0, n);              \
  memcpy(d0 + yuv_pitch, yuv_line0, n);  \
  memcpy(d1, yuv_line1, n);              \
  memcpy(d1 + yuv_pitch, yuv_line1, n);  \
  yuv_dest0 = d0 + n;                    \
  yuv_dest1 = d1 + n;

/* FUNCTION 0x1000cd10 */
static void RADLINK YUV_evencopied(U32 count)
{
  COPIED(yuv_oneeven)
}

/* FUNCTION 0x1000cdd0 */
static void RADLINK YUV_oddcopied(U32 count)
{
  COPIED(yuv_oneodd)
}

#define STARTTIME(t)   \
  {                    \
    U32* p = &t;       \
    __asm mov ecx, p   \
    __asm rdtsc        \
    __asm mov [ecx], eax \
  }

#define ENDTIME(t)     \
  {                    \
    U32* p = &t;       \
    __asm rdtsc        \
    __asm mov ecx, p   \
    __asm mov edx, eax \
    __asm sub eax, [ecx] \
    __asm mov [ecx], eax \
  }

/* FUNCTION 0x1000ce90 */
static void RADLINK YUV_eventimed(U32 count)
{
  U32 time;
  STARTTIME(time)
  yuv_timedeven(count);
  ENDTIME(time)
  YUV_doubletimed(time);
}

/* a pair of rows took this long: the one way and the other by turns, and after 64 pairs the winner stays */
/* FUNCTION 0x1000ced0 */
static void YUV_doubletimed(U32 time)
{
  U32 t = *yuv_doubletime;

  if (!(t & 2)) {
    U32 n = (t >> 2) & 0x3f;
    if (time < t >> 8) {
      if (n == 0) {
        yuv_timing = 0;
        yuv_even = YUV_evencopied;
        yuv_odd = YUV_oddcopied;
        *yuv_doubletime = 3;
      } else {
        yuv_timedeven = YUV_eventwice;
        yuv_timedodd = YUV_oddtwice;
        *yuv_doubletime = ((n * 4 - 1) & 0xfc) | 2;
      }
    } else {
      if (n == 0x3f) {
        yuv_timing = 0;
        yuv_even = YUV_eventwice;
        yuv_odd = YUV_oddtwice;
        *yuv_doubletime = 1;
      } else {
        yuv_timedeven = YUV_eventwice;
        yuv_timedodd = YUV_oddtwice;
        *yuv_doubletime = ((n * 4 + 4) & 0xfc) | 2;
      }
    }
  } else {
    *yuv_doubletime = (t & 0xfd) | (time << 8);
    yuv_timedeven = YUV_evencopied;
    yuv_timedodd = YUV_oddcopied;
  }
}

/* FUNCTION 0x1000cfc0 */
static void RADLINK YUV_oddtimed(U32 count)
{
  U32 time;
  STARTTIME(time)
  yuv_timedodd(count);
  ENDTIME(time)
  YUV_doubletimed(time);
}

/* how many pixels to draw one at a time first: a, to align the screen, or b, to align the U and V; the faster, once measured */
/* FUNCTION 0x1000d000 */
static U32 YUV_timestart(U32 a, U32 b)
{
  U32 t = *yuv_time;

  if (!yuv_timing && a != b) {
    if (yuv_rdtsc != 1) return a;
    if (!(t & 1)) {
      *yuv_time = t | 4;
      __asm {
        mov ecx, offset yuv_started
        rdtsc
        mov [ecx], eax
      }
    }
  }
  return (t & 2) ? b : a;
}

/* FUNCTION 0x1000d050 */
static void YUV_timeend(void)
{
  U32 t = *yuv_time;

  if (t & 4) {
    __asm {
      rdtsc
      mov ecx, offset yuv_started
      mov edx, eax
      sub eax, [ecx]
      mov [ecx], eax
    }
    if (t & 2) {
      U32 n = (t >> 3) & 0x1f;
      if (yuv_started < t >> 8) {
        if (n == 0) *yuv_time = 3;
        else *yuv_time = (n * 8 - 1) & 0xf8;
      } else {
        if (n == 0x1f) *yuv_time = 1;
        else *yuv_time = (n * 8 + 8) & 0xf8;
      }
    } else *yuv_time = (yuv_started << 8) | (t & 0xfd) | 2;
  }
}

/* 24 bits a pixel */
#define COLOR24(y) clamp = yuv_yclamp[*y++];
#define PUT24(d)                       \
  (d)[0] = (U8)clamp[yuv_bu];          \
  (d)[1] = (U8)clamp[yuv_guv];         \
  (d)[2] = (U8)clamp[yuv_rv];
#define PUT24W(d)                      \
  PUT24(d)                             \
  (d)[3] = (U8)clamp[yuv_bu];          \
  (d)[4] = (U8)clamp[yuv_guv];         \
  (d)[5] = (U8)clamp[yuv_rv];
#define PUT24H(d)                      \
  PUT24(d)                             \
  (d + yuv_pitch)[0] = (U8)clamp[yuv_bu];  \
  (d + yuv_pitch)[1] = (U8)clamp[yuv_guv]; \
  (d + yuv_pitch)[2] = (U8)clamp[yuv_rv];
#define PUT24WH(d)                     \
  PUT24W(d)                            \
  (d + yuv_pitch)[0] = (U8)clamp[yuv_bu];  \
  (d + yuv_pitch)[1] = (U8)clamp[yuv_guv]; \
  (d + yuv_pitch)[2] = (U8)clamp[yuv_rv];  \
  (d + yuv_pitch)[3] = (U8)clamp[yuv_bu];  \
  (d + yuv_pitch)[4] = (U8)clamp[yuv_guv]; \
  (d + yuv_pitch)[5] = (U8)clamp[yuv_rv];

#define GRAY24W(y)                     \
  c = yuv_gray32[*y++];                \
  c |= c << 8;
#define PUT24M(d)                      \
  *((U16*)d) = (U16)c;                 \
  d[2] = (U8)c;
#define PUT24MH(d)                     \
  PUT24M(d)                            \
  *((U16*)(d + yuv_pitch)) = (U16)c;   \
  (d + yuv_pitch)[2] = (U8)c;
#define PUT24MW(d)                     \
  *((U32*)d) = c;                      \
  *((U16*)(d + 4)) = (U16)c;
#define PUT24MWH(d)                    \
  PUT24MW(d)                           \
  *((U32*)(d + yuv_pitch)) = c;        \
  *((U16*)(d + yuv_pitch + 4)) = (U16)c;

/* FUNCTION 0x1000d100 */
ROWM(row24mwh, U32 c;, GRAY24W, PUT24MWH, 6)

/* FUNCTION 0x1000d170 */
ROWSM(rows24mwh, U32 c;, GRAY24W, PUT24MWH, 6)

/* FUNCTION 0x1000d250 */
ROWM(row24mw, U32 c;, GRAY24W, PUT24MW, 6)

/* FUNCTION 0x1000d2a0 */
ROWSM(rows24mw, U32 c;, GRAY24W, PUT24MW, 6)

/* FUNCTION 0x1000d340 */
ROWM(row24mh, U16 c;, GRAY32, PUT24MH, 3)

/* FUNCTION 0x1000d3b0 */
ROWSM(rows24mh, U16 c;, GRAY32, PUT24MH, 3)

/* FUNCTION 0x1000d490 */
ROWM(row24m, U16 c;, GRAY32, PUT24M, 3)

/* FUNCTION 0x1000d4e0 */
ROWSM(rows24m, U16 c;, GRAY32, PUT24M, 3)

/* FUNCTION 0x1000d570 */
ROW(row24wh, U32* clamp;, COLOR24, PUT24WH, 6)

/* FUNCTION 0x1000d710 */
ROWS(rows24wh, U32* clamp;, COLOR24, PUT24WH, 6)

/* FUNCTION 0x1000d9e0 */
ROW(row24w, U32* clamp;, COLOR24, PUT24W, 6)

/* FUNCTION 0x1000db00 */
ROWS(rows24w, U32* clamp;, COLOR24, PUT24W, 6)

/* FUNCTION 0x1000dcb0 */
ROW(row24h, U32* clamp;, COLOR24, PUT24H, 3)

/* FUNCTION 0x1000dde0 */
ROWS(rows24h, U32* clamp;, COLOR24, PUT24H, 3)

/* FUNCTION 0x1000dfb0 */
ROW(row24, U32* clamp;, COLOR24, PUT24, 3)

/* FUNCTION 0x1000e090 */
ROWS(rows24, U32* clamp;, COLOR24, PUT24, 3)

/* FUNCTION 0x1000e1d0 */
RADDEFFUNC void RADEXPLINK YUV_blit_24bpp(YUV_ARGS) { YUV_blit(YUV_PASS, &yuv_format24); }

/* 16 bits a pixel */
#define COLOR16(y)                                                                 \
  {                                                                                \
    S32 l = yuv_y2y[*y++];                                                         \
    c = (U16)(yuv_16_r[256 + yuv_rv + l] | yuv_16_g[256 + yuv_guv + l] | yuv_16_b[256 + yuv_bu + l]);   \
  }
#define GRAY16(y) c = (U16)yuv_gray16[*y++];

#define PUT16(d) ((U16*)d)[0] = (U16)c;
#define PUT16W(d)                          \
  ((U16*)d)[0] = (U16)c;                   \
  ((U16*)d)[1] = (U16)c;
#define PUT16H(d)                          \
  ((U16*)d)[0] = (U16)c;                   \
  *((U16*)(d + yuv_pitch)) = (U16)c;
#define PUT16WH(d)                         \
  PUT16W(d)                                \
  *((U16*)(d + yuv_pitch)) = (U16)c;       \
  *((U16*)(d + yuv_pitch + 2)) = (U16)c;

/* FUNCTION 0x1000e220 */
ROWM(row16mh, U16 c;, GRAY16, PUT16H, 2)

/* FUNCTION 0x1000e280 */
ROWSM(rows16mh, U16 c;, GRAY16, PUT16H, 2)

/* FUNCTION 0x1000e320 */
ROWM(row16mw, U16 c;, GRAY16, PUT16W, 4)

/* FUNCTION 0x1000e370 */
ROWSM(rows16mw, U16 c;, GRAY16, PUT16W, 4)

/* FUNCTION 0x1000e400 */
ROWM(row16mwh, U16 c;, GRAY16, PUT16WH, 4)

/* FUNCTION 0x1000e470 */
ROWSM(rows16mwh, U16 c;, GRAY16, PUT16WH, 4)

/* FUNCTION 0x1000e550 */
ROWM(row16m, U16 c;, GRAY16, PUT16, 2)

/* FUNCTION 0x1000e590 */
ROWSM(rows16m, U16 c;, GRAY16, PUT16, 2)

/* FUNCTION 0x1000e610 */
ROW(row16h, U16 c;, COLOR16, PUT16H, 2)

/* FUNCTION 0x1000e700 */
ROWS(rows16h, U16 c;, COLOR16, PUT16H, 2)

/* FUNCTION 0x1000e860 */
ROW(row16w, U16 c;, COLOR16, PUT16W, 4)

/* FUNCTION 0x1000e950 */
ROWS(rows16w, U16 c;, COLOR16, PUT16W, 4)

/* FUNCTION 0x1000eaa0 */
ROW(row16wh, U16 c;, COLOR16, PUT16WH, 4)

/* FUNCTION 0x1000ebb0 */
ROWS(rows16wh, U16 c;, COLOR16, PUT16WH, 4)

/* FUNCTION 0x1000ed40 */
ROW(row16, U16 c;, COLOR16, PUT16, 2)

/* FUNCTION 0x1000ee20 */
ROWS(rows16, U16 c;, COLOR16, PUT16, 2)

/* FUNCTION 0x1000ef60 */
RADDEFFUNC void RADEXPLINK YUV_blit_16bpp(YUV_ARGS) { YUV_blit(YUV_PASS, &yuv_format16); }

/* YUY2 and UYVY: two pixels in four bytes, with a U and a V for both */
#define NEXTBOTH \
  ++yuv_v;       \
  ++yuv_u;

#define ROWP(name, vars, both, bytes)      \
  static void name(U32 x, S32 count)       \
  {                                        \
    vars                                   \
    S32 i;                                 \
    i = count;                             \
    while ((i -= 2) >= 0) {                \
      both(yuv_y0, yuv_dest0, NEXTBOTH)    \
      yuv_dest0 += bytes;                  \
    }                                      \
  }

#define ROWSP(name, vars, both, second, bytes) \
  static U32 name(U32 count, U32 x)        \
  {                                        \
    vars                                   \
    S32 i = count;                         \
    do {                                   \
      both(yuv_y0, yuv_dest0, NEXTBOTH)    \
      second(yuv_y1, yuv_dest1, ;)         \
      yuv_dest0 += bytes;                  \
      yuv_dest1 += bytes;                  \
    } while ((i -= 2) > 0);                \
    return x + count;                      \
  }

/* the same, doubled both ways */
#define ROWPWH(name, vars, both, bytes)      \
  static void name(U32 x, S32 count)       \
  {                                        \
    vars                                   \
    S32 i;                                 \
    i = count;                             \
    while ((i -= 2) >= 0) {                \
      both(yuv_y0, yuv_dest0, NEXTBOTH)    \
      yuv_y0 += 2;                         \
      yuv_dest0 += bytes;                  \
    }                                      \
  }

#define ROWSPWH(name, vars, both, second, bytes) \
  static U32 name(U32 count, U32 x)        \
  {                                        \
    vars                                   \
    S32 i = count;                         \
    do {                                   \
      both(yuv_y0, yuv_dest0, NEXTBOTH)    \
      second(yuv_y1, yuv_dest1, ;)         \
      yuv_y0 += 2;                         \
      yuv_y1 += 2;                         \
      yuv_dest0 += bytes;                  \
      yuv_dest1 += bytes;                  \
    } while ((i -= 2) > 0);                \
    return x + count;                      \
  }

#define TWICE(y) (((U32)(y) << 16) | (y))

#define YUY2M(y, d, next)                                        \
  c = (((U32)y[1] << 16) | y[0]) | 0x80008000;                   \
  y += 2;                                                        \
  PUT32(d)
#define YUY2MH(y, d, next)                                       \
  c = (((U32)y[1] << 16) | y[0]) | 0x80008000;                   \
  y += 2;                                                        \
  PUT32H(d)
#define YUY2MW(y, d, next)                                       \
  c = TWICE(y[0]) | 0x80008000;                                  \
  ((U32*)d)[0] = c;                                              \
  c = TWICE(y[1]) | 0x80008000;                                  \
  y += 2;                                                        \
  ((U32*)d)[1] = c;
#define PUTTWOWH(d)                                              \
  ((U32*)d)[0] = c;                                              \
  ((U32*)d)[1] = c2;                                             \
  ((U32*)(d + yuv_pitch))[0] = c;                                \
  ((U32*)(d + yuv_pitch))[1] = c2;
#define YUY2MWH(y, d, next)                                      \
  c = TWICE(y[0]) | 0x80008000;                                  \
  c2 = TWICE(y[1]) | 0x80008000;                                 \
  PUTTWOWH(d)

#define YUY2(y, d, next)                                         \
  c = (((((y[1] | ((U32)*yuv_v << 8)) << 8) | *yuv_u) << 8) | y[0]); \
  y += 2;                                                        \
  next                                                           \
  PUT32(d)
#define YUY2_2(y, d, next)                                       \
  c = (c & 0xff00ff00) | ((U32)y[1] << 16) | y[0];               \
  y += 2;                                                        \
  PUT32(d)
#define YUY2H(y, d, next)                                        \
  c = (((((y[1] | ((U32)*yuv_v << 8)) << 8) | *yuv_u) << 8) | y[0]); \
  y += 2;                                                        \
  next                                                           \
  PUT32H(d)
#define YUY2H_2(y, d, next)                                      \
  c = (c & 0xff00ff00) | ((U32)y[1] << 16) | y[0];               \
  y += 2;                                                        \
  PUT32H(d)
#define YUY2W(y, d, next)                                        \
  c = (((((((U32)*yuv_v << 8) | y[0]) << 8) | *yuv_u) << 8) | y[0]); \
  next                                                           \
  ((U32*)d)[0] = c;                                              \
  c = (c & 0xff00ff00) | TWICE(y[1]);                            \
  y += 2;                                                        \
  ((U32*)d)[1] = c;
#define YUY2W_2(y, d, next)                                      \
  c = (c & 0xff00ff00) | TWICE(y[0]);                            \
  ((U32*)d)[0] = c;                                              \
  c = (c & 0xff00ff00) | TWICE(y[1]);                            \
  y += 2;                                                        \
  ((U32*)d)[1] = c;
#define YUY2WH(y, d, next)                                       \
  c = (((((((U32)*yuv_v << 8) | y[0]) << 8) | *yuv_u) << 8) | y[0]); \
  next                                                           \
  c2 = (c & 0xff00ff00) | TWICE(y[1]);                           \
  PUTTWOWH(d)
#define YUY2WH_2(y, d, next)                                     \
  c = (c & 0xff00ff00) | TWICE(y[0]);                            \
  c2 = (c2 & 0xff00ff00) | TWICE(y[1]);                           \
  PUTTWOWH(d)

/* FUNCTION 0x1000efb0 */
ROWPWH(rowyuy2mwh, U32 c; U32 c2;, YUY2MWH, 8)

/* FUNCTION 0x1000f050 */
ROWSPWH(rowsyuy2mwh, U32 c; U32 c2;, YUY2MWH, YUY2MWH, 8)

/* FUNCTION 0x1000f160 */
ROWP(rowyuy2mw, U32 c;, YUY2MW, 8)

/* FUNCTION 0x1000f1d0 */
ROWSP(rowsyuy2mw, U32 c;, YUY2MW, YUY2MW, 8)

/* FUNCTION 0x1000f2a0 */
ROWP(rowyuy2mh, U32 c;, YUY2MH, 4)

/* FUNCTION 0x1000f300 */
ROWSP(rowsyuy2mh, U32 c;, YUY2MH, YUY2MH, 4)

/* FUNCTION 0x1000f3b0 */
ROWP(rowyuy2m, U32 c;, YUY2M, 4)

/* FUNCTION 0x1000f400 */
ROWSP(rowsyuy2m, U32 c;, YUY2M, YUY2M, 4)

/* FUNCTION 0x1000f490 */
ROWPWH(rowyuy2wh, U32 c; U32 c2;, YUY2WH, 8)

/* FUNCTION 0x1000f560 */
ROWSPWH(rowsyuy2wh, U32 c; U32 c2;, YUY2WH, YUY2WH_2, 8)

/* FUNCTION 0x1000f6a0 */
ROWP(rowyuy2w, U32 c;, YUY2W, 8)

/* FUNCTION 0x1000f740 */
ROWSP(rowsyuy2w, U32 c;, YUY2W, YUY2W_2, 8)

/* FUNCTION 0x1000f840 */
ROWP(rowyuy2h, U32 c;, YUY2H, 4)

/* FUNCTION 0x1000f8c0 */
ROWSP(rowsyuy2h, U32 c;, YUY2H, YUY2H_2, 4)

/* FUNCTION 0x1000f9a0 */
ROWP(rowyuy2, U32 c;, YUY2, 4)

/* FUNCTION 0x1000fa20 */
ROWSP(rowsyuy2, U32 c;, YUY2, YUY2_2, 4)

/* the screen and the picture both start at an even pixel */
/* FUNCTION 0x1000fae0 */
RADDEFFUNC void RADEXPLINK YUV_blit_YUY2(YUV_ARGS)
{
  if (((U32)dest & 3) == 2) {
    ++destx;
    dest = (void*)((U32)dest & ~3);
  }
  if (destx & 1) {
    if (srcx & 1) ++srcx;
    ++destx;
    --srcw;
  } else if (srcx & 1) {
    ++srcx;
    --srcw;
  }
  if (srcw & 1) --srcw;
  YUV_blit(YUV_PASS, &yuv_formatYUY2);
}

#define UYVYM(y, d, next)                                        \
  c = ((((U32)y[1] << 16) | y[0]) << 8) | 0x800080;                   \
  y += 2;                                                        \
  PUT32(d)
#define UYVYMH(y, d, next)                                       \
  c = ((((U32)y[1] << 16) | y[0]) << 8) | 0x800080;                   \
  y += 2;                                                        \
  PUT32H(d)
#define UYVYMW(y, d, next)                                       \
  c = (TWICE(y[0]) << 8) | 0x800080;                                  \
  ((U32*)d)[0] = c;                                              \
  c = (TWICE(y[1]) << 8) | 0x800080;                                  \
  y += 2;                                                        \
  ((U32*)d)[1] = c;
#define UYVYMWH(y, d, next)                                      \
  c = (TWICE(y[0]) << 8) | 0x800080;                                  \
  c2 = (TWICE(y[1]) << 8) | 0x800080;                                 \
  PUTTWOWH(d)

#define UYVY(y, d, next)                                         \
  c = (((((((U32)y[1] << 8) | *yuv_v) << 8) | y[0]) << 8) | *yuv_u); \
  y += 2;                                                        \
  next                                                           \
  PUT32(d)
#define UYVY_2(y, d, next)                                       \
  c = (c & 0xff00ff) | ((((U32)y[1] << 16) | y[0]) << 8);               \
  y += 2;                                                        \
  PUT32(d)
#define UYVYH(y, d, next)                                        \
  c = (((((((U32)y[1] << 8) | *yuv_v) << 8) | y[0]) << 8) | *yuv_u); \
  y += 2;                                                        \
  next                                                           \
  PUT32H(d)
#define UYVYH_2(y, d, next)                                      \
  c = (c & 0xff00ff) | ((((U32)y[1] << 16) | y[0]) << 8);               \
  y += 2;                                                        \
  PUT32H(d)
#define UYVYW(y, d, next)                                        \
  c = (((((((U32)y[0] << 8) | *yuv_v) << 8) | y[0]) << 8) | *yuv_u); \
  next                                                           \
  ((U32*)d)[0] = c;                                              \
  c = (c & 0xff00ff) | (TWICE(y[1]) << 8);                            \
  y += 2;                                                        \
  ((U32*)d)[1] = c;
#define UYVYW_2(y, d, next)                                      \
  c = (c & 0xff00ff) | (TWICE(y[0]) << 8);                            \
  ((U32*)d)[0] = c;                                              \
  c = (c & 0xff00ff) | (TWICE(y[1]) << 8);                            \
  y += 2;                                                        \
  ((U32*)d)[1] = c;
#define UYVYWH(y, d, next)                                       \
  c = (((((((U32)y[0] << 8) | *yuv_v) << 8) | y[0]) << 8) | *yuv_u); \
  next                                                           \
  c2 = (c & 0xff00ff) | (TWICE(y[1]) << 8);                           \
  PUTTWOWH(d)
#define UYVYWH_2(y, d, next)                                     \
  c = (c & 0xff00ff) | (TWICE(y[0]) << 8);                            \
  c2 = (c2 & 0xff00ff) | (TWICE(y[1]) << 8);                           \
  PUTTWOWH(d)

/* FUNCTION 0x1000fb70 */
ROWPWH(rowuyvymwh, U32 c; U32 c2;, UYVYMWH, 8)

/* FUNCTION 0x1000fc10 */
ROWSPWH(rowsuyvymwh, U32 c; U32 c2;, UYVYMWH, UYVYMWH, 8)

/* FUNCTION 0x1000fd30 */
ROWP(rowuyvymw, U32 c;, UYVYMW, 8)

/* FUNCTION 0x1000fdb0 */
ROWSP(rowsuyvymw, U32 c;, UYVYMW, UYVYMW, 8)

/* FUNCTION 0x1000fe90 */
ROWP(rowuyvymh, U32 c;, UYVYMH, 4)

/* FUNCTION 0x1000ff00 */
ROWSP(rowsuyvymh, U32 c;, UYVYMH, UYVYMH, 4)

/* FUNCTION 0x1000ffc0 */
ROWP(rowuyvym, U32 c;, UYVYM, 4)

/* FUNCTION 0x10010020 */
ROWSP(rowsuyvym, U32 c;, UYVYM, UYVYM, 4)

/* FUNCTION 0x100100c0 */
ROWPWH(rowuyvywh, U32 c; U32 c2;, UYVYWH, 8)

/* FUNCTION 0x10010190 */
ROWSPWH(rowsuyvywh, U32 c; U32 c2;, UYVYWH, UYVYWH_2, 8)

/* FUNCTION 0x100102d0 */
ROWP(rowuyvyw, U32 c;, UYVYW, 8)

/* FUNCTION 0x10010380 */
ROWSP(rowsuyvyw, U32 c;, UYVYW, UYVYW_2, 8)

/* FUNCTION 0x10010490 */
ROWP(rowuyvyh, U32 c;, UYVYH, 4)

/* FUNCTION 0x10010510 */
ROWSP(rowsuyvyh, U32 c;, UYVYH, UYVYH_2, 4)

/* FUNCTION 0x100105f0 */
ROWP(rowuyvy, U32 c;, UYVY, 4)

/* FUNCTION 0x10010660 */
ROWSP(rowsuyvy, U32 c;, UYVY, UYVY_2, 4)


/* FUNCTION 0x10010720 */
RADDEFFUNC void RADEXPLINK YUV_blit_UYVY(YUV_ARGS)
{
  if (((U32)dest & 3) == 2) {
    ++destx;
    dest = (void*)((U32)dest & ~3);
  }
  if (destx & 1) {
    if (srcx & 1) ++srcx;
    ++destx;
    --srcw;
  } else if (srcx & 1) {
    ++srcx;
    --srcw;
  }
  if (srcw & 1) --srcw;
  YUV_blit(YUV_PASS, &yuv_formatUYVY);
}

/* the planes as they are, for hardware that takes them */
/* FUNCTION 0x100107b0 */
RADDEFFUNC void RADEXPLINK YUV_blit_YV12(void* dest, U32 destx, U32 desty, S32 destpitch, U32 destheight, void* src, U32 srcx,
                                         U32 srcy, U32 srcw, U32 srch, U32 ywidth, U32 yheight, U32 flags)
{
  U8 *s, *d;
  U32 i;

  if (destx & 1) {
    if (srcx & 1) ++srcx;
    ++destx;
    --srcw;
  } else if (srcx & 1) {
    ++srcx;
    --srcw;
  }
  if (srcw & 1) --srcw;
  if (desty & 1) {
    if (srcy & 1) ++srcy;
    ++desty;
    --srch;
  } else if (srcy & 1) {
    ++srcy;
    --srch;
  }
  if (srch & 1) --srch;

  s = (U8*)src + srcy * ywidth + srcx;
  d = (U8*)dest + desty * destpitch + destx;
  for (i = srch; i; i--) {
    memcpy(d, s, srcw);
    s += ywidth;
    d += destpitch;
  }

  if (flags & 0x10000) s = (U8*)src + ywidth * yheight + ywidth * yheight / 4;
  else s = (U8*)src + ywidth * yheight;
  d = (U8*)dest + destheight * destpitch;
  srcw >>= 1;
  srch >>= 1;
  ywidth >>= 1;
  srcy >>= 1;
  srcx >>= 1;
  desty >>= 1;
  destx >>= 1;
  destpitch = (U32)destpitch >> 1;
  s += srcy * ywidth + srcx;
  d += desty * destpitch + destx;
  if (flags & 0x20000) {
    for (i = srch; i; i--) {
      memset(d, 0x80, srcw);
      d += destpitch;
    }
  } else {
    for (i = srch; i; i--) {
      memcpy(d, s, srcw);
      s += ywidth;
      d += destpitch;
    }
  }

  if (flags & 0x10000) s = (U8*)src + ywidth * yheight * 2;
  else s = (U8*)src + ywidth * yheight * 2 + ywidth * yheight / 2;
  s += srcy * ywidth + srcx;
  d = (U8*)dest + (desty + destheight * 2) * destpitch + (destpitch * destheight >> 1) + destx;
  if (flags & 0x20000) {
    i = srch;
    while (i--) {
      memset(d, 0x80, srcw);
      d += destpitch;
    }
  } else {
    for (i = srch; i; i--) {
      memcpy(d, s, srcw);
      s += ywidth;
      d += destpitch;
    }
  }
}

/* FUNCTION 0x10010a60 */
RADDEFFUNC void RADEXPLINK YUV_blit_32bpp_mask(YUV_MASK_ARGS) { YUV_blitmask(YUV_MASK_PASS, &yuv_format32); }

#define NEXTROWS(n, uvn, destadd)              \
  yuv_y0 = yuv_y1 + yadd##n;                \
  yuv_y1 = yuv_y0 + ywidth;                    \
  yuv_u += uvn;                                \
  yuv_v += uvn;                                \
  yuv_dest0 = yuv_dest1 + destadd;             \
  yuv_dest1 = yuv_dest0 + destpitch;

/* the blocks of 16 by 16 pixels that changed; what is left at the right and below goes the plain way */
/* FUNCTION 0x10010ab0 */
static void YUV_blitmask(YUV_MASK_ARGS, YUVFORMAT* f)
{
  struct YUVNOW save;
  U32 oldheight = srch;
  U32 oldyheight = yheight;
  U32 oldywidth = ywidth;
  U32 oldpitch = destpitch;
  U32 type = flags & 0x70000000;
  S32 pitch16;
  U32 yadd16, yadd32, maskbelow, maskadd, add32, scale, bytes16, left, uvadd16, uvadd32, yadd, uvadd, destadd, last, x, y, i;
  U8* m;

  if (type == 0x60000000) {
    srch >>= 1;
    yheight >>= 1;
    ywidth *= 2;
    maskbelow = maskpitch;
    destpitch *= 2;
    maskpitch *= 2;
  } else maskbelow = 0;
  yuv_dest0 = (U8*)dest + f->bytes * destx + oldpitch * desty;
  if (type == 0x20000000 || type == 0x50000000) destpitch *= 2;
  maskadd = maskpitch - (srcw >> 4);

  pitch16 = destpitch;
  YUV_select(flags, &pitch16, 16, srch, f, &maskpitch);
  YUV_select(flags, &destpitch, 32, srch, f, &add32);
  if (type == 0x30000000 || type == 0x50000000 || type == 0x40000000) scale = 2;
  else scale = 1;
  bytes16 = f->bytes * scale * 16;

  yuv_dest1 = yuv_dest0 + destpitch;
  yuv_y0 = (U8*)src;
  yuv_y1 = (U8*)src + ywidth;
  pitch16 = ywidth - srcw;
  yadd16 = ywidth - 16;
  yadd32 = ywidth - 32;
  uvadd16 = (ywidth >> 1) - 8;
  uvadd32 = (ywidth >> 1) - 16;
  left = srcw & 15;
  yadd = ywidth * 15 - srcw + left;
  uvadd = (ywidth >> 1) * 8 - (srcw >> 1) + ((srcw >> 1) & 7);
  destadd = (left - srcw) * (bytes16 >> 4) + destpitch * 15;
  if (flags & 0x10000) {
    yuv_u = (U8*)src + ywidth * yheight;
    yuv_v = yuv_u + (yheight >> 1) * (ywidth >> 1);
  } else {
    yuv_v = (U8*)src + ywidth * yheight;
    yuv_u = yuv_v + (yheight >> 1) * (ywidth >> 1);
  }

  last = srch - 1;
  m = (U8*)mask;
  for (y = 0; (S32)(y + 15) <= (S32)last; y += 16) {
    x = 0;
    while ((S32)(x + 31) <= (S32)(srcw - 1)) {
      U32 bits = (m[1] != 0) * 2 + (m[0] != 0);
      if (maskbelow) bits |= (m[maskbelow + 1] != 0) * 2 + (m[maskbelow] != 0);
      switch (bits) {
        case 3:
          save = yuv_now;
          for (i = 8; i; i--) {
            yuv_even(8);
            NEXTROWS(32, uvadd32, add32)
          }
          yuv_now = save;
          break;
        case 2:
          save = yuv_now;
          yuv_y0 += 16;
          yuv_y1 += 16;
          yuv_u += 8;
          yuv_v += 8;
          yuv_dest0 += bytes16;
          yuv_dest1 += bytes16;
          for (i = 8; i; i--) {
            yuv_even(4);
            NEXTROWS(16, uvadd16, maskpitch)
          }
          yuv_now = save;
          break;
        case 1:
          save = yuv_now;
          for (i = 8; i; i--) {
            yuv_even(4);
            NEXTROWS(16, uvadd16, maskpitch)
          }
          yuv_now = save;
          break;
      }
      yuv_y0 += 32;
      yuv_y1 += 32;
      yuv_u += 16;
      yuv_v += 16;
      yuv_dest0 += bytes16 * 2;
      yuv_dest1 += bytes16 * 2;
      m += 2;
      x += 32;
    }
    if ((S32)(x + 15) <= (S32)(srcw - 1)) {
      U32 bits = *m;
      if (maskbelow) bits |= m[maskbelow];
      ++m;
      if (bits) {
        save = yuv_now;
        for (i = 8; i; i--) {
          yuv_even(4);
          NEXTROWS(16, uvadd16, maskpitch)
        }
        yuv_now = save;
      }
      yuv_y1 += 16;
      yuv_u += 8;
      yuv_v += 8;
      yuv_dest1 += bytes16;
    }
    yuv_y0 = yuv_y1 + yadd;
    yuv_y1 = yuv_y0 + ywidth;
    yuv_u += uvadd;
    yuv_v += uvadd;
    yuv_dest0 = yuv_dest1 + destadd;
    yuv_dest1 = yuv_dest0 + destpitch;
    m += maskadd;
  }

  if (left) {
    U32 done = srcw & ~15;
    YUV_blit(dest, destx + done * scale, desty, oldpitch, src, done, 0, srcw - done, oldheight, oldywidth, oldyheight, flags, f);
  }
  if (srch & 15) {
    U32 done = mult64anddiv(srch & ~15, oldheight, srch);
    YUV_blit(dest, destx, desty + mult64anddiv(done, oldywidth * destpitch, oldpitch * ywidth), oldpitch, src, 0, done, srcw,
             oldheight - done, oldywidth, oldyheight, flags, f);
  }
  if (yuv_mmx && !(flags & 0x40000)) YUV_endmmx();
}

/* FUNCTION 0x100111b0 */
RADDEFFUNC void RADEXPLINK YUV_blit_24bpp_mask(YUV_MASK_ARGS) { YUV_blitmask(YUV_MASK_PASS, &yuv_format24); }

/* FUNCTION 0x10011200 */
RADDEFFUNC void RADEXPLINK YUV_blit_16bpp_mask(YUV_MASK_ARGS) { YUV_blitmask(YUV_MASK_PASS, &yuv_format16); }

/* FUNCTION 0x10011250 */
RADDEFFUNC void RADEXPLINK YUV_blit_YUY2_mask(YUV_MASK_ARGS) { YUV_blitmask(YUV_MASK_PASS, &yuv_formatYUY2); }

/* FUNCTION 0x100112a0 */
RADDEFFUNC void RADEXPLINK YUV_blit_UYVY_mask(YUV_MASK_ARGS) { YUV_blitmask(YUV_MASK_PASS, &yuv_formatUYVY); }

/* the formats of the screen */

/* DATA 0x1002da88 macros 33 */
#include "data/yuv_format32.inc"
YUVFORMAT yuv_format32 = {
  yuv_format32_0,
  {
    /* color */
    {{{yuv_format32_1, yuv32_p5_even}, {yuv_format32_3, yuv32_mmx_even}},
     {{yuv_format32_5, yuv32_p5_odd}, {yuv_format32_7, yuv32_mmx_odd}}},
    /* gray */
    {{{yuv_format32_9, yuv32m_p5}, {yuv_format32_11, yuv32m_mmx}},
     {{yuv_format32_13, yuv32m_p5}, {yuv_format32_15, yuv32m_mmx}}},
    /* color, twice as wide */
    {{{yuv_format32_17, yuv32w2_p5_even}, {yuv_format32_19, yuv32w2_mmx_even}},
     {{yuv_format32_21, yuv32w2_p5_odd}, {yuv_format32_23, yuv32w2_mmx_odd}}},
    /* gray, twice as wide */
    {{{yuv_format32_25, yuv32mw2_p5}, {yuv_format32_27, yuv32mw2_mmx}},
     {{yuv_format32_29, yuv32mw2_p5}, {yuv_format32_31, yuv32mw2_mmx}}},
  },
  {0},
  {
    {row32, rows32},                   /* color */
    {row32m, rows32m},                 /* gray */
    {row32w, rows32w},                 /* color, twice as wide */
    {row32mw, rows32mw},               /* gray, twice as wide */
    {row32h, rows32h},                 /* color, twice as high */
    {row32mh, rows32mh},               /* gray, twice as high */
    {row32wh, rows32wh},               /* color, both */
    {row32mwh, rows32mwh},             /* gray, both */
  },
  0
};

/* DATA 0x1002db90 macros 33 */
#include "data/yuv_format24.inc"
YUVFORMAT yuv_format24 = {
  yuv_format24_0,
  {
    /* color */
    {{{yuv_format24_1, yuv24_p5_even}, {yuv_format24_3, yuv24_mmx_even}},
     {{yuv_format24_5, yuv24_p5_odd}, {yuv_format24_7, yuv24_mmx_odd}}},
    /* gray */
    {{{yuv_format24_9, yuv24m_p5}, {yuv_format24_11, yuv24m_mmx}},
     {{yuv_format24_13, yuv24m_p5}, {yuv_format24_15, yuv24m_mmx}}},
    /* color, twice as wide */
    {{{yuv_format24_17, yuv24w2_p5_even}, {yuv_format24_19, yuv24w2_mmx_even}},
     {{yuv_format24_21, yuv24w2_p5_odd}, {yuv_format24_23, yuv24w2_mmx_odd}}},
    /* gray, twice as wide */
    {{{yuv_format24_25, yuv24mw2_p5}, {yuv_format24_27, yuv24mw2_mmx}},
     {{yuv_format24_29, yuv24mw2_p5}, {yuv_format24_31, yuv24mw2_mmx}}},
  },
  {0},
  {
    {row24, rows24},                   /* color */
    {row24m, rows24m},                 /* gray */
    {row24w, rows24w},                 /* color, twice as wide */
    {row24mw, rows24mw},               /* gray, twice as wide */
    {row24h, rows24h},                 /* color, twice as high */
    {row24mh, rows24mh},               /* gray, twice as high */
    {row24wh, rows24wh},               /* color, both */
    {row24mwh, rows24mwh},             /* gray, both */
  },
  0
};

/* DATA 0x1002dc98 macros 33 */
#include "data/yuv_format16.inc"
YUVFORMAT yuv_format16 = {
  yuv_format16_0,
  {
    /* color */
    {{{yuv_format16_1, yuv16_p5_even}, {yuv_format16_3, yuv16_mmx_even}},
     {{yuv_format16_5, yuv16_p5_odd}, {yuv_format16_7, yuv16_mmx_odd}}},
    /* gray */
    {{{yuv_format16_9, yuv16m_p5}, {yuv_format16_11, yuv16m_mmx}},
     {{yuv_format16_13, yuv16m_p5}, {yuv_format16_15, yuv16m_mmx}}},
    /* color, twice as wide */
    {{{yuv_format16_17, yuv16w2_p5_even}, {yuv_format16_19, yuv16w2_mmx_even}},
     {{yuv_format16_21, yuv16w2_p5_odd}, {yuv_format16_23, yuv16w2_mmx_odd}}},
    /* gray, twice as wide */
    {{{yuv_format16_25, yuv16mw2_p5}, {yuv_format16_27, yuv16mw2_mmx}},
     {{yuv_format16_29, yuv16mw2_p5}, {yuv_format16_31, yuv16mw2_mmx}}},
  },
  {0},
  {
    {row16, rows16},                   /* color */
    {row16m, rows16m},                 /* gray */
    {row16w, rows16w},                 /* color, twice as wide */
    {row16mw, rows16mw},               /* gray, twice as wide */
    {row16h, rows16h},                 /* color, twice as high */
    {row16mh, rows16mh},               /* gray, twice as high */
    {row16wh, rows16wh},               /* color, both */
    {row16mwh, rows16mwh},             /* gray, both */
  },
  0
};

/* DATA 0x1002dda0 macros 33 */
#include "data/yuv_formatYUY2.inc"
YUVFORMAT yuv_formatYUY2 = {
  yuv_formatYUY2_0,
  {
    /* color */
    {{{yuv_formatYUY2_1, yuy2_p5}, {yuv_formatYUY2_3, yuy2_mmx}},
     {{yuv_formatYUY2_5, yuy2_p5}, {yuv_formatYUY2_7, yuy2_mmx}}},
    /* gray */
    {{{yuv_formatYUY2_9, yuy2m_p5}, {yuv_formatYUY2_11, yuy2m_mmx}},
     {{yuv_formatYUY2_13, yuy2m_p5}, {yuv_formatYUY2_15, yuy2m_mmx}}},
    /* color, twice as wide */
    {{{yuv_formatYUY2_17, yuy2w2_p5}, {yuv_formatYUY2_19, yuy2w2_mmx}},
     {{yuv_formatYUY2_21, yuy2w2_p5}, {yuv_formatYUY2_23, yuy2w2_mmx}}},
    /* gray, twice as wide */
    {{{yuv_formatYUY2_25, yuy2mw2_p5}, {yuv_formatYUY2_27, yuy2mw2_mmx}},
     {{yuv_formatYUY2_29, yuy2mw2_p5}, {yuv_formatYUY2_31, yuy2mw2_mmx}}},
  },
  {0},
  {
    {rowyuy2, rowsyuy2},               /* color */
    {rowyuy2m, rowsyuy2m},             /* gray */
    {rowyuy2w, rowsyuy2w},             /* color, twice as wide */
    {rowyuy2mw, rowsyuy2mw},           /* gray, twice as wide */
    {rowyuy2h, rowsyuy2h},             /* color, twice as high */
    {rowyuy2mh, rowsyuy2mh},           /* gray, twice as high */
    {rowyuy2wh, rowsyuy2wh},           /* color, both */
    {rowyuy2mwh, rowsyuy2mwh},         /* gray, both */
  },
  0
};

/* DATA 0x1002dea8 macros 33 */
#include "data/yuv_formatUYVY.inc"
YUVFORMAT yuv_formatUYVY = {
  yuv_formatUYVY_0,
  {
    /* color */
    {{{yuv_formatUYVY_1, uyvy_p5}, {yuv_formatUYVY_3, uyvy_mmx}},
     {{yuv_formatUYVY_5, uyvy_p5}, {yuv_formatUYVY_7, uyvy_mmx}}},
    /* gray */
    {{{yuv_formatUYVY_9, uyvym_p5}, {yuv_formatUYVY_11, uyvym_mmx}},
     {{yuv_formatUYVY_13, uyvym_p5}, {yuv_formatUYVY_15, uyvym_mmx}}},
    /* color, twice as wide */
    {{{yuv_formatUYVY_17, uyvyw2_p5}, {yuv_formatUYVY_19, uyvyw2_mmx}},
     {{yuv_formatUYVY_21, uyvyw2_p5}, {yuv_formatUYVY_23, uyvyw2_mmx}}},
    /* gray, twice as wide */
    {{{yuv_formatUYVY_25, uyvymw2_p5}, {yuv_formatUYVY_27, uyvymw2_mmx}},
     {{yuv_formatUYVY_29, uyvymw2_p5}, {yuv_formatUYVY_31, uyvymw2_mmx}}},
  },
  {0},
  {
    {rowuyvy, rowsuyvy},               /* color */
    {rowuyvym, rowsuyvym},             /* gray */
    {rowuyvyw, rowsuyvyw},             /* color, twice as wide */
    {rowuyvymw, rowsuyvymw},           /* gray, twice as wide */
    {rowuyvyh, rowsuyvyh},             /* color, twice as high */
    {rowuyvymh, rowsuyvymh},           /* gray, twice as high */
    {rowuyvywh, rowsuyvywh},           /* color, both */
    {rowuyvymwh, rowsuyvymwh},         /* gray, both */
  },
  0
};

/* words the assembly part works with: two dwords each */
/* DATA 0x1002dfb0 u32 4 */
U32 yuv_16s[4] = {                       /* the black of Y, in the last two. FITTED: the first two, which nothing uses */
#include "data/yuv_16s.inc"
};
/* DATA 0x1002dfc0 u32 2 */
U32 yuv_ymul[2] = {                      /* the factor that widens Y to the full range */
#include "data/yuv_ymul.inc"
};
/* DATA 0x1002dfc8 u32 2 */
U32 yuv_clamp[2] = {                     /* added and taken off with saturation, it clamps */
#include "data/yuv_clamp.inc"
};
/* DATA 0x1002dfd0 u32 2 */
U32 yuv_16_ymul[2] = {                   /* 16 bits, gray: the factors of a pixel's fields */
#include "data/yuv_16_ymul.inc"
};
/* DATA 0x1002dfd8 u32 2 */
U32 yuv_16_ymulg[2] = {                  /* the same for green */
#include "data/yuv_16_ymulg.inc"
};
/* DATA 0x1002dfe0 u32 2 */
U32 yuv_16_clamp[2] = {                  /* the clamp for the format's fields */
#include "data/yuv_16_clamp.inc"
};
/* DATA 0x1002dfe8 u32 2 */
U32 yuv_gray_uv[2] = {                   /* U and V of no color */
#include "data/yuv_gray_uv.inc"
};
