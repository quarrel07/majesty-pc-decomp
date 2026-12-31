#include "rw/slist.h"
#include "rw/islist.h"

RWSlistIterator::~RWSlistIterator()
{
}

void* RWSlistIterator::operator+=(size_t n)
{
  void* p = (void *)key();
  while (n--) {
    p = (void *)operator++();
  }
  return p;
}

void* RWSlistIterator::findNext(bool (*tst)(void const*, void const*), const void* x)
{
#line 108
  RWPRECONDITION(tst!=0);
  void* p;
  while ((p = (void *)operator()()) != 0) {
    if ((tst)(p, x)) return p;
  }
  return 0;
}

void* RWSlistIterator::findNextReference(const void* x)
{
  void* p;
  while ((p = (void *)operator()()) != 0) {
    if (p == x) return p;
  }
  return 0;
}

void* RWSlistIterator::insertAfterPoint(void* p)
{
  RWIsvSlistIterator::insertAfterPoint(new RWPSlink(p));
  return p;
}

void* RWSlistIterator::removeNext(bool (*testFun)(void const*, void const*), const void* x)
{
#line 138
  RWPRECONDITION(testFun!=0);
  while (cursor()->next() != container()->tailLink()) {
    if ((testFun)(cursor()->next()->info_, x)) return RWSlist::peel(container()->removeRight(cursor()));
    RWIsvSlistIterator::advance();
  }
  return 0;
}

void* RWSlistIterator::removeNextReference(const void* x)
{
  while (cursor()->next() != container()->tailLink()) {
    if (cursor()->next()->info_ == x) return RWSlist::peel(container()->removeRight(cursor()));
    RWIsvSlistIterator::advance();
  }
  return 0;
}
