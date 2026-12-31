#include "rw/diskpage.h"
#include "rw/bufpage.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/toolerr.h"

const unsigned RWDiskPageHeap::initialPages_ =
#include "1004e0b4.h"
;
const unsigned RWDiskPageHeap::initialHandles_ =
#include "1004e0b8.h"
;
const unsigned RWDiskPageHeap::pageIncrement_ =
#include "1004e0bc.h"
;
const unsigned RWDiskPageHeap::handleIncrement_ =
#include "1004e0c0.h"
;

RWDiskPageHeap::RWDiskPageHeap(const char* filename, size_t nbufs, size_t pgsize)
  : RWBufferedPageHeap(pgsize, nbufs), freePageMap_(128, FALSE), handleMap_(0), handleStatus_(0), nHandles_(128), tempfp_(0)
{
  RW_TRYSTART
    handleMap_ = new unsigned[nHandles_];
    handleStatus_ = new HandleStatus[nHandles_];
  RW_TRYEND(delete[] handleMap_; delete[] handleStatus_)
  for (size_t count = 0; count < nHandles_; count++) {
    handleStatus_[count] = NotUsed;
    handleMap_[count] = 0;
  }
  tempfp_ = filename ? fopen(filename, "wb+") : tmpfile();
}

RWDiskPageHeap::~RWDiskPageHeap()
{
#ifdef RWDEBUG
  for (size_t i = 0; i < nHandles_; i++) {
    if (handleStatus_[i]) RWTHROW(RWInternalErr(RWMessage(RWTOOL_ALLOCOUT, "RWDiskPageHeap")));
  }
#endif
  if (tempfp_) fclose(tempfp_);
  delete handleStatus_;
  delete handleMap_;
}

RWHandle RWDiskPageHeap::allocate()
{
  for (size_t i = 0; i < nHandles_; i++) {
    if (handleStatus_[i] == NotUsed) goto found;
  }
  resize(nHandles_ + 128);
found:
  handleStatus_[i] = NoSwapSpace;
  return i + 1;
}

void RWDiskPageHeap::deallocate(RWHandle h)
{
  if (!h) return;
#line 209
  RWPRECONDITION2(handleValid(h), "RWDiskPageHeap::deallocate(RWHandle): Invalid handle");
  size_t slot = h - 1;
  if (handleStatus_[slot] == HasSwapSpace) freePageMap_.clearBit(handleMap_[slot]);
  handleStatus_[slot] = NotUsed;
  RWBufferedPageHeap::deallocate(h);
}

bool RWDiskPageHeap::allocateDiskPage(RWHandle h)
{
  size_t slot = h - 1;
#line 229
  RWPRECONDITION(handleStatus_[slot]==NoSwapSpace);
  size_t len = freePageMap_.length();
  for (size_t i = 0; i < len; i++) {
    if (!freePageMap_.testBit(i)) goto found;
  }
  freePageMap_.resize(len + 128);
  i = len;
found:
  freePageMap_.setBit(i);
  handleMap_[slot] = i;
  handleStatus_[slot] = HasSwapSpace;
  return TRUE;
}

bool RWDiskPageHeap::handleValid(RWHandle h)
{
  if (!h) return TRUE;
  size_t slot = h - 1;
  return slot < nHandles_ && handleStatus_[slot] != NotUsed;
}

long RWDiskPageHeap::offsetOfHandle(RWHandle h)
{
  return (RWoffset)handleMap_[h - 1] * (RWoffset)pageSize();
}

bool RWDiskPageHeap::swapIn(RWHandle h, void* buf)
{
#line 266
  RWPRECONDITION2(handleValid(h), "RWDiskPageHeap::swapIn(RWHandle,void*): Invalid handle");
  if (handleStatus_[h - 1] == NoSwapSpace) return TRUE;
  long offset = offsetOfHandle(h);
  if (fseek(tempfp_, offset, SEEK_SET)) return FALSE;
  return fread(buf, pageSize(), 1, tempfp_) == pageSize();
}

bool RWDiskPageHeap::swapOut(RWHandle h, void* buf)
{
#line 281
  RWPRECONDITION2(handleValid(h), "RWDiskPageHeap::swapOut(RWHandle,void*): Invalid handle");
  if (handleStatus_[h - 1] == NoSwapSpace && !allocateDiskPage(h)) return FALSE;
  long offset = offsetOfHandle(h);
  if (fseek(tempfp_, offset, SEEK_SET)) return FALSE;
  return fwrite(buf, pageSize(), 1, tempfp_) == pageSize();
}

void RWDiskPageHeap::resize(size_t newN)
{
#line 299
  RWPRECONDITION2(newN>0, "RWDiskPageHeap::resize arg must be  greater than 0");
  unsigned* newMap = new unsigned[newN];
  HandleStatus* newStatus_f;
  RW_TRYSTART
    newStatus_f = new HandleStatus[newN];
  RW_TRYEND(delete[] newMap)
  for (size_t is = 0; is < nHandles_; is++) {
    newMap[is] = handleMap_[is];
    newStatus_f[is] = handleStatus_[is];
  }
  for (is = nHandles_; is < newN; is++) {
    newStatus_f[is] = NotUsed;
    newMap[is] = 0;
  }
  delete[] handleStatus_;
  delete[] handleMap_;
  handleStatus_ = newStatus_f;
  handleMap_ = newMap;
  nHandles_ = newN;
}
