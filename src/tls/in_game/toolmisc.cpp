// CL_FLAGS: /O2 /GX /Ob2 /MT
// AT v1512 0x004de0b0 ?RWCORE_OVFLOW@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
// toolmisc.cpp of Rogue Wave's Tools.h++, which the program of 2011 has compiled in (text: src/tls/toolmisc.cpp)
#include "common/version.h"
#if VERSION > 7
#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/coreerr.h"
#include "rw/bitref.h"

#include <iostream>
#include "rw/toolerr.h"

struct initializerMask {
  char mask_[4][4];
  initializerMask();
};

// FUNCTION v1512 0x0054a590
initializerMask::initializerMask()
{
  for (size_t i = 0; i < 4; i++) {
    for (size_t j = 0; j < 4; j++) mask_[i][j] = j < i ? ~0 : 0;
  }
}

// FUNCTION v1512 0x0054a5c0
void RWor(unsigned char* uc, unsigned char const* uc2, size_t n)
{
  while (n--) {
    *uc |= *uc2;
    uc2++;
    uc++;
  }
}

// FUNCTION v1512 0x0054a5f0
void RWxor(unsigned char* uc, unsigned char const* uc2, size_t n)
{
  while (n--) {
    *uc ^= *uc2;
    uc2++;
    uc++;
  }
}

// FUNCTION v1512 0x0054a620
void RWand(unsigned char* uc, unsigned char const* uc2, size_t n)
{
  while (n--) {
    *uc &= *uc2;
    uc2++;
    uc++;
  }
}

// FUNCTION v1512 0x0054a650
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
      RWASSERT(0);
    }
  }
  return -1;
}

// FUNCTION v1512 0x0054a6b0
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
      RWASSERT(0);
    }
  }
  return -1;
}

// FUNCTION v1512 0x0054a720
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

// FUNCTION v1512 0x0054a7b0
size_t rwToolsVersion()
{
  return 1800;
}

// FUNCTION v1512 0x0054a7c0
size_t rwIncrComputeCapacity(size_t n, size_t i)
{
  if (n < 16) return 16;
  size_t len = n * i;
  if (len <= 2147483647) return n << 1;
  if (len < -3) return (n >> 1) + (size_t)-1 / (i << 1);
  RWTHROW(RWBoundsErr(RWMessage(RWCORE_OVFLOW, 33, "Buffer may not resize larger than", -1)));
  return 0;
}
#endif
