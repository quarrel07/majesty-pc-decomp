#ifndef PART_0052F0B0_H
#define PART_0052F0B0_H
// The precompiled part of src/net/galaxy/GalaxyP2PGame.cpp: two library functions asked for there. Nothing calls these and they leave no copy. For the order of the functions, FITTED.
#include "common/stdhead_v1522.h"
#include <map>
#include <list>
inline std::_Aux_cont *Ask1_v1522(std::allocator<std::_Aux_cont> *p, unsigned int n) { return p->allocate(n); }
inline void Ask2_v1522(std::allocator<std::_Aux_cont> *p, std::_Aux_cont *c) { p->deallocate(c, 1); }
#endif
