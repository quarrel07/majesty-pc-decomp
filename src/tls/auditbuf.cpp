#include "rw/auditbuf.h"
#include <iostream>

RWAuditStreamBuffer::RWAuditStreamBuffer(void (*cb)(unsigned char, void*), void* x) : seenBytes_(0), funcP_(cb), funcV_(x), realBuf_(0)
{
  setg(0, 0, 0);
  setp(0, 0);
}

RWAuditStreamBuffer::RWAuditStreamBuffer(std::istream& is, void (*cb)(unsigned char, void*), void* x) : seenBytes_(0), funcP_(cb), funcV_(x), realBuf_(is.rdbuf())
{
  setg(&myBuf[0], &myBuf[1], &myBuf[1]);
  setp(0, 0);
}

RWAuditStreamBuffer::RWAuditStreamBuffer(std::iostream& is, void (*cb)(unsigned char, void*), void* x) : seenBytes_(0), funcP_(cb), funcV_(x), realBuf_(is.rdbuf())
{
  setg(&myBuf[0], &myBuf[1], &myBuf[1]);
  setp(0, 0);
}

RWAuditStreamBuffer::RWAuditStreamBuffer(std::ostream& is, void (*cb)(unsigned char, void*), void* x) : seenBytes_(0), funcP_(cb), funcV_(x), realBuf_(is.rdbuf())
{
  setg(0, 0, 0);
  setp(0, 0);
}

RWAuditStreamBuffer::RWAuditStreamBuffer(std::streambuf* is, void (*cb)(unsigned char, void*), void* x) : seenBytes_(0), funcP_(cb), funcV_(x), realBuf_(is)
{
  setg(&myBuf[0], &myBuf[1], &myBuf[1]);
  setp(0, 0);
}

RWAuditStreamBuffer::~RWAuditStreamBuffer()
{
}

int RWAuditStreamBuffer::underflow()
{
  int c = EOF;
  if (gptr() && realBuf_) {
    c = realBuf_->sbumpc();
    myBuf[0] = c;
    setg(&myBuf[0], &myBuf[0], &myBuf[1]);
    seenBytes_++;
  }
  if (funcP_) (*funcP_)(c, funcV_);
  return c;
}

int RWAuditStreamBuffer::xsgetn(char* s, int n)
{
  int i = 0;
  if (realBuf_) {
    i = realBuf_->sgetn(s, n);
    seenBytes_ += i;
  }
  int j;
  if (funcP_) {
    for (j = 0; j < i; j++) {
      (funcP_)(*(s + j), funcV_);
    }
  }
  return i;
}

int RWAuditStreamBuffer::overflow(int i)
{
  int c = i;
  if (realBuf_) c = realBuf_->sputc(i);
  if (funcP_) (*funcP_)(i, funcV_);
  seenBytes_++;
  return c;
}

int RWAuditStreamBuffer::xsputn(const char* s, int n)
{
  int i = n;
  if (realBuf_) i = realBuf_->sputn(s, n);
  int j;
  if (funcP_) {
    for (j = 0; j < n; j++) {
      (funcP_)(*(s + j), funcV_);
    }
  }
  seenBytes_ += n;
  return i;
}
