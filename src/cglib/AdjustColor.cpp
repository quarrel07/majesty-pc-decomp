// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v20: /O2 /GX /Ob2 /YX
// Object obj320 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8b95 _free
// AT 0x005e94fb _malloc
// AT 0x005e88d0 __ftol
#include <iostream>
#include "common/angle.h"
#include <stdlib.h>

// A record of two allocated blocks (its other functions are in other objects).
class Class_00514980 {
public:
    void FUN_00514980();
    int m_00;
    void *m_04;
    void *m_08;
};

// A record of three allocated blocks.
class Class_00514bc0 {
public:
    void FUN_00514bc0();
    int m_00;
    void *m_04;
    void *m_08;
    void *m_0c;
};

// A pixel format: a mask and a shift for each of three channels.
struct PixelFormat_00514740 {
    int m_00, m_04;
    int m_08, m_0c, m_10;
    int m_14;
    int m_18, m_1c, m_20;
};

// A table of two arrays of 16-bit colors, built from a pixel format.
class Class_00514850 {
public:
    unsigned FUN_00514740(unsigned c, PixelFormat_00514740 *f, float k, float a, float b, float d);
    Class_00514850 *FUN_00514850(int n, PixelFormat_00514740 *f, float a, float b, float c);
    int m_00;
    unsigned short *m_04;
    unsigned short *m_08;
};

// FUNCTION 0x00514740
unsigned Class_00514850::FUN_00514740(unsigned c, PixelFormat_00514740 *f, float k, float a, float b, float d)
{
#if VERSION > 8
    float green = (float)((unsigned)(f->m_0c & c) >> f->m_1c);
    float blue = (float)((unsigned)(f->m_10 & c) >> f->m_20);
    float red = (float)((unsigned)(f->m_08 & c) >> f->m_18);
    float fb = green * k * b;
    float fd = blue * k * d;
    float fa = red * k * a;
    unsigned va = (unsigned)(fa + 0.5);
    va = va > (unsigned)(f->m_08 >> f->m_18) ? (unsigned)(f->m_08 >> f->m_18) : va;
    unsigned vb = (unsigned)(fb + 0.5);
    vb = vb > (unsigned)(f->m_0c >> f->m_1c) ? (unsigned)(f->m_0c >> f->m_1c) : vb;
    unsigned vd = (unsigned)(fd + 0.5);
    vd = vd > (unsigned)(f->m_10 >> f->m_20) ? (unsigned)(f->m_10 >> f->m_20) : vd;
#else
    float green = (float)((unsigned)(f->m_0c & c) >> f->m_1c);
    float fb = green * k * b;
    float blue = (float)((unsigned)(f->m_10 & c) >> f->m_20);
    float fd = blue * k * d;
    float fa = (float)((unsigned)(f->m_08 & c) >> f->m_18) * k * a;
    unsigned va = (unsigned)(fa + 0.5);
    if (va > (unsigned)(f->m_08 >> f->m_18))
        va = f->m_08 >> f->m_18;
    unsigned vb = (unsigned)(fb + 0.5);
    if (vb > (unsigned)(f->m_0c >> f->m_1c))
        vb = f->m_0c >> f->m_1c;
    unsigned vd = (unsigned)(fd + 0.5);
    if (vd > (unsigned)(f->m_10 >> f->m_20))
        vd = f->m_10 >> f->m_20;
#endif
    return ((va << f->m_18) & f->m_08) | ((vd << f->m_20) & f->m_10) | ((vb << f->m_1c) & f->m_0c);
}


// FUNCTION 0x00514850
Class_00514850 *Class_00514850::FUN_00514850(int n, PixelFormat_00514740 *f, float a, float b, float c)
{
    m_00 = n;
    float k = (float)(n + 1) * 0.5f;
    m_04 = (unsigned short *)malloc((m_00 + 1) * 0x200);
    m_08 = (unsigned short *)malloc((m_00 + 1) * 0x200);
    int x, i;
    for (x = 0xff; x >= 0; x--) {
        for (i = m_00; i >= 0; i--)
            m_04[i * 0x100 + x] = (unsigned short)FUN_00514740(x, f, (float)i / k, a, b, c);
    }
    for (x = 0xff; x >= 0; x--) {
        for (i = m_00; i >= 0; i--)
            m_08[i * 0x100 + x] = (unsigned short)FUN_00514740(x << 8, f, (float)i / k, a, b, c);
    }
    return this;
}

// FUNCTION 0x00514980
void Class_00514980::FUN_00514980()
{
    free(m_04);
    free(m_08);
}

// A table of three arrays of 16-bit channel values, built from a pixel format.
class Class_005149a0 {
public:
    Class_005149a0 *FUN_005149a0(int n, PixelFormat_00514740 *f, float a, float b, float c);
    int m_00;
    unsigned short *m_04;
    unsigned short *m_08;
    unsigned short *m_0c;
};

// FUNCTION 0x005149a0
Class_005149a0 *Class_005149a0::FUN_005149a0(int n, PixelFormat_00514740 *f, float a, float b, float c)
{
    m_00 = n;
    float k = (float)(n + 1) * 0.5f;
    m_04 = (unsigned short *)malloc((m_00 + 1) * 0x80);
    m_08 = (unsigned short *)malloc((m_00 + 1) * 0x80);
    m_0c = (unsigned short *)malloc((m_00 + 1) * 0x80);
#if VERSION > 8
    int i;
    unsigned short v, mx;
    mx = f->m_08 >> f->m_18;
    {
        for (unsigned short x = 0; x <= mx; x++) {
            for (i = m_00; i >= 0; i--) {
                float t = (float)i / k;
                t = t * (float)x * a;
                v = (unsigned short)(int)(t + 0.5);
                if (v > mx)
                    v = mx;
                v <<= f->m_18;
                m_04[i * 0x40 + x] = v;
            }
        }
    }
    mx = f->m_0c >> f->m_1c;
    {
        for (unsigned short x = 0; x <= mx; x++) {
            for (i = m_00; i >= 0; i--) {
                float t = (float)i / k;
                t = t * (float)x * b;
                v = (unsigned short)(int)(t + 0.5);
                if (v > mx)
                    v = mx;
                v <<= f->m_1c;
                m_08[i * 0x40 + x] = v;
            }
        }
    }
    mx = f->m_10 >> f->m_20;
    {
        for (unsigned short x = 0; x <= mx; x++) {
            for (i = m_00; i >= 0; i--) {
                float t = (float)i / k;
                t = t * (float)x * c;
                v = (unsigned short)(int)(t + 0.5);
                if (v > mx)
                    v = mx;
                v <<= f->m_20;
                m_0c[i * 0x40 + x] = v;
            }
        }
#else
    int i, mx;
    unsigned short v;
    mx = f->m_08 >> f->m_18;
    {
        int x = 0;
        int cnt = (mx & 0xffff) + 1;
        do {
            for (i = m_00; i >= 0; i--) {
                v = (unsigned short)(int)((float)i / k * (float)x * a + 0.5);
                if (v > (unsigned short)mx)
                    v = mx;
                v <<= f->m_18;
                m_04[i * 0x40 + x] = v;
            }
            x++;
        } while (--cnt != 0);
    }
    mx = f->m_0c >> f->m_1c;
    {
        int x = 0;
        int cnt = (mx & 0xffff) + 1;
        do {
            for (i = m_00; i >= 0; i--) {
                v = (unsigned short)(int)((float)i / k * (float)x * b + 0.5);
                if (v > (unsigned short)mx)
                    v = mx;
                v <<= f->m_1c;
                m_08[i * 0x40 + x] = v;
            }
            x++;
        } while (--cnt != 0);
    }
    mx = f->m_10 >> f->m_20;
    {
        int x = 0;
        int cnt = (mx & 0xffff) + 1;
        do {
            for (i = m_00; i >= 0; i--) {
                v = (unsigned short)(int)((float)i / k * (float)x * c + 0.5);
                if (v > (unsigned short)mx)
                    v = mx;
                v <<= f->m_20;
                m_0c[i * 0x40 + x] = v;
            }
            x++;
        } while (--cnt != 0);
#endif
    }
    return this;
}

// FUNCTION 0x00514bc0
void Class_00514bc0::FUN_00514bc0()
{
    free(m_04);
    free(m_08);
    free(m_0c);
}
