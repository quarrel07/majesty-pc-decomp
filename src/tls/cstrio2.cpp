#include "rw/cstring.h"
#include "rw/vstream.h"
#include "rw/rwfile.h"

void RWCString::restoreFrom(RWvistream& strm)
{
  size_t len;
  strm >> len;
  if (strm.good()) {
    clobber(len);
#line 110
    RWPRECONDITION(capacity() >= len);
    if (strm.version()) {
      strm.getString(data_, len + 1);
      pref()->nchars_ = len;
    } else {
      strm.get(data_, len);
      pref()->nchars_ = len;
      data_[len] = 0;
    }
  }
}

void RWCString::restoreFrom(RWFile& file)
{
  size_t len;
  if (file.Read(len)) {
    clobber(len);
#line 131
    RWPRECONDITION(capacity() >= len);
    file.Read(data_, len);
    pref()->nchars_ = len;
    data_[len] = 0;
  }
}

void RWCString::saveOn(RWvostream& s) const
{
  s << length();
  if (s.version()) {
    s.putString(data(), length());
  } else {
    s.put(data(), length());
  }
}

void RWCString::saveOn(RWFile& s) const
{
  size_t i = length();
  if (s.Write(i)) s.Write(data(), i);
}
