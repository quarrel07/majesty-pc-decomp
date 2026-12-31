// CL_FLAGS: /O2 /GX /Ob2 /MT /YX
// INLINE v1512 0x004dd850 ??_ERWCString@@QAEPAXI@Z
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004e79e0 ??1RWCString@@QAE@XZ
// AT v1512 0x0064c616 ??2@YAPAXI@Z
// AT v1512 0x004e7a90 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004e76a0 ??0RWCString@@QAE@XZ
// AT v1512 0x0064d1cd ??_M@YGXPAXIHP6EX0@Z@Z
// AT v1512 0x00645bc0 ??3@YAXPAX@Z
// AT v1512 0x0064d2c1 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x0064cf1f __CxxThrowException@8
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
// The marks are INLINE ones: macros of <rw/gvector.h> and of the messages' names write the functions.
// The ordered vector of strings of Tools.h++, and its messages: the authors have the library's sources in the program of 2011, but
// no message catalog, so every message is nothing (an error's text is then read at address 8).
#include "common/version.h"
#if VERSION > 7
#include "rw/cstring.h"
#include "rw/gordvec.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/coreerr.h"
#include "rw/toolerr.h"
#include <iostream>

#if VERSION > 8
// The library's own _bad_alloc_Message (<exception>), which stands in front of the class names; nothing refers to it. FITTED: a variable of
// this file with its value (the header's static one goes when no function uses it); that it is this file's and not the one before's is LIKELY.
#if PROGRAM_OF_9 != 1
const char *g_v1522_007db3a0 = "bad allocation";
#endif

// 2018 has the library's errors and messages as empty functions: a program that goes over a border goes on. They stand in the order of the
// library's headers. That raise() is the one at 00664670 and makeCopy() the one at 00664690 is LIKELY (by that order).
// FUNCTION v1522 0x00664630
RWxmsg::RWxmsg(const char *s)
{
}

// FUNCTION v1522 0x00664640
RWxmsg::RWxmsg(const RWMessage &m)
{
}

// FUNCTION v1522 0x00664650
RWxmsg::RWxmsg(const RWxmsg &x)
{
}

// FUNCTION v1522 0x00664660
RWxmsg::~RWxmsg()
{
}

// FUNCTION v1522 0x00664670
void RWxmsg::raise()
{
}

// FUNCTION v1522 0x00664680
RWxmsg::RWxmsg(const char *s, RWBoolean doCopy)
{
}

// FUNCTION v1522 0x00664690
void RWxmsg::makeCopy(const char *str)
{
}

// FUNCTION v1522 0x006646a0
RWInternalErr::RWInternalErr(const char *s) : RWxmsg(s)
{
}

// FUNCTION v1522 0x00664700
RWInternalErr::RWInternalErr(const RWMessage &m) : RWxmsg(m)
{
}

// FUNCTION v1522 0x00664760
RWInternalErr::~RWInternalErr()
{
}

// FUNCTION v1522 0x006647b0
RWBoundsErr::RWBoundsErr(const char *s) : RWInternalErr(s)
{
}

// FUNCTION v1522 0x00664820
RWBoundsErr::RWBoundsErr(const RWMessage &m) : RWInternalErr(m)
{
}

// FUNCTION v1522 0x00664890
RWBoundsErr::~RWBoundsErr()
{
}

// FUNCTION v1522 0x006648f0
RWMessage::RWMessage(const char *s)
{
}

// FUNCTION v1522 0x00664900
RWMessage::RWMessage(RWMsgId id, ...)
{
}

// FUNCTION v1522 0x00664910
RWMessage::RWMessage(const RWMessage &m)
{
}

// FUNCTION v1522 0x00664920
RWMessage::~RWMessage()
{
}

// FUNCTION v1522 0x00664930
RWMessage &RWMessage::operator=(const RWMessage &m)
{
    return *this;
}

// FUNCTION v1522 0x00664940
void RWThrow(const RWBoundsErr &e)
{
}

#else
// INLINE v1512 0x004dd8b0 ??0RWCStringRWGVector@@QAE@IVRWCString@@@Z
// INLINE v1512 0x004dd960 ??0RWCStringRWGVector@@QAE@ABV0@@Z
// INLINE v1512 0x004dda10 ??4RWCStringRWGVector@@QAEAAV0@ABV0@@Z
// INLINE v1512 0x004ddaf0 ??4RWCStringRWGVector@@QAEAAV0@VRWCString@@@Z
// INLINE v1512 0x004ddb60 ?reshape@RWCStringRWGVector@@QAEXI@Z
// INLINE v1512 0x004ddc80 ?boundsCheck@RWCStringRWGVector@@IBEXI@Z
// INLINE v1512 0x004ddd60 ?index@RWCStringRWGOrderedVector@@QBEIVRWCString@@@Z
// INLINE v1512 0x004dddf0 ?insert@RWCStringRWGOrderedVector@@QAEXVRWCString@@@Z
// INLINE v1512 0x004dde70 ?insertAt@RWCStringRWGOrderedVector@@QAEXIVRWCString@@@Z
// INLINE v1512 0x004ddf10 ?removeAt@RWCStringRWGOrderedVector@@QAEXI@Z
// INLINE v1512 0x004ddf50 ?resize@RWCStringRWGOrderedVector@@QAEXI@Z
// INLINE v1512 0x004ddf70 ?boundsCheck@RWCStringRWGOrderedVector@@IBEXI@Z
declare(RWGVector, RWCString)
declare(RWGOrderedVector, RWCString)
implement(RWGVector, RWCString)
implement(RWGOrderedVector, RWCString)
#endif

// INLINE v1522 0x00664950 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// INLINE v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
rwexport RWMsgId RWTOOL_INDEXERR { return 0; }

// INLINE v1522 0x00664960 ?RWTOOL_NPOSINDEX@@YAPBURWCatMsg@@XZ
// INLINE v1512 0x004de060 ?RWTOOL_NPOSINDEX@@YAPBURWCatMsg@@XZ
rwexport RWMsgId RWTOOL_NPOSINDEX { return 0; }

// INLINE v1522 0x00664970 ?RWTOOL_SUBSTRING@@YAPBURWCatMsg@@XZ
// INLINE v1512 0x004de070 ?RWTOOL_SUBSTRING@@YAPBURWCatMsg@@XZ
rwexport RWMsgId RWTOOL_SUBSTRING { return 0; }

// INLINE v1522 0x00664980 ?RWTOOL_INDEX@@YAPBURWCatMsg@@XZ
// INLINE v1512 0x004de080 ?RWTOOL_INDEX@@YAPBURWCatMsg@@XZ
rwexport RWMsgId RWTOOL_INDEX { return 0; }

// INLINE v1522 0x00664990 ?RWTOOL_BADRE@@YAPBURWCatMsg@@XZ
// INLINE v1512 0x004de090 ?RWTOOL_BADRE@@YAPBURWCatMsg@@XZ
rwexport RWMsgId RWTOOL_BADRE { return 0; }

// INLINE v1522 0x006649a0 ?RWCORE_NOMEM@@YAPBURWCatMsg@@XZ
// INLINE v1512 0x004de0a0 ?RWCORE_NOMEM@@YAPBURWCatMsg@@XZ
rwexport RWMsgId RWCORE_NOMEM { return 0; }

// INLINE v1522 0x006649b0 ?RWCORE_OVFLOW@@YAPBURWCatMsg@@XZ
// INLINE v1512 0x004de0b0 ?RWCORE_OVFLOW@@YAPBURWCatMsg@@XZ
rwexport RWMsgId RWCORE_OVFLOW { return 0; }

// INLINE v1522 0x006649c0 ?RWTOOL_NEVECL@@YAPBURWCatMsg@@XZ
// INLINE v1512 0x004de0c0 ?RWTOOL_NEVECL@@YAPBURWCatMsg@@XZ
rwexport RWMsgId RWTOOL_NEVECL { return 0; }
#endif
