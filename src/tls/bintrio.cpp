#include "rw/bintree.h"
#include "rw/vstream.h"
#include "rw/colclass.h"
#include "rw/rwfile.h"

void RWBinaryTree::saveGuts(RWvostream& strm) const
{
  strm << entries();
  if (strm.good()) ((RWBinaryTree*)this)->levelApply(RWCollection::saveObjToStream, &strm);
}

void RWBinaryTree::saveGuts(RWFile& file) const
{
  size_t i = entries();
  file.Write(i);
  ((RWBinaryTree*)this)->levelApply(RWCollection::saveObjToRWFile, &file);
}
