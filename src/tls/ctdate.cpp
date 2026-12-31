#include "rw/colldate.h"
#include "rw/rwdate.h"
#include "rw/collect.h"
#include "libcoll.h"

LIB_COLLECTABLE(RWCollectableDate, __RWCOLLECTABLEDATE)

RWCollectableDate::RWCollectableDate()
{
}

RWCollectableDate::~RWCollectableDate()
{
}

int RWCollectableDate::compareTo(const RWCollectable* a) const
{
  return RWDate::compareTo((const RWCollectableDate*)a);
}

size_t RWCollectableDate::hash() const
{
  return RWDate::hash();
}

bool RWCollectableDate::isEqual(const RWCollectable* a) const
{
  if (a->isA() != RWCollectableDate::isA()) return FALSE;
  return *(const RWDate*)this == *(const RWDate*)(const RWCollectableDate*)a;
}
