#include "rw/collint.h"
#include "rw/rwint.h"
#include "rw/collect.h"
#include "libcoll.h"

LIB_COLLECTABLE(RWCollectableInt, __RWCOLLECTABLEINT)

RWCollectableInt::RWCollectableInt() : RWInteger(0)
{
}

RWCollectableInt::~RWCollectableInt()
{
}

int RWCollectableInt::compareTo(const RWCollectable* c) const
{
#line 105
  RWPRECONDITION(c!=0);
  return RWInteger::value() - ((RWInteger*)(c + 1))->value();
}

size_t RWCollectableInt::hash() const
{
  return RWInteger::value();
}

bool RWCollectableInt::isEqual(const RWCollectable* c) const
{
#line 116
  RWPRECONDITION(c!=0);
  if (c->isA() != RWCollectableInt::isA()) return 0;
  return RWInteger::value() == ((RWInteger*)(c + 1))->value();
}
