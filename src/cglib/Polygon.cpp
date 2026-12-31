// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v20: /O2 /GX /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj333 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z

#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#define LONGPOINT_BEHIND
#endif
#include "common/polygon.h"

// A saved-state stream (not identified yet).
class Stream_004c0630 {
public:
    int FUN_004c0630();
    int FUN_004c07a0(int v);
    int FUN_004c08f0(void *p, int n);
    int FUN_004c0d80();
    int FUN_004c0dc0(void *p, int n);
    int FUN_004c0e50(int *p);
};

void __stdcall FUN_004d2eeb(void *src, void *dst, unsigned n);

// FUNCTION 0x00523d00
bool LongPoint_00523d00::FUN_00523d00(Stream_004c0630 *s)
#if VERSION > 8
{
    struct { int m_00, m_04; } tmp;         // (without the point's constructor: its copy stands behind this function)
    s->FUN_004c0dc0(&tmp, 8);
#else
{
    LongPoint_00523d00 tmp;
    s->FUN_004c0dc0(&tmp, 8);
#endif
    m_00 = tmp.m_00;
    m_04 = tmp.m_04;
    return s->FUN_004c0d80() == 0;
}

// FUNCTION 0x00523d40
bool LongPoint_00523d00::FUN_00523d40(Stream_004c0630 *s)
{
#if VERSION > 8
    struct { int m_00, m_04; } tmp;
    tmp.m_00 = m_00;
#else
    LongPoint_00523d00 tmp;
    tmp.m_00 = m_00;
#endif
    tmp.m_04 = m_04;
    s->FUN_004c08f0(&tmp, 8);
    return s->FUN_004c0630() == 0;
}

// FUNCTION 0x00523d80
Polygon_00523d80::Polygon_00523d80(Stream_004c0630 *s)
{
    m_00 = 0;
    m_04 = 0;
    FUN_005241d0(s);
}

// FUNCTION 0x00523da0
Polygon_00523d80::Polygon_00523d80(const Polygon_00523d80 &o)
{
    m_00 = o.m_00;
    if (m_00 != 0) {
        m_04 = new LongPoint_00523d00[m_00];
        FUN_004d2eeb(o.m_04, m_04, m_00 * 8);
    } else {
        m_04 = 0;
    }
}

// FUNCTION 0x00523e00
Polygon_00523d80 &Polygon_00523d80::operator=(const Polygon_00523d80 &o)
{
    if (m_04)
        delete[] m_04;
    m_00 = o.m_00;
    if (m_00 != 0) {
        m_04 = new LongPoint_00523d00[m_00];
        FUN_004d2eeb(o.m_04, m_04, m_00 * 8);
    } else {
        m_04 = 0;
    }
    return *this;
}

// FUNCTION 0x00523e70
void Polygon_00523d80::FUN_00523e70(const LongPoint_00523d00 *p)
{
    LongPoint_00523d00 *n = new LongPoint_00523d00[m_00 + 1];
    if (m_00 != 0)
        FUN_004d2eeb(m_04, n, m_00 * 8);
    n[m_00] = *p;
    m_00++;
    if (m_04)
        delete[] m_04;
    m_04 = n;
}

// FUNCTION 0x00523ef0
void Polygon_00523d80::FUN_00523ef0(int i, const LongPoint_00523d00 *p)
{
    if (i < 0 || i > m_00)
        i = m_00;
    LongPoint_00523d00 *n = new LongPoint_00523d00[m_00 + 1];
    if (m_00 != 0) {
        FUN_004d2eeb(m_04, n, i * 8);
        if (m_00 - i > 0)
            FUN_004d2eeb(m_04 + i, n + i + 1, (m_00 - i) * 8);
    }
    n[i] = *p;
    m_00++;
    if (m_04)
        delete[] m_04;
    m_04 = n;
}

// FUNCTION 0x00523fa0
void Polygon_00523d80::FUN_00523fa0(int i)
{
    LongPoint_00523d00 *n = 0;
    if (i >= 0 && i < m_00) {
        
        if (--m_00 > 0) {
            n = new LongPoint_00523d00[m_00];
            FUN_004d2eeb(m_04, n, i * 8);
            if (m_00 - i > 0)
                FUN_004d2eeb(m_04 + i + 1, n + i, (m_00 - i) * 8);
            if (m_04)
                delete[] m_04;
            m_04 = n;
        } else {
            if (m_04)
                delete[] m_04;
            m_04 = n;
        }
    }
}

// FUNCTION 0x00524050
void Polygon_00523d80::FUN_00524050(Rect_00524050 *r)
{
    if (m_00 > 0) {
        LongPoint_00523d00 *p = m_04;
        r->m_00 = p->m_00;
        r->m_08 = p->m_00;
        r->m_04 = p->m_04;
        r->m_0c = p->m_04;
        p++;
        for (int i = 1; i < m_00; i++, p++) {
            if (p->m_00 < r->m_00)
                r->m_00 = p->m_00;
            if (p->m_00 > r->m_08)
                r->m_08 = p->m_00;
            if (p->m_04 < r->m_04)
                r->m_04 = p->m_04;
            if (p->m_04 > r->m_0c)
                r->m_0c = p->m_04;
        }
    } else {
        r->m_00 = 0;
        r->m_08 = 0;
        r->m_04 = 0;
        r->m_0c = 0;
    }
}

// FUNCTION 0x005240e0
bool Polygon_00523d80::FUN_005240e0(const LongPoint_00523d00 *pt)
{
#if VERSION > 8
    int x = pt->m_00;
    int y = pt->m_04;
    int n = m_00;
    LongPoint_00523d00 *prev = &m_04[n - 1];
    bool prevAbove = prev->m_04 >= y;
    LongPoint_00523d00 *cur = m_04;
    bool inside = false;
    for (int i = n; i != 0; i--) {
#else
    LongPoint_00523d00 *cur = m_04;
    int x = pt->m_00;
    int y = pt->m_04;
    int n = m_00;
    LongPoint_00523d00 *prev = &cur[n - 1];
    bool prevAbove = prev->m_04 >= y;
    bool inside = false;
    for (; n != 0; n--) {
#endif
        bool above = cur->m_04 >= y;
        if (prevAbove != above) {
            bool pr = prev->m_00 >= x;
            if (pr == (cur->m_00 >= x)) {
                if (pr)
                    inside = !inside;
            } else if (cur->m_00 - (prev->m_00 - cur->m_00) * (cur->m_04 - y) / (prev->m_04 - cur->m_04) >= x) {
                inside = !inside;
            }
        }
        prevAbove = above;
        prev = cur;
        cur++;
    }
    return inside;
}

// FUNCTION 0x005241d0
bool Polygon_00523d80::FUN_005241d0(Stream_004c0630 *s)
{
    if (s->FUN_004c0e50(&m_00) == 0 && m_00 != 0) {
        if (m_04)
            delete[] m_04;
        m_04 = new LongPoint_00523d00[m_00];
        for (int i = 0; i < m_00; i++) {
            if (s->FUN_004c0d80() != 0)
                break;
            m_04[i].FUN_00523d00(s);
        }
    }
    return s->FUN_004c0d80() == 0;
}

// FUNCTION 0x00524280
bool Polygon_00523d80::FUN_00524280(Stream_004c0630 *s)
{
    if (s->FUN_004c07a0(m_00) == 0) {
        for (int i = 0; i < m_00; i++) {
            if (s->FUN_004c0630() != 0)
                break;
            m_04[i].FUN_00523d40(s);
        }
    }
    return s->FUN_004c0630() == 0;
}
#if VERSION > 8

inline LongPoint_00523d00::LongPoint_00523d00() {}
#endif
