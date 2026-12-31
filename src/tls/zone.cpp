#include "rw/zone.h"
#include "rw/rwdate.h"
#include "rw/cstring.h"
#include <iostream>
#include <time.h>

static const RWZone* localZone;
static const RWZone* currentStandardZone;
static const RWZone* systemZone_Ptr;
static const RWZone* utc_;

/* Names of the zones from 12 hours east on: standard, daylight. */
static char zoneNames[24][2][8] = {
#include "10077498.h"
};

/* The number of days in each month, and the day of the year on which each month starts, in a common year. */
const unsigned char RWDate::daysInMonth[12] = {
#include "1004e840.h"
};
const unsigned RWDate::firstDayOfEachMonth[12] = {
#include "1004e84c.h"
};

RWBoolean RWDate::leapYear(unsigned year)
{
  return !(year & 3) && (year % 100 || !(year % 400));
}

RWDaylightRule& RWDaylightRule::operator=(const RWDaylightRule& r)
{
  begin_ = r.begin_;
  end_ = r.end_;
  return *this;
}

static int dayOfMonth(int week, int weekday, const struct tm* tmbuf);

RWBoolean RWDaylightBoundary::after(const struct tm* tmbuf) const
{
  if (tmbuf->tm_mon != month_) return tmbuf->tm_mon < month_;
  int day = dayOfMonth(week_, weekday_, tmbuf);
  if (day != tmbuf->tm_mday) return tmbuf->tm_mday < day;
  return tmbuf->tm_hour * 60 + tmbuf->tm_min < minute_;
}

static int dayOfMonth(int week, int weekday, const struct tm* tmbuf)
{
  if (week < 0) return weekday;
  if (week < 4) return week * 7 + (weekday - tmbuf->tm_wday + (tmbuf->tm_mday - 1) + 7) % 7 + 1;
  int last = RWDate::daysInMonth[tmbuf->tm_mon];
  if (tmbuf->tm_mon == 1 && RWDate::leapYear(tmbuf->tm_year + 1900)) ++last;
  return last - (tmbuf->tm_wday - weekday - (tmbuf->tm_mday - last) + 7) % 7;
}

void RWDaylightBoundary::date(struct tm* tmbuf) const
{
  tmbuf->tm_mday = dayOfMonth(week_, weekday_, tmbuf);
  tmbuf->tm_wday = weekday_;
  tmbuf->tm_hour = minute_ / 60;
  tmbuf->tm_min = minute_ % 60;
  tmbuf->tm_sec = 0;
  tmbuf->tm_isdst = -1;
}

RWBoolean RWDaylightRule::isDaylight(const struct tm* tmbuf) const
{
  if (!observed_) return FALSE;
  int b = begin_.after(tmbuf);
  int e = end_.after(tmbuf);
  return (b == e) != (begin_.month_ < end_.month_);
}

static const RWZone* newSystemZone();

const RWZone& RWZone::local()
{
  if (!localZone) localZone = newSystemZone();
  return *localZone;
}

static const RWZone* newSystemZone()
{
  _tzset();
  return new RWZoneSimple(_daylight ? RWZone::dstRule(RWZone::NoAm) : 0, _timezone, _tzname[0], _timezone - 3600, _tzname[1]);
}

const RWZone& RWZone::standard()
{
  if (!currentStandardZone) currentStandardZone = new RWZoneSimple(RWZone::local().timeZoneOffset(), RWZone::local().timeZoneName());
  return *currentStandardZone;
}

const RWZone& RWZone::system()
{
  if (!systemZone_Ptr) systemZone_Ptr = newSystemZone();
  return *systemZone_Ptr;
}

const RWZone& RWZone::utc()
{
  if (!utc_) utc_ = new RWZoneSimple(RWZone::Greenwich, RWZone::NoDST);
  return *utc_;
}

const RWZone* RWZone::local(const RWZone* zone)
{
  const RWZone* old = localZone;
  localZone = zone;
  return old;
}

const RWZone* RWZone::standard(const RWZone* zone)
{
  const RWZone* old = currentStandardZone;
  currentStandardZone = zone;
  return old;
}

const RWZone* RWZone::system(const RWZone* zone)
{
  const RWZone* old = systemZone_Ptr;
  systemZone_Ptr = zone;
  return old;
}

void RWZone::clearUtc()
{
  const RWZone* old = utc_;
  utc_ = 0;
  delete (RWZone*)old;
}

RWZone::~RWZone()
{
}

/* Daylight saving rules: next older rule, first year, observed, begin, end. */
static RWDaylightRule usaOld = { 0, 0000, 1, { 3, 4, 0, 120 }, { 9, 4, 0, 120 } };
static RWDaylightRule usRule67 = { 0, 1967, 1, { 3, 0, 0, 120 }, { 9, 4, 0, 120 } };
static RWDaylightRule usRule74 = { 0, 1974, 1, { 0, 0, 0, 120 }, { 9, 4, 0, 120 } };
static RWDaylightRule usRule75 = { 0, 1975, 1, { 1, 4, 0, 120 }, { 9, 4, 0, 120 } };
static RWDaylightRule usRule76 = { 0, 1976, 1, { 3, 4, 0, 120 }, { 9, 4, 0, 120 } };
static RWDaylightRule usRule87 = { 0, 1987, 1, { 3, 0, 0, 120 }, { 9, 4, 0, 120 } };
static RWDaylightRule euroRule = { 0, 1998, 1, { 2, 4, 0, 60 }, { 9, 4, 0, 60 } };

const RWDaylightRule* RWZone::dstRule(DstRule rule)
{
  static const RWDaylightRule* rules[3];
  static bool ready;
  if (!ready) {
    usRule67.next_ = &usaOld;
    usRule74.next_ = &usRule67;
    usRule75.next_ = &usRule74;
    usRule76.next_ = &usRule75;
    usRule87.next_ = &usRule76;
    rules[NoDST] = 0;
    rules[NoAm] = &usRule87;
    rules[WeEu] = &euroRule;
    ready = true;
  }
  return rules[rule];
}

RWZoneSimple::RWZoneSimple(long tzoff, const RWCString& tz_name)
  : rule_(0), daylightObserved_(FALSE), timeZoneOffset_(tzoff), timeZoneName_(tz_name),
    altZoneOffset_(tzoff), altZoneName_(timeZoneName_)
{
}

RWZoneSimple::RWZoneSimple(StdZone zone, const RWDaylightRule* rule)
  : rule_(rule), daylightObserved_(rule != 0), timeZoneOffset_(zone * 3600L), timeZoneName_(zoneNames[zone+12][0]),
    altZoneOffset_((zone - daylightObserved_) * 3600L), altZoneName_(timeZoneName_)
{
  if (daylightObserved_) altZoneName_ = RWCString(zoneNames[zone+12][1]);
}

RWZoneSimple::RWZoneSimple(StdZone zone, DstRule rule)
{
  rule_ = RWZone::dstRule(rule);
  daylightObserved_ = rule != NoDST;
  timeZoneOffset_ = zone * 3600L;
  timeZoneName_ = zoneNames[zone+12][0];
  altZoneOffset_ = (zone - daylightObserved_) * 3600L;
  altZoneName_ = timeZoneName_;
  if (daylightObserved_) altZoneName_ = RWCString(zoneNames[zone+12][1]);
}

RWZoneSimple::~RWZoneSimple()
{
}

int RWZoneSimple::timeZoneOffset() const
{
  return timeZoneOffset_;
}

int RWZoneSimple::altZoneOffset() const
{
  return altZoneOffset_;
}

RWBoolean RWZoneSimple::daylightObserved() const
{
  return daylightObserved_;
}

RWCString RWZoneSimple::timeZoneName() const
{
  return timeZoneName_;
}

RWCString RWZoneSimple::altZoneName() const
{
  return altZoneName_;
}

static const RWDaylightRule* ruleForYear(const RWDaylightRule* rule, const struct tm* tmbuf);

RWBoolean RWZoneSimple::isDaylight(const struct tm* tmbuf) const
{
  if (!daylightObserved_) return FALSE;
  const RWDaylightRule* rule = ruleForYear(rule_, tmbuf);
  if (rule) return rule->isDaylight(tmbuf);
  return FALSE;
}

static const RWDaylightRule* ruleForYear(const RWDaylightRule* rule, const struct tm* tmbuf)
{
  short year = (short)tmbuf->tm_year + 1900;
  while (rule && rule->firstYear_ > year) rule = rule->next_;
  return rule;
}

void RWZoneSimple::getBeginDaylight(struct tm* tmbuf) const
{
  if (!daylightObserved_) {
    RWDate::clobber(tmbuf);
    return;
  }
  const RWDaylightRule* rule = ruleForYear(rule_, tmbuf);
  if (!rule || !rule->observed_) {
    RWDate::clobber(tmbuf);
    return;
  }
  tmbuf->tm_mon = rule->begin_.month_;
  tmbuf->tm_mday = 1;
  RWDate d(tmbuf);
  tmbuf->tm_wday = d.weekDay() % 7;
  rule->begin_.date(tmbuf);
}

void RWZoneSimple::getEndDaylight(struct tm* tmbuf) const
{
  if (!daylightObserved_) {
    RWDate::clobber(tmbuf);
    return;
  }
  const RWDaylightRule* rule = ruleForYear(rule_, tmbuf);
  if (!rule || !rule->observed_) {
    RWDate::clobber(tmbuf);
    return;
  }
  tmbuf->tm_mon = rule->end_.month_;
  tmbuf->tm_mday = 1;
  RWDate d(tmbuf);
  tmbuf->tm_wday = d.weekDay() % 7;
  rule->end_.date(tmbuf);
}
