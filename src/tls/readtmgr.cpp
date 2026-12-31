#include "tablemgr.h"
#include <iostream>

RWReadManager theReadTables;

RWReadTable* RWReadManager::currentReadTable()
{
  RWReadTable* table = (RWReadTable*)RWInstanceManager::currentValue();
  return table;
}

RWReadTable* RWReadManager::newReadTable()
{
  RWReadTable* table = (RWReadTable*)RWInstanceManager::addValue();
  return table;
}

void* RWReadManager::newValue()
{
  RWReadTable* table = new RWReadTable;
  return table;
}

void RWReadManager::deleteValue(void* p)
{
  delete (RWReadTable*)p;
}
