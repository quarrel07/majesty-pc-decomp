// CL_FLAGS: /O2 /GX /Ob2 /MT /YX
// AT v1512 0x0064c616 ??2@YAPAXI@Z
// AT v1512 0x004de060 ?RWTOOL_NPOSINDEX@@YAPBURWCatMsg@@XZ
// AT v1512 0x004de070 ?RWTOOL_SUBSTRING@@YAPBURWCatMsg@@XZ
// AT v1512 0x0054a490 ?addReference@RWReference@@QAEXAAVRWMutex@@@Z
// AT v1512 0x0054a320 ?is_same_allocator@RWAlloc@@SAHPBX0@Z
// AT v1512 0x0054a330 ?is_transient_allocation@RWAlloc@@SAHPBX@Z
// AT v1512 0x0054a4d0 ?removeReference@RWReference@@QAEIAAVRWMutex@@@Z
// AT v1512 0x006d3460 ___mb_cur_max
// AT v1512 0x0064e6f0 _memmove
// AT v1512 0x0064e5c0 _strchr
// AT v1512 0x0064ea25 _strcoll
// AT v1512 0x0064e680 _strpbrk
// AT v1512 0x0064e6c0 _strrchr
// AT v1512 0x0064eaf4 _strxfrm
// AT v1512 0x0064deaf _tolower
// AT v1512 0x0064e2a3 _toupper
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x00645bc0 ??3@YAXPAX@Z
// AT v1512 0x0064ebeb _mblen
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// cstring.cpp of Rogue Wave's Tools.h++, which the program of 2011 has compiled in (text: src/tls/cstring.cpp)
// INLINE v1512 0x004e85f0 ?unLink@RWCStringRef@@AAEXXZ
#include "common/version.h"
#if VERSION > 7
#include "rw/cstring.h"
#include "rw/mutex.h"
#include "rw/rwalloc.h"
#include "rw/ref.h"
#include "rw/defs.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/toolerr.h"

unsigned RWCString::initialCapac =
#include "v1512_006c5540.h"
;
unsigned RWCString::resizeInc =
#include "v1512_006c5544.h"
;
unsigned RWCString::freeboard =
#include "v1512_006c5548.h"
;

static RWMutex cstringLock(RWMutex::staticCtor);
static long nullref[(sizeof(RWCStringRef) + 1) / sizeof(long) + 1];

static inline char* f_10020ef8(char* s, size_t n, char c);
static inline char* f_1002102e(char* s, size_t n, const char* s2, size_t n2);
static inline char* f_1002128f(char* s, size_t n, char c);
static inline void mash(size_t& h, size_t x);
static inline int f_10021cfc(const char* s, const char* s2, size_t n);

static inline char* f_10020ef8(char* s, size_t n, char c)
{
  char* p = 0;
  for (size_t i = 0; i < n; i++) {
    if (*(s + i) == c) {
      p = s + i;
      break;
    }
  }
  return p;
}

static inline char* f_1002102e(char* s, size_t n, const char* s2, size_t n2)
{
  char* p = 0;
  size_t len;
  for (size_t i = 0; i < n; i++) {
    for (len = 0; len < n2; len++) {
      if (*(s + i) == *(s2 + len)) {
        p = s + i;
        return p;
      }
    }
  }
  return p;
}

static inline void mash(size_t& h, size_t x)
{
  h = x ^ (h << 5 | h >> 27);
}

static inline char* f_1002128f(char* s, size_t n, char c)
{
  char* p = 0;
  while (n) {
    n--;
    if (*(s + n) == c) {
      p = s + n;
      break;
    }
  }
  return p;
}

static inline int f_10021cfc(const char* s, const char* s2, size_t n)
{
  while (n--) {
    if ((unsigned char)tolower((unsigned char)*s) != (unsigned char)tolower((unsigned char)*s2)) return 0;
    s++;
    s2++;
  }
  return 1;
}

inline void RWCStringRef::unLink()
{
  if (this != (RWCStringRef*)nullref && removeReference(cstringLock) == 0) delete this;
}

// FUNCTION v1512 0x004e7410
RWCStringRef* RWCStringRef::getRep(size_t capac, size_t nchar, void* where)
{
  if ((capac | nchar) == 0 && RWAlloc::is_transient_allocation(where)) return (RWCStringRef*)nullref;
  size_t n = capac + sizeof(RWCStringRef) + 1;
  RWCStringRef* ret = (RWCStringRef*)new char[n];
  ret->capacity_ = capac;
  ret->setRefCount(1);
  ret->data()[ret->nchars_ = nchar] = 0;
  return ret;
}

// FUNCTION v1512 0x004e7460
RWCStringRef* RWCStringRef::getRep(size_t capac, size_t nchar)
{
  if ((capac | nchar) == 0) return (RWCStringRef*)nullref;
  RWCStringRef* ret = (RWCStringRef*)new char[capac + sizeof(RWCStringRef) + 1];
  ret->capacity_ = capac;
  ret->setRefCount(1);
  ret->data()[ret->nchars_ = nchar] = 0;
  return ret;
}

// FUNCTION v1512 0x004e74a0
size_t RWCStringRef::first(char c) const
{
  char* s = strchr(data(), c);
  return s ? s - data() : -1;
}

// FUNCTION v1512 0x004e74d0
size_t RWCStringRef::first(char c, size_t n) const
{
  const char* i = f_10020ef8(data(), length(), c);
  return i ? i - data() : -1;
}

// FUNCTION v1512 0x004e7510
size_t RWCStringRef::first(const char* cs) const
{
  RWPRECONDITION2(cs!=0, "RWCStringRef::first(const char* cs)const: nil pointer");
  char* s = strpbrk(data(), cs);
  return s ? s - data() : -1;
}

// FUNCTION v1512 0x004e7540
size_t RWCStringRef::first(const char* cs, size_t n) const
{
  RWPRECONDITION2(cs!=0, "RWCStringRef::first(const char* cs)const: nil pointer");
  const char* i = f_1002102e(data(), length(), cs, n);
  return i ? i - data() : -1;
}

// FUNCTION v1512 0x004e7590
size_t RWCStringRef::hash() const
{
  size_t hv = length();
  size_t i = length() / sizeof(size_t);
  const size_t* p = (const size_t*)data();
  while (i--) mash(hv, *p++);
  if ((i = length() % sizeof(size_t)) != 0) {
    size_t h = 0;
    const char* c = (const char*)p;
    while (i--) h = (h << 8) | *c++;
    mash(hv, h);
  }
  return hv;
}

// FUNCTION v1512 0x004e75f0
size_t RWCStringRef::hashFoldCase() const
{
  size_t n = length();
  size_t i = n;
  char* s = data();
  while (i--) {
    mash(n, toupper((unsigned char)*s));
    s++;
  }
  return n;
}

// FUNCTION v1512 0x004e7630
size_t RWCStringRef::last(char c) const
{
  char* s = strrchr(data(), (unsigned char)c);
  return s ? s - data() : -1;
}

// FUNCTION v1512 0x004e7660
size_t RWCStringRef::last(char c, size_t n) const
{
  const char* i = f_1002128f(data(), length(), c);
  return i ? i - data() : -1;
}

// FUNCTION v1512 0x004e76a0
RWCString::RWCString()
{
  if (RWAlloc::is_transient_allocation(this)) {
    RWPRECONDITION(((RWCStringRef*)nullref)->capacity()==0);
    RWPRECONDITION(((RWCStringRef*)nullref)->length()==0);
    RWPRECONDITION(*((RWCStringRef*)nullref)->data()=='\0');
    data_ = ((RWCStringRef*)nullref)->data();
  } else {
    data_ = RWCStringRef::getRep(0, 0, this)->data();
  }
}

// FUNCTION v1512 0x004e7700
RWCString::RWCString(RWSize_T ic)
{
  data_ = RWCStringRef::getRep(ic.value(), 0, this)->data();
}

// FUNCTION v1512 0x004e7760
RWCString::RWCString(const char* cs)
{
  RWPRECONDITION(cs!=0);
  size_t i = strlen(cs);
  data_ = RWCStringRef::getRep(i, i, this)->data();
  memcpy(data_, cs, i);
}

// FUNCTION v1512 0x004e77d0
RWCString::RWCString(const char* cs, size_t N)
{
  RWPRECONDITION(cs!=0);
  data_ = RWCStringRef::getRep(N, N, this)->data();
  memcpy(data_, cs, N);
}

// FUNCTION v1512 0x004e7830
void RWCString::initChar(char c)
{
  data_ = RWCStringRef::getRep(RWCString::getInitialCapacity(), 1, this)->data();
  *data_ = c;
}

// FUNCTION v1512 0x004e78a0
RWCString::RWCString(char a, size_t N)
{
  data_ = RWCStringRef::getRep(N, N, this)->data();
  while (N--) {
    data_[N] = a;
  }
}

// FUNCTION v1512 0x004e7900
RWCString::RWCString(const RWCSubString& ic)
{
  size_t i = ic.isNull() ? 0 : ic.length();
  data_ = RWCStringRef::getRep(RWCString::adjustCapacity(i), i, this)->data();
  memcpy(data_, ic.data(), i);
}

// FUNCTION v1512 0x004e79b0
RWCString::RWCString(const RWCString& str)
{
  str.pref()->addReference(cstringLock);
  data_ = str.data_;
}

// FUNCTION v1512 0x004e79e0
RWCString::~RWCString()
{
  pref()->unLink();
}

// FUNCTION v1512 0x004e7a10
RWCString& RWCString::operator=(const char* cs)
{
  RWPRECONDITION(cs!=0);
  if (!*cs) {
    if (pref()->references() == 1) {
      pref()->nchars_ = 0;
      *data_ = 0;
    } else {
      pref()->unLink();
      data_ = ((RWCStringRef*)nullref)->data();
    }
    return *this;
  }
  return replace(0, length(), cs, strlen(cs));
}

// FUNCTION v1512 0x004e7a90
RWCString& RWCString::operator=(const RWCString& other)
{
  RWCStringRef* stringRef;
  if (RWAlloc::is_same_allocator(this, &other)) {
    if (data() == other.data()) return *this;
    other.pref()->addReference(cstringLock);
    pref()->unLink();
    data_ = other.data_;
  } else {
    stringRef = RWCStringRef::getRep(other.length(), other.length(), this);
    memcpy(stringRef->data(), other.data(), other.length());
    pref()->unLink();
    data_ = stringRef->data();
  }
  return *this;
}

// FUNCTION v1512 0x004e7b80
RWCString& RWCString::append(char cs, size_t N)
{
  size_t i = length() + N;
  cow(i);
  char* s = data_ + length();
  while (N--) {
    *s = cs;
    s++;
  }
  pref()->nchars_ = i;
  data_[i] = 0;
  return *this;
}

// FUNCTION v1512 0x004e7c80
size_t RWCString::capacity(size_t N)
{
  if (N > length() && N != capacity()) clone(N);
  RWPRECONDITION(capacity() >= length());
  return capacity();
}

// FUNCTION v1512 0x004e7d40
int RWCString::compareTo(const char* cs2, RWCString::caseCompare cmp) const
{
  RWPRECONDITION2(cs2!=0, "RWCString::compareTo(const char* cs2, caseCompare cmp) const: nil pointer");
  const char* s = data();
  size_t i = length();
  size_t count = 0;
  int j;
  int k;
  if (!cmp) {
    for (; *(cs2 + count); count++) {
      if (count == i) return -1;
      if (*(s + count) != *(cs2 + count)) return *(s + count) > *(cs2 + count) ? 1 : -1;
    }
  } else {
    for (; *(cs2 + count); count++) {
      if (count == i) return -1;
      j = (unsigned char)tolower((unsigned char)*(s + count));
      k = (unsigned char)tolower((unsigned char)*(cs2 + count));
      if (j != k) return j > k ? 1 : -1;
    }
  }
  return count < i;
}

// FUNCTION v1512 0x004e7e20
int RWCString::compareTo(const RWCString& cs, RWCString::caseCompare cmp) const
{
  const char* p = data();
  const char* s = cs.data();
  size_t i = cs.length();
  if (length() < i) i = length();
  int j;
  size_t len;
  int num;
  int n;
  if (!cmp) {
    j = memcmp(p, s, i);
    if (j) return j;
  } else {
    for (len = 0; len < i; len++) {
      num = (unsigned char)tolower((unsigned char)*(p + len));
      n = (unsigned char)tolower((unsigned char)*(s + len));
      if (num != n) return num > n ? 1 : -1;
    }
  }
  if (length() == cs.length()) return 0;
  return length() > cs.length() ? 1 : -1;
}

// FUNCTION v1512 0x004e7ef0
RWCString RWCString::copy() const
{
  RWCString string(*this);
  string.clone();
  return string;
}

// FUNCTION v1512 0x004e8020
size_t RWCString::hash(RWCString::caseCompare cmp) const
{
  return !cmp ? pref()->hash() : pref()->hashFoldCase();
}

// FUNCTION v1512 0x004e80c0
size_t RWCString::index(const char* pattern, size_t patlen, size_t i, RWCString::caseCompare cmp) const
{
  RWPRECONDITION2(pattern!=0, "RWCString::index(const char*, size_t, caseCompare) const: nil pointer");
  size_t count = length();
  if (count < i + patlen) return -1;
  if (!patlen) return i;
  count -= (i + patlen);
  const char* s = data() + i;
  char ch;
  size_t len;
  int num;
  size_t n;
  if (!cmp) {
    ch = *pattern;
    for (len = 0; len <= count; len++) {
      if (*(s + len) == ch && !memcmp(s + len + 1, pattern + 1, patlen - 1)) return len + i;
    }
  } else {
    num = (unsigned char)tolower((unsigned char)*pattern);
    for (n = 0; n <= count; n++) {
      if (((unsigned char)tolower((unsigned char)*(s + n))) == num && f_10021cfc(s + n + 1, pattern + 1, patlen - 1)) return n + i;
    }
  }
  return -1;
}

// FUNCTION v1512 0x004e81f0
RWCString& RWCString::prepend(char cs, size_t N)
{
  size_t i = length() + N;
  RWCStringRef* stringRef1;
  if (pref()->references() > 1 || capacity() < i) {
    stringRef1 = RWCStringRef::getRep(RWCString::adjustCapacity(i), i, this);
    memcpy(stringRef1->data() + N, data(), length());
    pref()->unLink();
    data_ = stringRef1->data();
  } else {
    memmove(data_ + N, data(), length());
    pref()->nchars_ = i;
    data_[i] = 0;
  }
  char* s = data_;
  while (N--) {
    *s = cs;
    s++;
  }
  return *this;
}

// FUNCTION v1512 0x004e8320
RWCString& RWCString::replace(size_t pos, size_t n, const char* s, size_t n2)
{
  size_t len = length();
  RWPRECONDITION2(!(pos > len), "RWCString::replace: position > length()");
  n = rwmin(n, len - pos);
  if (!s) n2 = 0;
  size_t i = len - n + n2;
  size_t count = len - n - pos;
  RWCStringRef* stringRefTmp;
  if (pref()->references() > 1 || capacity() < i || (i < len && capacity() - i > RWCString::getMaxWaste()) || (s && s >= data() && s < data() + len)) {
    stringRefTmp = RWCStringRef::getRep(RWCString::adjustCapacity(i), i, this);
    if (pos) memcpy(stringRefTmp->data(), data(), pos);
    if (n2) memcpy(stringRefTmp->data() + pos, s, n2);
    if (count) memcpy(stringRefTmp->data() + pos + n2, data() + pos + n, count);
    pref()->unLink();
    data_ = stringRefTmp->data();
  } else {
    if (count) memmove(data_ + pos + n2, data() + pos + n, count);
    if (n2) memmove(data_ + pos, s, n2);
    pref()->nchars_ = i;
    data_[i] = 0;
  }
  return *this;
}

// FUNCTION v1512 0x004e8510
void RWCString::resize(size_t N)
{
  if (N < length()) {
    remove(N);
  } else {
    append(32, N - length());
  }
}

// FUNCTION v1512 0x004e8620
RWCSubString RWCString::strip(RWCString::stripType st, char c)
{
  size_t start = 0;
  size_t end = length();
  const char* direct = data();
  RWPRECONDITION((int)st != 0);
  if (st & leading) while (start < end && direct[start] == c) ++start;
  if (st & trailing) while (start < end && direct[end-1] == c) --end;
  if (end == start) start = end = RW_NPOS;
  return RWCSubString(*this, start, end - start);
}

// FUNCTION v1512 0x004e8680
RWCSubString RWCString::strip(RWCString::stripType st, char c) const
{
  return ((RWCString*)this)->strip(st, c);
}

// FUNCTION v1512 0x004e86e0
void RWCString::toLower()
{
  cow();
  size_t i = length();
  char* s = data_;
  while (i--) {
    *s = tolower((unsigned char)*s);
    s++;
  }
}

// FUNCTION v1512 0x004e87a0
void RWCString::toUpper()
{
  cow();
  size_t i = length();
  char* s = data_;
  while (i--) {
    *s = toupper((unsigned char)*s);
    s++;
  }
}

// FUNCTION v1512 0x004e8860
char& RWCString::operator[](size_t n)
{
  assertElement(n);
  cow();
  return *(data_ + n);
}

// FUNCTION v1512 0x004e8910
void RWCString::assertElement(size_t n) const
{
  if (n >= length()) {
    if (n == -1) {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_NPOSINDEX)));
    } else {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_INDEXERR, n, length())));
    }
  }
}

// FUNCTION v1512 0x004e8a00
RWCString::RWCString(const char* a1, size_t N1, const char* a2, size_t N2)
{
  if (!a1) N1 = 0;
  if (!a2) N2 = 0;
  size_t i = N1 + N2;
  data_ = RWCStringRef::getRep(RWCString::adjustCapacity(i), i, this)->data();
  memcpy(data_, a1, N1);
  memcpy(data_ + N1, a2, N2);
  RWPRECONDITION(length() == N1+N2);
}

// FUNCTION v1512 0x004e8ad0
size_t RWCString::adjustCapacity(size_t nc)
{
  size_t n = RWCString::getInitialCapacity();
  if (nc <= n) return n;
  size_t i = RWCString::getResizeIncrement();
  return (nc - n + i + -1) / i * i + n;
}

// FUNCTION v1512 0x004e8b00
void RWCString::clobber(size_t nc)
{
  if (pref()->references() > 1 || capacity() < nc) {
    pref()->unLink();
    data_ = RWCStringRef::getRep(nc, 0, this)->data();
  } else {
    pref()->nchars_ = 0;
    *data_ = 0;
  }
}

// FUNCTION v1512 0x004e8ba0
void RWCString::clone()
{
  RWCStringRef* temp = RWCStringRef::getRep(length(), length(), this);
  memcpy(temp->data(), data(), length());
  pref()->unLink();
  data_ = temp->data();
  RWPRECONDITION(pref()->references() == 1 || temp == ((RWCStringRef*)nullref));
}

// FUNCTION v1512 0x004e8c30
void RWCString::clone(size_t nc)
{
  size_t i = length();
  if (i > nc) i = nc;
  RWCStringRef* temp = RWCStringRef::getRep(nc, i, this);
  memcpy(temp->data(), data(), i);
  pref()->unLink();
  data_ = temp->data();
  RWPRECONDITION(pref()->references() == 1 || temp == ((RWCStringRef*)nullref));
}

// FUNCTION v1512 0x004e8cd0
bool operator==(const RWCString& str, const char* s)
{
  const char* p = str.data();
  size_t n = str.length();
  for (int i = 0; *(s + i); i++) {
    if (*(p + i) != *(s + i) || i == n) return 0;
  }
  return i == n;
}

// FUNCTION v1512 0x004e8d10
RWCString toLower(const RWCString& str)
{
  size_t i = str.length();
  RWCString string((char)0, i);
  const char* to = str.data();
  char* s = (char*)string.data();
  while (i--) {
    *s = tolower((unsigned char)*to);
    s++;
    to++;
  }
  return string;
}

// FUNCTION v1512 0x004e8e20
RWCString toUpper(const RWCString& str)
{
  size_t i = str.length();
  RWCString string((char)0, i);
  const char* to = str.data();
  char* s = (char*)string.data();
  while (i--) {
    *s = toupper((unsigned char)*to);
    s++;
    to++;
  }
  return string;
}

// FUNCTION v1512 0x004e8f30
RWCString operator+(const RWCString& str, const char* s)
{
  return RWCString(str.data(), str.length(), s, strlen(s));
}

// FUNCTION v1512 0x004e9020
RWCString operator+(const char* s, const RWCString& str)
{
  return RWCString(s, strlen(s), str.data(), str.length());
}

// FUNCTION v1512 0x004e9110
RWCString operator+(const RWCString& str, const RWCString& str2)
{
  return RWCString(str.data(), str.length(), str2.data(), str2.length());
}

// FUNCTION v1512 0x004e9200
size_t RWCString::initialCapacity(size_t ic)
{
  size_t i = RWCString::initialCapac;
  RWCString::initialCapac = ic;
  return i;
}

// FUNCTION v1512 0x004e9210
size_t RWCString::resizeIncrement(size_t ri)
{
  size_t i = RWCString::resizeInc;
  RWCString::resizeInc = ri;
  return i;
}

// FUNCTION v1512 0x004e9220
size_t RWCString::maxWaste(size_t mw)
{
  size_t i = RWCString::freeboard;
  RWCString::freeboard = mw;
  return i;
}

// FUNCTION v1512 0x004e9230
unsigned RWCString::hash(const RWCString& cmp)
{
  return cmp.hash(RWCString::exact);
}

// FUNCTION v1512 0x004e9290
RWCSubString::RWCSubString(const RWCString& str, size_t start, size_t nextent)
 : str_((RWCString*)&str), begin_(start), extent_(nextent)
{
#ifdef RWDEBUG
  size_t len = str.length();
  if ((start == RW_NPOS && nextent != 0) || (start != RW_NPOS && start + nextent > len)) subStringError(len, start, nextent);
#endif
}

// FUNCTION v1512 0x004e92b0
RWCSubString RWCString::operator()(size_t start, size_t len)
{
  return RWCSubString(*this, start, len);
}

// FUNCTION v1512 0x004e92d0
RWCSubString RWCString::subString(const char* pattern, size_t start, RWCString::caseCompare caseCompare)
{
  RWPRECONDITION2(pattern!=0, "RWCString::subString(const char*, size_t, caseCompare): null pointer");
  size_t len = strlen(pattern);
  size_t i = index(pattern, len, start, caseCompare);
  return RWCSubString(*this, i, i == RW_NPOS ? 0 : len);
}

// FUNCTION v1512 0x004e9320
char& RWCSubString::operator[](size_t i)
{
  assertElement(i);
  str_->cow();
  return *(str_->data_ + (begin_ + i));
}

// FUNCTION v1512 0x004e93e0
char& RWCSubString::operator()(size_t i)
{
#ifdef RWDEBUG
  assertElement(i);
#endif
  str_->cow();
  return *(str_->data_ + (begin_ + i));
}

// FUNCTION v1512 0x004e9490
RWCSubString RWCString::operator()(size_t start, size_t len) const
{
  return RWCSubString(*this, start, len);
}

// FUNCTION v1512 0x004e94b0
RWCSubString RWCString::subString(const char* pattern, size_t start, RWCString::caseCompare caseCompare) const
{
  RWPRECONDITION2(pattern!=0, "RWCString::subString(const char*, size_t, caseCompare) const: null pointer");
  size_t len = strlen(pattern);
  size_t i = index(pattern, len, start, caseCompare);
  return RWCSubString(*this, i, i == RW_NPOS ? 0 : len);
}

// FUNCTION v1512 0x004e9500
RWCSubString& RWCSubString::operator=(const RWCString& str)
{
  size_t i;
  if (!isNull()) {
    i = str.length();
    str_->replace(begin_, extent_, str.data(), i);
    extent_ = i;
  }
  return *this;
}

// FUNCTION v1512 0x004e9540
RWCSubString& RWCSubString::operator=(const RWCSubString& other)
{
  if (!isNull()) {
    str_->replace(begin_, extent_, other.data(), other.length());
    extent_ = other.length();
  }
  return *this;
}

// FUNCTION v1512 0x004e9580
RWCSubString& RWCSubString::operator=(const char* s)
{
  size_t i;
  if (!isNull()) {
    i = strlen(s);
    str_->replace(begin_, extent_, s, i);
    extent_ = i;
  }
  return *this;
}

// FUNCTION v1512 0x004e95c0
bool operator==(const RWCSubString& ss, const char* cs)
{
  RWPRECONDITION2(cs!=0, "::operator==(const RWCSubString& ss, const char* cs): nil pointer");
  if (ss.isNull()) return !*cs;
  RWPRECONDITION(ss.begin_+ss.extent_<=ss.str_->length());
  const char* s = ss.str_->data() + ss.begin_;
  for (int i = 0; *(cs + i); i++) {
    if (*(cs + i) != *(s + i) || i == ss.extent_) return 0;
  }
  return i == ss.extent_;
}

// FUNCTION v1512 0x004e9620
bool operator==(const RWCSubString& val, const RWCString& str)
{
  if (val.isNull()) return str.isNull();
  if (val.extent_ != str.length()) return 0;
  return !(memcmp(val.str_->data() + val.begin_, str.data(), val.extent_) != 0);
}

// FUNCTION v1512 0x004e9670
bool operator==(const RWCSubString& val, const RWCSubString& val2)
{
  if (val.isNull()) return val2.isNull();
  if (val.extent_ != val2.extent_) return 0;
  return !(memcmp(val.str_->data() + val.begin_, val2.str_->data() + val2.begin_, val.extent_) != 0);
}

// FUNCTION v1512 0x004e96c0
void RWCSubString::toLower()
{
  char* s;
  size_t i;
  if (!isNull()) {
    str_->cow();
    s = (char*)str_->data() + begin_;
    i = extent_;
    while (i--) {
      *s = tolower((unsigned char)*s);
      s++;
    }
  }
}

// FUNCTION v1512 0x004e97a0
void RWCSubString::toUpper()
{
  char* s;
  size_t i;
  if (!isNull()) {
    str_->cow();
    s = (char*)str_->data() + begin_;
    i = extent_;
    while (i--) {
      *s = toupper((unsigned char)*s);
      s++;
    }
  }
}

// FUNCTION v1512 0x004e9880
void RWCSubString::subStringError(size_t n, size_t n2, size_t n3) const
{
  RWTHROW(RWBoundsErr(RWMessage(RWTOOL_SUBSTRING, n2, n3, n)));
}

// FUNCTION v1512 0x004e9910
void RWCSubString::assertElement(size_t i) const
{
  if (i >= length()) {
    if (i == -1) {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_NPOSINDEX)));
    } else {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_INDEXERR, i, length())));
    }
  }
}

// FUNCTION v1512 0x004e99f0
bool RWCString::isAscii() const
{
  const char* s = data();
  for (size_t i = 0; i < length(); i++) {
    if (*(s + i) & -128) return 0;
  }
  return 1;
}

// FUNCTION v1512 0x004e9a10
int RWCStringRef::collate(const char* s) const
{
  return strcoll(data(), s);
}

// FUNCTION v1512 0x004e9a30
RWCString strXForm(const RWCString& str)
{
  size_t s = strxfrm(0, str.data(), 0) + 1;
  RWCString string((char)0, s);
  if (strxfrm((char*)string.data(), str.data(), s) >= s) return RWCString();
  return string;
}

// FUNCTION v1512 0x004e9bb0
size_t RWCString::mbLength() const
{
  const char* s = data();
  size_t count = 0;
  size_t i = 0;
  mblen(0, MB_CUR_MAX);
  int j;
  while (count < length() && *(s + count)) {
    j = mblen(s + count, MB_CUR_MAX);
    if (j <= 0) return -1;
    count += j;
    i++;
  }
  if (count > length()) return -1;
  return i;
}
#endif
