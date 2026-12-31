// CL_FLAGS: /Od /GX
// Rogue Wave Tools.h++ 7, linked into the menu program: the library's messages (class RWMessage of rw/message.h).
// AT v10 0x00445620 _strlen
// AT v10 0x0044458f ??2@YAPAXI@Z
// AT v10 0x00442726 ??3@YAXPAX@Z
// AT v10 0x00445530 _strcpy
// AT v10 0x00444e44 _vsprintf
// AT v10 0x0043d870 ?id@?$ctype@G@std@@$D
// AT v10 0x00401440 ?id@?$ctype@G@std@@$E
#include "rw/message.h"
#include "rw/rstream.h"
#include <stdarg.h>
#include <stdio.h>
#include <string.h>

// FUNCTION v10 0x0043d69e
const char *rwMsgLookup(RWMsgId msgId)
{
    return msgId->msg_;
}

// FUNCTION v10 0x0043d6a9
RWMessage::RWMessage(const char *text)
{
    msg_ = new char[strlen(text) + 1];
    strcpy(msg_, text);
}

// FUNCTION v10 0x0043d6f0
RWMessage::RWMessage(RWMsgId msgId ...)
{
    va_list args;
    char buf[1024];
    va_start(args, msgId);
    vsprintf(buf, rwMsgLookup(msgId), args);
    msg_ = new char[strlen(buf) + 1];
    strcpy(msg_, buf);
    va_end(args);
}

// FUNCTION v10 0x0043d777
RWMessage::RWMessage(const RWMessage &m)
{
    msg_ = new char[strlen(m.msg_) + 1];
    strcpy(msg_, m.msg_);
}

// FUNCTION v10 0x0043d7c2
RWMessage::~RWMessage()
{
    delete[] msg_;
}

// FUNCTION v10 0x0043d7e3
RWMessage &RWMessage::operator=(const RWMessage &m)
{
    if (this != &m) {
        delete[] msg_;
        msg_ = new char[strlen(m.msg_) + 1];
        strcpy(msg_, m.msg_);
    }
    return *this;
}
