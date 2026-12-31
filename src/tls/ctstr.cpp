#include "rw/collstr.h"
#include "rw/cstring.h"
#include "rw/collect.h"
#include "libcoll.h"

LIB_COLLECTABLE(RWCollectableString, __RWCOLLECTABLESTRING)

RWCollectableString::RWCollectableString()
{
}

RWCollectableString::~RWCollectableString()
{
}

int RWCollectableString::compareTo(const RWCollectable* a) const
{
  return RWCString::compareTo(*(const RWCollectableString*)a, RWCString::exact);
}

size_t RWCollectableString::hash() const
{
  return RWCString::hash(RWCString::exact);
}

bool RWCollectableString::isEqual(const RWCollectable* a) const
{
  if (a->isA() != RWCollectableString::isA()) return 0;
  return RWCString::compareTo(*(const RWCollectableString*)a, RWCString::exact) == 0;
}
