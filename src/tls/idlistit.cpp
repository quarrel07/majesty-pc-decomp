#include "rw/idlist.h"

RWIsvDlink* RWIsvDlistIterator::operator+=(size_t n)
{
  while (n--) {
    operator++();
  }
  return dhere_ == &dlist_->tail_ ? 0 : dhere_;
}

RWIsvDlink* RWIsvDlistIterator::operator-=(size_t n)
{
  while (n--) {
    operator--();
  }
  return dhere_ == &dlist_->head_ ? 0 : dhere_;
}

bool RWIsvDlistIterator::atFirst() const
{
  return isActive() && dhere_ == dlist_->head_.next_;
}

bool RWIsvDlistIterator::atLast() const
{
  return isActive() && dhere_ == dlist_->tail_.prev_;
}

void RWIsvDlistIterator::toFirst()
{
  dhere_ = dlist_->head_.next_;
}

void RWIsvDlistIterator::toLast()
{
  dhere_ = dlist_->isEmpty() ? &dlist_->tail_ : dlist_->tail_.prev_;
}

void RWIsvDlistIterator::insertAfterPoint(RWIsvDlink* a)
{
#line 169
  RWPRECONDITION2(a!=0, "RWIsvDlistIterator::insertAfterPoint(RWIsvDlink*): nil pointer");
#line 170
  RWPRECONDITION2(a->next_==0, "RWIsvDlistIterator::insertAfterPoint(RWIsvDlink*): Attempt to add intrusive link to more than one list");
#line 171
  RWPRECONDITION2(dhere_ != &dlist_->tail_, "RWIsvDlistIterator::insertAfterPoint(RWIsvDlink*): Attempt to add link while iterator is inactive");
  dlist_->insertAfterLink(dhere_, a);
}

RWIsvDlink* RWIsvDlistIterator::remove()
{
  if (!isActive()) return 0;
  dhere_ = dhere_->prev_;
  return dlist_->removeReference(dhere_->next_);
}

void RWIsvDlistIterator::reset(RWIsvDlist& val)
{
  dlist_ = &val;
  reset();
}
