// The pairs of the description lists (src/engine/GameDescList.cpp), read in front of all other headers there: its templates come before those of
// the table of src/common/desctable.h in the program's order. FITTED, with the size of a stream position, which makes that class first. Names made up.
#ifndef DESCPAIRS_V1522_H
#define DESCPAIRS_V1522_H

#include <ios>
#include <list>
typedef char Pos_v1522[sizeof(std::streampos)];

// Pairs of a list's number and a description's.
struct DescPair {
    int m_00;
    int m_04;
};
class DescPairs : public std::list<DescPair> {
public:
    bool Has(int list, int id) const;
};

#endif
