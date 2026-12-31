// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj of the link (config/1.0.0.4/sources.tsv): circles drawn with filled rectangles.

#include <iostream>
#include "common/angle.h"

void __cdecl FUN_004d19c0(int a, int b, int c, int d, int color);
#if VERSION > 8
static
#endif
void __cdecl FUN_004d77b0(int cx, int cy, int x, int y, int color);

#if VERSION > 8
// FUNCTION 0x004d77b0
static void __cdecl FUN_004d77b0(int cx, int cy, int x, int y, int color)
{
    FUN_004d19c0(cy + y, cx + x, cy + y + 1, cx + x + 1, color);
    FUN_004d19c0(cy + y, cx - x, cy + y + 1, cx - x + 1, color);
    FUN_004d19c0(cy - y, cx + x, cy - y + 1, cx + x + 1, color);
    FUN_004d19c0(cy - y, cx - x, cy - y + 1, cx - x + 1, color);
    FUN_004d19c0(cy + x, cx + y, cy + x + 1, cx + y + 1, color);
    FUN_004d19c0(cy + x, cx - y, cy + x + 1, cx - y + 1, color);
    FUN_004d19c0(cy - x, cx + y, cy - x + 1, cx + y + 1, color);
    FUN_004d19c0(cy - x, cx - y, cy - x + 1, cx - y + 1, color);
}
#endif

// FUNCTION 0x004d7740
void __cdecl FUN_004d7740(int cx, int cy, int r, int color)
{
    int y = r;
    int x = 0;
    int d = 3 - y * 2;
    for (; x < y; x++) {
        FUN_004d77b0(cx, cy, x, y, color);
        if (d < 0) {
            d += x * 4 + 6;
        } else {
            d += (x - y) * 4 + 10;
            y--;
        }
    }
    if (x == y)
        FUN_004d77b0(cx, cy, x, y, color);
}

#if VERSION <= 8
// FUNCTION 0x004d77b0
#if VERSION > 8
static
#endif
void __cdecl FUN_004d77b0(int cx, int cy, int x, int y, int color)
{
    FUN_004d19c0(cy + y, cx + x, cy + y + 1, cx + x + 1, color);
    FUN_004d19c0(cy + y, cx - x, cy + y + 1, cx - x + 1, color);
    FUN_004d19c0(cy - y, cx + x, cy - y + 1, cx + x + 1, color);
    FUN_004d19c0(cy - y, cx - x, cy - y + 1, cx - x + 1, color);
    FUN_004d19c0(cy + x, cx + y, cy + x + 1, cx + y + 1, color);
    FUN_004d19c0(cy + x, cx - y, cy + x + 1, cx - y + 1, color);
    FUN_004d19c0(cy - x, cx + y, cy - x + 1, cx + y + 1, color);
    FUN_004d19c0(cy - x, cx - y, cy - x + 1, cx - y + 1, color);
}
#endif

// FUNCTION 0x004d78c0
void __cdecl FUN_004d78c0(int cx, int cy, short r, int color)
{
    short x = 0;
    short y = r;
    short d = 3 - (y << 1);
    for (; x < y; x++) {
        FUN_004d19c0(cy - y, cx + x, cy + y + 1, cx + x + 1, color);
        FUN_004d19c0(cy - y, cx - x, cy + y + 1, cx - x + 1, color);
        if (d < 0) {
            d += x * 4 + 6;
        } else {
            FUN_004d19c0(cy - x, cx + y, cy + x + 1, cx + y + 1, color);
            FUN_004d19c0(cy - x, cx - y, cy + x + 1, cx - y + 1, color);
            d += (x - y) * 4 + 10;
            y--;
        }
    }
    if (x == y) {
        FUN_004d19c0(cy - y, cx + x, cy + y + 1, cx + x + 1, color);
        FUN_004d19c0(cy - y, cx - x, cy + y + 1, cx - x + 1, color);
    }
}
