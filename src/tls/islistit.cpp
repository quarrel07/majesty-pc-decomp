#include "rw/islist.h"

RWIsvSlink* RWIsvSlistIterator::operator+=(size_t n)
{
  RWIsvSlink* slink = key();
  while (n--) {
    slink = operator++();
  }
  return slink;
}

bool RWIsvSlistIterator::atFirst() const
{
  return isActive() && shere_ == slist_->head_.next_;
}

bool RWIsvSlistIterator::atLast() const
{
  return isActive() && shere_ == slist_->last_;
}

void RWIsvSlistIterator::toFirst()
{
  shere_ = slist_->head_.next_;
}

void RWIsvSlistIterator::toLast()
{
  shere_ = slist_->isEmpty() ? &slist_->tail_ : slist_->last_;
}

void RWIsvSlistIterator::insertAfterPoint(RWIsvSlink* a)
{
#line 158
  RWPRECONDITION2(a!=0, "RWIsvSlistIterator::insertAfterPoint(RWIsvSlink*): nil pointer");
#line 159
  RWPRECONDITION2(a->next_==0, "RWIsvSlistIterator::insertAfterPoint(RWIsvSlink*): Attempt to add intrusive link to more than one list");
#line 160
  RWPRECONDITION2(shere_ != &slist_->tail_, "RWIsvSlistIterator::insertAfterPoint(RWIsvSlink*): Attempt to add link while iterator is inactive");
  slist_->insertAfterLink(shere_, a);
}

RWIsvSlink* RWIsvSlistIterator::remove()
{
  if (!isActive()) return 0;
  shere_ = slist_->findLeftIsv(shere_);
  return slist_->removeRight(shere_);
}

void RWIsvSlistIterator::reset(RWIsvSlist& val)
{
  slist_ = &val;
  reset();
}
