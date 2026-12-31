#include "rw/collstr.h"
#include "rw/vstream.h"
#include "rw/cstring.h"
#include "rw/rwfile.h"

void RWCollectableString::restoreGuts(RWvistream& strm)
{
  RWCString::restoreFrom(strm);
}

void RWCollectableString::restoreGuts(RWFile& file)
{
  RWCString::restoreFrom(file);
}

void RWCollectableString::saveGuts(RWvostream& strm) const
{
  RWCString::saveOn(strm);
}

void RWCollectableString::saveGuts(RWFile& file) const
{
  RWCString::saveOn(file);
}
