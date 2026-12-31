#include "rw/wstring.h"
#include "tablemgr.h"
#include "rw/vstream.h"
#include "rw/rwfile.h"
#include <iostream>

static wchar_t getWide(std::istream& strm);
static void setFail(std::ios& strm);
static wchar_t skipBlanks(std::istream& strm);
static void putWide(std::ostream& strm, wchar_t c);

std::istream& RWWString::readFile(std::istream& strm)
{
  clobber(RWWString::getInitialCapacity());
  unsigned short val;
  if (strm.good()) {
    while (val = getWide(strm), strm.good()) {
      if (length() == capacity()) capacity(rwIncrComputeCapacity(capacity(), sizeof(wchar_t)));
      data_[pref()->nchars_++] = val;
    }
    data_[length()] = 0;
    if (capacity() - length() > RWWString::getMaxWaste()) clone(RWWString::adjustCapacity(capacity()));
  }
  return strm;
}

static wchar_t getWide(std::istream& strm)
{
  wchar_t c = 0;
  if (strm.rdbuf()->sgetn((char*)&c, sizeof(c)) != sizeof(c)) setFail(strm);
  return c;
}

static void setFail(std::ios& strm)
{
  strm.clear(strm.rdstate() | std::ios::failbit);
}

std::istream& RWWString::readLine(std::istream& strm, bool skipWhite)
{
  return readToDelim(strm, 10, skipWhite);
}

std::istream& RWWString::readString(std::istream& strm)
{
  return readToDelim(strm, 0, 0);
}

std::istream& RWWString::readToDelim(std::istream& strm, unsigned short delim)
{
  return readToDelim(strm, delim, 0);
}

std::istream& RWWString::readToDelim(std::istream& strm, unsigned short delim, bool skipWhite)
{
  clobber(RWWString::getInitialCapacity());
  unsigned short val = skipWhite ? skipBlanks(strm) : getWide(strm);
  while (strm.good() && (val) != (delim)) {
    if (length() == capacity()) capacity(rwIncrComputeCapacity(capacity(), sizeof(wchar_t)));
    data_[pref()->nchars_++] = val;
    val = getWide(strm);
  }
  data_[length()] = 0;
  if (capacity() - length() > RWWString::getMaxWaste()) clone(RWWString::adjustCapacity(capacity()));
  return strm;
}

static wchar_t skipBlanks(std::istream& strm)
{
  wchar_t c = 0;
  if (!strm.good()) return c;
  while (c = getWide(strm), strm.good() && iswspace(c)) ;
  return c;
}

std::istream& RWWString::readToken(std::istream& strm)
{
  clobber(RWWString::getInitialCapacity());
  unsigned short val = skipBlanks(strm);
  int count = strm.width(0);
  if (strm.good()) {
    do {
      if (length() == capacity()) capacity(length() + RWWString::getResizeIncrement());
      data_[pref()->nchars_++] = val;
      if (count && pref()->nchars_ >= count) break;
      val = getWide(strm);
    } while (strm.good() && !iswspace(val));
  }
  data_[length()] = 0;
  if (capacity() - length() > RWWString::getMaxWaste()) clone(RWWString::adjustCapacity(capacity()));
  return strm;
}

void RWWString::restoreFrom(RWvistream& strm)
{
  size_t len;
  strm >> len;
  if (strm.good()) {
    clobber(len);
#line 242
    RWPRECONDITION(capacity() >= len);
    strm.get(data_, len);
    pref()->nchars_ = len;
    data_[len] = 0;
  }
}

void RWWString::restoreFrom(RWFile& file)
{
  size_t len;
  if (file.Read(len)) {
    clobber(len);
#line 257
    RWPRECONDITION(capacity() >= len);
    file.Read(data_, len);
    pref()->nchars_ = len;
    data_[len] = 0;
  }
}

void RWWString::saveOn(RWvostream& s) const
{
  s << length();
  s.put(data(), length());
}

void RWWString::saveOn(RWFile& s) const
{
  size_t i = length();
  if (s.Write(i)) s.Write(data(), i);
}

std::istream& operator>>(std::istream& strm, RWWString& str)
{
  return str.readToken(strm);
}

std::ostream& operator<<(std::ostream& strm, const RWWString& str)
{
  if (strm.opfx()) {
    size_t len = str.length();
    int wid = strm.width(0);
    wid = len < wid ? wid - len : 0;
    int flAt = strm.flags();
    if (wid && !(flAt & std::ios::left)) while (wid--) putWide(strm, strm.fill());
    size_t nIn = len;
    const wchar_t* s = str.data();
    while (nIn--) {
      putWide(strm, *s++);
      if (!strm.good()) break;
    }
    if (wid && flAt & std::ios::left) while (wid--) putWide(strm, strm.fill());
    strm.osfx();
  }
  return strm;
}

static void putWide(std::ostream& strm, wchar_t c)
{
  if (strm.rdbuf()->sputn((char*)&c, sizeof(c)) != sizeof(c)) setFail(strm);
}
