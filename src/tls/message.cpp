#include "rw/message.h"
#include <iostream>
#include <stdarg.h>
#include <stdio.h>
#include <string.h>

const char* rwMsgLookup(const RWCatMsg* catMsg)
{
  return catMsg->msg_;
}

RWMessage::RWMessage(const char* str)
{
#line 135
  RWPRECONDITION(str!=0);
  msg_ = new char[strlen(str) + 1];
  strcpy(msg_, str);
}

RWMessage::RWMessage(RWMsgId id, ...)
{
  char msgbuf[1024];
  va_list argp;
  va_start(argp, id);
  vsprintf(msgbuf, rwMsgLookup(id), argp);
#line 149
  RWPRECONDITION(strlen(msgbuf) < 1024);
  msg_ = new char[strlen(msgbuf) + 1];
  strcpy(msg_, msgbuf);
  va_end(argp);
}

RWMessage::RWMessage(const RWMessage& msg)
{
#line 163
  RWPRECONDITION(msg.msg_!=0);
  msg_ = new char[strlen(msg.msg_) + 1];
  strcpy(msg_, msg.msg_);
}

RWMessage::~RWMessage()
{
  delete msg_;
}

RWMessage& RWMessage::operator=(const RWMessage& msg)
{
  if (this != &msg) {
#line 182
    RWPRECONDITION(msg.msg_!=0);
    delete msg_;
    msg_ = new char[strlen(msg.msg_) + 1];
    strcpy(msg_, msg.msg_);
  }
  return *this;
}
