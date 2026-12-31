#include "rw/collass.h"
#include "rw/vstream.h"
#include "rw/collect.h"
#include "rw/rwfile.h"

void RWCollectableAssociation::restoreGuts(RWvistream& strm)
{
  val = 0;
  ky = 0;
  RWCollectable::tryRecursiveRestore(strm, ky);
  RWCollectable::tryRecursiveRestore(strm, val);
}

void RWCollectableAssociation::restoreGuts(RWFile& file)
{
  val = 0;
  ky = 0;
  RWCollectable::tryRecursiveRestore(file, ky);
  RWCollectable::tryRecursiveRestore(file, val);
}

void RWCollectableAssociation::saveGuts(RWvostream& strm) const
{
  ky->recursiveSaveOn(strm);
  val->recursiveSaveOn(strm);
}

void RWCollectableAssociation::saveGuts(RWFile& file) const
{
  ky->recursiveSaveOn(file);
  val->recursiveSaveOn(file);
}
