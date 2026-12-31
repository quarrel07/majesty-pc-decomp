// CL_FLAGS: /O2 /GX /Ob2 /YX
// The header of a .dds picture: which format its pixels have and how many bytes they take.
#include "common/version.h"
#if VERSION > 7
#include "common/angle.h"
#include <iostream>

#define FOUR(a, b, c, d) ((a) | (b) << 8 | (c) << 16 | (d) << 24)

struct Header_v1512_00557930 {
    unsigned m_00;                  // its size
    unsigned m_04;                  // the flags
    int m_08;                       // the height
    int m_0c;                       // the width
    int m_10;                       // the bytes of a packed picture
    char m_14[0x38];
    unsigned m_4c;                  // the flags of the pixel format
    unsigned m_50;                  // its four letters
    int m_54;                       // the bits of a pixel
    unsigned m_58;                  // the masks of red, green, blue and alpha
    unsigned m_5c;
    unsigned m_60;
    unsigned m_64;

    int FUN_v1512_00557930();
    int FUN_v1512_00557a20();
};

// FUNCTION v1512 0x00557930
int Header_v1512_00557930::FUN_v1512_00557930()
{
#if VERSION > 8
    bool volume = (m_04 >> 23) & 1;
    bool *out = 0;                  // (FITTED: a place for the answer that nobody gave)
    if (out)
        *out = volume;
    int format = 0;
    if (!volume) {
        if (m_50 == FOUR('D', 'X', 'T', '1'))
            goto one;
        if (m_50 == FOUR('D', 'X', 'T', '2'))
            goto two;
        if (m_50 == FOUR('D', 'X', 'T', '3')) {
two:
            return 15;
        }
        if (m_50 == FOUR('D', 'X', 'T', '4'))
            return 16;
        if (m_50 == FOUR('D', 'X', 'T', '5')) {
one:
            return 14;
        }
#else
    bool volume;                    // (The forms below are FITTED: written and read through a reference)
    bool &r = volume;
    r = (m_04 >> 23) & 1;
    int format = 0;
    if (!r) {
        if (m_50 == FOUR('D', 'X', 'T', '1'))
            return 14;
        if (m_50 == FOUR('D', 'X', 'T', '2'))
            return 15;
        if (m_50 == FOUR('D', 'X', 'T', '3'))
            return 15;
        if (m_50 == FOUR('D', 'X', 'T', '4'))
            return 16;
        if (m_50 == FOUR('D', 'X', 'T', '5'))
            return 14;
#endif
    }
    if (m_4c == 0x41 && m_54 == 32 && m_64 == 0xff000000)
        return 5;
    if (m_4c == 0x40 && m_54 == 24)
        return 4;
    if (m_4c == 0x40 && m_54 == 16 && m_5c == 0x7e0)
        return 3;
    if (m_4c == 0x41 && m_54 == 16 && m_64 == 0x8000)
        return 2;
    if (m_4c == 0x41 && m_54 == 16 && m_64 == 0xf000)
        format = 7;
    return format;
}

// FUNCTION v1512 0x00557a20
int Header_v1512_00557930::FUN_v1512_00557a20()
{
    int format = FUN_v1512_00557930();
    if (format >= 13 && format <= 16)
        return m_10;
    switch (format) {
    case 2:
    case 3:
    case 7:
        return m_0c * m_08 * 2;
    case 4:
        return m_0c * m_08 * 3;
    case 5:
        return m_0c * m_08 * 4;
    }
    return 0;
}
#endif
