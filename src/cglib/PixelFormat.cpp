// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj304 of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

// A pixel format: its number and how the pixels are laid out.
class Class_0050c380 {
public:
    Class_0050c380(int format);
    void FUN_0050c190(int format);
    int m_00, m_04, m_08, m_0c, m_10, m_14, m_18, m_1c, m_20, m_24, m_28, m_2c, m_30, m_34;
};

// FUNCTION 0x0050c190
void Class_0050c380::FUN_0050c190(int format)
{
    m_00 = format;
    switch (format) {
#if VERSION >= V1_0_0_26
    case 0:
        m_04 = 0;
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
        m_1c = 0;
        m_20 = 0;
        m_24 = 0;
        m_28 = 0;
        m_2c = 0;
        m_30 = 0;
        m_34 = 0;
        return;
#endif
    case 1:
        m_04 = 0x8;
        m_08 = 0xff;
        m_0c = 0x0;
        m_10 = 0x0;
        m_14 = 0x0;
        m_18 = 0x0;
        m_1c = 0x0;
        m_20 = 0x0;
        m_24 = 0x0;
        m_28 = 0x0;
        m_2c = 0x0;
        m_30 = 0x0;
        m_34 = 0x0;
        return;
    case 2:
        m_04 = 0x10;
        m_08 = 0x7c00;
        m_0c = 0x3e0;
        m_10 = 0x1f;
        m_14 = 0x8000;
        m_18 = 0xa;
        m_1c = 0x5;
        m_20 = 0x0;
        m_24 = 0xf;
        m_28 = 0x1f;
        m_2c = 0x1f;
        m_30 = 0x1f;
        m_34 = 0x1;
        return;
    case 3:
        m_04 = 0x10;
        m_08 = 0xf800;
        m_0c = 0x7e0;
        m_10 = 0x1f;
        m_14 = 0x0;
        m_18 = 0xb;
        m_1c = 0x5;
        m_20 = 0x0;
        m_24 = 0x0;
        m_28 = 0x1f;
        m_2c = 0x3f;
        m_30 = 0x1f;
        m_34 = 0x0;
        return;
    case 7:
        m_04 = 0x10;
        m_08 = 0xf00;
        m_0c = 0xf0;
        m_10 = 0xf;
        m_14 = 0xf000;
        m_18 = 0x8;
        m_1c = 0x4;
        m_20 = 0x0;
        m_24 = 0xc;
        m_28 = 0xf;
        m_2c = 0xf;
        m_30 = 0xf;
        m_34 = 0xf;
        return;
    case 4:
        m_04 = 0x18;
        m_08 = 0xff0000;
        m_0c = 0xff00;
        m_10 = 0xff;
        m_14 = 0x0;
        m_18 = 0x10;
        m_1c = 0x8;
        m_20 = 0x0;
        m_24 = 0x0;
        m_28 = 0xff;
        m_2c = 0xff;
        m_30 = 0xff;
        m_34 = 0x0;
        return;
    case 5:
        m_04 = 0x20;
        m_08 = 0xff0000;
        m_0c = 0xff00;
        m_10 = 0xff;
        m_14 = 0xff000000;
        m_18 = 0x10;
        m_1c = 0x8;
        m_20 = 0x0;
        m_24 = 0x18;
        m_28 = 0xff;
        m_2c = 0xff;
        m_30 = 0xff;
        m_34 = 0xff;
        break;
#if VERSION > 7
    // the same with red and blue the other way round, and 4 bits
    case 8:
        m_04 = 0x10;
        m_08 = 0x1f;
        m_0c = 0x3e0;
        m_10 = 0x7c00;
        m_14 = 0x8000;
        m_18 = 0;
        m_1c = 5;
        m_20 = 0xa;
        m_24 = 0xf;
        m_28 = 0x1f;
        m_2c = 0x1f;
        m_30 = 0x1f;
        m_34 = 1;
        return;
    case 9:
        m_04 = 0x10;
        m_08 = 0x1f;
        m_0c = 0x7e0;
        m_10 = 0xf800;
        m_14 = 0;
        m_18 = 0;
        m_1c = 5;
        m_20 = 0xb;
        m_24 = 0;
        m_28 = 0x1f;
        m_2c = 0x3f;
        m_30 = 0x1f;
        m_34 = 0;
        return;
    case 12:
        m_04 = 0x10;
        m_08 = 0xf;
        m_0c = 0xf0;
        m_10 = 0xf00;
        m_14 = 0xf000;
        m_18 = 0;
        m_1c = 4;
        m_20 = 8;
        m_24 = 0xc;
        m_28 = 0xf;
        m_2c = 0xf;
        m_30 = 0xf;
        m_34 = 0xf;
        return;
    case 10:
        m_04 = 0x18;
        m_08 = 0xff;
        m_0c = 0xff00;
        m_10 = 0xff0000;
        m_14 = 0;
        m_18 = 0;
        m_1c = 8;
        m_20 = 0x10;
        m_24 = 0;
        m_28 = 0xff;
        m_2c = 0xff;
        m_30 = 0xff;
        m_34 = 0;
        return;
    case 11:
        m_04 = 0x20;
        m_08 = 0xff;
        m_0c = 0xff00;
        m_10 = 0xff0000;
        m_14 = 0xff000000;
        m_18 = 0;
        m_1c = 8;
        m_20 = 0x10;
        m_24 = 0x18;
        m_28 = 0xff;
        m_2c = 0xff;
        m_30 = 0xff;
        m_34 = 0xff;
        return;
    case 17:
        m_04 = 4;
        m_08 = 0xff;
        m_0c = 0;
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
        m_1c = 0;
        m_20 = 0;
        m_24 = 0;
        m_28 = 0;
        m_2c = 0;
        m_30 = 0;
        m_34 = 0;
        return;
#endif
    }
}

// FUNCTION 0x0050c380
Class_0050c380::Class_0050c380(int format)
{
    FUN_0050c190(format);
}

#if VERSION > 7
// The bits of a format's transparency, and how many they are.
static unsigned s_v1512_alpha[18] = {
#include "v1512_006cbeb0.h"
};
static int s_v1512_alphaBits[18] = {
#include "v1512_006cbef8.h"
};

// FUNCTION v1512 0x00551480
unsigned FUN_0050c3a0(int format)
{
    return s_v1512_alpha[format];
}

// FUNCTION v1512 0x00551490
int FUN_v1512_00551490(int format)
{
    return s_v1512_alphaBits[format];
}
#else
// FUNCTION 0x0050c3a0
unsigned FUN_0050c3a0(int format)
{
    switch (format) {
    case 2:
        return 0x8000;
    case 7:
        return 0xf000;
    case 5:
        return 0xff000000;
    case 1:
    case 3:
    case 4:
    case 6:
        return 0;
    }
    return 0;
}
#endif
