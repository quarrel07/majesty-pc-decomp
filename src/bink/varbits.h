/* binkw32.dll: reading a stream of bits, the lowest bit of a dword first. A function works on a copy of the reader and puts it back at the end */
#ifndef VARBITS_H
#define VARBITS_H

#include "bink.h"

typedef struct VARBITS {
  U32* cur;                              /* the next dword */
  void* init;                            /* where the stream began */
  U32 bits;                              /* what is left of the last one */
  U32 bitlen;                            /* how many bits that is */
} VARBITS;

/* one bit. LIKELY: nb, as in the next one; ReadDifferences fits only with one more variable here */
#define VARBITSGET1(r, v)      \
  if ((v).bitlen) {            \
    r = (v).bits & 1;          \
    (v).bits >>= 1;            \
    --(v).bitlen;              \
  } else {                     \
    U32 nb = *((v).cur);       \
    ++(v).cur;                 \
    (v).bits = nb >> 1;        \
    (v).bitlen = 31;           \
    r = nb & 1;                \
  }

/* n bits, 1 to 32 */
#define VARBITSGET(r, type, v, n)                                                    \
  if ((v).bitlen >= (U32)(n)) {                                                      \
    r = (type)((v).bits & (0xffffffff >> (32 - (n))));                               \
    (v).bits >>= (n);                                                                \
    (v).bitlen -= (n);                                                               \
  } else {                                                                           \
    U32 nb = *((v).cur);                                                             \
    r = (type)(((v).bits | (nb << (v).bitlen)) & (0xffffffff >> (32 - (n))));        \
    (v).bits = nb >> ((n) - (v).bitlen);                                             \
    (v).bitlen += 32 - (n);                                                          \
    ++(v).cur;                                                                       \
  }

/* a symbol of a Huffman code: table holds, for the next len bits, the place in syms (low 4 bits) and how many bits it took */
#define VARBITSHUFF(r, v, len, table, syms)                                          \
  {                                                                                  \
    U32 h;                                                                           \
    if ((v).bitlen >= (len)) {                                                       \
      h = (table)[(v).bits & (0xffffffff >> (32 - (len)))];                          \
      r = (syms)[h & 15];                                                            \
      h >>= 4;                                                                       \
      (v).bits >>= h;                                                                \
      (v).bitlen -= h;                                                               \
    } else {                                                                         \
      U32 hb = *((v).cur);                                                           \
      h = (table)[((v).bits | (hb << (v).bitlen)) & (0xffffffff >> (32 - (len)))];   \
      r = (syms)[h & 15];                                                            \
      h >>= 4;                                                                       \
      if ((v).bitlen >= h) {                                                         \
        (v).bits >>= h;                                                              \
        (v).bitlen -= h;                                                             \
      } else {                                                                       \
        (v).bits = hb >> (h - (v).bitlen);                                           \
        (v).bitlen += 32 - h;                                                        \
        ++(v).cur;                                                                   \
      }                                                                              \
    }                                                                                \
  }

#endif
