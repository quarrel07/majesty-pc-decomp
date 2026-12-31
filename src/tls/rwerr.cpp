#include "rw/rwerr.h"
#include "rw/message.h"
#include <iostream>
static void showAndExit(const RWxmsg&);
static rwErrHandler errHandler =
#include "10076ef4.h"
;
#include "rw/coreerr.h"
#include <windows.h>

RWxmsg::RWxmsg(const char* s) : doFree_(1)
{
  makeCopy(s);
}

RWxmsg::RWxmsg(const RWMessage& val) : doFree_(1)
{
  makeCopy(val.str());
}

RWxmsg::RWxmsg(const RWxmsg& other) : doFree_(other.doFree_)
{
  if (doFree_) {
    makeCopy(other.msg_);
  } else {
    msg_ = other.msg_;
  }
}

RWxmsg::~RWxmsg()
{
  if (doFree_) delete (char*)msg_;
}

RWxmsg::RWxmsg(const char* s, bool doCopy) : doFree_(doCopy)
{
  if (doCopy) {
    makeCopy(s);
  } else {
    msg_ = s;
  }
}

void RWxmsg::makeCopy(const char* str)
{
  void* v = operator new(strlen(str) + 1);
  void* p = v;
  strcpy((char*)p, str);
  msg_ = (const char*)p;
}

void RWxmsg::raise()
{
  RWTHROW(*this);
}

RWxalloc::RWxalloc(size_t size) : RWxmsg(rwMsgLookup(RWCORE_NOMEM), 0), size_(size)
{
}

RWxalloc::~RWxalloc()
{
}

RWExternalErr::RWExternalErr(const char* s) : RWxmsg(s)
{
}

RWExternalErr::RWExternalErr(const RWMessage& val) : RWxmsg(val)
{
}

RWExternalErr::~RWExternalErr()
{
}

RWFileErr::RWFileErr(const char* s, _iobuf* _iobuf, RWFileErr::errType type) : RWExternalErr(s), fd_(_iobuf), type_(type)
{
}

RWFileErr::RWFileErr(const RWMessage& val, _iobuf* _iobuf, RWFileErr::errType type) : RWExternalErr(val), fd_(_iobuf), type_(type)
{
}

RWFileErr::~RWFileErr()
{
}

RWStreamErr::RWStreamErr(const char* s, std::ios& strm) : RWExternalErr(s), stream_(strm)
{
}

RWStreamErr::RWStreamErr(const RWMessage& val, std::ios& strm) : RWExternalErr(val), stream_(strm)
{
}

RWStreamErr::~RWStreamErr()
{
}

RWInternalErr::RWInternalErr(const char* s) : RWxmsg(s)
{
}

RWInternalErr::RWInternalErr(const RWMessage& val) : RWxmsg(val)
{
}

RWInternalErr::~RWInternalErr()
{
}

RWBoundsErr::RWBoundsErr(const char* s) : RWInternalErr(s)
{
}

RWBoundsErr::RWBoundsErr(const RWMessage& val) : RWInternalErr(val)
{
}

RWBoundsErr::~RWBoundsErr()
{
}

static void showAndExit(const RWxmsg& err)
{
  MessageBoxA(0, err.why(), "Fatal Error", MB_ICONHAND | MB_TASKMODAL);
  exit(1);
}

rwErrHandler rwSetErrHandler(rwErrHandler f)
{
  rwErrHandler old = errHandler;
  errHandler = f;
  return old;
}

void RWThrow(const RWxmsg& val)
{
  throw val;
}

void RWThrow(const RWxalloc& val)
{
  throw val;
}

void RWThrow(const RWExternalErr& val)
{
  throw val;
}

void RWThrow(const RWFileErr& val)
{
  throw val;
}

void RWThrow(const RWStreamErr& val)
{
  throw val;
}

void RWThrow(const RWInternalErr& val)
{
  throw val;
}

void RWThrow(const RWBoundsErr& val)
{
  throw val;
}
