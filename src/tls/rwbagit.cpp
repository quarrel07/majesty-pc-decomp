#include "rw/rwbag.h"
#include "rw/collect.h"
#include "rw/rwint.h"

RWBagIterator::~RWBagIterator()
{
}

RWBagIterator::RWBagIterator(const RWBag& val) : contentsIterator((RWHashDictionary&)val.contents)
{
  count = 0;
}

RWCollectable* RWBagIterator::findNext(const RWCollectable* a)
{
  RWCollectable* c;
  if (!count || !currentItem->isEqual(a)) {
    currentItem = contentsIterator.findNext(a);
    if (!currentItem) return 0;
    c = contentsIterator.value();
    count = ((RWInteger*)(c + 1))->value();
  }
  count--;
  return currentItem;
}

RWCollectable* RWBagIterator::operator()()
{
  RWCollectable* c;
  if (!count) {
    currentItem = contentsIterator();
    if (!currentItem) return 0;
    c = contentsIterator.value();
    count = ((RWInteger*)(c + 1))->value();
  }
  count--;
  return currentItem;
}

void RWBagIterator::reset()
{
  contentsIterator.reset();
  count = 0;
}

RWCollectable* RWBagIterator::key() const
{
  return currentItem;
}
