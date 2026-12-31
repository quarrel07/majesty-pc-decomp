// The classes of src/game/app/UnitDetailText.cpp.
#ifndef OBJ_004A8C00_H
#define OBJ_004A8C00_H

#if VERSION > 8
// The order of the numbers, as in src/game/units/BuildingDesc.h.
struct IdLess_v1522 {
    bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; }
};
typedef RWTValMap<unsigned long, long, IdLess_v1522> IdTable_004a8c00;
#endif
// A table from a number to a number (same class as in IdTable.cpp).
class Table_004c1980 {
public:
#if VERSION > 8
    IdTable_004a8c00::iterator FUN_004c19e0(int n);
    IdTable_004a8c00 m_00;
    IdTable_004a8c00::iterator End() { return m_00.end(); }
#else
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator FUN_004c19e0(int n);
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > m_00;
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator End() { return m_00.end(); }
#endif
};

#if VERSION > 8
// (00500d40, a comparison of two numbers; whose it is: NOT KNOWN; it stands where the inline functions of the header stand)
struct Order_v1522_00500d40 {
    bool Before(const int &a, const int &b) const { return a < b; }
};
#endif

#endif
