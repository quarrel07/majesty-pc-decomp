#include "rw/stackcol.h"
#include "rw/collect.h"
#include "rw/slistcol.h"
#include "libcoll.h"

bool RWSlistCollectablesStack::isEqual(const RWCollectable* a) const
{
  if (a->isA() != 32822) return 0;
  return operator==(*(const RWSlistCollectables*)a);
}

LIB_COLLECTABLE(RWSlistCollectablesStack, __RWSLISTCOLLECTABLESSTACK)

RWSlistCollectablesStack::RWSlistCollectablesStack()
{
}
