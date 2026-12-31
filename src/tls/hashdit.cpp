#include "rw/hashdict.h"
#include "rw/collect.h"
#include "rw/hashtab.h"
#include "rw/collass.h"

RWHashDictionaryIterator::~RWHashDictionaryIterator()
{
}

RWCollectable* RWHashDictionaryIterator::findNext(const RWCollectable* a)
{
  RWCollectable* c = RWHashTableIterator::findNext(a);
  return c ? ((RWCollectableAssociation*)c)->key() : 0;
}

RWCollectable* RWHashDictionaryIterator::key() const
{
  RWCollectable* c = RWHashTableIterator::key();
  return c ? ((RWCollectableAssociation*)c)->key() : 0;
}

RWCollectable* RWHashDictionaryIterator::operator()()
{
  RWCollectable* c = RWHashTableIterator::operator()();
  return c ? ((RWCollectableAssociation*)c)->key() : 0;
}

RWCollectable* RWHashDictionaryIterator::remove()
{
  RWCollectable* c = RWHashTableIterator::remove();
  RWCollectable* item;
  if (c) {
    item = ((RWCollectableAssociation*)c)->key();
    delete c;
  } else {
    item = 0;
  }
  return item;
}

RWCollectable* RWHashDictionaryIterator::removeNext(const RWCollectable* a)
{
  RWCollectable* c = RWHashTableIterator::removeNext(a);
  RWCollectable* item;
  if (c) {
    item = ((RWCollectableAssociation*)c)->key();
    delete c;
  } else {
    item = 0;
  }
  return item;
}

RWCollectable* RWHashDictionaryIterator::value() const
{
  RWCollectable* c = RWHashTableIterator::key();
  return c ? ((RWCollectableAssociation*)c)->value() : 0;
}

RWCollectable* RWHashDictionaryIterator::value(RWCollectable* a) const
{
  RWCollectable* c = RWHashTableIterator::key();
  return c ? ((RWCollectableAssociation*)c)->value(a) : 0;
}
