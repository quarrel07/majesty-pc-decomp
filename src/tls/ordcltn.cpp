#include "rw/ordcltn.h"
#include "rw/colclass.h"
#include "rw/collect.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "libcoll.h"
#include "rw/toolerr.h"

LIB_COLLECTABLE(RWOrdered, __RWORDERED)

RWOrdered::RWOrdered(size_t size) : vec(size, 0)
{
  nitems = 0;
}

RWOrdered::~RWOrdered()
{
}

bool RWOrdered::operator==(const RWOrdered& other) const
{
  if (nitems != other.nitems) return 0;
  for (size_t i = 0; i < nitems; i++) {
    if (!(vec(i)->isEqual(other.vec(i)))) return 0;
  }
  return 1;
}

RWCollectable* RWOrdered::append(RWCollectable* a)
{
  return RWOrdered::insertAt(nitems, a);
}

void RWOrdered::apply(RWapplyCollectable ap, void* x)
{
#line 174
  RWPRECONDITION(ap!=0);
  for (size_t i = 0; i < nitems; i++) {
    (ap)(vec(i), x);
  }
}

RWCollectable*& RWOrdered::at(size_t n)
{
  return operator[](n);
}

const RWCollectable* RWOrdered::at(size_t n) const
{
  RWCollectable* c = ((RWOrdered*)this)->operator[](n);
  return c;
}

void RWOrdered::clear()
{
  nitems = 0;
  if (vec.length() > RWCollection::DEFAULT_CAPACITY) vec.resize(RWCollection::DEFAULT_CAPACITY);
}

RWCollectable* RWOrdered::find(const RWCollectable* a) const
{
  size_t i = index(a);
  return i == -1 ? 0 : vec(i);
}

RWCollectable* RWOrdered::first() const
{
  return nitems > 0 ? vec(0) : 0;
}

size_t RWOrdered::index(const RWCollectable* a) const
{
  for (size_t i = 0; i < nitems; i++) {
    if (vec(i)->isEqual(a)) return i;
  }
  return -1;
}

RWCollectable* RWOrdered::insert(RWCollectable* a)
{
  return RWOrdered::insertAt(nitems, a);
}

RWCollectable* RWOrdered::insertAfter(int i, RWCollectable* a)
{
  return insertAt(i + 1, a);
}

RWCollectable* RWOrdered::insertAt(size_t n, RWCollectable* a)
{
  if (n > nitems) {
    if (n == -1) {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_NPOSINDEX)));
    } else {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_INDEXERR, n, nitems)));
    }
  }
  if (nitems >= vec.length()) vec.resize(vec.length() + RWCollection::DEFAULT_RESIZE);
  for (size_t i = nitems; i > n; i--) {
    vec(i) = vec(i - 1);
  }
  nitems++;
  vec(n) = a;
  return a;
}

bool RWOrdered::isEqual(const RWCollectable* a) const
{
  if (a->isA() != 32808) return 0;
  return operator==(*(const RWOrdered*)a);
}

RWCollectable* RWOrdered::last() const
{
  return nitems > 0 ? vec(nitems - 1) : 0;
}

size_t RWOrdered::occurrencesOf(const RWCollectable* a) const
{
  size_t len = 0;
  size_t i = index(a);
  size_t n;
  if (i != -1) {
    for (n = i; n < nitems; n++) {
      if (vec(n)->isEqual(a)) len++;
    }
  }
  return len;
}

RWCollectable* RWOrdered::remove(const RWCollectable* a)
{
  size_t i = index(a);
  return i == -1 ? 0 : removeAt(i);
}

RWCollectable* RWOrdered::prepend(RWCollectable* a)
{
  return RWOrdered::insertAt(0, a);
}

void RWOrdered::resize(size_t n)
{
  if (n >= nitems) vec.resize(n);
}

RWOrdered RWCollection::asOrderedCollection() const
{
  RWOrdered ordered(entries());
  ordered += *this;
  return ordered;
}

void RWOrdered::boundsCheck(size_t n) const
{
  if (n >= nitems) {
    if (n == -1) {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_NPOSINDEX)));
    } else {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_INDEXERR, n, nitems)));
    }
  }
}

RWCollectable* RWOrdered::removeAt(size_t n)
{
  boundsCheck(n);
  RWCollectable* c = vec(n);
  for (size_t i = n; i < nitems - 1; i++) {
    vec(i) = vec(i + 1);
  }
  nitems--;
  return c;
}
