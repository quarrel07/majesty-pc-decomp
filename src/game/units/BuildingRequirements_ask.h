// A piece of the precompiled part of BuildingRequirements.cpp (1.5.2.24 only): nobody calls these two and they leave no copy. They ask early for the base of a container of
// unsigned long, so that its constructor and destructor stand a round earlier (FITTED).
#include <list>
inline void Ask1_v1524(std::allocator<std::_Aux_cont> *p, std::_Aux_cont *q) { p->deallocate(q, 1); }
inline void Ask2_v1524() { std::list<unsigned long> v; }
