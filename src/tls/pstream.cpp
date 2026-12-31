#include "rw/pstream.h"
#include "rw/vstream.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include <iostream>
#include <iomanip>
#include <ctype.h>
#include <stdio.h>
#include "rw/coreerr.h"

const unsigned RWpostream::MAXCOL =
#include "1004e514.h"
;

RWpistream::RWpistream(std::istream& str) : istr_(str.rdbuf())
{
}

RWpistream::RWpistream(std::streambuf* s) : istr_(s)
{
}

RWpistream::~RWpistream()
{
}

int RWpistream::get()
{
  int i;
  istr_ >> i;
  return eof() ? -1 : i;
}

RWvistream& RWpistream::get(char& b)
{
  int c;
  istr_ >> c;
  b = c;
  return *this;
}

RWvistream& RWpistream::get(unsigned char& b)
{
  size_t i;
  istr_ >> i;
  b = i;
  return *this;
}

RWvistream& RWpistream::get(bool& b)
{
  char c;
  istr_ >> c;
  if (!c) {
    b = 0;
  } else {
    b = 1;
  }
  return *this;
}

RWvistream& RWpistream::get(bool* flag, size_t N)
{
  char c;
  while (N--) {
    istr_ >> c;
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

RWvistream& RWpistream::get(char* s, size_t N)
{
  int c;
  while (N--) {
    istr_ >> c;
    *s++ = c;
  }
  return *this;
}

RWvistream& RWpistream::get(double* d, size_t N)
{
  while (N--) {
    istr_ >> *d++;
  }
  return *this;
}

RWvistream& RWpistream::get(float* fl, size_t N)
{
  while (N--) {
    istr_ >> *fl++;
  }
  return *this;
}

RWvistream& RWpistream::get(int* i, size_t N)
{
  while (N--) {
    istr_ >> *i++;
  }
  return *this;
}

RWvistream& RWpistream::get(long* l, size_t N)
{
  while (N--) {
    istr_ >> *l++;
  }
  return *this;
}

RWvistream& RWpistream::get(short* sh, size_t N)
{
  while (N--) {
    istr_ >> *sh++;
  }
  return *this;
}

RWvistream& RWpistream::get(unsigned char* uc, size_t N)
{
  size_t i;
  while (N--) {
    istr_ >> i;
    *uc = i;
    uc++;
  }
  return *this;
}

RWvistream& RWpistream::get(unsigned short* p, size_t N)
{
  while (N--) {
    istr_ >> *p++;
  }
  return *this;
}

RWvistream& RWpistream::get(size_t* n, size_t N)
{
  while (N--) {
    istr_ >> *n++;
  }
  return *this;
}

RWvistream& RWpistream::get(unsigned long* ul, size_t N)
{
  while (N--) {
    istr_ >> *ul++;
  }
  return *this;
}

RWvistream& RWpistream::getString(char* s, size_t N)
{
#line 258
  RWPRECONDITION(s!=0);
#line 259
  RWPRECONDITION(N >= 1);
  istr_ >> std::ws;
  char c;
  istr_.get(c);
  if (!good()) return *this;
  if (c != '"') syntaxErr("\"", c);
  while (1) {
    do {
      istr_.get(c);
      switch (c) {
        case '\f':
        case '\r':
          c = '\n';
      }
    } while (c == '\n');
    if (c == '"') break;
    istr_.putback(c);
    if (--N == 0) {
      while (c != '"' && good()) istr_.get(c);
      clear(rdstate() | std::ios::failbit);
      break;
    }
    char ct = getCChar();
    *s++ = ct;
  }
  *s = 0;
  return *this;
}

RWvistream& RWpistream::operator>>(char& c)
{
  istr_ >> std::ws;
  c = getCChar();
  return *this;
}

RWvistream& RWpistream::operator>>(unsigned char& uc)
{
  istr_ >> std::ws;
  uc = getCChar();
  return *this;
}

RWvistream& RWpistream::operator>>(double& d)
{
  istr_ >> d;
  return *this;
}

RWvistream& RWpistream::operator>>(float& fl)
{
  istr_ >> fl;
  return *this;
}

RWvistream& RWpistream::operator>>(int& i)
{
  istr_ >> i;
  return *this;
}

RWvistream& RWpistream::operator>>(long& l)
{
  istr_ >> l;
  return *this;
}

RWvistream& RWpistream::operator>>(short& sh)
{
  istr_ >> sh;
  return *this;
}

RWvistream& RWpistream::operator>>(size_t& n)
{
  istr_ >> n;
  return *this;
}

RWvistream& RWpistream::operator>>(unsigned long& ul)
{
  istr_ >> ul;
  return *this;
}

RWvistream& RWpistream::operator>>(unsigned short& val)
{
  istr_ >> val;
  return *this;
}

char RWpistream::getCChar()
{
  char c = 0;
  do {
    istr_.get(c);
  } while (c == '\n');
  if (c != '\\') return c;
  istr_.get(c);
  {
    switch (c) {
      case 'b': c = '\b'; break;
      case 'f': c = '\f'; break;
      case 'n': c = '\n'; break;
      case 'r': c = '\r'; break;
      case 't': c = '\t'; break;
      case '\\': c = '\\'; break;
      case '"': c = '"'; break;
      case '[': c = '{'; break;
      case ']': c = '}'; break;
      case 'x': {
        char buf[3];
        int vals;
        istr_.get(buf, 3);
        sscanf(buf, "%2x", &vals);
        c = vals;
      }
    }
  }
  return c;
}

void RWpistream::syntaxErr(const char* expect, char was)
{
  char buf[2];
  buf[0] = was;
  buf[1] = 0;
  istr_.putback(was);
  RWTHROW(RWExternalErr(RWMessage(RWCORE_SYNSTREAM, expect, buf)));
}

RWpostream::RWpostream(std::ostream& str) : ostr_(str.rdbuf()), column_(0)
{
  ostr_.setf(std::ios::scientific, std::ios::floatfield);
  ostr_ << std::setprecision(16);
}

RWpostream::RWpostream(std::streambuf* s) : ostr_(s), column_(0)
{
  ostr_.setf(std::ios::scientific, std::ios::floatfield);
  ostr_ << std::setprecision(16);
}

RWpostream::~RWpostream()
{
}

RWvostream& RWpostream::putString(const char* s, size_t n)
{
  putwrap('"');
  putCChars(s, n);
  putwrap('"');
  return *this;
}

RWvostream& RWpostream::operator<<(const char* s)
{
  return putString(s, strlen(s));
}

RWvostream& RWpostream::operator<<(char c)
{
  char buf[2];
  buf[0] = c;
  buf[1] = 0;
  putCChars(buf, 1);
  return *this;
}

RWvostream& RWpostream::operator<<(unsigned char uc)
{
  char buf[2];
  buf[0] = uc;
  buf[1] = 0;
  putCChars(buf, 1);
  return *this;
}

RWvostream& RWpostream::operator<<(double d)
{
  ostr_ << d << '\n';
  column_ = 1;
  return *this;
}

RWvostream& RWpostream::operator<<(float fl)
{
  ostr_ << fl << '\n';
  column_ = 1;
  return *this;
}

RWvostream& RWpostream::operator<<(int i)
{
  ostr_ << i << '\n';
  column_ = 1;
  return *this;
}

RWvostream& RWpostream::operator<<(size_t n)
{
  ostr_ << n << '\n';
  column_ = 1;
  return *this;
}

RWvostream& RWpostream::operator<<(long l)
{
  ostr_ << l << '\n';
  column_ = 1;
  return *this;
}

RWvostream& RWpostream::operator<<(unsigned long ul)
{
  ostr_ << ul << '\n';
  column_ = 1;
  return *this;
}

RWvostream& RWpostream::operator<<(short sh)
{
  ostr_ << sh << '\n';
  column_ = 1;
  return *this;
}

RWvostream& RWpostream::operator<<(unsigned short val)
{
  ostr_ << val << '\n';
  column_ = 1;
  return *this;
}

RWvostream& RWpostream::put(char c)
{
  ostr_ << (int)c << '\n';
  column_ = 1;
  return *this;
}

RWvostream& RWpostream::put(bool flag)
{
  putwrap(flag ? '1' : '\0');
  return *this;
}

RWvostream& RWpostream::put(const bool* p, size_t N)
{
  while (N--) {
    putwrap(*p++ ? '1' : '\0');
  }
  return *this;
}

RWvostream& RWpostream::put(const char* p, size_t N)
{
  while (N--) {
    ostr_ << (int)*p++ << '\n';
  }
  column_ = 1;
  return *this;
}

RWvostream& RWpostream::put(unsigned char uc)
{
  ostr_ << (unsigned)uc << '\n';
  column_ = 1;
  return *this;
}

RWvostream& RWpostream::put(unsigned char const* p, size_t N)
{
  while (N--) {
    ostr_ << (unsigned)*p++ << '\n';
  }
  column_ = 1;
  return *this;
}

RWvostream& RWpostream::put(const short* p, size_t N)
{
  while (N--) {
    ostr_ << *p++ << '\n';
  }
  column_ = 1;
  return *this;
}

RWvostream& RWpostream::put(unsigned short const* p, size_t N)
{
  while (N--) {
    ostr_ << *p++ << '\n';
  }
  column_ = 1;
  return *this;
}

RWvostream& RWpostream::put(const int* p, size_t N)
{
  while (N--) {
    ostr_ << *p++ << '\n';
  }
  column_ = 1;
  return *this;
}

RWvostream& RWpostream::put(const size_t* p, size_t N)
{
  while (N--) {
    ostr_ << *p++ << '\n';
  }
  column_ = 1;
  return *this;
}

RWvostream& RWpostream::put(const long* p, size_t N)
{
  while (N--) {
    ostr_ << *p++ << '\n';
  }
  column_ = 1;
  return *this;
}

RWvostream& RWpostream::put(unsigned long const* p, size_t N)
{
  while (N--) {
    ostr_ << *p++ << '\n';
  }
  column_ = 1;
  return *this;
}

RWvostream& RWpostream::put(const float* p, size_t N)
{
  while (N--) {
    ostr_ << *p++ << '\n';
  }
  column_ = 1;
  return *this;
}

RWvostream& RWpostream::put(const double* p, size_t N)
{
  while (N--) {
    ostr_ << *p++ << '\n';
  }
  column_ = 1;
  return *this;
}

void RWpostream::putCChars(const char* s, size_t len)
{
  while (len--) {
    unsigned char c = *s++;
    const char* p = 0;
    switch (c) {
      case '\n': p = "\\n"; break;
      case '\t': p = "\\t"; break;
      case '\b': p = "\\b"; break;
      case '\r': p = "\\r"; break;
      case '\f': p = "\\f"; break;
      case '\\': p = "\\\\"; break;
      case '"': p = "\\\""; break;
      case '{': p = "\\["; break;
      case '}': p = "\\]"; break;
    }
    if (p) {
      putwrap(p, 2);
    } else if (isprint(c) && c != ' ') {
      putwrap(c);
    } else {
      char buf[8];
      sprintf(buf, "\\x%02x", c);
      putwrap(buf, 4);
    }
  }
}

void RWpostream::putwrap(char c)
{
  column_++;
  if (column_ > 80) {
    column_ = 1;
    ostr_ << '\n';
  }
  ostr_ << c;
}

void RWpostream::putwrap(unsigned char c)
{
  putwrap((char)c);
}

void RWpostream::putwrap(const char* s, size_t len)
{
  column_ += len;
  if (column_ > 80) {
    ostr_ << '\n';
    column_ = len;
  }
  ostr_ << s;
}

RWvostream& RWpostream::vflush()
{
  ostr_.flush();
  return *this;
}

RWvostream& RWpostream::rw_iomanip(std::ostream& (*f)(std::ostream&))
{
  if (f == std::flush) return vflush();
  std::ios* p = (std::ios*)this;
  std::ostream strm(p->rdbuf());
  std::ostream& osPos = strm;
  osPos << f;
  return *this;
}

RWvostream& operator<<(RWpostream& v, std::ostream& (*f)(std::ostream&))
{
  v.rw_iomanip(f);
  return v;
}
