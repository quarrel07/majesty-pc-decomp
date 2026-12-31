#include "rw/colltime.h"
#include "rw/rwtime.h"
#include "rw/collect.h"
#include "libcoll.h"

LIB_COLLECTABLE(RWCollectableTime, __RWCOLLECTABLETIME)

RWCollectableTime::RWCollectableTime()
{
}

RWCollectableTime::~RWCollectableTime()
{
}

int RWCollectableTime::compareTo(const RWCollectable* a) const
{
  return RWTime::compareTo((const RWCollectableTime*)a);
}

size_t RWCollectableTime::hash() const
{
  return RWTime::hash();
}

bool RWCollectableTime::isEqual(const RWCollectable* c) const
{
#line 122
  RWPRECONDITION(c!=0);
  if (c->isA() != RWCollectableTime::isA()) return FALSE;
  return *(const RWTime*)this == *(const RWTime*)(const RWCollectableTime*)c;
}
