// CL_FLAGS: /O2 /GX /Ob2 /MT
// ref.cpp of Rogue Wave's Tools.h++, which the program of 2011 has compiled in (text: src/tls/ref.cpp)
#include "common/version.h"
#if VERSION > 7
#include "rw/ref.h"
#include "rw/mutex.h"

// FUNCTION v1512 0x0054a490
void RWReference::addReference(RWMutex& val)
{
  val.acquire();
  refs_++;
  val.release();
}

// FUNCTION v1512 0x0054a4d0
size_t RWReference::removeReference(RWMutex& val)
{
  val.acquire();
  size_t i = refs_;
  refs_--;
  val.release();
  return i;
}
#endif
