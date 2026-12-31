#include "rw/rwtime.h"
#include "rw/rwdate.h"
#include "rw/zone.h"
#include "rw/cstring.h"
#include "rw/locale.h"

static void extractBeforeOrigin(RWTime, struct tm*, long);
static RWBoolean extractDaylight(const RWTime&, struct tm*, const RWZone&);

static void extractBeforeOrigin(RWTime time, struct tm* tm, long offset)
{
  RWTime time2(time);
  time2 += 86400L - offset;
  RWDate date(time2.seconds() / 86400L, 0);
  --date;
  date.extract(tm);
  tm->tm_hour = time2.hourGMT();
  tm->tm_min = time2.minuteGMT();
  tm->tm_sec = time2.second();
  tm->tm_isdst = 0;
}

static RWBoolean extractDaylight(const RWTime& time, struct tm* tm, const RWZone& zone)
{
  struct tm tmbuf;
  if (time.seconds() < zone.timeZoneOffset())
    extractBeforeOrigin(time, tm, zone.timeZoneOffset());
  else
    (time - zone.timeZoneOffset()).extractGMT(tm);
  if (!zone.isDaylight(tm)) return FALSE;
  if (time.seconds() < zone.altZoneOffset())
    extractBeforeOrigin(time, &tmbuf, zone.altZoneOffset());
  else
    (time - zone.altZoneOffset()).extractGMT(&tmbuf);
  if (!zone.isDaylight(&tmbuf)) return FALSE;
  *tm = tmbuf;
  return TRUE;
}

RWTime::RWTime(size_t h, size_t m, size_t s, const RWZone& val)
{
  RWDate date;
  sec = RWTime::buildFrom(date, h, m, s, val);
}

RWTime::RWTime(const tm* tm, const RWZone& val)
{
  RWDate date(tm);
  sec = RWTime::buildFrom(date, tm->tm_hour, tm->tm_min, tm->tm_sec, val);
}

RWTime::RWTime(const RWDate& date, const RWCString& str, const RWZone& zone, const RWLocale& locale)
{
  struct tm tmbuf;
  sec = date.isValid() && locale.stringToTime(str, &tmbuf) ? buildFrom(date, tmbuf.tm_hour, tmbuf.tm_min, tmbuf.tm_sec, zone) : 0;
}

RWDate::RWDate(const RWTime& t, const RWZone& zone)
{
  struct tm tmbuf;
  t.extract(&tmbuf, zone);
  *this = RWDate(&tmbuf);
}

int RWTime::compareTo(const RWTime* t) const
{
#line 127
  RWPRECONDITION(t!=0);
#line 128
  RWPRECONDITION(RWTime::isValid());
#line 129
  RWPRECONDITION(t->RWTime::isValid());
  return sec == t->sec ? 0 : (sec > t->sec ? 1 : -1);
}

size_t RWTime::hash() const
{
#line 137
  RWPRECONDITION(RWTime::isValid());
  return sec;
}

void RWTime::extractGMT(tm* tm) const
{
  RWDate date(sec / 86400, 0);
  date.extract(tm);
  tm->tm_hour = hourGMT();
  tm->tm_min = minuteGMT();
  tm->tm_sec = second();
  tm->tm_isdst = 0;
}

void RWTime::extract(struct tm* tm, const RWZone& zone) const
{
  if (!isValid()) {
    RWDate::clobber(tm);
  } else if (!zone.daylightObserved()) {
    if (seconds() < zone.timeZoneOffset())
      extractBeforeOrigin(*this, tm, zone.timeZoneOffset());
    else
      (*this - zone.timeZoneOffset()).extractGMT(tm);
  } else if (extractDaylight(*this, tm, zone)) {
    tm->tm_isdst = 1;
  }
}

size_t RWTime::hour(const RWZone& zone) const
{
#line 223
  RWPRECONDITION(RWTime::isValid());
  struct tm tmbuf;
  extract(&tmbuf, zone);
  return tmbuf.tm_hour;
}

size_t RWTime::hourGMT() const
{
#line 232
  RWPRECONDITION(RWTime::isValid());
  return sec % 86400 / 3600;
}

bool RWTime::isDST(const RWZone& zone) const
{
#line 239
  RWPRECONDITION(RWTime::isValid());
  if (!zone.daylightObserved()) return FALSE;
  struct tm tmbuf;
  return extractDaylight(*this, &tmbuf, zone);
}

RWTime RWTime::max(const RWTime& t) const
{
#line 248
  RWPRECONDITION(RWTime::isValid());
#line 249
  RWPRECONDITION(t.RWTime::isValid());
  if (*this > t) return *this;
  return t;
}

RWTime RWTime::min(const RWTime& t) const
{
#line 257
  RWPRECONDITION(RWTime::isValid());
#line 258
  RWPRECONDITION(t.RWTime::isValid());
  if (*this < t) return *this;
  return t;
}

size_t RWTime::minute(const RWZone& zone) const
{
#line 266
  RWPRECONDITION(RWTime::isValid());
  struct tm tmbuf;
  extract(&tmbuf, zone);
  return tmbuf.tm_min;
}

size_t RWTime::minuteGMT() const
{
#line 275
  RWPRECONDITION(RWTime::isValid());
  return sec % 86400 % 3600 / 60;
}

size_t RWTime::second() const
{
#line 285
  RWPRECONDITION(RWTime::isValid());
  return sec % 86400 % 3600 % 60;
}

RWTime RWTime::beginDST(size_t year, const RWZone& zone)
{
  struct tm tmbuf;
  if (zone.daylightObserved()) {
    tmbuf.tm_year = year - 1900;
    zone.getBeginDaylight(&tmbuf);
    return RWTime(&tmbuf, RWZone::utc()) + zone.timeZoneOffset();
  }
  return RWTime((unsigned long)0);
}

RWTime RWTime::endDST(size_t year, const RWZone& zone)
{
  struct tm tmbuf;
  if (zone.daylightObserved()) {
    tmbuf.tm_year = year - 1900;
    zone.getEndDaylight(&tmbuf);
    return RWTime(&tmbuf, RWZone::utc()) + zone.altZoneOffset();
  }
  return RWTime((unsigned long)0);
}

RWTime RWTime::now()
{
  return RWTime(RWTime::currentTime());
}

size_t RWTime::hash(const RWTime& other)
{
  return other.hash();
}

bool RWTime::assertDate(const RWDate& val)
{
  return val.between(RWDate(2415386), RWDate(2465095));
}

unsigned long RWTime::buildFrom(const RWDate& date, size_t h, size_t m, size_t s, const RWZone& zone)
{
  if (!date.isValid()) return 0;
  if (date < RWDate(2415385UL)) return 0;
  unsigned long secs = 3600L * h + 60L * m + s;
  if (zone.daylightObserved()) {
    struct tm tmbuf;
    date.extract(&tmbuf);
    tmbuf.tm_hour = h;
    tmbuf.tm_min = m;
    tmbuf.tm_sec = s;
    if (zone.isDaylight(&tmbuf)) {
      if (!buildMore(secs, zone.altZoneOffset(), date)) return 0;
      if (!RWTime(secs).isDST(zone)) return 0;
      return secs;
    }
  }
  if (!buildMore(secs, zone.timeZoneOffset(), date)) return 0;
  return secs;
}

bool RWTime::buildMore(unsigned long& secs, int zoneOffset, const RWDate& date)
{
  if (zoneOffset > 0 && !incUnsignedValue(secs, zoneOffset)) return FALSE;
  if (date < RWDate(2415386UL)) {
    if (!decUnsignedValue(secs, 86400L)) return FALSE;
  } else if (!incUnsignedValue(secs, 86400L * (date - RWDate(2415386UL)))) {
    return FALSE;
  }
  if (zoneOffset < 0 && !decUnsignedValue(secs, -zoneOffset)) return FALSE;
  return TRUE;
}

bool RWTime::incUnsignedValue(unsigned long& value, unsigned long offset)
{
  unsigned long val = value + offset;
  if (val < value) return 0;
  value = val;
  return 1;
}

bool RWTime::decUnsignedValue(unsigned long& value, unsigned long offset)
{
  unsigned long val = value - offset;
  if (val > value) return 0;
  value = val;
  return 1;
}

unsigned long RWTime::currentTime()
{
  unsigned long val = time(0);
  val -= 2117514496;
  return val;
}
