#include "rw/hashtab.h"
#include "rw/slistcol.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/collect.h"
#include "libcoll.h"
#include "rw/toolerr.h"

LIB_COLLECTABLE(RWHashTable, __RWHASHTABLE)

RWHashTable::RWHashTable(size_t N) : table_(N ? N : 2, 0), nitems_(0)
{
}

implement(RWGVector, RWSlistCollectablesP)

RWHashTable::~RWHashTable()
{
  RWHashTable::clear();
}

RWHashTable::RWHashTable(const RWHashTable& N) : table_(N.table_.length(), 0), nitems_(N.nitems_)
{
  size_t idx = table_.length();
  RW_TRYSTART
  for (size_t size = 0; size < idx; size++) {
    if (N.table_(size)) table_(size) = new RWSlistCollectables(*N.table_(size));
  }
  RW_TRYEND(RWHashTable::clear())
}

RWHashTable& RWHashTable::operator=(const RWHashTable& other)
{
  if (&other != this) {
    clear();
    size_t size = other.table_.length();
    table_.reshape(size);
    nitems_ = other.nitems_;
    size_t idx;
    RW_TRYSTART
    for (idx = 0; idx < size; idx++) {
      table_(idx) = other.table_(idx) ? new RWSlistCollectables(*other.table_(idx)) : 0;
    }
    RW_TRYEND(for (size_t rest = idx; rest < size; rest++) table_(rest) = 0; clear())
  }
  return *this;
}

void RWHashTable::apply(RWapplyCollectable ap, void* x)
{
  size_t n = table_.length();
  for (size_t i = 0; i < n; i++) {
    if (table_(i)) table_(i)->apply(ap, x);
  }
}

void RWHashTable::clear()
{
  for (size_t i = 0; i < table_.length(); i++) {
    delete table_(i);
    table_(i) = 0;
  }
  nitems_ = 0;
}

RWCollectable* RWHashTable::find(const RWCollectable* a) const
{
#line 266
  RWPRECONDITION(a!=0);
  RWSlistCollectables* slistCollectables = table_(hashIndex(a));
  RWCollectable* t = slistCollectables ? slistCollectables->find(a) : 0;
#line 269
  RWPRECONDITION(t==0 || t->isEqual(a));
  return t;
}

RWCollectable* RWHashTable::insert(RWCollectable* a)
{
  size_t i = hashIndex(a);
  if (!table_(i)) table_(i) = new RWSlistCollectables;
  nitems_++;
  return table_(i)->insert(a);
}

size_t RWHashTable::occurrencesOf(const RWCollectable* a) const
{
  RWSlistCollectables* slistCollectables = table_(hashIndex(a));
  return slistCollectables ? slistCollectables->occurrencesOf(a) : 0;
}

RWCollectable* RWHashTable::remove(const RWCollectable* a)
{
  RWSlistCollectables* slistCollectables2 = table_(hashIndex(a));
  RWCollectable* c = slistCollectables2 ? slistCollectables2->remove(a) : 0;
  if (c) nitems_--;
#line 313
  RWPRECONDITION(c==0 || c->isEqual(a));
  return c;
}

void RWHashTable::resize(size_t n)
{
#ifdef RWDEBUG
  size_t oldTally = entries();
#endif
  if (!n) n = nitems_ < 12 ? 16 : nitems_ * 3 >> 1;
  RWSlistCollectablesPRWGVector slistCollectablesPRWGVector(table_);
  table_.reshape(n);
  table_ = 0;
  nitems_ = 0;
  RWCollectable* obj;
  for (size_t count = 0; count < slistCollectablesPRWGVector.length(); count++) {
    if (slistCollectablesPRWGVector(count)) {
      RWSlistCollectablesIterator it(*slistCollectablesPRWGVector(count));
      while ((obj = it()) != 0) {
        insert(obj);
      }
      RWSlistCollectables* list = slistCollectablesPRWGVector(count);
      delete list;
    }
  }
#line 359
  RWPRECONDITION(oldTally==entries());
}

RWCollectable* RWHashTable::insertIndex(size_t n, RWCollectable* a)
{
  if (!table_(n)) table_(n) = new RWSlistCollectables;
  nitems_++;
  return table_(n)->insert(a);
}
