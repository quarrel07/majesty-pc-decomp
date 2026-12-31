#include "rw/bstream.h"
#include "rw/vstream.h"
#include <iostream>
#include <string.h>

static int getBytes(std::streambuf* s, char* s2, int n)
{
  int i = s->sgetn(s2, n);
  s2 += i;
  int len;
  int j;
  while (i < n) {
    s->sgetc();
    len = s->in_avail();
    if (len > n - i) len = n - i;
    j = s->sgetn(s2, len);
    if (j < 1) break;
    i += j;
    s2 += j;
  }
  return i;
}

static int putBytes(std::streambuf* s, const char* s2, int n)
{
  int result = 0;
  char c;
  char ch;
  while (result < n) {
    c = *(s2 + result);
    ch = s->sputc(c);
    if (c != ch) break;
    result++;
  }
  return result;
}

RWbistream::RWbistream(std::istream& str)
{
  init(str.rdbuf());
}

RWbistream::RWbistream(std::streambuf* str)
{
  init(str);
}

RWbistream::~RWbistream()
{
}

int RWbistream::get()
{
  int i = rdbuf()->sbumpc();
  return eof() ? -1 : i;
}

RWvistream& RWbistream::get(char& b)
{
  b = rdbuf()->sbumpc();
  return *this;
}

RWvistream& RWbistream::get(bool& b)
{
  char c = rdbuf()->sbumpc();
  if (!c) {
    b = 0;
  } else {
    b = 1;
  }
  return *this;
}

RWvistream& RWbistream::get(bool* flag, size_t N)
{
  int p;
  char c;
  while (N--) {
    c = rdbuf()->sbumpc();
    if (!c) {
      *flag = 0;
      flag++;
    } else {
      *flag = 1;
      flag++;
    }
  }
  return *this;
}

RWvistream& RWbistream::get(unsigned char& b)
{
  b = rdbuf()->sbumpc();
  return *this;
}

RWvistream& RWbistream::get(char* s, size_t N)
{
  if (getBytes(rdbuf(), s, N) != N) clear(rdstate() | 3);
  return *this;
}

RWvistream& RWbistream::get(unsigned char* uc, size_t N)
{
  if (getBytes(rdbuf(), (char*)uc, N) != N) clear(rdstate() | 3);
  return *this;
}

RWvistream& RWbistream::get(double* d, size_t N)
{
  if (getBytes(rdbuf(), (char*)d, N << 3) != N << 3) clear(rdstate() | 3);
  return *this;
}

RWvistream& RWbistream::get(float* fl, size_t N)
{
  if (getBytes(rdbuf(), (char*)fl, N << 2) != N << 2) clear(rdstate() | 3);
  return *this;
}

RWvistream& RWbistream::get(int* i, size_t N)
{
  if (getBytes(rdbuf(), (char*)i, N << 2) != N << 2) clear(rdstate() | 3);
  return *this;
}

RWvistream& RWbistream::get(size_t* n, size_t N)
{
  if (getBytes(rdbuf(), (char*)n, N << 2) != N << 2) clear(rdstate() | 3);
  return *this;
}

RWvistream& RWbistream::get(long* l, size_t N)
{
  if (getBytes(rdbuf(), (char*)l, N << 2) != N << 2) clear(rdstate() | 3);
  return *this;
}

RWvistream& RWbistream::get(unsigned long* ul, size_t N)
{
  if (getBytes(rdbuf(), (char*)ul, N << 2) != N << 2) clear(rdstate() | 3);
  return *this;
}

RWvistream& RWbistream::get(short* sh, size_t N)
{
  if (getBytes(rdbuf(), (char*)sh, N << 1) != N << 1) clear(rdstate() | 3);
  return *this;
}

RWvistream& RWbistream::get(unsigned short* p, size_t N)
{
  if (getBytes(rdbuf(), (char*)p, N << 1) != N << 1) clear(rdstate() | 3);
  return *this;
}

RWvistream& RWbistream::getString(char* s, size_t maxlen)
{
#line 233
  RWPRECONDITION2(s!=0, "RWbistream::getString(char*, size_t): get into nil buffer");
  size_t len;
  if (getBytes(rdbuf(), (char*)&len, 4) != 4) clear(rdstate() | 3);
  size_t i = rwmin(len, maxlen - 1);
  if (getBytes(rdbuf(), s, i) != i) clear(rdstate() | 3);
  size_t n;
  if (i < len) {
    n = len - i;
    while (n-- && good()) {
      rdbuf()->stossc();
    }
    clear(rdstate() | 2);
  }
  *(s + i) = 0;
  return *this;
}

RWvistream& RWbistream::operator>>(char& c)
{
  c = rdbuf()->sbumpc();
  return *this;
}

RWvistream& RWbistream::operator>>(unsigned char& uc)
{
  uc = rdbuf()->sbumpc();
  return *this;
}

RWvistream& RWbistream::operator>>(double& d)
{
  if (getBytes(rdbuf(), (char*)&d, 8) != 8) clear(rdstate() | 3);
  return *this;
}

RWvistream& RWbistream::operator>>(float& fl)
{
  if (getBytes(rdbuf(), (char*)&fl, 4) != 4) clear(rdstate() | 3);
  return *this;
}

RWvistream& RWbistream::operator>>(int& i)
{
  if (getBytes(rdbuf(), (char*)&i, 4) != 4) clear(rdstate() | 3);
  return *this;
}

RWvistream& RWbistream::operator>>(long& l)
{
  if (getBytes(rdbuf(), (char*)&l, 4) != 4) clear(rdstate() | 3);
  return *this;
}

RWvistream& RWbistream::operator>>(short& sh)
{
  if (getBytes(rdbuf(), (char*)&sh, 2) != 2) clear(rdstate() | 3);
  return *this;
}

RWvistream& RWbistream::operator>>(size_t& n)
{
  if (getBytes(rdbuf(), (char*)&n, 4) != 4) clear(rdstate() | 3);
  return *this;
}

RWvistream& RWbistream::operator>>(unsigned long& ul)
{
  if (getBytes(rdbuf(), (char*)&ul, 4) != 4) clear(rdstate() | 3);
  return *this;
}

RWvistream& RWbistream::operator>>(unsigned short& val)
{
  if (getBytes(rdbuf(), (char*)&val, 2) != 2) clear(rdstate() | 3);
  return *this;
}

RWbostream::RWbostream(std::ostream& str)
{
  init(str.rdbuf());
}

RWbostream::RWbostream(std::streambuf* str)
{
  init(str);
}

RWbostream::~RWbostream()
{
}

RWvostream& RWbostream::putString(const char* s, size_t n)
{
  if (putBytes(rdbuf(), (char*)&n, 4) != 4) clear(rdstate() | 2);
  if (putBytes(rdbuf(), s, n) != n) clear(rdstate() | 2);
  return *this;
}

RWvostream& RWbostream::operator<<(const char* s)
{
  return putString(s, strlen(s));
}

RWvostream& RWbostream::operator<<(char c)
{
  rdbuf()->sputc(c);
  return *this;
}

RWvostream& RWbostream::operator<<(unsigned char uc)
{
  rdbuf()->sputc(uc);
  return *this;
}

RWvostream& RWbostream::operator<<(double d)
{
  if (putBytes(rdbuf(), (const char*)&d, 8) != 8) clear(rdstate() | 2);
  return *this;
}

RWvostream& RWbostream::operator<<(int i)
{
  if (putBytes(rdbuf(), (const char*)&i, 4) != 4) clear(rdstate() | 2);
  return *this;
}

RWvostream& RWbostream::operator<<(size_t n)
{
  if (putBytes(rdbuf(), (const char*)&n, 4) != 4) clear(rdstate() | 2);
  return *this;
}

RWvostream& RWbostream::operator<<(long l)
{
  if (putBytes(rdbuf(), (const char*)&l, 4) != 4) clear(rdstate() | 2);
  return *this;
}

RWvostream& RWbostream::operator<<(unsigned long ul)
{
  if (putBytes(rdbuf(), (const char*)&ul, 4) != 4) clear(rdstate() | 2);
  return *this;
}

RWvostream& RWbostream::operator<<(short sh)
{
  if (putBytes(rdbuf(), (const char*)&sh, 2) != 2) clear(rdstate() | 2);
  return *this;
}

RWvostream& RWbostream::operator<<(unsigned short val)
{
  if (putBytes(rdbuf(), (const char*)&val, 2) != 2) clear(rdstate() | 2);
  return *this;
}

RWvostream& RWbostream::operator<<(float fl)
{
  float v = fl;
  if (putBytes(rdbuf(), (char*)&v, 4) != 4) clear(rdstate() | 2);
  return *this;
}

RWvostream& RWbostream::put(char c)
{
  rdbuf()->sputc(c);
  return *this;
}

RWvostream& RWbostream::put(unsigned char uc)
{
  rdbuf()->sputc(uc);
  return *this;
}

RWvostream& RWbostream::put(const char* p, size_t N)
{
  if (putBytes(rdbuf(), p, N) != N) clear(rdstate() | 2);
  return *this;
}

RWvostream& RWbostream::put(bool flag)
{
  rdbuf()->sputc(flag ? '1' : '\0');
  return *this;
}

RWvostream& RWbostream::put(const bool* p, size_t N)
{
  while (N--) {
    rdbuf()->sputc(*p++ ? '1' : '\0');
  }
  return *this;
}

RWvostream& RWbostream::put(unsigned char const* p, size_t N)
{
  if (putBytes(rdbuf(), (const char*)p, N) != N) clear(rdstate() | 2);
  return *this;
}

RWvostream& RWbostream::put(const short* p, size_t N)
{
  if (putBytes(rdbuf(), (const char*)p, N << 1) != N << 1) clear(rdstate() | 2);
  return *this;
}

RWvostream& RWbostream::put(unsigned short const* p, size_t N)
{
  if (putBytes(rdbuf(), (const char*)p, N << 1) != N << 1) clear(rdstate() | 2);
  return *this;
}

RWvostream& RWbostream::put(const int* p, size_t N)
{
  if (putBytes(rdbuf(), (const char*)p, N << 2) != N << 2) clear(rdstate() | 2);
  return *this;
}

RWvostream& RWbostream::put(const size_t* p, size_t N)
{
  if (putBytes(rdbuf(), (const char*)p, N << 2) != N << 2) clear(rdstate() | 2);
  return *this;
}

RWvostream& RWbostream::put(const long* p, size_t N)
{
  if (putBytes(rdbuf(), (const char*)p, N << 2) != N << 2) clear(rdstate() | 2);
  return *this;
}

RWvostream& RWbostream::put(unsigned long const* p, size_t N)
{
  if (putBytes(rdbuf(), (const char*)p, N << 2) != N << 2) clear(rdstate() | 2);
  return *this;
}

RWvostream& RWbostream::put(const float* p, size_t N)
{
  if (putBytes(rdbuf(), (const char*)p, N << 2) != N << 2) clear(rdstate() | 2);
  return *this;
}

RWvostream& RWbostream::put(const double* p, size_t N)
{
  if (putBytes(rdbuf(), (const char*)p, N << 3) != N << 3) clear(rdstate() | 2);
  return *this;
}

RWvostream& RWbostream::vflush()
{
  if (rdbuf()->pubsync() == -1) clear(rdstate() | 4);
  return *this;
}

RWvostream& RWbostream::rw_iomanip(std::ostream& (*f)(std::ostream&))
{
  if (f == std::flush) return vflush();
  std::ios* ps = this;
  std::ostream strm(ps->rdbuf());
  std::ostream& os = strm;
  os << f;
  return *this;
}

RWvostream& operator<<(RWbostream& v, std::ostream& (*f)(std::ostream&))
{
  return v.rw_iomanip(f);
}
