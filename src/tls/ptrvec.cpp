#include "rw/pvector.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/toolerr.h"

RWPtrVector::RWPtrVector(size_t n, void* ival)
{
  npts_ = n;
  RWvoid* dst = array_ = new RWvoid[npts_];
  while (n--) *dst++ = ival;
}

RWPtrVector::RWPtrVector(const RWPtrVector& a)
{
  size_t i = npts_ = a.npts_;
  RWvoid* dst = array_ = new RWvoid[i];
  RWvoid* src = a.array_;
  while (i--) *dst++ = *src++;
}

RWPtrVector& RWPtrVector::operator=(const RWPtrVector& a)
{
  if (array_ != a.array_) {
    if (array_) delete[] array_;
    size_t i = npts_ = a.npts_;
    RWvoid* dst = array_ = i == 0 ? 0 : new RWvoid[i];
    RWvoid* src = a.array_;
    while (i--) *dst++ = *src++;
  }
  return *this;
}

RWPtrVector& RWPtrVector::operator=(void* p)
{
  for (size_t i = 0; i < npts_; i++) {
    array_[i] = p;
  }
  return *this;
}

void RWPtrVector::reshape(size_t N)
{
  if (N == npts_) return;
  RWvoid* newArray = N == 0 ? 0 : new RWvoid[N];
  size_t i = N <= npts_ ? N : npts_;
  RWvoid* src = array_;
  RWvoid* dst = newArray;
  RW_TRYSTART
    while (i--) *dst++ = *src++;
  RW_TRYEND(delete[] newArray)
  if (array_) delete[] array_;
  array_ = newArray;
  npts_ = N;
}

void RWPtrVector::resize(size_t n)
{
  size_t len = length();
  reshape(n);
  for (size_t i = len; i < n; i++) {
    array_[i] = 0;
  }
}

void RWPtrVector::boundsCheck(size_t i) const
{
  if (i >= npts_) {
    if (i == -1) {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_NPOSINDEX)));
    } else {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_INDEXERR, i, npts_)));
    }
  }
}
