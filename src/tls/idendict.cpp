#include "rw/idendict.h"
#include "rw/hashdict.h"
#include "rw/collass.h"
#include "rw/collect.h"
#include "rw/hashtab.h"
#include "libcoll.h"

LIB_COLLECTABLE(RWIdentityDictionary, __RWIDENTITYDICTIONARY)

RWIdentityDictionary::RWIdentityDictionary(size_t N) : RWHashDictionary(N)
{
}

RWIdentityDictionary::~RWIdentityDictionary()
{
}

RWCollectableAssociation* RWIdentityDictionary::findAssociation(const RWCollectable* key) const
{
  RWCollectableIDAssociation collectableIDAssociation((RWCollectable*)key, 0);
  return (RWCollectableAssociation*)RWHashTable::find(&collectableIDAssociation);
}

RWCollectableAssociation* RWIdentityDictionary::newAssociation(RWCollectable* a, RWCollectable* a2) const
{
  return new RWCollectableIDAssociation(a, a2);
}

RWCollectableAssociation* RWIdentityDictionary::removeAssociation(const RWCollectable* key)
{
  RWCollectableIDAssociation collectableIDAssociation((RWCollectable*)key, 0);
  return (RWCollectableAssociation*)RWHashTable::remove(&collectableIDAssociation);
}

bool RWIdentityDictionary::isEqual(const RWCollectable* a) const
{
  if (a->isA() != 32804) return 0;
  return operator==(*(const RWHashDictionary*)a);
}
