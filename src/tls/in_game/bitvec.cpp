// CL_FLAGS: /O2 /GX /Ob2 /MT /YX
// AT v1512 0x0064c616 ??2@YAPAXI@Z
// AT v1512 0x00645bc0 ??3@YAXPAX@Z
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004de0c0 ?RWTOOL_NEVECL@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd1c0 ??0RWInternalErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd690 ?RWThrow@@YAXABVRWInternalErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dd220 ??1RWInternalErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
// AT v1512 0x0054a620 ?RWand@@YAXPAEPBEI@Z
// AT v1512 0x0054a5c0 ?RWor@@YAXPAEPBEI@Z
// AT v1512 0x0054a5f0 ?RWxor@@YAXPAEPBEI@Z
// bitvec.cpp of Rogue Wave's Tools.h++, which the program of 2011 has compiled in (text: src/tls/bitvec.cpp)
#include "common/version.h"
#if VERSION > 7
#include "rw/bitvec.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/toolerr.h"

static inline unsigned rotateHash(unsigned n, unsigned uc);

static inline unsigned rotateHash(unsigned n, unsigned uc)
{
  return uc ^ (n << 5 | n >> 27);
}

// FUNCTION v1512 0x0054a8d0
RWBitVec::RWBitVec(size_t n)
{
  vec_ = 0;
  npts_ = n;
  size_t i;
  if (npts_) {
    i = nbytes();
    vec_ = new unsigned char[i];
    memset(vec_, 0, i);
  }
}

// FUNCTION v1512 0x0054a920
RWBitVec::RWBitVec(size_t n, bool flag)
{
  vec_ = 0;
  npts_ = n;
  if (npts_) {
    vec_ = new unsigned char[nbytes()];
    operator=(flag);
  }
}

// FUNCTION v1512 0x0054a990
RWBitVec::RWBitVec(unsigned char const* src, size_t n)
{
  vec_ = 0;
  npts_ = n;
  RWPRECONDITION2(src!=0, "RWBitVec::RWBitVec(const RWByte*,size_t): Initialization from nil buffer");
  size_t i;
  if (npts_) {
    i = nbytes();
    vec_ = new unsigned char[i];
    memcpy(vec_, src, i);
  }
}

// FUNCTION v1512 0x0054a9e0
RWBitVec::RWBitVec(const RWBitVec& other)
{
  vec_ = 0;
  npts_ = other.npts_;
  size_t i;
  if (npts_) {
    i = nbytes();
    vec_ = new unsigned char[i];
    memcpy(vec_, other.vec_, i);
  }
}

// FUNCTION v1512 0x0054aa30
RWBitVec::~RWBitVec()
{
  if (vec_) delete vec_;
}

// FUNCTION v1512 0x0054aa40
RWBitVec& RWBitVec::operator=(const RWBitVec& other)
{
  size_t i;
  if (vec_ != other.vec_) {
    if (npts_) delete vec_;
    vec_ = 0;
    npts_ = other.npts_;
    if (npts_) {
      i = nbytes();
      vec_ = new unsigned char[i];
      memcpy(vec_, other.data(), i);
    }
  }
  return *this;
}

// FUNCTION v1512 0x0054aab0
RWBitVec& RWBitVec::operator=(bool flag)
{
  size_t ns = nbytes();
  RWByte* v = vec_;
  RWByte val = flag ? ~0 : 0;
  while (ns--) *v++ = val;
  return *this;
}

// FUNCTION v1512 0x0054ab00
bool RWBitVec::operator==(bool flag) const
{
  RWByte val = flag ? ~0 : 0;
  size_t fullN = nfull();
  size_t bytesVal = nbytes();
  RWByte mask = (1 << (npts_ & 7)) - 1;
  for (size_t i = 0; i < fullN; i++) {
    if (vec_[i] != val) return FALSE;
  }
  return fullN == bytesVal ? TRUE : (val & mask) == (vec_[fullN] & mask);
}

// FUNCTION v1512 0x0054ab70
RWBitVec operator!(const RWBitVec& val)
{
  size_t count = val.nbytes();
  RWBitVec bitVecPtr(val.length());
  unsigned char* p1 = bitVecPtr.vec_;
  unsigned char* p2 = val.vec_;
  while (count--) {
    *p1 = ~*p2;
    p1++;
    p2++;
  }
  return bitVecPtr;
}

// FUNCTION v1512 0x0054ac60
RWBitVec operator&(const RWBitVec& val, const RWBitVec& val2)
{
  if (val.length() != val2.length()) val.lengthErr(val.length(), val2.length());
  RWBitVec bitVec(val);
  bitVec.operator&=(val2);
  return bitVec;
}

// FUNCTION v1512 0x0054ad90
RWBitVec operator^(const RWBitVec& val, const RWBitVec& val2)
{
  if (val.length() != val2.length()) val.lengthErr(val.length(), val2.length());
  RWBitVec bitVec(val);
  bitVec.operator^=(val2);
  return bitVec;
}

// FUNCTION v1512 0x0054aec0
RWBitVec operator|(const RWBitVec& val, const RWBitVec& val2)
{
  if (val.length() != val2.length()) val.lengthErr(val.length(), val2.length());
  RWBitVec bitVec(val);
  bitVec.operator|=(val2);
  return bitVec;
}

// FUNCTION v1512 0x0054aff0
size_t RWBitVec::hash() const
{
  size_t count = nfull();
  size_t idx = nbytes();
  RWByte ch = (1 << (npts_ & 7)) - 1;
  size_t total = length();
  for (size_t i = 0; i < count; i++) {
    total = rotateHash(total, vec_[i]);
  }
  if (idx != count) total = rotateHash(total, vec_[i] & (ch));
  return total;
}

// FUNCTION v1512 0x0054b070
bool RWBitVec::isEqual(const RWBitVec& other) const
{
  if (npts_ != other.npts_) return 0;
  size_t count = nfull();
  size_t idx = nbytes();
  RWByte ch = (1 << (npts_ & 7)) - 1;
  for (size_t i = 0; i < count; i++) {
    if (vec_[i] != other.vec_[i]) return 0;
  }
  return count == idx ? 1 : (vec_[i] & (ch)) == (other.vec_[count] & (ch));
}

// FUNCTION v1512 0x0054b100
void RWBitVec::resize(size_t N)
{
  size_t oldPts = npts_;
  size_t oldBytess = nbytes();
  npts_ = N;
  size_t newBytes = nbytes();
  if (newBytes != oldBytess) {
    RWByte* newVec = newBytes == 0 ? 0 : new RWByte[newBytes];
    memcpy(newVec, vec_, rwmin(newBytes, oldBytess));
    if (newBytes > oldBytess) memset(newVec + oldBytess, 0, newBytes - oldBytess);
    if (vec_) delete[] vec_;
    vec_ = newVec;
  }
  if (npts_ > oldPts) {
    size_t extra = oldPts & 7;
    if (extra) {
      RWByte mask = (1 << extra) - 1;
      vec_[oldBytess - 1] &= mask;
    }
  }
}

// FUNCTION v1512 0x0054b1d0
size_t sum(const RWBitVec& val)
{
  size_t count = val.nbytes();
  const unsigned char* v = val.data();
  size_t idx = 0;
  unsigned char x;
  size_t i;
  while (count--) {
    x = *v;
    v++;
    i = count ? 8 : (val.length() - 1 & 7) + 1;
    for (; i--; x >>= 1) {
      if (x & 1) idx++;
    }
  }
  return idx;
}

// FUNCTION v1512 0x0054b220
void RWBitVec::indexRangeErr(size_t n) const
{
  RWTHROW(RWBoundsErr(RWMessage(RWTOOL_INDEXERR, n, length())));
}

// FUNCTION v1512 0x0054b2b0
void RWBitVec::lengthErr(size_t n, size_t n2) const
{
  RWTHROW(RWInternalErr(RWMessage(RWTOOL_NEVECL, n, n2)));
}
#endif
