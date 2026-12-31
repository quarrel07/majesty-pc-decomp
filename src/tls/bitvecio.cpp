#include "rw/bitvec.h"
#include "rw/vstream.h"
#include "rw/rwfile.h"
#include <iostream>

std::ostream& RWBitVec::printOn(std::ostream& strm) const
{
  std::locale* locale2 = strm.getloc() == std::locale("C") ? &strm.imbue(std::locale::classic()) : 0;
  strm << "[\n  ";
  for (size_t count = 0; count < length(); count++) {
    if (count > 0 && !(count % 25)) strm << "\n  ";
    strm << (operator()(count) ? "1 " : "0 ");
  }
  strm << "\n]";
  if (locale2) strm.imbue(*locale2);
  return strm;
}

void RWBitVec::restoreFrom(RWvistream& strm)
{
  size_t idx = nbytes();
  strm >> npts_;
  if (strm.good()) {
    size_t count = nbytes();
    if (count != idx) {
      RWByte* v = count == 0 ? 0 : new RWByte[count];
      if (vec_) delete[] vec_;
      vec_ = v;
    }
    strm.get(vec_, count);
  }
}

void RWBitVec::restoreFrom(RWFile& file)
{
  size_t idx = nbytes();
  if (file.Read(npts_)) {
    size_t count = nbytes();
    if (count != idx) {
      RWByte* v = count == 0 ? 0 : new RWByte[count];
      if (vec_) delete[] vec_;
      vec_ = v;
    }
    file.Read(vec_, count);
  }
}

std::istream& RWBitVec::scanFrom(std::istream& strm)
{
  std::locale* saved = strm.getloc() == std::locale("C") ? &strm.imbue(std::locale::classic()) : 0;
  size_t nTo = 0;
  char cN = 0;
  strm >> std::ws >> cN;
  bool b;
  if ((RWBoolean)strm && cN != '[') {
    strm.putback(cN);
    while ((strm >> b).good()) {
      if (nTo >= length()) resize(length() + 32);
      operator()(nTo++) = b;
    }
  } else {
    strm >> std::ws >> cN;
    while ((RWBoolean)strm && cN != ']') {
      strm.putback(cN);
      if ((strm >> b).good()) {
        if (nTo >= length()) resize(length() + 32);
        operator()(nTo++) = b;
        strm >> std::ws >> cN;
      }
    }
  }
  if (strm.good() && nTo != length()) resize(nTo);
  if (saved) strm.imbue(*saved);
  return strm;
}

void RWBitVec::saveOn(RWvostream& strm) const
{
  strm << npts_;
  size_t i = nbytes();
  strm.put(vec_, i);
}

void RWBitVec::saveOn(RWFile& file) const
{
  file.Write(npts_);
  file.Write(vec_, nbytes());
}

std::ostream& operator<<(std::ostream& strm, const RWBitVec& val)
{
  return val.printOn(strm);
}

std::istream& operator>>(std::istream& strm, RWBitVec& val)
{
  return val.scanFrom(strm);
}
