#include "rw/rwdate.h"
#include "rw/locale.h"
#include "rw/cstring.h"
#include "rw/zone.h"
#include <time.h>

RWDate::RWDate(size_t day, size_t year)
{
  if (year) {
    julnum = RWDate::jday(12, 31, year - 1);
    if (julnum > 0) julnum += day;
  } else {
    julnum = day + 2415386;
  }
}

RWDate::RWDate(size_t n, const char* month, size_t year, const RWLocale& val)
{
  julnum = RWDate::jday(RWDate::indexOfMonth(month, val), n, year);
}

RWDate::RWDate(size_t d, size_t m, size_t n)
{
  julnum = RWDate::jday(m, d, n);
}

RWDate::RWDate(const tm* j)
{
  julnum = RWDate::jday(j->tm_mon + 1, j->tm_mday, j->tm_year + 1900);
}

RWDate::RWDate(const RWCString& str, const RWLocale& locale)
{
  struct tm tmbuf;
  if (locale.stringToDate(str, &tmbuf))
    julnum = jday(tmbuf.tm_mon + 1, tmbuf.tm_mday, tmbuf.tm_year + 1900);
  else
    julnum = 0;
}

void RWDate::extract(tm* tm) const
{
  size_t i;
  size_t len;
  size_t n;
  if (!isValid()) {
    RWDate::clobber(tm);
  } else {
    mdy(n, i, len);
    tm->tm_year = len - 1900;
    tm->tm_mon = n - 1;
    tm->tm_mday = i;
    tm->tm_wday = weekDay() % 7;
    tm->tm_yday = firstDayOfEachMonth[n - 1] + i + -1;
    if (RWDate::leapYear(len) && n > 2) tm->tm_yday++;
    tm->tm_sec = 0;
    tm->tm_min = 0;
    tm->tm_hour = 0;
    tm->tm_isdst = -1;
  }
}

int RWDate::compareTo(const RWDate* d) const
{
#line 321
  RWPRECONDITION(d!=0);
  return julnum == d->julnum ? 0 : (julnum > d->julnum ? 1 : -1);
}

size_t RWDate::day() const
{
  return julnum - RWDate::jday(12, 31, year() - 1);
}

size_t RWDate::dayOfMonth() const
{
  size_t i;
  size_t len;
  size_t n;
  mdy(n, i, len);
  return i;
}

size_t RWDate::firstDayOfMonth(size_t mon) const
{
  if (!RWDate::assertIndexOfMonth(mon)) return 0;
  size_t i = firstDayOfEachMonth[mon - 1] + 1;
  if (mon > 2 && leap()) i++;
  return i;
}

size_t RWDate::hash() const
{
  return julnum;
}

RWDate RWDate::max(const RWDate& dt) const
{
  return dt.julnum > julnum ? dt : *this;
}

RWDate RWDate::min(const RWDate& dt) const
{
  return dt.julnum < julnum ? dt : *this;
}

size_t RWDate::month() const
{
  size_t i;
  size_t len;
  size_t n;
  mdy(n, i, len);
  return n;
}

RWDate RWDate::next(const char* dayName, const RWLocale& locale) const
{
  return next(dayOfWeek(dayName, locale));
}

RWDate RWDate::next(size_t desiredDayOfWeek) const
{
#line 398
  RWPRECONDITION(desiredDayOfWeek >= 1);
#line 399
  RWPRECONDITION(desiredDayOfWeek <= 7);
  size_t count = (desiredDayOfWeek + 6 - weekDay()) % 7 + 1;
  return RWDate(julnum + count);
}

RWDate RWDate::previous(const char* dayName, const RWLocale& locale) const
{
  return previous(dayOfWeek(dayName, locale));
}

RWDate RWDate::previous(size_t desiredDayOfWeek) const
{
#line 415
  RWPRECONDITION(desiredDayOfWeek >= 1);
#line 416
  RWPRECONDITION(desiredDayOfWeek <= 7);
  size_t count = (weekDay() + 6 - desiredDayOfWeek) % 7 + 1;
  return RWDate(julnum - count);
}

size_t RWDate::weekDay() const
{
  return julnum % 7 + 1;
}

size_t RWDate::year() const
{
  size_t i;
  size_t len;
  size_t n;
  mdy(n, i, len);
  return len;
}

bool RWDate::dayWithinMonth(size_t mon, size_t day, size_t yr)
{
  if (day <= 0 || !RWDate::assertIndexOfMonth(mon)) return 0;
  unsigned c = daysInMonth[mon - 1];
  if (RWDate::leapYear(yr) && mon == 2) c++;
  return day <= c;
}

size_t RWDate::daysInMonthYear(size_t month, size_t year)
{
  if (!RWDate::assertIndexOfMonth(month)) return 0;
  unsigned c = daysInMonth[month - 1];
  if (RWDate::leapYear(year) && month == 2) c++;
  return c;
}

size_t RWDate::daysInYear(size_t year)
{
  return (RWDate::leapYear(year) != 0) + 365;
}

unsigned long RWDate::jday(size_t mon, size_t day, size_t year)
{
  if (year < 100) year += 1900;
  size_t i = year;
  if (!RWDate::dayWithinMonth(mon, day, year)) return 0;
  if (mon > 2) {
    mon -= 3;
  } else {
    mon += 9;
    year--;
  }
  size_t count = year / 100;
  size_t num = year - count * 100;
  size_t len = (count * 146097 >> 2) + (num * 1461 >> 2) + (mon * 153 + 2) / 5 + day + 1721119;
  if (RWDate(len).year() != i) return 0;
  return len;
}

RWCString RWDate::weekDayName(size_t day, const RWLocale& locale)
{
  struct tm tmbuf;
  tmbuf.tm_wday = day % 7;
  return locale.asString(&tmbuf, 'A');
}

RWCString RWDate::nameOfMonth(size_t month, const RWLocale& locale)
{
  struct tm tmbuf;
  tmbuf.tm_mon = month - 1;
  return locale.asString(&tmbuf, 'B');
}

RWDate RWDate::now()
{
  return RWDate(RWDate::currentDate());
}

size_t RWDate::hash(const RWDate& other)
{
  return other.hash();
}

void RWDate::clobber(tm* tm)
{
  tm->tm_isdst = 0x80000000;
  tm->tm_sec = 0x80000000;
  tm->tm_min = 0x80000000;
  tm->tm_hour = 0x80000000;
  tm->tm_yday = 0x80000000;
  tm->tm_wday = 0x80000000;
  tm->tm_mday = 0x80000000;
  tm->tm_mon = 0x80000000;
  tm->tm_year = 0x80000000;
}

void RWDate::mdy(size_t& m, size_t& d, size_t& y) const
{
  unsigned long x = julnum - 1721119;
  y = (x*4 + -1) / 146097;
  x = x*4 + -1 - y * 146097;
  unsigned long val = x >> 2;
  x = (val*4 + 3) / 1461;
  val = val*4 + 3 - x * 1461;
  val = val + 4 >> 2;
  m = (val * 5 - 3) / 153;
  val = val * 5 - 3 - m * 153;
  d = (val + 5) / 5;
  y = y * 100 + x;
  if (m < 10) {
    m += 3;
  } else {
    m -= 9;
    y++;
  }
}

unsigned long RWDate::currentDate()
{
  time_t clk = time(0);
  struct tm now;
  now = *localtime(&clk);
  return jday(now.tm_mon + 1, now.tm_mday, now.tm_year + 1900);
}
