#include "rw/regexp.h"
#include "rw/cstring.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/toolerr.h"

const unsigned RWCRegexp::maxpat_ =
#include "1004e640.h"
;

/* The matching itself, of a pattern that has been worked out. */
int rwmakepat(const char* expr, unsigned short* pattern, int size);
const char* rwMatchStringRegexp(const char* s, size_t len, const unsigned short* pattern, const char** start);

RWCRegexp::RWCRegexp(const char* s)
{
  genPattern(s);
}

RWCRegexp::RWCRegexp(const RWCString& str)
{
  genPattern(str.data());
}

RWCRegexp::RWCRegexp(const RWCRegexp& other)
{
  copyPattern(other);
}

RWCRegexp::~RWCRegexp()
{
  delete thePattern_;
}

RWCRegexp& RWCRegexp::operator=(const RWCRegexp& other)
{
  if (this != &other) {
    delete thePattern_;
    copyPattern(other);
  }
  return *this;
}

RWCRegexp& RWCRegexp::operator=(const char* s)
{
  delete thePattern_;
  genPattern(s);
  return *this;
}

RWCRegexp& RWCRegexp::operator=(const RWCString& str)
{
  delete thePattern_;
  genPattern(str.data());
  return *this;
}

void RWCRegexp::genPattern(const char* s)
{
  thePattern_ = new unsigned short[256];
  int i = rwmakepat(s, thePattern_, 256);
  stat_ = (statVal)(i < 3 ? i : 3);
}

void RWCRegexp::copyPattern(const RWCRegexp& other)
{
  thePattern_ = new unsigned short[256];
  memcpy(thePattern_, other.thePattern_, 512);
  stat_ = other.stat_;
}

size_t RWCRegexp::index(const RWCString& str, size_t* len, size_t start) const
{
  if (stat_) RWTHROW(RWInternalErr(RWMessage(RWTOOL_BADRE)));
  const char* s = str.data();
  size_t i = str.length();
  if (i < start) return -1;
  const char* x;
  const char* j = rwMatchStringRegexp(s + start, i - start, thePattern_, &x);
  if (j) {
    *len = j - x;
    return x - s;
  }
  *len = 0;
  return -1;
}

RWCRegexp::statVal RWCRegexp::status()
{
  RWCRegexp::statVal statVal = stat_;
  stat_ = (RWCRegexp::statVal)0;
  return statVal;
}

size_t RWCString::index(const RWCRegexp& pat, size_t i) const
{
  int x;
  return pat.index(*this, (unsigned int*)&x, i);
}

size_t RWCString::index(const RWCRegexp& pat, size_t* i, size_t cmp) const
{
  return pat.index(*this, i, cmp);
}

RWCSubString RWCString::operator()(const RWCRegexp& start, size_t len)
{
  size_t i;
  size_t count = index(start, &i, len);
  return RWCSubString(*this, count, i);
}

RWCSubString RWCString::operator()(const RWCRegexp& re)
{
  return operator()(re, 0);
}

RWCSubString RWCString::operator()(const RWCRegexp& start, size_t len) const
{
  size_t i;
  size_t count = index(start, &i, len);
  return RWCSubString(*this, count, i);
}

RWCSubString RWCString::operator()(const RWCRegexp& re) const
{
  return operator()(re, 0);
}
