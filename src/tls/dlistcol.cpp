#include "rw/dlistcol.h"
#include "rw/dlist.h"
#include "rw/collect.h"
#include "libcoll.h"

LIB_COLLECTABLE(RWDlistCollectables, __RWDLISTCOLLECTABLES)

RWDlistCollectables::RWDlistCollectables()
{
}

RWDlistCollectables::~RWDlistCollectables()
{
}

bool RWDlistCollectables::operator==(const RWDlistCollectables& other) const
{
  RWDlistCollectablesIterator iter((RWDlistCollectables&)*this);
  RWDlistCollectablesIterator it((RWDlistCollectables&)other);
  RWCollectable* c;
  RWCollectable* item;
  while ((c = iter()) != 0) {
    item = it();
    if (!item || !c->isEqual(item)) return 0;
  }
  return it() == 0;
}

bool RWDlistCollectables::isEqual(const RWCollectable* a) const
{
  if (a->isA() != 32784) return 0;
  return operator==(*(const RWDlistCollectables*)a);
}

RWDlistCollectablesIterator::~RWDlistCollectablesIterator()
{
}

RWDlistCollectablesIterator::RWDlistCollectablesIterator(RWDlistCollectables& s) : RWDlistIterator(s)
{
}
