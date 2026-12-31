// The stacks of the reader over a block of memory (1.5.2.28). MemSerialBlock_unserialize_Imp.cpp has this in its precompiled part: std::deque's constant _EEM_DS stands in no
// object of the program, and the compiler leaves it out of an object whose precompiled part holds the class (see messages_v1522.h).
#ifndef OBJ_005992B0_H
#define OBJ_005992B0_H

#include <deque>
#include <stack>

struct Blocks_v1522 {
    std::stack<int> m_00;
};

#endif
