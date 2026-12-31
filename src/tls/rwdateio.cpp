#include "rw/rwdate.h"
#include "rw/cstring.h"
#include "rw/locale.h"
#include "rw/zone.h"
#include "rw/vstream.h"
#include "rw/rwfile.h"
#include <iostream>

RWCString RWDate::asString(char format, const RWLocale& val) const
{
  struct tm tmbuf;
  extract(&tmbuf);
  return val.asString(&tmbuf, format, RWZone::local());
}

RWCString RWDate::asString(const char* format, const RWLocale& val) const
{
  struct tm tmbuf;
  extract(&tmbuf);
  return val.asString(&tmbuf, format, RWZone::local());
}

std::istream& operator>>(std::istream& strm, RWDate& val)
{
  val.parseFrom(strm, RWLocale::of(strm));
  return strm;
}

void RWDate::parseFrom(std::istream& strm, const RWLocale& val)
{
  RWCString string2;
  string2.readLine(strm, 1);
  struct tm tmbuf;
  if (!val.stringToDate(string2, &tmbuf)) {
    julnum = 0;
  } else {
    julnum = RWDate(&tmbuf).julnum;
  }
}

std::ostream& operator<<(std::ostream& strm, const RWDate& val)
{
  strm << val.asString('x', RWLocale::of(strm));
  return strm;
}

void RWDate::saveOn(RWvostream& s) const
{
  s << julnum;
}

void RWDate::saveOn(RWFile& s) const
{
  s.Write(julnum);
}

void RWDate::restoreFrom(RWvistream& s)
{
  s >> julnum;
}

void RWDate::restoreFrom(RWFile& s)
{
  s.Read(julnum);
}
