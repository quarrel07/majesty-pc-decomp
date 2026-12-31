// A point of three floats, as the game view keeps it (src/engine/IsoGameView.cpp). It is read in the precompiled part: its Set, an
// inline function, stands behind the locale guard at the end of obj399.
#ifndef ISOVEC_H
#define ISOVEC_H

#if VERSION > 8 && PROGRAM_OF_9 == 2
// Three numbers, under the name src/engine/IsoMap.h has for the class: this is the first object with a copy of its constructor.
struct Small_v1522_005d7b90 {
    int m_00, m_04, m_08;
    Small_v1522_005d7b90(const int &a, const int &b, const int &c) : m_00(a), m_04(b), m_08(c) {}
};
#endif
struct IsoVec3 {
    float x, y, z;
    IsoVec3() { z = 0; y = 0; x = 0; }
#if VERSION > 8
    float &operator[](int i) { return (&x)[i]; }      // (LIKELY: its bytes stand between the constructor and Set)
#endif
    IsoVec3(float a, float b, float c) { x = a; y = b; z = c; }
    IsoVec3 &Set(float a, float b, float c) { x = a; y = b; z = c; return *this; }
    float X() const { return x; }
    float Y() const { return y; }
    float Z() const { return z; }
    void SetY(float f) { y = f; }
    void SetZ(float f) { z = f; }
};

#endif
