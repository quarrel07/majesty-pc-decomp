#include "rw/collass.h"
#include "rw/collect.h"
#include "libcoll.h"

LIB_COLLECTABLE(RWCollectableAssociation, __RWCOLLECTABLEASSOCIATION)

LIB_COLLECTABLE(RWCollectableIDAssociation, __RWCOLLECTABLEIDASSOCIATION)

RWCollectableAssociation::RWCollectableAssociation() : ky(0), val(0)
{
}

RWCollectableAssociation::~RWCollectableAssociation()
{
}

RWCollectableIDAssociation::RWCollectableIDAssociation()
{
}

RWCollectableIDAssociation::~RWCollectableIDAssociation()
{
}

RWCollectable* RWCollectableAssociation::value(RWCollectable* a)
{
  RWCollectable* c = val;
  val = a;
  return c;
}

unsigned long RWCollectableAssociation::binaryStoreSize() const
{
  return ky->recursiveStoreSize() + val->recursiveStoreSize();
}

int RWCollectableAssociation::compareTo(const RWCollectable* a) const
{
#line 163
  RWPRECONDITION(a!=0);
  return -a->compareTo(ky);
}

size_t RWCollectableAssociation::hash() const
{
  return ky->hash();
}

bool RWCollectableAssociation::isEqual(const RWCollectable* a) const
{
#line 176
  RWPRECONDITION(a!=0);
  return a->isEqual(ky);
}

size_t RWCollectableIDAssociation::hash() const
{
  return RWhashAddress(ky);
}

int RWCollectableIDAssociation::compareTo(const RWCollectable* a) const
{
  return key() < a ? -1 : key() != a;
}

bool RWCollectableIDAssociation::isEqual(const RWCollectable* a) const
{
#line 197
  RWPRECONDITION(a!=0);
  if (a->isA() == 32863) return ((RWCollectableAssociation*)a)->key() == ky;
  return a == ky;
}
