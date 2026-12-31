#include "rw/locale.h"
#include "rw/cstring.h"
#include "rw/zone.h"
#include "rw/rwdate.h"

#include <iostream>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>

static const char* monthNames[12] = {
#include "10076c0c.h"
};
static const char* monthAbbreviations[12] = {
#include "10076c3c.h"
};
static const char* dayNames[7] = {
#include "10076c6c.h"
};
static const char* dayAbbreviations[7] = {
#include "10076c88.h"
};

static const RWLocale* currentLocale;

static const char* skipSpace(const char* s);
static char takeChar(const char*& s);
static const char* skipToDigit(const char* s);

RWLocale::~RWLocale()
{
}

RWCString RWLocale::asString(const tm* f, const char* precision, const RWZone& showpoint) const
{
  RWCString string;
  while (*precision) {
    if (*precision == 37) {
      precision++;
      if (*precision == 37) {
        string.append(precision, 1);
      } else {
        string += asString(f, *precision, showpoint);
      }
    } else {
      string.append(precision, 1);
    }
    precision++;
  }
  return string;
}

const RWLocale* RWLocale::defaultLocale()
{
  return new RWLocaleSnapshot("C");
}

const RWLocale& RWLocale::global()
{
  if (!currentLocale) currentLocale = RWLocale::defaultLocale();
  return *currentLocale;
}

const RWLocale* RWLocale::global(const RWLocale* locale)
{
  const RWLocale* old = currentLocale;
  currentLocale = locale;
  return old;
}

void RWLocale::releaseCache()
{
  delete RWZone::local(0);
  delete RWZone::standard(0);
  delete RWZone::system(0);
  RWZone::clearUtc();
  delete RWLocale::global(0);
}

RWLocaleDefault::RWLocaleDefault()
{
}

RWLocaleDefault::~RWLocaleDefault()
{
}

RWCString RWLocaleDefault::asString(long l) const
{
  char buf[40];
  sprintf(buf, "%ld", l);
  return RWCString(buf);
}

RWCString RWLocaleDefault::asString(unsigned long ul) const
{
  char buf[40];
  sprintf(buf, "%lu", ul);
  return RWCString(buf);
}

RWCString RWLocaleDefault::asString(double f, int precision, bool showpoint) const
{
  char buf[80];
  sprintf(buf, showpoint ? "%#.*f" : "%.*f", precision, f);
  return RWCString(buf);
}

RWCString RWLocaleDefault::asString(const tm* tmbuf, char format, const RWZone& zone) const
{
  char buf[256];
  buf[0] = 0;
  int vals;
  switch (format) {
    case 'x': {
      int year = tmbuf->tm_year;
      if (year > 0 && year < 100) sprintf(buf, "%02d/%02d/%02d", tmbuf->tm_mon + 1, tmbuf->tm_mday, year);
      else sprintf(buf, "%02d/%02d/%04d", tmbuf->tm_mon + 1, tmbuf->tm_mday, year + 1900);
      break;
    }
    case 'X':
      sprintf(buf, "%02d:%02d:%02d", tmbuf->tm_hour, tmbuf->tm_min, tmbuf->tm_sec);
      break;
    case 'c':
      return asString(tmbuf, 'x', zone) + " " + asString(tmbuf, 'X', zone);
    case 'C': {
      RWCString name = asString(tmbuf, 'Z', zone);
      sprintf(buf, "%3s %3s %2d %02d:%02d:%02d %s %4d", dayAbbreviations[(tmbuf->tm_wday + 6) % 7], monthAbbreviations[tmbuf->tm_mon],
              tmbuf->tm_mday, tmbuf->tm_hour, tmbuf->tm_min, tmbuf->tm_sec, name.data(), tmbuf->tm_year + 1900);
    }
    case 'a': return RWCString(dayAbbreviations[(tmbuf->tm_wday + 6) % 7]);
    case 'A': return RWCString(dayNames[(tmbuf->tm_wday + 6) % 7]);
    case 'b': return RWCString(monthAbbreviations[tmbuf->tm_mon]);
    case 'B': return RWCString(monthNames[tmbuf->tm_mon]);
    case 'd': sprintf(buf, "%02d", tmbuf->tm_mday); break;
    case 'm': sprintf(buf, "%02d", tmbuf->tm_mon + 1); break;
    case 'M': sprintf(buf, "%02d", tmbuf->tm_min); break;
    case 'S': sprintf(buf, "%02d", tmbuf->tm_sec); break;
    case 'w': sprintf(buf, "%1d", tmbuf->tm_wday); break;
    case 'p': return RWCString(tmbuf->tm_hour < 12 ? "am" : "pm");
    case 'I':
      vals = tmbuf->tm_hour % 12;
      if (vals == 0) vals = 12;
      sprintf(buf, "%02d", vals);
      break;
    case 'H': sprintf(buf, "%02d", tmbuf->tm_hour); break;
    case 'y':
      vals = tmbuf->tm_year + 1900;
      sprintf(buf, "%02d", vals % 100);
      break;
    case 'Y': sprintf(buf, "%04d", tmbuf->tm_year + 1900); break;
    case 'j': sprintf(buf, "%03d", tmbuf->tm_yday + 1); break;
    case 'Z':
      if (!(tmbuf->tm_isdst & ~1)) {
        if (tmbuf->tm_isdst) return zone.altZoneName();
        else return zone.timeZoneName();
      }
      break;
    case 'U':
      vals = (tmbuf->tm_yday - tmbuf->tm_wday + 7) / 7;
      sprintf(buf, "%02d", vals);
      break;
    case 'W':
      vals = (tmbuf->tm_yday - (tmbuf->tm_wday + 6) % 7 + 7) / 7;
      sprintf(buf, "%02d", vals);
      break;
    default: return RWCString();
  }
  return RWCString(buf);
}

RWCString RWLocaleDefault::moneyAsString(double d, RWLocale::CurrSymbol sym) const
{
  char buf[32];
  char* ps = buf;
  if (d < 0.0) {
    *ps++ = '(';
    d = -d;
  }
  switch (sym) {
    case INTL: memcpy(ps, "USD ", 4); ps += 4; break;
    case LOCAL: *ps++ = '$'; break;
  }
  ps += sprintf(ps, d < 1e+18 ? "%.2f" : "%.5e", d / 100.0);
  if (buf[0] == '(') {
    *ps++ = ')';
    *ps = 0;
  }
  return RWCString(buf);
}

bool RWLocaleDefault::stringToNum(const RWCString& str, double* d) const
{
  const char* p = skipSpace(str.data());
  char sign = *p == '-' || *p == '+' ? takeChar(p) : 0;
  if (!isdigit((unsigned char)*p) && *p != '.') return FALSE;
  double val = strtod(p, (char**)&p);
  p = skipSpace(p);
  if (*p) return FALSE;
  *d = sign == '-' ? -val : val;
  return TRUE;
}

static const char* skipSpace(const char* s)
{
  while (isspace((unsigned char)*s)) ++s;
  return s;
}

static char takeChar(const char*& s)
{
  char c = *s;
  s = skipSpace(s + 1);
  return c;
}

bool RWLocaleDefault::stringToNum(const RWCString& str, long* d) const
{
  const char* p = skipSpace(str.data());
  char sign = *p == '-' || *p == '+' ? takeChar(p) : 0;
  if (!isdigit((unsigned char)*p)) return FALSE;
  long val = strtol(p, (char**)&p, 10);
  p = skipSpace(p);
  if (*p) return FALSE;
  *d = sign == '-' ? -val : val;
  return TRUE;
}

bool RWLocaleDefault::stringToDate(const RWCString& str, struct tm* t) const
{
  const char* from = str.data();
  const char* to = from;
  int mon;
  for (mon = 11; mon >= 0; mon--) {
    if (str.index(monthNames[mon], 0, RWCString::ignoreCase) != RW_NPOS) break;
    if (str.index(monthAbbreviations[mon], 0, RWCString::ignoreCase) != RW_NPOS) break;
  }
  ++mon;
  from = skipToDigit(from);
  if (!mon) {
    mon = strtol(from, (char**)&to, 10);
    if (to == from) return FALSE;
    from = to;
  }
  from = skipToDigit(from);
  int day = strtol(from, (char**)&to, 10);
  if (to == from) return FALSE;
  from = to;
  from = skipToDigit(from);
  int year = strtol(from, (char**)&to, 10);
  if (to == from) return FALSE;
  from = to;
  from = skipToDigit(from);
  if (*from) return FALSE;
  if (mon < 1 || mon > 12) return FALSE;
  if (year < 100) year += 1900;
  if (day < 1 || (day > RWDate::daysInMonth[mon-1] && (mon != 2 || day != 29 || !RWDate::leapYear(year)))) return FALSE;
  t->tm_year = year - 1900;
  t->tm_mon = mon - 1;
  t->tm_mday = day;
  return TRUE;
}

static const char* skipToDigit(const char* s)
{
  while (*s && !isdigit((unsigned char)*s)) ++s;
  return s;
}

bool RWLocaleDefault::stringToTime(const RWCString& str, struct tm* t) const
{
  char* to1 = 0;
  const char* froms = skipSpace(str.data());
  int hour = strtol(froms, &to1, 10);
  if (to1 == froms) return FALSE;
  froms = *to1 == ':' || *to1 == '.' ? to1 + 1 : to1;
  int min = strtol(froms, &to1, 10);
  if (to1 == froms) min = 0;
  froms = *to1 == ':' || *to1 == '.' ? to1 + 1 : to1;
  int sec = strtol(froms, &to1, 10);
  if (to1 == froms) sec = 0;
  froms = skipSpace(to1);
  char c = toupper((unsigned char)*froms);
  if ((c == 'A' || c == 'P') && toupper((unsigned char)froms[1]) == 'M') {
    if (hour < 1 || hour > 12) return FALSE;
    if (hour == 12) hour = c == 'P' ? 12 : 0;
    else if (c == 'P') hour += 12;
  } else if (hour < 0 || hour > 23) return FALSE;
  if (min < 0 || min > 59) return FALSE;
  if (sec < 0 || sec > 59) return FALSE;
  t->tm_hour = hour;
  t->tm_min = min;
  t->tm_sec = sec;
  return TRUE;
}

bool RWLocaleDefault::stringToMoney(const RWCString& str, double* d, RWLocale::CurrSymbol sym) const
{
  if (sym == NONE) return FALSE;
  const char* p = skipSpace(str.data());
  char sign = 0;
  if (sym == LOCAL) {
    if (*p == '-' || *p == '(') sign = takeChar(p);
    if (*p == '$') takeChar(p);
  } else if (!memcmp(p, "USD", 3)) p = skipSpace(p + 3);
  if (!sign && (*p == '-' || *p == '(')) sign = takeChar(p);
  const char* startIn = p;
  double vals = 0;
  while (isdigit((unsigned char)*p)) {
    vals = vals * 10.0 + (*p - '0');
    ++p;
  }
  int cents = 0;
  if (*p == '.' && isdigit((unsigned char)p[1]) && isdigit((unsigned char)p[2])) {
    cents = (p[1] - '0') * 10 + p[2] - '0';
    p += 3;
  }
  if (p == startIn) return FALSE;
  p = skipSpace(p);
  if ((sign == '(' && *p == ')') || (sym == LOCAL && !sign && *p == '-')) sign = takeChar(p);
  if (*p) return FALSE;
  vals = vals * 100.0 + cents;
  *d = sign ? -vals : vals;
  return TRUE;
}

int RWLocaleDefault::monthIndex(const RWCString& str) const
{
  int i = 11;
  do {
    if (!str.compareTo(monthNames[i], RWCString::ignoreCase) || !str.compareTo(monthAbbreviations[i], RWCString::ignoreCase)) return i + 1;
    i--;
  } while (i >= 0);
  return 0;
}

int RWLocaleDefault::weekdayIndex(const RWCString& str) const
{
  int i = 6;
  do {
    if (!str.compareTo(dayNames[i], RWCString::ignoreCase) || !str.compareTo(dayAbbreviations[i], RWCString::ignoreCase)) return i + 1;
    i--;
  } while (i >= 0);
  return 0;
}
