// CL_FLAGS: /O2 /GX /Ob2 /MT /YX
// rwalloc.cpp of Rogue Wave's Tools.h++, which the program of 2011 has compiled in (text: src/tls/rwalloc.cpp)
#include "common/version.h"
#if VERSION > 7
#include "rw/rwalloc.h"
#include <iostream>

// FUNCTION v1512 0x0054a320
int RWAlloc::is_same_allocator(const void* p1, const void* p2)
{
  return 1;
}

// FUNCTION v1512 0x0054a330
int RWAlloc::is_transient_allocation(const void* p1)
{
  return 1;
}

// FUNCTION v1512 0x0054a340
void* RWAlloc::of(const void* x)
{
  return 0;
}

// FUNCTION v1512 0x0054a350
void* RWAlloc::typespec_char()
{
  return 0;
}

// FUNCTION v1512 0x0054a360
void* RWAlloc::typespec_uchar()
{
  return 0;
}

// FUNCTION v1512 0x0054a370
void* RWAlloc::typespec_ushort()
{
  return 0;
}

// FUNCTION v1512 0x0054a380
void* RWAlloc::typespec_uint()
{
  return 0;
}

// FUNCTION v1512 0x0054a390
void* RWAlloc::typespec_pointer()
{
  return 0;
}

// FUNCTION v1512 0x0054a3a0
void* RWAlloc::typespec_RWTimeFmtList()
{
  return 0;
}
#endif
