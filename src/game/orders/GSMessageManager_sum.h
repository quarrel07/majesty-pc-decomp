// The checksum of the game's state, as src/common/sum_v1512.h has it, for GSMessageManager.cpp of 2018. A plain class in the precompiled part: its members ask there for the functions of
// Rogue Wave's vector<unsigned char>, so these stand behind the file's own at the end of each round.
#ifndef OBJ_00485C60_SUM_H
#define OBJ_00485C60_SUM_H
class Sum_v1512 {
public:
    Sum_v1512() : m_00(-1), m_04(0), m_18(false) {}
    void FUN_v1512_00512ca0(unsigned value);
    int Count() const { return m_04; }
    void SetKept(bool a) { m_18 = a; }
    int Size() const { return m_data.entries(); }
#if VERSION > 8
#if BUILD_OF_9 <= 2
    unsigned char *Data() { return (unsigned char *)m_data.data(); }
#else
    __declspec(noinline) unsigned char *Data() { return (unsigned char *)m_data.data(); }
#endif
#else
    __declspec(noinline) unsigned char *Data() { return (unsigned char *)m_data.data(); }
#endif
    __declspec(noinline) void Reset() { m_00 = -1; m_04 = 0; Clear(); }
    void Clear() { m_data.clear(); }
    void Reserve(unsigned n) { m_data.resize(n); }
    unsigned m_00;
    int m_04;                               // how many bytes went in
    RWTValOrderedVector<unsigned char> m_data;
    bool m_18;
};
#endif
