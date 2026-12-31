// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj of the link (config/1.0.0.4/sources.tsv): a bit grid.
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x005e592c ?read@istream@@QAEAAV1@PADH@Z
// AT 0x005e59b4 ?write@ostream@@QAEAAV1@PBDH@Z
#include <iostream>
#include "common/angle.h"
#include <iostream.h>
#include <stdlib.h>

class Class_004c0d80 {
public:
    istream *m_00;
    int m_04;
    int FUN_004c0d80();
    void FUN_004c0db0(int e);
};

class Class_004c0630 {
public:
    ostream *m_00;
    int m_04;
    int FUN_004c0630();
};

void __stdcall FUN_004d2e70(void *p, int size, int val);

// A grid of bits: width in bits, number of rows, bytes per row and the data.
class BitGrid {
public:
    BitGrid(int w, int h);
    void FUN_004d24e0();
    void FUN_004d2500();
    void FUN_004d2520(Class_004c0d80 *s);
    void FUN_004d2580(Class_004c0630 *s);
    bool FUN_004d25e0(int x, int y, int *ox, int *oy);
    bool Get(int x, int y) { unsigned char *line = m_14 + m_08 * y; return (line[x / 8] & (1 << x % 8)) != 0; }
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    unsigned char *m_14;
};

// FUNCTION 0x004d24a0
BitGrid::BitGrid(int w, int h)
{
    m_00 = w;
    m_04 = h;
    m_0c = 0;
    m_10 = 0;
    m_08 = (m_00 + 7) / 8;
    m_14 = (unsigned char *)malloc(m_08 * m_04);
}

// FUNCTION 0x004d24e0
void BitGrid::FUN_004d24e0()
{
    if (m_14 != 0) {
        free(m_14);
        m_14 = 0;
    }
}

// FUNCTION 0x004d2500
void BitGrid::FUN_004d2500()
{
    FUN_004d2e70(m_14, m_08 * m_04, 0);
}

#if VERSION <= 8
// FUNCTION 0x004d2520
void BitGrid::FUN_004d2520(Class_004c0d80 *s)
{
    int n = (m_00 + 7) / 8;
    for (int i = 0; i < m_04; i++) {
        if (s->FUN_004c0d80() != 0)
            break;
        s->m_00->read((char *)m_14 + m_08 * i, n);
    }
    s->FUN_004c0d80();
}

// FUNCTION 0x004d2580
void BitGrid::FUN_004d2580(Class_004c0630 *s)
{
    int n = (m_00 + 7) / 8;
    for (int i = 0; i < m_04; i++) {
        if (s->FUN_004c0630() != 0)
            break;
        s->m_00->write((char *)m_14 + m_08 * i, n);
    }
    s->FUN_004c0630();
}
#endif

// FUNCTION 0x004d25e0
bool BitGrid::FUN_004d25e0(int x, int y, int *ox, int *oy)
{
    if (Get(x, y)) {
        *ox = x;
        *oy = y;
        return true;
    }
    int h = m_04;
    int w = m_00;
    int n = h;
    if (h < w)
        n = w;
#if VERSION > 8
    int half = n / 2;
    int ring = 1;
    if (ring <= half) {
#else
    int ring = 1;
    if (ring <= n / 2) {
#endif
        int right = x + 1;
        int left = x - 1;
#if VERSION > 8
        for (; ring <= half; ring++, left--, right++) {
#else
        for (; ring <= n / 2; ring++, left--, right++) {
#endif
            int d = y - x;
            int row = left + d;
            int i;
            if (row >= 0) {
                for (i = left; i < right && i < w; i++) {
                    if (i >= 0 && Get(i, row)) {
                        *ox = i;
                        *oy = row;
                        return true;
                    }
                }
            }
            for (row++; row < h && row < right + d; row++) {
                if (row >= 0) {
                    if (left >= 0 && Get(left, row)) {
                        *ox = left;
                        *oy = row;
                        return true;
                    }
                    if (right < w && Get(right, row)) {
                        *ox = right;
                        *oy = row;
                        return true;
                    }
                }
            }
            row = right + d;
            if (row < h) {
                for (i = left; i < right && i < w; i++) {
                    if (i >= 0 && Get(i, row)) {
                        *ox = i;
                        *oy = row;
                        return true;
                    }
                }
            }
        }
    }
    *ox = x;
    *oy = y;
    return false;
}

#if VERSION > 8
// FUNCTION 0x004d2520
void BitGrid::FUN_004d2520(Class_004c0d80 *s)
{
    int n = (m_00 + 7) / 8;
    for (int i = 0; i < m_04; i++) {
        if (s->FUN_004c0d80() != 0)
            break;
        s->m_00->read((char *)m_14 + m_08 * i, n);
    }
    s->FUN_004c0d80();
}

// FUNCTION 0x004d2580
void BitGrid::FUN_004d2580(Class_004c0630 *s)
{
    int n = (m_00 + 7) / 8;
    for (int i = 0; i < m_04; i++) {
        if (s->FUN_004c0630() != 0)
            break;
        s->m_00->write((char *)m_14 + m_08 * i, n);
    }
    s->FUN_004c0630();
}
#endif
