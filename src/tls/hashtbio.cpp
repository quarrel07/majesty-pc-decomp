#include "rw/hashtab.h"
#include "rw/rwset.h"
#include "rw/collect.h"

bool RWHashTable::operator<=(const RWHashTable& other) const
{
  RWSet set(asSet());
  RWSetIterator it(set);
  RWCollectable* c;
  while ((c = it()) != 0) {
    if (occurrencesOf(c) > other.occurrencesOf(c)) return 0;
  }
  return 1;
}

bool RWHashTable::isEqual(const RWCollectable* a) const
{
  if (a->isA() != RWHashTable::isA()) return 0;
  return operator==(*(const RWHashTable*)a);
}

bool RWHashTable::operator==(const RWHashTable& other) const
{
  return nitems_ == other.nitems_ && operator<=(other);
}

bool RWHashTable::operator!=(const RWHashTable& other) const
{
  return !((operator==(other)) != 0);
}
