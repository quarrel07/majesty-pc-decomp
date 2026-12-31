// The marks of a palette's colors in 1.5.1.2, a block of its own at the palette's 14.
#ifndef PALETTEBITS_V1512_H
#define PALETTEBITS_V1512_H
#include <string.h>
extern unsigned char g_v1512_006c73e0[8];       // a bit each
extern unsigned char g_v1512_006c73e8[8];       // all but that bit

// 256 marks of one bit: a color of the palette that is not used when the nearest one is looked for.
class Bits_v1512_0052ed10 {
public:
    Bits_v1512_0052ed10();
    Bits_v1512_0052ed10(const Bits_v1512_0052ed10 &o);
    void operator=(const Bits_v1512_0052ed10 &o);
    void Set(int i, char free);
    void Fill(char set);
#if VERSION > 8
    int Off(int i) const;
#endif
    int Test(int i) const { return m_00[i >> 3] & (1 << (i & 7)); }
    void SetRange(int lo, int hi, char set);
    unsigned char m_00[32];
};
#endif
