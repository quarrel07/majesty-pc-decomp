// CL_FLAGS: /O2 /GX /Ob2 /MT /YX
// AT v1512 0x0054a8d0 ??0RWBitVec@@QAE@I@Z
// AT v1512 0x004e79b0 ??0RWCString@@QAE@ABV0@@Z
// AT v1512 0x004e9290 ??0RWCSubString@@AAE@ABVRWCString@@II@Z
// AT v1512 0x0064c616 ??2@YAPAXI@Z
// AT v1512 0x004e8910 ?assertElement@RWCString@@IBEXI@Z
// AT v1512 0x004e76a0 ??0RWCString@@QAE@XZ
// AT v1512 0x004e7760 ??0RWCString@@QAE@PBD@Z
// AT v1512 0x004e8320 ?replace@RWCString@@QAEAAV1@IIPBDI@Z
// AT v1512 0x004e7a90 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT v1512 0x0054aa30 ??1RWBitVec@@QAE@XZ
// AT v1512 0x0054a5f0 ?RWxor@@YAXPAEPBEI@Z
// AT v1512 0x004ee340 ?index@RWCRegexp@@QBEIABVRWCString@@PAII@Z
// AT v1512 0x004ee1e0 ??1RWCRegexp@@QAE@XZ
// AT v1512 0x00645bc0 ??3@YAXPAX@Z
// AT v1512 0x004e79e0 ??1RWCString@@QAE@XZ
// restring.cpp of Rogue Wave's Tools.h++, which the program of 2011 has compiled in (text: src/tls/restring.cpp)
#include "common/version.h"
#if VERSION > 7
#include "rw/cstring.h"
#include "rw/re.h"
#include "rw/retrait.h"
#include "rw/tvordvec.h"
#include "rw/tbitvec.h"

static const RWTBitVec<256> allOnes(TRUE);

// INLINE v1512 0x004eaf90 ?index@?$RWTRegularExpressionImp@D@@QAEIABVRWCString@@PAII@Z
// FUNCTION v1512 0x004e9cc0
size_t RWCString::index(const RWTRegularExpression<char>& pat, size_t start) const
{
  RWTRegularExpression<char> re(pat);
  size_t len;
  return re.index(*this, &len, start);
}

// FUNCTION v1512 0x004e9ee0
size_t RWCString::index(const RWTRegularExpression<char>& pat, size_t* len, size_t start) const
{
  RWTRegularExpression<char> re(pat);
  return re.index(*this, len, start);
}

// FUNCTION v1512 0x004ea130
size_t RWCString::index(const char* pat, size_t* len, size_t start) const
{
  return index(RWTRegularExpression<char>(pat), len, start);
}

// FUNCTION v1512 0x004ea3c0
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

// FUNCTION v1512 0x004ea650
RWCString& RWCString::replace(const RWTRegularExpression<char>& pos, const RWCString& n, RWCString::scopeType scopeType)
{
  return replace(pos, (const char*)n, scopeType);
}

// FUNCTION v1512 0x004ea670
RWCSubString RWCString::match(const RWTRegularExpression<char>& re, size_t start)
{
  size_t len;
  size_t i = index(re, &len, start);
  return RWCSubString(*this, i, len);
}

// FUNCTION v1512 0x004ea6b0
RWCSubString RWCString::match(const RWTRegularExpression<char>& re)
{
  return match(re, 0);
}

// FUNCTION v1512 0x004ea6e0
RWCSubString RWCString::match(const RWTRegularExpression<char>& re, size_t start) const
{
  size_t len;
  size_t i = index(re, &len, start);
  return RWCSubString(*this, i, len);
}

// FUNCTION v1512 0x004ea720
RWCSubString RWCString::match(const RWTRegularExpression<char>& re) const
{
  return match(re, 0);
}

// INLINE v1512 0x004ea750 ?addSymbolSet@?$RWTRegularExpressionTraits@D@@SAIAAV?$RWTValOrderedVector@V?$RWTBitVec@$0BAA@@@@@ABVRWCString@@@Z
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
#endif
