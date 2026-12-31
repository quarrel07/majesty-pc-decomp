#include "rw/collint.h"
#include "rw/vstream.h"
#include "rw/rwint.h"
#include "rw/rwfile.h"

void RWCollectableInt::restoreGuts(RWvistream& strm)
{
  RWInteger::restoreFrom(strm);
}

void RWCollectableInt::restoreGuts(RWFile& file)
{
  RWInteger::restoreFrom(file);
}

void RWCollectableInt::saveGuts(RWvostream& strm) const
{
  RWInteger::saveOn(strm);
}

void RWCollectableInt::saveGuts(RWFile& file) const
{
  RWInteger::saveOn(file);
}
