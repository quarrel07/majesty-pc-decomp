#include "rw/vstream.h"
#include <iostream>

RWios::~RWios()
{
}

RWvios::~RWvios()
{
}

RWvostream::~RWvostream()
{
}

RWvistream::~RWvistream()
{
}

RWvostream& vflush(RWvostream& v)
{
  return v.vflush();
}

RWvostream& operator<<(RWvostream& strm, std::ostream& (*ap)(std::ostream&))
{
  return strm.rw_iomanip(ap);
}

RWvostream& operator<<(RWvostream& strm, RWvostream& (*ap)(RWvostream&))
{
  return (*ap)(strm);
}

RWvistream& operator>>(RWvistream& strm, char*& val)
{
  val = new char[1];
  strm >> *val;
  return strm;
}

RWvistream& operator>>(RWvistream& strm, unsigned char*& val)
{
  val = new unsigned char[1];
  strm >> *val;
  return strm;
}

RWvistream& operator>>(RWvistream& strm, double*& val)
{
  val = new double;
  strm >> *val;
  return strm;
}

RWvistream& operator>>(RWvistream& strm, float*& val)
{
  val = new float;
  strm >> *val;
  return strm;
}

RWvistream& operator>>(RWvistream& strm, int*& val)
{
  val = new int;
  strm >> *val;
  return strm;
}

RWvistream& operator>>(RWvistream& strm, long*& val)
{
  val = new long;
  strm >> *val;
  return strm;
}

RWvistream& operator>>(RWvistream& strm, short*& val)
{
  val = new short;
  strm >> *val;
  return strm;
}

RWvistream& operator>>(RWvistream& strm, size_t*& val)
{
  val = new unsigned int;
  strm >> *val;
  return strm;
}

RWvistream& operator>>(RWvistream& strm, unsigned long*& val)
{
  val = new unsigned long;
  strm >> *val;
  return strm;
}

RWvistream& operator>>(RWvistream& strm, unsigned short*& val)
{
  val = new unsigned short;
  strm >> *val;
  return strm;
}
