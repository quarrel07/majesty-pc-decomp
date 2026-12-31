#include "tablemgr.h"
#include "rw/rwstore.h"
#include "rw/collect.h"
#include "rw/rwset.h"
#include "rw/stringid.h"

static RWCollectable* nullItem;
size_t initialBuckets =
#include "10076fe4.h"
;
size_t (*growReadTable)(size_t, size_t) =
#include "10076fe8.h"
;
size_t (*growStoreTable)(size_t, size_t) =
#include "10076fec.h"
;

RWCollectable* getRWNilCollectable()
{
  if (!nullItem) nullItem = new RWCollectable;
  return nullItem;
}

RWStoreTable* RWStoreTable::getStoreTable()
{
  RWStoreTable* storeTable = storeTables.currentStoreTable();
  return storeTable;
}

RWStoreTable* RWStoreTable::newStoreTable()
{
  RWStoreTable* storeTable = storeTables.newStoreTable();
  return storeTable;
}

void RWStoreTable::freeStoreTable()
{
  storeTables.freeValue();
}

RWReadTable* RWReadTable::getReadTable()
{
  RWReadTable* readTable = theReadTables.currentReadTable();
  return readTable;
}

RWReadTable* RWReadTable::newReadTable()
{
  RWReadTable* readTable = theReadTables.newReadTable();
  return readTable;
}

void RWReadTable::freeReadTable()
{
  theReadTables.freeValue();
}

RWStoreTable::RWStoreTable() : RWSet(initialBuckets)
{
  int i = 0;
  add(getRWNilCollectable(), i);
}

RWStoreTable::~RWStoreTable()
{
  RWSet::clearAndDestroy();
}

bool RWStoreTable::add(const void* x, int& i)
{
  RWStoreEntry storeEntry2(x, 0);
  RWStoreEntry* c = (RWStoreEntry*)find(&storeEntry2);
  if (c) {
    i = c->objectNumber;
    return 0;
  }
  i = entries();
  if (buckets() << 1 < i) resize(growStoreTable(buckets(), 4));
  insert(new RWStoreEntry(x, i));
  return 1;
}

bool RWStoreTable::add(const RWStringID& val, int& i)
{
  RWStoreStringID storeStringID(val, 0);
  RWStoreStringID* c = (RWStoreStringID*)find(&storeStringID);
  if (c) {
    i = c->objectNumber;
    return 0;
  }
  i = entries();
  if (buckets() << 1 < i) resize(growStoreTable(buckets(), 4));
  insert(new RWStoreStringID(val, i));
  return 1;
}

RWUseStoreTable::RWUseStoreTable()
{
  firstUse_ = 0;
  table_ = RWStoreTable::getStoreTable();
  if (!table_) {
    table_ = RWStoreTable::newStoreTable();
    firstUse_ = 1;
  }
}

RWUseStoreTable::~RWUseStoreTable()
{
  if (firstUse_) {
    RWStoreTable::freeStoreTable();
#line 218
    RWPRECONDITION(0 == RWStoreTable::getStoreTable());
  }
}

size_t RWStoreEntry::hash() const
{
  return RWhashAddress(item);
}

bool RWStoreEntry::isEqual(const RWCollectable* c) const
{
#line 237
  RWPRECONDITION(c!=0);
  return item == ((const RWStoreEntry*)c)->item;
}

size_t RWStoreStringID::hash() const
{
  return item.hash();
}

bool RWStoreStringID::isEqual(const RWCollectable* c) const
{
#line 255
  RWPRECONDITION(c !=0);
  return item == ((const RWStoreStringID*)c)->item;
}

RWReadTable::RWReadTable()
{
  entries_ = 0;
  capacity_ = InitialSize;
  table_ = new RWConstVoidPtr[InitialSize];
  append(getRWNilCollectable());
}

RWReadTable::~RWReadTable()
{
  delete table_;
}

RWConstVoidPtr RWReadTable::append(RWConstVoidPtr p)
{
  if (entries_ == capacity_) {
    size_t newCapacity = growReadTable(capacity_, sizeof(RWConstVoidPtr));
    RWConstVoidPtr* newTable = new RWConstVoidPtr[newCapacity];
    if (!newTable) return (void*)0;
    memcpy(newTable, table_, entries_ * sizeof(RWConstVoidPtr));
    delete[] table_;
    capacity_ = newCapacity;
    table_ = newTable;
  }
  table_[entries_] = p;
  entries_++;
  return p;
}

RWUseReadTable::RWUseReadTable()
{
  firstUse_ = 0;
  table_ = RWReadTable::getReadTable();
  if (!table_) {
    table_ = RWReadTable::newReadTable();
    firstUse_ = 1;
  }
}

RWUseReadTable::~RWUseReadTable()
{
  if (firstUse()) {
    RWReadTable::freeReadTable();
#line 305
    RWPRECONDITION(0 == RWReadTable::getReadTable());
  }
}
