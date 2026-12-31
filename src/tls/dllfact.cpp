#include "rw/collect.h"
#include "rw/colclass.h"
#include "rw/bintree.h"
#include "rw/btree.h"
#include "rw/btrdict.h"
#include "rw/collass.h"
#include "rw/colldate.h"
#include "rw/collint.h"
#include "rw/collstr.h"
#include "rw/colltime.h"
#include "rw/dlistcol.h"
#include "rw/hashdict.h"
#include "rw/hashtab.h"
#include "rw/idendict.h"
#include "rw/idenset.h"
#include "rw/ordcltn.h"
#include "rw/rwset.h"
#include "rw/slistcol.h"
#include "rw/queuecol.h"
#include "rw/rwbag.h"
#include "rw/sortvec.h"
#include "rw/stackcol.h"
#include "rw/stringid.h"

__declspec(dllexport) RWCollectable* rwCreateFromDLLFactory(RWClassID id)
{
  RWCollectable* ret;
  switch (id) {
    case __RWBAG: ret = new RWBag(RWCollection::DEFAULT_CAPACITY); break;
    case __RWBINARYTREE: ret = new RWBinaryTree; break;
    case __RWBTREE: ret = new RWBTree; break;
    case __RWBTREEDICTIONARY: ret = new RWBTreeDictionary; break;
    case __RWCOLLECTABLE: ret = new RWCollectable; break;
    case __RWCOLLECTABLEASSOCIATION: ret = new RWCollectableAssociation; break;
    case __RWCOLLECTABLEIDASSOCIATION: ret = new RWCollectableIDAssociation; break;
    case __RWCOLLECTABLEDATE: ret = new RWCollectableDate; break;
    case __RWCOLLECTABLEINT: ret = new RWCollectableInt; break;
    case __RWCOLLECTABLESTRING: ret = new RWCollectableString; break;
    case __RWCOLLECTABLETIME: ret = new RWCollectableTime; break;
    case __RWDLISTCOLLECTABLES: ret = new RWDlistCollectables; break;
    case __RWHASHDICTIONARY: ret = new RWHashDictionary(RWCollection::DEFAULT_CAPACITY); break;
    case __RWHASHTABLE: ret = new RWHashTable(RWCollection::DEFAULT_CAPACITY); break;
    case __RWIDENTITYDICTIONARY: ret = new RWIdentityDictionary(RWCollection::DEFAULT_CAPACITY); break;
    case __RWIDENTITYSET: ret = new RWIdentitySet(RWCollection::DEFAULT_CAPACITY); break;
    case __RWORDERED: ret = new RWOrdered(RWCollection::DEFAULT_CAPACITY); break;
    case __RWSET: ret = new RWSet(RWCollection::DEFAULT_CAPACITY); break;
    case __RWSLISTCOLLECTABLES: ret = new RWSlistCollectables; break;
    case __RWSLISTCOLLECTABLESQUEUE: ret = new RWSlistCollectablesQueue; break;
    case __RWSLISTCOLLECTABLESSTACK: ret = new RWSlistCollectablesStack; break;
    case __RWSORTEDVECTOR: ret = new RWSortedVector(RWCollection::DEFAULT_CAPACITY); break;
    default: ret = 0;
  }
  return ret;
}

__declspec(dllexport) RWStringID rwStringIDFromDLLFactory(RWClassID id)
{
  RWStringID ret;
  switch (id) {
    case __RWBAG: ret = RWStringID("RWBag"); break;
    case __RWBINARYTREE: ret = RWStringID("RWBinaryTree"); break;
    case __RWBTREE: ret = RWStringID("RWBTree"); break;
    case __RWBTREEDICTIONARY: ret = RWStringID("RWBTreeDictionary"); break;
    case __RWCOLLECTABLE: ret = RWStringID("RWCollectable"); break;
    case __RWCOLLECTABLEASSOCIATION: ret = RWStringID("RWCollectableAssociation"); break;
    case __RWCOLLECTABLEIDASSOCIATION: ret = RWStringID("RWCollectableIDAssociation"); break;
    case __RWCOLLECTABLEDATE: ret = RWStringID("RWCollectableDate"); break;
    case __RWCOLLECTABLEINT: ret = RWStringID("RWCollectableInt"); break;
    case __RWCOLLECTABLESTRING: ret = RWStringID("RWCollectableString"); break;
    case __RWCOLLECTABLETIME: ret = RWStringID("RWCollectableTime"); break;
    case __RWDLISTCOLLECTABLES: ret = RWStringID("RWDlistCollectables"); break;
    case __RWHASHDICTIONARY: ret = RWStringID("RWHashDictionary"); break;
    case __RWHASHTABLE: ret = RWStringID("RWHashTable"); break;
    case __RWIDENTITYDICTIONARY: ret = RWStringID("RWIdentityDictionary"); break;
    case __RWIDENTITYSET: ret = RWStringID("RWIdentitySet"); break;
    case __RWORDERED: ret = RWStringID("RWOrdered"); break;
    case __RWSET: ret = RWStringID("RWSet"); break;
    case __RWSLISTCOLLECTABLES: ret = RWStringID("RWSlistCollectables"); break;
    case __RWSLISTCOLLECTABLESQUEUE: ret = RWStringID("RWSlistCollectablesQueue"); break;
    case __RWSLISTCOLLECTABLESSTACK: ret = RWStringID("RWSlistCollectablesStack"); break;
    case __RWSORTEDVECTOR: ret = RWStringID("RWSortedVector"); break;
    default: ret = RWStringID("NoID"); 
  }
  return ret;
}

__declspec(dllexport) RWCollectable* rwCreateFromDLLFactory(RWStringID stringID)
{
  RWCollectable* ret;
  if (stringID == "RWBag") {
    ret = new RWBag(RWCollection::DEFAULT_CAPACITY);
  } else if (stringID == "RWBinaryTree") {
    ret = new RWBinaryTree;
  } else if (stringID == "RWBTree") {
    ret = new RWBTree;
  } else if (stringID == "RWBTreeDictionary") {
    ret = new RWBTreeDictionary;
  } else if (stringID == "RWCollectable") {
    ret = new RWCollectable;
  } else if (stringID == "RWCollectableAssociation") {
    ret = new RWCollectableAssociation;
  } else if (stringID == "RWCollectableAssociation") {
    ret = new RWCollectableAssociation;
  } else if (stringID == "RWCollectableDate") {
    ret = new RWCollectableDate;
  } else if (stringID == "RWCollectableInt") {
    ret = new RWCollectableInt;
  } else if (stringID == "RWCollectableString") {
    ret = new RWCollectableString;
  } else if (stringID == "RWCollectableTime") {
    ret = new RWCollectableTime;
  } else if (stringID == "RWDlistCollectables") {
    ret = new RWDlistCollectables;
  } else if (stringID == "RWHashDictionary") {
    ret = new RWHashDictionary(RWCollection::DEFAULT_CAPACITY);
  } else if (stringID == "RWHashTable") {
    ret = new RWHashTable(RWCollection::DEFAULT_CAPACITY);
  } else if (stringID == "RWIdentityDictionary") {
    ret = new RWIdentityDictionary(RWCollection::DEFAULT_CAPACITY);
  } else if (stringID == "RWIdentitySet") {
    ret = new RWIdentitySet(RWCollection::DEFAULT_CAPACITY);
  } else if (stringID == "RWOrdered") {
    ret = new RWOrdered(RWCollection::DEFAULT_CAPACITY);
  } else if (stringID == "RWSet") {
    ret = new RWSet(RWCollection::DEFAULT_CAPACITY);
  } else if (stringID == "RWSlistCollectables") {
    ret = new RWSlistCollectables;
  } else if (stringID == "RWSlistCollectablesQueue") {
    ret = new RWSlistCollectablesQueue;
  } else if (stringID == "RWSlistCollectablesStack") {
    ret = new RWSlistCollectablesStack;
  } else if (stringID == "RWSortedVector") {
    ret = new RWSortedVector(RWCollection::DEFAULT_CAPACITY);
  } else {
    ret = 0;
  }
  return ret;
}

__declspec(dllexport) unsigned short rwClassIDFromDLLFactory(RWStringID stringID)
{
  unsigned short val;
  if (stringID == "RWBag") {
    val = __RWBAG;
  } else if (stringID == "RWBinaryTree") {
    val = __RWBINARYTREE;
  } else if (stringID == "RWBTree") {
    val = __RWBTREE;
  } else if (stringID == "RWBTreeDictionary") {
    val = __RWBTREEDICTIONARY;
  } else if (stringID == "RWCollectable") {
    val = __RWCOLLECTABLE;
  } else if (stringID == "RWCollectableAssociation") {
    val = __RWCOLLECTABLEASSOCIATION;
  } else if (stringID == "RWCollectableIDAssociation") {
    val = __RWCOLLECTABLEIDASSOCIATION;
  } else if (stringID == "RWCollectableDate") {
    val = __RWCOLLECTABLEDATE;
  } else if (stringID == "RWCollectableInt") {
    val = __RWCOLLECTABLEINT;
  } else if (stringID == "RWCollectableString") {
    val = __RWCOLLECTABLESTRING;
  } else if (stringID == "RWCollectableTime") {
    val = __RWCOLLECTABLETIME;
  } else if (stringID == "RWDlistCollectables") {
    val = __RWDLISTCOLLECTABLES;
  } else if (stringID == "RWHashDictionary") {
    val = __RWHASHDICTIONARY;
  } else if (stringID == "RWHashTable") {
    val = __RWHASHTABLE;
  } else if (stringID == "RWIdentityDictionary") {
    val = __RWIDENTITYDICTIONARY;
  } else if (stringID == "RWIdentitySet") {
    val = __RWIDENTITYSET;
  } else if (stringID == "RWOrdered") {
    val = __RWORDERED;
  } else if (stringID == "RWSet") {
    val = __RWSET;
  } else if (stringID == "RWSlistCollectables") {
    val = __RWSLISTCOLLECTABLES;
  } else if (stringID == "RWSlistCollectablesQueue") {
    val = __RWSLISTCOLLECTABLESQUEUE;
  } else if (stringID == "RWSlistCollectablesStack") {
    val = __RWSLISTCOLLECTABLESSTACK;
  } else if (stringID == "RWSortedVector") {
    val = __RWSORTEDVECTOR;
  } else {
    val = 0;
  }
  return val;
}
