#include "rw/colclass.h"
#include "rw/vstream.h"
#include "rw/rwfile.h"
#include "rw/collect.h"

void RWCollection::saveGuts(RWvostream& strm) const
{
  strm << entries();
  if (strm.good()) ((RWCollection*)this)->apply(RWCollection::saveObjToStream, &strm);
}

void RWCollection::saveGuts(RWFile& file) const
{
  size_t i = entries();
  file.Write(i);
  ((RWCollection*)this)->apply(RWCollection::saveObjToRWFile, &file);
}

void RWCollection::restoreGuts(RWvistream& strm)
{
  clear();
  size_t i;
  strm >> i;
  RWCollectable* obj;
  if (!strm.good()) {
  } else {
    while (i--) {
      obj = 0;
      RW_TRYSTART RWCollectable::tryRecursiveRestore(strm, obj);
      RW_TRYEND(insert(obj)) insert(obj);
      if (!strm.good()) break;
    }
  }
}

void RWCollection::restoreGuts(RWFile& file)
{
  clear();
  size_t i;
  file.Read(i);
  RWCollectable* obj;
  while (i--) {
    obj = 0;
    RW_TRYSTART RWCollectable::tryRecursiveRestore(file, obj);
    RW_TRYEND(insert(obj)) insert(obj);
    if (file.Error()) break;
  }
}

void RWCollection::saveObjToStream(RWCollectable* a, void* x)
{
  RWvostream* rWvostream = (RWvostream *)x;
  if (rWvostream->good()) {
    if (a) {
      a->recursiveSaveOn(*rWvostream);
    } else {
      getRWNilCollectable()->recursiveSaveOn(*rWvostream);
    }
  }
}

void RWCollection::saveObjToRWFile(RWCollectable* a, void* x)
{
  RWFile* p = (RWFile *)x;
  if (!p->Error()) {
    if (a) {
      a->recursiveSaveOn(*p);
    } else {
      getRWNilCollectable()->recursiveSaveOn(*p);
    }
  }
}
