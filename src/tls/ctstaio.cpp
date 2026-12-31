#include "rw/stackcol.h"
#include "rw/vstream.h"
#include "rw/collect.h"
#include "rw/slistcol.h"
#include "rw/rwfile.h"

void RWSlistCollectablesStack::restoreGuts(RWvistream& strm)
{
  size_t i;
  strm >> i;
  RWCollectable* obj;
  if (!strm.good()) {
  } else {
    while (i--) {
      obj = 0;
      RW_TRYSTART RWCollectable::tryRecursiveRestore(strm, obj);
      RW_TRYEND(RWSlistCollectables::append(obj)) RWSlistCollectables::append(obj);
      if (!strm.good()) break;
    }
  }
}

void RWSlistCollectablesStack::restoreGuts(RWFile& file)
{
  size_t i;
  RWCollectable* obj;
  if (!file.Read(i)) {
  } else {
    while (i--) {
      obj = 0;
      RW_TRYSTART RWCollectable::tryRecursiveRestore(file, obj);
      RW_TRYEND(RWSlistCollectables::append(obj)) RWSlistCollectables::append(obj);
      if (file.Error()) break;
    }
  }
}
