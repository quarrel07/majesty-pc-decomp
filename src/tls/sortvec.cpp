#include "rw/sortvec.h"
#include "rw/ordcltn.h"
#include "rw/collect.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "libcoll.h"
#include "rw/toolerr.h"

static int compareItems(const void* a, const void* b);
static RWCollectable* nullItem;

static int compareItems(const void* a, const void* b)
{
  return (*(const RWCollectable**)a)->compareTo(*(const RWCollectable**)b);
}

LIB_COLLECTABLE(RWSortedVector, __RWSORTEDVECTOR)

RWSortedVector::RWSortedVector(size_t size) : RWOrdered(size)
{
}

RWSortedVector::~RWSortedVector()
{
}

const RWCollectable* RWSortedVector::at(size_t n) const
{
  const RWCollectable* c = operator[](n);
  return c;
}

size_t RWSortedVector::index(const RWCollectable* p) const
{
#line 182
  RWPRECONDITION(isSorted());
  size_t idx;
  if (!(RWbsearch(&p, vec.data(), entries(), 4, compareItems, idx))) return -1;
  while (idx && vec(idx - 1)->compareTo(p) == 0) idx--;
#line 199
  RWPRECONDITION(idx<entries());
#line 200
  RWPRECONDITION(this->vec(idx)->compareTo(p)==0);
  return idx;
}

RWCollectable* RWSortedVector::insert(RWCollectable* a)
{
#line 208
  RWPRECONDITION(isSorted());
  size_t i;
  if (RWbsearch(&a, vec.data(), entries(), 4, compareItems, i)) {
    while (i < entries() && vec(i)->compareTo(a) == 0) i++;
  } else {
    while (i < entries() && vec(i)->compareTo(a) < 0) i++;
  }
#ifdef RWDEBUG
  RWCollectable* obj = RWOrdered::insertAt(i, a);
#line 232
  RWPRECONDITION(isSorted());
  return obj;
#else
  return RWOrdered::insertAt(i, a);
#endif
}

bool RWSortedVector::isEqual(const RWCollectable* a) const
{
  if (a->isA() != 32842) return 0;
  return operator==(*(const RWSortedVector*)a);
}

size_t RWSortedVector::occurrencesOf(const RWCollectable* a) const
{
  size_t n = 0;
  size_t i = index(a);
  if (i != RW_NPOS) {
    while (i < nitems && vec(i)->compareTo(a) == 0) {
      n++;
      i++;
    }
  }
  return n;
}

RWCollectable* RWSortedVector::append(RWCollectable* a)
{
  RWTHROW(RWInternalErr(RWMessage(RWTOOL_NOTALLOW)));
  return 0;
}

RWCollectable*& RWSortedVector::at(size_t n)
{
  RWTHROW(RWInternalErr(RWMessage(RWTOOL_NOTALLOW)));
  return nullItem;
}

RWCollectable* RWSortedVector::insertAfter(int i, RWCollectable* a)
{
  RWTHROW(RWInternalErr(RWMessage(RWTOOL_NOTALLOW)));
  return 0;
}

RWCollectable* RWSortedVector::insertAt(size_t n, RWCollectable* a)
{
  RWTHROW(RWInternalErr(RWMessage(RWTOOL_NOTALLOW)));
  return 0;
}

RWCollectable* RWSortedVector::prepend(RWCollectable* a)
{
  RWTHROW(RWInternalErr(RWMessage(RWTOOL_NOTALLOW)));
  return 0;
}

#ifdef RWDEBUG
bool RWSortedVector::isSorted() const
{
  if (isEmpty()) return 1;
  for (size_t i = 0; i < entries() - 1; i++) {
    if (operator()(i)->compareTo(operator()(i + 1)) > 0) return 0;
  }
  return 1;
}
#endif
