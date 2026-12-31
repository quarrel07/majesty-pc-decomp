#include "rw/cstring.h"
#include <iostream>

/* How far a table or a buffer of the size "have" is to grow (toolmisc.cpp). */
size_t rwIncrComputeCapacity(size_t have, size_t unit);

std::istream& RWCString::readFile(std::istream& strm)
{
  clobber(RWCString::getInitialCapacity());
  while (1) {
    strm.read(data_ + length(), capacity() - length());
    pref()->nchars_ += strm.gcount();
    if (!strm.good()) break;
    capacity(rwIncrComputeCapacity(capacity(), sizeof(char)));
  }
  data_[length()] = 0;
  if (capacity() - length() > RWCString::getMaxWaste()) clone(RWCString::adjustCapacity(capacity()));
  return strm;
}

std::istream& RWCString::readLine(std::istream& strm, bool skipWhite)
{
  std::locale* locale2 = strm.getloc() == std::locale("C") ? &strm.imbue(std::locale::classic()) : 0;
  if (skipWhite) strm >> std::ws;
  if (locale2) strm.imbue(*locale2);
  return readToDelim(strm, 10);
}

std::istream& RWCString::readString(std::istream& strm)
{
  return readToDelim(strm, 0);
}

std::istream& RWCString::readToDelim(std::istream& strm, char delim)
{
  clobber(RWCString::getInitialCapacity());
  if (strm.eof() || !strm.good()) {
    strm.clear(strm.rdstate() | 2, 0);
    return strm;
  }
  int count = strm.peek();
  while (count != delim && !strm.eof() && strm.good()) {
    strm.get(data_ + length(), capacity() - length() + 1, delim);
    pref()->nchars_ += strm.gcount();
    count = strm.peek();
    if (count != delim && !strm.eof() && strm.good()) capacity(rwIncrComputeCapacity(capacity(), sizeof(char)));
  }
  if (count == delim) strm.get();
  data_[length()] = 0;
  if (capacity() - length() > RWCString::getMaxWaste()) clone(RWCString::adjustCapacity(length()));
  return strm;
}

std::istream& RWCString::readToken(std::istream& strm)
{
  clobber(RWCString::getInitialCapacity());
  if (strm.eof() || !strm.good()) {
    strm.clear(strm.rdstate() | 2, 0);
    return strm;
  }
  std::locale* locale1 = strm.getloc() == std::locale("C") ? &strm.imbue(std::locale::classic()) : 0;
  strm >> std::ws;
  int letter;
  size_t w1 = strm.width(0);
  while ((!w1 || pref()->nchars_ < w1) && (letter = strm.peek()) != EOF && strm.good() && !isspace((unsigned char)letter)) {
    if (length() == capacity()) capacity(length() + RWCString::getResizeIncrement());
#line 222
    RWPRECONDITION(capacity() > length());
    data_[pref()->nchars_++] = letter;
    strm.get();
  }
  if (locale1) strm.imbue(*locale1);
  if (letter == -1) {
    strm.clear(strm.rdstate() | 1, 0);
    if (!pref()->nchars_) {
      strm.clear(strm.rdstate() | 2, 0);
      return strm;
    }
  }
  data_[length()] = 0;
  if (capacity() - length() > RWCString::getMaxWaste()) clone(RWCString::adjustCapacity(capacity()));
  return strm;
}

std::istream& operator>>(std::istream& strm, RWCString& str)
{
  return str.readToken(strm);
}

std::ostream& operator<<(std::ostream& strm, const RWCString& str)
{
  if (strm.opfx()) {
    size_t len = str.length();
    int wid = strm.width();
    wid = len < wid ? wid - len : 0;
    int fl0 = strm.flags();
    strm.width(wid);
    if (wid && !(fl0 & std::ios::left)) strm << "";
    strm.rdbuf()->sputn(str.data(), str.length());
    if (wid && fl0 & std::ios::left) strm << "";
    strm.osfx();
  }
  return strm;
}
