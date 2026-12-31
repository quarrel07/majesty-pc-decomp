#include "rw/estream.h"
#include "rw/bstream.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/vstream.h"
#include <iostream>

using std::ios;
#include "rw/toolerr.h"

int endianTest =
#include "10076b98.h"
;
RWeostream::Endian hostEndian = (RWeostream::Endian)!*(unsigned char*)&endianTest;

static inline void swapBytes(void* x, size_t n)
{
  char* p = (char*)x;
  char* q = (char*)x + n - 1;
  while (p < q) {
    char c = *p;
    *p++ = *q;
    *q-- = c;
  }
}

RWeistream::RWeistream(std::istream& str) : ios(str.rdbuf()), RWbistream(str)
{
  getHeader();
}

RWeistream::RWeistream(std::streambuf* str) : ios(str), RWbistream(str)
{
  getHeader();
}

void RWeistream::getHeader()
{
  unsigned char val;
  RWbistream::get(val);
  if ((val) != 101 || !good()) headerErr();
  RWbistream::get(val);
  if ((val) != 115 || !good()) headerErr();
  RWbistream::get(val);
  if ((val) != 1 || !good()) headerErr();
  RWbistream::get(val);
  if (!good()) headerErr();
  if (!(val)) {
    streamEndian_ = (RWeostream::Endian)0;
  } else {
    streamEndian_ = (RWeostream::Endian)1;
  }
  RWbistream::get(val);
  if (!good()) headerErr();
  streamSizeofShort_ = val;
  RWbistream::get(val);
  if (!good()) headerErr();
  streamSizeofInt_ = val;
  RWbistream::get(val);
  if (!good()) headerErr();
  streamSizeofLong_ = val;
  RWbistream::get(val);
  if (!good()) headerErr();
  streamSizeofWchar_ = val;
  RWbistream::get(val);
  if (!good()) headerErr();
  streamSizeofSizeT_ = val;
}

void RWeistream::headerErr()
{
  RWTHROW(RWStreamErr(RWMessage(RWTOOL_STREAM), *this));
}

void RWeistream::getDiffSize(void* x, size_t streamSize, size_t hostSize, bool isSigned)
{
  unsigned char* p = (unsigned char*)x;
  size_t diff;
  unsigned char buf[16];
  size_t i;
  unsigned char filler;
  if (streamSize > hostSize) {
    diff = streamSize - hostSize;
    if (streamEndian_ == RWeostream::BigEndian) {
      get(buf, diff);
      get(p, hostSize);
      filler = isSigned && (*p & 0x80) ? 0xff : 0;
    } else {
      get(p, hostSize);
      get(buf, diff);
      filler = isSigned && (p[hostSize-1] & 0x80) ? 0xff : 0;
    }
    for (i = 0; i < diff; i++) {
      if (buf[i] != filler) {
        clear(rdstate() | std::ios::failbit);
        break;
      }
    }
  } else {
    diff = hostSize - streamSize;
    if (streamEndian_ == RWeostream::BigEndian) {
      get(p + diff, streamSize);
      filler = isSigned && (p[diff] & 0x80) ? 0xff : 0;
      memset(p, filler, diff);
    } else {
      get(p, streamSize);
      filler = isSigned && (p[streamSize-1] & 0x80) ? 0xff : 0;
      memset(p + hostSize - diff, filler, diff);
    }
  }
}

RWvistream& RWeistream::operator>>(int& c)
{
  if (streamSizeofInt_ == 4) {
    RWbistream::operator>>(c);
  } else {
    getDiffSize(&c, streamSizeofInt_, 4, 1);
  }
  if (streamEndian_ != hostEndian) swapBytes(&c, 4);
  return *this;
}

RWvistream& RWeistream::operator>>(size_t& c)
{
  if (streamSizeofInt_ == 4) {
    RWbistream::operator>>(c);
  } else {
    getDiffSize(&c, streamSizeofInt_, 4, 0);
  }
  if (streamEndian_ != hostEndian) swapBytes(&c, 4);
  return *this;
}

RWvistream& RWeistream::operator>>(short& c)
{
  if (streamSizeofShort_ == 2) {
    RWbistream::operator>>(c);
  } else {
    getDiffSize(&c, streamSizeofShort_, 2, 1);
  }
  if (streamEndian_ != hostEndian) swapBytes(&c, 2);
  return *this;
}

RWvistream& RWeistream::operator>>(unsigned short& c)
{
  if (streamSizeofShort_ == 2) {
    RWbistream::operator>>(c);
  } else {
    getDiffSize(&c, streamSizeofShort_, 2, 0);
  }
  if (streamEndian_ != hostEndian) swapBytes(&c, 2);
  return *this;
}

RWvistream& RWeistream::operator>>(long& c)
{
  if (streamSizeofLong_ == 4) {
    RWbistream::operator>>(c);
  } else {
    getDiffSize(&c, streamSizeofLong_, 4, 1);
  }
  if (streamEndian_ != hostEndian) swapBytes(&c, 4);
  return *this;
}

RWvistream& RWeistream::operator>>(unsigned long& c)
{
  if (streamSizeofLong_ == 4) {
    RWbistream::operator>>(c);
  } else {
    getDiffSize(&c, streamSizeofLong_, 4, 0);
  }
  if (streamEndian_ != hostEndian) swapBytes(&c, 4);
  return *this;
}

RWvistream& RWeistream::operator>>(float& c)
{
  RWbistream::get((char*)&c, 4);
  if (streamEndian_ != hostEndian) swapBytes(&c, 4);
  return *this;
}

RWvistream& RWeistream::operator>>(double& c)
{
  RWbistream::get((char*)&c, 8);
  if (streamEndian_ != hostEndian) swapBytes(&c, 8);
  return *this;
}

RWvistream& RWeistream::get(int* p, size_t N)
{
  size_t i;
  if (streamSizeofInt_ == 4) {
    RWbistream::get(p, N);
    if (streamEndian_ != hostEndian) {
      for (i = 0; i < N; i++) {
        swapBytes(p + i, 4);
      }
    }
  } else {
    for (i = 0; i < N; i++) {
      operator>>(p[i]);
    }
  }
  return *this;
}

RWvistream& RWeistream::get(long* p, size_t N)
{
  size_t i;
  if (streamSizeofLong_ == 4) {
    RWbistream::get(p, N);
    if (streamEndian_ != hostEndian) {
      for (i = 0; i < N; i++) {
        swapBytes((p + i), 4);
      }
    }
  } else {
    for (i = 0; i < N; i++) {
      operator>>(p[i]);
    }
  }
  return *this;
}

RWvistream& RWeistream::get(short* p, size_t N)
{
  size_t i;
  if (streamSizeofShort_ == 2) {
    RWbistream::get(p, N);
    if (streamEndian_ != hostEndian) {
      for (i = 0; i < N; i++) {
        swapBytes((p + i), 2);
      }
    }
  } else {
    for (i = 0; i < N; i++) {
      operator>>(p[i]);
    }
  }
  return *this;
}

RWvistream& RWeistream::get(size_t* p, size_t N)
{
  size_t i;
  if (streamSizeofInt_ == 4) {
    RWbistream::get(p, N);
    if (streamEndian_ != hostEndian) {
      for (i = 0; i < N; i++) {
        swapBytes((p + i), 4);
      }
    }
  } else {
    for (i = 0; i < N; i++) {
      operator>>(p[i]);
    }
  }
  return *this;
}

RWvistream& RWeistream::get(unsigned long* p, size_t N)
{
  size_t i;
  if (streamSizeofLong_ == 4) {
    RWbistream::get(p, N);
    if (streamEndian_ != hostEndian) {
      for (i = 0; i < N; i++) {
        swapBytes((p + i), 4);
      }
    }
  } else {
    for (i = 0; i < N; i++) {
      operator>>(p[i]);
    }
  }
  return *this;
}

RWvistream& RWeistream::get(unsigned short* p, size_t N)
{
  size_t i;
  if (streamSizeofShort_ == 2) {
    RWbistream::get(p, N);
    if (streamEndian_ != hostEndian) {
      for (i = 0; i < N; i++) {
        swapBytes((p + i), 2);
      }
    }
  } else {
    for (i = 0; i < N; i++) {
      operator>>(p[i]);
    }
  }
  return *this;
}

RWvistream& RWeistream::get(float* p, size_t N)
{
  RWbistream::get(p, N);
  size_t i;
  if (streamEndian_ != hostEndian) {
    for (i = 0; i < N; i++) {
      swapBytes((p + i), 4);
    }
  }
  return *this;
}

RWvistream& RWeistream::get(double* p, size_t N)
{
  RWbistream::get(p, N);
  size_t i;
  if (streamEndian_ != hostEndian) {
    for (i = 0; i < N; i++) {
      swapBytes((p + i), 8);
    }
  }
  return *this;
}

RWvistream& RWeistream::getString(char* s, size_t maxlen)
{
  size_t val2;
  if (streamSizeofSizeT_ == 4) {
    operator>>(val2);
  } else {
    getDiffSize(&val2, streamSizeofSizeT_, 4, 0);
    if (streamEndian_ != hostEndian) swapBytes(&val2, 4);
  }
  size_t i;
  unsigned long n;
  if (good()) {
    i = rwmin((size_t)val2, maxlen - 1);
    get(s, i);
    if (i < val2) {
      n = val2 - i;
      while (n-- && good()) {
        rdbuf()->stossc();
      }
      clear(rdstate() | 2);
    }
    s[i] = 0;
  } else {
    *s = 0;
    clear(rdstate() | 6);
  }
  return *this;
}

RWeostream::RWeostream(std::ostream& str, RWeostream::Endian e) : RWbostream(str), streamEndian_(e)
{
  init(str.rdbuf());
  if (str.rdbuf()->pubseekoff(0, std::ios::end, std::ios::out) != str.rdbuf()->pubseekoff(0, std::ios::beg, std::ios::out)) {
    RWTHROW(RWStreamErr(RWMessage(RWTOOL_STREAM), *this));
  }
  putHeader();
}

RWeostream::RWeostream(std::streambuf* str, RWeostream::Endian e) : RWbostream(str), streamEndian_(e)
{
  init(str);
  if (str->pubseekoff(0, std::ios::end, std::ios::out) != str->pubseekoff(0, std::ios::beg, std::ios::out)) {
    RWTHROW(RWStreamErr(RWMessage(RWTOOL_STREAM), *this));
  }
  putHeader();
}

void RWeostream::putHeader()
{
  RWbostream::put((char)101);
  RWbostream::put((char)115);
  RWbostream::put((char)1);
  if (streamEndian_ == 2) streamEndian_ = hostEndian;
  RWbostream::put((char)streamEndian_);
  RWbostream::put((char)2);
  RWbostream::put((char)4);
  RWbostream::put((char)4);
  RWbostream::put((char)2);
  RWbostream::put((char)4);
}

RWvostream& RWeostream::operator<<(size_t c)
{
  if (streamEndian_ != hostEndian) swapBytes(&c, 4);
  return RWbostream::operator<<(c);
}

RWvostream& RWeostream::operator<<(int c)
{
  if (streamEndian_ != hostEndian) swapBytes(&c, 4);
  return RWbostream::operator<<(c);
}

RWvostream& RWeostream::operator<<(unsigned long c)
{
  if (streamEndian_ != hostEndian) swapBytes(&c, 4);
  return RWbostream::operator<<(c);
}

RWvostream& RWeostream::operator<<(long c)
{
  if (streamEndian_ != hostEndian) swapBytes(&c, 4);
  return RWbostream::operator<<(c);
}

RWvostream& RWeostream::operator<<(unsigned short c)
{
  if (streamEndian_ != hostEndian) swapBytes(&c, 2);
  return RWbostream::operator<<(c);
}

RWvostream& RWeostream::operator<<(short c)
{
  if (streamEndian_ != hostEndian) swapBytes(&c, 2);
  return RWbostream::operator<<(c);
}

RWvostream& RWeostream::operator<<(double c)
{
  if (streamEndian_ != hostEndian) swapBytes(&c, 8);
  return RWbostream::put((const char*)&c, 8);
}

RWvostream& RWeostream::operator<<(float c)
{
  if (streamEndian_ != hostEndian) swapBytes(&c, 4);
  return RWbostream::put((const char*)&c, 4);
}

RWvostream& RWeostream::put(const short* p, size_t N)
{
  size_t i;
  if (streamEndian_ != hostEndian) {
    for (i = 0; i < N; i++) {
      operator<<(*p++);
    }
  } else {
    RWbostream::put(p, N);
  }
  return *this;
}

RWvostream& RWeostream::put(unsigned short const* p, size_t N)
{
  size_t i;
  if (streamEndian_ != hostEndian) {
    for (i = 0; i < N; i++) {
      operator<<(*p++);
    }
  } else {
    RWbostream::put(p, N);
  }
  return *this;
}

RWvostream& RWeostream::put(const int* p, size_t N)
{
  size_t i;
  if (streamEndian_ != hostEndian) {
    for (i = 0; i < N; i++) {
      operator<<(*p++);
    }
  } else {
    RWbostream::put(p, N);
  }
  return *this;
}

RWvostream& RWeostream::put(const size_t* p, size_t N)
{
  size_t i;
  if (streamEndian_ != hostEndian) {
    for (i = 0; i < N; i++) {
      operator<<(*p++);
    }
  } else {
    RWbostream::put(p, N);
  }
  return *this;
}

RWvostream& RWeostream::put(const long* p, size_t N)
{
  size_t count;
  if (streamEndian_ != hostEndian) {
    for (count = 0; count < N; count++) {
      operator<<(*p++);
    }
  } else {
    RWbostream::put(p, N);
  }
  return *this;
}

RWvostream& RWeostream::put(unsigned long const* p, size_t N)
{
  size_t i;
  if (streamEndian_ != hostEndian) {
    for (i = 0; i < N; i++) {
      operator<<(*p++);
    }
  } else {
    RWbostream::put(p, N);
  }
  return *this;
}

RWvostream& RWeostream::put(const float* p, size_t N)
{
  size_t i;
  if (streamEndian_ != hostEndian) {
    for (i = 0; i < N; i++) {
      operator<<(*p++);
    }
  } else {
    RWbostream::put(p, N);
  }
  return *this;
}

RWvostream& RWeostream::put(const double* p, size_t N)
{
  size_t count;
  if (streamEndian_ != hostEndian) {
    for (count = 0; count < N; count++) {
      operator<<(*p++);
    }
  } else {
    RWbostream::put(p, N);
  }
  return *this;
}

RWvostream& RWeostream::operator<<(const char* c)
{
  size_t i = strlen(c);
  operator<<(i);
  put(c, i);
  return *this;
}
