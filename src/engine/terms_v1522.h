// The queue of terms (1.5.2.28), for the precompiled part of the files that use it: see messages_v1522.h.
#ifndef TERMS_V1522_H
#define TERMS_V1522_H

#include "common/version.h"
#include "rw/tvdeque.h"
#if VERSION > 8
#include "rw/tvmap.h"
#include "rw/tvordvec.h"
#endif

// One term of a requirement. The queues hold small codes in place of pointers: 0 or 1 for a value, 2 for and, 3 for or,
// 4 for not.
enum Term_00426c20 { TERM_FALSE, TERM_TRUE };

#if VERSION > 8
// The table of requirements stands in front of the queue in the program's order: the map's classes come into being before the
// queue's. That a header did it by asking for their sizes is FITTED; LIKELY the class of the table stood in a header.
typedef RWTValMap<unsigned long, RWTValOrderedVector<unsigned long>, std::less<unsigned long> > Requirements_v1522;
inline unsigned Size0_v1522() { return sizeof(Requirements_v1522); }
inline unsigned Size1_v1522() { return sizeof(Requirements_v1522::iterator); }
#endif

struct Terms_v1522 {
    RWTValDeque<Term_00426c20 > m_00;
};

#endif
