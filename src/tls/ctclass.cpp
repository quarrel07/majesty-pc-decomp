#include "rw/colclass.h"
#include "rw/vstream.h"
#include "rw/collect.h"
#include "rw/rwfile.h"
#include "rw/idenset.h"

size_t RWCollection::DEFAULT_CAPACITY =
#include "10076b30.h"
;
size_t RWCollection::DEFAULT_RESIZE =
#include "10076b34.h"
;


static void addStoreSize(RWCollectable* c, void* x)
{
  *(RWspace*)x += c->recursiveStoreSize();
}

static void insertInto(RWCollectable* c, void* x)
{
  ((RWCollection*)x)->insert(c);
}

static void removeFrom(RWCollectable* c, void* x)
{
  ((RWCollection*)x)->remove(c);
}

static void insertCopyInto(RWCollectable* c, void* x)
{
  ((RWCollection*)x)->insert(c->copy());
}

struct SelectRecord {
  RWtestCollectable test_;
  RWCollection* found_;
  void* x_;
};

static void insertIfTrue(RWCollectable* c, void* x)
{
  SelectRecord* rec = (SelectRecord*)x;
  if ((*rec->test_)(c, rec->x_)) rec->found_->insert(c);
}

RWvistream& operator>>(RWvistream& strm, RWCollection*& val)
{
  RWCollectable* c = 0;
  RW_TRYSTART RWCollectable::tryRecursiveRestore(strm, c);
  RW_TRYEND(val = (RWCollection*)c) val = (RWCollection*)c;
  return strm;
}

RWFile& operator>>(RWFile& file, RWCollection*& val)
{
  RWCollectable* c = 0;
  RW_TRYSTART RWCollectable::tryRecursiveRestore(file, c);
  RW_TRYEND(val = (RWCollection*)c) val = (RWCollection*)c;
  return file;
}

void rwDestroy(RWCollectable* a, void* x)
{
  if (a != getRWNilCollectable()) delete a;
}

RWCollection::~RWCollection()
{
}

void RWCollection::clearAndDestroy()
{
  RWIdentitySet identitySet(entries() >> 2);
  identitySet += *this;
  identitySet.clearAndDestroy();
  clear();
}

bool RWCollection::contains(const RWCollectable* a) const
{
  return find(a) != 0;
}

void RWCollection::removeAndDestroy(const RWCollectable* a)
{
  RWCollectable* c = remove(a);
  delete c;
}

RWspace RWCollection::binaryStoreSize() const
{
  RWspace count = sizeof(int);
  ((RWCollection*)this)->apply(addStoreSize, &count);
  return count;
}

void RWCollection::operator+=(const RWCollection& c)
{
  ((RWCollection&)c).apply(insertInto, this);
}

void RWCollection::operator-=(const RWCollection& c)
{
  ((RWCollection&)c).apply(removeFrom, this);
}

void RWCollection::addContentsTo(RWCollection* collection) const
{
#line 149
  RWPRECONDITION(collection!=0);
  ((RWCollection*)this)->apply(insertInto, collection);
}

void RWCollection::copyContentsTo(RWCollection* collection) const
{
#line 157
  RWPRECONDITION(collection!=0);
  ((RWCollection*)this)->apply(insertCopyInto, collection);
}

RWCollection* RWCollection::select(RWtestCollectable tstFun, void* x) const
{
#line 178
  RWPRECONDITION(tstFun!=0);
  SelectRecord rec;
  rec.x_ = x;
  rec.test_ = tstFun;
  rec.found_ = (RWCollection*)newSpecies();
  RW_TRYSTART
    ((RWCollection*)this)->apply(insertIfTrue, &rec);
  RW_TRYEND(delete rec.found_; rec.found_ = 0)
  return rec.found_;
}
