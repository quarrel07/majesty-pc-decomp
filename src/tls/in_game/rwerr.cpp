// CL_FLAGS: /O2 /GX /Ob2 /MT /YX
// rwerr.cpp of Rogue Wave's Tools.h++, which the program of 2011 has compiled in (text: src/tls/rwerr.cpp)
// INLINE v1512 0x004dd420 ??0RWxalloc@@QAE@ABV0@@Z
// INLINE v1512 0x004dd4d0 ??0RWExternalErr@@QAE@ABV0@@Z
// INLINE v1512 0x004dd570 ??0RWFileErr@@QAE@ABV0@@Z
// INLINE v1512 0x004dd610 ??0RWStreamErr@@QAE@ABV0@@Z
// INLINE v1512 0x004dd6b0 ??0RWInternalErr@@QAE@ABV0@@Z
// INLINE v1512 0x004dd750 ??0RWBoundsErr@@QAE@ABV0@@Z
// AT v1512 0x0064c616 ??2@YAPAXI@Z
// AT v1512 0x00645bc0 ??3@YAXPAX@Z
// AT v1512 0x004de0a0 ?RWCORE_NOMEM@@YAPBURWCatMsg@@XZ
// AT v1512 0x0064cf1f __CxxThrowException@8
// AT v1512 0x0064cf86 _exit
// AT v1512 0x004dc8c0 ?rwMsgLookup@@YAPBDPBURWCatMsg@@@Z
#include "common/version.h"
#if VERSION > 7
#if VERSION <= 8     // 2018 has empty functions in place of these: StringVector.cpp
#include "rw/rwerr.h"
#include "rw/message.h"
#include <iostream>
static void FUN_v1512_004dd340(const RWxmsg&);     // shows the text and ends the program
typedef const RWxmsg& Error;
static void (*errHandler)(Error) =
#include "v1512_006c4424.h"
;
#include "rw/coreerr.h"
#include <windows.h>

// FUNCTION v1512 0x004dcae0
RWxmsg::RWxmsg(const char* s) : doFree_(1)
{
  makeCopy(s);
}

// FUNCTION v1512 0x004dcb80
RWxmsg::RWxmsg(const RWMessage& val) : doFree_(1)
{
  makeCopy(val.str());
}

// FUNCTION v1512 0x004dcbe0
RWxmsg::RWxmsg(const RWxmsg& other) : doFree_(other.doFree_)
{
  if (doFree_) {
    makeCopy(other.msg_);
  } else {
    msg_ = other.msg_;
  }
}

// FUNCTION v1512 0x004dcc50
RWxmsg::~RWxmsg()
{
  if (doFree_) delete (char*)msg_;
}

// FUNCTION v1512 0x004dcc70
RWxmsg::RWxmsg(const char* s, bool doCopy) : doFree_(doCopy)
{
  if (doCopy) {
    makeCopy(s);
  } else {
    msg_ = s;
  }
}

// FUNCTION v1512 0x004dcce0
void RWxmsg::makeCopy(const char* str)
{
  void* v = operator new(strlen(str) + 1);
  void* p = v;
  strcpy((char*)p, str);
  msg_ = (const char*)p;
}

// FUNCTION v1512 0x004dcd30
void RWxmsg::raise()
{
  RWTHROW(*this);
}

// INLINE v1512 0x004dcda0 ??0RWxalloc@@QAE@I@Z
RWxalloc::RWxalloc(size_t size) : RWxmsg(rwMsgLookup(RWCORE_NOMEM), 0), size_(size)
{
}

// FUNCTION v1512 0x004dcdf0
RWxalloc::~RWxalloc()
{
}

// INLINE v1512 0x004dce10 ??0RWExternalErr@@QAE@PBD@Z
RWExternalErr::RWExternalErr(const char* s) : RWxmsg(s)
{
}

// INLINE v1512 0x004dce90 ??0RWExternalErr@@QAE@ABVRWMessage@@@Z
RWExternalErr::RWExternalErr(const RWMessage& val) : RWxmsg(val)
{
}

// FUNCTION v1512 0x004dcef0
RWExternalErr::~RWExternalErr()
{
}

// INLINE v1512 0x004dcf10 ??0RWFileErr@@QAE@PBDPAU_iobuf@@W4errType@0@@Z
RWFileErr::RWFileErr(const char* s, _iobuf* _iobuf, RWFileErr::errType type) : RWExternalErr(s), fd_(_iobuf), type_(type)
{
}

// INLINE v1512 0x004dcfa0 ??0RWFileErr@@QAE@ABVRWMessage@@PAU_iobuf@@W4errType@0@@Z
RWFileErr::RWFileErr(const RWMessage& val, _iobuf* _iobuf, RWFileErr::errType type) : RWExternalErr(val), fd_(_iobuf), type_(type)
{
}

// FUNCTION v1512 0x004dd010
RWFileErr::~RWFileErr()
{
}

// INLINE v1512 0x004dd030 ??0RWStreamErr@@QAE@PBDAAV?$basic_ios@DU?$char_traits@D@std@@@std@@@Z
RWStreamErr::RWStreamErr(const char* s, std::ios& strm) : RWExternalErr(s), stream_(strm)
{
}

// INLINE v1512 0x004dd0b0 ??0RWStreamErr@@QAE@ABVRWMessage@@AAV?$basic_ios@DU?$char_traits@D@std@@@std@@@Z
RWStreamErr::RWStreamErr(const RWMessage& val, std::ios& strm) : RWExternalErr(val), stream_(strm)
{
}

// FUNCTION v1512 0x004dd120
RWStreamErr::~RWStreamErr()
{
}

// INLINE v1512 0x004dd140 ??0RWInternalErr@@QAE@PBD@Z
RWInternalErr::RWInternalErr(const char* s) : RWxmsg(s)
{
}

// INLINE v1512 0x004dd1c0 ??0RWInternalErr@@QAE@ABVRWMessage@@@Z
RWInternalErr::RWInternalErr(const RWMessage& val) : RWxmsg(val)
{
}

// FUNCTION v1512 0x004dd220
RWInternalErr::~RWInternalErr()
{
}

// INLINE v1512 0x004dd240 ??0RWBoundsErr@@QAE@PBD@Z
RWBoundsErr::RWBoundsErr(const char* s) : RWInternalErr(s)
{
}

// INLINE v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
RWBoundsErr::RWBoundsErr(const RWMessage& val) : RWInternalErr(val)
{
}

// FUNCTION v1512 0x004dd320
RWBoundsErr::~RWBoundsErr()
{
}

// FUNCTION v1512 0x004dd340
static void FUN_v1512_004dd340(const RWxmsg& err)
{
  MessageBoxA(0, err.why(), "Fatal Error", MB_ICONHAND | MB_TASKMODAL);
  exit(1);
}

// FUNCTION v1512 0x004dd370
rwErrHandler rwSetErrHandler(rwErrHandler f)
{
  rwErrHandler old = errHandler;
  errHandler = f;
  return old;
}

// FUNCTION v1512 0x004dd380
void RWThrow(const RWxmsg& val)
{
  throw val;
}

// FUNCTION v1512 0x004dd400
void RWThrow(const RWxalloc& val)
{
  throw val;
}

// FUNCTION v1512 0x004dd4b0
void RWThrow(const RWExternalErr& val)
{
  throw val;
}

// FUNCTION v1512 0x004dd550
void RWThrow(const RWFileErr& val)
{
  throw val;
}

// FUNCTION v1512 0x004dd5f0
void RWThrow(const RWStreamErr& val)
{
  throw val;
}

// FUNCTION v1512 0x004dd690
void RWThrow(const RWInternalErr& val)
{
  throw val;
}

// FUNCTION v1512 0x004dd730
void RWThrow(const RWBoundsErr& val)
{
  throw val;
}
#endif
#endif
