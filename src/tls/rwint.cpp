#include "rw/rwint.h"
#include "rw/vstream.h"
#include "rw/rwfile.h"

void RWInteger::restoreFrom(RWvistream& s)
{
  s >> intBase;
}

void RWInteger::restoreFrom(RWFile& s)
{
  s.Read(intBase);
}

void RWInteger::saveOn(RWvostream& s) const
{
  s << intBase;
}

void RWInteger::saveOn(RWFile& s) const
{
  s.Write(intBase);
}
