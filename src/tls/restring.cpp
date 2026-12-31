#include "rw/cstring.h"
#include "rw/re.h"
#include "rw/retrait.h"
#include "rw/tvordvec.h"
#include "rw/tbitvec.h"

static const RWTBitVec<256> allOnes(TRUE);

size_t RWCString::index(const RWTRegularExpression<char>& pat, size_t start) const
{
  RWTRegularExpression<char> re(pat);
  size_t len;
  return re.index(*this, &len, start);
}

size_t RWCString::index(const RWTRegularExpression<char>& pat, size_t* len, size_t start) const
{
  RWTRegularExpression<char> re(pat);
  return re.index(*this, len, start);
}

size_t RWCString::index(const char* pat, size_t* len, size_t start) const
{
  return index(RWTRegularExpression<char>(pat), len, start);
}

RWCString& RWCString::replace(const RWTRegularExpression<char>& pos, const char* n, RWCString::scopeType scopeType)
{
  RWTRegularExpression<char> res(pos);
  size_t i = 0;
  size_t len = 0;
  RWCString string(*this);
  size_t count;
  if (scopeType == 1) {
    for (;;) {
      count = res.index(string, &i, len);
      if (count == RW_NPOS) break;
      string.replace(count, i, n);
      len = count + strlen(n);
      if (len >= string.length()) break;
    }
  } else {
    count = res.index(string, &i, len);
    if (count != -1) string.replace(count, i, n);
  }
  operator=(string);
  return *this;
}

RWCString& RWCString::replace(const RWTRegularExpression<char>& pos, const RWCString& n, RWCString::scopeType scopeType)
{
  return replace(pos, (const char*)n, scopeType);
}

RWCSubString RWCString::match(const RWTRegularExpression<char>& re, size_t start)
{
  size_t len;
  size_t i = index(re, &len, start);
  return RWCSubString(*this, i, len);
}

RWCSubString RWCString::match(const RWTRegularExpression<char>& re)
{
  return match(re, 0);
}

RWCSubString RWCString::match(const RWTRegularExpression<char>& re, size_t start) const
{
  size_t len;
  size_t i = index(re, &len, start);
  return RWCSubString(*this, i, len);
}

RWCSubString RWCString::match(const RWTRegularExpression<char>& re) const
{
  return match(re, 0);
}

size_t RWTRegularExpressionTraits<char>::addSymbolSet(RWTValOrderedVector<RWTBitVec<256> >& valOrderedVector, const RWCString& str)
{
  if (str.isNull()) return 0;
  RWTBitVec<256> bits;
  if (!valOrderedVector.entries()) valOrderedVector.insert(bits);
  bool ok = str[(size_t)0] == RWTRegularExpressionTraits<char>::hat();
  const unsigned char* ss = (const unsigned char*)str.data();
  size_t len = str.length() - ((ok) != 0);
  if (ok) ss++;
  for (size_t i = 0; i < len; i++) {
    if (*(ss + i) == RWTRegularExpressionTraits<char>::dash() && i > 0 && i + 1 < len) {
      unsigned lo = ss[i-1];
      unsigned hi_i = ss[i+1];
      i++;
      for (unsigned ch = lo; ch <= hi_i; ch++) {
        bits.setBit(ch);
      }
    } else {
      bits.setBit(*(ss + i));
    }
  }
  if (ok) bits ^= allOnes;
  valOrderedVector.insert(bits);
  return valOrderedVector.entries() - 1;
}
