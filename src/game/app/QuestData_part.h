#ifndef PART_004B6190_H
#define PART_004B6190_H
// The end of the precompiled part of src/game/app/QuestData.cpp.
// FITTED: called by nothing; it asks for the allocator of the containers' links there, and the containers' constructors come a round later.
inline std::_Aux_cont *Ask1_v1522(std::allocator<std::_Aux_cont> *p, unsigned int n) { return p->allocate(n); }
#endif
