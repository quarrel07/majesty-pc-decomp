// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
#include "common/version.h"
// Object obj466 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005fbd20 ??0Matrix_005fbd20@@QAE@ABV0@@Z
// AT 0x005e878c _atexit
// AT 0x006fd4a8 _?$S1@?1??FUNQEN_005936e0@@YA_NPAUVertex_00593c40@@HPAVView_00593480@@@Z@4EA
// AT 0x006fd428 _?s@?1??FUNQEN_005936e0@@YA_NPAUVertex_00593c40@@HPAVView_00593480@@@Z@4PAU2@A
// AT 0x006fd530 _?$S3@?1??FUND_00594110@@YA_NPAUVertex_00593c40@@HMMPAVView_00593480@@@Z@4EA
// AT v1512 0x0071f230 _?gAB_v1512_0071f230@?1??FUND_00594110@@YA_NPAUVertex_00593c40@@HMMPAVView_00593480@@@Z@4PAU2@A
// AT 0x006fd4b0 _?gAN_006fd4b0@?1??FUND_00594110@@YA_NPAUVertex_00593c40@@HMMPAVView_00593480@@@Z@4PAU2@A
// AT 0x00589120 ??0Vertex_00593c40@@QAE@XZ
// AT 0x004c86d0 ??0FPoint3_004c86d0@@QAE@PBUPoint3@@@Z
// AT 0x0059eb70 ??0PolyVisibleElement@@QAE@ABUTriangleDef_00594990@@@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z

#include <iostream>
#if VERSION >= V1_0_0_26
#include <iostream.h>     // for the numbers of the guards (FITTED)
#endif
#include "common/angle.h"
#if VERSION > V1_0_0_26     // for the numbers of the guards (FITTED)
#include "rw/rwdate.h"
#include "rw/re.h"
#include "rw/diskpage.h"
#include "rw/btrdict.h"
#include "rw/idendict.h"
#include "rw/colltime.h"
#include "rw/wstring.h"
#include "rw/bintree.h"
#include "rw/hashdict.h"
#include "rw/colldate.h"
#include "rw/slist.h"
#include "rw/sortvec.h"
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
int __cdecl FUN_00540da0(GE_Level *p, int a, int b, int c);
void __cdecl FUN_0059db20();

#if VERSION > 8
#define Vertex_00593c40 Vec4_005fcdf0   // (one constructor in the program, at 0061c710: one type, that of Matrix4.cpp)
#endif
struct Vertex_00593c40 {
    float x, y, z, w;
    Vertex_00593c40() { x = y = z = w = 0; }
#if VERSION > 8
    Vertex_00593c40(float a, float b, float c, float d);
#else
    Vertex_00593c40(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
#endif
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
    void Set(float a, float b, float c, float d)
    {
        x = a;
        y = b;
        z = c;
        w = d;
    }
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

inline float ToFloat(int v)
{
#if VERSION > 8
    return (float)(v * (1.0 / 65536.0));
#else
    float f = (float)v;
    return f * g_00615160;
#endif
}

// The bits of a number; the top one is its sign.
#if VERSION > 8
#define Bits(v) (*(unsigned *)&(const float &)(float)(v))      // (no function: the program has no copy of one; FITTED)
#else
inline unsigned Bits(float v)
{
    return *(unsigned *)&v;
}
#endif


bool __cdecl FUNQEN_005936e0(Vertex_00593c40 *v, int n, View_00593480 *view);
bool __cdecl FUND_00594110(Vertex_00593c40 *v, int n, float x, float y, View_00593480 *view);

#if VERSION > 8
#define Entry_006fb4e8 Vertex_00593c40        // (the program has one constructor for both)
#else
struct Entry_006fb4e8 {
    Entry_006fb4e8() { a = b = c = d = 0; }
    int a, b, c, d;
};
#endif
Entry_006fb4e8 gF_006fb4e8[500];
float gG_006fad10[500];
#if VERSION > 8
float g_006fd534[500];
#endif
// Two functions keep their eight corners in a static; its name gives its place in .bss.
#if VERSION > 7
#define CLIPPED gZ_v1512_0071f1b0
#define gAN_006fd4b0 gAB_v1512_0071f230
#else
#define CLIPPED s
#endif

struct Point3 {
    int x, y, z;
};

struct FPoint3_004c86d0 {
    float x, y, z;
    FPoint3_004c86d0(const Point3 *p);
};

// A unit of the level; only its position is asked for here.
class GSUnit_0054bd50 {
public:
    Point3 FUN_0054bd50();
};

// What the search for the unit under a point hands to FUN_00593e70.
struct Ctx_00593e10 {
    GSUnit_0054bd50 **m_00;
    float *m_04;
    float m_08, m_0c;
    View_00593480 *m_10;
};
int __cdecl FUN_00593e70(GSUnit_0054bd50 *unit, Ctx_00593e10 *c);

// The lowest and highest ground of a cell.
struct Range_005935d0 {
    float m_lo, m_hi;
};

struct Vec3_00594790 {
    float x, y, z;
    Vec3_00594790(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3_00594790(const Vec3_00594790 &o) : x(o.x), y(o.y), z(o.z) {}
};

// A box around a cell: its lowest and highest corner.
struct Box_00594790 {
    Vec3_00594790 m_lo, m_hi;
    Box_00594790(const Vec3_00594790 &lo, const Vec3_00594790 &hi) : m_lo(lo), m_hi(hi) {}
    Box_00594790(const Box_00594790 &o) : m_lo(o.m_lo), m_hi(o.m_hi) {}
};

// A grid of cells over the level (width, height, depth of the tree), data allocated by FUN_00594470.
struct Grid_005935d0 {
    Range_005935d0 *m_00;
    int m_04, m_08, m_0c;
#if VERSION > 8
    Grid_005935d0();
    ~Grid_005935d0();
#else
    Grid_005935d0() { m_00 = 0; m_04 = 0; m_08 = 0; m_0c = 0; }
    ~Grid_005935d0() { delete[] m_00; }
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
#if VERSION > 8
    void FUN_v1522_00625c60(int *x, int *y, int *size);
#endif
#if VERSION > 8
    Cursor_00594840(Grid_005935d0 *g);
    Cursor_00594840 &operator=(const Cursor_00594840 &o);
    bool Valid() const;
    Range_005935d0 &Cell() const;
    bool Descend(int i);
#else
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
#endif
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

class PolyVisibleElement {
public:
    PolyVisibleElement(const TriangleDef_00594990 &def);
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

#if VERSION > 8
#endif

#if VERSION > 8
#endif


#if VERSION <= 8
// FUNCTION 0x005935d0
Scene::Scene(GE_Level *o)
{
    m_14 = o;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00593610
Scene::~Scene()
{
}
#endif

// FUNCTION 0x00593630
bool Scene::V1()
{
    if (FUN_00594470(&m_04))
        return true;
    return false;
}

#if VERSION <= 8
// FUNCTION 0x00593640
void Scene::FUN_00593640(Target_00594990 *target, Window_00594990 *window, View_00593480 *view)
{
    Cursor_00594840 c(&m_04);
    FUN_00594840(&c, target, window, view);
}
#endif

struct Ctx_00593690 {
    Scene *m_00;
    int m_04, m_08, m_0c;
};

// FUNCTION 0x00593690
void Scene::FUN_00593690(int a, int b, int d)
{
    Ctx_00593690 c;
    c.m_00 = this;
    c.m_04 = a;
    c.m_08 = b;
    c.m_0c = d;
    FUN_00540da0(m_14, (int)FUN_0059db20, (int)&c, 0);
}

// FUNCTION 0x005936d0
Rec_5c *Scene::V2()
{
    return &m_14->m_5c;
}

#if VERSION > 8
// The small members of the three classes, written behind the first of Scene's.
inline Grid_005935d0::Grid_005935d0()
{
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
}
inline Grid_005935d0::~Grid_005935d0()
{
    delete[] m_00;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00625bd0 {
    Small_v1522_00625bd0();
    int m_00;
    int m_04;
    char pad0[0x4];
    int m_0c;
    int m_10;
    int m_14;
    char m_18;
};

// FUNCTION v1522 0x00625bd0
Small_v1522_00625bd0::Small_v1522_00625bd0()
{
    m_00 = 0;
    m_04 = 0;
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
}

inline Cursor_00594840::Cursor_00594840(Grid_005935d0 *g)
{
    m_grid = g;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
    m_14 = m_grid != 0;
}
inline Cursor_00594840 &Cursor_00594840::operator=(const Cursor_00594840 &o)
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

inline Range_005935d0 &Cursor_00594840::Cell() const
{
    return m_grid->m_00[m_04];
}

// FUNCTION v1522 0x00625c60
void Cursor_00594840::FUN_v1522_00625c60(int *x, int *y, int *size)
{
    *x = m_0c;
    *y = m_10;
    *size = 1 << (m_grid->m_0c - m_08);
}

inline bool Cursor_00594840::Valid() const
{
    return m_14;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00625ca0 {
    int f(int a, int b);
    int m;
};

// FUNCTION v1522 0x00625ca0
int Small_v1522_00625ca0::f(int a, int b)
{
    return b + a * 4 + 1;
}

// (nothing calls it; whose it is: NOT KNOWN; FITTED)
struct Small_v1522_00625cb0 {
    Small_v1522_00625cb0(float a, float b, float c, float d);
    float x, y, z, w;
};

// FUNCTION v1522 0x00625cb0
Small_v1522_00625cb0::Small_v1522_00625cb0(float a, float b, float c, float d) : x(a), y(b), z(c), w(d)
{
}

// (nothing calls it; whose it is: NOT KNOWN; FITTED)
struct Small_v1522_00625cd0 {
    float &operator[](int i);
    float m[4];
};

// FUNCTION v1522 0x00625cd0
float &Small_v1522_00625cd0::operator[](int i)
{
    return m[i];
}

inline Vertex_00593c40::Vertex_00593c40(float a, float b, float c, float d) : x(a), y(b), z(c), w(d)
{
}

// FUNCTION 0x005935d0
Scene::Scene(GE_Level *o)
{
    m_14 = o;
}

// FUNCTION 0x00593610
Scene::~Scene()
{
}

// FUNCTION 0x00593640
void Scene::FUN_00593640(Target_00594990 *target, Window_00594990 *window, View_00593480 *view)
{
    Cursor_00594840 c(&m_04);
    FUN_00594840(&c, target, window, view);
}
#endif

// FUNCTION 0x005936e0
bool __cdecl FUNQEN_005936e0(Vertex_00593c40 *v, int n, View_00593480 *view)
{
    static Vertex_00593c40 CLIPPED[8];
    Matrix_005fbd20 m(view->FUN_00593480());
    int i;
    for (i = 0; i < n; i++)
#if VERSION > 8
    {                          // (no operator=: the program has no copy of one; FITTED)
        const Vertex_00593c40 *r = &FUN_005fcea0(v[i], m);
        Vertex_00593c40 *to = &CLIPPED[i];
        to->x = r->x;
        to->y = r->y;
        to->z = r->z;
        to->w = r->w;
    }
#else
        CLIPPED[i] = FUN_005fcea0(v[i], m);
#endif
    unsigned sign = 0x80000000;
    for (i = 0; i < n; i++)
        sign &= Bits(CLIPPED[i].w - CLIPPED[i].z);
    if (sign & 0x80000000)
        return true;
    sign = 0x80000000;
    for (i = 0; i < n; i++)
        sign &= Bits(CLIPPED[i].z);
    if (sign & 0x80000000)
        return true;
    sign = 0x80000000;
    for (i = 0; i < n; i++)
        sign &= Bits(CLIPPED[i].w - CLIPPED[i].x);
    if (sign & 0x80000000)
        return true;
    sign = 0x80000000;
    for (i = 0; i < n; i++)
        sign &= Bits(CLIPPED[i].w + CLIPPED[i].x);
    if (sign & 0x80000000)
        return true;
    sign = 0x80000000;
    for (i = 0; i < n; i++)
        sign &= Bits(CLIPPED[i].w - CLIPPED[i].y);
    if (sign & 0x80000000)
        return true;
    sign = 0x80000000;
    for (i = 0; i < n; i++)
        sign &= Bits(CLIPPED[i].w + CLIPPED[i].y);
    return (sign & 0x80000000) ? true : false;
}

// FUNCTION 0x005938d0
bool Scene::FUN_005938d0(int *pt, float *depth, float x, float y, View_00593480 *view)
{
    bool found = false;
    Cursor_00594840 c(&m_04);
    FUN_00593930(&c, &found, pt, depth, x, y, view);
    return found;
}

// FUNCTION 0x00593930
void Scene::FUN_00593930(Cursor_00594840 *cur, bool *found, int *pt, float *depth, float x, float y, View_00593480 *view)
{
    Cursor_00594840 child(0);
    if (FUN_00593c40(cur, x, y, view)) {
        bool any = false;
        for (int i = 0; i < 4; i++) {
            child = *cur;
            child.Descend(i);
            if (child.Valid()) {
                FUN_00593930(&child, found, pt, depth, x, y, view);
                any = true;
            }
        }
        if (!any)
            FUN_00593aa0(cur, found, depth, pt, view);
    }
}

// FUNCTION 0x00593aa0
void Scene::FUN_00593aa0(Cursor_00594840 *c, bool *found, float *depth, int *pt, View_00593480 *view)
{
    int x = c->m_0c;
    int y = c->m_10;
    int *corner[4];
    m_14->m_80->FUN_00550e80(corner, x, y);
    Vertex_00593c40 v[4];
    Vertex_00593c40 t[4];
    int i;
    for (i = 0; i < 4; i++) {
        float px = (float)(x + (i & 1));
        float py = (float)(y + ((i >> 1) & 1));
#if VERSION > 8
        {
        float a_1 = px;
        float b_1 = py;
        float c_1 = (float)((*corner[i]) * (1.0 / 65536.0));
        float d_1 = 1.0f;
        v[i].x = a_1; v[i].y = b_1; v[i].z = c_1; v[i].w = d_1;
        }
#else
        v[i].Set(px, py, ToFloat(*corner[i]), 1.0f);
#endif
    }
    Matrix_005fbd20 m(view->FUN_00593480());
    for (i = 0; i < 4; i++) {
#if VERSION > 8
        {                          // (no operator=: the program has no copy of one; FITTED)
            const Vertex_00593c40 *r = &FUN_005fcea0(v[i], m);
            Vertex_00593c40 *to = &t[i];
            to->x = r->x;
            to->y = r->y;
            to->z = r->z;
            to->w = r->w;
        }
#else
        t[i] = FUN_005fcea0(v[i], m);
#endif
        if (t[i].w == 0.0)
            return;
    }
    float best = t[0].z / t[0].w;
    for (i = 1; i < 4; i++) {
        float z = t[i].z / t[i].w;
        if (z < best)
            best = z;
    }
    if ((*found && best < *depth) || !*found) {
        *found = true;
        pt[0] = x;
        pt[1] = y;
        *depth = best;
    }
}

// FUNCTION 0x00593c40
bool Scene::FUN_00593c40(Cursor_00594840 *c, float px, float py, View_00593480 *view)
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
#if VERSION > 8
    Range_005935d0 *cell = &c->Cell();
#else
    Range_005935d0 *cell = &c->m_grid->m_00[c->m_04];
#endif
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
    v[0].x = x0; v[0].y = y0; v[0].z = zlo; v[0].w = 1.0f;
#else
    v[0].Set(x0, y0, zlo, 1.0f);
#endif
#if VERSION > 8
    v[1].x = x0; v[1].y = y0; v[1].z = zhi; v[1].w = 1.0f;
#else
    v[1].Set(x0, y0, zhi, 1.0f);
#endif
#if VERSION > 8
    v[2].x = x0; v[2].y = y1; v[2].z = zlo; v[2].w = 1.0f;
#else
    v[2].Set(x0, y1, zlo, 1.0f);
#endif
#if VERSION > 8
    v[3].x = x0; v[3].y = y1; v[3].z = zhi; v[3].w = 1.0f;
#else
    v[3].Set(x0, y1, zhi, 1.0f);
#endif
#if VERSION > 8
    v[4].x = x1; v[4].y = y0; v[4].z = zlo; v[4].w = 1.0f;
#else
    v[4].Set(x1, y0, zlo, 1.0f);
#endif
#if VERSION > 8
    v[5].x = x1; v[5].y = y0; v[5].z = zhi; v[5].w = 1.0f;
#else
    v[5].Set(x1, y0, zhi, 1.0f);
#endif
#if VERSION > 8
    v[6].x = x1; v[6].y = y1; v[6].z = zlo; v[6].w = 1.0f;
#else
    v[6].Set(x1, y1, zlo, 1.0f);
#endif
#if VERSION > 8
    v[7].x = x1; v[7].y = y1; v[7].z = zhi; v[7].w = 1.0f;
#else
    v[7].Set(x1, y1, zhi, 1.0f);
#endif
    return FUND_00594110(v, 8, px, py, view);
}

// FUNCTION 0x00593e10
bool Scene::FUN_00593e10(GSUnit_0054bd50 **out, float *depth, float x, float y, View_00593480 *view)
{
    Ctx_00593e10 c;
    c.m_00 = out;
    c.m_04 = depth;
    c.m_08 = x;
    c.m_0c = y;
    c.m_10 = view;
    *out = 0;
    FUN_00540da0(m_14, (int)FUN_00593e70, (int)&c, 0);
    return *out != 0;
}
// The corners of the space a unit takes.
struct Corners_00593e70 {
    Vertex_00593c40 v[8];
};

// FUNCTION 0x00593e70
int __cdecl FUN_00593e70(GSUnit_0054bd50 *unit, Ctx_00593e10 *c)
{
    GSUnit_0054bd50 **out = c->m_00;
    float *depth = c->m_04;
    float x = c->m_08;
    float y = c->m_0c;
    View_00593480 *view = c->m_10;
    FPoint3_004c86d0 p(&unit->FUN_0054bd50());
#if VERSION >= V1_0_0_26
    Vertex_00593c40 v[8];
#else
    Corners_00593e70 box;
#define v box.v
#endif
    float x0 = p.x - 0.5;
    float y0 = p.y - 0.5;
    float z0 = p.z - 0.5;
    float x1 = p.x + 0.5;
    float y1 = p.y + 0.5;
    float z1 = p.z + 0.5;
#if VERSION > 8
    v[0].x = x0; v[0].y = y0; v[0].z = z0; v[0].w = 1.0f;
#else
    v[0].Set(x0, y0, z0, 1.0f);
#endif
#if VERSION > 8
    v[1].x = x0; v[1].y = y0; v[1].z = z1; v[1].w = 1.0f;
#else
    v[1].Set(x0, y0, z1, 1.0f);
#endif
#if VERSION > 8
    v[2].x = x0; v[2].y = y1; v[2].z = z0; v[2].w = 1.0f;
#else
    v[2].Set(x0, y1, z0, 1.0f);
#endif
#if VERSION > 8
    v[3].x = x0; v[3].y = y1; v[3].z = z1; v[3].w = 1.0f;
#else
    v[3].Set(x0, y1, z1, 1.0f);
#endif
#if VERSION > 8
    v[4].x = x1; v[4].y = y0; v[4].z = z0; v[4].w = 1.0f;
#else
    v[4].Set(x1, y0, z0, 1.0f);
#endif
#if VERSION > 8
    v[5].x = x1; v[5].y = y0; v[5].z = z1; v[5].w = 1.0f;
#else
    v[5].Set(x1, y0, z1, 1.0f);
#endif
#if VERSION > 8
    v[6].x = x1; v[6].y = y1; v[6].z = z0; v[6].w = 1.0f;
#else
    v[6].Set(x1, y1, z0, 1.0f);
#endif
#if VERSION > 8
    v[7].x = x1; v[7].y = y1; v[7].z = z1; v[7].w = 1.0f;
#else
    v[7].Set(x1, y1, z1, 1.0f);
#endif
    if (!FUND_00594110(v, 8, x, y, view))
        return 0;
#undef v
    Vertex_00593c40 center(p.x, p.y, p.z, 1.0f);
    Matrix_005fbd20 m(view->FUN_00593480());
    Vertex_00593c40 t = FUN_005fcea0(center, m);
    if (t.w == 0.0f)
        return 0;
#if VERSION > 8
    float z = t.z / t.w;
#else
    float z = t.Depth();
#endif
    if ((*out && z < *depth) || !*out) {
        *out = unit;
        *depth = z;
    }
    return 0;
}

// FUNCTION 0x00594110
bool __cdecl FUND_00594110(Vertex_00593c40 *v, int n, float x, float y, View_00593480 *view)
{
    static Vertex_00593c40 gAN_006fd4b0[8];
    Matrix_005fbd20 m(view->FUN_00593480());
    int i;
    for (i = 0; i < n; i++)
#if VERSION > 8
    {                          // (no operator=: the program has no copy of one; FITTED)
        const Vertex_00593c40 *r = &FUN_005fcea0(v[i], m);
        Vertex_00593c40 *to = &gAN_006fd4b0[i];
        to->x = r->x;
        to->y = r->y;
        to->z = r->z;
        to->w = r->w;
    }
#else
        gAN_006fd4b0[i] = FUN_005fcea0(v[i], m);
#endif
    unsigned sign = 0x80000000;
    for (i = 0; i < n; i++)
#if VERSION > 8
    {
        float d = gAN_006fd4b0[i].w - gAN_006fd4b0[i].z;
        sign &= *(unsigned *)&d;
    }
#else
        sign &= Bits(gAN_006fd4b0[i].w - gAN_006fd4b0[i].z);
#endif
    if (sign & 0x80000000)
        return false;
    sign = 0x80000000;
    for (i = 0; i < n; i++)
        sign &= Bits(gAN_006fd4b0[i].z);
    if (sign & 0x80000000)
        return false;
    unsigned sides = 0;
    for (i = 0; i < n; i++)
        sides |= 1 << (((Bits(x * gAN_006fd4b0[i].w - gAN_006fd4b0[i].x) >> 1) | (Bits(y * gAN_006fd4b0[i].w - gAN_006fd4b0[i].y) & 0xbfffffff)) >> 30);
    if (sides == 0xf)
        return true;
#if VERSION > 8
    bool val = (sides & 6) == 6 || (sides & 9) == 9;
    if (val) {
#else
    if ((sides & 6) == 6 || (sides & 9) == 9) {
#endif
        float k;
        for (i = 0; i < n; i++) {
            if (gAN_006fd4b0[i].w == 0.0)
                return false;
            float w = gAN_006fd4b0[i].w;
            k = 1.0f / w;
        }
        float x0 = gAN_006fd4b0[0].x * k;
        float x1 = x0;
        float y0 = gAN_006fd4b0[0].y * k;
        float y1 = y0;
        for (i = 1; i < n; i++) {
            float px = gAN_006fd4b0[i].x * k;
            float py = gAN_006fd4b0[i].y * k;
            if (px < x0)
                x0 = px;
            if (px > x1)
                x1 = px;
            if (py < y0)
                y0 = py;
            if (py > y1)
                y1 = py;
        }
        if (x0 < x && x < x1 && y0 < y && y < y1)
            return true;
    }
    return false;
}
#if VERSION > 8

// Moves to child i (0 to 3) of the cell.
inline bool Cursor_00594840::Descend(int i)
{
    m_08++;
    if (m_08 > m_grid->m_0c) {
        m_08 = m_grid->m_0c - 1;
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
    return m_14;
}
#endif
// AT v1522 0x007e7410 ?gAB_v1512_0071f230@?1??FUND_00594110@@YA_NPAUVec4_005fcdf0@@HMMPAVView_00593480@@@Z@4PAU2@A

