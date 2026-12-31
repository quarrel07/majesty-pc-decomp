#ifndef PART_005F9D10_H
#define PART_005F9D10_H
// The precompiled part of src/engine/GE_ScoringSystem.cpp: two library functions asked for there, as in P2PGame_part.h. Nothing calls these and they leave no copy. For the order of the functions, FITTED.
#include <list>
inline std::_Aux_cont *Ask1_v1522(std::allocator<std::_Aux_cont> *p, unsigned int n) { return p->allocate(n); }
inline void Ask2_v1522(std::allocator<std::_Aux_cont> *p, std::_Aux_cont *c) { p->deallocate(c, 1); }
#endif
