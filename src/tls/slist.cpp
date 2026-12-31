#include "rw/slist.h"

RWSlist::RWSlist(const RWSlist& s)
{
  RWSlistIterator it((RWSlist&)s);
  void* p;
  while ((p = it()) != 0) {
    append(p);
  }
#line 62
  RWPRECONDITION(s.entries() == entries());
}

RWSlist::~RWSlist()
{
  clear();
}

RWSlist& RWSlist::operator=(const RWSlist& s)
{
  void* p;
  if (this != &s) {
    clear();
    RWSlistIterator it((RWSlist&)s);
    while ((p = it()) != 0) {
      append(p);
    }
  }
#line 80
  RWPRECONDITION(s.entries()==entries());
  return *this;
}

void* RWSlist::append(void* a)
{
  insertAfterLink(lastLink(), new RWPSlink(a));
  return a;
}

void RWSlist::apply(void (*ap)(void*, void*), void* x)
{
#line 95
  RWPRECONDITION(ap!=0);
  RWPSlink* pSlink = firstLink();
  while (pSlink != tailLink()) {
    (ap)(pSlink->info_, x);
    pSlink = pSlink->next();
  }
}

void RWSlist::applyReference(void (*apRef)(void*&, void*), void* x)
{
#line 107
  RWPRECONDITION(apRef!=0);
  RWPSlink* pSlink = firstLink();
  while (pSlink != tailLink()) {
    (apRef)(pSlink->info_, x);
    pSlink = pSlink->next();
  }
}

void RWSlist::clear()
{
  RWPSlink* pSlink = firstLink();
  RWPSlink* link;
  while (pSlink != tailLink()) {
    link = pSlink->next();
    delete pSlink;
    pSlink = link;
  }
  init();
}

void* RWSlist::find(bool (*tst)(void const*, void const*), const void* x) const
{
#line 133
  RWPRECONDITION(tst!=0);
  RWPSlink* pSlink = firstLink();
  while (pSlink != tailLink()) {
    if ((tst)(pSlink->info_, x)) return pSlink->info_;
    pSlink = pSlink->next();
  }
  return 0;
}

void* RWSlist::findReference(const void* x) const
{
  RWPSlink* pSlink = firstLink();
  while (pSlink != tailLink()) {
    if (pSlink->info_ == x) return pSlink->info_;
    pSlink = pSlink->next();
  }
  return 0;
}

size_t RWSlist::index(bool (*tst)(void const*, void const*), const void* x) const
{
#line 160
  RWPRECONDITION(tst!=0);
  size_t i = 0;
  RWPSlink* pSlink = firstLink();
  while (pSlink != tailLink()) {
    if ((tst)(pSlink->info_, x)) return i;
    pSlink = pSlink->next();
    i++;
  }
  return -1;
}

void* RWSlist::insertAfter(int i, void* a)
{
#line 179
  RWPRECONDITION(i >= 0 && 2147483647 > entries() && i < (int)entries());
  RWIsvSlist::insertAfterLink((RWPSlink*)RWIsvSlist::at(i), new RWPSlink(a));
  return a;
}

void* RWSlist::insertAt(size_t i, void* a)
{
#line 189
  RWPRECONDITION(i<=entries());
  RWIsvSlist::insertAt(i, new RWPSlink(a));
  return a;
}

size_t RWSlist::occurrencesOf(bool (*tst)(void const*, void const*), const void* x) const
{
#line 197
  RWPRECONDITION(tst!=0);
  size_t i = 0;
  RWPSlink* next = firstLink();
  while (next != tailLink()) {
    if ((tst)(next->info_, x)) i++;
    next = next->next();
  }
  return i;
}

size_t RWSlist::occurrencesOfReference(const void* x) const
{
  size_t i = 0;
  RWPSlink* next = firstLink();
  while (next != tailLink()) {
    if (x == next->info_) i++;
    next = next->next();
  }
  return i;
}

void* RWSlist::prepend(void* a)
{
  insertAfterLink(headLink(), new RWPSlink(a));
  return a;
}

void* RWSlist::remove(bool (*tst)(void const*, void const*), const void* x)
{
#line 236
  RWPRECONDITION(tst!=0);
  RWPSlink* pSlink = headLink();
  while (pSlink != lastLink()) {
    if ((tst)(pSlink->next()->info_, x)) return RWSlist::peel(removeRight(pSlink));
    pSlink = pSlink->next();
  }
  return 0;
}

void* RWSlist::removeReference(const void* x)
{
  RWPSlink* pSlink = headLink();
  while (pSlink != lastLink()) {
    if (pSlink->next()->info_ == x) return RWSlist::peel(removeRight(pSlink));
    pSlink = pSlink->next();
  }
  return 0;
}

void* RWSlist::peel(RWPSlink* pSlink)
{
  if (!pSlink) return 0;
  void* p = (void *)pSlink->info_;
  delete pSlink;
  return p;
}
