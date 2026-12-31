// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj223 of the link (config/1.0.0.4/sources.tsv).

#if VERSION > 7
#include "rw/slist.h"   // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <stdlib.h>

#if VERSION > 7
struct Rect4 {
    int a, b, c, d;
};
class Class_004ebc00;
class Class_004ea4c0;
struct Class_Image_004dab00;
#include "common/offport_v1512.h"
typedef Class_004da910 Surface_004d1cf0;
#else
// The drawing surface (the offport, Class_004da910 in CYOffport.cpp); only what the fill helpers use.
struct Rect4 {
    int a, b, c, d;
};
class Surface_004d1cf0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual int Offset(int x, int y);
    int m_04[5];
    int m_18;
    int m_1c;
    int m_20[5];
    int m_34;
    int m_38[2];
    Rect4 m_40;
};
#endif

extern int g_00656df8;
extern int g_00656e00;
extern int gAM_00656e04;
extern int g_00656e18;
extern Surface_004d1cf0 *gF_00696e90;
extern int gO_0064bca4;
extern int gG_0064bca8;

unsigned __cdecl FUN_004d6ad0(Surface_004d1cf0 *p, unsigned color);
void __cdecl FUN_004f06c0(int x, int y);
void __stdcall FUN_005073ab(int rows, int bytes, unsigned color, void *dst, int pitch);

// Fills through a blending table, two ways of mixing, and the two with a level.
void __stdcall FUN_00507b60(int rows, int bytes, unsigned color, void *dst, int pitch);
void __stdcall FUN_00507bc0(int rows, int bytes, unsigned color, void *dst, int pitch);
void __stdcall FUN_00507c20(int rows, int bytes, int level, void *dst, int pitch);
void __stdcall FUN_00507ce0(int rows, int bytes, int level, void *dst, int pitch);
extern int gQX_00697b10;
extern int gJ_0064cfc4;

// FUNCTION 0x004d19c0
void __cdecl FUN_004d19c0(int x0, int y0, int x1, int y1, unsigned color)
#if VERSION > 7
{
    if (x0 < g_00656df8) {
        if (x0 < g_00656e00)
            x0 = g_00656e00;
        if (x1 >= g_00656e00) {
            if (x1 > g_00656df8)
                x1 = g_00656df8;
            if (y0 < gAM_00656e04) {
                if (y0 < g_00656e18)
                    y0 = g_00656e18;
                if (y1 != g_00656e18) {
                    if (y1 > gAM_00656e04)
                        y1 = gAM_00656e04;
                    int w = gF_00696e90->Width();
                    if (x0 < 0)
                        x0 = 0;
                    if (x1 > w)
                        x1 = w;
                    if (x1 > x0) {
                        int h = gF_00696e90->Height();
                        if (y0 < 0)
                            y0 = 0;
                        if (y1 > h)
                            y1 = h;
                        if (y1 > y0) {
                            if (color & 0x80000000)
                                color = FUN_004d6ad0(gF_00696e90, color);
                            if (gF_00696e90->PixelBits() == 8) {
                                color &= 0xff;
                                color |= (((color << 8 | color) << 8 | color) << 8);
                            } else if (gF_00696e90->PixelBits() == 16) {
                                color &= 0xffff;
                                color |= color << 16;
                            }
                            gF_00696e90->Lock(9);
                            FUN_005073ab(y1 - y0, gF_00696e90->PixelBytes() * (x1 - x0), color,
                                         (void *)gF_00696e90->Offset(x0, y0), gF_00696e90->Pitch());
                            gF_00696e90->Unlock();
                        }
                    }
                }
            }
        }
    }
}
#else
{
    if (x0 < g_00656df8) {
        if (x0 < g_00656e00)
            x0 = g_00656e00;
        if (x1 >= g_00656e00) {
            if (x1 > g_00656df8)
                x1 = g_00656df8;
            if (x1 > x0) {
                if (y0 < gAM_00656e04) {
                    if (y0 < g_00656e18)
                        y0 = g_00656e18;
                    if (y1 != g_00656e18) {
                        if (y1 > gAM_00656e04)
                            y1 = gAM_00656e04;
                        if (y1 > y0) {
                            if (color & 0x80000000)
                                color = FUN_004d6ad0(gF_00696e90, color);
                            if (gF_00696e90->m_18 == 8) {
                                color &= 0xff;
                                color |= (((color << 8 | color) << 8 | color) << 8);
                            } else if (gF_00696e90->m_18 == 16) {
                                color &= 0xffff;
                                color |= color << 16;
                            }
                            FUN_004f06c0(x0, y0);
                            FUN_005073ab(y1 - y0, ((gF_00696e90->m_18 + 7) >> 3) * (x1 - x0), color,
                                         (void *)gG_0064bca8, gO_0064bca4);
                        }
                    }
                }
            }
        }
    }
}
#endif

// FUNCTION 0x004d1ad0
void __cdecl FUN_004d1ad0(int x0, int y0, int x1, int y1, unsigned color)
#if VERSION > 7
{
    gF_00696e90->Lock(9);
    if (x0 < x1) {
        FUN_004d19c0(x0, y0, x1, y0 + 1, color);
        FUN_004d19c0(x0, y1 - 1, x1, y1, color);
    } else {
        FUN_004d19c0(x1, y0, x0, y0 + 1, color);
        FUN_004d19c0(x1, y1 - 1, x0, y1, color);
    }
    if (y0 < y1) {
        FUN_004d19c0(x1 - 1, y0, x1, y1, color);
        FUN_004d19c0(x0, y0, x0 + 1, y1, color);
    } else {
        FUN_004d19c0(x1 - 1, y1, x1, y0, color);
        FUN_004d19c0(x0, y1, x0 + 1, y0, color);
    }
    gF_00696e90->Unlock();
}
#else
{
    FUN_004d19c0(x0, y0, x1, y0 + 1, color);
    FUN_004d19c0(x1 - 1, y0, x1, y1, color);
    FUN_004d19c0(x0, y1 - 1, x1, y1, color);
    FUN_004d19c0(x0, y0, x0 + 1, y1, color);
}
#endif

// FUNCTION 0x004d1b30
void __cdecl FUN_004d1b30(int x0, int y0, int x1, int y1, unsigned color, int level, int mode)
#if VERSION > 7
{
    if (x0 < g_00656df8) {
        if (x0 < g_00656e00)
            x0 = g_00656e00;
        if (x1 >= g_00656e00) {
            if (x1 > g_00656df8)
                x1 = g_00656df8;
            if (y0 < gAM_00656e04) {
                if (y0 < g_00656e18)
                    y0 = g_00656e18;
                if (y1 != g_00656e18) {
                    if (y1 > gAM_00656e04)
                        y1 = gAM_00656e04;
                    int w = gF_00696e90->Width();
                    if (x0 < 0)
                        x0 = 0;
                    if (x1 > w)
                        x1 = w;
                    if (x1 > x0) {
                        int h = gF_00696e90->Height();
                        if (y0 < 0)
                            y0 = 0;
                        if (y1 > h)
                            y1 = h;
                        if (y1 > y0) {
                            if (gF_00696e90->PixelBits() == 8) {
                                if (mode == 0) {
                                    color &= 0xff;
                                    gF_00696e90->Lock(9);
                                    FUN_005073ab(y1 - y0, x1 - x0, ((color << 8 | color) << 8 | color) << 8 | color,
                                                 (void *)gF_00696e90->Offset(x0, y0), gF_00696e90->Pitch());
                                    gF_00696e90->Unlock();
                                }
                            } else if (gF_00696e90->PixelBits() == 16) {
                                if (mode == 0) {
                                    color &= 0xffff;
                                    gF_00696e90->Lock(9);
                                    FUN_005073ab(y1 - y0, (x1 - x0) * 2, color << 16 | color,
                                                 (void *)gF_00696e90->Offset(x0, y0), gF_00696e90->Pitch());
                                    gF_00696e90->Unlock();
                                } else if (mode == 1) {
                                    FUN_00507b60(y1 - y0, x1 - x0, color,
                                                 (void *)gF_00696e90->Offset(x0, y0), gF_00696e90->Pitch());
                                } else if (mode == 2) {
                                    FUN_00507bc0(y1 - y0, x1 - x0, color,
                                                 (void *)gF_00696e90->Offset(x0, y0), gF_00696e90->Pitch());
                                } else if (mode == 3) {
                                    gJ_0064cfc4 = ((color + 1) << 11) + gQX_00697b10;
                                    if (gF_00696e90->Format() == 2)
                                        FUN_00507c20(y1 - y0, x1 - x0, level,
                                                     (void *)gF_00696e90->Offset(x0, y0), gF_00696e90->Pitch());
                                    else
                                        FUN_00507ce0(y1 - y0, x1 - x0, level,
                                                     (void *)gF_00696e90->Offset(x0, y0), gF_00696e90->Pitch());
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#else
{
    if (x0 < g_00656df8) {
        if (x0 < g_00656e00)
            x0 = g_00656e00;
        if (x1 >= g_00656e00) {
            if (x1 > g_00656df8)
                x1 = g_00656df8;
            if (x1 > x0) {
                if (y0 < gAM_00656e04) {
                    if (y0 < g_00656e18)
                        y0 = g_00656e18;
                    if (y1 != g_00656e18) {
                        if (y1 > gAM_00656e04)
                            y1 = gAM_00656e04;
                        if (y1 > y0) {
                            FUN_004f06c0(x0, y0);
                            if (gF_00696e90->m_18 == 8) {
                                if (mode == 0) {
                                    color &= 0xff;
                                    FUN_005073ab(y1 - y0, x1 - x0, ((color << 8 | color) << 8 | color) << 8 | color,
                                                 (void *)gG_0064bca8, gO_0064bca4);
                                }
                            } else if (gF_00696e90->m_18 == 16) {
                                if (mode == 0) {
                                    color &= 0xffff;
                                    FUN_005073ab(y1 - y0, (x1 - x0) * 2, color << 16 | color, (void *)gG_0064bca8,
                                                 gO_0064bca4);
                                } else if (mode == 1) {
                                    FUN_00507b60(y1 - y0, x1 - x0, color, (void *)gG_0064bca8, gO_0064bca4);
                                } else if (mode == 2) {
                                    FUN_00507bc0(y1 - y0, x1 - x0, color, (void *)gG_0064bca8, gO_0064bca4);
                                } else if (mode == 3) {
                                    gJ_0064cfc4 = ((color + 1) << 11) + gQX_00697b10;
                                    if (gF_00696e90->m_34 == 2)
                                        FUN_00507c20(y1 - y0, x1 - x0, level, (void *)gG_0064bca8, gO_0064bca4);
                                    else
                                        FUN_00507ce0(y1 - y0, x1 - x0, level, (void *)gG_0064bca8, gO_0064bca4);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#endif

// FUNCTION 0x004d1cf0
void __cdecl FUN_004d1cf0(int x0, int y0, int x1, int y1, unsigned color, Surface_004d1cf0 *s)
#if VERSION > 7
{
    if (s) {
        Rect4 c;
        s->GetClipRect(&c);
        if (x0 < c.c) {
            if (x0 < c.a)
                x0 = c.a;
            if (x1 >= c.a) {
                if (x1 > c.c)
                    x1 = c.c;
                if (x1 > x0 && y0 < c.d) {
                    if (y0 < c.b)
                        y0 = c.b;
                    if (y1 != c.b) {
                        if (y1 > c.d)
                            y1 = c.d;
                        if (y1 > y0) {
                            if (color & 0x80000000)
                                color = FUN_004d6ad0(s, color);
                            if (s->PixelBits() == 8) {
                                color &= 0xff;
                                color |= (((color << 8 | color) << 8 | color) << 8);
                            } else if (s->PixelBits() == 16) {
                                color &= 0xffff;
                                color |= color << 16;
                            }
                            s->Lock(9);
                            FUN_005073ab(y1 - y0, s->PixelBytes() * (x1 - x0), color, (void *)s->Offset(x0, y0),
                                         s->Pitch());
                            s->Unlock();
                        }
                    }
                }
            }
        }
    }
}
#else
{
    Rect4 c = s->m_40;
    if (x0 < c.c) {
        if (x0 < c.a)
            x0 = c.a;
        if (x1 >= c.a) {
            if (x1 > c.c)
                x1 = c.c;
            if (x1 > x0 && y0 < c.d) {
                if (y0 < c.b)
                    y0 = c.b;
                if (y1 != c.b) {
                    if (y1 > c.d)
                        y1 = c.d;
                    if (y1 > y0) {
                        if (color & 0x80000000)
                            color = FUN_004d6ad0(s, color);
                        if (s->m_18 == 8) {
                            color &= 0xff;
                            color |= (((color << 8 | color) << 8 | color) << 8);
                        } else if (s->m_18 == 16) {
                            color &= 0xffff;
                            color |= color << 16;
                        }
                        int pitch = s->m_1c;
                        int bytes = (s->m_18 + 7) >> 3;
                        FUN_005073ab(y1 - y0, (x1 - x0) * bytes, color, (void *)s->Offset(x0, y0), pitch);
                    }
                }
            }
        }
    }
}
#endif

// FUNCTION 0x004d1e00
void __cdecl FUN_004d1e00(int x0, int y0, int x1, int y1, unsigned color, Surface_004d1cf0 *s)
#if VERSION > 7
{
    s->Lock(9);
    if (x0 < x1) {
        FUN_004d1cf0(x0, y0, x1, y0 + 1, color, s);
        FUN_004d1cf0(x0, y1 - 1, x1, y1, color, s);
    } else {
        FUN_004d1cf0(x1, y0, x0, y0 + 1, color, s);
        FUN_004d1cf0(x1, y1 - 1, x0, y1, color, s);
    }
    // (the program has both branches alike; the first function of this kind swaps y0 and y1 here)
    if (y0 < y1) {
        FUN_004d1cf0(x1 - 1, y0, x1, y1, color, s);
        FUN_004d1cf0(x0, y0, x0 + 1, y1, color, s);
    } else {
        FUN_004d1cf0(x1 - 1, y0, x1, y1, color, s);
        FUN_004d1cf0(x0, y0, x0 + 1, y1, color, s);
    }
    s->Unlock();
}
#else
{
    FUN_004d1cf0(x0, y0, x1, y0 + 1, color, s);
    FUN_004d1cf0(x1 - 1, y0, x1, y1, color, s);
    FUN_004d1cf0(x0, y1 - 1, x1, y1, color, s);
    FUN_004d1cf0(x0, y0, x0 + 1, y1, color, s);
}
#endif

// FUNCTION 0x004d1e70
void __cdecl FUN_004d1e70(int x0, int y0, int x1, int y1, unsigned color)
{
#if VERSION > 7
    gF_00696e90->Lock(9);
#endif
    short dx = x1 - x0;
    short dy = y0 - y1;
    if (dx == 0) {
        if (y0 > y1)
            FUN_004d19c0(x0, y1, x0 + 1, y0 + 1, color);
        else
            FUN_004d19c0(x0, y0, x0 + 1, y1 + 1, color);
#if VERSION > 7
    } else if (dy == 0) {
#else
        return;
    }
    if (dy == 0) {
#endif
        if (x1 > x0)
            FUN_004d19c0(x0, y1, x1 + 1, y1 + 1, color);
        else
            FUN_004d19c0(x1, y0, x0 + 1, y0 + 1, color);
#if VERSION > 7
    } else {
#else
        return;
    }
#endif
    short w = abs(dx);
    short h = abs(dy);
#if VERSION > 8
    int step;
    short down, over;
#else
    short step, down, over;
#endif
    if (h > w) {
        short x, y, end;
        if (y0 < y1) {
            y = y0;
            x = x0;
            end = y1;
            step = x0 < x1 ? 1 : -1;
        } else {
            y = y1;
            x = x1;
            end = y0;
            step = x1 < x0 ? 1 : -1;
        }
        down = w * 2;
        over = (w - h) * 2;
        int d = down - h;
        FUN_004d19c0(x, y, x + 1, y + 1, color);
        int last = y + 1;
        while (y < end) {
            y++;
            if (d < 0) {
                d += down;
                if (d >= 0) {
                    FUN_004d19c0(x, last, x + 1, y + 1, color);
                    last = y + 1;
                }
            } else {
                x += step;
                d += over;
                if (d >= 0) {
                    FUN_004d19c0(x, y, x + 1, y + 1, color);
                    last = y + 1;
                }
            }
        }
        if (last < y)
            FUN_004d19c0(x, last, x + 1, y, color);
    } else {
        int x;
        short y, end;
        if (x0 < x1) {
            x = x0;
            y = y0;
            end = x1;
            step = y0 < y1 ? 1 : -1;
        } else {
            x = x1;
            y = y1;
            end = x0;
            step = y1 < y0 ? 1 : -1;
        }
        down = h * 2;
        over = (h - w) * 2;
        int d = down - w;
        FUN_004d19c0(x, y, x + 1, y + 1, color);
        int last = x + 1;
        while (x < end) {
            x++;
            if (d < 0) {
                d += down;
                if (d >= 0) {
                    FUN_004d19c0(last, y, x + 1, y + 1, color);
                    last = x + 1;
                }
            } else {
                y += step;
                d += over;
                if (d >= 0) {
                    FUN_004d19c0(x, y, x + 1, y + 1, color);
                    last = x + 1;
                }
            }
        }
        if (last < x)
            FUN_004d19c0(last, y, x + 1, y + 1, color);
    }
#if VERSION > 7
    }
    gF_00696e90->Unlock();
#endif
}

// FUNCTION 0x004d2110
void __cdecl FUN_004d2110(int x0, int y0, int x1, int y1, unsigned color, int level, int mode)
{
#if VERSION > 7
    gF_00696e90->Lock(9);
#endif
    short dx = x1 - x0;
    short dy = y0 - y1;
    if (dx == 0) {
        if (y0 > y1)
            FUN_004d1b30(x0, y1, x0 + 1, y0 + 1, color, level, mode);
        else
            FUN_004d1b30(x0, y0, x0 + 1, y1 + 1, color, level, mode);
#if VERSION > 7
    } else if (dy == 0) {
#else
        return;
    }
    if (dy == 0) {
#endif
        if (x1 > x0)
            FUN_004d1b30(x0, y1, x1 + 1, y1 + 1, color, level, mode);
        else
            FUN_004d1b30(x1, y0, x0 + 1, y0 + 1, color, level, mode);
#if VERSION > 7
    } else {
#else
        return;
    }
#endif
    short w = abs(dx);
    short h = abs(dy);
#if VERSION > 8
    int step;
    short down, over;
#else
    short step, down, over;
#endif
    if (h > w) {
        short x, y, end;
        if (y0 < y1) {
            y = y0;
            x = x0;
            end = y1;
            step = x0 < x1 ? 1 : -1;
        } else {
            y = y1;
            x = x1;
            end = y0;
            step = x1 < x0 ? 1 : -1;
        }
        down = w * 2;
        over = (w - h) * 2;
        int d = down - h;
        FUN_004d1b30(x, y, x + 1, y + 1, color, level, mode);
        int last = y + 1;
        while (y < end) {
            y++;
            if (d < 0) {
                d += down;
                if (d >= 0) {
                    FUN_004d1b30(x, last, x + 1, y + 1, color, level, mode);
                    last = y + 1;
                }
            } else {
                x += step;
                d += over;
                if (d >= 0) {
                    FUN_004d1b30(x, y, x + 1, y + 1, color, level, mode);
                    last = y + 1;
                }
            }
        }
        if (last < y)
            FUN_004d1b30(x, last, x + 1, y, color, level, mode);
    } else {
        int x;
        short y, end;
        if (x0 < x1) {
            x = x0;
            y = y0;
            end = x1;
            step = y0 < y1 ? 1 : -1;
        } else {
            x = x1;
            y = y1;
            end = x0;
            step = y1 < y0 ? 1 : -1;
        }
        down = h * 2;
        over = (h - w) * 2;
        int d = down - w;
        FUN_004d1b30(x, y, x + 1, y + 1, color, level, mode);
        int last = x + 1;
        while (x < end) {
            x++;
            if (d < 0) {
                d += down;
                if (d >= 0) {
                    FUN_004d1b30(last, y, x + 1, y + 1, color, level, mode);
                    last = x + 1;
                }
            } else {
                y += step;
                d += over;
                if (d >= 0) {
                    FUN_004d1b30(x, y, x + 1, y + 1, color, level, mode);
                    last = x + 1;
                }
            }
        }
        if (last < x)
            FUN_004d1b30(last, y, x + 1, y + 1, color, level, mode);
    }
#if VERSION > 7
    }
    gF_00696e90->Unlock();
#endif
}
