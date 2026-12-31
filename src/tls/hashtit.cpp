#include "rw/hashtab.h"
#include "rw/slistcol.h"
#include "rw/collect.h"

RWHashTableIterator::RWHashTableIterator(RWHashTable& h) : myHash_(&h), idx_(-1), iterator_(0)
{
  RWHashTableIterator::reset();
}

RWHashTableIterator::RWHashTableIterator(const RWHashTableIterator& h) : myHash_(h.myHash_), idx_(h.idx_)
{
  RWSlistCollectablesIterator* it;
  if (h.iterator_) {
    it = h.iterator_;
    iterator_ = new RWSlistCollectablesIterator(*it);
  } else {
    iterator_ = 0;
  }
}

RWHashTableIterator::~RWHashTableIterator()
{
  delete iterator_;
}

RWHashTableIterator& RWHashTableIterator::operator=(const RWHashTableIterator& other)
{
  if (this != &other) {
    delete iterator_;
    myHash_ = other.myHash_;
    idx_ = other.idx_;
    iterator_ = other.iterator_ ? new RWSlistCollectablesIterator(*other.iterator_) : 0;
  }
  return *this;
}

RWCollectable* RWHashTableIterator::operator()()
{
  RWCollectable* c = 0;
  while (iterator_ && (c = (*iterator_)()) == 0) nextIterator();
  return c;
}

RWCollectable* RWHashTableIterator::findNext(const RWCollectable* a)
{
  RWCollectable* c = 0;
  while (iterator_ && (c = iterator_->findNext(a)) == 0) nextIterator();
  return c;
}

RWCollectable* RWHashTableIterator::remove()
{
  RWCollectable* c = iterator_ ? iterator_->remove() : 0;
  if (c) myHash_->nitems_--;
  return c;
}

RWCollectable* RWHashTableIterator::removeNext(const RWCollectable* a)
{
  RWCollectable* c = 0;
  while (iterator_ && (c = iterator_->removeNext(a)) == 0) nextIterator();
  if (c) myHash_->nitems_--;
  return c;
}

void RWHashTableIterator::reset()
{
  delete iterator_;
  iterator_ = 0;
  for (idx_ = 0; idx_ < myHash_->buckets(); idx_++) {
    if (myHash_->table_(idx_)) {
      iterator_ = new RWSlistCollectablesIterator(*myHash_->table_(idx_));
      break;
    }
  }
}

RWCollectable* RWHashTableIterator::key() const
{
  return iterator_ ? iterator_->key() : 0;
}

void RWHashTableIterator::nextIterator()
{
  delete iterator_;
  iterator_ = 0;
  while (++idx_ < myHash_->buckets()) {
    if (myHash_->table_(idx_)) {
      iterator_ = new RWSlistCollectablesIterator(*myHash_->table_(idx_));
      break;
    }
  }
}
