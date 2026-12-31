#include "rw/seqcltn.h"
#include "rw/vstream.h"
#include "rw/collect.h"
#include "rw/rwfile.h"

RWvistream& operator>>(RWvistream& strm, RWSequenceable*& val)
{
  RWCollectable* c = 0;
  RW_TRYSTART RWCollectable::tryRecursiveRestore(strm, c);
  RW_TRYEND(val = (RWSequenceable*)c) val = (RWSequenceable*)c;
  return strm;
}

RWFile& operator>>(RWFile& file, RWSequenceable*& val)
{
  RWCollectable* c = 0;
  RW_TRYSTART RWCollectable::tryRecursiveRestore(file, c);
  RW_TRYEND(val = (RWSequenceable*)c) val = (RWSequenceable*)c;
  return file;
}

RWSequenceable::~RWSequenceable()
{
}
