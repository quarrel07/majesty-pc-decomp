#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/coreerr.h"
#include "rw/bitref.h"

#include <iostream>
#include "rw/toolerr.h"
#include "tablemgr.h"

struct initializerMask {
  unsigned char mask_[16];
  initializerMask();
};

initializerMask::initializerMask()
{
  for (size_t i = 0; i < 4; i++) {
    for (size_t j = 0; j < 4; j++) mask_[4 * i + j] = j < i ? 0xff : 0;
  }
}

void RWor(unsigned char* uc, unsigned char const* uc2, size_t n)
{
  while (n--) {
    *uc |= *uc2;
    uc2++;
    uc++;
  }
}

void RWxor(unsigned char* uc, unsigned char const* uc2, size_t n)
{
  while (n--) {
    *uc ^= *uc2;
    uc2++;
    uc++;
  }
}

void RWand(unsigned char* uc, unsigned char const* uc2, size_t n)
{
  while (n--) {
    *uc &= *uc2;
    uc2++;
    uc++;
  }
}

size_t rwFirstTrue(unsigned char const* uc, size_t n)
{
  size_t idx = n + 7 >> 3;
  size_t count = n >> 3;
  char ch = (1 << (n & 7)) - 1;
  unsigned char val2;
  size_t N;
  for (size_t i = 0; i < idx; i++) {
    val2 = *(uc + i);
    if (i == count) val2 &= ch;
    if (val2) {
      for (N = 0; N < 4; N++) {
        if (val2 & 3) return (~(val2) & 1) + N*2 + i*8;
        val2 >>= 2;
      }
#line 267
      RWASSERT(0);
    }
  }
  return -1;
}

size_t rwFirstFalse(unsigned char const* uc, size_t n)
{
  size_t idx = n + 7 >> 3;
  size_t count = n >> 3;
  char ch = (1 << (n & 7)) - 1;
  unsigned char val2;
  size_t N;
  for (size_t i = 0; i < idx; i++) {
    val2 = ~*(uc + i);
    if (i == count) val2 &= ch;
    if (val2) {
      for (N = 0; N < 4; N++) {
        if (val2 & 3) return (~(val2) & 1) + N*2 + i*8;
        val2 >>= 2;
      }
#line 294
      RWASSERT(0);
    }
  }
  return -1;
}

RWBoolean RWbsearch(const void* key, const void* base, size_t nel, size_t width, int (*compar)(const void*, const void*), unsigned& idx)
{
  int c;
  idx = 0;
  if (nel) {
    size_t top = nel - 1;
    size_t low = 0;
    while (top > low) {
      idx = (top + low) >> 1;
      c = (*compar)((const char*)base + idx * width, key);
      if (c == 0) return TRUE;
      if (c > 0) {
        top = idx ? idx - 1 : 0;
      } else {
        low = idx + 1;
      }
    }
    idx = low;
    return (*compar)((const char*)base + idx * width, key) == 0;
  }
  return FALSE;
}

size_t rwToolsVersion()
{
  return 1800;
}

size_t rwIncrComputeCapacity(size_t n, size_t i)
{
  if (n < 16) return 16;
  size_t len = n * i;
  if (len <= 2147483647) return n << 1;
  if (len < -3) return (n >> 1) + (size_t)-1 / (i << 1);
  RWTHROW(RWBoundsErr(RWMessage(RWCORE_OVFLOW, 33, "Buffer may not resize larger than", -1)));
  return 0;
}
