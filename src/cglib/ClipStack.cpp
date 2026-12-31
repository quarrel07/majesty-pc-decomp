// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj229 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
#include <iostream>
#include "common/angle.h"
#include <stdlib.h>

// A clip rectangle as four ints: left, top, right, bottom.
struct Rect_004d62d0 {
    int x0, y0, x1, y1;
};

extern "C" {
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
    static Rect_004d62d0 *g_00656e20;       // its top, of this file alone: its store may pass the stores through it
    Rect_004d62d0 *gAG_00656e1c;      // the stack of saved clip rectangles
    int g_00656e00;
    int g_00656e18;                 // the current clip rectangle
    int g_00656df8;
    int gAM_00656e04;
    Rect_004d62d0 gE_00656e08;       // the rectangle last intersected
#else
    Rect_004d62d0 *gAG_00656e1c;      // the stack of saved clip rectangles
    Rect_004d62d0 *g_00656e20;      // its top (0x140 bytes: 20 rectangles)
    int g_00656e18;                 // the current clip rectangle
    int g_00656e00;
    int gAM_00656e04;
    int g_00656df8;
    Rect_004d62d0 gE_00656e08;       // the rectangle last intersected
#endif
}

// FUNCTION 0x004d62d0
int FUN_004d62d0()
{
    if (gAG_00656e1c == 0) {
        gAG_00656e1c = (Rect_004d62d0 *)malloc(0x140);
        if (gAG_00656e1c == 0)
            return 0;
        g_00656e20 = gAG_00656e1c + 20;
    }
    return 1;
}

// FUNCTION 0x004d6300
void FUN_004d6300()
{
    if (gAG_00656e1c) {
        free(gAG_00656e1c);
        gAG_00656e1c = 0;
    }
}

// FUNCTION 0x004d6320
void FUN_004d6320()
{
    g_00656e20--;
    g_00656e20->y0 = g_00656e18;
    g_00656e20->x0 = g_00656e00;
    g_00656e20->y1 = gAM_00656e04;
    g_00656e20->x1 = g_00656df8;
}

#if VERSION > 8
// Written out: a helper would leave its own copy in the object, which the program does not have.
#define ClearClip_004d6470() (g_00656e18 = 0, g_00656e00 = 0, gAM_00656e04 = 0, g_00656df8 = 0, \
    gE_00656e08.x0 = 0, gE_00656e08.y0 = 0, gE_00656e08.x1 = 0, gE_00656e08.y1 = 0)
#define SetClip_004d6470(q) (g_00656e18 = (q)->y0, g_00656e00 = (q)->x0, g_00656df8 = (q)->x1, gAM_00656e04 = (q)->y1)
#define SetLast_004d6470(q) (gE_00656e08 = *(q))
#else
inline void ClearClip_004d6470()
{
    g_00656e18 = 0;
    g_00656e00 = 0;
    gAM_00656e04 = 0;
    g_00656df8 = 0;
    gE_00656e08.x0 = 0;
    gE_00656e08.y0 = 0;
    gE_00656e08.x1 = 0;
    gE_00656e08.y1 = 0;
}

inline void SetClip_004d6470(const Rect_004d62d0 *q)
{
    g_00656e18 = q->y0;
    g_00656e00 = q->x0;
    g_00656df8 = q->x1;
    gAM_00656e04 = q->y1;
}

inline void SetLast_004d6470(const Rect_004d62d0 *q)
{
    gE_00656e08 = *q;
}
#endif

int FUN_004d6470(Rect_004d62d0 *r);

#if VERSION <= 8
// FUNCTION 0x004d6370
void FUN_004d6370()
{
    FUN_004d6470(g_00656e20);
    g_00656e20++;
}
#else
void FUN_004d6370();
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
#endif

// FUNCTION 0x004d6410
int FUN_004d6410(Rect_004d62d0 *r)
{
    if (r->y0 < g_00656e18)
        r->y0 = g_00656e18;
    if (r->y1 > gAM_00656e04)
        r->y1 = gAM_00656e04;
    if (r->x0 < g_00656e00)
        r->x0 = g_00656e00;
    if (r->x1 > g_00656df8)
        r->x1 = g_00656df8;
    if (r->x0 < r->x1 && r->y0 < r->y1)
        return 1;
    return 0;
}

// FUNCTION 0x004d6470
int FUN_004d6470(Rect_004d62d0 *r)
{
    if (r == 0) {
        ClearClip_004d6470();
        return 0;
    }
    SetClip_004d6470(r);
    SetLast_004d6470(r);
    if (r->x0 < r->x1 && r->y0 < r->y1)
        return 1;
    return 0;
}

// FUNCTION 0x004d6510
int FUN_004d6510(Rect_004d62d0 *r)
{
    Rect_004d62d0 tmp = *r;
#if VERSION > 8
    FUN_004d6410(&tmp);
#else
    if (tmp.y0 < g_00656e18)
        tmp.y0 = g_00656e18;
    if (tmp.y1 > gAM_00656e04)
        tmp.y1 = gAM_00656e04;
    if (tmp.x0 < g_00656e00)
        tmp.x0 = g_00656e00;
    if (tmp.x1 > g_00656df8)
        tmp.x1 = g_00656df8;
#endif
    return FUN_004d6470(&tmp);
}

#if VERSION > 8
// FUNCTION 0x004d6370
void FUN_004d6370()
{
    FUN_004d6470(g_00656e20);
    g_00656e20++;
}

#if PROGRAM_OF_9 != 1
struct Part_v1522_00688bc0 {
    int Is();
    char m_00[0x54];
    int m_54;
    char m_58[0x38];
    int m_90;
    char m_94;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00688bc0
int Part_v1522_00688bc0::Is()
{
    return (m_94 && m_90) || m_54;
}
#endif
#endif
#endif
