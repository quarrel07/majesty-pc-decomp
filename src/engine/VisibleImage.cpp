// CL_FLAGS: /O2 /GX /Ob2
// Object obj481 of the link (config/1.0.0.4/sources.tsv); 1.0.0.26 has the same object without obj480 in front of it.
// AT 0x004c86d0 ??0Vec3_0059d9e0@@QAE@ABUVec3i_0059db20@@@Z
// AT v1522 0x0067c5c0 ??0Vec3@@QAE@ABUVec3i_0059db20@@@Z
// AT 0x005fbcf0 ??0Class_005fbcf0@@QAE@XZ
// AT 0x005fbd20 ??0Class_005fbcf0@@QAE@ABV0@@Z
// AT 0x005fbd80 ??0Class_005fbcf0@@QAE@MMMMMMMMMMMMMMMM@Z
// AT 0x005fbe60 ??4Class_005fbcf0@@QAEAAV0@ABV0@@Z
// AT 0x005fc590 ??DClass_005fbcf0@@QBE?BV0@ABV0@@Z
// AT 0x005fab70 ??0Class_005fab70@@QAE@XZ
// AT 0x0059eb70 ??0Class_0059eb70@@QAE@ABUTriInfo_0059eb70@@@Z
// AT 0x005e88d0 __ftol
#include "common/version.h"

#include "common/angle.h"

#if VERSION > 8         // (the names the finished files have for them: the copies stand under these)
#define Vec3_0059d9e0 Vec3
#define Vec4_0059db20 Vec4_005fcdf0
#define NO_COPY __declspec(dllimport) __forceinline      // FITTED: this object has no copy of these
#endif

struct Vec3i_0059db20 {
    int x, y, z;
};

struct Vec3_0059d9e0 {
    Vec3_0059d9e0(const Vec3i_0059db20 &v);
    Vec3_0059d9e0() { x = y = z = 0; }
    Vec3_0059d9e0(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3_0059d9e0(const Vec3_0059d9e0 &o) { x = o.x; y = o.y; z = o.z; }
#if VERSION > 8
    Vec3_0059d9e0 &operator=(const Vec3_0059d9e0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
#endif
#if VERSION <= 8
    float operator*(const Vec3_0059d9e0 &b) const { return x * b.x + y * b.y + z * b.z; }
#endif
    float x, y, z;
};

// A frame of an animated thing: which tiles it draws.
struct Frame_0059db20 {
    unsigned int *FUN_00504e50(int row, int i);
    char m_00[0x56];
    short m_56;
    short m_58;
    short m_5a;
};

struct Anim_0059db20 {
    int m_00, m_04, m_08;
#if VERSION >= V1_0_0_26
    char m_0c[0x14];
#else
    char m_0c[0x18];
#endif
    Frame_0059db20 *m_24;
};

class Info_0059db20 {
public:
    Anim_0059db20 *FUN_004cc9c0(int id);
    int m_00, m_04;
};

struct Rec_0059d9e0 {
    int Id() const { return m_04; }
#if VERSION > 8
    NO_COPY int Turn() const { return m_14; }
#else
    int Turn() const { return m_14; }
#endif
#if VERSION >= V1_0_0_26
    int m_00;
#if VERSION > 8
    NO_COPY Anim_0059db20 *Entry() const { return v26_04->FUN_004cc9c0(m_04); }
#else
    Anim_0059db20 *Entry() const { return v26_04->FUN_004cc9c0(m_04); }
#endif
    class Info_0059db20 *v26_04;
    int m_04;
    int m_10;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    short m_08;
    short m_14;
    short m_0c;
    struct Model_0059def0 *m_28;
#else
    int m_00;
    int m_04, m_08, m_0c, m_10, m_14;
    int m_18, m_1c, m_20, m_24;
    struct Model_0059def0 *m_28;
#endif
};

class Ctl_0059d9e0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool v3();
    virtual void v4(); virtual void v5();
    virtual void v6(); 
#if VERSION < V1_0_0_26
    virtual void v7(); virtual void v8();
#endif
    virtual Rec_0059d9e0 *v9(int id, int a);
    virtual Rec_0059d9e0 *v10(int id);
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    
#if VERSION < V1_0_0_26
    virtual void v22(); virtual void v23(); virtual void v24();
#endif
    virtual void v25(int id, int a);
    int m_04, m_08;
#if VERSION >= V1_0_0_26
    int v26_0c;
#else
    Info_0059db20 *m_0c;
#endif
    int m_10, m_14, m_18;
};

// A 4x4 float matrix (another object file).
struct Vec4_0059db20;
class Class_005fbcf0 {
public:
    Class_005fbcf0();
    Class_005fbcf0(const Class_005fbcf0 &o);
    Class_005fbcf0(float a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8, float a9,
                   float a10, float a11, float a12, float a13, float a14, float a15);
    Class_005fbcf0 &operator=(const Class_005fbcf0 &o);
    const Class_005fbcf0 operator*(const Class_005fbcf0 &o) const;
    Vec3_0059d9e0 FUN_005fd540(const Vec3_0059d9e0 &v) const;
    float m[16];
};

struct Vec4_0059db20 {
    Vec4_0059db20() { x = y = z = w = 0; }
    Vec4_0059db20(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
#if VERSION > 8
    NO_COPY Vec4_0059db20(const Vec4_0059db20 &o)
#else
    Vec4_0059db20(const Vec4_0059db20 &o)
#endif
    {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
    }
    Vec4_0059db20 &operator=(const Vec4_0059db20 &o) 
    {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
        return *this;
    }
    void Set(float a, float b, float c, float d)
    {
        x = a;
        y = b;
        z = c;
        w = d;
    }
    float x, y, z, w;
};

// The level's height and light grid.
class IsoMap {
public:
    float FUN_005515b0(int *pt, float add);
};

struct Level_0059e630 {
    char m_00[VERSION > 8 ? 0x88 : 0x80];
    IsoMap *m_80;
};

struct Owner_0059d9e0 {
    Vec3i_0059db20 FUN_0054bd50();
    int m_00, m_04, m_08, m_0c, m_10, m_14;
#if VERSION > 8
    int m_v1522_18[4];
#endif
    Ctl_0059d9e0 *m_18;
    char m_1c[0x48];
    unsigned char m_64;
    char m_65[0x1f];
    Level_0059e630 *m_84;
};

// The view (written in src/engine/CameraView.cpp).
class Solver_00593490 {
public:
    Class_005fbcf0 *FUN_00593460();
    Class_005fbcf0 *FUN_00593470();
    Class_005fbcf0 *FUN_00593480();
    void Fn_00593490(Vec3_0059d9e0 *a, Vec3_0059d9e0 *b, Vec3_0059d9e0 *c);
};

struct Rect_0059e2b0 {
    int left, top, right, bottom;
};

#if VERSION >= V1_0_0_26
struct Stats_v26_005ba4c0 {
    char m_00[0x20];
    int m_20;                   // faces that look away
};
#endif

// The surface drawn on.
class Surface_0059e2b0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(Rect_0059e2b0 *r);
#if VERSION >= V1_0_0_26
    char m_04[0x10];
    Stats_v26_005ba4c0 *m_14;
#else
    char m_04[0x38];
    int m_3c;
#endif
};

// A tile's picture.
class Tile_0059e630 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual int v5();
    virtual void v6();
    virtual int v7();
    virtual void v8();
    virtual void v9(Rect_0059e2b0 *r);
#if VERSION > 7
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual int MiddleX();
#endif
    char m_04[0x24];
    int m_28;
};

class Mgr_004ca8e0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); 
#if VERSION >= V1_0_0_26
    virtual void v26_08();
#endif
#if VERSION > 7
    virtual void v8(); virtual void v9(); virtual void v1512_2c(); virtual void v10(); virtual void v11();
#else
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
#endif
#if VERSION > 7
    virtual Tile_0059e630 *v12(int file, unsigned int type, unsigned int id, int a, int b, int c, int v1512_f = 0);
#else
    virtual Tile_0059e630 *v12(int file, unsigned int type, unsigned int id, int a, int b, int c);
#endif
};
Mgr_004ca8e0 *FUN_004ca8e0();

class Mgr_004d8bb0 {
public:
    virtual void v0();
#if VERSION > 7
    virtual void v1512_04();
#endif
    virtual Tile_0059e630 *v1(int a, int b, int c);
};
Mgr_004d8bb0 *FUN_004d8bb0();
int FUN_004d6ad0(int a, int b);
extern int gG_00698d8c;

// A vertex on the screen.
struct Vertex_0059e2b0 {
    float x, y, z, rhw, u, v, light;
};

#if VERSION > 8
#define Class_0059eb70 PolyVisibleElement          // (the names of src/engine/SceneTree.cpp: one class)
#define TriInfo_0059eb70 TriangleDef_00594990
#endif
// What a triangle is made from.
struct TriInfo_0059eb70 {
    int m_00;
    int m_04;
    Vertex_0059e2b0 *m_08, *m_0c, *m_10;
    Tile_0059e630 *m_14;
    int m_18;
};

#if VERSION > 8
// The memory the frame's triangles are taken from (src/engine/SceneTree.cpp).
struct Pool_006fdea8 {
    unsigned m_00, m_04, m_08;
    int m_0c;
    void *Alloc(unsigned size)
    {
        if (size == 0)
            size = 1;
        unsigned next = m_04 + size;
        if (next > m_00 + m_08)
            return 0;
        m_0c++;
        void *p = (void *)m_04;
        m_04 = next;
        return p;
    }
    void Free(void *p, unsigned size) {}
};
extern Pool_006fdea8 g_006fdea8;
#else
extern char *g_006fdea8;
extern char *g_006fdeac;
extern int gA_006fdeb0;
extern int gQ_006fdeb4;
#endif

// A triangle waiting to be drawn.
class Class_0059eb70 {
public:
#if VERSION > 8
    Class_0059eb70(const TriInfo_0059eb70 &t);
    void *operator new(size_t size) { return g_006fdea8.Alloc(size); }
    void operator delete(void *p, size_t size) { g_006fdea8.Free(p, size); }
#else
    Class_0059eb70(const TriInfo_0059eb70 &t) throw();
    void *operator new(unsigned int size)
    {
        if (g_006fdeac + size > g_006fdea8 + gA_006fdeb0)
            return 0;
        void *p = g_006fdeac;
        gQ_006fdeb4++;
        g_006fdeac += size;
        return p;
    }
#endif
    virtual void v0();
    char m_04[0x70];
};

// Takes the triangles.
class Sink_0059e2b0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(Class_0059eb70 *t);
};

struct Light_0059def0 {
    Vec3_0059d9e0 m_00;
    int m_0c;
    float m_10;
};

struct Face_0059e2b0 {
    unsigned char m_00;
    int m_04, m_08, m_0c, m_10;
    float m_14[4], m_24[4];
    int m_34[4];
    Vec3_0059d9e0 m_44;
    Tile_0059e630 *m_50;
};

struct Mesh_0059e2b0 {
    char m_00[0x50];
    Face_0059e2b0 *m_50;
};

struct ModelVertex_0059def0 {
    Vec3_0059d9e0 m_00;
    int m_0c;
    Vec3_0059d9e0 m_10;
    unsigned char m_1c;
};

struct Quat_0059def0 {
    float x, y, z, w;
};

struct Model_0059def0 {
    int m_00, m_04, m_08, m_0c;
    int m_10, m_14, m_18, m_1c;
    Mesh_0059e2b0 *m_20;
    ModelVertex_0059def0 *m_24;
    char m_28[0x14];
    int m_3c;
    Quat_0059def0 m_40;
};

#if VERSION > 8
inline float Dot(const Vec3_0059d9e0 &a, const Vec3_0059d9e0 &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

#endif
// A 3x3 float matrix.
class Class_005fab70 {
public:
    Class_005fab70();
#if VERSION > 8
    float *operator[](int r) { return &m[r * 3]; }
#else
    float &operator()(int r, int c) { return m[r * 3 + c]; }
#endif
    float m[9];
};

int FUN_005812d0(int angle);
const Class_005fbcf0 FUN_005fd870(int axis, float c, float s);
const Class_005fbcf0 FUN_005fd810(float x, float y, float z);
void FUN_005fe2d0(Class_005fab70 *m, const Quat_0059def0 *q);
Vec4_0059db20 FUN_005fcea0(const Vec4_0059db20 &v, const Class_005fbcf0 &m);
bool FUN_005936e0(Vec4_0059db20 *v, int n, Solver_00593490 *view);
extern float gF_006981e8[];
extern float g_006985f0[];
extern float gG_006fad10[];
extern Vec4_0059db20 gF_006fb4e8[];
extern float g_006fd534[];

// Draws a thing's models.
class Class_0059def0 {
public:
    void FUN_0059def0(Owner_0059d9e0 *unit, Sink_0059e2b0 *sink, Surface_0059e2b0 *surface, Solver_00593490 *view,
                      const Light_0059def0 *light, Rec_0059d9e0 *rec, int facing);
    void FUN_0059e2b0(Sink_0059e2b0 *sink, Model_0059def0 *model, Surface_0059e2b0 *surface, Solver_00593490 *view,
                      const Light_0059def0 *light);
};

struct Level_0059db20 {
    virtual void v0();
    virtual void v1();
    virtual const Light_0059def0 *v2();
};

struct Ctx_0059db20 {
    Level_0059db20 *m_00;
    Sink_0059e2b0 *m_04;
    Surface_0059e2b0 *m_08;
    Solver_00593490 *m_0c;
};

void FUN_0059e630(Solver_00593490 *view, Tile_0059e630 *tile, Owner_0059d9e0 *unit, const Light_0059def0 *light,
                  Surface_0059e2b0 *surface, Sink_0059e2b0 *sink);

extern "C" double __cdecl FUN_00581390(unsigned int a);
double __cdecl FUN_005813c0(Vec3_0059d9e0 v);
extern "C" double __cdecl FUN_00581500(double a, double b);
extern "C" int __cdecl FUN_00581380(double a);

#if VERSION > 8
// Copies out of headers in front of this file's first function there (this file's by their places, LIKELY).
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006322b0 {
    struct Item { char m[0x54]; };
    Item *f(int i);
    char pad0[0x50];
    Item *m;
};

// FUNCTION v1522 0x006322b0
Small_v1522_006322b0::Item *Small_v1522_006322b0::f(int i)
{
    return m + i;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006322c0 {
    int f();
    char pad00[0x18];
    int m_18;
};

// FUNCTION v1522 0x006322c0
int Small_v1522_006322c0::f()
{
    return m_18;
}

// (nothing calls them; whose they are: NOT KNOWN)
struct Small_v1522_006322d0 {
    int Get3c();
    int Get08();
    int Get0c();
    char pad00[0x8];
    int m_08;
    int m_0c;
    char pad10[0x2c];
    int m_3c;
};

// FUNCTION v1522 0x006322d0
int Small_v1522_006322d0::Get3c()
{
    return m_3c;
}

// FUNCTION v1522 0x006322e0
int Small_v1522_006322d0::Get08()
{
    return m_08;
}

// FUNCTION v1522 0x006322f0
int Small_v1522_006322d0::Get0c()
{
    return m_0c;
}

// (nothing calls it; whose it is: NOT KNOWN; FITTED)
struct I_v1522_00632300 { char m[0x54]; };
struct Small_v1522_00632300 {
    I_v1522_00632300 *f(int i);
    char pad0[0x20];
    char *m_20;
};

// FUNCTION v1522 0x00632300
I_v1522_00632300 *Small_v1522_00632300::f(int i)
{
    return *(I_v1522_00632300 **)(m_20 + 0x50) + i;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00632310 {
    int Get28();
    char pad00[0x28];
    int m_28;
};

// FUNCTION v1522 0x00632310
int Small_v1522_00632310::Get28()
{
    return m_28;
}
#endif

// FUNCTION 0x0059d9e0
int Fn_0059d9e0(Solver_00593490 *solver, Owner_0059d9e0 *owner, int id)
{
    Ctl_0059d9e0 *c = owner->m_18;
    unsigned int u = c->v9(id, 0)->m_08;
    double d = FUN_00581390(u);
    Vec3_0059d9e0 a, b, v;
    solver->Fn_00593490(&a, &b, &v);
    if (v.x == 0.0f && v.y == 0.0f)
        return 0;
    Vec3_0059d9e0 p(v.x, v.y, 0);
    double ang = FUN_005813c0(p);
    double r = FUN_00581500(d, -ang);
    int f = FUN_00581380(r);
    c->v25(id, f);
    int saved = c->v9(id, 0)->m_14;
    c->v25(id, u);
    return saved;
}

#if VERSION > 8
// Turns one model's corners into the view, works out their light and draws it.
// FUNCTION 0x0059def0
void Class_0059def0::FUN_0059def0(Owner_0059d9e0 *unit, Sink_0059e2b0 *sink, Surface_0059e2b0 *surface,
                                  Solver_00593490 *view, const Light_0059def0 *light, Rec_0059d9e0 *rec, int facing)
{
    Model_0059def0 *model = rec->m_28;
    int a = FUN_005812d0(rec->Turn() - 8);
    int b = FUN_005812d0(facing - 8);
#if VERSION > 8
    int angle = (a + (((unsigned)rec->m_10 & 2) ? b : 0)) * 8;
#else
    int angle = (a + ((rec->m_10 & 2) ? b : 0)) * 8;
#endif
    model->m_3c = angle;
    Class_005fbcf0 turn = FUN_005fd870(2, g_006985f0[angle], gF_006981e8[angle]);
    Class_005fab70 m3;
    FUN_005fe2d0(&m3, &model->m_40);
    Class_005fbcf0 orient(m3[0][0], m3[1][0], m3[2][0], 0, m3[0][1], m3[1][1], m3[2][1], 0, m3[0][2], m3[1][2],
                          m3[2][2], 0, 0, 0, 0, 1.0f);
    Class_005fbcf0 rot = turn * orient;
    Vec3_0059d9e0 pos(unit->FUN_0054bd50());
    Class_005fbcf0 move = FUN_005fd810(pos.x, pos.y, pos.z);
    Class_005fbcf0 world = rot * move;
    Class_005fbcf0 proj = *view->FUN_00593480();
    Class_005fbcf0 look = *view->FUN_00593460();
    Class_005fbcf0 all = world * proj;
    int i;
    for (i = model->m_0c - 1; i >= 0; i--) {
        const ModelVertex_0059def0 &v = model->m_24[i];
#if VERSION >= V1_0_0_26        // (Fitted, fits only so, with the light's below: a second name for the place, for the order of
        const Vec3_0059d9e0 &at = v.m_00;       // the addition &model->m_24[i] in SP4)
        Vec4_0059db20 in(at.x, at.y, at.z, 1.0f);
#else
        Vec4_0059db20 in(v.m_00.x, v.m_00.y, v.m_00.z, 1.0f);
#endif
        gF_006fb4e8[i] = FUN_005fcea0(in, all);
    }
#if VERSION >= V1_0_0_26
#if VERSION > 8
    Vec3_0059d9e0 dir(light->m_00);
#else
    const Vec3_0059d9e0 &from = light->m_00;
    Vec3_0059d9e0 dir(from.x, from.y, from.z);
#endif
#else
    Vec3_0059d9e0 dir(light->m_00.x, light->m_00.y, light->m_00.z);
#endif
    for (i = model->m_0c - 1; i >= 0; i--) {
        const ModelVertex_0059def0 &v = model->m_24[i];
        if (v.m_1c & 1) {
            float d = Dot(rot.FUN_005fd540(v.m_10), dir);
            if (d < 0.0f)
                d = 0.0f;
#if VERSION > 8
            d += light->m_10;
            gG_006fad10[i] = d;
            if (!(unit->m_64 & 1))
                gG_006fad10[i] = d * 10.0;
#else
            gG_006fad10[i] = d + light->m_10;
            if (!(unit->m_64 & 1))
                gG_006fad10[i] *= 10.0f;
#endif
        }
    }
    for (i = model->m_08 - 1; i >= 0; i--) {
        const Face_0059e2b0 &f = model->m_20->m_50[i];
        float d = Dot(rot.FUN_005fd540(f.m_44), dir);
        if (d < 0.0f)
            d = 0.0f;
#if VERSION > 8
        d += light->m_10;
        g_006fd534[i] = d;
        if (!(unit->m_64 & 1))
            g_006fd534[i] = d * 10.0;
#else
        g_006fd534[i] = d + light->m_10;
        if (!(unit->m_64 & 1))
            g_006fd534[i] *= 10.0f;
#endif
    }
    FUN_0059e2b0(sink, model, surface, view, light);
}
#endif

// Draws the tiles of one unit, if its box is in the view.
// FUNCTION 0x0059db20
int FUN_0059db20(Owner_0059d9e0 *unit, Ctx_0059db20 *ctx)
{
#if VERSION >= V1_0_0_26
    Level_0059db20 *level = ctx->m_00;
    Surface_0059e2b0 *surface = ctx->m_08;
    Sink_0059e2b0 *sink = ctx->m_04;
#else
    Surface_0059e2b0 *surface = ctx->m_08;
    Sink_0059e2b0 *sink = ctx->m_04;
    Level_0059db20 *level = ctx->m_00;
#endif
    Solver_00593490 *view = ctx->m_0c;
    Vec3_0059d9e0 pos;
    Vec3_0059d9e0 at(unit->FUN_0054bd50());
    pos = at;
    Vec4_0059db20 box[8];
    float x0 = pos.x - 0.5;
    float y0 = pos.y - 0.5;
    float z0 = pos.z - 0.5;
    float x1 = pos.x + 0.5;
    float y1 = pos.y + 0.5;
    float z1 = pos.z + 0.5;
#if VERSION > 8
    box[0].x = x0;
    box[0].y = y0;
    box[0].z = z0;
    box[0].w = 1.0f;
#else
    box[0].Set(x0, y0, z0, 1.0f);
#endif
#if VERSION > 8
    box[1].x = x0;
    box[1].y = y0;
    box[1].z = z1;
    box[1].w = 1.0f;
#else
    box[1].Set(x0, y0, z1, 1.0f);
#endif
#if VERSION > 8
    box[2].x = x0;
    box[2].y = y1;
    box[2].z = z0;
    box[2].w = 1.0f;
#else
    box[2].Set(x0, y1, z0, 1.0f);
#endif
#if VERSION > 8
    box[3].x = x0;
    box[3].y = y1;
    box[3].z = z1;
    box[3].w = 1.0f;
#else
    box[3].Set(x0, y1, z1, 1.0f);
#endif
#if VERSION > 8
    box[4].x = x1;
    box[4].y = y0;
    box[4].z = z0;
    box[4].w = 1.0f;
#else
    box[4].Set(x1, y0, z0, 1.0f);
#endif
#if VERSION > 8
    box[5].x = x1;
    box[5].y = y0;
    box[5].z = z1;
    box[5].w = 1.0f;
#else
    box[5].Set(x1, y0, z1, 1.0f);
#endif
#if VERSION > 8
    box[6].x = x1;
    box[6].y = y1;
    box[6].z = z0;
    box[6].w = 1.0f;
#else
    box[6].Set(x1, y1, z0, 1.0f);
#endif
#if VERSION > 8
    box[7].x = x1;
    box[7].y = y1;
    box[7].z = z1;
    box[7].w = 1.0f;
#else
    box[7].Set(x1, y1, z1, 1.0f);
#endif
#if VERSION >= V1_0_0_26
    if (FUN_005936e0(box, 8, view))
        return 0;
#else
    if (!FUN_005936e0(box, 8, view))
#endif
    {
        Class_005fbcf0 m;
        m = *view->FUN_00593470();
        m.FUN_005fd540(pos);
        const Light_0059def0 *light = level->v2();
        if (!(unit->m_64 & 2)) {
            Ctl_0059d9e0 *ctl = unit->m_18;
            if (ctl->v3()) {
#if VERSION < V1_0_0_26
                Info_0059db20 *info = ctl->m_0c;
#endif
                for (int i = 0; i < ctl->m_18; i++) {
                    Rec_0059d9e0 *rec = ctl->v10(i);
                    if (!(rec->m_10 & 9)) {
                        int n;
                        if (rec->m_28 != 0)
                            n = 0;
                        else
                            n = Fn_0059d9e0(view, unit, i);
#if VERSION >= V1_0_0_26
                        Anim_0059db20 *anim = rec->Entry();
#else
                        Anim_0059db20 *anim = info->FUN_004cc9c0(rec->Id());
#endif
                        if (i == 0 && n >= anim->m_08)
                            n %= anim->m_08;
                        if (n < anim->m_08) {
                            Frame_0059db20 *frame = &anim->m_24[n];
                            int row = rec->m_0c;
                            if (row < frame->m_58) {
                                for (int j = 0; j < frame->m_56; j++) {
                                    unsigned int *id = frame->FUN_00504e50(row, j);
#if VERSION > 8
                                    unsigned char b = ~(unsigned char)(*id >> 30);
                                    if ((b & 1) && (*id & 0x18000000) == 0) {
                                        // (the manager first, then the values: the order of the program's loads)
                                        Mgr_004ca8e0 *files = FUN_004ca8e0();
                                        int number = *id & 0xffffff;
                                        int file = rec->v26_04->m_04;
                                        Tile_0059e630 *tile = files->v12(file, 'ELIT', number, 0, 4, 0);
#else
                                    unsigned char b = ~(unsigned char)(*id >> 30);
                                    if ((b & 1) && (*id & 0x18000000) == 0) {
#if VERSION >= V1_0_0_26
                                        int file = rec->v26_04->m_04;
#else
                                        int file = info->m_04;
#endif
#if VERSION > 7
                                        Tile_0059e630 *tile =
                                            FUN_004ca8e0()->v12(file, 'ELIT', *id & 0xffffff, 0, 4, 0);
#else
                                        Tile_0059e630 *tile =
                                            FUN_004ca8e0()->v12(file, 'ELIT', *id & 0xffffff, 0, 3, 0);
#endif
#endif
                                        if (tile != 0)
                                            FUN_0059e630(view, tile, unit, light, surface, sink);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}

#if VERSION <= 8
// Turns one model's corners into the view, works out their light and draws it.
// FUNCTION 0x0059def0
void Class_0059def0::FUN_0059def0(Owner_0059d9e0 *unit, Sink_0059e2b0 *sink, Surface_0059e2b0 *surface,
                                  Solver_00593490 *view, const Light_0059def0 *light, Rec_0059d9e0 *rec, int facing)
{
    Model_0059def0 *model = rec->m_28;
    int a = FUN_005812d0(rec->Turn() - 8);
    int b = FUN_005812d0(facing - 8);
#if VERSION > 8
    int angle = (a + (((unsigned)rec->m_10 & 2) ? b : 0)) * 8;
#else
    int angle = (a + ((rec->m_10 & 2) ? b : 0)) * 8;
#endif
    model->m_3c = angle;
    Class_005fbcf0 turn = FUN_005fd870(2, g_006985f0[angle], gF_006981e8[angle]);
    Class_005fab70 m3;
    FUN_005fe2d0(&m3, &model->m_40);
    Class_005fbcf0 orient(m3(0, 0), m3(1, 0), m3(2, 0), 0, m3(0, 1), m3(1, 1), m3(2, 1), 0, m3(0, 2), m3(1, 2),
                          m3(2, 2), 0, 0, 0, 0, 1.0f);
    Class_005fbcf0 rot = turn * orient;
    Vec3_0059d9e0 pos(unit->FUN_0054bd50());
    Class_005fbcf0 move = FUN_005fd810(pos.x, pos.y, pos.z);
    Class_005fbcf0 world = rot * move;
    Class_005fbcf0 proj = *view->FUN_00593480();
    Class_005fbcf0 look = *view->FUN_00593460();
    Class_005fbcf0 all = world * proj;
    int i;
    for (i = model->m_0c - 1; i >= 0; i--) {
        const ModelVertex_0059def0 &v = model->m_24[i];
#if VERSION >= V1_0_0_26        // (Fitted, fits only so, with the light's below: a second name for the place, for the order of
        const Vec3_0059d9e0 &at = v.m_00;       // the addition &model->m_24[i] in SP4)
        Vec4_0059db20 in(at.x, at.y, at.z, 1.0f);
#else
        Vec4_0059db20 in(v.m_00.x, v.m_00.y, v.m_00.z, 1.0f);
#endif
        gF_006fb4e8[i] = FUN_005fcea0(in, all);
    }
#if VERSION >= V1_0_0_26
#if VERSION > 8
    Vec3_0059d9e0 dir(light->m_00);
#else
    const Vec3_0059d9e0 &from = light->m_00;
    Vec3_0059d9e0 dir(from.x, from.y, from.z);
#endif
#else
    Vec3_0059d9e0 dir(light->m_00.x, light->m_00.y, light->m_00.z);
#endif
    for (i = model->m_0c - 1; i >= 0; i--) {
        const ModelVertex_0059def0 &v = model->m_24[i];
        if (v.m_1c & 1) {
            float d = (dir * rot.FUN_005fd540(v.m_10));
            if (d < 0.0f)
                d = 0.0f;
#if VERSION > 8
            d += light->m_10;
            gG_006fad10[i] = d;
            if (!(unit->m_64 & 1))
                gG_006fad10[i] = d * 10.0;
#else
            gG_006fad10[i] = d + light->m_10;
            if (!(unit->m_64 & 1))
                gG_006fad10[i] *= 10.0f;
#endif
        }
    }
    for (i = model->m_08 - 1; i >= 0; i--) {
        const Face_0059e2b0 &f = model->m_20->m_50[i];
        float d = (dir * rot.FUN_005fd540(f.m_44));
        if (d < 0.0f)
            d = 0.0f;
#if VERSION > 8
        d += light->m_10;
        g_006fd534[i] = d;
        if (!(unit->m_64 & 1))
            g_006fd534[i] = d * 10.0;
#else
        g_006fd534[i] = d + light->m_10;
        if (!(unit->m_64 & 1))
            g_006fd534[i] *= 10.0f;
#endif
    }
    FUN_0059e2b0(sink, model, surface, view, light);
}
#endif

inline float Edge(const Vertex_0059e2b0 &a, const Vertex_0059e2b0 &b)
{
    return (b.x - a.x) * (a.y + b.y);
}

// Draws the model's faces that look at the viewer.
// FUNCTION 0x0059e2b0
void Class_0059def0::FUN_0059e2b0(Sink_0059e2b0 *sink, Model_0059def0 *model, Surface_0059e2b0 *surface,
                                  Solver_00593490 *view, const Light_0059def0 *light)
{
    Rect_0059e2b0 r;
    surface->v2(&r);
    int w = r.right - r.left;
    int h = r.bottom - r.top;
    for (int i = 0; i < model->m_08; i++) {
        Face_0059e2b0 *face = &model->m_20->m_50[i];
        TriInfo_0059eb70 t;
        Vertex_0059e2b0 v[4];
        int clipped = 0;
        for (int j = 0; j < face->m_04; j++) {
            if (gF_006fb4e8[face->m_34[j]].z <= 0.0) {
                clipped = 1;
                break;
            }
            float shade;
            if (face->m_00 & 1)
                shade = gG_006fad10[face->m_34[j]];
            else
                shade = g_006fd534[i];
#if VERSION > 8
            // FITTED: the last arm can not be reached and leaves no code, but the compiler counts the uses of 0.0 and 1.0
            // in it before it sees that: by them both numbers keep their registers over the whole function.
            if (face->m_34[j] >= 1) {
            } else if (1 > face->m_34[j]) {
            } else {
                if (shade < 0.0f)
                    shade = 0.0f;
                shade = 1.0f + shade;
                if (shade < 0.0f)
                    shade = 0.0f;
                shade = 1.0f + shade;
                if (shade < 0.0f)
                    shade = 0.0f;
                shade = 1.0f + shade;
            }
#endif
            Vec4_0059db20 p = gF_006fb4e8[face->m_34[j]];
            float rhw = 1.0f / p.w;
            v[j].x = (p.x * rhw + 1.0f) * w * 0.5f + r.left;
#if VERSION > 8
            double sy = (p.y * rhw - 1.0f) * h * -0.5f;
#else
            float sy = (p.y * rhw - 1.0f) * h * -0.5f;
#endif
            v[j].y = sy + r.top;
            v[j].z = p.z * rhw;
            v[j].rhw = rhw;
            v[j].light = shade;
            v[j].u = face->m_14[j];
            v[j].v = face->m_24[j];
        }
        float area;
#if VERSION > 8
        // FITTED: the order of the factors, and two reads nobody uses: the order in which the corners' members are first named decides the operands' order.
        if (face->m_04 == 3) {
            area = (v[1].x - v[0].x) * (v[1].y + v[0].y) +
                   (v[2].y + v[1].y) * (v[2].x - v[1].x) +
                   (v[0].x - v[2].x) * (v[0].y + v[2].y);
        } else {
            float z0 = v[0].z;
            float x3 = v[3].x;
            float z1 = v[1].z;
            area = (v[1].x - v[0].x) * (v[1].y + v[0].y) +
                   (v[2].x - v[1].x) * (v[2].y + v[1].y) +
                   (v[3].y + v[2].y) * (v[3].x - v[2].x) +
                   (v[0].x - v[3].x) * (v[0].y + v[3].y);
        }
#else
        if (face->m_04 == 3) {
            area = (v[1].x - v[0].x) * (v[1].y + v[0].y) +
                   (v[2].x - v[1].x) * (v[2].y + v[1].y) +
                   (v[0].x - v[2].x) * (v[0].y + v[2].y);
        } else {
            area = (v[1].x - v[0].x) * (v[1].y + v[0].y) +
                   (v[2].x - v[1].x) * (v[2].y + v[1].y) +
                   (v[0].x - v[3].x) * (v[0].y + v[3].y) +
                   (v[3].x - v[2].x) * (v[3].y + v[2].y);
        }
#endif
#if VERSION > 8
        if (area >= 0.0f) {
#else
        if (!(area < 0.0f)) {
#endif
#if VERSION >= V1_0_0_26
            if (surface->m_14 != 0)
                surface->m_14->m_20++;
#else
            surface->m_3c++;
#endif
        } else {
            if (clipped == 0) {
                t.m_08 = &v[0];
                t.m_0c = &v[1];
                t.m_10 = &v[2];
                t.m_00 = 4;
                if (face->m_00 & 1)
                    t.m_00 |= 1;
                t.m_14 = face->m_50;
                if (t.m_14 == 0) {
#if VERSION > 8
                    if (model->m_18 != 0) {
                        Mgr_004d8bb0 *tiles = FUN_004d8bb0();
                        int group = model->m_18;
                        t.m_14 = tiles->v1(group, face->m_08, face->m_0c);
                    }
#else
                    int group = model->m_18;
                    if (group != 0)
                        t.m_14 = FUN_004d8bb0()->v1(group, face->m_08, face->m_0c);
#endif
                }
                if (t.m_14 != 0)
                    t.m_00 |= 2;
                else
                    t.m_18 = FUN_004d6ad0(gG_00698d8c, face->m_10);
                t.m_04 = 0;
                sink->v2(new Class_0059eb70(t));
                if (face->m_04 == 4) {
                    t.m_08 = &v[0];
                    t.m_0c = &v[2];
                    t.m_10 = &v[3];
                    sink->v2(new Class_0059eb70(t));
                }
            }
        }
    }
}

// Draws one tile standing upright at the unit's place.
// FUNCTION 0x0059e630
void FUN_0059e630(Solver_00593490 *view, Tile_0059e630 *tile, Owner_0059d9e0 *unit, const Light_0059def0 *light,
                  Surface_0059e2b0 *surface, Sink_0059e2b0 *sink)
{
    Level_0059e630 *level = unit->m_84;
    Rect_0059e2b0 r;
    surface->v2(&r);
    int w = r.right - r.left;
    int h = r.bottom - r.top;
    Class_005fbcf0 proj = *view->FUN_00593480();
    Vec3_0059d9e0 pos(unit->FUN_0054bd50());
    Vec4_0059db20 in(pos.x, pos.y, pos.z, 1.0f);
    Vec4_0059db20 p = FUN_005fcea0(in, proj);
#if VERSION > 8
    float rhw = 1.0f / p.w;
    float cx = (p.x * rhw + 1.0f) * w * 0.5f + r.left;
    double sy = (p.y * rhw - 1.0f) * h * -0.5f;
    float cy = sy + r.top;
    float cz = p.z * rhw;
#else
    float py = p.y;
    float rhw = 1.0f / p.w;
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    float px = p.x;             // (Fitted, fits only so: one instruction more before SP4 cuts the block to schedule it)
    float sx = px * rhw + 1.0f;
#else
    float sx = p.x * rhw + 1.0f;
#endif
    float fw = (float)w;
    float sy = py * rhw - 1.0f;
    float fh = (float)h;
    sy = sy * fh * -0.5f;
    Vec4_0059db20 c(sx * fw * 0.5f + r.left, sy + r.top, p.z * rhw, rhw);
#endif
    Rect_0059e2b0 size;
    tile->v9(&size);
    float scale = size.right * rhw;
#if VERSION > 8
    float tall = size.bottom * rhw;
    float x0 = cx - tile->MiddleX() * scale;
    float x1 = (size.right - tile->MiddleX()) * scale + cx;
    float y0 = cy - tall * size.bottom;
    float y1 = cy;
    Vec4_0059db20 q[4];
    q[0].x = x0;
    q[0].y = y1;
    q[0].z = cz;
    q[0].w = 0;
    q[1].x = x0;
    q[1].y = y0;
    q[1].z = cz;
    q[1].w = 0;
    q[2].x = x1;
    q[2].y = y0;
    q[2].z = cz;
    q[2].w = 0;
    q[3].x = x1;
    q[3].y = y1;
    q[3].z = cz;
    q[3].w = 0;
#else
#if VERSION > 7
    float tall = size.bottom * rhw;
    float x0 = c.x - tile->MiddleX() * scale;
    float x1 = (size.right - tile->MiddleX()) * scale + c.x;
#else
    float x0 = c.x - tile->m_28 * scale;
    float x1 = (size.right - tile->m_28) * scale + c.x;
    float tall = size.bottom * rhw;
#endif
    float y0 = c.y - tall * size.bottom;
    float y1 = c.y;
    Vec4_0059db20 q[4];
    q[0].Set(x0, y1, c.z, 0);
    q[1].Set(x0, y0, c.z, 0);
    q[2].Set(x1, y0, c.z, 0);
    q[3].Set(x1, y1, c.z, 0);
#endif
    float u = (float)((float)size.right) / (float)(tile->v5() - 1);
    float v = (float)size.bottom / (tile->v7() - 1);
    int pt[2];
    pt[0] = (int)pos.x;
    pt[1] = (int)pos.y;
    Vertex_0059e2b0 out[4];
    for (int i = 0; i < 4; i++) {
        out[i].x = q[i].x;
        out[i].y = q[i].y;
        out[i].z = q[i].z;
        out[i].rhw = rhw;
        out[i].light = level->m_80->FUN_005515b0(pt, light->m_10);
        if (unit->m_64 & 1)
            out[i].light = 0;
        switch (i) {
        case 0:
            out[i].u = 0;
            out[i].v = v;
            break;
        case 1:
            out[i].u = 0;
            out[i].v = 0;
            break;
        case 2:
            out[i].u = u;
            out[i].v = 0;
            break;
        case 3:
            out[i].u = u;
            out[i].v = v;
            break;
        }
    }
    TriInfo_0059eb70 tri[2];
    tri[0].m_08 = &out[1];
    tri[0].m_0c = &out[2];
    tri[0].m_10 = &out[0];
    tri[0].m_00 = 0xf;
    tri[0].m_14 = tile;
    tri[0].m_04 = 0;
    tri[1].m_08 = &out[0];
    tri[1].m_0c = &out[2];
    tri[1].m_10 = &out[3];
    tri[1].m_00 = 0xf;
    tri[1].m_14 = tile;
    tri[1].m_04 = 0;
    Class_0059eb70 *ta = new Class_0059eb70(tri[0]);
    Class_0059eb70 *tb = new Class_0059eb70(tri[1]);
    sink->v2(ta);
    sink->v2(tb);
}

#include <iostream>
// AT v1522 0x007e5448 ?gF_006fb4e8@@3PAUVec4_0059db20@@A
// AT v1522 0x007e4c78 ?gG_006fad10@@3PAMA
// AT v1522 0x007e44a8 ?g_006fd534@@3PAMA
