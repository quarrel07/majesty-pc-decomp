// The game's tables of descriptions, as far as the editor's windows read them.
#pragma once
#include "rw_config.h"
#include "rw/tvmap.h"

// The comparison of two tags. LIKELY a class of the game's own (IdLess_00480600 of another file is one): its place in front of the string's functions
// is that of an ordinary inline function, not of a template's member. The library's name stays, since the game's other files know the table by it.
namespace std {
template <> struct less<unsigned long> : public binary_function<unsigned long, unsigned long, bool> {
    bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; }
};
}

#include "rgseditor/checkedstring.h"

class GameDescData {
public:
    struct Place {
        GameDescData *m_desc;
        int m_04;
        int m_08;
    };
    struct Kind {                                   // of a unit
        int m_00[35];
        int m_8c;                                   // the kind in the list of kinds
    };
    unsigned int GetTag() const { return m_04; }
    int GetType() const { return m_08; }
    int m_00;
    unsigned int m_04;                              // its tag
    int m_08;
    const CYString *m_0c;
    const CYString *m_10;                           // its name
    union {
        Place *m_14;                                    // what it is made of
        Kind *m_kind;
    };
};

template <class T> class DescTable {
public:
    T *Rec(unsigned long code);
};

const unsigned int TAG_GRIT = 0x54495247;            // 'GRIT', the terrain that has all kinds of surfaces

// A table of descriptions by their tags (src/common/desctable.h has the game's own text of it).
template <> class DescTable<GameDescData> {
public:
    typedef RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> > Map;

    virtual ~DescTable();
    virtual CYString GetName(GameDescData *desc);
    Map::iterator EndRec() { return m_14.end(); }
    Map::iterator First() { return m_14.begin(); }
    // LIKELY without the map's own std(): the program holds no copy of it
    Map::iterator LookRec(unsigned long tag) { return ((Map::container_type &)m_14).find(tag); }
    const GameDescData *Rec(unsigned long tag) const           // (nobody calls it: the order of DialogEditSpecialSpawn's functions shows that a const iterator is read, too)
    {
        Map::const_iterator it(((const Map::container_type &)m_14).find(tag));
        if (it != m_14.end())
            return (*it).second;
        return NULL;
    }
    GameDescData *Rec(unsigned long tag)
    {
        Map::iterator it(LookRec(tag));
        if (it != EndRec())
            return (*it).second;
        return NULL;
    }
    int FUN_v1522_005c1ce0(unsigned int kind) const;        // how many of a kind
    GameDescData *FUN_0053bd70(unsigned int kind, int i);

    int m_04;
    CYString m_08;
    Map m_14;
};

typedef DescTable<GameDescData> GameDescList;
extern DescTable<GameDescData> *g_006fac28;         // terrain
extern GameDescList *g_006fa8b4;                    // units and other objects
