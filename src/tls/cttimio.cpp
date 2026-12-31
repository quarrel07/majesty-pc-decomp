#include "rw/colltime.h"
#include "rw/vstream.h"
#include "rw/rwtime.h"
#include "rw/rwfile.h"

void RWCollectableTime::restoreGuts(RWvistream& strm)
{
  RWTime::restoreFrom(strm);
}

void RWCollectableTime::restoreGuts(RWFile& file)
{
  RWTime::restoreFrom(file);
}

void RWCollectableTime::saveGuts(RWvostream& strm) const
{
  RWTime::saveOn(strm);
}

void RWCollectableTime::saveGuts(RWFile& file) const
{
  RWTime::saveOn(file);
}
