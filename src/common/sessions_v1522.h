// Stands in the precompiled part of GalaxyP2PService.cpp: get_allocator() of the map of sessions is made there and so stands behind the file's own templates (as
// src/cglib/bytes_v1522.h does). FITTED: which header of the authors used it is NOT KNOWN. Nothing calls the function and it leaves no copy
#ifndef SESSIONS_V1522_H
#define SESSIONS_V1522_H
#include <windows.h>
#include <stdlib.h>
#include <map>
#include <list>
#define InterlockedIncrement(n) (++*(n))        // (as in netp2p_v1522.h)
#define InterlockedDecrement(n) (--*(n))
#include "common/counted.h"
class Class_0052d700;
typedef std::map<unsigned, Counted<Class_0052d700> > Sessions_v1522;
inline Sessions_v1522::allocator_type AllocatorOf_v1522(const Sessions_v1522 &m) { return m.get_allocator(); }
#endif
