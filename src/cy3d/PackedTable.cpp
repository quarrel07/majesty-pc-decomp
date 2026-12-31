// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj551 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
#include <iostream>
#include "common/angle.h"
#include <stdlib.h>

void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);
void __stdcall FUN_004d2e70(void *p, unsigned n, int c);

// A table of equal-size entries in one block: the offset of the first entry, the count, the size of an entry,
// the entry size again as it was made, and a spare.
struct Table_005f8a90 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};

// FUNCTION 0x005f8a60
void FUN_005f8a60(Table_005f8a90 *t)
{
    if (t != 0)
        t->m_04 = 0;
}

// FUNCTION 0x005f8a70
int FUN_005f8a70(Table_005f8a90 *t)
{
    if (t != 0)
        return t->m_08 * t->m_04 + t->m_00 + (int)t;
    return 0;
}

// FUNCTION 0x005f8a90
int FUN_005f8a90(Table_005f8a90 *t, int i)
{
    int r;
    if (t != 0) {
        if (i == -1)
            r = t->m_08 * t->m_04 + t->m_00 + (int)t;
        else if (i < t->m_04)
            r = t->m_08 * i + t->m_00 + (int)t;
        else
            r = 0;
    } else
        r = 0;
    return r;
}

// FUNCTION 0x005f8ad0
int *FUN_005f8ad0(Table_005f8a90 *t, int key)
{
    if (t != 0) {
        int i = 0;
        int *p = (int *)(t->m_00 + (int)t);
        for (; i < t->m_04; i++) {
            if (*p == key)
                return p;
            p = (int *)((int)p + t->m_08);
        }
    }
    return 0;
}

// FUNCTION 0x005f8b00
int FUN_005f8b00(Table_005f8a90 *t, int key)
{
    if (t != 0) {
        int i = 0;
        int *p = (int *)(t->m_00 + (int)t);
        for (; i < t->m_04; i++) {
            if (*p == key)
                return i;
            p = (int *)((int)p + t->m_08);
        }
    }
    return 0x7fffffff;
}

// FUNCTION 0x005f8b40
int FUN_005f8b40(int *p, int step)
{
    int n = 0;
    if (p != 0 && *p != 0) {
        do {
            p = (int *)((char *)p + step);
            n++;
        } while (*p != 0);
    }
    return n;
}

// FUNCTION 0x005f8b60
int FUN_005f8b60(Table_005f8a90 **pp, int idx, char *src, int stride, int n, int grow)
{
    Table_005f8a90 *t;
    if (pp == 0 || (t = *pp) == 0)
        return 0;
    if (n == -1)
        n = FUN_005f8b40((int *)src, t->m_08);
    if (n == 0)
        return 0;
    if (stride == 0)
        stride = t->m_08;
    int copy = stride <= t->m_08 ? stride : t->m_08;
    char *e = idx == -1 ? (char *)FUN_005f8a70(t) : (char *)FUN_005f8a90(t, idx);
    if (e == 0)
        return 0;
    if (t->m_04 + n > t->m_0c) {
        if (grow == 0)
            return 0;
        int blocks = (t->m_04 + n - t->m_0c) / grow;
        if (blocks * grow < t->m_04 + n - t->m_0c)
            blocks++;
        int extra = blocks * grow;
        int cap = t->m_0c + extra;
        int size = t->m_08;
        unsigned first = t->m_00;
        if (first < 0x14)
            first = 0x14;
        Table_005f8a90 *u = (Table_005f8a90 *)malloc(size * cap + first);
        if (u == 0)
            return 0;
        u->m_00 = first;
        u->m_08 = size;
        u->m_0c = cap;
        u->m_04 = 0;
        u->m_10 = 0;
        FUN_004d2eeb(t, u, t->m_04 * t->m_08 + t->m_00);
        free(t);
        *pp = u;
        t = u;
        t->m_0c += extra;
        e = idx == -1 ? (char *)FUN_005f8a70(t) : (char *)FUN_005f8a90(t, idx);
        if (e == 0)
            return 0;
    }
    if (idx != -1 && idx < t->m_04)
        FUN_004d2eeb(e, e + t->m_08 * n, (t->m_04 - idx) * t->m_08);
    for (int i = 0; i < n; i++) {
        FUN_004d2e70(e, t->m_08, 0);
        FUN_004d2eeb(src, e, copy);
        src += stride;
        e += t->m_08;
    }
    t->m_04 += n;
    return 1;
}

// FUNCTION 0x005f8d60
int FUN_005f8d60(Table_005f8a90 *t, int i, int n)
{
    if (t != 0 && n != 0 && i != -1) {
        int count = t->m_04;
        if (i < count) {
            int size = t->m_08;
            int e = size * i + t->m_00 + (int)t;
            if (e != 0) {
                if (i + n > count)
                    n = count - i;
                FUN_004d2eeb((void *)(size * n + e), (void *)e, ((count - i) - n) * size);
                t->m_04 = t->m_04 - n;
                return 1;
            }
        }
    }
    return 0;
}

// FUNCTION 0x005f8dd0
void FUN_005f8dd0(Table_005f8a90 *t, int first, int size, int made)
{
    t->m_00 = first;
    t->m_08 = size;
    t->m_0c = made;
    t->m_04 = 0;
    t->m_10 = 0;
}

// FUNCTION 0x005f8e00
Table_005f8a90 *FUN_005f8e00(unsigned first, unsigned size, unsigned count)
{
    if (first < 0x14)
        first = 0x14;
    Table_005f8a90 *t = (Table_005f8a90 *)malloc(size * count + first);
    if (t != 0) {
        t->m_00 = first;
        t->m_08 = size;
        t->m_0c = count;
        t->m_04 = 0;
        t->m_10 = 0;
    }
    return t;
}
