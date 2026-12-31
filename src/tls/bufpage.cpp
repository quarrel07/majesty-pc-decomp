#include "rw/bufpage.h"
#include "rw/vpage.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/toolerr.h"

RWBufferedPageHeap::RWBufferedPageHeap(size_t pgsize, size_t nbufs) : RWVirtualPageHeap(pgsize), nBuffers_(nbufs)
{
#line 53
  RWPRECONDITION2(nbufs, "RWBufferedPageHeap::RWBufferedPageHeap(): Number of buffers must be greater than zero");
#line 54
  RWPRECONDITION2(pgsize, "RWBufferedPageHeap::RWBufferedPageHeap(): Page size must be greater than zero");
  buffers_ = 0;
  handles_ = 0;
  lockCounts_ = 0;
  age_ = 0;
  dirty_ = 0;
  RW_TRYSTART
    buffers_ = new RWvoid[nbufs];
    handles_ = new RWHandle[nbufs];
    lockCounts_ = new short[nbufs];
    age_ = new unsigned[nbufs];
    dirty_ = new RWBoolean[nbufs];
  RW_TRYEND(delete[] buffers_; delete[] handles_; delete[] lockCounts_; delete[] dirty_; buffers_ = 0)
  if (buffers_ && handles_ && lockCounts_ && age_) {
    for (size_t idx = 0; idx < nbufs; idx++) {
      buffers_[idx] = new char[pgsize];
      if (!buffers_[idx]) {
        nBuffers_ = idx;
        break;
      }
      handles_[idx] = 0;
      lockCounts_[idx] = 0;
      age_[idx] = 0;
      dirty_[idx] = 0;
    }
  } else {
    delete[] dirty_;
    delete[] age_;
    delete[] lockCounts_;
    delete[] handles_;
    delete[] buffers_;
    buffers_ = 0;
  }
}

RWBufferedPageHeap::~RWBufferedPageHeap()
{
  for (size_t i = 0; i < nBuffers_; i++) {
    if (lockCounts_[i] > 0) RWTHROW(RWInternalErr(RWMessage(RWTOOL_LOCK)));
  }
  size_t n;
  if (buffers_) {
    for (n = 0; n < nBuffers_; n++) {
      delete buffers_[n];
    }
  }
  delete dirty_;
  delete age_;
  delete lockCounts_;
  delete handles_;
  delete buffers_;
}

void RWBufferedPageHeap::deallocate(size_t n)
{
  size_t i = findHandle(n);
  if (i != -1) handles_[i] = 0;
}

void RWBufferedPageHeap::dirty(size_t h)
{
#line 134
  RWPRECONDITION2(isValid(), "RWBufferedPageHeap::dirty(RWHandle): RWBufferedPageHeap is invalid");
#line 135
  RWPRECONDITION2(h, "RWBufferedPageHeap::dirty(RWHandle): Handle must be nonzero");
  size_t i = findHandle(h);
  if (i == -1 || !lockCounts_[i]) RWTHROW(RWInternalErr(RWMessage(RWTOOL_UNLOCK)));
  dirty_[i] = 1;
}

void* RWBufferedPageHeap::lock(size_t h)
{
#line 150
  RWPRECONDITION2(isValid(), "RWBufferedPageHeap::lock(RWHandle): RWBufferedPageHeap is invalid");
#line 151
  RWPRECONDITION2(h, "RWBufferedPageHeap::lock(RWHandle): Handle must be nonzero");
  size_t i = ageAndFindHandle(h);
  if (i == -1) {
    i = swapPageIn(h);
    if (i == -1) return 0;
  }
  lockCounts_[i]++;
  age_[i] = 0;
  return buffers_[i];
}

void RWBufferedPageHeap::unlock(size_t h)
{
#line 169
  RWPRECONDITION2(isValid(), "RWBufferedPageHeap::unlock(RWHandle): RWBufferedPageHeap is invalid");
#line 170
  RWPRECONDITION2(h, "RWBufferedPageHeap::unlock(RWHandle): Handle must be nonzero");
  size_t i = findHandle(h);
  if (i == -1 || !lockCounts_[i]) RWTHROW(RWInternalErr(RWMessage(RWTOOL_UNLOCK)));
  lockCounts_[i]--;
}

size_t RWBufferedPageHeap::ageAndFindHandle(size_t n)
{
  size_t i = -1;
  for (size_t len = 0; len < nBuffers_; len++) {
    if (handles_[len] == n) i = len;
    age_[len]++;
  }
  return i;
}

size_t RWBufferedPageHeap::findHandle(size_t n)
{
  for (size_t i = 0; i < nBuffers_; i++) {
    if (handles_[i] == n) return i;
  }
  return -1;
}

size_t RWBufferedPageHeap::findUnusedSlot()
{
  for (size_t i = 0; i < nBuffers_; i++) {
    if (!handles_[i]) return i;
  }
  return -1;
}

size_t RWBufferedPageHeap::swapPageIn(size_t n)
{
  size_t i = findUnusedSlot();
  if (i == -1) i = swapOutLRUSlot();
  if (i != -1) {
    swapIn(n, buffers_[i]);
    handles_[i] = n;
    dirty_[i] = 0;
    lockCounts_[i] = 0;
    age_[i] = 0;
  }
  return i;
}

size_t RWBufferedPageHeap::swapOutLRUSlot()
{
  if (!nBuffers_) return -1;
  size_t i = -1;
  size_t n = 0;
  for (size_t len = 0; len < nBuffers_; len++) {
    if (!lockCounts_[len] && age_[len] >= n) {
      i = len;
      n = age_[i];
    }
  }
  if (i != -1 && dirty_[i]) swapOut(handles_[i], buffers_[i]);
  return i;
}

void RWVirtualPageHeap::__RWhomeRWVirtualPageHeap()
{
}
