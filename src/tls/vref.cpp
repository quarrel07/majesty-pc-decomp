#include "rw/vref.h"
#include "rw/vpage.h"
#include "rw/ref.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/toolerr.h"

RWVirtualRef::RWVirtualRef(long length, size_t elementSize, RWVirtualPageHeap* h)
  : RWReference(1), length_(length), baseIndex_(0), myHeap_(h), handles_(0)
{
  nPerPage_ = h->pageSize() / elementSize;
  init();
}

RWVirtualRef::RWVirtualRef(const RWVirtualRef& other)
  : RWReference(1), length_(other.length_), baseIndex_(0), nPerPage_(other.nPerPage_), myHeap_(other.myHeap_), handles_(0)
{
  init();
}

RWVirtualRef::~RWVirtualRef()
{
#line 152
  RWPRECONDITION2(references()==0, "RWVirtualRef::~RWVirtualRef(): Destructor called with ref. count != 0");
  for (size_t i = 0; i < nSlots_; i++) {
    myHeap_->deallocate(handles_[i]);
  }
  delete[] handles_;
}

void RWVirtualRef::augmentLeft(long l)
{
  size_t len = (l + nPerPage_ - 1) / nPerPage_;
  size_t count = nSlots_ + len;
  RWHandle* p = new RWHandle[count];
  for (size_t i = 0; i < len; i++) {
    p[i] = myHeap_->allocate();
  }
  for (i = len; i < count; i++) {
    p[i] = handles_[i - len];
  }
  delete[] handles_;
  handles_ = p;
  nSlots_ = count;
  baseIndex_ = baseIndex_ + len * nPerPage_;
}

void RWVirtualRef::augmentRight(long l)
{
  size_t len = (l + nPerPage_ - 1) / nPerPage_;
  size_t count = nSlots_ + len;
  RWHandle* p = new RWHandle[count];
  for (size_t i = 0; i < nSlots_; i++) {
    p[i] = handles_[i];
  }
  for (i = nSlots_; i < count; i++) {
    p[i] = myHeap_->allocate();
  }
  delete[] handles_;
  handles_ = p;
  nSlots_ = count;
}

void RWVirtualRef::findLocation(long l, size_t& n, size_t& n2) const
{
  if (l < 0 || l >= length_) RWTHROW(RWBoundsErr(RWMessage(RWTOOL_LONGINDEX, l, length_ - 1)));
  n = (l + baseIndex_) / nPerPage_;
  n2 = (l + baseIndex_) % nPerPage_;
}

void RWVirtualRef::init()
{
  nSlots_ = (length_ + nPerPage_ - 1) / nPerPage_;
  handles_ = new unsigned int[nSlots_];
  for (size_t i = 0; i < nSlots_; i++) {
    handles_[i] = myHeap_->allocate();
  }
}

void RWVirtualRef::slide(long start, long delta)
{
  long offset;
  if (!delta) {
  } else {
    if (!(start + delta)) {
      baseIndex_ += start;
    } else if (!start) {
#ifdef RWDEBUG
#line 251
      assert(delta>=0);
#endif
      if (delta > baseIndex_) augmentLeft(delta - baseIndex_);
      baseIndex_ -= delta;
    } else if (start == length()) {
      if (delta > 0 && length() + delta > capacity()) augmentRight(length() + delta - capacity());
    } else {
      offset = length_ - start;
      if (delta > 0) {
        augmentRight(delta);
        length_ += delta;
      }
      conformalCopy(start + delta, *this, start, offset);
      if (delta < 0) length_ += delta;
      return;
    }
    length_ += delta;
  }
}

void RWVirtualRef::setSlice(long start1, long extent1, RWVirtualRef& v, long start2, long extent2)
{
  long offset = extent2 - extent1;
  slide(start1 + extent1, offset);
  conformalCopy(start1, v, start2, extent2);
}

void RWVirtualRef::reshape(long newLength)
{
  slide(length_, newLength - length_);
}
