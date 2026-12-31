// The kinds of unit (006fa8b4) as src/common/desctable.h has them for 1.5.2.28, with the member for the first one (0040bee0, between EndRec and LookRec). A header of its own:
// tools/vc9.py puts desctable.h in front of all others.
#ifndef KINDS_V1522_H
#define KINDS_V1522_H
#include "rw/tvmap.h"
class GameDescData;
#if _MSC_VER >= 1500
// FITTED, only for the place of std::less<unsigned long>'s copy (0040a2d0): the program's compiler asked for it in the file's text, not in the precompiled part as the map's
// other functions. How the program's source did that: NOT KNOWN. So the map's comparison is a structure without a copy here, and the text asks for std::less (Copied_v1522).
struct Order_v1522 { __declspec(dllimport) __forceinline bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };
namespace std {
template <class V, class A> class _Tmap_traits<unsigned long, V, less<unsigned long>, A, false> : public _CONTAINER_BASE_AUX_ALLOC<A> {
public:
    typedef unsigned long key_type;
    typedef pair<const unsigned long, V> value_type;
    typedef less<unsigned long> key_compare;
    typedef typename A::template rebind<value_type>::other allocator_type;
    typedef typename allocator_type::pointer _ITptr;
    typedef typename allocator_type::reference _IReft;
    enum { _Multi = false };
    _Tmap_traits(less<unsigned long> p, A a) : _CONTAINER_BASE_AUX_ALLOC<A>(a) {}
    class value_compare {};
    static const unsigned long &_Kfn(const value_type &v) { return v.first; }
    Order_v1522 comp;
};
}
#endif
template <class T> class DescTable;
template <>
class DescTable<GameDescData> {
public:
    typedef RWTValMap<unsigned long, GameDescData *, std::less<unsigned long> > RecMap;
    typedef RecMap::iterator RecIter;
    RecMap::iterator EndRec() { return m_08.end(); }
    RecMap::iterator First() { return m_08.begin(); }
    RecMap::iterator LookRec(unsigned long code) { return m_08.std().find(code); }
    GameDescData *Rec(unsigned long code)
    {
        RecIter i(LookRec(code));
        if (i != EndRec())
            return (*i).second;
        return 0;
    }
    unsigned long Key(RecMap::const_iterator i) { return (*i).first; }
    RecMap::const_iterator EndOf() const { return m_08.end(); }
    char m_00[0x14];
    RecMap m_08;
};
#endif
