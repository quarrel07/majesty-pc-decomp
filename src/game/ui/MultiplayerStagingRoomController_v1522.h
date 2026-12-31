// What the program of 2018 has in front of src/game/ui/MultiplayerStagingRoomController.cpp's own text, inside its precompiled part. FITTED: only the places of the library's functions show it.
#ifndef OBJ_0044A290_V1522_H
#define OBJ_0044A290_V1522_H
#include <map>
#include <vector>
#include "rw/tvmap.h"
#include "rw/tpdeque.h"
#include "cglib/CYString.h"
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };    // as in src/common/proptable.h; its place is 0047d170
// Asks for what the containers' constructors call: a constructor of _Aux_cont's allocator then comes in the round in which the program has it.
inline void AskLibrary_v1522() { std::vector<CYString> a; RWTValMap<unsigned long, long, IdLess_v1522> b; }
// (first complete here: a deque's class of the precompiled part leaves no copy of its constant _EEM_DS in the object; the map in front of it, as in the game's
// class: the order of the functions shows it)
class Class_0052a4b0;
struct Link_00455ec0;
struct Pending_v1522 { RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> > m_00; RWTPtrDeque<Class_0052a4b0> m_10; };
#endif
