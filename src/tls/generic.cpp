#include "rw/generic.h"
#include "rw/rwerr.h"
#include "rw/message.h"
#include "rw/coreerr.h"

#include <iostream>

int rwexport genericerror(int i, char* i2)
{
  RWTHROW(RWxmsg(RWMessage(RWCORE_GENERIC, i, i2)));
  return 1;
}
