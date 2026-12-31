#include "rw/rwtime.h"
#include "rw/cstring.h"
#include "rw/zone.h"
#include "rw/locale.h"
#include "rw/vstream.h"
#include "rw/rwfile.h"
#include <iostream>

RWCString RWTime::asString(char format, const RWZone& val, const RWLocale& val2) const
{
  struct tm tmbuf;
  extract(&tmbuf, val);
  RWCString string;
  if (!format) {
    string = val2.asString(&tmbuf, 'x', val);
    string += " ";
    format = 'X';
  }
  string += val2.asString(&tmbuf, format, val);
  return string;
}

RWCString RWTime::asString(const char* format, const RWZone& val, const RWLocale& val2) const
{
  struct tm tmbuf;
  extract(&tmbuf, val);
  return val2.asString(&tmbuf, format, val);
}

std::ostream& operator<<(std::ostream& strm, const RWTime& val)
{
  strm << val.asString('\0', RWZone::local(), RWLocale::of(strm));
  return strm;
}

void RWTime::restoreFrom(RWvistream& strm)
{
  strm >> sec;
}

void RWTime::restoreFrom(RWFile& file)
{
  file.Read(sec);
}

void RWTime::saveOn(RWvostream& strm) const
{
  strm << sec;
}

void RWTime::saveOn(RWFile& file) const
{
  file.Write(sec);
}
