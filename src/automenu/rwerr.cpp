// CL_FLAGS: /Od /GX
// Rogue Wave Tools.h++ 7, linked into the menu program: the library's errors (classes RWxmsg .. RWBoundsErr of rw/rwerr.h).
// AT v10 0x00445620 _strlen
// AT v10 0x0044458f ??2@YAPAXI@Z
// AT v10 0x00442726 ??3@YAXPAX@Z
// AT v10 0x004452cc __CxxThrowException@8
// AT v10 0x00445530 _strcpy
// AT v10 0x00444b8b _exit
// AT v10 0x0043de90 ??_GRWxmsg@@UAEPAXI@Z
// AT v10 0x0043dec0 ??_GRWxalloc@@UAEPAXI@Z
// AT v10 0x0043def0 ??_GRWExternalErr@@UAEPAXI@Z
// AT v10 0x0043df20 ??_GRWFileErr@@UAEPAXI@Z
// AT v10 0x0043df50 ??_GRWStreamErr@@UAEPAXI@Z
// AT v10 0x0043df80 ??_GRWInternalErr@@UAEPAXI@Z
// AT v10 0x0043dfb0 ??_GRWBoundsErr@@UAEPAXI@Z
// AT v10 0x0043e000 ??0RWxalloc@@QAE@ABV0@@Z
// AT v10 0x0043e040 ??0RWExternalErr@@QAE@ABV0@@Z
// AT v10 0x0043e070 ??0RWFileErr@@QAE@ABV0@@Z
// AT v10 0x0043e0b0 ??0RWStreamErr@@QAE@ABV0@@Z
// AT v10 0x0043e0f0 ??0RWInternalErr@@QAE@ABV0@@Z
// AT v10 0x0043e120 ??0RWBoundsErr@@QAE@ABV0@@Z
// AT v10 0x0043dfe0 ?why@RWxmsg@@QBEPBDXZ
// AT v10 0x00440580 ?str@RWMessage@@QBEPBDXZ
// AT v10 0x00440812 ?RWCORE_NOMEM@@YAPBURWCatMsg@@XZ
// AT v10 0x0043d69e ?rwMsgLookup@@YAPBDPBURWCatMsg@@@Z
// AT v10 0x004512e4 ??_7RWxmsg@@6B@
// AT v10 0x004512e8 ??_7RWxalloc@@6B@
// AT v10 0x004512ec ??_7RWExternalErr@@6B@
// AT v10 0x004512f0 ??_7RWFileErr@@6B@
// AT v10 0x004512f4 ??_7RWStreamErr@@6B@
// AT v10 0x004512f8 ??_7RWInternalErr@@6B@
// AT v10 0x004512fc ??_7RWBoundsErr@@6B@
// AT v10 0x0043d870 ?id@?$ctype@G@std@@$D
// AT v10 0x00401440 ?id@?$ctype@G@std@@$E
#include "rw/rwerr.h"
#include "rw/coreerr.h"
#include "rw/message.h"
#include <windows.h>
#include <stdlib.h>
#include <string.h>

// FUNCTION v10 0x0043d91e
RWxmsg::RWxmsg(const char *text) : doFree_(TRUE)
{
    makeCopy(text);
}

// FUNCTION v10 0x0043d94a
RWxmsg::RWxmsg(const RWMessage &m) : doFree_(TRUE)
{
    makeCopy(m.str());
}

// FUNCTION v10 0x0043d97b
RWxmsg::RWxmsg(const RWxmsg &x) : doFree_(x.doFree_)
{
    if (doFree_)
        makeCopy(x.msg_);
    else
        msg_ = x.msg_;
}

// FUNCTION v10 0x0043d9c9
RWxmsg::~RWxmsg()
{
    if (doFree_)
        delete[] (char *)msg_;
}

// FUNCTION v10 0x0043da00
RWxmsg::RWxmsg(const char *text, RWBoolean doCopy) : doFree_(doCopy)
{
    if (doCopy)
        makeCopy(text);
    else
        msg_ = text;
}

// FUNCTION v10 0x0043da45
void RWxmsg::makeCopy(const char *text)
{
    char *copy = new char[strlen(text) + 1];
    strcpy(copy, text);
    msg_ = copy;
}

// FUNCTION v10 0x0043da8e
void RWxmsg::raise()
{
    RWThrow(*this);
}

// FUNCTION v10 0x0043daa5
RWxalloc::RWxalloc(size_t size) : RWxmsg(rwMsgLookup(RWCORE_NOMEM), FALSE), size_(size)
{
}

// FUNCTION v10 0x0043dae0
RWxalloc::~RWxalloc()
{
}

// FUNCTION v10 0x0043dafc
RWExternalErr::RWExternalErr(const char *text) : RWxmsg(text)
{
}

// FUNCTION v10 0x0043db21
RWExternalErr::RWExternalErr(const RWMessage &m) : RWxmsg(m)
{
}

// FUNCTION v10 0x0043db46
RWExternalErr::~RWExternalErr()
{
}

// FUNCTION v10 0x0043db62
RWFileErr::RWFileErr(const char *text, FILE *file, errType type) : RWExternalErr(text), fd_(file), type_(type)
{
}

// FUNCTION v10 0x0043db99
RWFileErr::RWFileErr(const RWMessage &m, FILE *file, errType type) : RWExternalErr(m), fd_(file), type_(type)
{
}

// FUNCTION v10 0x0043dbd0
RWFileErr::~RWFileErr()
{
}

// FUNCTION v10 0x0043dbec
RWStreamErr::RWStreamErr(const char *text, RW_SL_IO_STD(ios) &s) : RWExternalErr(text), stream_(s)
{
}

// FUNCTION v10 0x0043dc1a
RWStreamErr::RWStreamErr(const RWMessage &m, RW_SL_IO_STD(ios) &s) : RWExternalErr(m), stream_(s)
{
}

// FUNCTION v10 0x0043dc48
RWStreamErr::~RWStreamErr()
{
}

// FUNCTION v10 0x0043dc64
RWInternalErr::RWInternalErr(const char *text) : RWxmsg(text)
{
}

// FUNCTION v10 0x0043dc89
RWInternalErr::RWInternalErr(const RWMessage &m) : RWxmsg(m)
{
}

// FUNCTION v10 0x0043dcae
RWInternalErr::~RWInternalErr()
{
}

// FUNCTION v10 0x0043dcca
RWBoundsErr::RWBoundsErr(const char *text) : RWInternalErr(text)
{
}

// FUNCTION v10 0x0043dcef
RWBoundsErr::RWBoundsErr(const RWMessage &m) : RWInternalErr(m)
{
}

// FUNCTION v10 0x0043dd14
RWBoundsErr::~RWBoundsErr()
{
}

// Without a handler of the program's own: shows the message and ends the program.
// FUNCTION v10 0x0043dd30
void rwFatal_v10_0043dd30(const RWxmsg &x)
{
    MessageBoxA(0, x.why(), "Fatal Error", MB_TASKMODAL | MB_ICONHAND);
    exit(1);
}

void (*g_v10_0045d7b0)(const RWxmsg &) =     // (an rwErrHandler; starts as the function above)
#include "v10_0045d7b0.h"
;

// FUNCTION v10 0x0043dd57
rwErrHandler rwSetErrHandler(rwErrHandler handler)
{
    rwErrHandler old = g_v10_0045d7b0;
    g_v10_0045d7b0 = handler;
    return old;
}

// FUNCTION v10 0x0043dd73
void RWThrow(const RWxmsg &x)
{
    throw x;
}

// FUNCTION v10 0x0043dd97
void RWThrow(const RWxalloc &x)
{
    throw x;
}

// FUNCTION v10 0x0043ddbb
void RWThrow(const RWExternalErr &x)
{
    throw x;
}

// FUNCTION v10 0x0043dddf
void RWThrow(const RWFileErr &x)
{
    throw x;
}

// FUNCTION v10 0x0043de03
void RWThrow(const RWStreamErr &x)
{
    throw x;
}

// FUNCTION v10 0x0043de27
void RWThrow(const RWInternalErr &x)
{
    throw x;
}

// FUNCTION v10 0x0043de4b
void RWThrow(const RWBoundsErr &x)
{
    throw x;
}
