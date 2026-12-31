#include "rw/wstring.h"
#include "rw/mutex.h"
#include "rw/rwalloc.h"
#include "rw/ref.h"
#include "rw/defs.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/toolerr.h"
#include <iostream>

size_t RWWString::initialCapac =
#include "1007748c.h"
;
size_t RWWString::resizeInc =
#include "10077490.h"
;
size_t RWWString::freeboard =
#include "10077494.h"
;

static long nullref[(sizeof(RWWStringRef) + sizeof(wchar_t)) / sizeof(long) + 1];
static RWMutex refLock(RWMutex::staticCtor);
static RWWStringRef* const nullStringRef = (RWWStringRef*)nullref;

static inline wchar_t* f_10061075(wchar_t* s, size_t n, wchar_t c);
static inline wchar_t* f_100611b9(wchar_t* s, size_t n, const wchar_t* s2, size_t n2);
static inline void mash(size_t& h, size_t x);
static inline wchar_t* f_10061420(wchar_t* s, size_t n, wchar_t c);
static inline int f_1006227c(const wchar_t* s, const wchar_t* s2, size_t n);

static inline wchar_t* f_10061075(wchar_t* s, size_t n, wchar_t c)
{
  wchar_t* p = 0;
  for (size_t i = 0; i < n; i++) {
    if (*(s + i) == c) {
      p = s + i;
      break;
    }
  }
  return p;
}

static inline wchar_t* f_100611b9(wchar_t* s, size_t n, const wchar_t* s2, size_t n2)
{
  wchar_t* p = 0;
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

static inline wchar_t* f_10061420(wchar_t* s, size_t n, wchar_t c)
{
  wchar_t* p = 0;
  while (n) {
    n--;
    if (*(s + n) == c) {
      p = s + n;
      break;
    }
  }
  return p;
}

static inline int f_1006227c(const wchar_t* s, const wchar_t* s2, size_t n)
{
  while (n--) {
    if (towlower(*s) != towlower(*s2)) return 0;
    s++;
    s2++;
  }
  return 1;
}

inline void RWWStringRef::unLink()
{
  if (removeReference(refLock) == 0) delete this;
}

RWWStringRef* RWWStringRef::getRep(size_t capac, size_t nchar, void* where)
{
  if ((capac | nchar) == 0 && RWAlloc::is_transient_allocation(where)) {
    nullStringRef->addReference(refLock);
    return nullStringRef;
  }
  size_t n = capac * sizeof(wchar_t) + sizeof(RWWStringRef) + sizeof(wchar_t);
  RWWStringRef* ret = (RWWStringRef*)new char[n];
  ret->capacity_ = capac;
  ret->setRefCount(1);
  ret->data()[ret->nchars_ = nchar] = 0;
  return ret;
}

RWWStringRef* RWWStringRef::getRep(size_t capac, size_t nchar)
{
  if ((capac | nchar) == 0) {
    nullStringRef->addReference(refLock);
    return nullStringRef;
  }
  RWWStringRef* ret = (RWWStringRef*)new char[capac * sizeof(wchar_t) + sizeof(RWWStringRef) + sizeof(wchar_t)];
  ret->capacity_ = capac;
  ret->setRefCount(1);
  ret->data()[ret->nchars_ = nchar] = 0;
  return ret;
}

int RWWStringRef::collate(unsigned short const* p) const
{
  return wcscoll(data(), p);
}

size_t RWWStringRef::first(wchar_t c) const
{
  wchar_t* s = wcschr(data(), c);
  return s ? s - data() : -1;
}

size_t RWWStringRef::first(wchar_t c, size_t n) const
{
  const wchar_t* i = f_10061075(data(), length(), c);
  return i ? i - data() : -1;
}

size_t RWWStringRef::first(const wchar_t* cs) const
{
#line 247
  RWPRECONDITION2(cs!=0, "RWWStringRef::first(const wchar_t* cs)const: nil pointer");
  wchar_t* s = wcspbrk(data(), cs);
  return s ? s - data() : -1;
}

size_t RWWStringRef::first(const wchar_t* cs, size_t n) const
{
#line 255
  RWPRECONDITION2(cs!=0, "RWWStringRef::first(const wchar_t* cs)const: nil pointer");
  const wchar_t* i = f_100611b9(data(), length(), cs, n);
  return i ? i - data() : -1;
}

size_t RWWStringRef::hash() const
{
  size_t hv = length();
  size_t i = length() * sizeof(wchar_t) / sizeof(size_t);
  const size_t* p = (const size_t*)data();
  while (i--) mash(hv, *p++);
  if ((i = length() * sizeof(wchar_t) % sizeof(size_t)) != 0) {
    const wchar_t* c = (const wchar_t*)p;
    while (i--) mash(hv, *c++);
  }
  return hv;
}

size_t RWWStringRef::hashFoldCase() const
{
  size_t n = length();
  size_t i = n;
  wchar_t* s = data();
  while (i--) {
    mash(n, towupper(*s));
    s++;
  }
  return n;
}

size_t RWWStringRef::last(wchar_t c) const
{
  wchar_t* s = wcsrchr(data(), c);
  return s ? s - data() : -1;
}

size_t RWWStringRef::last(wchar_t c, size_t n) const
{
  const wchar_t* i = f_10061420(data(), length(), c);
  return i ? i - data() : -1;
}

RWWString::RWWString()
{
  if (RWAlloc::is_transient_allocation(this)) {
#line 335
    RWPRECONDITION(nullStringRef->capacity()==0);
#line 336
    RWPRECONDITION(nullStringRef->length()==0);
#line 337
    RWPRECONDITION(*nullStringRef->data()==0);
    nullStringRef->addReference(refLock);
    data_ = nullStringRef->data();
#line 340
    RWPRECONDITION(length()==0);
  } else {
    data_ = RWWStringRef::getRep(0, 0, this)->data();
  }
}

RWWString::RWWString(RWSize_T ic)
{
  data_ = RWWStringRef::getRep(ic.value(), 0, this)->data();
#line 351
  RWPRECONDITION(length()==0);
}

RWWString::RWWString(unsigned short const* cs)
{
#line 356
  RWPRECONDITION(cs!=0);
  size_t i = wcslen(cs);
  data_ = RWWStringRef::getRep(i, i, this)->data();
  memcpy(data_, cs, i << 1);
}

RWWString::RWWString(unsigned short const* cs, size_t N)
{
#line 364
  RWPRECONDITION(cs!=0);
  data_ = RWWStringRef::getRep(N, N, this)->data();
  memcpy(data_, cs, N << 1);
#line 367
  RWPRECONDITION(length()==N);
}

RWWString::RWWString(unsigned short ic)
{
  data_ = RWWStringRef::getRep(RWWString::getInitialCapacity(), 1, this)->data();
  *data_ = ic;
#line 374
  RWPRECONDITION(length()==1);
}

void RWWString::initChar(char c)
{
  data_ = RWWStringRef::getRep(RWWString::getInitialCapacity(), 1, this)->data();
  *data_ = (unsigned char)c;
#line 381
  RWPRECONDITION(length()==1);
}

RWWString::RWWString(unsigned short a, size_t N)
{
  data_ = RWWStringRef::getRep(N, N, this)->data();
  while (N--) {
    data_[N] = a;
  }
}

RWWString::RWWString(const char* cs, RWWString::ascii_ N)
{
#line 393
  RWPRECONDITION(cs!=0);
  size_t n = strlen(cs);
  data_ = RWWStringRef::getRep(n, n, this)->data();
  for (size_t i = 0; i < n; i++) {
    data_[i] = (unsigned char)cs[i];
  }
}

RWWString::RWWString(const char* cs, size_t N, RWWString::ascii_ ascii_)
{
#line 403
  RWPRECONDITION(cs!=0);
  data_ = RWWStringRef::getRep(N, N, this)->data();
  for (size_t i = 0; i < N; i++) {
    data_[i] = (unsigned char)cs[i];
  }
#line 407
  RWPRECONDITION(length()==N);
}

RWWString::RWWString(const RWWSubString& ic)
{
  size_t i = ic.isNull() ? 0 : ic.length();
  data_ = RWWStringRef::getRep(RWWString::adjustCapacity(i), i, this)->data();
  memcpy(data_, ic.data(), i << 1);
}

RWWString::RWWString(const RWWString& str)
{
  if (RWAlloc::is_same_allocator(this, &str)) {
    str.pref()->addReference(refLock);
    data_ = str.data_;
  } else {
    data_ = RWWStringRef::getRep(str.length(), str.length(), this)->data();
    memcpy(data_, str.data(), str.length());
  }
}

RWWString::~RWWString()
{
  pref()->unLink();
}

RWWString& RWWString::operator=(const wchar_t* cs)
{
#line 446
  RWPRECONDITION(cs!=0);
  if (!*cs) {
    if (pref()->references() == 1) {
      pref()->nchars_ = 0;
      *data_ = 0;
    } else {
      nullStringRef->addReference(refLock);
      pref()->unLink();
      data_ = nullStringRef->data();
    }
    return *this;
  }
  return replace(0, length(), cs, wcslen(cs));
}

RWWString& RWWString::operator=(const RWWString& other)
{
  RWWStringRef* stringRef;
  if (RWAlloc::is_same_allocator(this, &other)) {
    if (data() == other.data()) return *this;
    other.pref()->addReference(refLock);
    pref()->unLink();
    data_ = other.data_;
  } else {
    stringRef = RWWStringRef::getRep(other.length(), other.length(), this);
    memcpy(stringRef->data(), other.data(), other.length());
    pref()->unLink();
    data_ = stringRef->data();
  }
  return *this;
}

RWWString& RWWString::append(wchar_t cs, size_t N)
{
  size_t i = length() + N;
  cow(i);
  wchar_t* s = data_ + length();
  while (N--) {
    *s = cs;
    s++;
  }
  pref()->nchars_ = i;
  data_[i] = 0;
  return *this;
}

RWWString& RWWString::append(unsigned short const* cs)
{
  return replace(length(), 0, cs, wcslen(cs));
}

RWWString& RWWString::operator+=(unsigned short const* s)
{
  return append(s, wcslen(s));
}

size_t RWWString::capacity(size_t N)
{
  if (N > length() && N != capacity()) clone(N);
#line 522
  RWPRECONDITION(capacity() >= length());
  return capacity();
}

int RWWString::compareTo(const wchar_t* cs2, RWWString::caseCompare cmp) const
{
#line 530
  RWPRECONDITION2(cs2!=0, "RWWString::compareTo(const wchar_t* cs2, caseCompare cmp) const: nil pointer");
  const wchar_t* s = data();
  size_t i = length();
  size_t count = 0;
  wchar_t j;
  wchar_t k;
  if (!cmp) {
    for (; *(cs2 + count); count++) {
      if (count == i) return -1;
      if (*(s + count) != *(cs2 + count)) return *(s + count) > *(cs2 + count) ? 1 : -1;
    }
  } else {
    for (; *(cs2 + count); count++) {
      if (count == i) return -1;
      j = towlower(*(s + count));
      k = towlower(*(cs2 + count));
      if (j != k) return j > k ? 1 : -1;
    }
  }
  return count < i;
}

int RWWString::compareTo(const RWWString& cs, RWWString::caseCompare cmp) const
{
  const wchar_t* p = data();
  const wchar_t* s = cs.data();
  size_t i = cs.length();
  if (length() < i) i = length();
  int j;
  size_t len;
  wchar_t num;
  wchar_t n;
  if (!cmp) {
    j = memcmp(p, s, i*sizeof(wchar_t));
    if (j) return j;
  } else {
    for (len = 0; len < i; len++) {
      num = towlower(*(p + len));
      n = towlower(*(s + len));
      if (num != n) return num > n ? 1 : -1;
    }
  }
  if (length() == cs.length()) return 0;
  return length() > cs.length() ? 1 : -1;
}

bool RWWString::contains(unsigned short const* pat, RWWString::caseCompare cmp) const
{
  return index(pat, wcslen(pat), 0, cmp) != -1;
}

RWWString RWWString::copy() const
{
  RWWString string(*this);
  string.clone();
  return string;
}

size_t RWWString::hash(RWWString::caseCompare cmp) const
{
  return !cmp ? pref()->hash() : pref()->hashFoldCase();
}

size_t RWWString::index(const wchar_t* pattern, size_t patlen, size_t i, RWWString::caseCompare cmp) const
{
#line 615
  RWPRECONDITION2(pattern!=0, "RWWString::index(const wchar_t*, size_t, caseCompare) const: nil pointer");
  size_t count = length();
  if (count < i + patlen) return -1;
  if (!patlen) return i;
  count -= (i + patlen);
  const wchar_t* s = data() + i;
  wchar_t ch;
  size_t len;
  wchar_t num;
  size_t n;
  if (!cmp) {
    ch = *pattern;
    for (len = 0; len <= count; len++) {
      if (*(s + len) == ch && !memcmp(s + len + 1, pattern + 1, (patlen - 1)*sizeof(wchar_t))) return len + i;
    }
  } else {
    num = towlower(*pattern);
    for (n = 0; n <= count; n++) {
      if ((towlower(*(s + n))) == num && f_1006227c(s + n + 1, pattern + 1, patlen - 1)) return n + i;
    }
  }
  return -1;
}

size_t RWWString::index(unsigned short const* pat, size_t i, RWWString::caseCompare cmp) const
{
  return index(pat, wcslen(pat), i, cmp);
}

RWWString& RWWString::insert(size_t pos, unsigned short const* p)
{
  return replace(pos, 0, p, wcslen(p));
}

RWWString& RWWString::prepend(wchar_t cs, size_t N)
{
  size_t i = length() + N;
  RWWStringRef* stringRef1;
  if (pref()->references() > 1 || capacity() < i) {
    stringRef1 = RWWStringRef::getRep(RWWString::adjustCapacity(i), i, this);
    memcpy(stringRef1->data() + N, data(), length()*sizeof(wchar_t));
    pref()->unLink();
    data_ = stringRef1->data();
  } else {
    memmove(data_ + N, data(), length()*sizeof(wchar_t));
    pref()->nchars_ = i;
    data_[i] = 0;
  }
  wchar_t* s = data_;
  while (N--) {
    *s = cs;
    s++;
  }
  return *this;
}

RWWString& RWWString::prepend(unsigned short const* s)
{
  return replace(0, 0, s, wcslen(s));
}

RWWString& RWWString::replace(size_t pos, size_t n, const wchar_t* s, size_t n2)
{
#line 689
  RWPRECONDITION2(!(pos > length()), "RWWString::replace: position > length()");
  n = rwmin(n, length() - pos);
  if (!s) n2 = 0;
  size_t i = length() - n + n2;
  size_t count = length() - n - pos;
  RWWStringRef* stringRefTmp;
  if (pref()->references() > 1 || capacity() < i || (i < length() && capacity() - i > RWWString::getMaxWaste()) || (s && s >= data() && s < data() + length())) {
    stringRefTmp = RWWStringRef::getRep(RWWString::adjustCapacity(i), i, this);
    if (pos) memcpy(stringRefTmp->data(), data(), pos*sizeof(wchar_t));
    if (n2) memcpy(stringRefTmp->data() + pos, s, n2*sizeof(wchar_t));
    if (count) memcpy(stringRefTmp->data() + pos + n2, data() + pos + n, count*sizeof(wchar_t));
    pref()->unLink();
    data_ = stringRefTmp->data();
  } else {
    if (count) memmove(data_ + pos + n2, data() + pos + n, count*sizeof(wchar_t));
    if (n2) memmove(data_ + pos, s, n2*sizeof(wchar_t));
    pref()->nchars_ = i;
    data_[i] = 0;
  }
  return *this;
}

RWWString& RWWString::replace(size_t pos, size_t n, unsigned short const* p)
{
  size_t i = length();
  if (pos > i) pos = i;
  return replace(pos, n, p, wcslen(p));
}

void RWWString::resize(size_t N)
{
  if (N < length()) {
    remove(N);
  } else {
    append(32, N - length());
  }
}

RWWSubString RWWString::strip(RWWString::stripType st, wchar_t c)
{
  size_t start = 0;
  size_t end = length();
  const wchar_t* direct = data();
#line 755
  RWPRECONDITION((int)st != 0);
  if (st & leading) while (start < end && direct[start] == c) ++start;
  if (st & trailing) while (start < end && direct[end-1] == c) --end;
  if (end == start) start = end = RW_NPOS;
  return RWWSubString(*this, start, end - start);
}

RWWSubString RWWString::strip(RWWString::stripType st, wchar_t c) const
{
  return ((RWWString*)this)->strip(st, c);
}

void RWWString::toLower()
{
  cow();
  size_t i = length();
  unsigned short* p = data_;
  while (i--) {
    *p = towlower(*p);
    p++;
  }
}

void RWWString::toUpper()
{
  cow();
  size_t i = length();
  unsigned short* p = data_;
  while (i--) {
    *p = towupper(*p);
    p++;
  }
}

wchar_t& RWWString::operator[](size_t n)
{
  assertElement(n);
  cow();
  return *(data_ + n);
}

void RWWString::assertElement(size_t n) const
{
  if (n >= length()) {
    if (n == -1) {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_NPOSINDEX)));
    } else {
      RWTHROW(RWBoundsErr(RWMessage(RWTOOL_INDEXERR, n, length())));
    }
  }
}

RWWString::RWWString(const wchar_t* a1, size_t N1, const wchar_t* a2, size_t N2)
{
  if (!a1) N1 = 0;
  if (!a2) N2 = 0;
  size_t i = N1 + N2;
  data_ = RWWStringRef::getRep(RWWString::adjustCapacity(i), i, this)->data();
  memcpy(data_, a1, N1*sizeof(wchar_t));
  memcpy(data_ + N1, a2, N2*sizeof(wchar_t));
#line 833
  RWPRECONDITION(length() == N1+N2);
}

size_t RWWString::adjustCapacity(size_t nc)
{
  size_t n = RWWString::getInitialCapacity();
  if (nc <= n) return n;
  size_t i = RWWString::getResizeIncrement();
  return (nc - n + i + -1) / i * i + n;
}

void RWWString::clobber(size_t nc)
{
  if (pref()->references() > 1 || capacity() < nc) {
    pref()->unLink();
    data_ = RWWStringRef::getRep(nc, 0, this)->data();
  } else {
    pref()->nchars_ = 0;
    *data_ = 0;
  }
}

void RWWString::clone()
{
  RWWStringRef* temp = RWWStringRef::getRep(length(), length(), this);
  memcpy(temp->data(), data(), length()*sizeof(wchar_t));
  pref()->unLink();
  data_ = temp->data();
#line 866
  RWPRECONDITION(pref()->references() == 1 || temp == nullStringRef);
}

void RWWString::clone(size_t nc)
{
  size_t i = length();
  if (i > nc) i = nc;
  RWWStringRef* temp = RWWStringRef::getRep(nc, i, this);
  memcpy(temp->data(), data(), i*sizeof(wchar_t));
  pref()->unLink();
  data_ = temp->data();
#line 881
  RWPRECONDITION(pref()->references() == 1 || temp == nullStringRef);
}

bool operator==(const RWWString& str, const wchar_t* s)
{
  const wchar_t* p = str.data();
  size_t n = str.length();
  for (int i = 0; *(s + i); i++) {
    if (*(p + i) != *(s + i) || i == n) return 0;
  }
  return i == n;
}

RWWString toLower(const RWWString& str)
{
  size_t i = str.length();
  RWWString string((wchar_t)0, i);
  const wchar_t* to = str.data();
  wchar_t* s = (wchar_t*)string.data();
  while (i--) {
    *s = towlower(*to);
    s++;
    to++;
  }
  return string;
}

RWWString toUpper(const RWWString& str)
{
  size_t i = str.length();
  RWWString string((wchar_t)0, i);
  const wchar_t* to = str.data();
  wchar_t* s = (wchar_t*)string.data();
  while (i--) {
    *s = towupper(*to);
    s++;
    to++;
  }
  return string;
}

RWWString operator+(const RWWString& str, unsigned short const* p)
{
  return RWWString(str.data(), str.length(), p, wcslen(p));
}

RWWString operator+(unsigned short const* p, const RWWString& str)
{
  return RWWString(p, wcslen(p), str.data(), str.length());
}

RWWString operator+(const RWWString& str, const RWWString& str2)
{
  return RWWString(str.data(), str.length(), str2.data(), str2.length());
}

size_t RWWString::initialCapacity(size_t ic)
{
  size_t i = RWWString::initialCapac;
  RWWString::initialCapac = ic;
  return i;
}

size_t RWWString::resizeIncrement(size_t ri)
{
  size_t i = RWWString::resizeInc;
  RWWString::resizeInc = ri;
  return i;
}

size_t RWWString::maxWaste(size_t mw)
{
  size_t i = RWWString::freeboard;
  RWWString::freeboard = mw;
  return i;
}

unsigned RWWString::hash(const RWWString& cmp)
{
  return cmp.hash(RWWString::exact);
}

RWWSubString::RWWSubString(const RWWString& str, size_t start, size_t nextent)
 : str_((RWWString*)&str), begin_(start), extent_(nextent)
{
#ifdef RWDEBUG
  size_t len = str.length();
  if ((start == RW_NPOS && nextent != 0) || (start != RW_NPOS && start + nextent > len)) subStringError(len, start, nextent);
#endif
}

RWWSubString RWWString::operator()(size_t start, size_t len)
{
  return RWWSubString(*this, start, len);
}

RWWSubString RWWString::subString(const wchar_t* pattern, size_t start, RWWString::caseCompare caseCompare)
{
#line 1040
  RWPRECONDITION2(pattern!=0, "RWWString::subString(const wchar_t*, size_t, caseCompare): null pointer");
  size_t len = wcslen(pattern);
  size_t i = index(pattern, len, start, caseCompare);
  return RWWSubString(*this, i, i == RW_NPOS ? 0 : len);
}

wchar_t& RWWSubString::operator[](size_t i)
{
  assertElement(i);
  str_->cow();
  return *(str_->data_ + (begin_ + i));
}

wchar_t& RWWSubString::operator()(size_t i)
{
#ifdef RWDEBUG
  assertElement(i);
#endif
  str_->cow();
  return *(str_->data_ + (begin_ + i));
}

RWWSubString RWWString::operator()(size_t start, size_t len) const
{
  return RWWSubString(*this, start, len);
}

RWWSubString RWWString::subString(const wchar_t* pattern, size_t start, RWWString::caseCompare caseCompare) const
{
#line 1074
  RWPRECONDITION2(pattern!=0, "RWWString::subString(const wchar_t*, size_t, caseCompare) const: null pointer");
  size_t len = wcslen(pattern);
  size_t i = index(pattern, len, start, caseCompare);
  return RWWSubString(*this, i, i == RW_NPOS ? 0 : len);
}

RWWSubString& RWWSubString::operator=(const RWWString& str)
{
  if (!isNull()) {
    str_->replace(begin_, extent_, str.data(), str.length());
    extent_ = str.length();
  }
  return *this;
}

RWWSubString& RWWSubString::operator=(const RWWSubString& other)
{
  if (!isNull()) {
    str_->replace(begin_, extent_, other.data(), other.length());
    extent_ = other.length();
  }
  return *this;
}

RWWSubString& RWWSubString::operator=(unsigned short const* p)
{
  size_t i;
  if (!isNull()) {
    i = wcslen(p);
    str_->replace(begin_, extent_, p, i);
    extent_ = i;
  }
  return *this;
}

bool operator==(const RWWSubString& ss, const wchar_t* cs)
{
#line 1115
  RWPRECONDITION2(cs!=0, "::operator==(const RWWSubString& ss, const wchar_t* cs): nil pointer");
  if (ss.isNull()) return !*cs;
#line 1119
  RWPRECONDITION(ss.begin_+ss.extent_<=ss.str_->length());
  const wchar_t* s = ss.str_->data() + ss.begin_;
  for (int i = 0; *(cs + i); i++) {
    if (*(cs + i) != *(s + i) || i == ss.extent_) return 0;
  }
  return i == ss.extent_;
}

bool operator==(const RWWSubString& val, const RWWString& str)
{
  if (val.isNull()) return str.isNull();
  if (val.extent_ != str.length()) return 0;
  return !(memcmp(val.str_->data() + val.begin_, str.data(), val.extent_*sizeof(wchar_t)) != 0);
}

bool operator==(const RWWSubString& val, const RWWSubString& val2)
{
  if (val.isNull()) return val2.isNull();
  if (val.extent_ != val2.extent_) return 0;
  return !(memcmp(val.str_->data() + val.begin_, val2.str_->data() + val2.begin_, val.extent_*sizeof(wchar_t)) != 0);
}

void RWWSubString::toLower()
{
  wchar_t* s;
  size_t i;
  if (!isNull()) {
    str_->cow();
    s = (wchar_t*)str_->data() + begin_;
    i = extent_;
    while (i--) {
      *s = towlower(*s);
      s++;
    }
  }
}

void RWWSubString::toUpper()
{
  wchar_t* s;
  size_t i;
  if (!isNull()) {
    str_->cow();
    s = (wchar_t*)str_->data() + begin_;
    i = extent_;
    while (i--) {
      *s = towupper(*s);
      s++;
    }
  }
}

void RWWSubString::subStringError(size_t n, size_t n2, size_t n3) const
{
  RWTHROW(RWBoundsErr(RWMessage(RWTOOL_SUBSTRING, n2, n3, n)));
}

void RWWSubString::assertElement(size_t i) const
{
  if (i == -1 || i >= length()) RWTHROW(RWBoundsErr(RWMessage(RWTOOL_INDEX, i, length())));
}

int wcCompare(const wchar_t* ws1, const wchar_t* ws2)
{
#line 1218
  RWPRECONDITION(ws1);
#line 1219
  RWPRECONDITION(ws2);
  wchar_t i;
  wchar_t j;
  for (; *ws1 && *ws2; ws1++, ws2++) {
    i = towupper(*ws1);
    j = towupper(*ws2);
    if ((i) < (j)) return -1;
    if ((i) > (j)) return 1;
  }
  return 0;
}

int rwNCaseCmp(const wchar_t* ws1, const wchar_t* ws2, size_t n)
{
#line 1234
  RWPRECONDITION(ws1);
#line 1235
  RWPRECONDITION(ws2);
  wchar_t j;
  wchar_t k;
  for (; *ws1 && *ws2 && n--; ws1++, ws2++) {
    j = towupper(*ws1);
    k = towupper(*ws2);
    if ((j) < (k)) return -1;
    if ((j) > (k)) return 1;
  }
  return 0;
}
