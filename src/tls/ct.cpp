#include "rw/collect.h"
#include "rw/mutex.h"
#include "rw/vstream.h"
#include "rw/rwfile.h"

static RWMutex idLock(RWMutex::staticCtor);

unsigned short RWCollectable::nextAtom()
{
  idLock.acquire();
#line 129
  RWPRECONDITION(RWCollectable::currentAtom_ < atomTop-atomBottom);
  unsigned short val = RWCollectable::atomBottom + RWCollectable::currentAtom_;
  RWCollectable::currentAtom_++;
  idLock.release();
  return val;
}

RWCollectable* RWCollectable::copy() const
{
  return new RWCollectable(*this);
}

unsigned short RWCollectable::isA() const
{
  return 32775;
}

unsigned short RWCollectable::classIsA()
{
  return 32775;
}

RWCollectable* RWCollectable::newSpecies() const
{
  return new RWCollectable;
}

RWvistream& operator>>(RWvistream& strm, RWCollectable*& val)
{
  RWCollectable* c = 0;
  RW_TRYSTART RWCollectable::tryRecursiveRestore(strm, c);
  RW_TRYEND(val = c) val = c;
  return strm;
}

RWFile& operator>>(RWFile& file, RWCollectable*& val)
{
  RWCollectable* c = 0;
  RW_TRYSTART RWCollectable::tryRecursiveRestore(file, c);
  RW_TRYEND(val = c) val = c;
  return file;
}

RWCollectable::RWCollectable()
{
}

RWCollectable::~RWCollectable()
{
}

unsigned long RWCollectable::binaryStoreSize() const
{
  return 0;
}

size_t RWCollectable::hash() const
{
  return RWhashAddress(this);
}

bool RWCollectable::isAtom(unsigned short id)
{
  if ((id) < RWCollectable::atomBottom || (id) > RWCollectable::atomTop) return 0;
#line 153
  RWPRECONDITION(id - atomBottom < RWCollectable::currentAtom_);
  return 1;
}

bool RWCollectable::isEqual(const RWCollectable* a) const
{
  return this == a;
}

int RWCollectable::compareTo(const RWCollectable* a) const
{
  return this == a ? 0 : (this > a ? 1 : -1);
}

bool rwIsEqualFun(const void* a, const void* x)
{
#line 169
  RWPRECONDITION(a!=0);
  return ((const RWCollectable*)a)->isEqual((const RWCollectable*)x);
}

RWClassID RWCollectable::myAtom =
#include "10076b28.h"
;
RWClassID RWCollectable::currentAtom_;
const RWClassID RWCollectable::atomBottom =
#include "1004df84.h"
;
const RWClassID RWCollectable::atomTop =
#include "1004df86.h"
;
const long RWCollectable::tool6Magic =
#include "1004df88.h"
;
const RWClassID RWCollectable::dupStridMarker =
#include "1004df8c.h"
;
const RWClassID RWCollectable::stridMarker =
#include "1004df8e.h"
;
const RWClassID RWCollectable::fileRefFlag =
#include "1004df90.h"
;
