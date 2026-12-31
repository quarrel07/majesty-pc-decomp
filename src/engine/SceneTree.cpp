// CL_FLAGS: /O2 /GX /Ob2 /YX+
#include "common/version.h"
// AT 0x005935d0 ??0Scene@@QAE@PAVGE_Level@@@Z
// AT 0x00593610 ??1Scene@@UAE@XZ
// AT 0x00593630 ?V1@Scene@@UAE_NXZ
// AT 0x005936d0 ?V2@Scene@@UAEPAURec_5c@@XZ
// Object obj467 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005fbd20 ??0Matrix_005fbd20@@QAE@ABV0@@Z
// AT 0x005e878c _atexit
// AT 0x006fd4a8 _?$S1@?1??FUNQEN_005936e0@@YA_NPAUVertex_00593c40@@HPAVView_00593480@@@Z@4EA
// AT 0x006fd428 _?s@?1??FUNQEN_005936e0@@YA_NPAUVertex_00593c40@@HPAVView_00593480@@@Z@4PAU2@A
// AT 0x00589120 ??0Vertex_00593c40@@QAE@XZ
// AT 0x004c86d0 ??0FPoint3_004c86d0@@QAE@PBUPoint3@@@Z
// AT 0x0059eb70 ??0PolyVisibleElement@@QAE@ABUTriangleDef_00594990@@@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z

#include <iostream>
#include "common/angle.h"

#if VERSION <= 8        // (after it Scene.cpp's, next to the two others)
float g_006fd534[500];
#endif

struct Rec_5c {
    int m_00[4];
    float m_10;
};
struct Point2_00594990 {
    int x, y;
};
struct Height_00594470 {
    int m_00;
    int m_04[5];
};
#if VERSION >= V1_0_0_26
struct Tile_00594470 {
    int m_00;
    char m_key[4];
};
struct TileCache_00594470 {
#if VERSION <= 7
    int m_00[2];
#endif
    int m_0c;
};
class Textures_0056ce30 {
public:
    int FUN_0056ce30(void *key);
    char m_00[0x2c];
};
#else
struct Tile_00594470 {
    int m_00[3];
};
struct TileCache_00594470 {
    int m_00[3];
    int m_0c;
};
class Textures_0056ce30 {
public:
    int FUN_0056ce30(Tile_00594470 *tile);
    char m_00[0x2c];
};
#endif
struct Info_00594470 {
    int m_00;
    Textures_0056ce30 m_04;
#if VERSION > 8
    int m_v1522_30[2];
#endif
    int m_30, m_34, m_38, m_3c;
    int m_40, m_44;
    Tile_00594470 *m_48;
    Height_00594470 *m_4c;
    int m_50;
    TileCache_00594470 *m_54;
    float FUN_005515b0(Point2_00594990 *pt, float add);
    bool FUN_00552e00(Point2_00594990 *pt, int bit);
    Tile_00594470 *TileAt(int x, int y) { return &m_48[x + y * m_30]; }
    TileCache_00594470 *CacheAt(int x, int y) { return &m_54[x + y * m_30]; }
    void FUN_00552020(int a, int b, int c);
    void FUN_00550e80(int **out, int x, int y);
};
class GE_Level {
public:
    char m_pad[VERSION > 8 ? 0x64 : 0x5c];
    Rec_5c m_5c;
    char m_pad2[0x10];
    Info_00594470 *m_80;
};

#if VERSION > 8
#define Vertex_00593c40 Vec4_005fcdf0     // (one type of the program, that of Matrix4.cpp)
#endif
struct Vertex_00593c40 {
    float x, y, z, w;
    Vertex_00593c40() { x = y = z = w = 0; }
    Vertex_00593c40(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vertex_00593c40(const Vertex_00593c40 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    Vertex_00593c40 &operator=(const Vertex_00593c40 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
        return *this;
    }
    // How far a transformed point is from the viewer.
    float Depth() const
    {
        float d = z / w;
        return d;
    }
#if VERSION > 8
#define SET_00593c40(v, a, b, c, d) ((v).x = (a), (v).y = (b), (v).z = (c), (v).w = (d))
#else
    void Set(float a, float b, float c, float d)
    {
        x = a;
        y = b;
        z = c;
        w = d;
    }
#endif
};

// A 4 by 4 matrix (its members are in another object).
class Matrix_005fbd20 {
public:
    Matrix_005fbd20(const Matrix_005fbd20 &o);
    float m_00[16];
};
Vertex_00593c40 __cdecl FUN_005fcea0(const Vertex_00593c40 &v, const Matrix_005fbd20 &m);

// What the level is seen through (not identified yet).
class View_00593480 {
public:
    const Matrix_005fbd20 &FUN_00593480();
};

extern const float g_00615160;
#if VERSION > 8
struct Real_004c88d0 { int u; };
#elif VERSION > 7
#include "common/floatfix.h"
#else
int __cdecl FUN_004c88d0(float v);
#define FLOAT_BITS(f) (f)
#endif

// Heights are kept as 16.16 numbers in the ground and as floats in the grid.
#if VERSION > 7
struct Fix_00594ed0 {
    Fix_00594ed0() {}
    Fix_00594ed0(const Fix_00594ed0 &o) : v(o.v) {}
    int v;
};
#if VERSION <= 8
inline Fix_00594ed0 FloatToFixed(float f)
{
    Fix_00594ed0 r;
    r.v = FUN_004c88d0(FLOAT_BITS(f));
    return r;
}
#endif
#if VERSION > 8
int __cdecl FUN_004c88d0(Real_004c88d0 f);        // (inline, behind the functions that use it)
#define ToFixed(v) FUN_004c88d0(*(Real_004c88d0 *)&(v))
#else
inline int ToFixed(float v)
{
    return FloatToFixed(v).v;
}
#endif
#else
inline int ToFixed(float v)
{
    return FUN_004c88d0(v);
}
#endif
#if VERSION > 8
#define ToFloat(v) ((v) * (1.0 / 65536.0))
#else
inline float ToFloat(int v)
{
    float f = (float)v;
    return f * g_00615160;
}
#endif

bool __cdecl FUNQEN_005936e0(Vertex_00593c40 *v, int n, View_00593480 *view);

struct Point3 {
    int x, y, z;
};

// A unit of the level; only its position is asked for here.
class GSUnit_0054bd50 {
public:
    Point3 FUN_0054bd50();
};

// The lowest and highest ground of a cell.
struct Range_005935d0 {
    float m_lo, m_hi;
};

#if VERSION > 8
#define Vec3_00594790 Vec3      // (one type of the program, one name in 2018: its two constructors stand in earlier objects)
#endif
struct Vec3_00594790 {
    float x, y, z;
    Vec3_00594790(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3_00594790(const Vec3_00594790 &o) : x(o.x), y(o.y), z(o.z) {}
};

// A box around a cell: its lowest and highest corner.
struct Box_00594790 {
    Vec3_00594790 m_lo, m_hi;
#if VERSION > 8
    Box_00594790(const Vec3_00594790 &lo, const Vec3_00594790 &hi);
#else
    Box_00594790(const Vec3_00594790 &lo, const Vec3_00594790 &hi) : m_lo(lo), m_hi(hi) {}
#endif
    Box_00594790(const Box_00594790 &o) : m_lo(o.m_lo), m_hi(o.m_hi) {}
};

// A grid of cells over the level (width, height, depth of the tree), data allocated by FUN_00594470.
struct Grid_005935d0 {
    Range_005935d0 *m_00;
    int m_04, m_08, m_0c;
    Grid_005935d0() { m_00 = 0; m_04 = 0; m_08 = 0; m_0c = 0; }
#if VERSION > 8
    int FUN_v26_00627610(int w, int h);
    bool FUN_v26_00627ce0(int w, int h);
#endif
};

// A position inside the grid.
struct Cursor_00594840 {
    Grid_005935d0 *m_grid;
#if VERSION > 7
    int m_04, m_v1512_08, m_08, m_0c, m_10;
#else
    int m_04, m_08, m_0c, m_10;
#endif
    bool m_14;
    Cursor_00594840(Grid_005935d0 *g)
    {
        m_grid = g;
        m_04 = 0;
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_14 = m_grid != 0;
    }
    Cursor_00594840 &operator=(const Cursor_00594840 &o)
    {
        if (this != &o) {
            m_grid = o.m_grid;
            m_04 = o.m_04;
            m_08 = o.m_08;
            m_0c = o.m_0c;
            m_10 = o.m_10;
            m_14 = o.m_14;
        }
        return *this;
    }
    bool Valid() const { return m_14; }
    Range_005935d0 &Cell() const { return m_grid->m_00[m_04]; }
    // Moves to child i (0 to 3) of the cell.
#if VERSION > 8
    bool Descend(int i)
#else
    void Descend(int i)
#endif
    {
        m_08++;
        if (m_08 > m_grid->m_0c) {
#if VERSION > 7
            m_08 = m_grid->m_0c - 1;
#endif
            m_14 = false;
        } else {
            m_04 = i + 1 + m_04 * 4;
            if (i & 1)
                m_0c = m_0c + (1 << (m_grid->m_0c - m_08));
            if (i & 2)
                m_10 = m_10 + (1 << (m_grid->m_0c - m_08));
            if (m_0c >= m_grid->m_04 || m_10 >= m_grid->m_08)
                m_14 = false;
        }
#if VERSION > 8
        return m_14;
#endif
    }
};

// A corner of a triangle as the 3D card takes it.
struct CardVertex_00594990 {
    float x, y, z, rhw;
    float u, v;
    float shade;
};

// What a triangle is made from.
struct TriangleDef_00594990 {
    unsigned m_00;
    int m_04;
    CardVertex_00594990 *m_08[3];
    int m_14;
    int m_18;
};

// The memory the frame's triangles are taken from.
struct Pool_006fdea8 {
    unsigned m_00, m_04, m_08;
    int m_0c;
    void *Alloc(unsigned size)
    {
#if VERSION > 8
        if (size == 0)
            size = 1;
#endif
        unsigned next = m_04 + size;
        if (next > m_00 + m_08)
            return 0;
        m_0c++;
        void *p = (void *)m_04;
        m_04 = next;
        return p;
    }
#if VERSION > 8
    void Free(void *p, unsigned size) {}
#endif
};
extern Pool_006fdea8 g_006fdea8;

#if VERSION <= 8
inline void *operator new(unsigned size, Pool_006fdea8 &pool)
{
    return pool.Alloc(size);
}
#endif

#if VERSION > 8
#define NEW_0059eb70 new PolyVisibleElement
#else
#define NEW_0059eb70 new (g_006fdea8) PolyVisibleElement
#endif
class PolyVisibleElement {
public:
    PolyVisibleElement(const TriangleDef_00594990 &def);
#if VERSION > 8
    // Nothing is given back to the pool.
    // AT v1522 0x006275b0 ??2PolyVisibleElement@@SAPAXI@Z
    void *operator new(size_t size)
    {
        return g_006fdea8.Alloc(size);
    }
    // AT v1522 0x006275f0 ??3PolyVisibleElement@@SAXPAXI@Z
    void operator delete(void *p, size_t size) { g_006fdea8.Free(p, size); }
#endif
    char m_00[0x74];
};

// Takes the triangles (not identified yet).
class Target_00594990 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2(PolyVisibleElement *t);
};

struct Rect_00594990 {
    int left, top, right, bottom;
};

// The window the level is drawn in (not identified yet).
class Window_00594990 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2(Rect_00594990 *r);
};

class Scene {
public:
    Scene(GE_Level *o);
    virtual ~Scene();
    virtual bool V1();
    virtual Rec_5c *V2();
    char FUN_00594470(Grid_005935d0 *g);
    void FUN_00594840(Cursor_00594840 *c, Target_00594990 *target, Window_00594990 *window, View_00593480 *view);
    bool FUN_00594d10(Cursor_00594840 *c, View_00593480 *view);
    void FUN_00594990(Cursor_00594840 *c, Target_00594990 *target, Window_00594990 *window, View_00593480 *view);
    void FUN_00594520(Cursor_00594840 *c);
    void FUN_00593930(Cursor_00594840 *c, bool *found, int *pt, float *depth, float x, float y, View_00593480 *view);
    bool FUN_00593c40(Cursor_00594840 *c, float x, float y, View_00593480 *view);
    void FUN_00593aa0(Cursor_00594840 *c, bool *found, float *depth, int *pt, View_00593480 *view);
    void FUN_005946b0(Cursor_00594840 *c);
    void FUN_00593640(Target_00594990 *target, Window_00594990 *window, View_00593480 *view);
    void FUN_00593690(int a, int b, int d);
    bool FUN_005938d0(int *pt, float *depth, float x, float y, View_00593480 *view);
    bool FUN_00593e10(GSUnit_0054bd50 **out, float *depth, float x, float y, View_00593480 *view);
    void FUN_00594450(int a, int b, int c);
    Box_00594790 FUN_00594790(Cursor_00594840 *c);
    Grid_005935d0 m_04;
    GE_Level *m_14;
};

// FUNCTION 0x00594450
void Scene::FUN_00594450(int a, int b, int c)
{
    m_14->m_80->FUN_00552020(a, b, c);
}

#if VERSION > 8
// The depth of the tree over a level of that size; returns its number of cells.
// FUNCTION 0x00594d10
bool Scene::FUN_00594d10(Cursor_00594840 *c, View_00593480 *view)
{
#if VERSION > 8
    Info_00594470 *info = m_14->m_80;
    // FITTED order: x is numbered after size, y before it (the larger number is the base of the address)
    int y = c->m_10;
    int size = 1;
    int x = c->m_0c;
    size <<= c->m_grid->m_0c - c->m_08;
#else
    Info_00594470 *info = m_14->m_80;
    int x = c->m_0c;
    int y = c->m_10;
    int size = 1 << (c->m_grid->m_0c - c->m_08);
#endif
    Vertex_00593c40 v[8];
    Range_005935d0 *cell = &c->m_grid->m_00[c->m_04];
    float x0 = (float)x;
    float y0 = (float)y;
    float zlo = cell->m_lo;
#if VERSION > 8
    int x2 = size + x < info->m_38 ? size + x : info->m_38;
#else
    int x2 = x + size < info->m_38 ? x + size : info->m_38;
#endif
    float x1 = (float)x2;
    int y2 = y + size < info->m_3c ? y + size : info->m_3c;
    float y1 = (float)y2;
    float zhi = cell->m_hi;
#if VERSION > 8
    SET_00593c40(v[0], x0, y0, zlo, 1.0f);
    SET_00593c40(v[1], x0, y0, zhi, 1.0f);
    SET_00593c40(v[2], x0, y1, zlo, 1.0f);
    SET_00593c40(v[3], x0, y1, zhi, 1.0f);
    SET_00593c40(v[4], x1, y0, zlo, 1.0f);
    SET_00593c40(v[5], x1, y0, zhi, 1.0f);
    SET_00593c40(v[6], x1, y1, zlo, 1.0f);
    SET_00593c40(v[7], x1, y1, zhi, 1.0f);
#else
    v[0].Set(x0, y0, zlo, 1.0f);
    v[1].Set(x0, y0, zhi, 1.0f);
    v[2].Set(x0, y1, zlo, 1.0f);
    v[3].Set(x0, y1, zhi, 1.0f);
    v[4].Set(x1, y0, zlo, 1.0f);
    v[5].Set(x1, y0, zhi, 1.0f);
    v[6].Set(x1, y1, zlo, 1.0f);
    v[7].Set(x1, y1, zhi, 1.0f);
#endif
    return FUNQEN_005936e0(v, 8, view);
}

// FUNCTION v1522 0x00627ce0
bool Grid_005935d0::FUN_v26_00627ce0(int w, int h)
{
    m_04 = w;
    m_08 = h;
#if VERSION > 8
    Range_005935d0 *cells = new Range_005935d0[FUN_v26_00627610(w, h)];
    m_00 = cells;
    return cells ? true : false;
#else
    m_00 = new Range_005935d0[FUN_v26_00627610(w, h)];
    return m_00 != 0;
#endif
}
// FUNCTION 0x00594470
char Scene::FUN_00594470(Grid_005935d0 *g)
{
    Info_00594470 *info = m_14->m_80;
    int w = info->m_30;
    int h = info->m_34;
    if (!g->FUN_v26_00627ce0(w, h))
        return 0;
    Cursor_00594840 c(g);
    FUN_00594520(&c);
    return 1;
}
#else
// FUNCTION 0x00594470
char Scene::FUN_00594470(Grid_005935d0 *g)
{
    Info_00594470 *info = m_14->m_80;
    int w = info->m_30;
    int h = info->m_34;
    g->m_04 = w;
    g->m_08 = h;
    int size = w < h ? h : w;
    int a = 1;
    int cells = 1;
    g->m_0c = 0;
    while ((1 << g->m_0c) < size) {
        a *= 4;
        cells += a;
        g->m_0c++;
    }
    g->m_00 = new Range_005935d0[cells];
    if (g->m_00 == 0)
        return 0;
    Cursor_00594840 c(g);
    FUN_00594520(&c);
    return 1;
}
#endif

// FUNCTION 0x00594520
void Scene::FUN_00594520(Cursor_00594840 *cur)
{
    Cursor_00594840 child(0);
    bool any = false;
    float lo;
    float hi;
    for (int i = 0; i < 4; i++) {
        child = *cur;
        child.Descend(i);
        if (child.Valid()) {
            FUN_00594520(&child);
            float a = child.Cell().m_lo;
            float b = child.Cell().m_hi;
            if (any) {
                lo = lo < a ? lo : a;
                hi = hi < b ? b : hi;
            } else {
                lo = a;
                hi = b;
            }
            any = true;
        }
    }
    if (!any) {
        FUN_005946b0(cur);
        return;
    }
    cur->Cell().m_lo = lo;
    cur->Cell().m_hi = hi;
}

// FUNCTION 0x005946b0
void Scene::FUN_005946b0(Cursor_00594840 *c)
{
    int *corner[4];
    m_14->m_80->FUN_00550e80(corner, c->m_0c, c->m_10);
    c->Cell().m_lo = c->Cell().m_hi = ToFloat(*corner[0]);
    for (int i = 1; i < 4; i++) {
#if VERSION > 8
        float lo = c->Cell().m_lo;
        if (*corner[i] < ToFixed(lo))
            c->Cell().m_lo = ToFloat(*corner[i]);
        float hi = c->Cell().m_hi;
        if (*corner[i] > ToFixed(hi))
            c->Cell().m_hi = ToFloat(*corner[i]);
#else
        if (*corner[i] < ToFixed(c->Cell().m_lo))
            c->Cell().m_lo = ToFloat(*corner[i]);
        if (*corner[i] > ToFixed(c->Cell().m_hi))
            c->Cell().m_hi = ToFloat(*corner[i]);
#endif
    }
}

// FUNCTION 0x00594790
Box_00594790 Scene::FUN_00594790(Cursor_00594840 *c)
{
    int x = c->m_0c;
    int size = 1 << (c->m_grid->m_0c - c->m_08);
    int y = c->m_10;
    Info_00594470 *info = m_14->m_80;
    int y2 = y + size < info->m_3c ? y + size : info->m_3c;
    int x2 = x + size < info->m_38 ? x + size : info->m_38;
    float zhi = c->Cell().m_hi;
    float x1 = (float)x2;
    return Box_00594790(Vec3_00594790((float)x, (float)y, c->Cell().m_lo), Vec3_00594790(x1, (float)y2, zhi));
}

// FUNCTION 0x00594840
void Scene::FUN_00594840(Cursor_00594840 *cur, Target_00594990 *target, Window_00594990 *window, View_00593480 *view)
{
    Cursor_00594840 child(0);
    if (!FUN_00594d10(cur, view)) {
        bool found = false;
        for (int i = 0; i < 4; i++) {
            child = *cur;
            child.Descend(i);
            if (child.Valid()) {
                FUN_00594840(&child, target, window, view);
                found = true;
            }
        }
        if (!found)
            FUN_00594990(cur, target, window, view);
    }
}

#if VERSION > 8
// FUNCTION v1522 0x00627610
int Grid_005935d0::FUN_v26_00627610(int w, int h)
{
    int size = w < h ? h : w;
    int a = 1;
    int cells = 1;
    m_0c = 0;
    while ((1 << m_0c) < size) {
        a *= 4;
        cells += a;
        m_0c++;
    }
    return cells;
}

inline int __cdecl FUN_004c88d0(Real_004c88d0 f)
{
    int a = f.u & 0x7fffffff;
    if (*(float *)&a < 1.52587890625e-05)
        return 0;
    int shift = 0x86 - ((f.u >> 23) & 0xff);
    int r;
    if (shift > 0)
        r = (int)((f.u & 0x7fffff) | 0x800000) >> shift;
    else
        r = (int)((f.u & 0x7fffff) | 0x800000) << -shift;
    if (f.u & 0x80000000)
        return -r;
    return r;
}

inline Box_00594790::Box_00594790(const Vec3_00594790 &lo, const Vec3_00594790 &hi) : m_lo(lo), m_hi(hi) {}

#endif

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00627690 {
    Part_v1522_00627690 &operator=(const Part_v1522_00627690 &o);
    float a, b, c, d, e, f;
};
// FUNCTION v1522 0x00627690
Part_v1522_00627690 &Part_v1522_00627690::operator=(const Part_v1522_00627690 &o)
{
    a = o.a;
    b = o.b;
    c = o.c;
    d = o.d;
    e = o.e;
    f = o.f;
    return *this;
}
#endif

// FUNCTION 0x00594990
void Scene::FUN_00594990(Cursor_00594840 *c, Target_00594990 *target, Window_00594990 *window, View_00593480 *view)
{
    int x = c->m_0c;
    int y = c->m_10;
    Vertex_00593c40 v;
    Matrix_005fbd20 m(view->FUN_00593480());
    Rec_5c *light = V2();
    Rect_00594990 r;
    window->V2(&r);
    int width = r.right - r.left;
    int height = r.bottom - r.top;
    Point2_00594990 origin;
    origin.x = x;
    origin.y = y;
    Info_00594470 *info = m_14->m_80;
    CardVertex_00594990 t[4];
    for (int i = 0; i <= 3; i++) {
        Point2_00594990 pt;
        pt.x = x;
        pt.y = y;
        switch (i) {
#if VERSION > 8
        case 1:
            pt.x++;
            break;
        case 2:
            pt.y++;
            break;
        case 3:
            pt.x++;
            pt.y++;
            break;
#else
        case 3:
            pt.x = x + 1;
        case 2:
            pt.y++;
            break;
        case 1:
            pt.x = x + 1;
            break;
#endif
        }
#if VERSION > 8
        const Height_00594470 &cell = info->m_4c[pt.y * info->m_38 + pt.x];
        {                      // (no operator=: the program has no copy of one; FITTED)
            const Vertex_00593c40 *r = &Vertex_00593c40((float)pt.x, (float)pt.y, ToFloat(cell.m_00), 1.0f);
            Vertex_00593c40 *to = &v;
            to->x = r->x;
            to->y = r->y;
            to->z = r->z;
            to->w = r->w;
        }
#else
        float fx = (float)pt.x;
        float fy = (float)pt.y;
        v.Set(fx, fy, ToFloat(info->m_4c[pt.y * info->m_38 + pt.x].m_00), 1.0f);
#endif
        Vertex_00593c40 s;
#if VERSION > 8
        {                      // (no operator=: the program has no copy of one; FITTED)
            const Vertex_00593c40 *r = &FUN_005fcea0(v, m);
            Vertex_00593c40 *to = &s;
            to->x = r->x;
            to->y = r->y;
            to->z = r->z;
            to->w = r->w;
        }
#else
        s = FUN_005fcea0(v, m);
#endif
        float rhw = 1.0 / s.w;
        t[i].x = (s.x * rhw + 1.0f) * width * 0.5f + r.left;
#if VERSION > 8
        t[i].y = (double)((s.y * rhw - 1.0f) * height * -0.5) + r.top;
#else
        t[i].y = (float)((s.y * rhw - 1.0f) * height * -0.5f) + r.top;
#endif
        t[i].z = s.z * rhw;
        t[i].rhw = rhw;
        t[i].shade = info->FUN_005515b0(&pt, light->m_10);
#if VERSION > 8
        t[i].u = (float)(pt.x - x);
        t[i].v = (float)(pt.y - y);
#else
        float u = (float)(pt.x - x);
        float w = (float)(pt.y - y);
        t[i].u = u;
        t[i].v = w;
#endif
#if VERSION >= V1_0_0_26
        if (!info->FUN_00552e00(&origin, 1))
#else
        if (!info->FUN_00552e00(&origin, 0))
#endif
            t[i].shade *= 0.5f;
    }
    TriangleDef_00594990 def;
    for (int n = 0; n <= 1; n++) {
        int a, b, d;
        if (((origin.x ^ origin.y) & 1) == 0) {
            if (n != 0) {
                a = 0;
                b = 3;
                d = 2;
            } else {
                a = 0;
                b = 1;
                d = 3;
            }
        } else {
            if (n != 0) {
                a = 1;
                b = 3;
                d = 2;
            } else {
                a = 0;
                b = 1;
                d = 2;
            }
        }
        def.m_00 = 0;
        def.m_08[0] = &t[a];
        def.m_08[1] = &t[b];
        def.m_08[2] = &t[d];
#if VERSION > 8
        Tile_00594470 *tile = &info->m_48[x + y * info->m_30];           // (no function: the program has no copy of it)
#else
        Tile_00594470 *tile = info->TileAt(x, y);
#endif
        TileCache_00594470 *cache = info->CacheAt(x, y);
#if VERSION > 8
        def.m_14 = cache->m_0c;
#else
        if (n == 0)
            def.m_14 = cache->m_0c;
        else
            def.m_14 = cache->m_0c;
#endif
        if (def.m_14 == 0)
#if VERSION >= V1_0_0_26
            def.m_14 = cache->m_0c = info->m_04.FUN_0056ce30(tile->m_key);
#else
            def.m_14 = cache->m_0c = info->m_04.FUN_0056ce30(tile);
#endif
        def.m_00 = (def.m_14 != 0 ? 3 : def.m_00) | 4;
        def.m_04 = 0;
        target->V2(NEW_0059eb70(def));
    }
}

#if VERSION <= 8
// FUNCTION 0x00594d10
bool Scene::FUN_00594d10(Cursor_00594840 *c, View_00593480 *view)
{
    Info_00594470 *info = m_14->m_80;
    int x = c->m_0c;
    int y = c->m_10;
    int size = 1 << (c->m_grid->m_0c - c->m_08);
    Vertex_00593c40 v[8];
    Range_005935d0 *cell = &c->m_grid->m_00[c->m_04];
    float x0 = (float)x;
    float y0 = (float)y;
    float zlo = cell->m_lo;
#if VERSION > 8
    int x2 = size + x < info->m_38 ? size + x : info->m_38;
#else
    int x2 = x + size < info->m_38 ? x + size : info->m_38;
#endif
    float x1 = (float)x2;
    int y2 = y + size < info->m_3c ? y + size : info->m_3c;
    float y1 = (float)y2;
    float zhi = cell->m_hi;
#if VERSION > 8
    SET_00593c40(v[0], x0, y0, zlo, 1.0f);
    SET_00593c40(v[1], x0, y0, zhi, 1.0f);
    SET_00593c40(v[2], x0, y1, zlo, 1.0f);
    SET_00593c40(v[3], x0, y1, zhi, 1.0f);
    SET_00593c40(v[4], x1, y0, zlo, 1.0f);
    SET_00593c40(v[5], x1, y0, zhi, 1.0f);
    SET_00593c40(v[6], x1, y1, zlo, 1.0f);
    SET_00593c40(v[7], x1, y1, zhi, 1.0f);
#else
    v[0].Set(x0, y0, zlo, 1.0f);
    v[1].Set(x0, y0, zhi, 1.0f);
    v[2].Set(x0, y1, zlo, 1.0f);
    v[3].Set(x0, y1, zhi, 1.0f);
    v[4].Set(x1, y0, zlo, 1.0f);
    v[5].Set(x1, y0, zhi, 1.0f);
    v[6].Set(x1, y1, zlo, 1.0f);
    v[7].Set(x1, y1, zhi, 1.0f);
#endif
    return FUNQEN_005936e0(v, 8, view);
}
#endif
