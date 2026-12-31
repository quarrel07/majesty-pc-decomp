#include "rw/rwset.h"
#include "rw/colclass.h"
#include "rw/hashtab.h"
#include "rw/collect.h"
#include "libcoll.h"

LIB_COLLECTABLE(RWSet, __RWSET)
#include "rw/slistcol.h"

RWSet::RWSet(size_t N) : RWHashTable(N)
{
}

RWSet::~RWSet()
{
}

void RWSet::clearAndDestroy()
{
  apply(rwDestroy, 0);
  RWHashTable::clear();
}

RWCollectable* RWSet::insert(RWCollectable* a)
{
  size_t i = hashIndex(a);
  RWCollectable* obj;
  if (!table_(i) || (obj = table_(i)->find(a)) == 0) {
    insertIndex(i, a);
    obj = a;
  }
  return obj;
}

size_t RWSet::occurrencesOf(const RWCollectable* a) const
{
  return find(a) != 0;
}

bool RWSet::operator<=(const RWSet& other) const
{
  RWSetIterator it((RWSet&)*this);
  RWCollectable* c;
  while ((c = it()) != 0) {
    if (!other.contains(c)) return 0;
  }
  return 1;
}

bool RWSet::operator<(const RWSet& other) const
{
  return entries() < other.entries() && operator<=(other);
}

RWSet& RWSet::operator*=(const RWSet& other)
{
  RWCollectable* c;
  if (!other.entries()) {
    clear();
  } else {
    RWSetIterator it((RWSet&)*this);
    while ((c = it()) != 0) {
      if (!other.contains(c)) it.remove();
    }
  }
  return *this;
}

void RWSet::intersectWith(const RWSet& other, RWSet& dest) const
{
  RWCollectable* c;
  if (entries() < other.entries()) {
    RWSetIterator iter((RWSet&)*this);
    while ((c = iter()) != 0) {
      if (other.contains(c)) dest.insert(c);
    }
  } else {
    RWSetIterator it((RWSet&)other);
    while ((c = it()) != 0) {
      if (contains(c)) dest.insert(c);
    }
  }
}

bool RWSet::isEqual(const RWCollectable* a) const
{
  if (a->isA() != 32811) return 0;
  return operator==(*(const RWHashTable*)a);
}

RWSet RWCollection::asSet() const
{
  RWSet set(entries() >> 1);
  set += *this;
  return set;
}

void RWSetIterator::__RWhomeRWSetIterator()
{
}
