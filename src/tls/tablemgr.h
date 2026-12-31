#ifndef TABLEMGR_H
#define TABLEMGR_H
#include "rw/rwstore.h"
#include "rw/instmgr.h"

/* Every task has its own table of what it has read so far and of what it has stored so far. */
class RWReadManager : public RWInstanceManager {
public:
  RWReadTable* currentReadTable();
  RWReadTable* newReadTable();
  void* newValue();
  void deleteValue(void* p);
};
extern RWReadManager theReadTables;

class RWStoreManager : public RWInstanceManager {
public:
  RWStoreTable* currentStoreTable();
  RWStoreTable* newStoreTable();
  void* newValue();
  void deleteValue(void* p);
};
extern RWStoreManager storeTables;

/* How far a table or a buffer of the size "have" is to grow. */
size_t rwIncrComputeCapacity(size_t have, size_t unit);
#endif
