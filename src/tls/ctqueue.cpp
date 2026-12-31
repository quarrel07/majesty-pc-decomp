#include "rw/queuecol.h"
#include "rw/collect.h"
#include "rw/slistcol.h"
#include "libcoll.h"

bool RWSlistCollectablesQueue::isEqual(const RWCollectable* a) const
{
  if (a->isA() != 32821) return 0;
  return operator==(*(const RWSlistCollectables*)a);
}

LIB_COLLECTABLE(RWSlistCollectablesQueue, __RWSLISTCOLLECTABLESQUEUE)

RWSlistCollectablesQueue::RWSlistCollectablesQueue()
{
}
