#include "rw/islist.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/toolerr.h"

RWIsvSlist::RWIsvSlist(RWIsvSlink* a)
{
#line 167
  RWPRECONDITION2(a!=0, "RWIsvSlist::RWIsvSlist(RWIsvSlink*): Attempt to construct with nil pointer");
#line 168
  RWPRECONDITION2(a->next_==0, "RWIsvSlist::RWIsvSlist(RWIsvSlink*): Attempt to add intrusive link to more than one list");
  last_ = a;
  head_.next_ = a;
  tail_.next_ = &tail_;
  a->next_ = tail_.next_;
  nitems_ = 1;
}

RWIsvSlink* RWIsvSlist::at(size_t i) const
{
  if (i >= entries()) {
    if (i == -1) {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_NPOSINDEX)));
    } else {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_INDEXERR, i, entries())));
    }
  }
  RWIsvSlink* slink = head_.next_;
  while (i--) {
    slink = slink->next_;
  }
  return slink;
}

void RWIsvSlist::clear()
{
#ifdef RWDEBUG
  RWIsvSlink* slink = first();
  while (slink) slink = slink->clear();
#endif
  init();
}

bool RWIsvSlist::containsReference(const RWIsvSlink* a) const
{
#line 216
  RWPRECONDITION2(a!=0, "RWIsvSlist::containsReference(const RWISvSlink*): nil pointer");
#line 217
  RWPRECONDITION(head_.next_ != 0);
  RWIsvSlink* slink;
  if (a) {
    slink = head_.next_;
    while (slink != &tail_) {
      if (slink == a) return 1;
      slink = slink->next_;
    }
  }
  return 0;
}

void RWIsvSlist::insertAt(size_t n, RWIsvSlink* a)
{
#line 240
  RWPRECONDITION2(a!=0, "RWIsvSlist::insertAt(size_t,RWIsvSlink*): nil pointer");
#line 241
  RWPRECONDITION2(a->next_==0, "RWIsvSlist::insertAt(size_t,RWIsvSlink*): Attempt to add intrusive link to more than one list");
  if (n > entries()) {
    if (n == -1) {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_NPOSINDEX)));
    } else {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_INDEXERR, n, entries())));
    }
  }
  RWIsvSlink* prev = n ? at(n - 1) : &head_;
#line 254
  RWPRECONDITION(prev!=0);
  insertAfterLink(prev, a);
}

RWIsvSlink* RWIsvSlist::removeAt(size_t n)
{
  if (n >= entries()) {
    if (n == -1) {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_NPOSINDEX)));
    } else {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_INDEXERR, n, entries())));
    }
  }
  RWIsvSlink* prev = n ? at(n - 1) : &head_;
#line 277
  RWPRECONDITION(prev!=0);
  return removeRight(prev);
}

RWIsvSlink* RWIsvSlist::removeReference(RWIsvSlink* a)
{
  if (!a) return 0;
#line 294
  RWPRECONDITION2(a != &head_ && a != &tail_, "RWIsvSlist::removeReference(RWIsvSlink*): Internal error");
  tail_.next_ = a;
  RWIsvSlink* slist = &head_;
  while (slist->next_ != a) {
    slist = slist->next_;
  }
  if (slist == &tail_) {
    a = 0;
  } else {
    slist->next_ = slist->next_->next_;
    a->next_ = 0;
    if (a == last_) last_ = slist;
    nitems_--;
  }
  tail_.next_ = &tail_;
  return a;
}

RWIsvSlink* RWIsvSlist::findLeftIsv(const RWIsvSlink* slink) const
{
#line 340
  RWPRECONDITION(head_.next_ != 0);
  const RWIsvSlink* slist;
  if (slink) {
    slist = &head_;
    while (slist->next_ != &tail_) {
      if (slist->next_ == slink) return (RWIsvSlink*)slist;
      slist = slist->next_;
    }
  }
  return 0;
}

void RWIsvSlist::init()
{
  head_.next_ = tail_.next_ = &tail_;
  last_ = &head_;
  nitems_ = 0;
}

void RWIsvSlist::insertAfterLink(RWIsvSlink* sl, RWIsvSlink* a)
{
#line 376
  RWPRECONDITION2(sl!=0, "RWIsvSlist::insertAfterLink(RWIsvSlink*, RWIsvSlink*): Internal error: attempt to add link after nil link");
#line 377
  RWPRECONDITION2(a!=0, "RWIsvSlist::insertAfterLink(RWIsvSlink*, RWIsvSlink*): Attempt to add nil link");
#line 378
  RWPRECONDITION2(a->next_==0, "RWIsvSlist::insertAfterLink(RWIsvSlink*, RWIsvSlink*): Attempt to add intrusive link to more than one list\n(NOTE: May be caused by not defining RWDEBUG when compiling modules to be linked with debug version of library.)");
  a->next_ = sl->next_;
  sl->next_ = a;
  if (sl == last_) last_ = a;
  nitems_++;
#line 385
  RWPRECONDITION(last_->next_ == &tail_);
}

RWIsvSlink* RWIsvSlist::removeRight(RWIsvSlink* prev)
{
#line 397
  RWPRECONDITION2(prev!=0, "RWIsvSlist::removeRight(RWIsvSlink*): Internal error");
#line 398
  RWPRECONDITION2(prev == &head_ || containsReference(prev), "RWIsvSlist::removeRight(RWIsvSlink*): attempt to remove link not in list");
#line 399
  RWPRECONDITION2(prev!=last_, "RWIsvSlist::removeRight(RWIsvSlink*): Attempt to remove link after last");
  if (!prev) return 0;
  RWIsvSlink* slink = prev->next_;
  prev->next_ = slink->next_;
  if (slink == last_) last_ = prev;
  nitems_--;
#ifdef RWDEBUG
  slink->next_ = 0;
#endif
  return slink;
}
