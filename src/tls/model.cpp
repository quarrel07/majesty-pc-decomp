#include "rw/model.h"
#include "rw/colclass.h"
#include "rw/ordcltn.h"
#include "rw/collect.h"

RWModel::RWModel() : dependList(RWCollection::DEFAULT_CAPACITY)
{
}

void RWModel::addDependent(RWModelClient* modelClient)
{
  dependList.append(modelClient);
}

void RWModel::removeDependent(RWModelClient* modelClient)
{
  dependList.remove(modelClient);
}

void RWModel::changed(void* x)
{
  RWOrderedIterator it(dependList);
  RWCollectable* c;
  while ((c = it()) != 0) {
    ((RWModelClient*)c)->updateFrom(this, x);
  }
}

RWModel::~RWModel()
{
}

RWModelClient::~RWModelClient()
{
}
