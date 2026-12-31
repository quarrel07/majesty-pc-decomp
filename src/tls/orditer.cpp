#include "rw/ordcltn.h"
#include "rw/collect.h"

RWOrderedIterator::~RWOrderedIterator()
{
}

RWCollectable* RWOrderedIterator::findNext(const RWCollectable* a)
{
  while (++here < theCollection->nitems) {
    if (theCollection->vec(here)->isEqual(a)) return theCollection->vec(here);
  }
  return 0;
}

RWCollectable* RWOrderedIterator::key() const
{
  return here == -1 ? 0 : theCollection->vec(here);
}

RWCollectable* RWOrderedIterator::operator()()
{
  here++;
  return here < theCollection->nitems ? theCollection->vec(here) : 0;
}
