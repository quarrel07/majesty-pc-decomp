// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj550 of the link (config/1.0.0.4/sources.tsv): doubly linked list helpers.
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free

#include <iostream>
#include "common/angle.h"
#include <stdlib.h>

struct Node_005f87c0 {
    Node_005f87c0 *m_00;
    Node_005f87c0 *m_04;
    int m_08;
};

struct List_005f87c0 {
    Node_005f87c0 *m_00;
    Node_005f87c0 *m_04;
};

void __stdcall FUN_004d2e70(void *p, int a, int b);

// FUNCTION 0x005f87c0
void FUN_005f87c0(List_005f87c0 *list, Node_005f87c0 *n, Node_005f87c0 *pos)
{
    if (pos == 0) {
        if (list->m_04 == 0) {
            list->m_00 = n;
            list->m_04 = n;
            n->m_00 = 0;
            n->m_04 = 0;
            return;
        }
        list->m_04->m_04 = n;
        n->m_00 = list->m_04;
        n->m_04 = 0;
        list->m_04 = n;
        return;
    }
    n->m_04 = pos;
    Node_005f87c0 *t = pos->m_00;
    if (t)
        t->m_04 = n;
    pos->m_00 = n;
    n->m_00 = t;
    if (list->m_00 == pos)
        list->m_00 = n;
}

// FUNCTION 0x005f8820
void FUN_005f8820(List_005f87c0 *list, Node_005f87c0 *n)
{
    if (n->m_04 != 0) {
        n->m_04->m_00 = n->m_00;
        if (n->m_04->m_00 == 0)
            list->m_00 = n->m_04;
    } else {
        list->m_04 = n->m_00;
    }
    if (n->m_00 != 0) {
        n->m_00->m_04 = n->m_04;
        if (n->m_00->m_04 == 0)
            list->m_04 = n->m_00;
    } else {
        list->m_00 = n->m_04;
    }
    n->m_04 = 0;
    n->m_00 = 0;
}

// FUNCTION 0x005f8880
void FUN_005f8880(List_005f87c0 *list, int n)
{
    Node_005f87c0 *p = list->m_00;
    while (p != 0 && n-- > 0)
        p = p->m_04;
}

// FUNCTION 0x005f88a0
int FUN_005f88a0(List_005f87c0 *list, Node_005f87c0 *n)
{
    Node_005f87c0 *p = list->m_00;
    int i = 0;
    for (; p != 0 && p != n; p = p->m_04)
        i++;
    if (p != 0)
        return i;
    return -1;
}

// FUNCTION 0x005f88d0
void FUN_005f88d0(List_005f87c0 *list, int v)
{
    Node_005f87c0 *p = list->m_00;
    while (p != 0 && p->m_08 != v)
        p = p->m_04;
}

// FUNCTION 0x005f88f0
int FUN_005f88f0(List_005f87c0 *list)
{
    int n = 0;
    for (Node_005f87c0 *p = list->m_00; p != 0; p = p->m_04)
        n++;
    return n;
}

// FUNCTION 0x005f8910
int FUN_005f8910(List_005f87c0 *list)
{
    if (list != 0) {
        Node_005f87c0 *n = list->m_00;
        while (n != 0) {
            if (n->m_04 != 0) {
                n->m_04->m_00 = n->m_00;
                if (n->m_04->m_00 == 0)
                    list->m_00 = n->m_04;
            } else {
                list->m_04 = n->m_00;
            }
            if (n->m_00 != 0) {
                n->m_00->m_04 = n->m_04;
                if (n->m_00->m_04 == 0)
                    list->m_04 = n->m_00;
            } else {
                list->m_00 = n->m_04;
            }
            n->m_04 = 0;
            n->m_00 = 0;
            free(n);
            n = list->m_00;
        }
        free(list);
    }
    return 1;
}

// FUNCTION 0x005f8990
void FUN_005f8990(Node_005f87c0 *n, int v)
{
    FUN_004d2e70(n, 0xc, 0);
    n->m_08 = v;
}

// FUNCTION 0x005f89b0
void *FUN_005f89b0(int v, int extra)
{
    Node_005f87c0 *n = (Node_005f87c0 *)malloc(extra + 0xc);
    if (n) {
        FUN_004d2e70(n, 0xc, 0);
        n->m_08 = v;
    }
    return n;
}
