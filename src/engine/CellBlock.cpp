// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object CellBlock of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
#include <iostream>
#include "common/angle.h"
#include <stdlib.h>

extern "C" void __stdcall FUN_004d2e70(void *p, int size, int val);

// A source of cell positions: a grid size, two more numbers and a function giving a cell's position.
class Src_004d25e0 {
public:
    void FUN_004d25e0(int x, int y, int *outx, int *outy);
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};

struct Cell_0058bd80 {
    short a, b;
};

// A grid of offsets: width, height, two numbers and the cells (two shorts each).
class Class_0058bcf0 {
public:
    Class_0058bcf0(Src_004d25e0 *s);
    ~Class_0058bcf0();
    Class_0058bcf0(int w, int h, int a, int b);
    void FUN_0058bd80(int x, int y, int *dx, int *dy);
    void FUN_0058bdd0(Src_004d25e0 *s);
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    Cell_0058bd80 *m_10;
};

// FUNCTION 0x0058bcf0
Class_0058bcf0::Class_0058bcf0(Src_004d25e0 *s)
{
    m_10 = 0;
    FUN_0058bdd0(s);
}

// FUNCTION 0x0058bd10
Class_0058bcf0::~Class_0058bcf0()
{
    if (m_10)
        free(m_10);
}

// FUNCTION 0x0058bd20
Class_0058bcf0::Class_0058bcf0(int w, int h, int a, int b)
{
    m_00 = w;
    m_04 = h;
    m_08 = a;
    m_0c = b;
    size_t size = w * h * 4;
    if (size != 0) {
        m_10 = (Cell_0058bd80 *)malloc(size);
        FUN_004d2e70(m_10, size, 0);
        return;
    }
    m_10 = 0;
}

// FUNCTION 0x0058bd80
void Class_0058bcf0::FUN_0058bd80(int x, int y, int *dx, int *dy)
{
    int w = m_00;
    if (x >= w)
        x = w - 1;
    if (x < 0)
        x = 0;
    if (y >= m_04)
        y = m_04 - 1;
    if (y < 0)
        y = 0;
    Cell_0058bd80 *p = &m_10[w * y + x];
    *dx = p->a;
    *dy = p->b;
}

// FUNCTION 0x0058bdd0
void Class_0058bcf0::FUN_0058bdd0(Src_004d25e0 *s)
{
    if (m_10)
        free(m_10);
    m_00 = s->m_00;
    int count = s->m_04;
    m_04 = count;
    m_08 = s->m_0c;
    m_0c = s->m_10;
    size_t size = m_04 * m_00 * 4;
    if (size != 0) {
        m_10 = (Cell_0058bd80 *)malloc(size);
        for (int y = 0; y < m_04; y++) {
            for (int x = 0; x < m_00; x++) {
                int ox, oy;
                s->FUN_004d25e0(x, y, &ox, &oy);
                Cell_0058bd80 *p = &m_10[m_00 * y + x];
                p->a = ox - x;
                p->b = oy - y;
            }
        }
    } else {
        m_10 = 0;
    }
}
