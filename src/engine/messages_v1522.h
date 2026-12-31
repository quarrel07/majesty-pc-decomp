// The queue of messages (1.5.2.28). The files that use it had this in their precompiled part: std::deque's constant _EEM_DS stands in no object of the program,
// and the compiler leaves it out of an object whose precompiled part holds the class (MEASURED; that the original's header held just this is NOT KNOWN).
#ifndef MESSAGES_V1522_H
#define MESSAGES_V1522_H

#include "rw/tvdeque.h"
#include "common/messageptr.h"

struct Messages_v1522 {
    RWTValDeque<MessagePtr<Message> > m_00;
};

#endif
