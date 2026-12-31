// A table of descriptions by id: the kinds of unit (006fa8b4), the actions (006fa8a8) and others, eight bytes and a map.
// The one text below gives the look-up at all its depths in every file that uses it (1.0.0.4: 91 calls of the five functions
// LookRec 00429180, map::find 00423960, _Tree::find 004290e0, EndRec 00424030, end 00423950). It is the non-const look-up
// throughout, in 1.0.0.26 too, and the iterator is built with i(..): with i = .. or a const iterator 00428a40 has a frame 4 bytes too big.
// Names made up.
// AT v1522 0x0040bf20 ?Rec@?$DescTable@VGameDescData@@@@QAEPAVGameDescData@@K@Z
#ifndef DESCTABLE_H
#define DESCTABLE_H

#include "rw/tvmap.h"
#include "common/version.h"

#if VERSION > 8
// (the two whole: a difference inside the template moves the type records of CreateBuildingMessage in seven of the older versions)
template <class T>
class DescTable {
public:
    typedef RWTValMap<unsigned int, T *, std::less<unsigned int> > RecMap;
    typedef RWTValMap<unsigned int, T *, std::less<unsigned int> >::iterator RecIter;
    RecIter EndRec() { return m_08.end(); }
    RecIter LookRec(unsigned int code) { return m_08.std().find(code); }
    T *Rec(unsigned int code)
    {
        RecIter i(LookRec(code));
        if (i != EndRec())
            return (*i).second;
        return 0;
    }
    char m_00[0x14];
    RecMap m_08;
};
#else
template <class T>
class DescTable {
public:
    typedef RWTValMap<unsigned int, T *, std::less<unsigned int> > RecMap;
    typedef RWTValMap<unsigned int, T *, std::less<unsigned int> >::iterator RecIter;
    RecIter EndRec() { return m_08.end(); }
    RecIter LookRec(unsigned int code) { return m_08.std().find(code); }
    T *Rec(const unsigned int &code)
    {
        RecIter i(LookRec(code));
        if (i != EndRec())
            return (*i).second;
        return 0;
    }
    char m_00[8];
    RecMap m_08;
};
#endif

// The kinds of unit (006fa8b4, 006fac48): an ordinary class with the same text, not an instance. Two objects show it: its
// LookRec 00429180 stands behind the guard initializer of obj024, where the inline functions of such a class in a header stand,
// and in obj078 the map's lower_bound comes in the wave of one.
class GameDescData;
#if VERSION > 8
#if PROGRAM_OF_9 == 2
// (FITTED: no copy of the function the look-up goes through; the editor has no free place for one)
template <> __declspec(dllimport) __forceinline std::map<unsigned long, GameDescData *, std::less<unsigned long>, std::allocator<GameDescData *> > &RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> >::std() { return impl_; }
#endif
// (the id is an unsigned long: the program has one copy of std::less for it and for the maps by unsigned long, in its fourth object)
template <>
class DescTable<GameDescData> {
public:
    typedef RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> > RecMap;
    typedef RecMap::iterator RecIter;
    RecMap::iterator EndRec() { return m_08.end(); }
    RecMap::iterator First() { return m_08.begin(); }       // (0040bee0 stands between the two)
    RecMap::iterator LookRec(unsigned long code) { return m_08.std().find(code); }
    GameDescData *Rec(unsigned long code)       // the 2018 program calls it, 73 times
    {
        RecIter i(LookRec(code));
        if (i != EndRec())
            return (*i).second;
        return 0;
    }
    char m_00[0x14];
    RecMap m_08;
};
#else
template <>
class DescTable<GameDescData> {
public:
    typedef RWTValMap<unsigned int, GameDescData *, std::less<unsigned int> > RecMap;
    typedef RecMap::iterator RecIter;
    RecMap::iterator EndRec() { return m_08.end(); }
    RecMap::iterator LookRec(unsigned int code) { return m_08.std().find(code); }
    GameDescData *Rec(const unsigned int & code)
    {
        RecIter i(LookRec(code));
        if (i != EndRec())
            return (*i).second;
        return 0;
    }
    char m_00[8];
    RecMap m_08;
};
#endif

// The same with the look-up and the end behind more calls. FITTED: how far the compiler takes a chain of calls inline depends
// on its length, and only this length gives the calls of 00423960 and 00423950 together (00540890, 00553fb0).
template <class T>
class DescList : public DescTable<T> {
public:
    RecIter Look1(const unsigned int &code) { return LookRec(code); }
    RecIter Look2(const unsigned int &code) { return Look1(code); }
    RecIter Look(const unsigned int &code) { return Look2(code); }
    RecIter End() { return EndRec(); }
    bool Valid(const RecIter &i) { return i != End(); }
};

#endif
