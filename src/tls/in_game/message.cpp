// CL_FLAGS: /O2 /GX /Ob2 /MT /YX
// AT v1512 0x0064c616 ??2@YAPAXI@Z
// AT v1512 0x00645bc0 ??3@YAXPAX@Z
// AT v1512 0x0064dabe _vsprintf
// message.cpp of Rogue Wave's Tools.h++, which the program of 2011 has compiled in (text: src/tls/message.cpp)
#include "common/version.h"
#if VERSION > 7
#if VERSION <= 8     // 2018 has empty functions in place of these: StringVector.cpp
#include "rw/message.h"
#include <iostream>
#include <stdarg.h>
#include <stdio.h>
#include <string.h>

// FUNCTION v1512 0x004dc8c0
const char* rwMsgLookup(const RWCatMsg* catMsg)
{
  return catMsg->msg_;
}

// FUNCTION v1512 0x004dc8d0
RWMessage::RWMessage(const char* str)
{
  RWPRECONDITION(str!=0);
  msg_ = new char[strlen(str) + 1];
  strcpy(msg_, str);
}

// FUNCTION v1512 0x004dc920
RWMessage::RWMessage(RWMsgId id, ...)
{
  char msgbuf[1024];
  va_list argp;
  va_start(argp, id);
  vsprintf(msgbuf, rwMsgLookup(id), argp);
  RWPRECONDITION(strlen(msgbuf) < 1024);
  msg_ = new char[strlen(msgbuf) + 1];
  strcpy(msg_, msgbuf);
  va_end(argp);
}

// FUNCTION v1512 0x004dc9a0
RWMessage::RWMessage(const RWMessage& msg)
{
  RWPRECONDITION(msg.msg_!=0);
  msg_ = new char[strlen(msg.msg_) + 1];
  strcpy(msg_, msg.msg_);
}

// FUNCTION v1512 0x004dc9f0
RWMessage::~RWMessage()
{
  delete msg_;
}

// FUNCTION v1512 0x004dca00
RWMessage& RWMessage::operator=(const RWMessage& msg)
{
  if (this != &msg) {
    RWPRECONDITION(msg.msg_!=0);
    delete msg_;
    msg_ = new char[strlen(msg.msg_) + 1];
    strcpy(msg_, msg.msg_);
  }
  return *this;
}
#endif
#endif
