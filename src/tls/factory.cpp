#include "rw/factory.h"
#include "rw/mutex.h"
#include "rw/collect.h"
#include "rw/stringid.h"
#include "rw/rwset.h"
#include "rw/colclass.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/mempool.h"
#include "rw/toolerr.h"

RWCollectable* rwCreateFromDLLFactory(RWClassID id);
RWCollectable* rwCreateFromDLLFactory(RWStringID sid);
RWStringID rwStringIDFromDLLFactory(RWClassID id);
RWClassID rwClassIDFromDLLFactory(RWStringID sid);

/* What the factory keeps: a creator, to be found by class number or by name. */
struct RWExport RWClassIDAssociation : public RWCollectable
{
  RWClassID classID_;
  RWuserCreator creator_;
  RWStringID stringID_;

  RWClassIDAssociation(RWuserCreator, RWClassID, RWStringID);
  virtual unsigned hash() const { return classID_; }
  virtual RWClassID isA() const { return __RWCLASSIDASSOCIATION; }
  virtual RWBoolean isEqual(const RWCollectable* c) const
  {
    if (isA() == c->isA()) return classID_ == ((const RWClassIDAssociation*)c)->classID_;
    return FALSE;
  }
  RW_DECLARE_HOME(RWClassIDAssociation)
};

static RWMutex factLock(RWMutex::staticCtor);

RWClassIDAssociation::RWClassIDAssociation(RWuserCreator uc, RWClassID id, RWStringID sid)
  : classID_(id), creator_(uc), stringID_(sid)
{
}

struct RWExport RWStringIDAssociation : public RWCollectable
{
  RWClassID classID_;
  RWuserCreator creator_;
  RWStringID stringID_;

  RWStringIDAssociation(RWuserCreator, RWStringID, RWClassID);
  virtual unsigned hash() const { return stringID_.hash(); }
  virtual RWClassID isA() const { return __RWSTRINGIDASSOCIATION; }
  virtual RWBoolean isEqual(const RWCollectable* c) const
  {
    if (isA() == c->isA()) return RWStringID(stringID_) == RWStringID(((const RWStringIDAssociation*)c)->stringID_);
    return FALSE;
  }
  RW_DECLARE_HOME(RWStringIDAssociation)
};

RWStringIDAssociation::RWStringIDAssociation(RWuserCreator uc, RWStringID sid, RWClassID id)
  : classID_(id), creator_(uc), stringID_(sid)
{
}

RW_DEFINE_HOME(RWClassIDAssociation)

RW_DEFINE_HOME(RWStringIDAssociation)

RWFactory::RWFactory()
{
}

RWFactory::~RWFactory()
{
  RWGuard guard(factLock);
  RWSet::clearAndDestroy();
}

void RWFactory::addFunction(RWuserCreator uc, RWClassID id)
{
  addFunction(uc, id, RWStringID("NoID"));
}

void RWFactory::addFunction(RWuserCreator uc, RWClassID id, RWStringID sid)
{
  RWGuard guard(factLock);
  RWClassIDAssociation* ca = new RWClassIDAssociation(uc, id, sid);
  RWStringIDAssociation* sa = new RWStringIDAssociation(uc, sid, id);
  RW_TRYSTART
    if (insert(ca) != ca) delete ca;
  RW_TRYEND(delete ca)
  RW_TRYSTART
    if (insert(sa) != sa) delete sa;
  RW_TRYEND(delete sa)
}

void RWFactory::removeFunction(RWClassID id)
{
  RWGuard guard(factLock);
  RWClassIDAssociation ca(0, id, RWStringID(""));
  removeAndDestroy(&ca);
}

void RWFactory::removeFunction(RWStringID sid)
{
  RWGuard guard(factLock);
  RWStringIDAssociation sa(0, sid, 0);
  removeAndDestroy(&sa);
}

RWuserCreator RWFactory::getFunction(RWClassID id) const
{
#ifdef RWDEBUG
  if (id == __RWCOLLECTABLE || id == __RWCOLLECTION || id == __RWSEQUENCEABLE)
    RWTHROW(RWInternalErr(RWMessage(RWTOOL_CRABS, id, id)));
#endif
  RWGuard guard(factLock);
  RWClassIDAssociation ca(0, id, RWStringID(""));
  RWClassIDAssociation* a = (RWClassIDAssociation*)find(&ca);
  return a ? a->creator_ : 0;
}

RWuserCreator RWFactory::getFunction(RWStringID sid) const
{
#ifdef RWDEBUG
  if (sid == "__RWCOLLECTABLE" || sid == "__RWCOLLECTION" || sid == "__RWSEQUENCEABLE")
    RWTHROW(RWInternalErr(RWMessage(RWTOOL_CRABSS, sid.data())));
#endif
  RWGuard guard(factLock);
  RWStringIDAssociation sa(0, sid, __RWUNKNOWN);
  RWStringIDAssociation* a = (RWStringIDAssociation*)find(&sa);
  return a ? a->creator_ : 0;
}

RWCollectable* RWFactory::create(RWClassID id) const
{
  RWuserCreator uc = getFunction(id);
  return uc ? uc() : rwnil;
}

RWCollectable* RWFactory::create(RWStringID sid) const
{
  RWuserCreator uc = getFunction(sid);
  return uc ? uc() : rwnil;
}

RWStringID RWFactory::getStringID(RWClassID id) const
{
  RWClassIDAssociation ca(0, id, RWStringID(""));
  RWClassIDAssociation* as = (RWClassIDAssociation*)find(&ca);
  if (as) return as->stringID_;
  return RWStringID();
}

RWClassID RWFactory::getClassID(RWStringID sid) const
{
  RWStringIDAssociation sa(0, sid, 0);
  RWStringIDAssociation* as = (RWStringIDAssociation*)find(&sa);
  if (as) return as->classID_;
  return __RWUNKNOWN;
}

static RWMutex theFactoryLock(RWMutex::staticCtor);
static RWFactory* theFactory;

RWFactory* getRWFactory()
{
  RWGuard guard(theFactoryLock);
  if (!theFactory) theFactory = new RWFactory;
  return theFactory;
}

void rwDeleteFactory()
{
  RWGuard guard(theFactoryLock);
  delete theFactory;
  theFactory = 0;
}

void rwexport rwAddToFactory(RWuserCreator uc, RWClassID id)
{
  RWFactory* f = getRWFactory();
  if (f) f->addFunction(uc, id, RWStringID("No_RWStringID"));
}

void rwexport rwAddToFactory(RWuserCreator uc, RWClassID id, RWStringID sid)
{
  RWFactory* f = getRWFactory();
  if (f) f->addFunction(uc, id, sid);
}

RWCollectable* rwCreateFromFactory(RWClassID id)
{
  RWCollectable* c = 0;
  RWFactory* fs = getRWFactory();
  if (fs) c = fs->create(id);
  if (!c) c = rwCreateFromDLLFactory(id);
  return c;
}

RWCollectable* rwCreateFromFactory(RWStringID sid)
{
  RWCollectable* c = 0;
  RWFactory* fs = getRWFactory();
  if (fs) c = fs->create(sid);
  if (!c) c = rwCreateFromDLLFactory(sid);
  return c;
}

void rwexport rwRemoveFromFactory(RWClassID id)
{
  RWFactory* f = getRWFactory();
  if (f) {
    f->removeFunction(id);
    if (f->isEmpty()) {
      rwDeleteFactory();
      RWMemoryPool::releaseCachedMemory();
    }
  }
}

void rwexport rwRemoveFromFactory(RWStringID sid)
{
  RWFactory* f = getRWFactory();
  if (f) {
    f->removeFunction(sid);
    if (f->isEmpty()) {
      rwDeleteFactory();
      RWMemoryPool::releaseCachedMemory();
    }
  }
}

RWStringID rwGetStringID(RWClassID id)
{
  RWStringID sid;
  RWFactory* f = getRWFactory();
  if (f) sid = f->getStringID(id);
  if (RWStringID() == sid) sid = rwStringIDFromDLLFactory(id);
  return sid;
}

RWClassID rwGetClassID(RWStringID sid)
{
  RWClassID id;
  RWFactory* f = getRWFactory();
  if (f) id = f->getClassID(sid);
  if (id == __RWUNKNOWN) id = rwClassIDFromDLLFactory(sid);
  return id;
}
