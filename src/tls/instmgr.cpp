#include "rw/instmgr.h"

void* RWInstanceManager::addValue()
{
#ifdef RWDEBUG
#line 62
  assert(currentValue()==rwnil);
#endif
  void* p = newValue();
  TlsSetValue(tsd_key, p);
  return p;
}

void* RWInstanceManager::currentValue()
{
  return TlsGetValue(tsd_key);
}

void RWInstanceManager::freeValue()
{
  deleteValue(currentValue());
  TlsSetValue(tsd_key, 0);
}

RWInstanceManager::RWInstanceManager()
{
  tsd_key = TlsAlloc();
}

RWInstanceManager::~RWInstanceManager()
{
  TlsFree(tsd_key);
}
