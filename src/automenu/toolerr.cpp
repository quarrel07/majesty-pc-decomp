// CL_FLAGS: /Od /GX
// Rogue Wave Tools.h++ 7, linked into the menu program: the messages of its classes (rw/toolerr.h).
#include "rw/message.h"

// The messages themselves: catalog, number and text.
static const char gCatalog_v10_00451300[11] = {
#include "v10_00451300.h"
};
extern const RWCatMsg RWTOOLMSG_ALLOCOUT = {
#include "v10_00451310.h"
};
extern const RWCatMsg RWTOOLMSG_BADRE = {
#include "v10_00451320.h"
};
extern const RWCatMsg RWTOOLMSG_CRABS = {
#include "v10_00451330.h"
};
extern const RWCatMsg RWTOOLMSG_FLIST = {
#include "v10_00451340.h"
};
extern const RWCatMsg RWTOOLMSG_ID = {
#include "v10_00451350.h"
};
extern const RWCatMsg RWTOOLMSG_INDEX = {
#include "v10_00451360.h"
};
extern const RWCatMsg RWTOOLMSG_LOCK = {
#include "v10_00451370.h"
};
extern const RWCatMsg RWTOOLMSG_LONGINDEX = {
#include "v10_00451380.h"
};
extern const RWCatMsg RWTOOLMSG_MAGIC = {
#include "v10_00451390.h"
};
extern const RWCatMsg RWTOOLMSG_NEVECL = {
#include "v10_004513a0.h"
};
extern const RWCatMsg RWTOOLMSG_NOCREATE = {
#include "v10_004513b0.h"
};
extern const RWCatMsg RWTOOLMSG_NOTALLOW = {
#include "v10_004513c0.h"
};
extern const RWCatMsg RWTOOLMSG_READERR = {
#include "v10_004513d0.h"
};
extern const RWCatMsg RWTOOLMSG_REF = {
#include "v10_004513e0.h"
};
extern const RWCatMsg RWTOOLMSG_SEEKERR = {
#include "v10_004513f0.h"
};
extern const RWCatMsg RWTOOLMSG_STREAM = {
#include "v10_00451400.h"
};
extern const RWCatMsg RWTOOLMSG_SUBSTRING = {
#include "v10_00451410.h"
};
extern const RWCatMsg RWTOOLMSG_UNLOCK = {
#include "v10_00451420.h"
};
extern const RWCatMsg RWTOOLMSG_WRITEERR = {
#include "v10_00451430.h"
};
extern const RWCatMsg RWTOOLMSG_INDEXERR = {
#include "v10_00451440.h"
};
extern const RWCatMsg RWTOOLMSG_NPOSINDEX = {
#include "v10_00451450.h"
};
extern const RWCatMsg RWTOOLMSG_NOPERSIST = {
#include "v10_00451460.h"
};
extern const RWCatMsg RWTOOLMSG_CRABSS = {
#include "v10_00451470.h"
};

// FUNCTION v10 0x0043e150
RWMsgId RWTOOL_ALLOCOUT()
{
    return &RWTOOLMSG_ALLOCOUT;
}

// FUNCTION v10 0x0043e15a
RWMsgId RWTOOL_BADRE()
{
    return &RWTOOLMSG_BADRE;
}

// FUNCTION v10 0x0043e164
RWMsgId RWTOOL_CRABS()
{
    return &RWTOOLMSG_CRABS;
}

// FUNCTION v10 0x0043e16e
RWMsgId RWTOOL_FLIST()
{
    return &RWTOOLMSG_FLIST;
}

// FUNCTION v10 0x0043e178
RWMsgId RWTOOL_ID()
{
    return &RWTOOLMSG_ID;
}

// FUNCTION v10 0x0043e182
RWMsgId RWTOOL_INDEX()
{
    return &RWTOOLMSG_INDEX;
}

// FUNCTION v10 0x0043e18c
RWMsgId RWTOOL_LOCK()
{
    return &RWTOOLMSG_LOCK;
}

// FUNCTION v10 0x0043e196
RWMsgId RWTOOL_LONGINDEX()
{
    return &RWTOOLMSG_LONGINDEX;
}

// FUNCTION v10 0x0043e1a0
RWMsgId RWTOOL_MAGIC()
{
    return &RWTOOLMSG_MAGIC;
}

// FUNCTION v10 0x0043e1aa
RWMsgId RWTOOL_NEVECL()
{
    return &RWTOOLMSG_NEVECL;
}

// FUNCTION v10 0x0043e1b4
RWMsgId RWTOOL_NOCREATE()
{
    return &RWTOOLMSG_NOCREATE;
}

// FUNCTION v10 0x0043e1be
RWMsgId RWTOOL_NOTALLOW()
{
    return &RWTOOLMSG_NOTALLOW;
}

// FUNCTION v10 0x0043e1c8
RWMsgId RWTOOL_READERR()
{
    return &RWTOOLMSG_READERR;
}

// FUNCTION v10 0x0043e1d2
RWMsgId RWTOOL_REF()
{
    return &RWTOOLMSG_REF;
}

// FUNCTION v10 0x0043e1dc
RWMsgId RWTOOL_SEEKERR()
{
    return &RWTOOLMSG_SEEKERR;
}

// FUNCTION v10 0x0043e1e6
RWMsgId RWTOOL_STREAM()
{
    return &RWTOOLMSG_STREAM;
}

// FUNCTION v10 0x0043e1f0
RWMsgId RWTOOL_SUBSTRING()
{
    return &RWTOOLMSG_SUBSTRING;
}

// FUNCTION v10 0x0043e1fa
RWMsgId RWTOOL_UNLOCK()
{
    return &RWTOOLMSG_UNLOCK;
}

// FUNCTION v10 0x0043e204
RWMsgId RWTOOL_WRITEERR()
{
    return &RWTOOLMSG_WRITEERR;
}

// FUNCTION v10 0x0043e20e
RWMsgId RWTOOL_INDEXERR()
{
    return &RWTOOLMSG_INDEXERR;
}

// FUNCTION v10 0x0043e218
RWMsgId RWTOOL_NPOSINDEX()
{
    return &RWTOOLMSG_NPOSINDEX;
}

// FUNCTION v10 0x0043e222
RWMsgId RWTOOL_NOPERSIST()
{
    return &RWTOOLMSG_NOPERSIST;
}

// FUNCTION v10 0x0043e22c
RWMsgId RWTOOL_CRABSS()
{
    return &RWTOOLMSG_CRABSS;
}
