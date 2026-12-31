#include "rw/idlist.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/toolerr.h"

RWIsvDlist::RWIsvDlist(RWIsvDlink* a)
{
#line 145
  RWPRECONDITION2(a!=0, "RWIsvDlist::RWIsvDlist(RWIsvDlink*): Attempt to construct with nil pointer");
#line 146
  RWPRECONDITION2(a->next_==0, "RWIsvDlist::RWIsvDlist(RWIsvDlink*): Attempt to add intrusive link to more than one list");
  tail_.prev_ = a;
  head_.next_ = a;
  a->next_ = tail_.next_ = &tail_;
  a->prev_ = head_.prev_ = &head_;
  nitems_ = 1;
}

RWIsvDlink* RWIsvDlist::at(size_t i) const
{
  if (i >= entries()) {
    if (i == -1) {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_NPOSINDEX)));
    } else {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_INDEXERR, i, entries())));
    }
  }
  RWIsvDlink* dlink = head_.next_;
  while (i--) {
    dlink = dlink->next_;
  }
  return dlink;
}

void RWIsvDlist::clear()
{
#ifdef RWDEBUG
  RWIsvDlink* dlink = first();
  while (dlink) dlink = dlink->clear();
#endif
  init();
}

bool RWIsvDlist::containsReference(const RWIsvDlink* a) const
{
#line 195
  RWPRECONDITION2(a!=0, "RWIsvDlist::containsReference(const RWIsvDlink*): nil pointer");
#line 196
  RWPRECONDITION(head_.next_ != 0);
  RWIsvDlink* dlink;
  if (a) {
    dlink = head_.next_;
    while (dlink != &tail_) {
      if (dlink == a) return 1;
      dlink = dlink->next_;
    }
  }
  return 0;
}

void RWIsvDlist::insertAt(size_t n, RWIsvDlink* a)
{
#line 219
  RWPRECONDITION2(a!=0, "RWIsvDlist::insertAt(size_t,RWIsvDlink*): nil pointer");
#line 220
  RWPRECONDITION2(a->next_==0, "RWIsvDlist::insertAt(size_t,RWIsvDlink*): Attempt to add intrusive link to more than one list");
  if (n > entries()) {
    if (n == -1) {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_NPOSINDEX)));
    } else {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_INDEXERR, n, entries())));
    }
  }
  RWIsvDlink* prev = n ? at(n - 1) : &head_;
#line 233
  RWPRECONDITION(prev!=0);
  insertAfterLink(prev, a);
}

RWIsvDlink* RWIsvDlist::removeAt(size_t n)
{
  if (n >= entries()) {
    if (n == -1) {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_NPOSINDEX)));
    } else {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_INDEXERR, n, entries())));
    }
  }
  return removeReference(at(n));
}

RWIsvDlink* RWIsvDlist::removeReference(RWIsvDlink* a)
{
  if (!a) return 0;
#line 269
  RWPRECONDITION2(a != &head_ && a != &tail_, "RWIsvDlist::removeReference(RWIsvDlink*): Internal error");
  a->prev_->next_ = a->next_;
  a->next_->prev_ = a->prev_;
#ifdef RWDEBUG
  a->next_ = 0;
#endif
  nitems_--;
  return a;
}

void RWIsvDlist::init()
{
  head_.next_ = tail_.next_ = &tail_;
  head_.prev_ = tail_.prev_ = &head_;
  nitems_ = 0;
}

void RWIsvDlist::insertAfterLink(RWIsvDlink* sl, RWIsvDlink* a)
{
#line 306
  RWPRECONDITION2(sl!=0, "RWIsvDlist::insertAfterLink(RWIsvDlink*, RWIsvDlink*): Internal error: attempt to add link after nil link");
#line 307
  RWPRECONDITION2(a!=0, "RWIsvDlist::insertAfterLink(RWIsvDlink*, RWIsvDlink*): Attempt to add nil link");
#line 308
  RWPRECONDITION2(a->next_==0, "RWIsvDlist::insertAfterLink(RWIsvDlink*, RWIsvDlink*): Attempt to add intrusive link to more than one list\n(NOTE: May be caused by not defining RWDEBUG when compiling modules to be linked with debug version of library.)");
  a->next_ = sl->next_;
  a->prev_ = sl;
  sl->next_ = a;
  a->next_->prev_ = a;
  nitems_++;
}
