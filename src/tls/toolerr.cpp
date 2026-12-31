#include "rw/toolerr.h"
#include "rw/message.h"

/* The messages: the catalog they are in, their number there, and the text used without a catalog. */
static const char catalog[11] = {
#include "1004e6b0.h"
};
static const RWCatMsg msg_ALLOCOUT = {
#include "1004e6c0.h"
};
static const RWCatMsg msg_BADRE = {
#include "1004e6d0.h"
};
static const RWCatMsg msg_CRABS = {
#include "1004e6e0.h"
};
static const RWCatMsg msg_FLIST = {
#include "1004e6f0.h"
};
static const RWCatMsg msg_ID = {
#include "1004e700.h"
};
static const RWCatMsg msg_INDEX = {
#include "1004e710.h"
};
static const RWCatMsg msg_LOCK = {
#include "1004e720.h"
};
static const RWCatMsg msg_LONGINDEX = {
#include "1004e730.h"
};
static const RWCatMsg msg_MAGIC = {
#include "1004e740.h"
};
static const RWCatMsg msg_NEVECL = {
#include "1004e750.h"
};
static const RWCatMsg msg_NOCREATE = {
#include "1004e760.h"
};
static const RWCatMsg msg_NOTALLOW = {
#include "1004e770.h"
};
static const RWCatMsg msg_READERR = {
#include "1004e780.h"
};
static const RWCatMsg msg_REF = {
#include "1004e790.h"
};
static const RWCatMsg msg_SEEKERR = {
#include "1004e7a0.h"
};
static const RWCatMsg msg_STREAM = {
#include "1004e7b0.h"
};
static const RWCatMsg msg_SUBSTRING = {
#include "1004e7c0.h"
};
static const RWCatMsg msg_UNLOCK = {
#include "1004e7d0.h"
};
static const RWCatMsg msg_WRITEERR = {
#include "1004e7e0.h"
};
static const RWCatMsg msg_INDEXERR = {
#include "1004e7f0.h"
};
static const RWCatMsg msg_NPOSINDEX = {
#include "1004e800.h"
};
static const RWCatMsg msg_NOPERSIST = {
#include "1004e810.h"
};
static const RWCatMsg msg_CRABSS = {
#include "1004e820.h"
};

rwexport RWMsgId RWTOOL_ALLOCOUT { return &msg_ALLOCOUT; }

rwexport RWMsgId RWTOOL_BADRE { return &msg_BADRE; }

rwexport RWMsgId RWTOOL_CRABS { return &msg_CRABS; }

rwexport RWMsgId RWTOOL_FLIST { return &msg_FLIST; }

rwexport RWMsgId RWTOOL_ID { return &msg_ID; }

rwexport RWMsgId RWTOOL_INDEX { return &msg_INDEX; }

rwexport RWMsgId RWTOOL_LOCK { return &msg_LOCK; }

rwexport RWMsgId RWTOOL_LONGINDEX { return &msg_LONGINDEX; }

rwexport RWMsgId RWTOOL_MAGIC { return &msg_MAGIC; }

rwexport RWMsgId RWTOOL_NEVECL { return &msg_NEVECL; }

rwexport RWMsgId RWTOOL_NOCREATE { return &msg_NOCREATE; }

rwexport RWMsgId RWTOOL_NOTALLOW { return &msg_NOTALLOW; }

rwexport RWMsgId RWTOOL_READERR { return &msg_READERR; }

rwexport RWMsgId RWTOOL_REF { return &msg_REF; }

rwexport RWMsgId RWTOOL_SEEKERR { return &msg_SEEKERR; }

rwexport RWMsgId RWTOOL_STREAM { return &msg_STREAM; }

rwexport RWMsgId RWTOOL_SUBSTRING { return &msg_SUBSTRING; }

rwexport RWMsgId RWTOOL_UNLOCK { return &msg_UNLOCK; }

rwexport RWMsgId RWTOOL_WRITEERR { return &msg_WRITEERR; }

rwexport RWMsgId RWTOOL_INDEXERR { return &msg_INDEXERR; }

rwexport RWMsgId RWTOOL_NPOSINDEX { return &msg_NPOSINDEX; }

rwexport RWMsgId RWTOOL_NOPERSIST { return &msg_NOPERSIST; }

rwexport RWMsgId RWTOOL_CRABSS { return &msg_CRABSS; }
