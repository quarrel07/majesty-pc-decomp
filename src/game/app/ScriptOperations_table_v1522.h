// The table of properties as src/game/app/ScriptOperations.cpp has it: what this file names, in this order.
#ifndef PROPTABLE_H
#define PROPTABLE_H
struct IdLess_v1522 : public std::less<unsigned long> {};      // (its operator is the library's: the copy at 0040a2d0)
class IdMap_004c1700 : public RWTValMap<unsigned long, long, IdLess_v1522> {
public:
    IdMap_004c1700() {}
    IdMap_004c1700(const IdMap_004c1700 &o);
    iterator Begin() { return begin(); }                                         // LIKELY: nobody here calls it, but in front of the next two it
                                                                                 // puts the tree's functions in the program's order
    const_iterator End() const { return end(); }
    const_iterator Find(unsigned long code) const { return ((const RW_VBase<container_type, this_type> *)this)->std().find(code); }
    __declspec(noinline) int Get(unsigned long code) { const_iterator i; i = Find(code); return i != End() ? (*i).second : 0; }
    void Remove(unsigned long code) { std().erase(code); }
    void FUN_004c10d0(int code, int value);
    void FUN_004c1570(const IdMap_004c1700 &o);
    char FUN_004c1980(int code, int *out);
};
#endif
