#include "tablemgr.h"
#include <iostream>

RWStoreManager storeTables;

RWStoreTable* RWStoreManager::currentStoreTable()
{
  RWStoreTable* table = (RWStoreTable*)RWInstanceManager::currentValue();
  return table;
}

RWStoreTable* RWStoreManager::newStoreTable()
{
  RWStoreTable* table = (RWStoreTable*)RWInstanceManager::addValue();
  return table;
}

void* RWStoreManager::newValue()
{
  RWStoreTable* table = new RWStoreTable;
  return table;
}

void RWStoreManager::deleteValue(void* p)
{
  delete (RWStoreTable*)p;
}
