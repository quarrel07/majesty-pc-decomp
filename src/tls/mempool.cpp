#include "rw/mempool.h"
#ifdef RWDEBUG

void RWMemoryPool::releaseCachedMemory()
{
}

void* RWMemoryPool::operator new(size_t n)
{
  void* p = ::operator new(n);
  return p;
}

void RWMemoryPool::operator delete(void* x, size_t n)
{
  delete x;
}

#else

short RWMemoryPool::nstash[RWMAXPOOLS];
void* RWMemoryPool::stash[RWMAXPOOLS][RWPOOLSIZE];

void RWMemoryPool::releaseCachedMemory()
{
  for (int i = 0; i < RWMAXPOOLS; i++) {
    for (int j = 0; j < nstash[i]; j++) delete stash[i][j];
    nstash[i] = 0;
  }
}

void* RWMemoryPool::operator new(size_t n)
{
  n = (n + 1) & ~1;
  int i = (n >> 1) - 1;
  return i < RWMAXPOOLS && nstash[i] ? stash[i][--nstash[i]] : new char[n];
}

void RWMemoryPool::operator delete(void* x, size_t n)
{
  n = (n + 1) & ~1;
  int i = (n >> 1) - 1;
  if (i >= RWMAXPOOLS || nstash[i] >= RWPOOLSIZE) delete x;
  else stash[i][nstash[i]++] = x;
}
#endif
