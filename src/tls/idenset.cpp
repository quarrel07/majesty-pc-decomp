#include "rw/idenset.h"
#include "rw/rwset.h"
#include "rw/collect.h"
#include "rw/slistcol.h"
#include "rw/hashtab.h"
#include "libcoll.h"

LIB_COLLECTABLE(RWIdentitySet, __RWIDENTITYSET)

RWIdentitySet::RWIdentitySet(size_t N) : RWSet(N)
{
}

RWIdentitySet::~RWIdentitySet()
{
}

RWCollectable* RWIdentitySet::find(const RWCollectable* a) const
{
  RWSlistCollectables* slistCollectables = table_(hashIndexReference(a));
  return slistCollectables ? slistCollectables->findReference(a) : 0;
}

RWCollectable* RWIdentitySet::insert(RWCollectable* a)
{
  size_t i = hashIndexReference(a);
  RWCollectable* obj;
  if (!table_(i) || (obj = table_(i)->findReference(a)) == 0) {
    insertIndex(i, a);
    obj = a;
  }
  return obj;
}

RWCollectable* RWIdentitySet::remove(const RWCollectable* a)
{
  RWSlistCollectables* slistCollectables2 = table_(hashIndexReference(a));
  RWCollectable* c = slistCollectables2 ? slistCollectables2->removeReference(a) : 0;
  if (c) nitems_--;
#line 166
  RWPRECONDITION(c==0 || c==a);
  return c;
}

bool RWIdentitySet::isEqual(const RWCollectable* a) const
{
  if (a->isA() != 32805) return 0;
  return operator==(*(const RWHashTable*)a);
}
