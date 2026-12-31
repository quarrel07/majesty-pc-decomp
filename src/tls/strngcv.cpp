#include <stdlib.h>
#include "rw/wstring.h"
#include "rw/cstring.h"

RWWString::RWWString(const char* a, RWWString::multiByte_ N)
{
  initMB(a, strlen(a));
}

RWWString::RWWString(const char* s, size_t N, RWWString::multiByte_ multiByte_)
{
  initMB(s, N);
}

RWWString::RWWString(const RWCString& a, RWWString::multiByte_ N)
{
  initMB(a.data(), a.length());
}

RWWString::RWWString(const RWCString& cstr, RWWString::ascii_ N)
{
  size_t n = cstr.length();
  const char* s = cstr.data();
  data_ = RWWStringRef::getRep(n, n, this)->data();
  for (size_t i = 0; i < n; i++) {
    data_[i] = (unsigned char)s[i];
  }
#line 81
  RWPRECONDITION(cstr.length()==length());
}

void RWWString::initMB(const char* cs, size_t n)
{
#line 88
  RWPRECONDITION(cs!=0);
  wchar_t bufTo[64];
  wchar_t* p = n >= 64 ? new wchar_t[n + 1] : bufTo;
  size_t count = mbstowcs(p, cs, n);
  if (count == (size_t)-1) count = 0;
  data_ = RWWStringRef::getRep(count, count, this)->data();
  memcpy(data_, p, count * sizeof(wchar_t));
  if (p != bufTo) delete[] p;
}

RWCString RWWString::toMultiByte() const
{
  size_t N = length() * MB_CUR_MAX + 1;
  char* s = new char[N];
  size_t L = wcstombs(s, data(), N);
#line 105
  RWPRECONDITION(L == (size_t) -1 || L <= N-1);
  if (L == -1) *s = 0;
  RWCString string(s);
  delete[] s;
  return string;
}

bool RWWString::isAscii() const
{
  size_t n = length();
  const wchar_t* p = data();
  for (size_t i = 0; i < n; i++) {
    if (p[i] & -128) return 0;
  }
  return 1;
}

RWCString RWWString::toAscii() const
{
  size_t n = length();
  RWCString string(32, n);
  const wchar_t* v = data();
  for (size_t i = 0; i < n; i++) {
    string(i) = v[i];
  }
  return string;
}
