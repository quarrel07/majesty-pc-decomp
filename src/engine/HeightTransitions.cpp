// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj401 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005ea0ab _fprintf
// AT 0x00652500 __iob
// AT v26 0x0067c260 __iob
// AT 0x005e88d0 __ftol
// AT 0x004ca8e0 ?FUN_004ca8e0@@YAPAVMgr_004ca8e0@@XZ
// AT v1512 0x0065041f _fprintf
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#include <stdio.h>

// The program's central object (its functions are elsewhere); only the slots used here.
class Mgr_004ca8e0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
#if VERSION >= V1_0_0_26
    virtual void v26_08();
#endif
    virtual void v8();
    virtual void v9();
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void v10();
    virtual void v11();
#if VERSION > 7
    virtual void *v12(int a, int tag, int b, int c, int d, int e, int v1512_f = 0);
#else
    virtual void *v12(int a, int tag, int b, int c, int d, int e);
#endif
    virtual void v13();
    virtual int v14(int h, int flag);
};
Mgr_004ca8e0 *FUN_004ca8e0();
extern "C" int __cdecl FUN_004d8f40(int a, int b);
class Class_004c7710 {
public:
    int FUN_004c7710(int n);
};
Class_004c7710 *__cdecl FUNC_004c77b0();
struct Rect_0056cea0;
extern "C" void __cdecl FUN_004ced30(Rect_0056cea0 *a, Rect_0056cea0 *b);
extern "C" void __stdcall FUN_004d2eeb(void *src, void *dst, unsigned n);

#if VERSION <= 8
inline bool Clear(unsigned v, int n)
{
    return (~(v >> n) & 1) != 0;
}
#endif

// One cell of a picture group: eight bytes.
struct Cell_0056c990 {
    unsigned m_00;
    short m_04;
    short m_06;
};

// A picture group: a grid of cells.
class Group_0056c990 {
public:
    Cell_0056c990 *FUN_00504ee0(int i);
    Cell_0056c990 *FUN_00504e50(int x, int y);
    char m_pad[0x56];
    short m_56;
    short m_58;
};

// An entry of the registry: 0x30 bytes.
struct Entry_0056c990 {
    int m_00;
    int m_04;
    int m_08;
    char m_pad[0x1c];
    Group_0056c990 *m_24;
    char m_pad2[8];
};

// The registry of picture sets.
struct Colour_0056cdd0 {
    unsigned v;
    Colour_0056cdd0() {}
    Colour_0056cdd0(const Colour_0056cdd0 &o) : v(o.v) {}
};

class Reg_0056c990 {
public:
    void FUN_004cbc80(char del);
    Entry_0056c990 *FUN_004cc9c0(int id);
    int FUN_004ccb60(int id, int i);
    Group_0056c990 *FUN_004ccbb0(int id, int i);
    void FUN_004ccc60(unsigned *a, unsigned *b);
    Colour_0056cdd0 FUN_004ccec0(int id, int a, int b, int c, int *p, int *q);
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    Entry_0056c990 *m_10;
};
extern "C" Reg_0056c990 *__cdecl FUN_004cd2c0(int a);

#include <math.h>

// Three floats; the constructor with values is elsewhere.
struct V3_0056a540 {
#if VERSION <= 8
    V3_0056a540() { x = y = z = 0; }
    V3_0056a540 *FUN_0056a540(float ax, float ay, float az);
#endif
    float x;
    float y;
    float z;
};

#if VERSION > 8
static
#endif
int FUN_0056d210(int a, int b, unsigned c, unsigned d, int e);

// A key naming one cell of a picture group.
struct Key_0056c990 {
#if VERSION >= V1_0_0_26
    unsigned char m_02;
    unsigned char m_00;
    unsigned char m_01;
    unsigned char m_04;
#else
    unsigned char m_00;
    unsigned char m_01;
    short m_02;
    unsigned char m_04;
#endif
};

class Class_0056c990 {
public:
    Class_0056c990 *FUN_0056c990(int a);
    unsigned FUN_0056c9a0();
    Class_0056c990(const char *p);
    ~Class_0056c990();
    void FUN_0056ca00(const char *p);
    void FUN_0056ca30();
    bool FUN_0056ca50(const char *p);
#if VERSION > 8
    bool FUN_0056caa0(int id);
#else
    int FUN_0056caa0(int id);
#endif
    int FUN_0056cac0();
    bool FUN_0056caf0(int i);
    int FUN_0056cb20(int a, int b);
    int FUN_0056cb40(int a, int b, int c);
    int FUN_0056cb80(int a, int b, int c);
    int FUN_0056cbe0(int a, int b, int c, int d);
    unsigned FUN_0056cc50(int a, int b);
    void FUN_0056cca0(int a, int b, int c, int *p, int *q);
    bool FUN_0056cd40(int a, int b);
    unsigned FUN_0056cd70(unsigned a);
    unsigned FUN_0056cd80(unsigned a);
    void FUN_0056cd90(unsigned *a, unsigned *b);
    int FUN_0056cdb0(int h);
    Colour_0056cdd0 FUN_0056cdd0(const Key_0056c990 *k);
    int FUN_0056ce10(unsigned a);
    int FUN_0056ce30(const Key_0056c990 *k);
    Reg_0056c990 *m_00;
    int m_04;
    char m_08;
    char m_09[11];
};

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005f59c0 {
    char f();
    char pad0[0x1];
    char m;
};

// FUNCTION v1522 0x005f59c0
char Small_v1522_005f59c0::f()
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005f59d0 {
    int f();
    char pad0[0x1];
    unsigned char m;
};

// FUNCTION v1522 0x005f59d0
int Small_v1522_005f59d0::f()
{
    return m + 0x1388;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005f59e0 {
    void f(char v);
    char pad0[0x1];
    char m;
};

// FUNCTION v1522 0x005f59e0
void Small_v1522_005f59e0::f(char v)
{
    m = v + 0x78;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005f59f0 {
    char f();
    char pad0[0x2];
    char m;
};

// FUNCTION v1522 0x005f59f0
char Small_v1522_005f59f0::f()
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005f5a00 {
    struct Item { int m[2]; };
    Item *f(const int *p);
    char pad0[0x38];
    int m_38;
    char pad1[0x14];
    Item *m_50;
};

// FUNCTION v1522 0x005f5a00
Small_v1522_005f5a00::Item *Small_v1522_005f5a00::f(const int *p)
{
    return m_50 + (m_38 * p[1] + p[0]);
}
#endif

#if VERSION != V1_0_0_28 && VERSION <= V1_1_0_11          // (inline there: no copy of it is left)
// FUNCTION 0x0056c990
Class_0056c990 *Class_0056c990::FUN_0056c990(int a)
{
    m_00 = (Reg_0056c990 *)a;
    return this;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056c9a0
unsigned Class_0056c990::FUN_0056c9a0()
{
    return *(unsigned *)this & 0xffffff;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056c9b0
Class_0056c990::Class_0056c990(const char *p)
{
    m_00 = 0;
    if (p) {
        FUN_004d2eeb((void *)p, &m_04, 0x14);
    } else {
        m_04 = 0;
        m_08 = 0;
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056c9e0
Class_0056c990::~Class_0056c990()
{
    if (m_00) {
        m_00->FUN_004cbc80(1);
        m_00 = 0;
    }
}
#endif

// FUNCTION 0x0056ca00
void Class_0056c990::FUN_0056ca00(const char *p)
{
    if (p) {
        FUN_004d2eeb((void *)p, &m_04, 0x14);
    } else {
        m_04 = 0;
        m_08 = 0;
    }
}

// FUNCTION 0x0056ca30
void Class_0056c990::FUN_0056ca30()
{
    if (m_00) {
        m_00->FUN_004cbc80(1);
        m_00 = 0;
    }
}

// FUNCTION 0x0056ca50
bool Class_0056c990::FUN_0056ca50(const char *p)
{
    if (m_00) {
        m_00->FUN_004cbc80(1);
        m_00 = 0;
    }
    if (p) {
        FUN_004d2eeb((void *)p, &m_04, 0x14);
    }
    m_00 = FUN_004cd2c0(m_04);
    return m_00 ? true : false;
}

// FUNCTION 0x0056caa0
#if VERSION > 8
bool Class_0056c990::FUN_0056caa0(int id)
#else
int Class_0056c990::FUN_0056caa0(int id)
#endif
{
    return m_00->FUN_004cc9c0(id) != 0;
}

// FUNCTION 0x0056cac0
int Class_0056c990::FUN_0056cac0()
{
    int n = 0;
    for (int id = 0x1388; id < 0x1498; id += 0x11) {
        if (m_00->FUN_004cc9c0(id))
            n++;
    }
    return n;
}

// FUNCTION 0x0056caf0
bool Class_0056c990::FUN_0056caf0(int i)
{
    if (i < 0x10)
#if VERSION > 8
        return m_00->FUN_004cc9c0(i * 0x11 + 0x1388) != 0;
#else
        return m_00->FUN_004cc9c0(i * 0x11 + 0x1388) ? true : false;
#endif
    return false;
}

// FUNCTION 0x0056cb20
int Class_0056c990::FUN_0056cb20(int a, int b)
{
    return m_00->FUN_004ccb60(a + 0x1388, b);
}

#if VERSION > 8
// A key whose corner is plain gets the same kind twice (as in FUN_0056cf80 above; nothing calls it).
// FITTED: both values come in registers, so it is written __fastcall.
// FUNCTION v1522 0x005f5b60
void __fastcall FUN_v1522_005f5b60(unsigned &key, int &corner)
{
    if (corner == 0) {
        key = (key >> 4) * 0x11;
    } else if (corner == 0x11) {
        key = (key & 15) * 0x11;
        corner = 0;
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056cb40
int Class_0056c990::FUN_0056cb40(int a, int b, int c)
{
    Group_0056c990 *g = m_00->FUN_004ccbb0(a + 0x1388, b);
    if (g && c < g->m_58)
        return g->FUN_00504ee0(c)->m_04;
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056cb80
int Class_0056c990::FUN_0056cb80(int a, int b, int c)
{
    int n = 0;
    Group_0056c990 *g = m_00->FUN_004ccbb0(a + 0x1388, b);
#if VERSION > 8
    if (g != 0) {
        for (int i = 0; i < g->m_58; i++) {
            Cell_0056c990 *q = g->FUN_00504ee0(i);
            if (q->m_04 == c)
                ++n;
#else
    if (g) {
        for (int i = 0; i < g->m_58; i++) {
            if (g->FUN_00504ee0(i)->m_04 == c)
                n++;
#endif
        }
    }
    return n;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056cbe0
int Class_0056c990::FUN_0056cbe0(int a, int b, int c, int d)
{
    int n = 0;
    Group_0056c990 *g = m_00->FUN_004ccbb0(a + 0x1388, b);
    if (g) {
        for (int i = 0; i < g->m_58; i++) {
#if VERSION > 8
            Cell_0056c990 *k = g->FUN_00504ee0(i);
            if (k->m_04 == c) {
#else
            if (g->FUN_00504ee0(i)->m_04 == c) {
#endif
                if (n++ == d)
                    return i;
            }
        }
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056cc50
unsigned Class_0056c990::FUN_0056cc50(int a, int b)
{
    unsigned bits = 0;
    Group_0056c990 *g = m_00->FUN_004ccbb0(a + 0x1388, b);
    if (g) {
#if VERSION > 8
        for (int i = 0; i < g->m_58; i++) {
            Cell_0056c990 *q = g->FUN_00504ee0(i);
            bits |= 1 << q->m_04;
        }
#else
        for (int i = 0; i < g->m_58; i++)
            bits |= 1 << g->FUN_00504ee0(i)->m_04;
#endif
    }
    return bits;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056cca0
void Class_0056c990::FUN_0056cca0(int a, int b, int c, int *p, int *q)
{
    *p = 0;
    *q = 0;
    Group_0056c990 *g = m_00->FUN_004ccbb0(a + 0x1388, b);
    if (g && c < g->m_58) {
        short lo = -1;
        short hi = -1;
        for (int i = 0; i < g->m_56; i++) {
            Cell_0056c990 *cell = g->FUN_00504e50(c, i);
#if VERSION > 8
            bool clear = (~(cell->m_00 >> 0x1e) & 1) != 0;
            if (clear) {
#else
            if (Clear(cell->m_00, 0x1e)) {
#endif
                if (cell->m_04 > lo) {
                    (*p)++;
                    lo = cell->m_04;
                }
                if (cell->m_06 > hi) {
                    (*q)++;
                    hi = cell->m_06;
                }
            }
        }
    }
}
#endif

// FUNCTION 0x0056cd40
bool Class_0056c990::FUN_0056cd40(int a, int b)
{
    int k;
    if (a <= b)
        k = a * 16 + b;
    else
        k = b * 16 + a;
    return m_00->FUN_004cc9c0(k + 0x1388) ? true : false;
}

// FUNCTION 0x0056cd70
unsigned Class_0056c990::FUN_0056cd70(unsigned a)
{
    return a >> 4;
}

// FUNCTION 0x0056cd80
unsigned Class_0056c990::FUN_0056cd80(unsigned a)
{
    return a & 0xf;
}

// FUNCTION 0x0056cd90
void Class_0056c990::FUN_0056cd90(unsigned *a, unsigned *b)
{
    m_00->FUN_004ccc60(a, b);
}

// FUNCTION 0x0056cdb0
int Class_0056c990::FUN_0056cdb0(int h)
{
    return FUN_004ca8e0()->v14(h, 0);
}

// FUNCTION 0x0056cdd0
Colour_0056cdd0 Class_0056c990::FUN_0056cdd0(const Key_0056c990 *k)
{
    return m_00->FUN_004ccec0(k->m_00 + 0x1388, k->m_01, k->m_02, k->m_04, 0, 0);
}

#if VERSION <= 8
// FUNCTION 0x0056ce10
int Class_0056c990::FUN_0056ce10(unsigned a)
{
#if VERSION > 8
#if VERSION > 8
    Reg_0056c990 *r = m_00;
    return FUN_004d8f40(r->m_04, a & 0xffffff);
#else
    return FUN_004d8f40(m_00->m_04, a & 0xffffff);
#endif
#else
    Reg_0056c990 *r = m_00;
    unsigned v = a & 0xffffff;
    int h = r->m_04;
    return FUN_004d8f40(h, v);
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x0056ce30
int Class_0056c990::FUN_0056ce30(const Key_0056c990 *k)
{
    if (m_00) {
#if VERSION > 8
        int a = k->m_00 + 0x1388;
        unsigned v = m_00->FUN_004ccec0(a, k->m_01, k->m_02, k->m_04, 0, 0).v;
#else
        unsigned v = m_00->FUN_004ccec0(k->m_00 + 0x1388, k->m_01, k->m_02, k->m_04, 0, 0).v;
#endif
        if (v != 0xffffffff && !(v & 0x18000000))
        {
            Reg_0056c990 *r = m_00;
            unsigned w = v & 0xffffff;
            int h = r->m_04;
            return FUN_004d8f40(h, w);
        }
    }
    return 0;
}
#endif

// A map position.
struct Point_0056cea0 {
    int x;
    int y;
};

// One tile of the map grid: twelve bytes.
struct Tile_0056cea0 {
#if VERSION >= V1_0_0_26
    char v26_00[4];
    unsigned char m_02;
    unsigned char m_00;
    unsigned char m_01;
    unsigned char m_04;
#else
    unsigned char m_00;
    unsigned char m_01;
    short m_02;
    unsigned char m_04;
    char m_pad[7];
#endif
};

// A rectangle (left, top, right, bottom).
struct Rect_0056cea0 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

// A bit mask: width, height, row stride in bytes, an offset and the bits.
struct Mask_0056cea0 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    unsigned char *m_14;
};

struct Corner_0056cea0 {
    int m_00;
    int m_pad[5];
};

// For each side of a pair (0, 1): the corner bits of each of the 18 transitions.
unsigned g_0064f314[2][18] = {
#include "0064f314.h"
};

// The map grid.
class Class_0056cea0 {
public:
    int FUN_0056cea0(int x, int y, int mode, int *flag);
    bool FUN_0056d6d0(const Point_0056cea0 &pos, int *a, int *b);
    int FUN_0056e520(int x, int y, int a, int b, int c, int d, int e, Rect_0056cea0 *r);
    void FUN_0056da80(int x, int y, int a, int e, Rect_0056cea0 *r);
    void FUN_0056ed20(int x, int y, int a, int b, int c, int d, int e, Rect_0056cea0 *r);
    void FUN_0056ed80(const Point_0056cea0 &pos, int a, int c, int e, Rect_0056cea0 *r);
    int FUN_0056edd0(const Point_0056cea0 &pos, int a, int c, int e, Rect_0056cea0 *r);
    void FUN_0056ee00(int x, int y, const Mask_0056cea0 *mask, int a, Rect_0056cea0 *r);
    void FUN_0056ef10(const Rect_0056cea0 *area, int a, Rect_0056cea0 *r);
    void FUN_0056efd0(int e);
    void FUN_0056f080(char c);
    void FUN_0056f0d0(char c);
    void FUN_0056f110(int a);
    void FUN_0056f170(int a, int b);
    void FUN_0056f1e0(int a);
    void FUN_0056d2e0(const Point_0056cea0 &pos, int a);
    void FUN_0056d740(int x, int y, Rect_0056cea0 *r);
    bool FUN_0056d4c0(int x, int y, int p, int *out, int *flag, int *c);
    void FUN_0056cf80(const Point_0056cea0 &pos, unsigned a, int b);
    char m_pad[4];
    Class_0056c990 m_04;
    char m_pad1[VERSION > 8 ? 0x20 : 0x18];
    int m_30;
    int m_34;
    int m_38;
    char m_pad2[0xc];
    Tile_0056cea0 *m_48;
    Corner_0056cea0 *m_4c;
};

#if VERSION > 8
// FUNCTION 0x0056cea0
int Class_0056cea0::FUN_0056cea0(int x, int y, int mode, int *flag)
{
    Class_0056c990 &g = m_04;
    Tile_0056cea0 *t = &m_48[m_30 * y + x];
    if (t->m_01 == 0 || t->m_01 == 0x11) {
        if (mode == 1 && y > 0 && m_48[m_30 * (y - 1) + x].m_01 != t->m_01) {
            if (flag) {
                *flag = 1;
                return g.FUN_0056cb20(t->m_00, t->m_01);
            }
            return 1;
        }
        if (mode == 0 && y + 1 < m_34 && m_48[m_30 * (y + 1) + x].m_01 != t->m_01) {
            if (flag) {
                *flag = 1;
                return g.FUN_0056cb20(t->m_00, t->m_01);
            }
            return 1;
        }
        if (mode == 1 && x + 1 < m_30 && t[1].m_01 != t->m_01) {
            if (flag) {
                *flag = 1;
                return g.FUN_0056cb20(t->m_00, t->m_01);
            }
            return 1;
        }
        if (mode == 0 && x > 0 && t[-1].m_01 != t->m_01) {
            if (flag) {
                *flag = 1;
                return g.FUN_0056cb20(t->m_00, t->m_01);
            }
            return 1;
        }
    }
    return g.FUN_0056cb20(t->m_00, t->m_01);
}
#else
// FUNCTION 0x0056cea0
int Class_0056cea0::FUN_0056cea0(int x, int y, int mode, int *flag)
{
    Tile_0056cea0 *t = &m_48[m_30 * y + x];
    if (t->m_01 == 0 || t->m_01 == 0x11) {
        if (mode == 1 && y > 0 && m_48[m_30 * (y - 1) + x].m_01 != t->m_01) {
            if (flag) {
                *flag = 1;
                return m_04.FUN_0056cb20(t->m_00, t->m_01);
            }
            return 1;
        }
        if (mode == 0 && y + 1 < m_34 && m_48[m_30 * (y + 1) + x].m_01 != t->m_01) {
            if (flag) {
                *flag = 1;
                return m_04.FUN_0056cb20(t->m_00, t->m_01);
            }
            return 1;
        }
        if (mode == 1 && x + 1 < m_30 && t[1].m_01 != t->m_01) {
            if (flag) {
                *flag = 1;
                return m_04.FUN_0056cb20(t->m_00, t->m_01);
            }
            return 1;
        }
        if (mode == 0 && x > 0 && t[-1].m_01 != t->m_01) {
            if (flag) {
                *flag = 1;
                return m_04.FUN_0056cb20(t->m_00, t->m_01);
            }
            return 1;
        }
    }
    return m_04.FUN_0056cb20(t->m_00, t->m_01);
}
#endif

#if VERSION > 8
// FUNCTION 0x0056cf80
void Class_0056cea0::FUN_0056cf80(const Point_0056cea0 &pos, unsigned a, int b)
{
    Point_0056cea0 p = pos;
    Point_0056cea0 q = p;
    V3_0056a540 p00;
    V3_0056a540 p10;
    V3_0056a540 p01;
    V3_0056a540 p11;
    p00.x = (float)q.x;
    p00.y = (float)q.y;
    p00.z = m_4c[m_38 * q.y + q.x].m_00 * 1.5258789e-05f;
    q.x++;
    p10.x = (float)q.x;
    p10.y = (float)q.y;
    p10.z = m_4c[m_38 * q.y + q.x].m_00 * 1.5258789e-05f;
    q.y++;
    p11.x = (float)q.x;
    p11.y = (float)q.y;
    p11.z = m_4c[m_38 * q.y + q.x].m_00 * 1.5258789e-05f;
    q.x--;
    p01.x = (float)q.x;
    p01.y = (float)q.y;
    p01.z = m_4c[m_38 * q.y + q.x].m_00 * 1.5258789e-05f;
    unsigned k = a;
    int r = ((p.x ^ p.y) & 1) == 0
        ? FUN_0056d210(1, 2, p10.z > 1.0, p00.z > 1.0, p11.z > 1.0)
        : FUN_0056d210(0, 1, p00.z > 1.0, p10.z > 1.0, p01.z > 1.0);
    if (r == 0) {
        k = m_04.FUN_0056cd70(k) * 0x11;
    } else if (r == 0x11) {
        k = m_04.FUN_0056cd80(k) * 0x11;
        r = 0;
    }
    Tile_0056cea0 *t = &m_48[m_30 * p.y + p.x];
    t->m_01 = (unsigned char)r;
    t->m_00 = (unsigned char)k;
    t->m_02 = r ? b : 0;
}
#else
// FUNCTION 0x0056cf80
void Class_0056cea0::FUN_0056cf80(const Point_0056cea0 &pos, unsigned a, int b)
{
    Point_0056cea0 p = pos;
    Point_0056cea0 q = p;
    V3_0056a540 p00;
    V3_0056a540 p10;
    V3_0056a540 p01;
    V3_0056a540 p11;
    float z;
    z = (float)m_4c[m_38 * q.y + q.x].m_00;
    z *= 1.5258789e-05f;
    p00.FUN_0056a540((float)q.x, (float)q.y, z);
    q.x++;
    z = (float)m_4c[m_38 * q.y + q.x].m_00;
    z *= 1.5258789e-05f;
    p10.FUN_0056a540((float)q.x, (float)q.y, z);
    q.y++;
    z = (float)m_4c[m_38 * q.y + q.x].m_00;
    z *= 1.5258789e-05f;
    p11.FUN_0056a540((float)q.x, (float)q.y, z);
    q.x--;
    z = (float)m_4c[m_38 * q.y + q.x].m_00;
    z *= 1.5258789e-05f;
    p01.FUN_0056a540((float)q.x, (float)q.y, z);
    unsigned k = a;
    int r;
    if (((p.x ^ p.y) & 1) == 0)
        r = FUN_0056d210(1, 2, p10.z > 1.0, p00.z > 1.0, p11.z > 1.0);
    else
        r = FUN_0056d210(0, 1, p00.z > 1.0, p10.z > 1.0, p01.z > 1.0);
    if (r == 0) {
        k = m_04.FUN_0056cd70(k) * 0x11;
    } else if (r == 0x11) {
        k = m_04.FUN_0056cd80(k) * 0x11;
        r = 0;
    }
    Tile_0056cea0 *t = &m_48[m_30 * p.y + p.x];
    t->m_01 = (unsigned char)r;
    t->m_00 = (unsigned char)k;
    t->m_02 = r ? b : 0;
}
#endif

// FUNCTION 0x0056d210
#if VERSION > 8
static
#endif
int FUN_0056d210(int a, int b, unsigned c, unsigned d, int e)
{
    int k = e << 1;
    k |= d;
    k <<= 1;
    k |= c;
    switch (k) {
    case 0:
        return 0;
    case 1:
        return a ? 1 : 2;
    case 2:
        if (b == 1 || b == 3)
            return 3;
        else
            return 6;
    case 3:
        if (b == 1 || b == 2)
            return 4;
        else
            return 5;
    case 4:
        if (b == 1 || b == 2)
            return 5;
        else
            return 4;
    case 5:
        if (b == 1 || b == 3)
            return 6;
        else
            return 3;
    case 6:
        return a ? 7 : 8;
    case 7:
        return 0x11;
    default:
        fprintf(stderr, "ERROR: HeightTransition bug.\n");
        return -1;
    }
}

#if VERSION > 8
// FUNCTION 0x0056d2e0
void Class_0056cea0::FUN_0056d2e0(const Point_0056cea0 &pos, int a)
{
    Class_0056c990 &g = m_04;
    Tile_0056cea0 *t = &m_48[m_30 * pos.y + pos.x];
    if (a < 0) {
        int u;
        if (a == -2)
            u = FUNC_004c77b0()->FUN_004c7710(6) >= 5;
        else
            u = 0;
        if (((pos.y ^ pos.x) & 1) == 0) {
            int n = g.FUN_0056cb80(t->m_00, t->m_01, u);
            int r = FUNC_004c77b0()->FUN_004c7710(n);
            t->m_02 = (short)g.FUN_0056cbe0(t->m_00, t->m_01, u, r);
        } else {
            int n = g.FUN_0056cb80(t->m_00, t->m_01, u);
            int r = FUNC_004c77b0()->FUN_004c7710(n);
            t->m_02 = (short)g.FUN_0056cbe0(t->m_00, t->m_01, u, r);
        }
    } else {
        t->m_02 = (short)a;
    }
}
#else
// FUNCTION 0x0056d2e0
void Class_0056cea0::FUN_0056d2e0(const Point_0056cea0 &pos, int a)
{
    int x = pos.x;
    Tile_0056cea0 *t = &m_48[m_30 * pos.y + x];
    if (a < 0) {
        int u;
        if (a == -2)
            u = FUNC_004c77b0()->FUN_004c7710(6) >= 5;
        else
            u = 0;
        if (((pos.y ^ pos.x) & 1) == 0) {
            int n = m_04.FUN_0056cb80(t->m_00, t->m_01, u);
            int r = FUNC_004c77b0()->FUN_004c7710(n);
            t->m_02 = (short)m_04.FUN_0056cbe0(t->m_00, t->m_01, u, r);
        } else {
            int n = m_04.FUN_0056cb80(t->m_00, t->m_01, u);
            int r = FUNC_004c77b0()->FUN_004c7710(n);
            t->m_02 = (short)m_04.FUN_0056cbe0(t->m_00, t->m_01, u, r);
        }
    } else {
        t->m_02 = (short)a;
    }
}
#endif

// The pair key of two grounds, the smaller first; *c tells whether a came first.
#if VERSION <= 8
inline int MakeKey(int a, int b, int *c)
{
    int k;
    if (a <= b) {
        k = a * 16 + b;
        *c = 1;
    } else {
        k = b * 16 + a;
        *c = 0;
    }
    return k;
}
#endif

#if VERSION > 8
// FUNCTION 0x0056d4c0
bool Class_0056cea0::FUN_0056d4c0(int x, int y, int p, int *out, int *flag, int *c)
{
    if (x < 0 || x >= m_30 || y < 0 || y >= m_34)
        return false;
    Class_0056c990 &g = m_04;
    Tile_0056cea0 *t = &m_48[m_30 * y + x];
    int hi = p * 16;
    int v = t->m_00;
    if (v >= hi && v < hi + 16) {
        *c = 0;
        *out = v;
        return true;
    }
    int lo = v % 16;
    if (lo == p) {
        *c = 1;
        *out = v;
        return true;
    }
    int k;
    if (lo <= p) {
        k = lo * 16 + p;
        *c = 1;
    } else {
        k = p * 16 + lo;
        *c = 0;
    }
    if (g.FUN_0056caa0(k + 0x1388)) {
        *out = k;
    } else {
        int i;
        for (i = 0; i < 16; i++) {
            if (g.FUN_0056cd40(lo, i) && g.FUN_0056cd40(p, i))
                break;
        }
        if (i == 16 && *flag != 0) {
            for (i = 0; i < 16; i++) {
                if (g.FUN_0056cd40(p, i))
                    break;
            }
        }
        if (i == 16)
            i = p;
        if (i <= p) {
            k = i * 16 + p;
            *c = 1;
        } else {
            k = p * 16 + i;
            *c = 0;
        }
        *out = k;
    }
    bool flat = t->m_01 == 0;
    return flat;
}
#else
// FUNCTION 0x0056d4c0
bool Class_0056cea0::FUN_0056d4c0(int x, int y, int p, int *out, int *flag, int *c)
{
    if (x < 0 || x >= m_30 || y < 0 || y >= m_34)
        return false;
    Tile_0056cea0 *t = &m_48[m_30 * y + x];
    int hi = p * 16;
    int v = t->m_00;
    if (v >= hi && v < hi + 16) {
        *c = 0;
        *out = v;
        return true;
    }
    int lo = v % 16;
    if (lo == p) {
        *c = 1;
        *out = v;
        return true;
    }
    int k = MakeKey(lo, p, c);
    if (m_04.FUN_0056caa0(k + 0x1388)) {
        *out = k;
    } else {
        int i;
        for (i = 0; i < 16; i++) {
            if (m_04.FUN_0056cd40(lo, i) && m_04.FUN_0056cd40(p, i))
                break;
        }
        if (i == 16 && *flag != 0) {
            for (i = 0; i < 16; i++) {
                if (m_04.FUN_0056cd40(p, i))
                    break;
            }
        }
        if (i == 16)
            i = p;
        k = MakeKey(i, p, c);
        *out = k;
    }
    bool flat = t->m_01 == 0;
    return flat;
}
#endif

// FUNCTION 0x0056d6d0
bool Class_0056cea0::FUN_0056d6d0(const Point_0056cea0 &pos, int *a, int *b)
{
    int x = pos.x;
    if (x >= 0 && x < m_30 && pos.y >= 0 && pos.y < m_34) {
        Tile_0056cea0 *t = &m_48[pos.y * m_30 + x];
        *a = t->m_00 >> 4;
        *b = t->m_00 % 16;
        return true;
    }
    return false;
}

// FUNCTION 0x0056d740
void Class_0056cea0::FUN_0056d740(int x, int y, Rect_0056cea0 *r)
{
    if (x < 0 || x >= m_30 || y < 0 || y >= m_34)
        return;
    Tile_0056cea0 *t = &m_48[m_30 * y + x];
    int c0 = t->m_00;
    int c1 = t->m_01;
    int s = t->m_02;
    int k = t->m_04;
#if VERSION > 8
    Class_0056c990 *pics = &m_04;
#endif
    while (true) {
        if (x - 1 < 0)
            break;
        Tile_0056cea0 *p = &m_48[m_30 * y + (x - 1)];
        if (p->m_00 != c0 || p->m_01 != c1 || p->m_02 != s || p->m_04 != k - 1)
            break;
        k--;
        x--;
    }
    int run = 1;
#if VERSION > 8
    while (x + run < m_30) {
        int cx = x + run;
#else
    while (true) {
        int cx = x + run;
        if (cx >= m_30)
            break;
#endif
        Tile_0056cea0 *p = &m_48[m_30 * y + cx];
        if (p->m_00 != c0 || p->m_01 != c1 || p->m_02 != s || p->m_04 != k + run)
            break;
        run++;
    }
    int rows = k / run;
    y -= rows;
    if (y < 0) {
        rows += y;
        if (rows < 0)
            rows = 0;
        y = 0;
    }
    while (true) {
        if (y + rows >= m_34)
            break;
        Tile_0056cea0 *p = &m_48[m_30 * (y + rows) + x];
        if (p->m_00 != c0 || p->m_01 != c1 || p->m_02 != s || p->m_04 != rows * run)
            break;
        rows++;
    }
    if (r) {
        Rect_0056cea0 area;
        area.m_00 = x;
        area.m_04 = y;
        area.m_0c = y + run;
        area.m_08 = x + rows;
        FUN_004ced30(&area, r);
    }
    while (rows--) {
        for (int i = 0; i < run; i++) {
            Tile_0056cea0 *c = &m_48[m_30 * y + i + x];
            c->m_04 = 0;
#if VERSION > 8
            int n = pics->FUN_0056cb80(c->m_00, c->m_01, 0);
            n = FUNC_004c77b0()->FUN_004c7710(n);
            c->m_02 = (short)pics->FUN_0056cbe0(c->m_00, c->m_01, 0, n);
#else
            int n = m_04.FUN_0056cb80(c->m_00, c->m_01, 0);
            n = FUNC_004c77b0()->FUN_004c7710(n);
            c->m_02 = (short)m_04.FUN_0056cbe0(c->m_00, c->m_01, 0, n);
#endif
        }
        y++;
    }
}

// FUNCTION 0x0056da80
void Class_0056cea0::FUN_0056da80(int x, int y, int a, int e, Rect_0056cea0 *r)
{
    if (x < 0 || x >= m_30 || y < 0 || y >= m_34)
        return;
    Tile_0056cea0 *t = &m_48[m_30 * y + x];
    int key = t->m_00;
    int type = t->m_01;
    int n = t->m_02;
    int v = t->m_04;
    int kind = m_04.FUN_0056cb40(key, type, n);
    int w;
    int h;
    m_04.FUN_0056cca0(key, type, n, &w, &h);
    int hi;
    int lo;
    switch (type) {
    case 0: {
        int row = v / w;
        int col = v % w;
        if (row == 0) {
            if (kind == 0)
                FUN_0056ed20(x, y - 1, a, 4, -1, 0, e, r);
            else
                FUN_0056ed20(x, y - 1, a, 0, -1, 0, e, r);
        } else {
            FUN_0056ed20(x, y - 1, a, 0, n, v - w, e, r);
        }
        if (col == 0) {
            if (kind == 0)
                FUN_0056ed20(x - 1, y, a, 6, -1, 0, e, r);
            else
                FUN_0056ed20(x - 1, y, a, 0, -1, 0, e, r);
        } else {
            FUN_0056ed20(x - 1, y, a, 0, n, v - 1, e, r);
        }
        if (col == w - 1) {
            if (kind == 0)
                FUN_0056ed20(x + 1, y, a, 3, -1, 0, e, r);
            else
                FUN_0056ed20(x + 1, y, a, 0, -1, 0, e, r);
        } else {
            FUN_0056ed20(x + 1, y, a, 0, n, v + 1, e, r);
        }
        if (row == h - 1) {
            if (kind == 0)
                FUN_0056ed20(x, y + 1, a, 5, -1, 0, e, r);
            else
                FUN_0056ed20(x, y + 1, a, 0, -1, 0, e, r);
        } else {
            FUN_0056ed20(x, y + 1, a, 0, n, v + h, e, r);
        }
        if (row == 0 && col == 0) {
            if (kind == 0)
                FUN_0056ed20(x - 1, y - 1, a, 0xb, -1, 0, e, r);
            else
                FUN_0056ed20(x - 1, y - 1, a, 0, -1, 0, e, r);
        }
        if (row == 0 && col == w - 1) {
            if (kind == 0)
                FUN_0056ed20(x + 1, y - 1, a, 0xc, -1, 0, e, r);
            else
                FUN_0056ed20(x + 1, y - 1, a, 0, -1, 0, e, r);
        }
        if (row == h - 1 && col == w - 1) {
            if (kind == 0)
                FUN_0056ed20(x + 1, y + 1, a, 9, -1, 0, e, r);
            else
                FUN_0056ed20(x + 1, y + 1, a, 0, -1, 0, e, r);
        }
        if (row == h - 1 && col == 0) {
            if (kind == 0)
                FUN_0056ed20(x - 1, y + 1, a, 0xa, -1, 0, e, r);
            else
                FUN_0056ed20(x - 1, y + 1, a, 0, -1, 0, e, r);
        }
        break;
    }
    case 4: {
        hi = m_04.FUN_0056cd70(key);
        lo = m_04.FUN_0056cd80(key);
        FUN_0056ed20(x, y - 1, lo, 4, -1, 0, e, r);
        FUN_0056ed20(x, y + 1, hi, 5, -1, 0, e, r);
        break;
    }
    case 5: {
        hi = m_04.FUN_0056cd70(key);
        lo = m_04.FUN_0056cd80(key);
        FUN_0056ed20(x, y - 1, hi, 4, -1, 0, e, r);
        FUN_0056ed20(x, y + 1, lo, 5, -1, 0, e, r);
        break;
    }
    case 6: {
        hi = m_04.FUN_0056cd70(key);
        lo = m_04.FUN_0056cd80(key);
        FUN_0056ed20(x - 1, y, lo, 6, -1, 0, e, r);
        FUN_0056ed20(x + 1, y, hi, 3, -1, 0, e, r);
        break;
    }
    case 3: {
        hi = m_04.FUN_0056cd70(key);
        lo = m_04.FUN_0056cd80(key);
        FUN_0056ed20(x - 1, y, hi, 6, -1, 0, e, r);
        FUN_0056ed20(x + 1, y, lo, 3, -1, 0, e, r);
        break;
    }
    case 9:
    case 0xd: {
        int k;
        if (type == 0xd)
            k = m_04.FUN_0056cd70(key);
        else
            k = m_04.FUN_0056cd80(key);
        FUN_0056ed20(x + 1, y, k, 3, -1, 0, e, r);
        FUN_0056ed20(x, y + 1, k, 5, -1, 0, e, r);
        FUN_0056ed20(x + 1, y + 1, k, 9, -1, 0, e, r);
        break;
    }
    case 0xa:
    case 0xe: {
        int k;
        if (type == 0xe)
            k = m_04.FUN_0056cd70(key);
        else
            k = m_04.FUN_0056cd80(key);
        FUN_0056ed20(x - 1, y, k, 6, -1, 0, e, r);
        FUN_0056ed20(x, y + 1, k, 5, -1, 0, e, r);
        FUN_0056ed20(x - 1, y + 1, k, 0xa, -1, 0, e, r);
        break;
    }
    case 0xb:
    case 0xf: {
        int k;
        if (type == 0xf)
            k = m_04.FUN_0056cd70(key);
        else
            k = m_04.FUN_0056cd80(key);
        FUN_0056ed20(x - 1, y, k, 6, -1, 0, e, r);
        FUN_0056ed20(x, y - 1, k, 4, -1, 0, e, r);
        FUN_0056ed20(x - 1, y - 1, k, 0xb, -1, 0, e, r);
        break;
    }
    case 0xc:
    case 0x10: {
        int k;
        if (type == 0x10)
            k = m_04.FUN_0056cd70(key);
        else
            k = m_04.FUN_0056cd80(key);
        FUN_0056ed20(x + 1, y, k, 3, -1, 0, e, r);
        FUN_0056ed20(x, y - 1, k, 4, -1, 0, e, r);
        FUN_0056ed20(x + 1, y - 1, k, 0xc, -1, 0, e, r);
        break;
    }
    }
}

// FUNCTION 0x0056e520
int Class_0056cea0::FUN_0056e520(int x, int y, int a, int b, int c, int d, int e, Rect_0056cea0 *r)
{
    int changed = 0;
    Class_0056c990 *pics = &m_04;
    if (x < 0 || x >= m_30 || y < 0 || y >= m_34)
        return 0;
    Tile_0056cea0 *t = &m_48[m_30 * y + x];
    unsigned key;
    int type;
    if (a == -1) {
        key = t->m_00;
        type = b = t->m_01;
    } else {
        type = b;
        int side;
        unsigned bits;
        if (FUN_0056d4c0(x, y, a, (int *)&key, &type, &side)) {
            bits = g_0064f314[key == t->m_00 ? side : 1][t->m_01] | g_0064f314[0][type];
        } else {
            bits = g_0064f314[0][type];
        }
        for (int i = 0; i < 18; i++) {
            if (bits == g_0064f314[side][i]) {
                b = i;
                break;
            }
        }
    }
    if (b == 0) {
        key = pics->FUN_0056cd70(key) * 0x11;
    } else if (b == 0x11) {
        key = pics->FUN_0056cd80(key) * 0x11;
        b = 0;
    }
    if (b == 0) {
        if (c == -3) {
            if (t->m_00 == key) {
                int mask = e;
                if (FUN_0056cea0(x, y, 0, &mask) > 1) {
                    mask &= pics->FUN_0056cc50(key, 0);
                    c = 0;
                    int i;
#if VERSION >= V1_0_0_26
#define BIT d       // the bit looked at
#else
#define BIT e
#endif
                    for (BIT = 1, i = 0; BIT != 0x80000000; i++, BIT <<= 1) {
                        if (mask & BIT)
                            c += pics->FUN_0056cb80(key, 0, i);
                    }
                    c = FUNC_004c77b0()->FUN_004c7710(c);
                    for (BIT = 1, i = 0; BIT != 0x80000000; i++, BIT <<= 1) {
                        if (mask & BIT) {
                            int n = pics->FUN_0056cb80(key, 0, i);
                            if (c < n) {
                                c = pics->FUN_0056cbe0(key, 0, i, c);
                                break;
                            }
                            c -= n;
                        }
                    }
#undef BIT
                } else {
                    c = FUNC_004c77b0()->FUN_004c7710(pics->FUN_0056cb80(key, 0, 0));
                    c = pics->FUN_0056cbe0(key, 0, 0, c);
                }
            } else {
                c = FUNC_004c77b0()->FUN_004c7710(pics->FUN_0056cb80(key, 0, 0));
                c = pics->FUN_0056cbe0(key, 0, 0, c);
            }
            d = 0;
            FUN_0056d740(x, y, r);
        } else if (c == -1) {
            if (t->m_01 == 0 && t->m_00 == key) {
                c = FUNC_004c77b0()->FUN_004c7710(pics->FUN_0056cb80(key, 0, 0));
                c = pics->FUN_0056cbe0(key, 0, 0, c);
                d = 0;
            } else {
                c = FUNC_004c77b0()->FUN_004c7710(pics->FUN_0056cb80(key, 0, 0));
                c = pics->FUN_0056cbe0(key, 0, 0, c);
                d = 0;
            }
#if VERSION < V1_0_0_26
        } else {
            if (t->m_00 != key || t->m_01 != 0 || t->m_02 != c)
                FUN_0056d740(x, y, r);
#endif
        }
    } else {
        c = 0;
        d = 0;
    }
    int w;
    int h;
    if (pics->FUN_0056cb20(key, b) <= c) {
        c = 0;
        d = 0;
    }
    if (d == 0) {
        pics->FUN_0056cca0(key, b, c, &w, &h);
    } else {
        w = 1;
        h = 1;
    }
    if (t->m_01 != b || t->m_00 != key)
        changed = 1;
    if (r) {
        Rect_0056cea0 area;
        area.m_00 = x;
        area.m_04 = y;
        area.m_0c = y + 1;
        area.m_08 = x + 1;
        FUN_004ced30(&area, r);
    }
    t->m_00 = (unsigned char)key;
    t->m_01 = (unsigned char)b;
    t->m_02 = (short)c;
    t->m_04 = (unsigned char)d;
    if (b != 0 && b != 0x11)
        t->m_02 = (short)FUNC_004c77b0()->FUN_004c7710(FUN_0056cea0(x, y, 0, 0));
    if (h > 1 || w > 1) {
        for (int j = 0; j < h; j++) {
            for (int i = 0; i < w; i++) {
                if (j != 0 || i != 0)
                    FUN_0056ed20(x + i, y + j, a, b, c, j * h + i, 0, r);
            }
        }
    }
    return changed;
}

// FUNCTION 0x0056ed20
void Class_0056cea0::FUN_0056ed20(int x, int y, int a, int b, int c, int d, int e, Rect_0056cea0 *r)
{
    if (FUN_0056e520(x, y, a, b, c, d, e, r))
        FUN_0056da80(x, y, a, e, r);
}

// FUNCTION 0x0056ed80
void Class_0056cea0::FUN_0056ed80(const Point_0056cea0 &pos, int a, int c, int e, Rect_0056cea0 *r)
{
    int y = pos.y;
    int x = pos.x;
    if (FUN_0056e520(x, y, a, 0, c, 0, e, r))
        FUN_0056da80(x, y, a, e, r);
}

// FUNCTION 0x0056edd0
int Class_0056cea0::FUN_0056edd0(const Point_0056cea0 &pos, int a, int c, int e, Rect_0056cea0 *r)
{
    return FUN_0056e520(pos.x, pos.y, a, 0, c, 0, e, r);
}

// FUNCTION 0x0056ee00
void Class_0056cea0::FUN_0056ee00(int x, int y, const Mask_0056cea0 *mask, int a, Rect_0056cea0 *r)
{
    x += mask->m_0c;
    y += mask->m_10;
    if (r) {
        r->m_00 = 0;
        r->m_04 = 0;
        r->m_08 = 0;
        r->m_0c = 0;
    }
    for (int j = 0; j < mask->m_04; j++) {
        for (int i = 0; i < mask->m_00; i++) {
            if (mask->m_14[mask->m_08 * j + i / 8] & (1 << (i % 8))) {
#if VERSION > 8
                int cy = (y + j) / 2;
                int cx = (x + i) / 2;
#else
                int cx = (x + i) / 2;
                int cy = (y + j) / 2;
#endif
                if (FUN_0056e520(cx, cy, a, 0, -3, 0, -1, r))
                    FUN_0056da80(cx, cy, a, -1, r);
            }
        }
    }
}

// FUNCTION 0x0056ef10
void Class_0056cea0::FUN_0056ef10(const Rect_0056cea0 *area, int a, Rect_0056cea0 *r)
{
    if (r) {
        r->m_00 = 0;
        r->m_04 = 0;
        r->m_08 = 0;
        r->m_0c = 0;
    }
    for (int j = area->m_04; j <= area->m_0c; j++) {
        for (int i = area->m_00; i <= area->m_08; i++) {
            if (FUN_0056e520(i / 2, j / 2, a, 0, -3, 0, -1, r))
                FUN_0056da80(i / 2, j / 2, a, -1, r);
        }
    }
}

// FUNCTION 0x0056efd0
void Class_0056cea0::FUN_0056efd0(int e)
{
    for (int y = 0; y < m_34; y++) {
        for (int x = 0; x < m_30; x++) {
            if (m_48[m_30 * y + x].m_01 == 0) {
                if (FUNC_004c77b0()->FUN_004c7710(10) < 2) {
                    int b = m_48[y * m_30 + x].m_00 >> 4;
#if VERSION > 8
                    FUN_0056ed20(x, y, b, 0, -3, 0, e, 0);
#else
                    if (FUN_0056e520(x, y, b, 0, -3, 0, e, 0))
                        FUN_0056da80(x, y, b, e, 0);
#endif
                }
            }
        }
    }
}

// FUNCTION 0x0056f080
void Class_0056cea0::FUN_0056f080(char c)
{
    for (int y = 0; y < m_34; y++) {
        for (int x = 0; x < m_30; x++)
            m_48[m_30 * y + x].m_00 = c + 'x';
    }
}

#if VERSION > 8
// FUNCTION v1522 0x005f6080
#else
// FUNCTION 0x0056f0d0
#endif
void Class_0056cea0::FUN_0056f0d0(char c)
{
    for (int y = 0; y < m_34; y++) {
        for (int x = 0; x < m_30; x++)
            m_48[m_30 * y + x].m_01 = c;
    }
}

// FUNCTION 0x0056f110
void Class_0056cea0::FUN_0056f110(int a)
{
    Point_0056cea0 pos;
    for (pos.y = 0; pos.y < m_34; pos.y++) {
        for (pos.x = 0; pos.x < m_30; pos.x++)
            FUN_0056d2e0(pos, a);
    }
}

// FUNCTION 0x0056f170
void Class_0056cea0::FUN_0056f170(int a, int b)
{
    Point_0056cea0 pos;
    a -= 0x1388;
    for (pos.y = 0; pos.y < m_34; pos.y++) {
        for (pos.x = 0; pos.x < m_30; pos.x++)
            FUN_0056cf80(pos, a, b);
    }
}

// FUNCTION 0x0056f1e0
void Class_0056cea0::FUN_0056f1e0(int a)
{
    int n = m_04.m_00->FUN_004ccb60(a, 0);
    if (n) {
#if VERSION > 8
        int s = (int)sqrt((float)n);
#else
        int s = (int)sqrt((double)n);
#endif
        Point_0056cea0 p;
        for (p.y = 0; p.y < m_34; p.y++) {
            for (p.x = 0; p.x < m_30; p.x++) {
                Tile_0056cea0 *t = &m_48[m_30 * p.y + p.x];
                t->m_00 = (char)a + 'p.x';
                t->m_01 = 0;
                t->m_04 = 0;
                t->m_02 = (short)(p.x % s) + (short)((p.y * s) % n);
            }
        }
    }
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A quest's code, by value (LIKELY: the class of QuestData.cpp; the header's copies).
struct Id_v1522 {
    Id_v1522();
    bool operator!=(int id) const;
    int m_00;
};
// FUNCTION v902 0x004cae90
Id_v1522::Id_v1522()
{
    m_00 = 0x40000000;
}
// FUNCTION v902 0x004caea0
bool Id_v1522::operator!=(int id) const
{
    return m_00 != id;
}
#endif

#if VERSION > 8
// FUNCTION 0x0056c9b0
Class_0056c990::Class_0056c990(const char *p)
{
    m_00 = 0;
    if (p) {
        FUN_004d2eeb((void *)p, &m_04, 0x14);
    } else {
        m_04 = 0;
        m_08 = 0;
    }
}
#endif

#if VERSION > 8
// FUNCTION 0x0056c9e0
Class_0056c990::~Class_0056c990()
{
    if (m_00) {
        m_00->FUN_004cbc80(1);
        m_00 = 0;
    }
}
#endif

#if VERSION > 8
// FUNCTION 0x0056cb40
int Class_0056c990::FUN_0056cb40(int a, int b, int c)
{
    Group_0056c990 *g = m_00->FUN_004ccbb0(a + 0x1388, b);
    if (g && c < g->m_58)
        return g->FUN_00504ee0(c)->m_04;
    return 0;
}
#endif

#if VERSION > 8
// FUNCTION 0x0056cb80
int Class_0056c990::FUN_0056cb80(int a, int b, int c)
{
    int n = 0;
    Group_0056c990 *g = m_00->FUN_004ccbb0(a + 0x1388, b);
    if (g != 0) {
        for (int i = 0; i < g->m_58; i++) {
            Cell_0056c990 *q = g->FUN_00504ee0(i);
            if (q->m_04 == c)
                ++n;
        }
    }
    return n;
}
#endif

#if VERSION > 8
// FUNCTION 0x0056cbe0
int Class_0056c990::FUN_0056cbe0(int a, int b, int c, int d)
{
    int n = 0;
    Group_0056c990 *g = m_00->FUN_004ccbb0(a + 0x1388, b);
    if (g) {
        for (int i = 0; i < g->m_58; i++) {
            Cell_0056c990 *k = g->FUN_00504ee0(i);
            if (k->m_04 == c) {
                if (n++ == d)
                    return i;
            }
        }
    }
    return 0;
}
#endif

#if VERSION > 8
// FUNCTION 0x0056cc50
unsigned Class_0056c990::FUN_0056cc50(int a, int b)
{
    unsigned bits = 0;
    Group_0056c990 *g = m_00->FUN_004ccbb0(a + 0x1388, b);
    if (g) {
        for (int i = 0; i < g->m_58; i++) {
            Cell_0056c990 *q = g->FUN_00504ee0(i);
            bits |= 1 << q->m_04;
        }
    }
    return bits;
}
#endif

#if VERSION > 8
// FUNCTION 0x0056cca0
void Class_0056c990::FUN_0056cca0(int a, int b, int c, int *p, int *q)
{
    *p = 0;
    *q = 0;
    Group_0056c990 *g = m_00->FUN_004ccbb0(a + 0x1388, b);
    if (g && c < g->m_58) {
        short lo = -1;
        short hi = -1;
        for (int i = 0; i < g->m_56; i++) {
            Cell_0056c990 *cell = g->FUN_00504e50(c, i);
            bool clear = (~(cell->m_00 >> 0x1e) & 1) != 0;
            if (clear) {
                if (cell->m_04 > lo) {
                    (*p)++;
                    lo = cell->m_04;
                }
                if (cell->m_06 > hi) {
                    (*q)++;
                    hi = cell->m_06;
                }
            }
        }
    }
}
#endif

#if VERSION > 8
// FUNCTION 0x0056ce10
int Class_0056c990::FUN_0056ce10(unsigned a)
{
    Reg_0056c990 *r = m_00;
    return FUN_004d8f40(r->m_04, a & 0xffffff);
}
#endif

#if VERSION > 8
// FUNCTION 0x0056ce30
int Class_0056c990::FUN_0056ce30(const Key_0056c990 *k)
{
    if (m_00) {
        int a = k->m_00 + 0x1388;
        unsigned v = m_00->FUN_004ccec0(a, k->m_01, k->m_02, k->m_04, 0, 0).v;
        if (v != 0xffffffff && !(v & 0x18000000))
        {
            Reg_0056c990 *r = m_00;
            unsigned w = v & 0xffffff;
            int h = r->m_04;
            return FUN_004d8f40(h, w);
        }
    }
    return 0;
}
#endif

#if VERSION > 8
#endif
