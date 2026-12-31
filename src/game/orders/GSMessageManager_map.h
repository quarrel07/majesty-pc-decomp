// The map of numbers that two of GSMessageManager.cpp's messages carry. It stands in a header of its own: 1.0.0.26 and later have its
// constructor among the template members at least 7,571 bytes of inline code before Packet's (src/game/orders/GSMessageManager.h).
#ifndef OBJ_00485C60_MAP_H
#define OBJ_00485C60_MAP_H
#include <map>
#include "rw/tvmap.h"
#if VERSION > 8
#include "rw/tvordvec.h"
#endif

#if VERSION > 8
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };    // as in src/common/proptable.h
#endif
class IdMap_004c1700 {
public:
#if VERSION > 8
    typedef RWTValMap<unsigned long, long, IdLess_v1522>::iterator iterator;
#else
    typedef std::map<unsigned long, unsigned long>::iterator iterator;
#endif
#if VERSION > 8
    IdMap_004c1700();           // (its text stands behind the precompiled part, in GSMessageManager.cpp)
    ~IdMap_004c1700();
#else
    IdMap_004c1700() {}
#endif
    IdMap_004c1700(const IdMap_004c1700 &o);
#if VERSION > 8
    // (FITTED: no copy of begin, end and size: the program has no free place for one)
    __declspec(dllimport) __forceinline iterator begin() { return m_00.begin(); }
    __declspec(dllimport) __forceinline iterator end() { return m_00.end(); }
#else
    iterator begin() { return m_00.begin(); }
    iterator end() { return m_00.end(); }
#endif
    iterator First() { return begin(); }
    iterator Last() { return end(); }
#if VERSION > 8
    __declspec(dllimport) __forceinline int size() const { return m_00.entries(); }
#else
    int size() const { return m_00.entries(); }
#endif
#if VERSION > 8
    RWTValMap<unsigned long, long, IdLess_v1522> m_00;
#else
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > m_00;
#endif
};

#if VERSION > 8
inline void AskMap_v1522() { RWTValMap<unsigned long, long, IdLess_v1522> m; }          // FITTED: asks for the map's constructor in the precompiled part
inline void AskIds_v1522() { RWTValOrderedVector<unsigned long> a; }                    // FITTED: the same for the allocator of the map of unsigned long
#endif
#endif
