#include "rw/coreerr.h"
#include "rw/message.h"

/* The messages: the catalog they are in, their number there, and the text used without a catalog. */
static const char catalog[10] = {
#include "1004dec8.h"
};
static const RWCatMsg msg_EOF = {
#include "1004ded8.h"
};
static const RWCatMsg msg_GENERIC = {
#include "1004dee8.h"
};
static const RWCatMsg msg_INVADDR = {
#include "1004def8.h"
};
static const RWCatMsg msg_LOCK = {
#include "1004df08.h"
};
static const RWCatMsg msg_NOINIT = {
#include "1004df18.h"
};
static const RWCatMsg msg_NOMEM = {
#include "1004df28.h"
};
static const RWCatMsg msg_OPERR = {
#include "1004df38.h"
};
static const RWCatMsg msg_OUTALLOC = {
#include "1004df48.h"
};
static const RWCatMsg msg_OVFLOW = {
#include "1004df58.h"
};
static const RWCatMsg msg_STREAM = {
#include "1004df68.h"
};
static const RWCatMsg msg_SYNSTREAM = {
#include "1004df78.h"
};

rwexport RWMsgId RWCORE_EOF { return &msg_EOF; }

rwexport RWMsgId RWCORE_GENERIC { return &msg_GENERIC; }

rwexport RWMsgId RWCORE_INVADDR { return &msg_INVADDR; }

rwexport RWMsgId RWCORE_LOCK { return &msg_LOCK; }

rwexport RWMsgId RWCORE_NOINIT { return &msg_NOINIT; }

rwexport RWMsgId RWCORE_NOMEM { return &msg_NOMEM; }

rwexport RWMsgId RWCORE_OPERR { return &msg_OPERR; }

rwexport RWMsgId RWCORE_OUTALLOC { return &msg_OUTALLOC; }

rwexport RWMsgId RWCORE_OVFLOW { return &msg_OVFLOW; }

rwexport RWMsgId RWCORE_STREAM { return &msg_STREAM; }

rwexport RWMsgId RWCORE_SYNSTREAM { return &msg_SYNSTREAM; }
