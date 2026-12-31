// The table of properties as ScriptOperationsEngine.cpp knows it (all of the class: src/common/proptable.h). The program calls 0042e400 everywhere; where the caller did not wait for its
// body (by the order of the functions) it is called as At, which is only declared here.
#ifndef PROPTABLE_H
#define PROPTABLE_H
#include "rw/tvmap.h"
#include "common/version.h"

struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };
class IdMap_004c1700 : public RWTValMap<unsigned long, long, IdLess_v1522> {
public:
    IdMap_004c1700() {}
    const_iterator End() const { return end(); }
    const_iterator Find(unsigned long code) const { return ((const RW_VBase<container_type, this_type> *)this)->std().find(code); }
    __declspec(noinline) int Get(unsigned long code) { if (0) std().erase(code); const_iterator i = Find(code); return i != End() ? (*i).second : 0; }      // (FITTED, the erase: no code; the caller 005d4520 waits a round)
    int At(unsigned long code) const;
};
#endif
