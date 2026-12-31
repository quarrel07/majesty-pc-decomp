#include "rw/btrdict.h"
#include "rw/collect.h"
#include "rw/collass.h"
#include "rw/btree.h"
#include "rw/idenset.h"
#include "rw/colclass.h"
#include "libcoll.h"

LIB_COLLECTABLE(RWBTreeDictionary, __RWBTREEDICTIONARY)

/* What operator== hands to the function called for each association. */
struct compareArgsPassed {
  const RWBTreeDictionary* dict;
  RWBoolean equal;
  compareArgsPassed(const RWBTreeDictionary* d, RWBoolean e) { dict = d; equal = e; }
};
/* The caller's function and its argument, handed through the tree's apply(). */
struct ApplyArgs {
  RWapplyKeyAndValue ap;
  void* x;
};
/* What select() hands to the function called for each association. */
struct SelectArgs {
  void* x;
  RWBoolean (*testBoth)(const RWCollectable*, const RWCollectable*, const void*);
  RWtestCollectable testKey;
  RWBTreeDictionary* dict;
};

static void testEquality(RWCollectable* k, RWCollectable* v, void* x);

static inline void applyToAssociation(RWCollectable* a, void* x)
{
  ApplyArgs* j = (ApplyArgs*)x;
  RWCollectableAssociation* collectableAssociation = (RWCollectableAssociation*)a;
  (*j->ap)(collectableAssociation->key(), collectableAssociation->value(), j->x);
}

static inline void addKeyAndValue(RWCollectable* k, RWCollectable* v, void* x)
{
  ((RWCollection*)x)->insert(k);
  ((RWCollection*)x)->insert(v);
}

static inline void addSelected(RWCollectable* k, RWCollectable* v, void* x)
{
  SelectArgs* j = (SelectArgs*)x;
  if (j->testKey) {
    if ((*j->testKey)(k, j->x)) j->dict->insertKeyAndValue(k, v);
  } else if (j->testBoth && (*j->testBoth)(k, v, j->x)) j->dict->insertKeyAndValue(k, v);
}

RWBTreeDictionary::RWBTreeDictionary()
{
}

RWBTreeDictionary::RWBTreeDictionary(const RWBTreeDictionary& btrdict)
{
#line 157
  RWPRECONDITION(entries()==0);
  btrdict.copyContentsTo(this);
#line 159
  RWPRECONDITION(entries()==btrdict.entries());
}

void RWBTreeDictionary::operator=(const RWBTreeDictionary& btrdict)
{
  clear();
  btrdict.copyContentsTo(this);
#line 170
  RWPRECONDITION(entries()==btrdict.entries());
}

RWBTreeDictionary::~RWBTreeDictionary()
{
  RWBTreeDictionary::clear();
}

bool RWBTreeDictionary::operator==(const RWBTreeDictionary& other) const
{
  if (entries() != other.entries()) return 0;
  compareArgsPassed x(&other, TRUE);
  ((RWBTreeDictionary*)this)->applyToKeyAndValue(testEquality, &x);
  return x.equal;
}

static void testEquality(RWCollectable* k, RWCollectable* v, void* x)
{
#line 195
  RWPRECONDITION(0 != k);
  compareArgsPassed* result = (compareArgsPassed*)x;
  RWCollectable* c;
  RWCollectable* item;
  if (result->equal) {
    item = result->dict->findKeyAndValue(k, c);
    if (!item) result->equal = FALSE;
    else result->equal = (c && v && v->isEqual(c)) || (!c && !v);
  }
}

void RWBTreeDictionary::applyToKeyAndValue(RWapplyKeyAndValue ap, void* x)
{
#line 247
  RWPRECONDITION2(ap!=0, "RWBTreeDictionary::applyToKeyAndValue(RWapplyKeyAndValue ap, void* x): nil function pointer");
  ApplyArgs p;
  p.x = x;
  p.ap = ap;
  RWBTree::apply(applyToAssociation, &p);
}

void RWBTreeDictionary::clear()
{
  RWBTree::apply(rwDestroy, 0);
  RWBTree::clear();
}

void RWBTreeDictionary::clearAndDestroy()
{
  RWIdentitySet identitySet(entries() >> 2);
  applyToKeyAndValue(addKeyAndValue, &identitySet);
  identitySet.clearAndDestroy();
  clear();
}

RWCollectable* RWBTreeDictionary::find(const RWCollectable* key) const
{
#line 286
  RWPRECONDITION2(key!=0, "RWBTreeDictionary::find(const RWCollectable* key) const: nil pointer");
  RWCollectable* c = RWBTree::find(key);
  return c ? ((RWCollectableAssociation*)c)->key() : 0;
}

RWCollectable* RWBTreeDictionary::findKeyAndValue(const RWCollectable* key, RWCollectable*& value) const
{
#line 297
  RWPRECONDITION2(key!=0, "RWBTreeDictionary::findKeyAndValue(const RWCollectable*, RWCollectable*& ) const: nil pointer");
  RWCollectable* c = RWBTree::find(key);
  RWCollectable* item;
  if (c) {
    item = ((RWCollectableAssociation*)c)->key();
    value = ((RWCollectableAssociation*)c)->value();
  } else {
    item = 0;
    value = 0;
  }
  return item;
}

RWCollectable* RWBTreeDictionary::findValue(const RWCollectable* key) const
{
#line 318
  RWPRECONDITION2(key!=0, "RWBTreeDictionary::findValue(const RWCollectable* key) const: nil pointer");
  RWCollectable* c = RWBTree::find(key);
  return c ? ((RWCollectableAssociation*)c)->value() : 0;
}

RWCollectable* RWBTreeDictionary::findValue(const RWCollectable* key, RWCollectable* a) const
{
#line 330
  RWPRECONDITION2(key!=0, "RWBTreeDictionary::findValue(const RWCollectable* , RWCollectable* ) const: nil pointer");
  RWCollectable* c = RWBTree::find(key);
  return c ? ((RWCollectableAssociation*)c)->value(a) : 0;
}

RWCollectable* RWBTreeDictionary::insertKeyAndValue(RWCollectable* key, RWCollectable* val)
{
#line 342
  RWPRECONDITION2(key!=0, "RWBTreeDictionary::insertKeyAndValue(RWCollectable* key, RWCollectable* val): nil pointer");
  RWCollectable* c = 0;
  RWCollectableAssociation* collectableAssociationNew = new RWCollectableAssociation(key, val);
  RW_TRYSTART
  RWCollectable* obj = RWBTree::insert(collectableAssociationNew);
  if (collectableAssociationNew != obj) delete collectableAssociationNew;
  else c = key;
  RW_TRYEND(delete collectableAssociationNew)
  return c;
}

bool RWBTreeDictionary::isEqual(const RWCollectable* a) const
{
  if (a->isA() != 32772) return 0;
  return operator==(*(const RWBTreeDictionary*)a);
}

RWCollectable* RWBTreeDictionary::remove(const RWCollectable* key)
{
#line 371
  RWPRECONDITION2(key!=0, "RWBTreeDictionary::remove(const RWCollectable* key): nil pointer");
  RWCollectable* c = RWBTree::remove(key);
  RWCollectable* item;
  if (c) {
    item = ((RWCollectableAssociation*)c)->key();
    delete c;
  } else {
    item = 0;
  }
  return item;
}

void RWBTreeDictionary::removeAndDestroy(const RWCollectable* key)
{
#line 389
  RWPRECONDITION2(key!=0, "RWBTreeDictionary::removeAndDestroy(const RWCollectable* key): nil pointer");
  RWCollectable* c = RWBTree::remove(key);
  RWCollectable* obj;
  RWCollectable* item;
  if (c) {
    obj = ((RWCollectableAssociation*)c)->key();
    item = ((RWCollectableAssociation*)c)->value();
    if (obj != item) {
      delete obj;
      delete item;
    } else {
      delete obj;
    }
    delete c;
  }
}

RWCollectable* RWBTreeDictionary::removeKeyAndValue(const RWCollectable* key, RWCollectable*& value)
{
#line 413
  RWPRECONDITION2(key!=0, "RWBTreeDictionary::removeKeyAndValue(const RWCollectable*, RWCollectable*&): nil pointer");
  RWCollectable* c = RWBTree::remove(key);
  RWCollectable* item;
  if (c) {
    item = ((RWCollectableAssociation*)c)->key();
    value = ((RWCollectableAssociation*)c)->value();
    delete c;
  } else {
    item = 0;
    value = 0;
  }
  return item;
}

RWCollection* RWBTreeDictionary::select(RWtestCollectable t, void* x) const
{
#line 452
  RWPRECONDITION(t!=0);
  SelectArgs p;
  p.x = x;
  p.testKey = t;
  p.testBoth = 0;
  p.dict = new RWBTreeDictionary;
  RW_TRYSTART ((RWBTreeDictionary*)this)->applyToKeyAndValue(addSelected, &p);
  RW_TRYEND(delete p.dict; p.dict = 0)
  return p.dict;
}

RWCollection* RWBTreeDictionary::select(RWBoolean (*t)(const RWCollectable*, const RWCollectable*, const void*), void* x) const
{
#line 469
  RWPRECONDITION(t!=0);
  SelectArgs p;
  p.x = x;
  p.testKey = 0;
  p.testBoth = t;
  p.dict = new RWBTreeDictionary;
  RW_TRYSTART ((RWBTreeDictionary*)this)->applyToKeyAndValue(addSelected, &p);
  RW_TRYEND(delete p.dict; p.dict = 0)
  return p.dict;
}
