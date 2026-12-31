// CL_FLAGS: /Od /GX
// Rogue Wave Tools.h++ 7, linked into the menu program: the messages of its base (rw/coreerr.h).
#include "rw/message.h"

// The messages themselves: catalog, number and text.
static const char gCatalog_v10_00451480[10] = {
#include "v10_00451480.h"
};
extern const RWCatMsg RWCOREMSG_EOF = {
#include "v10_00451490.h"
};
extern const RWCatMsg RWCOREMSG_GENERIC = {
#include "v10_004514a0.h"
};
extern const RWCatMsg RWCOREMSG_INVADDR = {
#include "v10_004514b0.h"
};
extern const RWCatMsg RWCOREMSG_LOCK = {
#include "v10_004514c0.h"
};
extern const RWCatMsg RWCOREMSG_NOINIT = {
#include "v10_004514d0.h"
};
extern const RWCatMsg RWCOREMSG_NOMEM = {
#include "v10_004514e0.h"
};
extern const RWCatMsg RWCOREMSG_OPERR = {
#include "v10_004514f0.h"
};
extern const RWCatMsg RWCOREMSG_OUTALLOC = {
#include "v10_00451500.h"
};
extern const RWCatMsg RWCOREMSG_OVFLOW = {
#include "v10_00451510.h"
};
extern const RWCatMsg RWCOREMSG_STREAM = {
#include "v10_00451520.h"
};
extern const RWCatMsg RWCOREMSG_SYNSTREAM = {
#include "v10_00451530.h"
};

// FUNCTION v10 0x004407e0
RWMsgId RWCORE_EOF()
{
    return &RWCOREMSG_EOF;
}

// FUNCTION v10 0x004407ea
RWMsgId RWCORE_GENERIC()
{
    return &RWCOREMSG_GENERIC;
}

// FUNCTION v10 0x004407f4
RWMsgId RWCORE_INVADDR()
{
    return &RWCOREMSG_INVADDR;
}

// FUNCTION v10 0x004407fe
RWMsgId RWCORE_LOCK()
{
    return &RWCOREMSG_LOCK;
}

// FUNCTION v10 0x00440808
RWMsgId RWCORE_NOINIT()
{
    return &RWCOREMSG_NOINIT;
}

// FUNCTION v10 0x00440812
RWMsgId RWCORE_NOMEM()
{
    return &RWCOREMSG_NOMEM;
}

// FUNCTION v10 0x0044081c
RWMsgId RWCORE_OPERR()
{
    return &RWCOREMSG_OPERR;
}

// FUNCTION v10 0x00440826
RWMsgId RWCORE_OUTALLOC()
{
    return &RWCOREMSG_OUTALLOC;
}

// FUNCTION v10 0x00440830
RWMsgId RWCORE_OVFLOW()
{
    return &RWCOREMSG_OVFLOW;
}

// FUNCTION v10 0x0044083a
RWMsgId RWCORE_STREAM()
{
    return &RWCOREMSG_STREAM;
}

// FUNCTION v10 0x00440844
RWMsgId RWCORE_SYNSTREAM()
{
    return &RWCOREMSG_SYNSTREAM;
}
