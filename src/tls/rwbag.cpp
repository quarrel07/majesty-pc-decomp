#include "rw/rwbag.h"
#include "rw/colclass.h"
#include "rw/collect.h"
#include "rw/hashdict.h"
#include "rw/collint.h"
#include "rw/rwint.h"
#include "libcoll.h"

LIB_COLLECTABLE(RWBag, __RWBAG)

RWBag::RWBag(size_t n) : contents(n)
{
  totalEntries = 0;
}

RWBag::RWBag(const RWBag& n) : contents(n.contents)
{
  totalEntries = n.totalEntries;
  deepenTally();
}

RWBag::~RWBag()
{
  RWBag::clear();
}

void RWBag::operator=(const RWBag& other)
{
  contents = other.contents;
  totalEntries = other.totalEntries;
  deepenTally();
}

bool RWBag::operator==(const RWBag& other) const
{
  return totalEntries == other.totalEntries && contents == other.contents;
}

void RWBag::apply(RWapplyCollectable ap, void* x)
{
#line 200
  RWPRECONDITION(ap!=0);
  RWBagIterator it(*this);
  RWCollectable* c;
  while ((c = it()) != 0) {
    (ap)(c, x);
  }
}

void RWBag::clear()
{
  RWHashDictionaryIterator it(contents);
  while (it()) {
    RWCollectable* p = it.value();
    delete p;
  }
  contents.clear();
  totalEntries = 0;
}

void RWBag::clearAndDestroy()
{
  contents.clearAndDestroy();
  totalEntries = 0;
}

RWCollectable* RWBag::find(const RWCollectable* a) const
{
  return contents.find(a);
}

RWCollectable* RWBag::insert(RWCollectable* a)
{
  return insertWithOccurrences(a, 1);
}

RWCollectable* RWBag::insertWithOccurrences(RWCollectable* a, size_t n)
{
  RWCollectable* item;
  RWCollectable* c = contents.findKeyAndValue(a, item);
  RWCollectable* obj;
  if (!c) {
    contents.insertKeyAndValue(a, new RWCollectableInt(n));
  } else {
    obj = item;
    ((RWInteger*)(obj + 1))->value(((RWInteger*)(obj + 1))->value() + n);
    a = c;
  }
  totalEntries += n;
  return a;
}

bool RWBag::isEqual(const RWCollectable* a) const
{
  if (a->isA() != RWBag::isA()) return 0;
  return operator==(*(const RWBag*)a);
}

size_t RWBag::occurrencesOf(const RWCollectable* a) const
{
  RWCollectable* c = 0;
  return contents.findKeyAndValue(a, c) ? ((RWInteger*)(c + 1))->value() : 0;
}

RWCollectable* RWBag::remove(const RWCollectable* a)
{
  RWCollectable* item;
  RWCollectable* c = contents.findKeyAndValue(a, item);
  RWCollectable* obj;
  if (c) {
    obj = item;
    if (((RWInteger*)(obj + 1))->value() == 1) {
      contents.remove(a);
      delete obj;
    } else {
      ((RWInteger*)(obj + 1))->value(((RWInteger*)(obj + 1))->value() - 1);
    }
    totalEntries--;
  }
  return c;
}

void RWBag::removeAndDestroy(const RWCollectable* a)
{
  RWCollectable* c = remove(a);
  if (c && !occurrencesOf(c)) delete c;
}

RWBag RWCollection::asBag() const
{
  RWBag bag(entries() >> 1);
  bag += *this;
  return bag;
}

void RWBag::resize(size_t n)
{
  contents.resize(n);
}

void RWBag::deepenTally()
{
  RWHashDictionaryIterator iter(contents);
  RWCollectable* obj;
  while (iter()) {
    obj = iter.value();
    iter.value(new RWCollectableInt(*(const RWCollectableInt*)obj));
  }
}
