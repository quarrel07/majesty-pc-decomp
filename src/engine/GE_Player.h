// The table of what a player holds, in the precompiled part in 1.5.2.28: its functions stand behind those of the names' map in every round (by the order of the functions).
#pragma once
#include "common/version.h"
#include "rw/tvmap.h"

// (as in src/common/proptable.h: a structure of its own. Its find() for a const map is 0042df70, the other one 005e7c30: one type in the whole program)
#ifndef IDLESS_V1522
#define IDLESS_V1522
#if VERSION > 8 && PROGRAM_OF_9 == 2
struct IdLess_v1522 { __declspec(dllimport) __forceinline bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };      // (FITTED: the editor has no copy of its own)
#else
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };
#endif
#endif
typedef RWTValMap<unsigned long, long, IdLess_v1522> IdMap_v1522;
// FITTED: the library's own constructor, written out here: so lower_bound() and find() come a round earlier.
typedef std::_Tree<std::_Tmap_traits<unsigned long, long, IdLess_v1522, std::allocator<long>, false> > IdTree_v1522;
template <> inline IdTree_v1522::iterator::iterator(IdTree_v1522::_Nodeptr p, const IdTree_v1522 *t) : IdTree_v1522::const_iterator(p, t) {}
// The map of what the player holds (key -> count); the same class as in IdTable.cpp.
class IdMap_004c1700 {
public:
    IdMap_004c1700() {}
    bool FUN_004c1980(unsigned key, int *out);
    IdMap_v1522::iterator Find(unsigned long key) { return m_00.std().find(key); }
    IdMap_v1522::iterator End() { return m_00.end(); }
#if VERSION > 8 && PROGRAM_OF_9 == 2
    void Remove(unsigned long key) { m_00.std().erase(key); }
#endif
    bool FUN_004c1610(unsigned key, int delta, unsigned flags, int lo, int hi);
    IdMap_v1522 m_00;
};


