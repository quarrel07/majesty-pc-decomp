// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj552 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e94fb _malloc
// AT 0x00701900 __Wios_init
// AT 0x005e8b95 _free
// AT 0x005e88d0 __ftol
// AT 0x005fab70 ??0Class_005fab70@@QAE@XZ
// AT 0x005fea20 ??0Class_005fea20@@QAE@XZ
// AT 0x005feb60 ??1Class_005fea20@@UAE@XZ
#include "common/version.h"
#if VERSION > 7
#include <fstream.h>  // FITTED for the order of the functions, both: the initializers
#else
#include <windows.h>
#endif
#include <iostream>
#include "common/angle.h"
// (1.5.2.28: the precompiled part ends here)
#include <stdlib.h>
#include <stddef.h>
#include <math.h>
#include "cy3d/CyIso3DObj.h"

int __cdecl FUN_005febf0();


#if VERSION > 8
struct Pair_0043f3e0 {          // (a finished name with the bytes of Count(), which has no free place under its own; FITTED)
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline          // (FITTED: no copy; the editor has no free place for one)
#endif
    int Second() const { return m_04; }
    int m_00;
    int m_04;
};
#endif

// One face of the mesh source object (Elem_005ff2d0 above, 0x54 bytes): corner count and per-corner data.
struct Face_005f8ed0 {
    int m_00;
    int m_04;
#if VERSION > 8
 int Count() const { return m_04; }
#else
    int Count() const { return m_04; }
#endif
    int m_08, m_0c, m_10;
    float m_14[4];
    float m_24[4];
    int m_34[4];
    float m_44[3];
    int m_50;
};
// The angle of a direction, 0 for no direction.
#if VERSION > 8        // (written out: the program has no copy of it)
#define Angle(v) ((v).x == 0.0f && (v).y == 0.0f ? 0.0f : (float)atan2((double)(v).x, (double)(v).y))
#else
inline float Angle(const Vec3_005f8ed0 &v)
{
    if (v.x == 0.0f && v.y == 0.0f)
        return 0.0f;
#if VERSION > 8
    return (float)atan2((double)v.x, (double)v.y);
#else
    return (float)atan2(v.x, v.y);
#endif
}
#endif
inline float Dot(const Vec3_005f8ed0 &a, const Vec3_005f8ed0 &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
#if VERSION > 8
#define Sq_v1522 Vec3_005f8ed0::Sq
#define Length_v1522(v) ((float)sqrt(Sq_v1522((v).x) + Sq_v1522((v).y) + Sq_v1522((v).z)))
#endif
#if VERSION > 8
#define Pt_005f8ed0 Vec2_00515c20     // one class in the program: its constructor is one copy (004472e0)
#endif
struct Pt_005f8ed0 {
    Pt_005f8ed0() { y = 0; x = 0; }
    float x, y;
};
// One triangle record of the mesh (0x24 bytes).
struct Tri_005f8ed0 {
    Face_005f8ed0 *m_00;
    float m_04[3];
    int m_10, m_14, m_18;
    int m_1c;
    unsigned char m_20;
    unsigned char m_21;
    short m_22;
};
#if VERSION > 8
#define FUN_005ea0ab(out, ...) fprintf((FILE *)out, __VA_ARGS__)
#define FUN_005e9f45(out) fflush((FILE *)out)
#else
extern "C" int __cdecl FUN_005ea0ab(void *out, const char *format, ...);
extern "C" int __cdecl FUN_005e9f45(void *out);
#endif
void __cdecl FUN_005fe4d0(float *dst, float *src, void *a, void *b);
void __cdecl FUN_00515840(float *out, const void *a, const void *b, const void *c);
int __cdecl FUN_005156c0(float *p, float *a, float *b, float *c);

// The 4x4 transform (Class_005fbcf0 in Matrix4.cpp); its point transform returns the new point by value.
class Matrix_005fd540 {
public:
    Vec3_005f8ed0 FUN_005fd540(const Vec3_005f8ed0 &in) const;
};

// A light: its direction seen from the object, its strength, the light that is always there, and its direction in the view.
struct Light_005f92f0 {
    Vec3_005f8ed0 m_00;
    float m_0c;
    float m_10;
    Vec3_005f8ed0 m_14;
    // The direction as long as the light is strong.
    Vec3_005f8ed0 Dir() const
    {
        Vec3_005f8ed0 d(m_00.x, m_00.y, m_00.z);
        d *= m_0c;
        return d;
    }
};
#if VERSION > 7
struct ZBuffer_005f92f0 {       // only the function used here
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7();
    virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44();
    virtual int *Bits();
};
#else
struct ZBuffer_005f92f0 {
    int *Bits() const { return m_0c; }
    char m_pad[0xc];
    int *m_0c;
};
#endif
struct Rect_005f92f0 {
    int m_00, m_04, m_08, m_0c;
};
struct Surface_005f92f0;
// The view a mesh is drawn in.
struct View_005f92f0 {
    Surface_005f92f0 *m_00;
    Rect_005f92f0 m_04;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    float m_24[6];
    float m_3c[3];
    ZBuffer_005f92f0 *m_48;
    Light_005f92f0 m_4c;
};
// One corner of a triangle for the renderer.
struct Vertex_005f9bd0 {
    float x, y, z;
    float m_0c;
    float u, v;
    float light;
};
struct Triangle_005f9bd0 {
    unsigned flags;
    int m_04;
    Vertex_005f9bd0 *v[3];
    int texture;
    unsigned color;
};
// The renderer (functions in other objects).
class Gfx_004d8bb0 {
public:
    virtual void v0();
#if VERSION > 7
    virtual void v1512_04();
#endif
    virtual int v1(Class_004cbc80 *a, int b, int c);
};
Gfx_004d8bb0 *__cdecl FUN_004d8bb0();
unsigned __cdecl FUN_004d6ad0(Surface_005f92f0 *surf, unsigned color);
void __cdecl FUN_00516910(Triangle_005f9bd0 *tri, Rect_005f92f0 *clip, Surface_005f92f0 *dst, int *zbuf);

// The mesh object (derived from Class_005fea20, vtable 0x0061f934); not identified yet.
class Class_005f8ed0 : public Class_005fea20 {
public:
    Class_005f8ed0(int verts, int tris);
    ~Class_005f8ed0();
#if VERSION > 8
    virtual bool v3(Obj_005ff300 *o, int p, float c);
#else
    virtual bool v3(Obj_005ff300 *o, int p, int c);
#endif
    char FUN_005f9040(int verts, int tris);
    void FUN_005f97b0(const Vec3_005f8ed0 &dir);
    int FUN_005fa040(Tri_005f8ed0 *t, float *pt);
    int FUN_005fa100(int unused, float *pt);
    void FUN_005f92f0(Light_005f92f0 *light, View_005f92f0 *view);
#if VERSION > 8
#define Vertex(i) (((Vec3_005f8ed0 *)m_94)[i])
#else
    Vec3_005f8ed0 &Vertex(int i) { return ((Vec3_005f8ed0 *)m_94)[i]; }
#endif
    void FUN_005f9450();
    void FUN_005f9b10();
    void FUN_005fa2e0(void *out);
    void FUN_005f96a0();
    void FUN_005fa1d0(Matrix_005fd540 *m);
    void FUN_005f98e0();
    void FUN_005f9840(void *xf);
    void FUN_005f99f0(Light_005f92f0 *light, View_005f92f0 *view);
    void FUN_005f9a60(int *rect);
    void FUN_005f9bd0(Tri_005f8ed0 *t, Light_005f92f0 *light, View_005f92f0 *view);
    void FUN_005f9e70(Tri_005f8ed0 *t, Light_005f92f0 *light, View_005f92f0 *view);
    int m_88;
    int m_8c;
    Tri_005f8ed0 *m_90;
    float *m_94;
    float *m_98;
    float *m_9c;
    float *m_a0;
    float *m_a4;
    int *m_a8;
};

#if VERSION <= 8
// FUNCTION 0x005f8ed0
Class_005f8ed0::Class_005f8ed0(int verts, int tris)
{
    m_90 = 0;
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a0 = 0;
    m_a4 = 0;
    m_a8 = 0;
    FUN_005f9040(verts, tris);
}
#endif

#if VERSION > 8
// FUNCTION 0x005f8ed0
Class_005f8ed0::Class_005f8ed0(int verts, int tris)
{
    m_90 = 0;
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a0 = 0;
    m_a4 = 0;
    m_a8 = 0;
    FUN_005f9040(verts, tris);
}
#endif

// FUNCTION 0x005f8f70
Class_005f8ed0::~Class_005f8ed0()
{
    if (m_90)
        free(m_90);
    m_90 = 0;
    if (m_94)
        free(m_94);
    m_94 = 0;
    if (m_98)
        free(m_98);
    m_98 = 0;
    if (m_9c)
        free(m_9c);
    m_9c = 0;
    if (m_a4)
        free(m_a4);
    m_a4 = 0;
    if (m_a0)
        free(m_a0);
    m_a0 = 0;
    if (m_a8)
        free(m_a8);
    m_a8 = 0;
}

// FUNCTION 0x005f9040
char Class_005f8ed0::FUN_005f9040(int verts, int tris)
{
    if (m_8c < verts) {
        m_8c = verts;
        if (m_94) {
            free(m_94);
            m_94 = 0;
        }
        m_94 = (float *)malloc(m_8c * 12);
        if (!m_94)
            return 0;
        if (m_98) {
            free(m_98);
            m_98 = 0;
        }
        m_98 = (float *)malloc(m_8c * 12);
        if (!m_98)
            return 0;
        if (m_9c) {
            free(m_9c);
            m_9c = 0;
        }
        m_9c = (float *)malloc(m_8c * 12);
        if (!m_9c)
            return 0;
        if (m_a4) {
            free(m_a4);
            m_a4 = 0;
        }
        m_a4 = (float *)malloc(m_8c * 12);
        if (!m_a4)
            return 0;
    }
    if (m_88 < tris) {
        m_88 = tris;
        if (m_a8) {
            free(m_a8);
            m_a8 = 0;
        }
        m_a8 = (int *)malloc(m_88 * 4);
        if (!m_a8)
            return 0;
        if (m_90) {
            free(m_90);
            m_90 = 0;
        }
        m_90 = (Tri_005f8ed0 *)malloc(m_88 * 36);
        if (!m_90)
            return 0;
        if (m_a0) {
            free(m_a0);
            m_a0 = 0;
        }
        m_a0 = (float *)malloc(m_88 * 12);
        if (!m_a0)
            return 0;
    }
    return 1;
#if VERSION > 8
}

// FUNCTION v1522 0x006a9ad0
int *Class_005fea20::FUN_v1522_006a9ad0()
{
    return &m_0c;
}

inline void Class_005fea20::v1()
{
    delete this;
}

inline void Class_005fea20::v2()
{
    m_10 &= ~1;
}

inline void Class_005fea20::v9(int a)
{
    m_74 = a;
}

// FUNCTION v1522 0x006a9b10
Class_005fab70 &Class_005fea20::FUN_v1522_006a9b10(const Class_005fab70 &m)
{
    return m_4c.FUN_005fac80(m);
#endif
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0053aca0 {
    int Get() const;
    char m_00[0xc];
    int m_0c;
};
// FUNCTION v902 0x0053aca0
int Part_v902_0053aca0::Get() const
{
    return m_0c;
}
#endif

// FUNCTION 0x005f9240
#if VERSION > 8
inline void Class_005fea20::v13()
{
}

inline void Class_005fea20::v14()
{
}

inline int Class_005fea20::v15()
{
    return 0;
}

bool Class_005f8ed0::v3(Obj_005ff300 *o, int p, float c)
#else
bool Class_005f8ed0::v3(Obj_005ff300 *o, int p, int c)
#endif
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    if (o) {
        FUN_005ff200(o, p, c);
        if ((m_8c >= m_0c && m_88 >= m_08) || FUN_005f9040(m_0c, m_08)) {
            m_24 = o->m_4c;
            Face_005f8ed0 *f = (Face_005f8ed0 *)o->m_50;
            for (int i = 0; i < m_08; i++, f++) {
                m_90[i].m_1c = 0x20000000;
                m_90[i].m_00 = f;
                m_90[i].m_21 = 1;
            }
            V_005fec10();
            return true;
        }
    }
    return false;
}

// FUNCTION 0x005f92f0
void Class_005f8ed0::FUN_005f92f0(Light_005f92f0 *light, View_005f92f0 *view)
{
#if VERSION > 8
    Vec3_005f8ed0 dir;
#endif
    if (!(m_10 & 1)) {
        FUN_005f9450();
        FUN_005f96a0();
#if VERSION > 8
#else
        Vec3_005f8ed0 dir;
#endif
        if (light)
            dir = light->m_14;
        else
            dir = view->m_4c.m_14;
        FUN_005f97b0(dir);
        FUN_005f9840(view);
        FUN_005f98e0();
        m_10 |= 1;
    }
}

// FUNCTION 0x005f9450
void Class_005f8ed0::FUN_005f9450()
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    Class_005fab70 m, flat, tilt;
    int x, y, z;
    if (m_70) {
        Class_005f8ed0 *parent = (Class_005f8ed0 *)m_70;
        x = m_78 + m_34 + (m_10 & 4 ? 0 : parent->m_34);
        y = m_7c + m_38 + (m_10 & 8 ? 0 : parent->m_38);
        z = m_80 + m_3c + (m_10 & 0x10 ? 0 : parent->m_3c);
        if (m_74 >= 0 && m_74 < parent->m_0c) {
            FUN_005fe170(&m, x, y, z);
            m_4c.FUN_005fac80(m);
            Vec3_005f8ed0 at = ((Vec3_005f8ed0 *)parent->m_94)[m_74];
            for (int i = 0; i < m_0c; i++) {
                ((Vec3_005f8ed0 *)m_94)[i] = m.FUN_005fb6b0(((Corner_005f9450 *)m_24)[i].m_00);
#if VERSION > 8
                Vertex(i).x = Vertex(i).x + at.x;
                Vertex(i).y = Vertex(i).y + at.y;
                Vertex(i).z = Vertex(i).z + at.z;
#else
                Vertex(i).x += at.x;
                Vertex(i).y += at.y;
                Vertex(i).z += at.z;
#endif
            }
            return;
        }
    } else {
        x = m_34;
        y = m_38;
        z = m_3c;
    }
    if (y == 0 && x == 0) {
        flat.FUN_005fac30(gF_006981e8[z], -g_006985f0[z], 0, g_006985f0[z], gF_006981e8[z], 0, 0, 0, 1.0f);
        FUN_005fe2d0(&tilt, &m_40);
        m.FUN_005fac80(tilt.FUN_005fb130(flat));
    } else {
        FUN_005fe170(&m, x, y, z);
    }
    m_4c.FUN_005fac80(m);
    for (int i = 0; i < m_0c; i++)
        ((Vec3_005f8ed0 *)m_94)[i] = m.FUN_005fb6b0(((Corner_005f9450 *)m_24)[i].m_00);
}

// FUNCTION 0x005f96a0
void Class_005f8ed0::FUN_005f96a0()
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    Vec3_005f8ed0 a, b, c;
    for (int i = 0; i < m_08; i++) {
        a = ((Vec3_005f8ed0 *)m_94)[m_90[i].m_00->m_34[0]];
        b = ((Vec3_005f8ed0 *)m_94)[m_90[i].m_00->m_34[1]];
        c = ((Vec3_005f8ed0 *)m_94)[m_90[i].m_00->m_34[2]];
        FUN_00515840(m_90[i].m_04, &a, &b, &c);
    }
}

// FUNCTION 0x005f97b0
void Class_005f8ed0::FUN_005f97b0(const Vec3_005f8ed0 &dir)
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    for (int i = 0; i < m_08; i++) {
        float d = Dot(*(Vec3_005f8ed0 *)m_90[i].m_04, dir);
#if VERSION > 8
        if (d < 0.0)
#else
        if (0.0 > d)
#endif
            d = 0.0f;
        if (d >= 1.0)
            m_90[i].m_20 = 0xff;
        else
            m_90[i].m_20 = (unsigned char)(int)(d * 256.0);
    }
}

// FUNCTION 0x005f9840
void Class_005f8ed0::FUN_005f9840(void *xf)
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    Vec3_005f8ed0 a;
    for (int i = 0; i < m_0c; i++) {
#if VERSION > 8
        Vec3_005f8ed0 &v = Vertex(i);
        a = v + *(Vec3_005f8ed0 *)&m_28;
#else
        a = Vertex(i) + *(Vec3_005f8ed0 *)&m_28;
#endif
        float *out = m_98;
        FUN_005fe4d0(out + i * 3, &a.x, (char *)xf + 0x24, (char *)xf + 0x3c);
    }
}

// FUNCTION 0x005f98e0
void Class_005f8ed0::FUN_005f98e0()
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    Vec3_005f8ed0 a, b, c;
    for (int i = 0; i < m_08; i++) {
        a = ((Vec3_005f8ed0 *)m_98)[m_90[i].m_00->m_34[0]];
        b = ((Vec3_005f8ed0 *)m_98)[m_90[i].m_00->m_34[1]];
        c = ((Vec3_005f8ed0 *)m_98)[m_90[i].m_00->m_34[2]];
        FUN_00515840((float *)&m_90[i].m_10, &a, &b, &c);
    }
}

// FUNCTION 0x005f99f0
void Class_005f8ed0::FUN_005f99f0(Light_005f92f0 *light, View_005f92f0 *view)
{
    if (light == 0)
        light = &view->m_4c;
    Tri_005f8ed0 *t = m_90;
    for (int i = 0; i < m_08; i++) {
        if (t->m_21 != 0) {
            if (t->m_00->m_00 & 1)
                FUN_005f9bd0(t, light, view);
            else
                FUN_005f9e70(t, light, view);
        }
        t++;
    }
}

#if VERSION > 8
// FUNCTION 0x005f9a60
void Class_005f8ed0::FUN_005f9a60(int *rect)
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    float minX, maxX, minY, maxY;
    minX = maxX = ((Vec3_005f8ed0 *)m_98)[0].x;
    minY = maxY = ((Vec3_005f8ed0 *)m_98)[0].y;
    for (int i = 1; i < m_0c; i++) {
        if (((Vec3_005f8ed0 *)m_98)[i].x < minX)
            minX = ((Vec3_005f8ed0 *)m_98)[i].x;
        if (((Vec3_005f8ed0 *)m_98)[i].x > maxX)
            maxX = ((Vec3_005f8ed0 *)m_98)[i].x;
        if (((Vec3_005f8ed0 *)m_98)[i].y < minY)
            minY = ((Vec3_005f8ed0 *)m_98)[i].y;
        if (((Vec3_005f8ed0 *)m_98)[i].y > maxY)
            maxY = ((Vec3_005f8ed0 *)m_98)[i].y;
    }
    rect[0] = (int)minX;
    rect[2] = (int)maxX + 1;
    rect[1] = (int)minY;
    rect[3] = (int)maxY + 1;
}
#else
// FUNCTION 0x005f9a60
void Class_005f8ed0::FUN_005f9a60(int *rect)
{
    float *p = m_98;
    float maxX = p[0];
    float minX = maxX;
    float minY = p[1];
    float maxY = minY;
    int n = m_0c;
    if (n > 1) {
        float *q = p + 3;
        n--;
        do {
            if (q[0] < minX)
                minX = q[0];
            if (q[0] > maxX)
                maxX = q[0];
            if (q[1] < minY)
                minY = q[1];
            if (q[1] > maxY)
                maxY = q[1];
            q += 3;
        } while (--n != 0);
    }
    rect[0] = (int)minX;
    rect[2] = (int)maxX + 1;
    rect[1] = (int)minY;
    rect[3] = (int)maxY + 1;
}
#endif

// FUNCTION 0x005f9b10
void Class_005f8ed0::FUN_005f9b10()
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    for (int i = 0; i < m_08; i++) {
        Tri_005f8ed0 *t = &m_90[i];
        for (int j = 0; j < t->m_00->m_04; j++) {
            Corner_005f9450 *c = &((Corner_005f9450 *)m_24)[t->m_00->m_34[j]];
            t->m_00->m_24[j] = c->m_00.z / (m_84 * 2) + 0.5f;
#if VERSION > 8
            t->m_00->m_14[j] = 0.5f - Angle(c->m_00) / 6.2831855f;
#else
            t->m_00->m_14[j] = 0.5f - Angle(c->m_00) * 0.15915493667125702f;
#endif
        }
    }
}

// FUNCTION 0x005f9bd0
void Class_005f8ed0::FUN_005f9bd0(Tri_005f8ed0 *t, Light_005f92f0 *light, View_005f92f0 *view)
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    Vertex_005f9bd0 v[4];
    Triangle_005f9bd0 tri;
    Face_005f8ed0 *f = t->m_00;
    float ox = (float)view->m_14;
    ox = -ox;
    float oy = (float)view->m_18;
    oy = -oy;
#if VERSION > 8
    Vec3_005f8ed0 dir(light->m_00.x, light->m_00.y, light->m_00.z);     // (written out: the program has no copy of Dir)
    dir *= light->m_0c;
    if (0) { (*(Vec3_005f8ed0 *)0) + (*(Vec3_005f8ed0 *)0); }     // FITTED: the registers
#else
    Vec3_005f8ed0 dir = light->Dir();
#endif
    for (int i = 0; i < f->m_04; i++) {
        Vec3_005f8ed0 *p = (Vec3_005f8ed0 *)m_98;
        v[i].x = ox + p[f->m_34[i]].x;
        v[i].y = oy + p[f->m_34[i]].y;
        v[i].z = p[f->m_34[i]].z;
        Vec3_005f8ed0 n = ((Vec3_005f8ed0 *)m_94)[f->m_34[i]];
#if VERSION > 8
        const Vec3_005f8ed0 &w = n;
        float len = (float)sqrt(Sq_v1522(w.x) + Sq_v1522(w.y) + Sq_v1522(w.z));
        if (0) { Sq_v1522(n.z); }     // FITTED: the order of the last product's factors
        n /= len;
        float d = Dot(dir, n);
#else
        n.Normalize();
        float d = n.x * dir.x + n.y * dir.y + n.z * dir.z;
#endif
        if (d < 0.0)
            d = 0.0f;
        v[i].light = d + light->m_10;
        if (v[i].light > 2.0)
            v[i].light = 2.0f;
        v[i].u = f->m_14[i];
        v[i].v = f->m_24[i];
    }
    tri.v[0] = &v[0];
    tri.v[1] = &v[1];
    tri.v[2] = &v[2];
    tri.flags = 5;
    tri.texture = f->m_50;
    if (!tri.texture) {
        if (m_18)
            tri.texture = FUN_004d8bb0()->v1(m_18, f->m_08, f->m_0c);
        f->m_50 = tri.texture;
    }
    if (tri.texture) {
        tri.flags |= 2;
    } else {
        tri.color = t->m_1c;
        if (tri.color == 0x20000000) {
            tri.color = f->m_10;
            if (tri.color == 0x14)
                tri.color = 0x6b300;
            tri.color = t->m_1c = FUN_004d6ad0(view->m_00, tri.color);
        }
    }
    FUN_00516910(&tri, &view->m_04, view->m_00, view->m_48->Bits());
#if VERSION > 8
    if (((const Pair_0043f3e0 *)f)->Second() == 4) {
#else
    if (f->Count() == 4) {
#endif
        tri.v[0] = &v[0];
        tri.v[1] = &v[2];
        tri.v[2] = &v[3];
        FUN_00516910(&tri, &view->m_04, view->m_00, view->m_48->Bits());
    }
}

// FUNCTION 0x005f9e70
void Class_005f8ed0::FUN_005f9e70(Tri_005f8ed0 *t, Light_005f92f0 *light, View_005f92f0 *view)
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    Vertex_005f9bd0 v[4];
    Triangle_005f9bd0 tri;
    Face_005f8ed0 *f = t->m_00;
    float ox = (float)view->m_14;
    ox = -ox;
    float oy = (float)view->m_18;
    oy = -oy;
    for (int i = 0; i < f->m_04; i++) {
        Vec3_005f8ed0 *p = (Vec3_005f8ed0 *)m_98;
        v[i].x = ox + p[f->m_34[i]].x;
        v[i].y = oy + p[f->m_34[i]].y;
        v[i].z = p[f->m_34[i]].z;
        v[i].light = t->m_20 * 0.003921569f + light->m_10;
        if (v[i].light > 2.0)
            v[i].light = 2.0f;
        v[i].u = f->m_14[i];
        v[i].v = f->m_24[i];
    }
    tri.v[0] = &v[0];
    tri.v[1] = &v[1];
    tri.v[2] = &v[2];
    tri.flags = 4;
    tri.texture = f->m_50;
    if (!tri.texture) {
        if (m_18)
            tri.texture = FUN_004d8bb0()->v1(m_18, f->m_08, f->m_0c);
        f->m_50 = tri.texture;
    }
    if (tri.texture) {
        tri.flags |= 2;
    } else {
        tri.color = t->m_1c;
        if (tri.color == 0x20000000) {
            tri.color = f->m_10;
            if (tri.color == 0x14)
                tri.color = 0x6b300;
            tri.color = t->m_1c = FUN_004d6ad0(view->m_00, tri.color);
        }
    }
    FUN_00516910(&tri, &view->m_04, view->m_00, view->m_48->Bits());
    if (f->m_04 == 4) {
        tri.v[0] = &v[0];
        tri.v[1] = &v[2];
        tri.v[2] = &v[3];
        FUN_00516910(&tri, &view->m_04, view->m_00, view->m_48->Bits());
    }
}

// FUNCTION 0x005fa040
int Class_005f8ed0::FUN_005fa040(Tri_005f8ed0 *t, float *pt)
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
#if VERSION > 8
    Face_005f8ed0 *f = t->m_00;
    Pt_005f8ed0 a, b, c;
    int *ix = f->m_34;
    Vec3_005f8ed0 *v = (Vec3_005f8ed0 *)m_98;
#else
    Vec3_005f8ed0 *v = (Vec3_005f8ed0 *)m_98;
    Face_005f8ed0 *f = t->m_00;
    Pt_005f8ed0 a, b, c;
    int *ix = f->m_34;
#endif
    a.x = v[*ix].x;
    Vec3_005f8ed0 *p = &v[*ix++];
    a.y = p->y;
    b.x = v[*ix].x;
    p = &v[*ix++];
    b.y = p->y;
    c.x = v[*ix].x;
    c.y = v[*ix].y;
    return FUN_005156c0(pt, &a.x, &b.x, &c.x);
}

// FUNCTION 0x005fa100
int Class_005f8ed0::FUN_005fa100(int unused, float *pt)
{
    int best = -1;
    int i = 0;
    Tri_005f8ed0 *t = m_90;
    float top = -9999.0f;
    int result = -1;
    if (0 < m_08) {
        do {
            result = FUN_005fa040(t, pt);
            if (result != 0) {
                int *ix = t->m_00->m_34;
                if (m_98[ix[0] * 3 + 2] > top) {
                    top = m_98[ix[0] * 3 + 2];
                    best = i;
                }
                if (m_98[ix[1] * 3 + 2] > top) {
                    top = m_98[ix[1] * 3 + 2];
                    best = i;
                }
                if (m_98[ix[2] * 3 + 2] > top) {
                    top = m_98[ix[2] * 3 + 2];
                    best = i;
                }
            }
            i++;
            t++;
            result = best;
        } while (i < m_08);
    }
    return result;
}

// FUNCTION 0x005fa1d0
void Class_005f8ed0::FUN_005fa1d0(Matrix_005fd540 *m)
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    int i;
    for (i = 0; i < m_0c; i++)
        ((Vec3_005f8ed0 *)m_9c)[i] = m->FUN_005fd540(((Corner_005f9450 *)m_24)[i].m_00);
    for (i = 0; i < m_0c; i++) {
        if (((Corner_005f9450 *)m_24)[i].m_1c & 1)
            ((Vec3_005f8ed0 *)m_a4)[i] = m->FUN_005fd540(((Corner_005f9450 *)m_24)[i].m_10);
    }
    for (i = 0; i < m_08; i++)
        ((Vec3_005f8ed0 *)m_a0)[i] = m->FUN_005fd540(*(Vec3_005f8ed0 *)m_90[i].m_00->m_44);
}

// FUNCTION 0x005fa2e0
void Class_005f8ed0::FUN_005fa2e0(void *out)
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    FUN_005ea0ab(out, "Object info:\n");
    FUN_005ea0ab(out, "============\n");
    FUN_005ea0ab(out, "Name:                         %s\n", (char *)m_20 + 0xc);
    FUN_005ea0ab(out, "ID:                           %d\n", m_04);
    FUN_005ea0ab(out, "Number of Vertices:           %d\n", m_0c);
    FUN_005ea0ab(out, "Number of Polygons:           %d\n", m_08);
    FUN_005ea0ab(out, "Radius:                       %4.6f\n", m_84);
    FUN_005ea0ab(out, "Location:                     x=%4.6f y=%4.6f z=%4.6f\n", ((Vec3_005f8ed0 *)&m_28)->x, ((Vec3_005f8ed0 *)&m_28)->y, ((Vec3_005f8ed0 *)&m_28)->z);
    FUN_005ea0ab(out, "Rotation (/256):\t\t\t\tx=%4d y=%4d z=%4d\n", m_34, m_38, m_3c);
    FUN_005ea0ab(out, "\n");
    FUN_005ea0ab(out, "     Vertex List\n");
    int i;
    for (i = 0; i < m_0c; i++) {
        FUN_005ea0ab(out, "     %4d: (Local)   x=%+4.6f y=%+4.6f z=%+4.6f\n", i, ((Corner_005f9450 *)m_24)[i].m_00.x, ((Corner_005f9450 *)m_24)[i].m_00.y, ((Corner_005f9450 *)m_24)[i].m_00.z);
        FUN_005ea0ab(out, "           (Rotated) x=%+4.6f y=%+4.6f z=%+4.6f\n", ((Vec3_005f8ed0 *)m_94)[i].x, ((Vec3_005f8ed0 *)m_94)[i].y, ((Vec3_005f8ed0 *)m_94)[i].z);
    }
    FUN_005ea0ab(out, "\n");
    FUN_005ea0ab(out, "     Polygon List\n");
    for (i = 0; i < m_08; i++) {
        Tri_005f8ed0 *t = &m_90[i];
        int j;
        FUN_005ea0ab(out, "     %4d:\n", i);
        FUN_005ea0ab(out, "           Type:                  %d\n", t->m_00->m_00);
        FUN_005ea0ab(out, "           Number of vertices:    %d\n", t->m_00->m_04);
        FUN_005ea0ab(out, "           Vertex list indices:   ");
        for (j = 0; j < t->m_00->m_04; j++)
            FUN_005ea0ab(out, "%4d", t->m_00->m_34[j]);
        FUN_005ea0ab(out, "\n");
        FUN_005ea0ab(out, "           Texture U values:      ");
        for (j = 0; j < t->m_00->m_04; j++)
            FUN_005ea0ab(out, "%4.6f ", t->m_00->m_14[j]);
        FUN_005ea0ab(out, "\n");
        FUN_005ea0ab(out, "           Texture V values:      ");
        for (j = 0; j < t->m_00->m_04; j++)
            FUN_005ea0ab(out, "%4.6f ", t->m_00->m_24[j]);
        FUN_005ea0ab(out, "\n");
        FUN_005ea0ab(out, "           Color:                 %d\n", t->m_00->m_10);
        FUN_005ea0ab(out, "           Normal vector:         x=%4.6f y=%4.6f z=%4.6f\n", t->m_04[0], t->m_04[1], t->m_04[2]);
        FUN_005ea0ab(out, "           Intensity:             %d\n", t->m_20);
    }
    FUN_005e9f45(out);
}

#if VERSION > 8
#endif

#if VERSION > 8
#endif

#if VERSION > 8
#endif

#if VERSION > 8
#endif

#if VERSION > 8
#endif

#if VERSION > 8
#endif
