#ifndef SUM_V1512_H
#define SUM_V1512_H
#include <vector>
#ifndef __RWTVORDVEC_H__
// (for the files that read no Rogue Wave headers and only pass the object on: the same layout.)
template <class T> class RWTValOrderedVector : public std::vector<T> {
public:
    void resize(unsigned n) { this->reserve(n); }
};
#endif
// The checksum of the game's state, one value after the other; it can keep the values.
class Sum_v1512 {
public:
    Sum_v1512() : m_00(-1), m_04(0), m_18(false) {}
    void FUN_v1512_00512ca0(unsigned value);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    unsigned FUN_v1512_00513500(int n, const void *p);
#endif
    unsigned Value() const { return m_00; }
    void Keep()                             // starts again and keeps the values this time
    {
        m_data.resize(m_04);
        m_18 = true;
        m_00 = -1;
        m_04 = 0;
        m_data.clear();
    }
    unsigned m_00;
    int m_04;                               // how many bytes went in
#if VERSION > 8
    RWTValOrderedVector<unsigned char> m_data;      // (not char, whose memory the DLL of the C++ library gives back)
#else
    RWTValOrderedVector<char> m_data;
#endif
    bool m_18;
};
#endif
