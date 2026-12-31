// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// Object obj228 of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <stdlib.h>

// A rectangle: left, top, right, bottom.
struct Class_Rect {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

void __cdecl FUN_004d6470(Class_Rect *r);
#if AUTOMENU_10
// Copies n bytes (assembly).
void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);
#endif

// Two lists of 16-byte rectangles (a front and a back list), each with a count, and the rectangle the
// object covers with its position (not identified yet; named after its first function).
#if VERSION > 8
static
#endif
int __cdecl FUN_004d5a50(const Class_Rect *a, const Class_Rect *b, Class_Rect *out);

class Class_004d4f40 {
public:
    Class_004d4f40();
    Class_004d4f40(int l, int t, int r, int b);
    Class_004d4f40(const Class_004d4f40 &o);
    void FUN_004d4e30(int l, int t, int r, int b);
    void FUN_004d51b0();
    void FUN_004d51e0(int n);
    void FUN_004d5230();
    void FUN_004d5240(int l, int t, int r, int b);
    void FUN_004d5260(const Class_Rect *rc);
    void FUN_004d52a0(int x, int y);
    void FUN_004d54f0(int a);
    void FUN_004d52e0(int idx, int list);
    void FUN_004d5380(int list, int dx, int dy);
    void FUN_004d5470(const Class_Rect *rc, int list);
    void FUN_004d5500(const Class_Rect *rc, int list);
    void FUN_004d5fc0(const Class_004d4f40 *o, int list, int arg);
    void FUN_004d6030(int idx, int list);
    void FUN_004d6180(const Class_Rect *rc, int arg);
    void FUN_004d6080(const Class_Rect *rc, int list);
    void FUN_004d6200(const Class_004d4f40 *o, int list);
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    Class_Rect m_14;
    Class_Rect m_24;
    int m_34[2];
    Class_Rect *m_3c[2];
};

// A second class with the same layout, built the same way (not identified yet).
class Class_004d4fe0 {
public:
    Class_004d4fe0(int l, int t, int r, int b);
    void FUN_004d5280(const Class_Rect *rc);
#if VERSION > 8
    void Resize(int n) { ((Class_004d4f40 *)this)->FUN_004d51e0(n); }
#else
    void Resize(int n)
    {
        for (int i = 0; i < 2; i++) {
            if (m_3c[i])
                free(m_3c[i]);
            m_3c[i] = (Class_Rect *)malloc(n * sizeof(Class_Rect));
        }
        m_10 = n;
    }
#endif
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    Class_Rect m_14;
    Class_Rect m_24;
    int m_34[2];
    Class_Rect *m_3c[2];
};

#if VERSION > 8
// FUNCTION v1522 0x00687600
static
int __cdecl FUN_004d5a50(const Class_Rect *a, const Class_Rect *b, Class_Rect *out)
{
    int n = 0;
    if (a->m_04 < b->m_0c && a->m_0c > b->m_04 && a->m_00 < b->m_08 && a->m_08 > b->m_00) {
        int code, bit;      // (FITTED: the program has no copy of the older versions' SideBit)
        if (a->m_00 > b->m_00) code = 1; else code = 0;
        if (a->m_08 < b->m_08) bit = 2; else bit = 0;
        code |= bit;
        if (a->m_04 > b->m_04) bit = 4; else bit = 0;
        code |= bit;
        if (a->m_0c < b->m_0c) bit = 8; else bit = 0;
        code |= bit;
        switch (code) {
        case 1:
            out[0] = *b; out[0].m_08 = a->m_00;
            n = 1;
            break;
        case 4:
            out[0] = *b; out[0].m_0c = a->m_04;
            n = 1;
            break;
        case 2:
            out[0] = *b; out[0].m_00 = a->m_08;
            n = 1;
            break;
        case 8:
            out[0] = *b; out[0].m_04 = a->m_0c;
            n = 1;
            break;
        case 5:
            out[0] = *b; out[0].m_0c = a->m_04;
            out[1] = *b; out[1].m_04 = a->m_04; out[1].m_08 = a->m_00;
            n = 2;
            break;
        case 3:
            out[0] = *b; out[0].m_08 = a->m_00;
            out[1] = *b; out[1].m_00 = a->m_08;
            n = 2;
            break;
        case 7:
            out[0] = *b; out[0].m_0c = a->m_04;
            out[1] = *b; out[1].m_04 = a->m_04; out[1].m_08 = a->m_00;
            out[2] = *b; out[2].m_04 = a->m_04; out[2].m_00 = a->m_08;
            n = 3;
            break;
        case 9:
            out[0] = *b; out[0].m_04 = a->m_0c;
            out[1] = *b; out[1].m_0c = a->m_0c; out[1].m_08 = a->m_00;
            n = 2;
            break;
        case 11:
            out[0] = *b; out[0].m_04 = a->m_0c;
            out[1] = *b; out[1].m_0c = a->m_0c; out[1].m_08 = a->m_00;
            out[2] = *b; out[2].m_0c = a->m_0c; out[2].m_00 = a->m_08;
            n = 3;
            break;
        case 6:
            out[0] = *b; out[0].m_0c = a->m_04;
            out[1] = *b; out[1].m_04 = a->m_04; out[1].m_00 = a->m_08;
            n = 2;
            break;
        case 10:
            out[0] = *b; out[0].m_04 = a->m_0c;
            out[1] = *b; out[1].m_0c = a->m_0c; out[1].m_00 = a->m_08;
            n = 2;
            break;
        case 12:
            out[0] = *b; out[0].m_0c = a->m_04;
            out[1] = *b; out[1].m_04 = a->m_0c;
            n = 2;
            break;
        case 13:
            out[0] = *b; out[0].m_0c = a->m_04;
            out[1].m_00 = b->m_00; out[1].m_04 = a->m_04; out[1].m_0c = a->m_0c;
            out[1].m_08 = a->m_00;
            out[2] = *b; out[2].m_04 = a->m_0c;
            n = 3;
            break;
        case 14:
            out[0] = *b; out[0].m_0c = a->m_04;
            out[1].m_00 = a->m_08; out[1].m_04 = a->m_04; out[1].m_0c = a->m_0c;
            out[1].m_08 = b->m_08;
            out[2] = *b; out[2].m_04 = a->m_0c;
            n = 3;
            break;
        case 15:
            out[0] = *b; out[0].m_0c = a->m_04;
            out[1].m_00 = b->m_00; out[1].m_04 = a->m_04; out[1].m_0c = a->m_0c; out[1].m_08 = a->m_00;
            out[2].m_00 = a->m_08; out[2].m_04 = a->m_04; out[2].m_0c = a->m_0c; out[2].m_08 = b->m_08;
            out[3] = *b; out[3].m_04 = a->m_0c;
            n = 4;
            break;
        case 0:
            out[0].m_00 = 0; out[0].m_04 = 0; out[0].m_0c = 0; out[0].m_08 = 0;
            n = 1;
            break;
        }
    }
    return n;
}
#endif

// FUNCTION 0x004d4e30
void Class_004d4f40::FUN_004d4e30(int l, int t, int r, int b)
{
    FUN_004d51e0(50);
    m_08 = 1;
    FUN_004d5230();
    FUN_004d5240(l, t, r, b);
    m_04 = 0;
    m_00 = 0;
    m_24.m_04 = 0;
    m_24.m_0c = m_14.m_0c - m_14.m_04;
    m_24.m_00 = 0;
    m_24.m_08 = m_14.m_08 - m_14.m_00;
}

// FUNCTION 0x004d4ec0
Class_004d4f40::Class_004d4f40()
{
    for (int i = 0; i < 2; i++)
        m_3c[i] = 0;
    FUN_004d51e0(50);
    m_08 = 1;
    FUN_004d5230();
    FUN_004d5240(0, 0, 0, 0);
    m_04 = 0;
    m_00 = 0;
    m_24.m_04 = 0;
    m_24.m_0c = m_14.m_0c - m_14.m_04;
    m_24.m_00 = 0;
    m_24.m_08 = m_14.m_08 - m_14.m_00;
}
#if VERSION > 8
#if PROGRAM_OF_9 == 1

// (a small function of this program that nothing calls: its name is ours)
#endif
#endif

// FUNCTION 0x004d4f40
Class_004d4f40::Class_004d4f40(int l, int t, int r, int b)
{
    for (int i = 0; i < 2; i++)
        m_3c[i] = 0;
    FUN_004d51e0(50);
    m_08 = 1;
    FUN_004d5230();
    FUN_004d5240(l, t, r, b);
    m_04 = 0;
    m_00 = 0;
    m_24.m_04 = 0;
    m_24.m_0c = m_14.m_0c - m_14.m_04;
    m_24.m_00 = 0;
    m_24.m_08 = m_14.m_08 - m_14.m_00;
}

// FUNCTION 0x004d4fe0
Class_004d4fe0::Class_004d4fe0(int l, int t, int r, int b)
{
    for (int i = 0; i < 2; i++)
        m_3c[i] = 0;
#if VERSION > 8
    ((Class_004d4f40 *)this)->FUN_004d51e0(50);
    m_08 = 1;
    ((Class_004d4f40 *)this)->FUN_004d5230();
    ((Class_004d4f40 *)this)->FUN_004d5240(l, t, r, b);
#else
    Resize(50);
    m_08 = 1;
    for (int j = 0; j < 2; j++)
        m_34[j] = 0;
    m_14.m_04 = t;
    m_14.m_00 = l;
    m_14.m_0c = b;
    m_14.m_08 = r;
#endif
    m_04 = 0;
    m_00 = 0;
    m_24.m_04 = 0;
    m_24.m_0c = m_14.m_0c - m_14.m_04;
    m_24.m_00 = 0;
    m_24.m_08 = m_14.m_08 - m_14.m_00;
}

// FUNCTION 0x004d5080
Class_004d4f40::Class_004d4f40(const Class_004d4f40 &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_14 = o.m_14;
    m_24 = o.m_24;
    int i;
    for (i = 0; i < 2; i++)
        m_3c[i] = 0;
    FUN_004d51e0(o.m_10);
    for (i = 0; i < 2; i++) {
        m_34[i] = o.m_34[i];
        unsigned k = m_34[i];
        while (k-- != 0)
            m_3c[i][k] = o.m_3c[i][k];
    }
}

// FUNCTION 0x004d51b0
void Class_004d4f40::FUN_004d51b0()
{
    for (int i = 0; i < 2; i++) {
        if (m_3c[i])
            free(m_3c[i]);
        m_3c[i] = 0;
    }
}

// FUNCTION 0x004d51e0
void Class_004d4f40::FUN_004d51e0(int n)
{
    for (int i = 0; i < 2; i++) {
        if (m_3c[i])
            free(m_3c[i]);
        m_3c[i] = (Class_Rect *)malloc(n * sizeof(Class_Rect));
    }
    m_10 = n;
}

// FUNCTION 0x004d5230
void Class_004d4f40::FUN_004d5230()
{
#if VERSION > 8
    if (0) FUN_004d5240(0, 0, 0, 0);         // (FITTED: no code; the order of the functions)
#endif
    for (int i = 0; i < 2; i++)
        m_34[i] = 0;
}

// FUNCTION 0x004d5240
void Class_004d4f40::FUN_004d5240(int l, int t, int r, int b)
{
    m_14.m_04 = t;
    m_14.m_00 = l;
    m_14.m_0c = b;
    m_14.m_08 = r;
#if VERSION > 7
    m_24.m_04 = m_04;
    m_24.m_0c = m_14.m_0c - m_14.m_04 + m_04;
    m_24.m_00 = m_00;
    m_24.m_08 = m_14.m_08 - m_14.m_00 + m_00;
#endif
}

// FUNCTION 0x004d5260
void Class_004d4f40::FUN_004d5260(const Class_Rect *rc)
{
    m_14 = *rc;
#if VERSION > 7
    m_24.m_04 = m_04;
    m_24.m_0c = m_14.m_0c - m_14.m_04 + m_04;
    m_24.m_00 = m_00;
    m_24.m_08 = m_14.m_08 - m_14.m_00 + m_00;
#endif
}

// FUNCTION 0x004d5280
void Class_004d4fe0::FUN_004d5280(const Class_Rect *rc)
{
    m_14 = *rc;
#if VERSION > 7
    m_24.m_04 = m_04;
    m_24.m_0c = m_14.m_0c - m_14.m_04 + m_04;
    m_24.m_00 = m_00;
    m_24.m_08 = m_14.m_08 - m_14.m_00 + m_00;
#endif
}

// FUNCTION 0x004d52a0
void Class_004d4f40::FUN_004d52a0(int x, int y)
{
    m_04 = y;
    m_00 = x;
    m_24.m_04 = y;
    m_24.m_0c = m_14.m_0c - m_14.m_04 + y;
    m_24.m_00 = x;
    m_24.m_08 = m_14.m_08 - m_14.m_00 + x;
}

// FUNCTION 0x004d52e0
void Class_004d4f40::FUN_004d52e0(int idx, int list)
{
#if VERSION > 8
    if (0) FUN_004d5380(0, 0, 0);         // (FITTED: no code; the order of the functions)
#endif
#if VERSION > 8
    Class_Rect c = m_3c[list][idx];
#else
    Class_Rect *p = &m_3c[list][idx];
    Class_Rect c = *p;
#endif
    if (c.m_04 < m_14.m_04)
        c.m_04 = m_14.m_04;
    if (c.m_0c > m_14.m_0c)
        c.m_0c = m_14.m_0c;
    if (c.m_00 < m_14.m_00)
        c.m_00 = m_14.m_00;
    if (c.m_08 > m_14.m_08)
        c.m_08 = m_14.m_08;
    if (c.m_08 > c.m_00 && c.m_0c > c.m_04)
        FUN_004d6470(&c);
    else
        FUN_004d6470(0);
}

// FUNCTION 0x004d5380
void Class_004d4f40::FUN_004d5380(int list, int dx, int dy)
{
    int i = 0;
    while (i < m_34[list]) {
        Class_Rect *p = &m_3c[list][i];
        p->m_04 += dy;
        p->m_0c += dy;
        p->m_00 += dx;
        p->m_08 += dx;
        if (m_14.m_08 < p->m_00 || m_14.m_00 > p->m_08 || m_14.m_0c < p->m_04 || m_14.m_04 > p->m_0c) {
            int n = --m_34[list];
            if (n > 0)
                *p = m_3c[list][n];
        } else {
            if (p->m_04 < m_14.m_04)
                p->m_04 = m_14.m_04;
            if (p->m_0c > m_14.m_0c)
                p->m_0c = m_14.m_0c;
            if (p->m_00 < m_14.m_00)
                p->m_00 = m_14.m_00;
            if (p->m_08 > m_14.m_08)
                p->m_08 = m_14.m_08;
            i++;
        }
    }
}

// FUNCTION 0x004d5470
void Class_004d4f40::FUN_004d5470(const Class_Rect *rc, int arg)
{
    Class_Rect c;
    if (rc == 0)
        c = m_24;
    else
        c = *rc;
    if (m_24.m_08 >= c.m_00 && m_24.m_00 <= c.m_08 && m_24.m_0c >= c.m_04 && m_24.m_04 <= c.m_0c) {
        int d = m_14.m_04 - m_04;
        c.m_04 += d;
        c.m_0c += d;
        d = m_14.m_00 - m_00;
        c.m_00 += d;
        c.m_08 += d;
        FUN_004d5500(&c, arg);
    }
}

// FUNCTION v1522 0x00687d90
// FUNCTION 0x004d54f0
void Class_004d4f40::FUN_004d54f0(int a)
{
}

static inline int Within(int v, int lo, int hi)
{
    return v >= lo && v <= hi;
}

#if VERSION > 8
// FUNCTION v1522 0x00687da0
void Class_004d4f40::FUN_004d6030(int idx, int list)
{
    if (idx >= 0) {
        int n = m_34[list];
        if (idx < n) {
            n--;
            m_34[list] = n;
            if (0 < n) {
                Class_Rect *rects = m_3c[list];
                Class_Rect *last = &rects[n];
                Class_Rect *dst = &rects[idx];
                *dst = *last;
            }
        }
    }
}
#endif

#if VERSION > 8
#if PROGRAM_OF_9 != 1
// FUNCTION v1522 0x00687df0
#endif
__declspec(noinline) inline bool Inside_v1522(const Class_Rect *r, int x, int y)    // LIKELY: its name is ours; out of a header: its callers do not know the registers it leaves alone
{
    if (x >= r->m_00 && x <= r->m_08 && y >= r->m_04 && y <= r->m_0c)
        return true;
    return false;
}
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00687e30 {
    void Set(int v);
    char m_00[0x8];
    int m_08;
};
#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00687e20 {
    int Get() const;
    char m_00[0x8];
    int m_08;
};
// FUNCTION v1522 0x00687e20
int Part_v1522_00687e20::Get() const
{
    return m_08;
}
#endif

// FUNCTION v1522 0x00687e30
void Part_v1522_00687e30::Set(int v)
{
    m_08 = v;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0052afd0 {
    struct Cell { int m_00, m_04, m_08, m_0c; };
    Cell *At(int n, int list);
    char m_00[0x3c];
    Cell *m_3c[1];
};
// FUNCTION v902 0x0052afd0
Part_v902_0052afd0::Cell *Part_v902_0052afd0::At(int n, int list)
{
    return &m_3c[list][n];
}
#endif
#if VERSION > 8
#if PROGRAM_OF_9 == 1
// (small functions of this program that nothing calls: their names are ours)
struct Part_v901_00489a30 {
    int At(int i) const;
    char m_00_[0x34];
    int m_34[2];
};
// FUNCTION v901 0x00489a30
int Part_v901_00489a30::At(int i) const
{
    return m_34[i];
}

struct Four_v901 {
    int a, b, c, d;
};
struct Part_v901_00489a40 {
    void Get(int i, int k, Four_v901 *r) const;
    char m_00_[0x3c];
    Four_v901 *m_3c[2];
};
// FUNCTION v901 0x00489a40
void Part_v901_00489a40::Get(int i, int k, Four_v901 *r) const
{
    *r = m_3c[k][i];
}

struct Part_v901_00489a70 {
    Four_v901 *At(int i, int k) const;
    char m_00_[0x3c];
    Four_v901 *m_3c[2];
};
// FUNCTION v901 0x00489a70
Four_v901 *Part_v901_00489a70::At(int i, int k) const
{
    return &m_3c[k][i];
}
#endif
#endif
#endif

// FUNCTION 0x004d5500
void Class_004d4f40::FUN_004d5500(const Class_Rect *rc, int list)
{
#if VERSION > 8
    if (0) Class_004d4f40 copy(*this);         // (FITTED: no code; the order of the functions)
#endif
    Class_Rect c = *rc;
    if (c.m_04 < m_14.m_04)
        c.m_04 = m_14.m_04;
    if (c.m_0c > m_14.m_0c)
        c.m_0c = m_14.m_0c;
    if (c.m_00 < m_14.m_00)
        c.m_00 = m_14.m_00;
    if (c.m_08 > m_14.m_08)
        c.m_08 = m_14.m_08;
    if (c.m_08 <= c.m_00 || c.m_0c <= c.m_04)
        return;
    if (m_34[list] == 0) {
        m_3c[list][0] = c;
        m_34[list]++;
        return;
    }
    if (m_34[list] == m_10) {
        m_34[list] = 1;
        m_3c[list][0].m_04 = m_14.m_04;
        m_3c[list][0].m_00 = m_14.m_00;
        m_3c[list][0].m_0c = m_14.m_0c;
        m_3c[list][0].m_08 = m_14.m_08;
        return;
    }
    if (m_08 == 1) {
#if AUTOMENU_10
        Class_Rect q;
#endif
        Class_Rect *p = m_3c[list];
        int i = 0;
        while (i < m_34[list]) {
#if AUTOMENU_10
            FUN_004d2eeb(p, &q, sizeof(q));
            q = *p;
#else
            Class_Rect q = *p;
#endif
            if (q.m_08 >= c.m_00 && q.m_00 <= c.m_08 && q.m_0c >= c.m_04 && q.m_04 <= c.m_0c) {
                int h, w;
                if (q.m_04 > c.m_04)
                    h = q.m_0c < c.m_0c ? q.m_0c - q.m_04 : c.m_0c - q.m_04;
                else
                    h = q.m_0c < c.m_0c ? q.m_0c - c.m_04 : c.m_0c - c.m_04;
                if (q.m_00 > c.m_00)
                    w = q.m_08 < c.m_08 ? q.m_08 - q.m_00 : c.m_08 - q.m_00;
                else
#if VERSION > 8
                    w = q.m_08 < c.m_08 ? q.m_08 - c.m_00 : c.m_08 - c.m_00;
#else
                    w = (q.m_08 < c.m_08 ? q.m_08 : c.m_08) - c.m_00;
#endif
                int area = w * h;
                if (area >= (q.m_0c - q.m_04) * (q.m_08 - q.m_00) / 2 ||
                    area >= (c.m_08 - c.m_00) * (c.m_0c - c.m_04) / 2) {
                    if (c.m_04 > q.m_04)
                        c.m_04 = q.m_04;
                    if (c.m_0c < q.m_0c)
                        c.m_0c = q.m_0c;
                    if (c.m_00 > q.m_00)
                        c.m_00 = q.m_00;
                    if (c.m_08 < q.m_08)
                        c.m_08 = q.m_08;
                    m_34[list]--;
                    if (m_34[list] > 0)
#if AUTOMENU_10
                        FUN_004d2eeb(&m_3c[list][m_34[list]], p, sizeof(*p));
#else
                        *p = m_3c[list][m_34[list]];
#endif
                    FUN_004d5500(&c, list);
                    i = 0;
                    break;
                }
#if VERSION > 8
                int covered = 0;
                bool top = Inside_v1522(&q, c.m_00, c.m_04);
                bool bottom;
                if (top && Inside_v1522(&q, c.m_08, c.m_04)) {
                    c.m_04 = q.m_0c;
                    if (c.m_04 >= c.m_0c)
                        return;
                } else if (Inside_v1522(&q, c.m_08, c.m_04) && Inside_v1522(&q, c.m_08, c.m_0c)) {
                    c.m_08 = q.m_00;
                    if (c.m_08 <= c.m_00)
                        return;
                } else if ((bottom = Inside_v1522(&q, c.m_00, c.m_0c)) && Inside_v1522(&q, c.m_08, c.m_0c)) {
                    c.m_0c = q.m_04;
                    if (c.m_0c <= c.m_04)
                        return;
                } else if (top && bottom) {
                    c.m_00 = q.m_08;
                    if (c.m_00 >= c.m_08)
                        return;
                } else {
                    if (Inside_v1522(&c, q.m_00, q.m_04) && Inside_v1522(&c, q.m_08, q.m_04)) {
                        q.m_04 = c.m_0c;
                        if (q.m_04 >= q.m_0c)
                            covered = 1;
                    }
                    if (Inside_v1522(&c, q.m_08, q.m_04) && Inside_v1522(&c, q.m_08, q.m_0c)) {
                        q.m_08 = c.m_00;
                        if (q.m_08 <= q.m_00)
                            covered = 1;
                    }
                    if (Inside_v1522(&c, q.m_00, q.m_0c) && Inside_v1522(&c, q.m_08, q.m_0c)) {
                        q.m_0c = c.m_04;
                        if (q.m_0c <= q.m_04)
                            covered = 1;
                    }
                    if (Inside_v1522(&c, q.m_00, q.m_04) && Inside_v1522(&c, q.m_00, q.m_0c)) {
                        q.m_00 = c.m_08;
                        if (q.m_00 >= q.m_08)
                            covered = 1;
                    }
                }
                if (covered) {
                    m_34[list]--;
                    if (m_34[list] > 0)
                        *p = m_3c[list][m_34[list]];
                    continue;
                }
#else
                int covered = 0;
                if (Within(c.m_00, q.m_00, q.m_08) && Within(c.m_04, q.m_04, q.m_0c) &&
                    Within(c.m_08, q.m_00, q.m_08)) {
                    c.m_04 = q.m_0c;
                    if (c.m_04 >= c.m_0c)
                        return;
                } else if (Within(c.m_08, q.m_00, q.m_08) && Within(c.m_04, q.m_04, q.m_0c) &&
                           Within(c.m_0c, q.m_04, q.m_0c)) {
                    c.m_08 = q.m_00;
                    if (c.m_08 <= c.m_00)
                        return;
                } else if (Within(c.m_00, q.m_00, q.m_08) && Within(c.m_0c, q.m_04, q.m_0c) &&
                           Within(c.m_08, q.m_00, q.m_08)) {
                    c.m_0c = q.m_04;
                    if (c.m_0c <= c.m_04)
                        return;
                } else if (Within(c.m_00, q.m_00, q.m_08) && Within(c.m_04, q.m_04, q.m_0c) &&
                           Within(c.m_0c, q.m_04, q.m_0c)) {
                    c.m_00 = q.m_08;
                    if (c.m_00 >= c.m_08)
                        return;
                } else {
                    if (q.m_00 >= c.m_00 && q.m_04 >= c.m_04 && q.m_08 <= c.m_08) {
                        q.m_04 = c.m_0c;
                        if (q.m_04 >= q.m_0c)
                            covered = 1;
                    }
                    if (q.m_08 <= c.m_08 && q.m_04 >= c.m_04 && q.m_04 <= c.m_0c && q.m_0c <= c.m_0c) {
                        q.m_08 = c.m_00;
                        if (q.m_08 <= q.m_00)
                            covered = 1;
                    }
                    if (q.m_00 >= c.m_00 && q.m_0c <= c.m_0c && q.m_08 >= c.m_00 && q.m_08 <= c.m_08) {
                        q.m_0c = c.m_04;
                        if (q.m_04 >= q.m_0c)
                            covered = 1;
                    }
                    if (q.m_00 >= c.m_00 && q.m_04 >= c.m_04 && q.m_04 <= c.m_0c && q.m_0c >= c.m_04 &&
                        q.m_0c <= c.m_0c) {
                        q.m_00 = c.m_08;
                        if (q.m_00 >= q.m_08)
                            covered = 1;
                    }
                }
                if (covered) {
                    m_34[list]--;
                    if (m_34[list] > 0)
#if AUTOMENU_10
                        FUN_004d2eeb(&m_3c[list][m_34[list]], p, sizeof(*p));
#else
                        *p = m_3c[list][m_34[list]];
#endif
                    continue;
                }
#endif
            }
            i++;
            p++;
        }
        if (i < m_34[list])
            return;
#if VERSION >= V1_0_0_26
    } else if (m_08 == 2) {
        Class_Rect parts[4];
#else
    } else {
        Class_Rect parts[4];
        m_08 = 2;
#endif
        int i = 0;
        while (i < m_34[list]) {
            Class_Rect *r = &m_3c[list][i];
            int n = FUN_004d5a50(&c, r, parts);
            if (n != 0) {
                FUN_004d6030(i, list);
                while (n-- != 0) {
                    Class_Rect *p = &parts[n];
                    if (p->m_00 < p->m_08 && p->m_04 < p->m_0c)
                        FUN_004d5500(p, list);
                }
                i = 0;
            } else {
                i++;
            }
        }
    }
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    if (m_34[list] == m_10) {
        m_34[list] = 1;
        m_3c[list][0].m_04 = m_14.m_04;
        m_3c[list][0].m_00 = m_14.m_00;
        m_3c[list][0].m_0c = m_14.m_0c;
        m_3c[list][0].m_08 = m_14.m_08;
        return;
    }
#endif
#endif
    m_3c[list][m_34[list]] = c;
    m_34[list]++;
}

#if VERSION <= 8
// One side's bit of the code FUN_004d5a50 switches on.
inline int SideBit(bool on, int bit)
{
    if (on)
        return bit;
    return 0;
}

#endif
#if VERSION <= 8
// FUNCTION 0x004d5a50
#if VERSION > 8
static
#endif
int __cdecl FUN_004d5a50(const Class_Rect *a, const Class_Rect *b, Class_Rect *out)
{
    int n = 0;
    if (a->m_04 < b->m_0c && a->m_0c > b->m_04 && a->m_00 < b->m_08 && a->m_08 > b->m_00) {
#if VERSION > 7
        int code = SideBit(a->m_00 > b->m_00, 1);
        code |= SideBit(a->m_08 < b->m_08, 2);
        code |= SideBit(a->m_04 > b->m_04, 4);
#else
        int code = SideBit(a->m_00 >= b->m_00, 1);
        code |= SideBit(a->m_08 < b->m_08, 2);
        code |= SideBit(a->m_04 >= b->m_04, 4);
#endif
        code |= SideBit(a->m_0c < b->m_0c, 8);
        switch (code) {
        case 1:
            out[0] = *b; out[0].m_08 = a->m_00;
            n = 1;
            break;
        case 4:
            out[0] = *b; out[0].m_0c = a->m_04;
            n = 1;
            break;
        case 2:
            out[0] = *b; out[0].m_00 = a->m_08;
            n = 1;
            break;
        case 8:
            out[0] = *b; out[0].m_04 = a->m_0c;
            n = 1;
            break;
        case 5:
            out[0] = *b; out[0].m_0c = a->m_04;
            out[1] = *b; out[1].m_04 = a->m_04; out[1].m_08 = a->m_00;
            n = 2;
            break;
        case 3:
            out[0] = *b; out[0].m_08 = a->m_00;
            out[1] = *b; out[1].m_00 = a->m_08;
            n = 2;
            break;
        case 7:
            out[0] = *b; out[0].m_0c = a->m_04;
            out[1] = *b; out[1].m_04 = a->m_04; out[1].m_08 = a->m_00;
            out[2] = *b; out[2].m_04 = a->m_04; out[2].m_00 = a->m_08;
            n = 3;
            break;
        case 9:
            out[0] = *b; out[0].m_04 = a->m_0c;
            out[1] = *b; out[1].m_0c = a->m_0c; out[1].m_08 = a->m_00;
            n = 2;
            break;
        case 11:
            out[0] = *b; out[0].m_04 = a->m_0c;
            out[1] = *b; out[1].m_0c = a->m_0c; out[1].m_08 = a->m_00;
            out[2] = *b; out[2].m_0c = a->m_0c; out[2].m_00 = a->m_08;
            n = 3;
            break;
        case 6:
            out[0] = *b; out[0].m_0c = a->m_04;
            out[1] = *b; out[1].m_04 = a->m_04; out[1].m_00 = a->m_08;
            n = 2;
            break;
        case 10:
            out[0] = *b; out[0].m_04 = a->m_0c;
            out[1] = *b; out[1].m_0c = a->m_0c; out[1].m_00 = a->m_08;
            n = 2;
            break;
#if VERSION > 7
        case 12:
            out[0] = *b; out[0].m_0c = a->m_04;
            out[1] = *b; out[1].m_04 = a->m_0c;
            n = 2;
            break;
#endif
        case 13:
            out[0] = *b; out[0].m_0c = a->m_04;
            out[1].m_00 = b->m_00; out[1].m_04 = a->m_04; out[1].m_0c = a->m_0c;
            out[1].m_08 = a->m_00;
            out[2] = *b; out[2].m_04 = a->m_0c;
            n = 3;
            break;
        case 14:
            out[0] = *b; out[0].m_0c = a->m_04;
            out[1].m_00 = a->m_08; out[1].m_04 = a->m_04; out[1].m_0c = a->m_0c;
            out[1].m_08 = b->m_08;
            out[2] = *b; out[2].m_04 = a->m_0c;
            n = 3;
            break;
        case 15:
            out[0] = *b; out[0].m_0c = a->m_04;
            out[1].m_00 = b->m_00; out[1].m_04 = a->m_04; out[1].m_0c = a->m_0c; out[1].m_08 = a->m_00;
            out[2].m_00 = a->m_08; out[2].m_04 = a->m_04; out[2].m_0c = a->m_0c; out[2].m_08 = b->m_08;
            out[3] = *b; out[3].m_04 = a->m_0c;
            n = 4;
            break;
        case 0:
            out[0].m_00 = 0; out[0].m_04 = 0; out[0].m_0c = 0; out[0].m_08 = 0;
            n = 1;
            break;
        }
    }
    return n;
}
#endif

// FUNCTION 0x004d5fc0
void Class_004d4f40::FUN_004d5fc0(const Class_004d4f40 *o, int list, int arg)
{
    int n = o->m_34[list];
    if (n != 0) {
#if VERSION > 8
        while (n--) {
            Class_Rect r = o->m_3c[list][n];
            FUN_004d5500(&r, arg);
        }
#else
        int off = n << 4;
        do {
            off -= 16;
            Class_Rect r = *(Class_Rect *)((char *)o->m_3c[list] + off);
            FUN_004d5500(&r, arg);
            n--;
        } while (n != 0);
#endif
    }
}

#if VERSION <= 8
// FUNCTION 0x004d6030
void Class_004d4f40::FUN_004d6030(int idx, int list)
{
    if (idx >= 0) {
#if AUTOMENU_10
        if (idx < m_34[list]) {
            m_34[list]--;
            if (m_34[list] > 0)
                FUN_004d2eeb(&m_3c[list][m_34[list]], &m_3c[list][idx], sizeof(Class_Rect));
        }
#else
        int n = m_34[list];
        if (idx < n) {
            n--;
            m_34[list] = n;
            if (0 < n) {
                Class_Rect *rects = m_3c[list];
                Class_Rect *last = &rects[n];
                Class_Rect *dst = &rects[idx];
                *dst = *last;
            }
        }
#endif
    }
}
#endif

// FUNCTION 0x004d6080
void Class_004d4f40::FUN_004d6080(const Class_Rect *rc, int list)
{
    Class_Rect c = *rc;
    Class_Rect parts[4];
    if (m_34[list] == 0)
        return;
    int saved = m_08;
    m_08 = 2;
    int i = 0;
    while (i < m_34[list]) {
        Class_Rect *r = &m_3c[list][i];
        int n = FUN_004d5a50(&c, r, parts);
        if (n != 0) {
            if (i >= 0 && i < m_34[list]) {
                m_34[list]--;
                if (m_34[list] > 0)
                    m_3c[list][i] = m_3c[list][m_34[list]];
            }
            while (n-- != 0) {
                Class_Rect *p = &parts[n];
                if (p->m_00 < p->m_08 && p->m_04 < p->m_0c)
                    FUN_004d5500(p, list);
            }
            i = 0;
        } else {
            i++;
        }
    }
    m_08 = saved;
}

// FUNCTION 0x004d6180
void Class_004d4f40::FUN_004d6180(const Class_Rect *rc, int arg)
{
    Class_Rect c;
    if (rc == 0)
        c = m_24;
    else
        c = *rc;
    if (m_24.m_08 >= c.m_00 && m_24.m_00 <= c.m_08 && m_24.m_0c >= c.m_04 && m_24.m_04 <= c.m_0c) {
        int d = m_14.m_04 - m_04;
        c.m_04 += d;
        c.m_0c += d;
        d = m_14.m_00 - m_00;
        c.m_00 += d;
        c.m_08 += d;
        FUN_004d6080(&c, arg);
    }
}

// FUNCTION 0x004d6200
void Class_004d4f40::FUN_004d6200(const Class_004d4f40 *o, int list)
{
    unsigned n = o->m_34[list];
    while (n-- != 0)
        FUN_004d6180(&o->m_3c[list][n], list);
}
