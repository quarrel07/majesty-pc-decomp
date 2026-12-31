#include "rw/rwalloc.h"
#include <iostream>

int RWAlloc::is_same_allocator(const void* p1, const void* p2)
{
  return 1;
}

int RWAlloc::is_transient_allocation(const void* p1)
{
  return 1;
}

void* RWAlloc::of(const void* x)
{
  return 0;
}

void* RWAlloc::typespec_char()
{
  return 0;
}

void* RWAlloc::typespec_uchar()
{
  return 0;
}

void* RWAlloc::typespec_ushort()
{
  return 0;
}

void* RWAlloc::typespec_uint()
{
  return 0;
}

void* RWAlloc::typespec_pointer()
{
  return 0;
}

void* RWAlloc::typespec_RWTimeFmtList()
{
  return 0;
}
