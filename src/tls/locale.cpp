#include "rw/locale.h"
#include "rw/cstring.h"
#include "rw/zone.h"
#include "rw/rwdate.h"
#include "rw/rwerr.h"
#include <iostream>
#include <ctype.h>
#include <locale.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

/* The parts that a date or a time is made of. */
enum rwTimeFormatField {
  YEAR4, YEAR2, YEARDAY, SECOND, MINUTE, HOUR12, HOUR24, MONTH, MONTHNAME, MONTHABBR,
  WEEKDAY, WEEKABBR, AMPM, DAY, ZONE, WEEKSUNDAY, WEEKMONDAY, WEEKDAYNUMBER, DAYBLANK, MONTHBLANK,
  COMPONENTS
};

char digits[11] = {
#include "10076bc4.h"
};

/* What strftime calls each part, and how many digits it has. */
static const char componentFormats[COMPONENTS + 1] = {
#include "1004e398.h"
};
static const char componentWidths[COMPONENTS] = {
#include "1004e3b0.h"
};

/* Where symbol, sign and amount stand: symbol first or not, sign position. */
typedef const char MoneyFormats[5][4];
static const char moneyFormats[2 * 5 * 4 + 1] = {
#include "1004e3c4.h"
};

/* The order of year, month and day: with the month's name or not, date order. */
static const int dateOrders[2][4][3] = {
#include "1004e3f0.h"
};
static const int dateWidths[3] = {
#include "1004e450.h"
};

/* The largest value that one more digit can follow, for each digit. */
static const long digitLimits[10] = {
#include "1004e45c.h"
};

/* One part of a format that has been taken apart: which, and where in the text. */
struct RWTimeFmtList
{
  RWTimeFmtList* next_;
  int code_;
  int offset_;
  RWTimeFmtList(rwTimeFormatField code, int offset) : next_(0), code_(code), offset_(offset) { }
  ~RWTimeFmtList();
};

static size_t expand(char format, char* buf, size_t size, struct tm* t);
static void findBlanks(char format, RWTimeFmtList* list, char* buf, size_t size, struct tm* t, int shortYear);
static RWBoolean hasDigit(const char* s);
static void check(char* val, int low, int high, int other);
static int putGroups(const char* s, int len, char** out, const char* grouping, const char* sep, size_t sepLen);
static int putNumber(char* out, unsigned val, int width, char fill);
static int getNumber(const char** s, int* val, int width, const char* name, size_t nameLen, int* skipped, int skip);
static int getAmPm(const char** s);
static const char* skipSpace(const char* s);
static RWBoolean match(const char** s, const RWCString& str);
static RWBoolean checkGroups(const char** s, int digits, int groups, const char* sizes, const char* grouping, const char* sep);
static const char* getSign(const char** s, const RWCString& pos, const RWCString& neg, char* sign);
static const char* getSymbol(const char* s, RWCString symbol, char* seen);
static const char* getAmount(const char* s, const RWCString& point, const RWCString& sep, const RWCString& grouping,
                             int places, double* amount, char* seen);

RWTimeFmtList::~RWTimeFmtList()
{
  if (next_) delete next_;
}

static inline RWTimeFmtList* takeApart(char* format, char** samples, const RWLocaleSnapshot*)
{
  RWTimeFmtList* list = 0;
  for (int i = 0; i < COMPONENTS; i++) {
    if (!samples[i] || !*samples[i]) continue;
    char* foundN = strstr(format, samples[i]);
    if (!foundN) continue;
    size_t lenPtr = strlen(samples[i]);
    char* p = foundN;
    while ((*p = *(p + lenPtr)) != 0) p++;
    RWTimeFmtList* item = new RWTimeFmtList((rwTimeFormatField)i, foundN - format);
    RWTimeFmtList* prev = 0;
    RWTimeFmtList* curVal = list;
    while (curVal && curVal->offset_ <= item->offset_) {
      prev = curVal;
      curVal = curVal->next_;
    }
    item->next_ = curVal;
    if (prev) prev->next_ = item;
    else list = item;
    for (; curVal; curVal = curVal->next_) curVal->offset_ -= lenPtr;
  }
  return list;
}

RWLocaleSnapshot::RWLocaleSnapshot(const char* localeName)
  : locale_name_(setlocale(LC_ALL, 0)),
    decimal_point_((setlocale(LC_ALL, localeName), localeconv()->decimal_point)),
    thousands_sep_(localeconv()->thousands_sep),
    grouping_(localeconv()->grouping ? localeconv()->grouping : ""),
    int_curr_symbol_(localeconv()->int_curr_symbol),
    currency_symbol_(localeconv()->currency_symbol),
    mon_decimal_point_(localeconv()->mon_decimal_point),
    mon_thousands_sep_(localeconv()->mon_thousands_sep),
    mon_grouping_(localeconv()->mon_grouping),
    positive_sign_(localeconv()->positive_sign),
    negative_sign_(localeconv()->negative_sign),
    int_frac_digits_(localeconv()->int_frac_digits),
    frac_digits_(localeconv()->frac_digits),
    p_cs_precedes_(localeconv()->p_cs_precedes),
    p_sep_by_space_(localeconv()->p_sep_by_space),
    n_cs_precedes_(localeconv()->n_cs_precedes),
    n_sep_by_space_(localeconv()->n_sep_by_space),
    p_sign_posn_(localeconv()->p_sign_posn),
    n_sign_posn_(localeconv()->n_sign_posn),
    am_((char)0, 2), pm_((char)0, 2),
    monthNameHasDigits_(0),
    timeFmt_((char)0, 7), timeFmtList_(0),
    dateFmt_((char)0, 7), dateFmtList_(0),
    dateTimeFmt_((char)0, 7), dateTimeFmtList_(0),
    dateLongFmt_((char)0, 7), dateLongFmtList_(0),
    localDivisor_(1.0), intlDivisor_(1.0)
{
  RWCString saved(locale_name_);
  locale_name_ = RWCString(setlocale(LC_ALL, 0));

  /* A moment that has a different number in each of its parts. */
  struct tm ts;
  ts.tm_sec = 56;
  ts.tm_min = 54;
  ts.tm_hour = 22;
  ts.tm_mday = 30;
  ts.tm_mon = 10;
  ts.tm_year = 90;
  ts.tm_wday = 5;
  ts.tm_yday = -1;
  ts.tm_isdst = -1;
  mktime(&ts);
  ts.tm_hour = 22;
  ts.tm_min = 54;

  for (int days = 0; days < 7; days++) {
    int keep = ts.tm_wday;
    ts.tm_wday = days;
    char buf[256];
    strftime(buf, sizeof(buf), "%A", &ts);
    weekDays_[days] = buf;
    strftime(buf, sizeof(buf), "%a", &ts);
    weekAbbs_[days] = buf;
    ts.tm_wday = keep;
  }

  for (int mon = 0; mon < 12; mon++) {
    int keep = ts.tm_mon;
    ts.tm_mon = mon;
    char buf[256];
    strftime(buf, sizeof(buf), "%B", &ts);
    monthNames_[mon] = buf;
    if (hasDigit(buf)) monthNameHasDigits_++;
    strftime(buf, sizeof(buf), "%b", &ts);
    monthAbbrs_[mon] = buf;
    if (monthAbbrs_[mon].length() != monthAbbrs_[mon].strip(RWCString::trailing, ' ').length())
      monthAbbrs_[mon] = monthAbbrs_[mon].strip(RWCString::trailing, ' ');
    if (hasDigit(buf)) monthNameHasDigits_++;
    ts.tm_mon = keep;
  }

  {
    int keep = ts.tm_hour;
    char buf[256];
    ts.tm_hour = 5;
    strftime(buf, sizeof(buf), "%p", &ts);
    am_ = buf;
    ts.tm_hour = 15;
    strftime(buf, sizeof(buf), "%p", &ts);
    pm_ = buf;
    ts.tm_hour = keep;
  }

  {
    char* sampless[COMPONENTS];
    char buf[256];
    int i;
    int j;
    RW_TRYSTART
      for (i = 0; i < COMPONENTS; i++) {
        size_t len = expand(componentFormats[i], buf, sizeof(buf), &ts);
        sampless[i] = (char*)memcpy(new char[len+1], buf, len + 1);
      }
    RW_TRYEND(
      for (j = 0; j < i; j++) delete[] sampless[j];
      sampless[j] = 0)

    expand('X', buf, sizeof(buf), &ts);
    timeFmtList_ = takeApart(buf, sampless, this);
    timeFmt_ = buf;

    expand('x', buf, sizeof(buf), &ts);
    dateFmtList_ = takeApart(buf, sampless, this);
    dateFmt_ = buf;
    findBlanks('x', dateFmtList_, buf, sizeof(buf), &ts, 0);

    expand('c', buf, sizeof(buf), &ts);
    dateTimeFmtList_ = takeApart(buf, sampless, this);
    dateTimeFmt_ = buf;
    findBlanks('c', dateTimeFmtList_, buf, sizeof(buf), &ts, 0);

    expand('C', buf, sizeof(buf), &ts);
    dateLongFmtList_ = takeApart(buf, sampless, this);
    dateLongFmt_ = buf;
    findBlanks('C', dateLongFmtList_, buf, sizeof(buf), &ts, 0);

    for (i = 0; i < COMPONENTS; i++) delete[] sampless[i];
  }

  {
    int dayAt = 0;
    int monthAtTo = 0;
    int yearAt = 0;
    int at = 0;
    for (RWTimeFmtList* part2 = dateFmtList_; part2; part2 = part2->next_) {
      switch (part2->code_) {
        case MONTH:
        case MONTHNAME:
        case MONTHABBR:
        case MONTHBLANK:
          monthAtTo = ++at;
          break;
        case YEAR4:
        case YEAR2:
          yearAt = ++at;
          break;
        case DAY:
        case DAYBLANK:
          dayAt = ++at;
          break;
      }
    }
    if (!yearAt) yearAt = ++at;
    dateOrder_ = DMY;
    if (yearAt < monthAtTo) dateOrder_ = YDM;
    if (monthAtTo < dayAt) dateOrder_ = (RWDateOrder)(dateOrder_ + 1);
  }

  check(&frac_digits_, 0, 18, 0);
  check(&int_frac_digits_, 0, 18, 0);
  check(&n_sign_posn_, 0, 4, 0);
  check(&p_sign_posn_, 0, 4, 1);
  positiveMoneyFormat_ = ((MoneyFormats*)moneyFormats)[p_cs_precedes_ & 1][p_sign_posn_];
  negativeMoneyFormat_ = ((MoneyFormats*)moneyFormats)[n_cs_precedes_ & 1][n_sign_posn_];
  {
    for (int placesAt = frac_digits_; --placesAt >= 0; localDivisor_ *= 10.0) ;
    for (int intlPlaces = int_frac_digits_; --intlPlaces >= 0; intlDivisor_ *= 10.0) ;
  }

  if (localeName) setlocale(LC_ALL, saved.data());
}

static size_t expand(char format, char* buf, size_t size, struct tm* t)
{
  char f[8];
  if (format == 'C') strcpy(f, "%#c");
  else {
    f[0] = '%';
    f[1] = format;
    f[2] = 0;
  }
  return strftime(buf, size, f, t);
}

static void findBlanks(char format, RWTimeFmtList* list, char* buf, size_t size, struct tm* t, int shortYear)
{
  char ref[256];
  expand(format, ref, sizeof(ref), t);
  for (; list; list = list->next_) {
    int* field;
    int code;
    if (list->code_ == DAY) {
      field = &t->tm_mday;
      code = DAYBLANK;
    } else if (list->code_ == MONTH) {
      field = &t->tm_mon;
      code = MONTHBLANK;
    } else if (shortYear && list->code_ == YEAR2) {
      list->code_ = YEAR4;
      continue;
    } else continue;
    int saves = *field;
    *field = 2;
    expand(format, buf, size, t);
    *field = saves;
    char* p = buf;
    char* q = ref;
    while (*p && *p == *q) {
      p++;
      q++;
    }
    if (*p == ' ' && isdigit((unsigned char)*q)) list->code_ = code;
  }
}

static RWBoolean hasDigit(const char* s)
{
  while (*s) {
    if (isdigit((unsigned char)*s++)) return TRUE;
  }
  return FALSE;
}

static void check(char* val, int low, int high, int other)
{
  if (*val < low || *val > high) *val = other;
}

RWLocaleSnapshot::~RWLocaleSnapshot()
{
  delete timeFmtList_;
  delete dateFmtList_;
  delete dateTimeFmtList_;
  delete dateLongFmtList_;
}

int RWLocaleSnapshot::fmt(char** bufpp, long l) const
{
  unsigned long ul = l;
  if (l < 0) ul = -l;
  int len = fmt(bufpp, ul);
  if (l < 0) {
    len++;
    --*bufpp;
    **bufpp = '-';
  }
  return len;
}

int RWLocaleSnapshot::fmt(char** bufpp, unsigned long ul) const
{
  char buf[256];
  char* ps = &buf[sizeof(buf)-1];
  do {
    unsigned long digit = ul % 10;
    ul /= 10;
    *--ps = digits[digit];
  } while (ul);
  **bufpp = 0;
  int len = putGroups(ps, sizeof(buf) - (ps - buf) - 1, bufpp, grouping_.data(), thousands_sep_.data(), thousands_sep_.length());
  return len;
}

static int putGroups(const char* s, int len, char** out, const char* grouping, const char* sep, size_t sepLen)
{
  int count = 0;
  const char* qs = s + len;
  const char* lasts = qs;
  char* p = *out;
  while (count++, *--p = *--qs, qs > s) {
    if (lasts - qs == (*grouping & 15) && qs[-1] != '-') {
      count++;
      p -= sepLen;
      memcpy(p, sep, sepLen);
      if (grouping[1]) grouping++;
      lasts = qs;
    }
  }
  *out = p;
  return count;
}

int RWLocaleSnapshot::fmt(char** bufpp, double f, int precision, int showdot,
                          const RWCString& dec_point, const RWCString& thou_sep, const RWCString& grouping) const
{
  char* p = *bufpp;
  int len = 0;
  char buf[256];
  char* ends = buf + sprintf(buf, "%.*f", precision, f);
  char* dot = buf[0] == '-' ? &buf[1] : buf;
  while (isdigit((unsigned char)*dot)) dot++;
  if (*dot) {
    mblen(0, 0);
    char* frac = dot;
    do frac += mblen(frac, MB_CUR_MAX);
    while (!isdigit((unsigned char)*frac));
    while (ends > frac) {
      *--p = *--ends;
      len++;
    }
  }
  if (*dot || showdot) {
    size_t n = dec_point.length();
    p -= n;
    memcpy(p, (const char*)dec_point, n);
    len++;
  }
  *bufpp = p;
  len += putGroups(buf, dot - buf, bufpp, grouping.data(), thou_sep.data(), thou_sep.length());
  return len;
}

int RWLocaleSnapshot::formatComponent(char* buf, const struct tm* t, int code, const RWZone& zone) const
{
  const char* widths = componentWidths;
  switch (code) {
    case YEAR4: return putNumber(buf, t->tm_year + 1900, widths[code], '0');
    case YEAR2: {
      int year = (t->tm_year + 1900) % 100;
      return putNumber(buf, year, widths[code], '0');
    }
    case YEARDAY: return putNumber(buf, t->tm_yday + 1, widths[code], '0');
    case SECOND: return putNumber(buf, t->tm_sec, widths[code], '0');
    case MINUTE: return putNumber(buf, t->tm_min, widths[code], '0');
    case HOUR12: {
      int hour = t->tm_hour;
      hour = hour == 0 ? 12 : hour > 12 ? hour - 12 : hour;
      return putNumber(buf, hour, 2, '0');
    }
    case HOUR24: return putNumber(buf, t->tm_hour, widths[code], '0');
    case MONTHNAME:
      if (t->tm_mon < 0 || t->tm_mon > 11) {
        *buf = 0;
        return 0;
      }
      strcpy(buf, monthNames_[t->tm_mon]);
      return monthNames_[t->tm_mon].length();
    case MONTHABBR:
      if (t->tm_mon < 0 || t->tm_mon > 11) {
        *buf = 0;
        return 0;
      }
      strcpy(buf, monthAbbrs_[t->tm_mon]);
      return monthAbbrs_[t->tm_mon].length();
    case WEEKDAY:
      if (t->tm_wday < 0 || t->tm_wday > 6) {
        *buf = 0;
        return 0;
      }
      strcpy(buf, weekDays_[t->tm_wday]);
      return weekDays_[t->tm_wday].length();
    case WEEKABBR:
      if (t->tm_wday < 0 || t->tm_wday > 6) {
        *buf = 0;
        return 0;
      }
      strcpy(buf, weekAbbs_[t->tm_wday]);
      return weekAbbs_[t->tm_wday].length();
    case MONTH: return putNumber(buf, t->tm_mon + 1, widths[code], '0');
    case AMPM: {
      const RWCString* half = t->tm_hour < 12 ? &am_ : &pm_;
      strcpy(buf, half->data());
      return half->length();
    }
    case DAY: return putNumber(buf, t->tm_mday, widths[code], '0');
    case DAYBLANK: return putNumber(buf, t->tm_mday, widths[code], ' ');
    case ZONE: {
      if (t->tm_isdst & ~1) {
        *buf = 0;
        return 0;
      }
      RWCString name;
      if (t->tm_isdst) name = zone.altZoneName();
      else name = zone.timeZoneName();
      strcpy(buf, name);
      return name.length();
    }
    case WEEKSUNDAY: {
      int week = (t->tm_yday - t->tm_wday + 7) / 7;
      return putNumber(buf, week, widths[code], '0');
    }
    case WEEKMONDAY: {
      int week = (t->tm_yday - (t->tm_wday + 6) % 7 + 7) / 7;
      return putNumber(buf, week, widths[code], '0');
    }
    case WEEKDAYNUMBER: return putNumber(buf, t->tm_wday, widths[code], '0');
    default:
      *buf = 0;
      return 0;
  }
}

static int putNumber(char* out, unsigned val, int width, char fill)
{
  char buf[64];
  char* s = &buf[sizeof(buf)-1];
  *s = 0;
  do {
    unsigned digit = val % 10;
    val /= 10;
    *--s = "0123456789"[digit];
    width--;
  } while (val);
  while (width-- > 0) *--s = fill;
  strcpy(out, s);
  return sizeof(buf) - 1 - (s - buf);
}

int RWLocaleSnapshot::fillFormat(char* buf, const char* format, RWTimeFmtList* list, const struct tm* t, const RWZone& zone) const
{
  const char* s = format;
  char* ps = buf;
  for (; list; list = list->next_) {
    while (s < format + list->offset_) *ps++ = *s++;
    int len = formatComponent(ps, t, list->code_, zone);
    ps += len;
  }
  while (*ps++ = *s++) ;
  return ps - buf - 1;
}

int RWLocaleSnapshot::fmt(char* buf, const struct tm* t, char format, const RWZone& zone) const
{
  int code;
  switch (format) {
    case 'c': return fillFormat(buf, dateTimeFmt_, dateTimeFmtList_, t, zone);
    case 'C': return fillFormat(buf, dateLongFmt_, dateLongFmtList_, t, zone);
    case 'd': code = DAY; break;
    case 'H': code = HOUR24; break;
    case 'I': code = HOUR12; break;
    case 'j': code = YEARDAY; break;
    case 'm': code = MONTH; break;
    case 'M': code = MINUTE; break;
    case 'S': code = SECOND; break;
    case 'U': code = WEEKSUNDAY; break;
    case 'w': code = WEEKDAYNUMBER; break;
    case 'W': code = WEEKMONDAY; break;
    case 'x': return fillFormat(buf, dateFmt_, dateFmtList_, t, zone);
    case 'X': return fillFormat(buf, timeFmt_, timeFmtList_, t, zone);
    case 'y': code = YEAR2; break;
    case 'Y': code = YEAR4; break;
    case 'Z': code = ZONE; break;
    default:
      *buf = 0;
      return 0;
  }
  return formatComponent(buf, t, code, zone);
}

RWCString RWLocaleSnapshot::asString(long l) const
{
  char buf[256];
  char* ps = &buf[sizeof(buf)-1];
  *ps = 0;
  fmt(&ps, l);
  return RWCString(ps, sizeof(buf) - (ps - buf) - 1);
}

RWCString RWLocaleSnapshot::asString(unsigned long ul) const
{
  char buf[256];
  char* ps = &buf[sizeof(buf)-1];
  *ps = 0;
  fmt(&ps, ul);
  return RWCString(ps, sizeof(buf) - (ps - buf) - 1);
}

RWCString RWLocaleSnapshot::asString(double f, int precision, RWBoolean showpoint) const
{
  char buf[256];
  char* ps = &buf[sizeof(buf)-1];
  *ps = 0;
  fmt(&ps, f, precision, showpoint, decimal_point_, thousands_sep_, grouping_);
  return RWCString(ps, sizeof(buf) - (ps - buf) - 1);
}

RWCString RWLocaleSnapshot::asString(const struct tm* t, char format, const RWZone& zone) const
{
  switch (format) {
    case 'a':
    case 'A':
      if (t->tm_wday < 0 || t->tm_wday > 6) break;
      if (format == 'a') return weekAbbs_[t->tm_wday];
      else return weekDays_[t->tm_wday];
    case 'b':
    case 'B':
      if (t->tm_mon < 0 || t->tm_mon > 11) break;
      if (format == 'b') return monthAbbrs_[t->tm_mon];
      else return monthNames_[t->tm_mon];
    case 'p':
      if (t->tm_hour < 12) return am_;
      else return pm_;
    case 'Z':
      if (t->tm_isdst & ~1) break;
      if (t->tm_isdst) return zone.altZoneName();
      else return zone.timeZoneName();
    default: {
      char buf[256];
      fmt(buf, t, format, zone);
      return RWCString(buf);
    }
  }
  return RWCString();
}

size_t RWLocaleSnapshot::fmt(char** buf, double cents, const RWCString& curr_sym, const char* format,
                             const RWCString& sign, int sep_by_space, int frac_digits, double divisor) const
{
  char* p = *buf;
  size_t len = 0;
  if (*format == '(') {
    *--p = ')';
    len++;
  }
  int is = 4;
  while (--is >= 0) {
    switch (format[is]) {
      case ' ':
        if (!sep_by_space) break;
      case '(':
        *--p = format[is];
        len++;
        break;
      case '-': {
        size_t n = sign.length();
        if (n) {
          p -= n;
          len += sign.mbLength();
          memcpy(p, sign.data(), n);
        }
        break;
      }
      case '$': {
        size_t n = curr_sym.length();
        if (n) {
          p -= n;
          len += curr_sym.mbLength();
          memcpy(p, curr_sym.data(), n);
        }
        break;
      }
      case 'm':
        len += fmt(&p, cents / divisor, frac_digits, 0, mon_decimal_point_, mon_thousands_sep_, mon_grouping_);
        break;
    }
  }
  *buf = p;
  return len;
}

RWCString RWLocaleSnapshot::moneyAsString(double d, RWLocale::CurrSymbol sym) const
{
  char buf[128];
  char* ps = &buf[sizeof(buf)-1];
  *ps = 0;
  RWBoolean negative = FALSE;
  if (d < 0.0) {
    negative = TRUE;
    d = -d;
  }
  if (sym == INTL) {
    fmt(&ps, d, int_curr_symbol_, "$-m ", RWCString(negative ? negative_sign_ : positive_sign_), 0, int_frac_digits_, intlDivisor_);
  } else {
    RWCString symbol;
    if (sym == LOCAL) symbol = currency_symbol_;
    if (negative) fmt(&ps, d, symbol, negativeMoneyFormat_, negative_sign_, n_sep_by_space_, frac_digits_, localDivisor_);
    else fmt(&ps, d, symbol, positiveMoneyFormat_, positive_sign_, p_sep_by_space_, frac_digits_, localDivisor_);
  }
  return RWCString(ps, &buf[sizeof(buf)-1] - ps);
}

RWBoolean RWLocaleSnapshot::stringToDate(const RWCString& str, struct tm* t) const
{
  int dmy[3];       /* year, month, day */
  size_t length = 0;
  const char* mname = 0;
  size_t pos;
  if (monthNameHasDigits_) dmy[1] = 0;
  else {
    for (dmy[1] = 11; dmy[1] >= 0; dmy[1]--) {
      pos = str.index(monthNames_[dmy[1]], 0, RWCString::ignoreCase);
      if (pos != RW_NPOS) {
        mname = str.data() + pos;
        length = monthNames_[dmy[1]].length();
        break;
      }
      pos = str.index(monthAbbrs_[dmy[1]], 0, RWCString::ignoreCase);
      if (pos != RW_NPOS) {
        mname = str.data() + pos;
        length = monthAbbrs_[dmy[1]].length();
        break;
      }
    }
    dmy[1]++;
  }
  const char* s = str;
  int hasName = dmy[1] != 0;
  const int* sequence;
  if (locale_name_ == "C" && !hasName) sequence = dateOrders[hasName][MDY];
  else sequence = dateOrders[hasName][dateOrder_];
  int tail = 0;
  if (!getNumber(&s, &dmy[sequence[0]], dateWidths[sequence[0]], mname, length, &tail, 1) ||
      !getNumber(&s, &dmy[sequence[1]], dateWidths[sequence[1]], mname, length, &tail, 1) ||
      (!hasName && !getNumber(&s, &dmy[sequence[2]], dateWidths[sequence[2]], mname, length, &tail, 1))) return FALSE;
  if (dmy[0] >= 0 && dmy[0] < 100) dmy[0] += 1900;
  tail = 0;
  int left;
  if (getNumber(&s, &left, 1, mname, length, 0, 1)) return FALSE;
  if (dmy[1] > 12 || !dmy[1] || !dmy[2]) return FALSE;
  if (dmy[2] > RWDate::daysInMonth[dmy[1]-1] && (dmy[1] != 2 || dmy[2] != 29 || !RWDate::leapYear(dmy[0]))) return FALSE;
  t->tm_year = dmy[0] - 1900;
  t->tm_mon = dmy[1] - 1;
  t->tm_mday = dmy[2];
  return TRUE;
}

static int getNumber(const char** s, int* val, int width, const char* name, size_t nameLen, int* skipped, int skip)
{
  const char* p = *s;
  while (1) {
    if (p == name) p += nameLen;
    if (!*p) return 0;
    if (isdigit((unsigned char)*p)) break;
    if (!skip) return 0;
    p++;
    if (skipped) *skipped = 1;
  }
  *val = 0;
  for (; isdigit((unsigned char)*p) && --width >= 0; p++) *val = *val * 10 + *p - '0';
  *s = p;
  if (skipped && *skipped && *p && isdigit((unsigned char)*p)) return 0;
  return 1;
}

RWBoolean RWLocaleSnapshot::stringToTime(const RWCString& str, struct tm* t) const
{
  const char* s = str;
  int hour;
  int min;
  int sec = 0;
  RWBoolean marked = FALSE;
  int half_p = getAmPm(&s);
  if (!getNumber(&s, &hour, 2, 0, 0, 0, 0)) return FALSE;
  if (*s == '.' || *s == ':') {
    s++;
    marked = TRUE;
  }
  if (!getNumber(&s, &min, 2, 0, 0, 0, 0)) return FALSE;
  if (!marked) getNumber(&s, &sec, 2, 0, 0, 0, 0);
  else if (*s == '.' || *s == ':') {
    s++;
    if (!getNumber(&s, &sec, 2, 0, 0, 0, 0)) return FALSE;
  }
  int after_l = getAmPm(&s);
  if (*s) return FALSE;
  if (half_p && after_l) return FALSE;
  if (!half_p && after_l) half_p = after_l;
  if (sec > 59 || min > 59 || hour > 23) return FALSE;
  if (hour < 12 && hour > 0) {
    if (half_p == 2) hour += 12;
  } else if (hour == 12) {
    if (half_p == 1) hour = 0;
  } else if (half_p) return FALSE;
  t->tm_hour = hour;
  t->tm_min = min;
  t->tm_sec = sec;
  return TRUE;
}

static int getAmPm(const char** s)
{
  const char* p = *s;
  int halfs = 0;
  while (*p == ' ' || *p == '\t' || *p == '\n') p++;
  if ((*p == 'A' || *p == 'a') && (p[1] == 'M' || p[1] == 'm')) {
    halfs = 1;
    p += 2;
  } else if ((*p == 'P' || *p == 'p') && (p[1] == 'M' || p[1] == 'm')) {
    halfs = 2;
    p += 2;
  }
  while (*p == ' ' || *p == '\t' || *p == '\n') p++;
  *s = p;
  return halfs;
}

RWBoolean RWLocaleSnapshot::stringToNum(const RWCString& str, double* d) const
{
  if (str.length() >= 256) return FALSE;
  const char* s = skipSpace(str.data());
  char buf[256];
  char* ps = buf;
  *ps = 0;
  if (*s == '-' || *s == '+') {
    *ps++ = *s++;
    s = skipSpace(s);
  }
  int groupss = 0;
  int digits0 = 0;
  char sizes[128];
  while (isdigit((unsigned char)*s)) {
    do {
      *ps++ = *s++;
      digits0++;
    } while (isdigit((unsigned char)*s));
    if (match(&s, thousands_sep_)) sizes[groupss++] = digits0;
  }
  if (!checkGroups(&s, digits0, groupss, sizes, grouping_, thousands_sep_)) return FALSE;
  if (match(&s, decimal_point_)) {
    if (!isdigit((unsigned char)*s)) {
      if (ps <= buf || !isdigit((unsigned char)ps[-1])) return FALSE;
    }
    for (const char* point = localeconv()->decimal_point; *point; *ps++ = *point++) ;
    while (isdigit((unsigned char)*s)) *ps++ = *s++;
  } else {
    if (ps == buf || !isdigit((unsigned char)ps[-1])) return FALSE;
  }
  if (*s == 'E' || *s == 'e') {
    *ps++ = *s++;
    if (*s == '-' || *s == '+') *ps++ = *s++;
    if (!isdigit((unsigned char)*s)) return FALSE;
    do *ps++ = *s++;
    while (isdigit((unsigned char)*s));
  }
  s = skipSpace(s);
  if (*s) return FALSE;
  *ps = 0;
  double val = strtod(buf, &ps);
  if (*ps) return FALSE;
  *d = val;
  return TRUE;
}

static const char* skipSpace(const char* s)
{
  while (isspace((unsigned char)*s)) s++;
  return s;
}

static RWBoolean match(const char** s, const RWCString& str)
{
  size_t len = str.length();
  if (len && !memcmp(*s, str.data(), len)) {
    *s += len;
    return TRUE;
  }
  return FALSE;
}

static RWBoolean checkGroups(const char** s, int digits, int groups, const char* sizes, const char* grouping, const char* sep)
{
  if (!groups) return TRUE;
  if (digits == sizes[groups-1]) {
    if (*sep != ' ') return FALSE;
    --*s;
    if (!--groups) return TRUE;
  }
  if (!*grouping) return FALSE;
  do {
    digits -= *grouping & 15;
    if (digits != sizes[--groups]) return FALSE;
    if (grouping[1]) grouping++;
  } while (groups);
  if (digits > (*grouping & 15)) return FALSE;
  return TRUE;
}

RWBoolean RWLocaleSnapshot::stringToNum(const RWCString& str, long* l) const
{
  const char* s = skipSpace(str.data());
  int negative = 0;
  if (*s == '-' || *s == '+') {
    if (*s == '-') negative = 1;
    s = skipSpace(s + 1);
  }
  long val = 0;
  int groupss = 0;
  char digitss = 0;
  char sizess[32];
  while (isdigit((unsigned char)*s)) {
    do {
      long next = 0;
      if (val <= digitLimits[*s - '0']) {
        next = val * 10 + *s - '0';
        s++;
      } else return FALSE;
      val = next;
      digitss++;
    } while (isdigit((unsigned char)*s));
    if (match(&s, thousands_sep_)) sizess[groupss++] = digitss;
  }
  if (!digitss) return FALSE;
  if (!checkGroups(&s, digitss, groupss, sizess, grouping_, thousands_sep_)) return FALSE;
  s = skipSpace(s);
  if (*s) return FALSE;
  if (negative) val = -val;
  if ((val < 0) != negative) return FALSE;
  *l = val;
  return TRUE;
}

RWBoolean RWLocaleSnapshot::stringToMoney(const RWCString& str, double* d, RWLocale::CurrSymbol sym) const
{
  const char* s_n = skipSpace(str.data());
  char signLast = 0;
  char symbolSeen = 0;
  char amountSeens = 0;
  double amount0 = 0;
  if (*s_n == '(') {
    signLast = *s_n;
    s_n = skipSpace(s_n + 1);
  }
  int pass = 2;
  int places2 = int_frac_digits_;
  RWCString pos;
  RWCString neg_k;
  RWCString symbols(int_curr_symbol_);
  switch (sym) {
    case LOCAL:
      pos = positive_sign_;
      neg_k = negative_sign_;
      symbols = currency_symbol_;
      places2 = frac_digits_;
      pass = 0;
    case INTL:
      while (*s_n && pass < 3 && (!signLast || !symbolSeen || !amountSeens)) {
        s_n = getSymbol(s_n, symbols, &symbolSeen);
        s_n = getSign(&s_n, pos, neg_k, &signLast);
        s_n = getAmount(s_n, mon_decimal_point_, mon_thousands_sep_, mon_grouping_, places2, &amount0, &amountSeens);
        pass++;
      }
      break;
    case NONE:
      return FALSE;
  }
  if (signLast == '(') {
    if (*s_n != ')') return FALSE;
    s_n = skipSpace(s_n + 1);
    signLast = '-';
  }
  if (*s_n || !amountSeens || amountSeens == '!') return FALSE;
  *d = signLast == '-' ? -amount0 : amount0;
  return TRUE;
}

static const char* getSign(const char** s, const RWCString& pos, const RWCString& neg, char* sign)
{
  if (*sign || !**s || isdigit((unsigned char)**s)) return *s;
  if (**s == '-' || **s == '+') {
    *sign = **s;
    ++*s;
  } else if (match(s, neg)) *sign = '-';
  else if (match(s, pos)) *sign = '+';
  else return *s;
  return skipSpace(*s);
}

static const char* getSymbol(const char* s, RWCString symbol, char* seen)
{
  if (!*seen && *s && !isdigit((unsigned char)*s) && match(&s, symbol)) {
    *seen = '$';
    return skipSpace(s);
  }
  return s;
}

static const char* getAmount(const char* s, const RWCString& point, const RWCString& sep, const RWCString& grouping,
                             int places, double* amount, char* seen)
{
  if (*seen || (!isdigit((unsigned char)*s) && *s != *point.data())) return s;
  const char* start = s;
  double valCur = 0;
  int digitss = 0;
  int after = 0;
  int groupss = 0;
  char sizes[10];
  *seen = '!';
  while (isdigit((unsigned char)*s)) {
    do {
      valCur = valCur * 10.0 + (*s - '0');
      s++;
      digitss++;
    } while (isdigit((unsigned char)*s));
    if (match(&s, sep)) {
      if (groupss == 10) return start;
      sizes[groupss++] = digitss;
    }
  }
  if (!checkGroups(&s, digitss, groupss, sizes, grouping, sep)) return start;
  if (places && match(&s, point)) {
    after++;
    while (isdigit((unsigned char)*s)) {
      valCur = valCur * 10.0 + (*s - '0');
      s++;
      digitss++;
      after++;
    }
  }
  if (!after) {
    if (!digitss) {
      *seen = 0;
      return start;
    }
    while (places--) valCur *= 10.0;
  } else if (after - 1 != places) return start;
  *seen = '.';
  *amount = valCur;
  return skipSpace(s);
}

int RWLocaleSnapshot::monthIndex(const RWCString& str) const
{
  RWCString name(str.strip(RWCString::both, ' '));
  int iAt = 11;
  do {
    if (!name.compareTo(monthAbbrs_[iAt].strip(RWCString::both, ' '), RWCString::ignoreCase)) return iAt + 1;
    if (!name.compareTo(monthNames_[iAt].strip(RWCString::both, ' '), RWCString::ignoreCase)) return iAt + 1;
    iAt--;
  } while (iAt >= 0);
  return 0;
}

int RWLocaleSnapshot::weekdayIndex(const RWCString& str) const
{
  int i = 6;
  do {
    if (!str.compareTo(weekAbbs_[i], RWCString::ignoreCase) || !str.compareTo(weekDays_[i], RWCString::ignoreCase))
      return (i + 6) % 7 + 1;
    i--;
  } while (i >= 0);
  return 0;
}
