// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj300 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004d2eeb ?FUN_004d2eeb@@YGXPAX0I@Z

#include <iostream>
#include "common/angle.h"

// A rectangle: left, top, right, bottom.
struct Rect_0050a010 {
    int m_00, m_04, m_08, m_0c;
};

void __stdcall FUN_004d2eeb(void *src, void *dst, unsigned size);
extern "C" void __cdecl FUN_004d6470(Rect_0050a010 *r);

// The clip rectangle and the lists of dirty rectangles (two layers of 20).
struct Point_0050a040 {
    int m_00, m_04;
};
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
Rect_0050a010 g_00697c58;
Point_0050a040 gAGZ_00697c80;
Point_0050a040 gHY_00697c78;
Rect_0050a010 gHZY_00697c88[2][20];
int gC_00697f08[2];
int gHZY_00697c70;
int gAYY_00697c6c;
#else
Rect_0050a010 g_00697c58;
int gAYY_00697c6c;
int gHZY_00697c70;
Point_0050a040 gHY_00697c78;
Point_0050a040 gAGZ_00697c80;
Rect_0050a010 gHZY_00697c88[2][20];
int gC_00697f08[2];
#endif

// FUNCTION 0x0050a010
void __cdecl FUN_0050a010(int a, int b, int c, int d)
{
    g_00697c58.m_04 = b;
    g_00697c58.m_00 = a;
    g_00697c58.m_0c = d;
    g_00697c58.m_08 = c;
}

// FUNCTION 0x0050a040
void __cdecl FUN_0050a040(int a, int b)
{
    gHZY_00697c70 = b;
    gAYY_00697c6c = a;
    gHY_00697c78.m_04 = b;
#if VERSION > 8
    gAGZ_00697c80.m_04 = b + g_00697c58.m_0c - g_00697c58.m_04;
    gHY_00697c78.m_00 = a;
#else
    gHY_00697c78.m_00 = a;
    gAGZ_00697c80.m_04 = b + g_00697c58.m_0c - g_00697c58.m_04;
#endif
    gAGZ_00697c80.m_00 = a + g_00697c58.m_08 - g_00697c58.m_00;
}

// FUNCTION 0x0050a090
void __cdecl FUN_0050a090(int layer)
{
    gC_00697f08[layer] = 0;
}

// FUNCTION 0x0050a0a0
int __cdecl FUN_0050a0a0(int layer)
{
    return gC_00697f08[layer];
}

// FUNCTION 0x0050a0b0
void __cdecl FUN_0050a0b0(int index, int layer, Rect_0050a010 *out)
{
    FUN_004d2eeb(&gHZY_00697c88[layer][index], out, 0x10);
}

// FUNCTION 0x0050a0e0
void __cdecl FUN_0050a0e0(int index, int layer)
{
    Rect_0050a010 r;
    FUN_004d2eeb(&gHZY_00697c88[layer][index], &r, 0x10);
    if (g_00697c58.m_08 >= r.m_00 && g_00697c58.m_00 <= r.m_08 && g_00697c58.m_0c >= r.m_04 && g_00697c58.m_04 <= r.m_0c) {
        r.m_00 &= 0xfffc;
        if ((r.m_08 & 3) != 0)
            r.m_08 = (r.m_08 & 0xfffc) + 4;
        if (r.m_04 < g_00697c58.m_04)
            r.m_04 = g_00697c58.m_04;
        if (r.m_0c > g_00697c58.m_0c)
            r.m_0c = g_00697c58.m_0c;
        if (r.m_00 < g_00697c58.m_00)
            r.m_00 = g_00697c58.m_00;
        if (r.m_08 > g_00697c58.m_08)
            r.m_08 = g_00697c58.m_08;
        FUN_004d6470(&r);
        return;
    }
    FUN_004d6470(0);
}

// FUNCTION 0x0050a1b0
void __cdecl FUN_0050a1b0(int layer, int dx, int dy)
{
    short i = 0;
    while (i < gC_00697f08[layer]) {
        Rect_0050a010 *r = &gHZY_00697c88[layer][i];
        r->m_04 += dy;
        r->m_0c += dy;
        r->m_00 += dx;
        r->m_08 += dx;
        if (g_00697c58.m_08 < r->m_00 || g_00697c58.m_00 > r->m_08 || g_00697c58.m_0c < r->m_04 || g_00697c58.m_04 > r->m_0c) {
            if (--gC_00697f08[layer] > 0)
                FUN_004d2eeb(&gHZY_00697c88[layer][gC_00697f08[layer]], r, 0x10);
        } else {
            if (r->m_04 < g_00697c58.m_04)
                r->m_04 = g_00697c58.m_04;
            if (r->m_0c > g_00697c58.m_0c)
                r->m_0c = g_00697c58.m_0c;
            if (r->m_00 < g_00697c58.m_00)
                r->m_00 = g_00697c58.m_00;
            if (r->m_08 > g_00697c58.m_08)
                r->m_08 = g_00697c58.m_08;
            i++;
        }
    }
}

#if VERSION > 8
// Written out: a helper would leave its own copy in the object, which the program does not have.
#define Set(r, l, t, rt, b) ((r).m_00 = (l), (r).m_04 = (t), (r).m_08 = (rt), (r).m_0c = (b))
#else
inline void Set(Rect_0050a010 &r, int l, int t, int rt, int b)
{
    r.m_00 = l;
    r.m_04 = t;
    r.m_08 = rt;
    r.m_0c = b;
}
#endif

inline void Offset(Rect_0050a010 &r, int dx, int dy)
{
    r.m_00 += dx;
    r.m_04 += dy;
    r.m_0c += dy;
    r.m_08 += dx;
}

#if VERSION > 8
// Whether a point lies in a rectangle: one function for this list and the pictures' (DirtyRects.cpp).
struct Class_Rect {
    int m_00, m_04, m_08, m_0c;
};
#if PROGRAM_OF_9 == 1
// FUNCTION v901 0x00472d00
#endif
inline bool Inside_v1522(const Class_Rect *r, int x, int y)
{
    if (x >= r->m_00 && x <= r->m_08 && y >= r->m_04 && y <= r->m_0c)
        return true;
    return false;
}
#define InRect(r, x, y) Inside_v1522((const Class_Rect *)&(r), x, y)
#else
inline int InRect(const Rect_0050a010 &r, int x, int y)
{
    return x >= r.m_00 && x <= r.m_08 && y >= r.m_04 && y <= r.m_0c;
}
#endif

// FUNCTION 0x0050a2d0
void __cdecl FUN_0050a2d0(Rect_0050a010 *in, int layer)
{
    Rect_0050a010 box;
    Rect_0050a010 r;
    if (in == 0) {
        Set(box, gHY_00697c78.m_00, gHY_00697c78.m_04, gAGZ_00697c80.m_00, gAGZ_00697c80.m_04);
    } else {
        FUN_004d2eeb(in, &box, 0x10);
    }
    if (gAGZ_00697c80.m_00 >= box.m_00 && gHY_00697c78.m_00 <= box.m_08 && gAGZ_00697c80.m_04 >= box.m_04 && gHY_00697c78.m_04 <= box.m_0c) {
        box.m_04 += g_00697c58.m_04 - gHZY_00697c70;
        box.m_0c += g_00697c58.m_04 - gHZY_00697c70;
        box.m_00 += g_00697c58.m_00 - gAYY_00697c6c;
        box.m_08 += g_00697c58.m_00 - gAYY_00697c6c;
        if (box.m_04 < g_00697c58.m_04)
            box.m_04 = g_00697c58.m_04;
        if (box.m_0c > g_00697c58.m_0c)
            box.m_0c = g_00697c58.m_0c;
        if (box.m_00 < g_00697c58.m_00)
            box.m_00 = g_00697c58.m_00;
        if (box.m_08 > g_00697c58.m_08)
            box.m_08 = g_00697c58.m_08;
        if (gC_00697f08[layer] == 0) {
            FUN_004d2eeb(&box, &gHZY_00697c88[layer][0], 0x10);
            gC_00697f08[layer]++;
            return;
        }
        if (gC_00697f08[layer] == 20) {
            // The list is full: one rectangle for the whole clip area.
            gC_00697f08[layer] = 1;
            gHZY_00697c88[layer][0].m_04 = g_00697c58.m_04;
            gHZY_00697c88[layer][0].m_00 = g_00697c58.m_00;
            gHZY_00697c88[layer][0].m_0c = g_00697c58.m_0c;
            gHZY_00697c88[layer][0].m_08 = g_00697c58.m_08;
            return;
        }
#if VERSION > 8
        Rect_0050a010 *in = &gHZY_00697c88[layer][0];
        int i = 0;
#else
        int i = 0;
        in = &gHZY_00697c88[layer][0];
#endif
        while (i < gC_00697f08[layer]) {
            FUN_004d2eeb(in, &r, 0x10);
            if (r.m_08 >= box.m_00 && r.m_00 <= box.m_08 && r.m_0c >= box.m_04 && r.m_04 <= box.m_0c) {
                int h = r.m_04 > box.m_04 ? box.m_0c - r.m_04 : r.m_0c - box.m_04;
                int w = r.m_00 > box.m_00 ? box.m_08 - r.m_00 : r.m_08 - box.m_00;
                int area = w * h;
                if (area >= (r.m_0c - r.m_04) * (r.m_08 - r.m_00) / 2
                    || area >= (box.m_0c - box.m_04) * (box.m_08 - box.m_00) / 2) {
                    // Enough in common: take the old one out and add the two as one.
                    if (box.m_04 > r.m_04)
                        box.m_04 = r.m_04;
                    if (box.m_0c < r.m_0c)
                        box.m_0c = r.m_0c;
                    if (box.m_00 > r.m_00)
                        box.m_00 = r.m_00;
                    if (box.m_08 < r.m_08)
                        box.m_08 = r.m_08;
                    gC_00697f08[layer]--;
                    if (gC_00697f08[layer] > 0)
                        FUN_004d2eeb(&gHZY_00697c88[layer][gC_00697f08[layer]], in, 0x10);
#if VERSION > 8
                    box.m_04 += gHZY_00697c70;
                    box.m_00 += gAYY_00697c6c;
                    box.m_0c += gHZY_00697c70;
                    box.m_08 += gAYY_00697c6c;
#else
                    Offset(box, gAYY_00697c6c, gHZY_00697c70);
#endif
                    FUN_0050a2d0(&box, layer);
                    i = 0;
                    break;
                }
                int gone = 0;
                if (InRect(r, box.m_00, box.m_04) && InRect(r, box.m_08, box.m_04)) {
                    box.m_04 = r.m_0c;
                    if (box.m_04 >= box.m_0c)
                        return;
                } else if (InRect(r, box.m_08, box.m_04) && InRect(r, box.m_08, box.m_0c)) {
                    box.m_08 = r.m_00;
                    if (box.m_08 <= box.m_00)
                        return;
                } else if (InRect(r, box.m_00, box.m_0c) && InRect(r, box.m_08, box.m_0c)) {
                    box.m_0c = r.m_04;
                    if (box.m_0c <= box.m_04)
                        return;
                } else if (InRect(r, box.m_00, box.m_04) && InRect(r, box.m_00, box.m_0c)) {
                    box.m_00 = r.m_08;
                    if (box.m_00 >= box.m_08)
                        return;
                } else {
                    if (InRect(box, r.m_00, r.m_04) && InRect(box, r.m_08, r.m_04)) {
                        r.m_04 = box.m_0c;
                        if (r.m_04 >= r.m_0c)
                            gone = 1;
                    }
                    if (InRect(box, r.m_08, r.m_04) && InRect(box, r.m_08, r.m_0c)) {
                        r.m_08 = box.m_00;
                        if (r.m_08 <= r.m_00)
                            gone = 1;
                    }
                    if (InRect(box, r.m_00, r.m_0c) && InRect(box, r.m_08, r.m_0c)) {
                        r.m_0c = box.m_04;
#if VERSION > 8
                        if (r.m_0c <= r.m_04)
#else
                        if (r.m_04 >= r.m_0c)
#endif
                            gone = 1;
                    }
                    if (InRect(box, r.m_00, r.m_04) && InRect(box, r.m_00, r.m_0c)) {
                        r.m_00 = box.m_08;
                        if (r.m_00 >= r.m_08)
                            gone = 1;
                    }
                    if (gone) {
                        gC_00697f08[layer]--;
                        if (gC_00697f08[layer] > 0)
                            FUN_004d2eeb(&gHZY_00697c88[layer][gC_00697f08[layer]], in, 0x10);
                        continue;
                    }
                }
            }
            i++;
            in++;
        }
        if (i < gC_00697f08[layer])
            return;
        FUN_004d2eeb(&box, &gHZY_00697c88[layer][gC_00697f08[layer]], 0x10);
        gC_00697f08[layer]++;
    }
}
