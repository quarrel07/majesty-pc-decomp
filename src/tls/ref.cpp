#include "rw/ref.h"
#include "rw/mutex.h"

void RWReference::addReference(RWMutex& val)
{
  val.acquire();
  refs_++;
  val.release();
}

size_t RWReference::removeReference(RWMutex& val)
{
  val.acquire();
  size_t i = refs_;
  refs_--;
  val.release();
  return i;
}
