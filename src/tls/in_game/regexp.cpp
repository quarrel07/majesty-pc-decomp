// CL_FLAGS: /O2 /GX /Ob2 /MT /YX
// AT v1512 0x004e9290 ??0RWCSubString@@AAE@ABVRWCString@@II@Z
// AT v1512 0x0064c616 ??2@YAPAXI@Z
// AT v1512 0x00645bc0 ??3@YAXPAX@Z
// AT v1512 0x004de090 ?RWTOOL_BADRE@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x0054b3c0 ?rwmakepat@@YAHPBDPAGH@Z
// AT v1512 0x004dd1c0 ??0RWInternalErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd690 ?RWThrow@@YAXABVRWInternalErr@@@Z
// AT v1512 0x004dd220 ??1RWInternalErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
// AT v1512 0x0054b790 ?rwMatchStringRegexp@@YAPBDPBDIPBGPAPBD@Z
// regexp.cpp of Rogue Wave's Tools.h++, which the program of 2011 has compiled in (text: src/tls/regexp.cpp)
#include "common/version.h"
#if VERSION > 7
#include "rw/regexp.h"
#include "rw/cstring.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/toolerr.h"

const unsigned RWCRegexp::maxpat_ =
#include "v1512_00685bb4.h"
;

/* The matching itself, of a pattern that has been worked out. */
int rwmakepat(const char* expr, unsigned short* pattern, int size);
const char* rwMatchStringRegexp(const char* s, size_t len, const unsigned short* pattern, const char** start);

// FUNCTION v1512 0x004ee120
RWCRegexp::RWCRegexp(const char* s)
{
  genPattern(s);
}

// FUNCTION v1512 0x004ee160
RWCRegexp::RWCRegexp(const RWCString& str)
{
  genPattern(str.data());
}

// FUNCTION v1512 0x004ee1a0
RWCRegexp::RWCRegexp(const RWCRegexp& other)
{
  copyPattern(other);
}

// FUNCTION v1512 0x004ee1e0
RWCRegexp::~RWCRegexp()
{
  delete thePattern_;
}

// FUNCTION v1512 0x004ee1f0
RWCRegexp& RWCRegexp::operator=(const RWCRegexp& other)
{
  if (this != &other) {
    delete thePattern_;
    copyPattern(other);
  }
  return *this;
}

// FUNCTION v1512 0x004ee240
RWCRegexp& RWCRegexp::operator=(const char* s)
{
  delete thePattern_;
  genPattern(s);
  return *this;
}

// FUNCTION v1512 0x004ee280
RWCRegexp& RWCRegexp::operator=(const RWCString& str)
{
  delete thePattern_;
  genPattern(str.data());
  return *this;
}

// FUNCTION v1512 0x004ee2d0
void RWCRegexp::genPattern(const char* s)
{
  thePattern_ = new unsigned short[256];
  int i = rwmakepat(s, thePattern_, 256);
  stat_ = (statVal)(i < 3 ? i : 3);
}

// FUNCTION v1512 0x004ee310
void RWCRegexp::copyPattern(const RWCRegexp& other)
{
  thePattern_ = new unsigned short[256];
  memcpy(thePattern_, other.thePattern_, 512);
  stat_ = other.stat_;
}

// FUNCTION v1512 0x004ee340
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

// FUNCTION v1512 0x004ee430
RWCRegexp::statVal RWCRegexp::status()
{
  RWCRegexp::statVal statVal = stat_;
  stat_ = (RWCRegexp::statVal)0;
  return statVal;
}

// FUNCTION v1512 0x004ee440
size_t RWCString::index(const RWCRegexp& pat, size_t i) const
{
  int x;
  return pat.index(*this, (unsigned int*)&x, i);
}

// FUNCTION v1512 0x004ee460
size_t RWCString::index(const RWCRegexp& pat, size_t* i, size_t cmp) const
{
  return pat.index(*this, i, cmp);
}

// FUNCTION v1512 0x004ee480
RWCSubString RWCString::operator()(const RWCRegexp& start, size_t len)
{
  size_t i;
  size_t count = index(start, &i, len);
  return RWCSubString(*this, count, i);
}

// FUNCTION v1512 0x004ee4b0
RWCSubString RWCString::operator()(const RWCRegexp& re)
{
  return operator()(re, 0);
}

// FUNCTION v1512 0x004ee4e0
RWCSubString RWCString::operator()(const RWCRegexp& start, size_t len) const
{
  size_t i;
  size_t count = index(start, &i, len);
  return RWCSubString(*this, count, i);
}

// FUNCTION v1512 0x004ee510
RWCSubString RWCString::operator()(const RWCRegexp& re) const
{
  return operator()(re, 0);
}
#endif
