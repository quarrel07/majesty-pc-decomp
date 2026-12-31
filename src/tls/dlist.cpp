#include "rw/dlist.h"

RWDlist::RWDlist(const RWDlist& s)
{
  RWDlistIterator it((RWDlist&)s);
  void* p;
  while ((p = it()) != 0) {
    append(p);
  }
#line 61
  RWPRECONDITION(s.entries() == entries());
}

RWDlist& RWDlist::operator=(const RWDlist& s)
{
  void* p;
  if (this != &s) {
    clear();
    RWDlistIterator it((RWDlist&)s);
    while ((p = it()) != 0) {
      append(p);
    }
  }
#line 77
  RWPRECONDITION(s.entries() == entries());
  return *this;
}

void* RWDlist::append(void* a)
{
  insertAfterLink(lastLink(), new RWPDlink(a));
  return a;
}

void RWDlist::apply(void (*ap)(void*, void*), void* x)
{
  RWPDlink* pDlink = firstLink();
  while (pDlink != tailLink()) {
    (ap)(pDlink->info_, x);
    pDlink = pDlink->next();
  }
}

void RWDlist::applyReference(void (*ap)(void*&, void*), void* x)
{
  RWPDlink* pDlink = firstLink();
  while (pDlink != tailLink()) {
    (ap)(pDlink->info_, x);
    pDlink = pDlink->next();
  }
}

void RWDlist::clear()
{
  RWPDlink* pDlink = firstLink();
  RWPDlink* link;
  while (pDlink != tailLink()) {
    link = pDlink->next();
    delete pDlink;
    pDlink = link;
  }
  init();
}

void* RWDlist::find(bool (*ap)(void const*, void const*), const void* x) const
{
  RWPDlink* pDlink = firstLink();
  while (pDlink != tailLink()) {
    if ((ap)(pDlink->info_, x)) return pDlink->info_;
    pDlink = pDlink->next();
  }
  return 0;
}

void* RWDlist::findReference(const void* x) const
{
  RWPDlink* pDlink = firstLink();
  while (pDlink != tailLink()) {
    if (pDlink->info_ == x) return pDlink->info_;
    pDlink = pDlink->next();
  }
  return 0;
}

size_t RWDlist::index(bool (*tst)(void const*, void const*), const void* x) const
{
#line 154
  RWPRECONDITION(tst!=0);
  size_t i = 0;
  RWPDlink* pDlink = firstLink();
  while (pDlink != tailLink()) {
    if ((tst)(pDlink->info_, x)) return i;
    pDlink = pDlink->next();
    i++;
  }
  return -1;
}

void* RWDlist::insertAfter(int i, void* x)
{
#line 172
  RWPRECONDITION(i>=0 && 2147483647 > entries() && i<(int)entries());
  RWIsvDlist::insertAfterLink((RWPDlink*)RWIsvDlist::at(i), new RWPDlink(x));
  return x;
}

void* RWDlist::insertAt(size_t i, void* x)
{
#line 181
  RWPRECONDITION(i<=entries());
  RWIsvDlist::insertAt(i, new RWPDlink(x));
  return x;
}

size_t RWDlist::occurrencesOf(bool (*tst)(void const*, void const*), const void* x) const
{
#line 189
  RWPRECONDITION(tst!=0);
  size_t i = 0;
  RWPDlink* next = firstLink();
  while (next != tailLink()) {
    if ((tst)(next->info_, x)) i++;
    next = next->next();
  }
  return i;
}

size_t RWDlist::occurrencesOfReference(const void* x) const
{
  size_t i = 0;
  RWPDlink* next = firstLink();
  while (next != tailLink()) {
    if (x == next->info_) i++;
    next = next->next();
  }
  return i;
}

void* RWDlist::prepend(void* a)
{
  insertAfterLink(headLink(), new RWPDlink(a));
  return a;
}

void* RWDlist::remove(bool (*tst)(void const*, void const*), const void* x)
{
#line 227
  RWPRECONDITION(tst!=0);
  RWPDlink* pDlink = firstLink();
  while (pDlink != tailLink()) {
    if ((tst)(pDlink->info_, x)) return RWDlist::peel((RWPDlink*)RWIsvDlist::removeReference(pDlink));
    pDlink = pDlink->next();
  }
  return 0;
}

void* RWDlist::removeReference(const void* x)
{
  RWPDlink* pDlink = firstLink();
  while (pDlink != tailLink()) {
    if (pDlink->info_ == x) return RWDlist::peel((RWPDlink*)RWIsvDlist::removeReference(pDlink));
    pDlink = pDlink->next();
  }
  return 0;
}

void* RWDlist::peel(RWPDlink* pDlink)
{
  if (!pDlink) return 0;
  void* p = (void *)pDlink->info_;
  delete pDlink;
  return p;
}
