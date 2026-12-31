#include "rw/hashdict.h"
#include "rw/rwset.h"
#include "rw/collect.h"
#include "rw/collass.h"
#include "rw/idenset.h"
#include "rw/colclass.h"
#include "rw/slist.h"
#include "rw/hashtab.h"
#include "libcoll.h"
LIB_COLLECTABLE(RWHashDictionary, __RWHASHDICTIONARY)

/* What select() hands to the function called for each association. */
struct SelectArgs {
  void* x;
  RWBoolean (*testBoth)(const RWCollectable*, const RWCollectable*, const void*);
  RWtestCollectable testKey;
  RWHashDictionary* dict;
};

static inline void addSelected(RWCollectable* k, RWCollectable* v, void* x)
{
  SelectArgs* j = (SelectArgs*)x;
  if (j->testKey) {
    if ((*j->testKey)(k, j->x)) j->dict->insertKeyAndValue(k, v);
  } else if (j->testBoth && (*j->testBoth)(k, v, j->x)) j->dict->insertKeyAndValue(k, v);
}

static inline void copyAssociation(void*& a, void*)
{
  a = ((RWCollectable*)a)->copy();
}
#include "rw/slistcol.h"

RWHashDictionary::RWHashDictionary(size_t N) : RWSet(N)
{
}

RWHashDictionary::~RWHashDictionary()
{
  RWHashDictionary::clear();
}

RWHashDictionary::RWHashDictionary(const RWHashDictionary& d) : RWSet(0)
{
#line 188
  RWPRECONDITION(entries()==0);
  d.copyContentsTo(this);
#line 190
  RWPRECONDITION(entries()==d.entries());
}

void RWHashDictionary::operator=(const RWHashDictionary& d)
{
  clear();
  d.copyContentsTo(this);
#line 201
  RWPRECONDITION(entries()==d.entries());
}

bool RWHashDictionary::operator<=(const RWHashDictionary& other) const
{
  if (entries() > other.entries()) return 0;
  RWHashDictionaryIterator hashDictionaryIterator((RWHashDictionary&)*this);
  RWCollectable* item;
  RWCollectable* c;
  while ((item = hashDictionaryIterator()) != 0) {
    if (!other.findKeyAndValue(item, c)) return 0;
    if (!hashDictionaryIterator.value()->isEqual(c)) return 0;
  }
  return 1;
}

bool RWHashDictionary::operator==(const RWHashDictionary& other) const
{
  return nitems_ == other.nitems_ && operator<=(other);
}

void RWHashDictionary::applyToKeyAndValue(RWapplyKeyAndValue ap, void* x)
{
#line 251
  RWPRECONDITION(ap!=0);
  RWSetIterator it(*this);
  RWCollectable* c;
  while ((c = it()) != 0) {
    (ap)(((RWCollectableAssociation*)c)->key(), ((RWCollectableAssociation*)c)->value(), x);
  }
}

void RWHashDictionary::clear()
{
  RWSet::clearAndDestroy();
}

void RWHashDictionary::clearAndDestroy()
{
  RWIdentitySet identitySet(entries() >> 2);
  RWHashDictionaryIterator it(*this);
  RWCollectable* c;
  while ((c = it()) != 0) {
    identitySet.insert(c);
    identitySet.insert(it.value());
  }
  identitySet.clearAndDestroy();
  clear();
}

RWCollectable* RWHashDictionary::find(const RWCollectable* a) const
{
  RWCollectableAssociation* collectableAssociation = findAssociation(a);
  return collectableAssociation ? collectableAssociation->key() : 0;
}

RWCollectable* RWHashDictionary::findKeyAndValue(const RWCollectable* key, RWCollectable*& value) const
{
  RWCollectableAssociation* collectableAssociation = findAssociation(key);
  RWCollectable* obj;
  if (collectableAssociation) {
    obj = collectableAssociation->key();
    value = collectableAssociation->value();
  } else {
    obj = 0;
    value = 0;
  }
  return obj;
}

RWCollectable* RWHashDictionary::findValue(const RWCollectable* a) const
{
  RWCollectableAssociation* collectableAssociation = findAssociation(a);
  return collectableAssociation ? collectableAssociation->value() : 0;
}

RWCollectable* RWHashDictionary::findValue(const RWCollectable* a, RWCollectable* a2) const
{
  RWCollectableAssociation* collectableAssociation = findAssociation(a);
  return collectableAssociation ? collectableAssociation->value(a2) : 0;
}

RWCollectable* RWHashDictionary::insertKeyAndValue(RWCollectable* key, RWCollectable* value)
{
  RWCollectableAssociation* collectableAssociation = newAssociation(key, value);
  RWCollectable* obj = RWSet::insert(collectableAssociation);
  if (collectableAssociation != obj) {
    delete collectableAssociation;
    return 0;
  }
  return key;
}

bool RWHashDictionary::isEqual(const RWCollectable* a) const
{
  if (a->isA() != 32802) return 0;
  return operator==(*(const RWHashDictionary*)a);
}

RWCollection* RWHashDictionary::select(RWtestCollectable t, void* x) const
{
#line 385
  RWPRECONDITION(t!=0);
  SelectArgs p;
  p.x = x;
  p.testKey = t;
  p.testBoth = 0;
  p.dict = new RWHashDictionary;
  RW_TRYSTART ((RWHashDictionary*)this)->applyToKeyAndValue(addSelected, &p);
  RW_TRYEND(delete p.dict; p.dict = 0)
  return p.dict;
}

RWCollection* RWHashDictionary::select(RWBoolean (*t)(const RWCollectable*, const RWCollectable*, const void*), void* x) const
{
#line 402
  RWPRECONDITION(t!=0);
  SelectArgs p;
  p.x = x;
  p.testKey = 0;
  p.testBoth = t;
  p.dict = new RWHashDictionary;
  RW_TRYSTART ((RWHashDictionary*)this)->applyToKeyAndValue(addSelected, &p);
  RW_TRYEND(delete p.dict; p.dict = 0)
  return p.dict;
}

RWCollectable* RWHashDictionary::remove(const RWCollectable* key)
{
  RWCollectableAssociation* collectableAssociation = removeAssociation(key);
  RWCollectable* obj;
  if (collectableAssociation) {
    obj = collectableAssociation->key();
    delete collectableAssociation;
  } else {
    obj = 0;
  }
  return obj;
}

void RWHashDictionary::removeAndDestroy(const RWCollectable* a)
{
  RWCollectableAssociation* collectableAssociationNew = removeAssociation(a);
  RWCollectable* item;
  RWCollectable* c;
  if (collectableAssociationNew) {
    item = collectableAssociationNew->key();
    c = collectableAssociationNew->value();
    if (item != c) {
      delete item;
      delete c;
    } else {
      delete item;
    }
    delete collectableAssociationNew;
  }
}

RWCollectable* RWHashDictionary::removeKeyAndValue(const RWCollectable* key, RWCollectable*& value)
{
  RWCollectableAssociation* collectableAssociation = removeAssociation(key);
  RWCollectable* obj;
  if (collectableAssociation) {
    obj = collectableAssociation->key();
    value = collectableAssociation->value();
    delete collectableAssociation;
  } else {
    obj = 0;
    value = 0;
  }
  return obj;
}

void RWHashDictionary::copyAssociations()
{
  for (size_t i = 0; i < buckets(); i++) {
    if (table_(i)) table_(i)->applyReference(copyAssociation, 0);
  }
}

RWCollectableAssociation* RWHashDictionary::findAssociation(const RWCollectable* key) const
{
  return (RWCollectableAssociation*)RWHashTable::find(key);
}

RWCollectableAssociation* RWHashDictionary::newAssociation(RWCollectable* a, RWCollectable* a2) const
{
  return new RWCollectableAssociation(a, a2);
}

RWCollectableAssociation* RWHashDictionary::removeAssociation(const RWCollectable* key)
{
  return (RWCollectableAssociation*)RWHashTable::remove(key);
}
