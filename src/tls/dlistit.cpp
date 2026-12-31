#include "rw/dlist.h"
#include "rw/idlist.h"

RWDlistIterator::~RWDlistIterator()
{
}

void* RWDlistIterator::operator+=(size_t n)
{
  void* p = (void *)key();
  while (n--) {
    p = (void *)operator++();
  }
  return p;
}

void* RWDlistIterator::operator-=(size_t n)
{
  void* p = (void *)key();
  while (n--) {
    p = (void *)operator--();
  }
  return p;
}

void* RWDlistIterator::findNext(bool (*tst)(void const*, void const*), const void* x)
{
#line 120
  RWPRECONDITION(tst!=0);
  void* p;
  while ((p = (void *)operator()()) != 0) {
    if ((tst)(p, x)) return p;
  }
  return 0;
}

void* RWDlistIterator::findNextReference(const void* x)
{
  void* p;
  while ((p = (void *)operator()()) != 0) {
    if (p == x) return p;
  }
  return 0;
}

void* RWDlistIterator::insertAfterPoint(void* x)
{
  RWIsvDlistIterator::insertAfterPoint(new RWPDlink(x));
  return x;
}

void* RWDlistIterator::removeNext(bool (*tst)(void const*, void const*), const void* x)
{
#line 151
  RWPRECONDITION(tst!=0);
  void* p;
  while ((p = operator++()) != 0) {
    if ((tst)(p, x)) return remove();
  }
  return 0;
}

void* RWDlistIterator::removeNextReference(const void* a)
{
#line 168
  RWPRECONDITION(a!=0);
  void* p;
  while ((p = operator++()) != 0) {
    if (p == a) return remove();
  }
  return 0;
}
