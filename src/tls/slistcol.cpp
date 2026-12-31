#include "rw/slistcol.h"
#include "rw/slist.h"
#include "rw/collect.h"
#include "libcoll.h"

LIB_COLLECTABLE(RWSlistCollectables, __RWSLISTCOLLECTABLES)

RWSlistCollectables::RWSlistCollectables()
{
}

RWSlistCollectables::~RWSlistCollectables()
{
}

bool RWSlistCollectables::operator==(const RWSlistCollectables& other) const
{
  RWSlistCollectablesIterator iter((RWSlistCollectables&)*this);
  RWSlistCollectablesIterator it((RWSlistCollectables&)other);
  RWCollectable* c;
  RWCollectable* item;
  while ((c = iter()) != 0) {
    item = it();
    if (!item || !c->isEqual(item)) return 0;
  }
  return it() == 0;
}

bool RWSlistCollectables::isEqual(const RWCollectable* a) const
{
  if (a->isA() != 32819) return 0;
  return operator==(*(const RWSlistCollectables*)a);
}

RWSlistCollectablesIterator::~RWSlistCollectablesIterator()
{
}

RWSlistCollectablesIterator::RWSlistCollectablesIterator(RWSlistCollectables& s) : RWSlistIterator(s)
{
}
