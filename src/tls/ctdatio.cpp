#include "rw/colldate.h"
#include "rw/vstream.h"
#include "rw/rwdate.h"
#include "rw/rwfile.h"

void RWCollectableDate::restoreGuts(RWvistream& strm)
{
  RWDate::restoreFrom(strm);
}

void RWCollectableDate::restoreGuts(RWFile& file)
{
  RWDate::restoreFrom(file);
}

void RWCollectableDate::saveGuts(RWvostream& strm) const
{
  RWDate::saveOn(strm);
}

void RWCollectableDate::saveGuts(RWFile& file) const
{
  RWDate::saveOn(file);
}
