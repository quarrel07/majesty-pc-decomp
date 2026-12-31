// The containers of src/engine/DescriptionWriter.cpp, as 1.5.2.28-gog has them there: a table of ids to numbers, a set of ids, the table of the
// descriptions by id. All of it stands in the file's precompiled part. Class names as in the other files, where they have one.
#ifndef OBJ_V1522_005C6C50_H
#define OBJ_V1522_005C6C50_H
#include "rw/tvmap.h"
#include "rw/tvset.h"

// AT v1522 0x005c71d0 ??9@YAHABUCYChar@@0@Z
inline int operator!=(const CYChar &a, const CYChar &b) { return a.wide != b.wide; }

struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };     // (src/common/proptable.h)
// (a class template: its functions get their numbers where the text asks for them, behind 005c8480 and in front of the look-up of the table of
// descriptions; the set's get theirs here. The program has them in that order in each of its rounds: map, table, set)
template <class T> class IdMap_v1522 : public RWTValMap<unsigned long, T, IdLess_v1522> {
public:
    typedef RWTValMap<unsigned long, T, IdLess_v1522> Base;
    typename Base::const_iterator begin() const { return Base::begin(); }
};
class IdSet_004c2950 : public RWTValSet<unsigned long, IdLess_v1522> {
public:
    const_iterator begin() const { return RWTValSet<unsigned long, IdLess_v1522>::begin(); }
    const_iterator end() const { return RWTValSet<unsigned long, IdLess_v1522>::end(); }
};

// What a description runs (ScriptRef of src/common/descfiles_v1522.h), with a function that tells its kind.
// AT v1522 0x005c71f0 ?Kind@RunRef_v1522@@QBEIXZ
struct RunRef_v1522 {
    unsigned Kind() const { return m_04; }
    const char *m_00;
    unsigned m_04;
    unsigned m_08;
};

// The table of descriptions: its two functions are compiled where the first function here asks for them.
// AT v1522 0x005c85a0 ?Look@?$RecTable_v1522@PAVGameDescData@@@@QBE?AVconst_iterator@?$_Tree@V?$_Tmap_traits@KPAVGameDescData@@U?$less@K@std@@V?$allocator@PAVGameDescData@@@3@$0A@@std@@@std@@K@Z
// AT v1522 0x005c85c0 ?Rec@?$RecTable_v1522@PAVGameDescData@@@@QBEPAVGameDescData@@K@Z
class GameDescData;
template <class T>
class RecTable_v1522 {
public:
    typedef RWTValMap<unsigned long, T, std::less<unsigned long> > RecMap;
    typedef typename RecMap::const_iterator Iter;
    Iter Look(unsigned long id) const { return m_14.std().find(id); }
    T Rec(unsigned long id) const
    {
        Iter i(Look(id));
        if (i != m_14.end())
            return (*i).second;
        return 0;
    }
    int m_00[5];
    RecMap m_14;
};
// FITTED: nothing calls these two and they leave no copy. They ask for the iterators of the map and of the set in the precompiled part, so that
// begin() of both is compiled a round in front of the look-up of the table, as in the program.
typedef RWTValMap<unsigned long, long, IdLess_v1522> IdBase_v1522;
typedef RWTValSet<unsigned long, IdLess_v1522> IdSetBase_v1522;
inline IdBase_v1522::const_iterator AskMap_v1522(const IdBase_v1522 &m) { IdBase_v1522::const_iterator i; i = m.std().end(); return i; }
inline void AskSet_v1522(IdSetBase_v1522::const_iterator *p) { IdSetBase_v1522::const_iterator i; *p = i; }

// Two numbers, with a getter for the first.
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define Pair_0043f3e0 Pair_v902_004b1690        // (a class of its own there: the copy of Pair_0043f3e0 is 00462a20, this one 004b1690; its name is ours)
#endif
struct Pair_0043f3e0 {
    int First() const { return m_00; }
    int m_00, m_04;
};
#endif
