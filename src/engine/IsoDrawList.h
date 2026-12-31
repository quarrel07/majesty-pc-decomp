// The points of src/engine/IsoDrawList.cpp, read in its precompiled part.
#ifndef OBJ_005909C0_H
#define OBJ_005909C0_H

// Placeholders for classes not identified yet (named after what the functions here use).
struct Vec3f_005909c0 {
    Vec3f_005909c0() { m_00 = m_04 = m_08 = 0; }
    float m_00;
    float m_04;
    float m_08;
};

struct Vec3i_005909c0 {
    int m_00;
    int m_04;
    int m_08;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline     // (FITTED: the editor has no place for a copy)
#endif
    Vec3i_005909c0() {}
    Vec3i_005909c0(const Vec3i_005909c0 &o) : m_00(o.m_00), m_04(o.m_04), m_08(o.m_08) {}
    Vec3i_005909c0(const Vec3f_005909c0 &v);
    Vec3i_005909c0 &operator=(const Vec3i_005909c0 &o)
    {
        m_00 = o.m_00;
        m_04 = o.m_04;
        m_08 = o.m_08;
        return *this;
    }
};

#endif
