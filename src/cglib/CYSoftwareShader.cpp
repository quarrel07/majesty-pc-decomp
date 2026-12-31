// CL_FLAGS: /O2 /GX /Ob2
// Object obj327 of the link (config/1.0.0.4/sources.tsv).
// The software triangle rasterizer for 16-bit surfaces: four classes (555 and 565, lit by byte or by color channel), nine span
// loops each, one for every mix of texture, light and depth.

#include <istream>
#include "common/angle.h"

struct Rect_005166a0 {
    int left;
    int top;
    int right;
    int bottom;
};

struct Vertex_005166a0 {
    float x;
    float y;
    float z;
    float w;
    float u;
    float v;
    float light;
};

struct Vector3_00525d70 {
    float x;
    float y;
    float z;
};

// The palette (src/cglib/Palette.cpp).
class Class_004ebaf0 {
public:
    Class_004ebaf0(int n);
    ~Class_004ebaf0();
    void FUN_004ebd70(const Class_004ebaf0 &o);
    void FUN_004ec780(int fmt);
    int m_00;
    unsigned m_04;
    int m_08;
    int **m_0c;
    void *m_10;
#if VERSION > 7
    int m_v1512_14;
#endif
    int m_14;
    int m_18[256];
};

#if VERSION > 7
// The offport, the surface the triangles are drawn to, and their texture; from 2011 on read through its virtual functions.
struct Rect4 {
    int a, b, c, d;
};
class Class_004ebc00;       // the palette again, by the offport's name for it
class Class_004ea4c0;
struct Class_Image_004dab00;
#include "common/offport_v1512.h"
#else
// The offport (src/cglib/CYOffport.cpp): the pixel buffer the triangles are drawn to, and their texture.
class Class_004da910 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual int Width();
    virtual void V6();
    virtual int Height();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual char Lock();
    virtual char Unlock();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void ConvertTo(int mode);
    int m_04;
    int m_08;
    unsigned char *m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    Class_004ebaf0 *m_60;
    int m_64;
};
#endif

struct Triangle_005166a0 {
    unsigned flags;
    int m_04;
    Vertex_005166a0 *v[3];
    Class_004da910 *texture;
    unsigned color;
};

struct Texture_005166a0 {
    unsigned char *bits;
    int bpp;
    int width;
    int height;
    int *palette;
};

// One half of a triangle: its left edge runs from topLeft to bottomLeft, its right edge from topRight to bottomRight.
struct Trapezoid_005166a0 {
    unsigned flags;
    Vertex_005166a0 *topLeft;
    Vertex_005166a0 *topRight;
    Vertex_005166a0 *bottomLeft;
    Vertex_005166a0 *bottomRight;
    Texture_005166a0 tex;
    unsigned color;
};

// 32 light levels for each byte of a 16-bit pixel.
struct LightTable_00697b34 {
    int m_00;
    unsigned short *low;
    unsigned short *high;
};

// 32 light levels for each color channel of a 16-bit pixel.
struct LightTable_00697b38 {
    int m_00;
    unsigned short *red;
    unsigned short *green;
    unsigned short *blue;
};

extern LightTable_00697b34 *gO_00697b34;
extern LightTable_00697b38 *gE_00697b38;
extern int gASY_00697184;
extern unsigned gA_00697b44;
#if VERSION > 8         // (the order of .bss: from the last one to the first)
class Class_005166a0;
static Class_005166a0 *gI_006981e4;
#endif
static Class_004ebaf0 *g_006981e0;

void FUN_00525d70(Vector3_00525d70 *r, float x, float y, float z);
void FUN_00525ef0(Vector3_00525d70 *r, const Vector3_00525d70 *a, const Vector3_00525d70 *b);
void FUN_005260b0(Vector3_00525d70 *r, const Vector3_00525d70 *a, const Vector3_00525d70 *b);
#if VERSION > 7
extern unsigned g_00648dbc[23];

#if VERSION > 8
// Both were functions of src/cglib/FloatToFixed.cpp; that object is gone. The first is called (0042bc40), the second inline.
// (floatfix.h, at the end of the file: its body stands behind the functions, so whatever calls it is compiled a round later)
struct Real_004c88d0 {           // a float handed over by its bits
    float v;
};
#define FLOATFIX_ARG Real_004c88d0
#define FLOAT_BITS(f) (*(const Real_004c88d0 *)&(f))
inline int __cdecl FUN_004c88d0(Real_004c88d0 f);
#define FUN_004c88d0(f) FUN_004c88d0(FLOAT_BITS(f))

#else
// Both were functions of src/cglib/FloatToFixed.cpp; that object is gone and they are inline.
inline int FUN_004c88d0(const float &f)
{
    int u = *(int *)&f;
    int a = u & 0x7fffffff;
    if (*(float *)&a < 1.52587890625e-05)
        return 0;
    int shift = 0x86 - ((u >> 23) & 0xff);
    int r;
    if (shift > 0)
        r = (int)((u & 0x7fffff) | 0x800000) >> shift;
    else
        r = (int)((u & 0x7fffff) | 0x800000) << -shift;
    if (u & 0x80000000)
        return -r;
    return r;
}

#endif
#if VERSION > 8
// FITTED: written out; the program has no copy of the older versions' FUN_004c8940.
#define WHOLE(r, v) { \
    int u = *(int *)&(v); \
    int e = ((u >> 23) & 0xff) - 0x7f; \
    if (e < 0) \
        (r) = 0.0f; \
    else if (e >= 0x17) \
        (r) = *(float *)&u; \
    else { \
        unsigned bits = g_00648dbc[e] & u; \
        (r) = *(float *)&bits; \
    } }
#else
inline float FUN_004c8940(const float &f)
{
    int u = *(int *)&f;
    int e = ((u >> 23) & 0xff) - 0x7f;
    if (e < 0)
        return 0.0f;
    if (e >= 0x17)
        return *(float *)&u;
    unsigned r = g_00648dbc[e] & u;
    return *(float *)&r;
}
#endif
#else
int FUN_004c88d0(float f);
float FUN_004c8940(float f);
#endif
// AT 0x005e88d0 __ftol

// What the drawing asks of a surface.
#if VERSION > 7
#define BITS(s) (unsigned char *)((const Class_004da910 *)(s))->Offset()
#define PITCH(s) (s)->Pitch()
#define DEPTH(s) (s)->PixelBits()
#define FORMAT(s) (s)->Format()
#define PALETTE(s) ((Class_004ebaf0 *)(s)->Palette())
#define LOCK(s) (s)->Lock(9)
#define PALETTE_FORMAT(f) ((f) == 2 ? 2 : 1)
#else
#define BITS(s) (s)->m_0c
#define PITCH(s) (s)->m_1c
#define DEPTH(s) (s)->m_18
#define FORMAT(s) (s)->m_34
#define PALETTE(s) (s)->m_60
#define LOCK(s) (s)->Lock()
#define PALETTE_FORMAT(f) ((f) == 2 ? 1 : 2)
#endif

#if VERSION > 8
#define CEIL(r, v) \
    WHOLE(r, v); \
    if ((v) > 0.0f && (v) != (r)) \
        (r) += 1.0f;
#else
#define CEIL(r, v) \
    (r) = FUN_004c8940(v); \
    if ((v) > 0.0f && (v) != (r)) \
        (r) += 1.0f;
#endif

#if VERSION > 8
#define LAST(end) float last = min(end, (float)(clip->bottom - 1)) - y;
#define FLOOR(end, t) \
    float end; \
    WHOLE(end, (t)->bottomLeft->y); \
    if ((t)->bottomLeft->y < 0.0f && (t)->bottomLeft->y != end) \
        end -= 1.0f;
#else
inline float Floor(Trapezoid_005166a0 *t)
{
    float r = FUN_004c8940(t->bottomLeft->y);
    if (t->bottomLeft->y < 0.0f && r != t->bottomLeft->y)
        r -= 1.0f;
    return r;
}
#define FLOOR(end, t) float last = Floor(t);
#define LAST(end) last = min(last, (float)(clip->bottom - 1)) - y;
#endif

#define min(a, b) ((a) < (b) ? (a) : (b))
#define max(a, b) ((a) > (b) ? (a) : (b))

// r = a * b + c in 16.16 fixed point. Assembly in the original too: only the functions with this sequence have an ebp frame, and all
// 92 multiplies are followed by this add and store, the only such adds in the file. VC6 gives __allshr or no frame for the C forms.
#define FIXED_MUL_ADD(r, a, b, c) \
    __asm mov eax, a \
    __asm mov edx, b \
    __asm imul edx \
    __asm shr eax, 16 \
    __asm shl edx, 16 \
    __asm or eax, edx \
    __asm add eax, c \
    __asm mov r, eax

// The span loops, by what the triangle has: a texture (8 or 16 bits per pixel), light per vertex, depth.
class Class_005166a0 {
public:
    virtual void DrawTextureLight8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst) = 0;
    virtual void DrawTextureLight16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst) = 0;
    virtual void DrawTextureDepth8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf) = 0;
    virtual void DrawTextureDepth16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf) = 0;
    virtual void DrawDepth(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf) = 0;
    virtual void DrawLightDepth(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf) = 0;
    virtual void DrawTextureLightDepth8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf) = 0;
    virtual void DrawTextureLightDepth16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf) = 0;
    virtual void Draw(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf) = 0;
};

// 555, by byte
class Class_00516e90 : public Class_005166a0 {
public:
    virtual void DrawTextureLight8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst);
    virtual void DrawTextureLight16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst);
    virtual void DrawTextureDepth8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void DrawTextureDepth16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void DrawDepth(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void DrawLightDepth(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void DrawTextureLightDepth8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void DrawTextureLightDepth16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void Draw(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
};

// 565, by byte
class Class_005199e0 : public Class_005166a0 {
public:
    virtual void DrawTextureLight8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst);
    virtual void DrawTextureLight16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst);
    virtual void DrawTextureDepth8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void DrawTextureDepth16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void DrawDepth(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void DrawLightDepth(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void DrawTextureLightDepth8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void DrawTextureLightDepth16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void Draw(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
};

// 555, by channel
class Class_0051c590 : public Class_005166a0 {
public:
    virtual void DrawTextureLight8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst);
    virtual void DrawTextureLight16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst);
    virtual void DrawTextureDepth8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void DrawTextureDepth16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void DrawDepth(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void DrawLightDepth(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void DrawTextureLightDepth8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void DrawTextureLightDepth16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void Draw(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
};

// 565, by channel
class Class_0051f240 : public Class_005166a0 {
public:
    virtual void DrawTextureLight8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst);
    virtual void DrawTextureLight16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst);
    virtual void DrawTextureDepth8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void DrawTextureDepth16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void DrawDepth(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void DrawLightDepth(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void DrawTextureLightDepth8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void DrawTextureLightDepth16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
    virtual void Draw(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf);
};

#if VERSION <= 8
static Class_005166a0 *gI_006981e4;
#endif

// AT 0x0061b7e8 ??_7Class_00516e90@@6B@
// AT 0x0061b7c4 ??_7Class_005199e0@@6B@
// AT 0x0061b830 ??_7Class_0051c590@@6B@
// AT 0x0061b80c ??_7Class_0051f240@@6B@
// AT 0x004ebb40 ??0Class_004ebaf0@@QAE@H@Z
// AT 0x004ebc00 ??1Class_004ebaf0@@QAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// FUNCTION 0x005166a0
int FUN_005166a0(unsigned flags)
{
    if (flags & 2) {
        if (gASY_00697184 == 2)
            gI_006981e4 = new Class_0051c590;
        else
            gI_006981e4 = new Class_0051f240;
    } else {
        if (gASY_00697184 == 2)
            gI_006981e4 = new Class_00516e90;
        else
            gI_006981e4 = new Class_005199e0;
    }
    if (g_006981e0 == 0)
        g_006981e0 = new Class_004ebaf0(256);
    return 1;
}

// FUNCTION 0x00516780
void FUN_00516780()
{
    if (g_006981e0) {
        delete g_006981e0;
        g_006981e0 = 0;
    }
    if (gI_006981e4)
        delete gI_006981e4;
    gI_006981e4 = 0;
}

// Is the triangle wholly outside the clip rectangle?
// FUNCTION 0x005167d0
int FUN_005167d0(Triangle_005166a0 *tri, Rect_005166a0 *clip)
{
    float left = (float)clip->left;
    float right = (float)clip->right;
    float top = (float)clip->top;
    float bottom = (float)clip->bottom;
    if (tri->v[0]->x < left && tri->v[1]->x < left && tri->v[2]->x < left)
        return 1;
    if (tri->v[0]->x > right && tri->v[1]->x > right && tri->v[2]->x > right)
        return 1;
    if (tri->v[0]->y < top && tri->v[1]->y < top && tri->v[2]->y < top)
        return 1;
    if (tri->v[0]->y > bottom && tri->v[1]->y > bottom && tri->v[2]->y > bottom)
        return 1;
    return 0;
}

// FUNCTION 0x005168e0
void FUN_005168e0(Class_004ebaf0 **pal)
{
    if (gA_00697b44 & 1) {
        g_006981e0->FUN_004ebd70(**pal);
        *pal = g_006981e0;
    }
}

// Splits the triangle at its middle vertex into two trapezoids and draws them.
#if VERSION > 8
void FUN_00516e30(Triangle_005166a0 *tri);

#if VERSION > 8
// FUNCTION v1522 0x006bb600
void FUN_00516e30(Triangle_005166a0 *tri)
{
    Vertex_005166a0 *v;
    if (tri->v[0]->y > tri->v[1]->y) {
        v = tri->v[1];
        tri->v[1] = tri->v[0];
        tri->v[0] = v;
    }
    if (tri->v[0]->y > tri->v[2]->y) {
        v = tri->v[2];
        tri->v[2] = tri->v[0];
        tri->v[0] = v;
    }
    if (tri->v[1]->y > tri->v[2]->y) {
        v = tri->v[2];
        tri->v[2] = tri->v[1];
        tri->v[1] = v;
    }
}
#endif

// True for a triangle that is seen from behind.
// FUNCTION v1522 0x006bb660
static int FacesAway(Triangle_005166a0 *tri)
{
    Vector3_00525d70 p, origin, e1, e2, normal;
    FUN_00525d70(&origin, tri->v[0]->x, tri->v[0]->y, 0.0f);
    FUN_00525d70(&p, tri->v[1]->x, tri->v[1]->y, 0.0f);
    FUN_00525ef0(&e1, &p, &origin);
    FUN_00525d70(&p, tri->v[2]->x, tri->v[2]->y, 0.0f);
    FUN_00525ef0(&e2, &p, &origin);
    FUN_005260b0(&normal, &e1, &e2);
    if (normal.z <= 0.0f)
        return 1;
    return 0;
}
#endif

#if VERSION > 8
struct Part_v1522_006bb730 {
    void Get(int *a, int *b, int *c) const;
    char m_00_[0x4];
    int m_04;
    int m_08;
    int m_0c;
};
// FUNCTION v1522 0x006bb730
void Part_v1522_006bb730::Get(int *a, int *b, int *c) const
{
    *a = m_04;
    *b = m_08;
    *c = m_0c;
}
#endif

// FUNCTION 0x00516910
void FUN_00516910(Triangle_005166a0 *tri, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
{
    Trapezoid_005166a0 upper;
    Trapezoid_005166a0 lower;
    Vertex_005166a0 mid;
    Class_004da910 *texture;

    if (FUN_005167d0(tri, clip))
        return;

#if VERSION > 8
    if (0) FUN_004c88d0(mid.x);         // (FITTED: no code; the order of the functions)
    if (FacesAway(tri))
        return;
    FUN_00516e30(tri);
#else
    Vector3_00525d70 p, origin, e1, e2, normal;
    FUN_00525d70(&origin, tri->v[0]->x, tri->v[0]->y, 0.0f);
    FUN_00525d70(&p, tri->v[1]->x, tri->v[1]->y, 0.0f);
    FUN_00525ef0(&e1, &p, &origin);
    FUN_00525d70(&p, tri->v[2]->x, tri->v[2]->y, 0.0f);
    FUN_00525ef0(&e2, &p, &origin);
    FUN_005260b0(&normal, &e1, &e2);
    if (normal.z <= 0.0f)
        return;

    Vertex_005166a0 *v;
    if (tri->v[0]->y > tri->v[1]->y) {
        v = tri->v[1];
        tri->v[1] = tri->v[0];
        tri->v[0] = v;
    }
    if (tri->v[0]->y > tri->v[2]->y) {
        v = tri->v[2];
        tri->v[2] = tri->v[0];
        tri->v[0] = v;
    }
    if (tri->v[1]->y > tri->v[2]->y) {
        v = tri->v[2];
        tri->v[2] = tri->v[1];
        tri->v[1] = v;
    }
#endif
    if (tri->v[0]->y == tri->v[2]->y)
        return;

    float k = (tri->v[1]->y - tri->v[0]->y) / (tri->v[2]->y - tri->v[0]->y);
    mid.x = (tri->v[2]->x - tri->v[0]->x) * k + tri->v[0]->x;
    mid.y = tri->v[1]->y;
    if (tri->flags & 4)
        mid.z = (tri->v[2]->z - tri->v[0]->z) * k + tri->v[0]->z;
    if (tri->flags & 2) {
        mid.u = (tri->v[2]->u - tri->v[0]->u) * k + tri->v[0]->u;
        mid.v = (tri->v[2]->v - tri->v[0]->v) * k + tri->v[0]->v;
    }
    if (tri->flags & 1)
        mid.light = (tri->v[2]->light - tri->v[0]->light) * k + tri->v[0]->light;
    else
        mid.light = tri->v[0]->light;

    upper.flags = lower.flags = tri->flags;
    if (tri->flags & 2) {
        texture = tri->texture;
        if (!LOCK(texture))
            return;
        upper.tex.bits = lower.tex.bits = BITS(texture);
        upper.tex.width = lower.tex.width = texture->Width();
        upper.tex.height = lower.tex.height = texture->Height();
        if (DEPTH(texture) == 8 && DEPTH(dst) == 16) {
            upper.tex.bpp = lower.tex.bpp = 8;
            if (PALETTE(texture) != 0) {
                Class_004ebaf0 *pal = PALETTE(texture);
                FUN_005168e0(&pal);
                pal->FUN_004ec780(PALETTE_FORMAT(FORMAT(dst)));
                upper.tex.palette = lower.tex.palette = pal->m_18;
            } else {
                texture->Unlock();
                return;
            }
        } else {
            upper.tex.bpp = lower.tex.bpp = 16;
            texture->ConvertTo(FORMAT(dst));
        }
    } else {
        upper.color = lower.color = tri->color;
    }

    upper.topLeft = upper.topRight = tri->v[0];
    lower.bottomLeft = lower.bottomRight = tri->v[2];
    if (mid.x < tri->v[1]->x) {
        upper.bottomLeft = lower.topLeft = &mid;
        upper.bottomRight = lower.topRight = tri->v[1];
    } else {
        upper.bottomLeft = lower.topLeft = tri->v[1];
        upper.bottomRight = lower.topRight = &mid;
    }

    if (DEPTH(dst) == 16) {
        switch (tri->flags) {
        case 3:
            if (upper.tex.bpp == 8) {
                gI_006981e4->DrawTextureLight8(&upper, clip, dst);
                gI_006981e4->DrawTextureLight8(&lower, clip, dst);
            } else {
                gI_006981e4->DrawTextureLight16(&upper, clip, dst);
                gI_006981e4->DrawTextureLight16(&lower, clip, dst);
            }
            break;
        case 6:
            if (upper.tex.bpp == 8) {
                gI_006981e4->DrawTextureDepth8(&upper, clip, dst, zbuf);
                gI_006981e4->DrawTextureDepth8(&lower, clip, dst, zbuf);
            } else {
                gI_006981e4->DrawTextureDepth16(&upper, clip, dst, zbuf);
                gI_006981e4->DrawTextureDepth16(&lower, clip, dst, zbuf);
            }
            break;
        case 5:
            gI_006981e4->DrawLightDepth(&upper, clip, dst, zbuf);
            gI_006981e4->DrawLightDepth(&lower, clip, dst, zbuf);
            break;
        case 4:
            gI_006981e4->DrawDepth(&upper, clip, dst, zbuf);
            gI_006981e4->DrawDepth(&lower, clip, dst, zbuf);
            break;
        case 7:
            if (upper.tex.bpp == 8) {
                gI_006981e4->DrawTextureLightDepth8(&upper, clip, dst, zbuf);
                gI_006981e4->DrawTextureLightDepth8(&lower, clip, dst, zbuf);
            } else {
                gI_006981e4->DrawTextureLightDepth16(&upper, clip, dst, zbuf);
                gI_006981e4->DrawTextureLightDepth16(&lower, clip, dst, zbuf);
            }
            break;
        case 0:
            gI_006981e4->Draw(&upper, clip, dst, zbuf);
            gI_006981e4->Draw(&lower, clip, dst, zbuf);
            break;
        }
    }
    if (tri->flags & 2)
        texture->Unlock();
}

// Sorts the triangle's vertices from top to bottom.
#if VERSION <= 8
// FUNCTION 0x00516e30
void FUN_00516e30(Triangle_005166a0 *tri)
{
    Vertex_005166a0 *v;
    if (tri->v[0]->y > tri->v[1]->y) {
        v = tri->v[1];
        tri->v[1] = tri->v[0];
        tri->v[0] = v;
    }
    if (tri->v[0]->y > tri->v[2]->y) {
        v = tri->v[2];
        tri->v[2] = tri->v[0];
        tri->v[0] = v;
    }
    if (tri->v[1]->y > tri->v[2]->y) {
        v = tri->v[2];
        tri->v[2] = tri->v[1];
        tri->v[1] = v;
    }
}
#endif

#define LIGHT_TABLES \
    unsigned short *low = gO_00697b34->low; \
    unsigned short *high = gO_00697b34->high;
#define PUT_LIT(p, c, light) { \
    unsigned color = (c); \
    int level = (((light) - 1) >> 12 & 0x1f) << 8; \
    *(p) = high[(color >> 8) + level] + low[(color & 0xff) + level]; }

// FUNCTION 0x00516e90
// FUNCTION v1522 0x006bbc50
void Class_00516e90::DrawTextureLight8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst)
#include "cglib/CYSoftwareShader_drawtl8.inl"

// FUNCTION 0x005173a0
// FUNCTION v1522 0x006bc250
void Class_00516e90::DrawTextureLight16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst)
#include "cglib/CYSoftwareShader_drawtl16.inl"

// FUNCTION 0x005178b0
// FUNCTION v1522 0x006bc850
void Class_00516e90::DrawTextureDepth8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawtz8.inl"

// FUNCTION 0x00517e10
// FUNCTION v1522 0x006bcef0
void Class_00516e90::DrawTextureDepth16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawtz16.inl"

// FUNCTION 0x00518370
// FUNCTION v1522 0x006bd590
void Class_00516e90::DrawDepth(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawz.inl"

// FUNCTION 0x00518710
// FUNCTION v1522 0x006bda20
void Class_00516e90::DrawLightDepth(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawlz.inl"

// FUNCTION 0x00518b40
// FUNCTION v1522 0x006bdf40
void Class_00516e90::DrawTextureLightDepth8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawtlz8.inl"

// FUNCTION 0x00519120
// FUNCTION v1522 0x006be680
void Class_00516e90::DrawTextureLightDepth16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawtlz16.inl"

// FUNCTION 0x005196f0
// FUNCTION v1522 0x006bedc0
void Class_00516e90::Draw(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_draw.inl"

// FUNCTION 0x005199e0
// FUNCTION v1522 0x006bf150
void Class_005199e0::DrawTextureLight8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst)
#include "cglib/CYSoftwareShader_drawtl8.inl"

// FUNCTION 0x00519ef0
// FUNCTION v1522 0x006bf750
void Class_005199e0::DrawTextureLight16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst)
#include "cglib/CYSoftwareShader_drawtl16.inl"

// FUNCTION 0x0051a400
// FUNCTION v1522 0x006bfd50
void Class_005199e0::DrawTextureDepth8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawtz8.inl"

// FITTED: where <iostream> stands decides the place of its initializers among the functions.
#if VERSION <= 7
#include <iostream>
#endif

// FUNCTION 0x0051a9c0
// FUNCTION v1522 0x006c03f0
void Class_005199e0::DrawTextureDepth16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawtz16.inl"

// FUNCTION 0x0051af20
// FUNCTION v1522 0x006c0a90
void Class_005199e0::DrawDepth(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawz.inl"

// FUNCTION 0x0051b2c0
// FUNCTION v1522 0x006c0f20
void Class_005199e0::DrawLightDepth(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawlz.inl"

// FUNCTION 0x0051b6f0
// FUNCTION v1522 0x006c1440
void Class_005199e0::DrawTextureLightDepth8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawtlz8.inl"

// FUNCTION 0x0051bcd0
// FUNCTION v1522 0x006c1b80
void Class_005199e0::DrawTextureLightDepth16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawtlz16.inl"

#if VERSION > 7
#include <iostream>
#endif

// FUNCTION 0x0051c2a0
// FUNCTION v1522 0x006c22c0
void Class_005199e0::Draw(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_draw.inl"

#undef LIGHT_TABLES
#undef PUT_LIT
#define LIGHT_TABLES \
    unsigned short *red = gE_00697b38->red; \
    unsigned short *green = gE_00697b38->green; \
    unsigned short *blue = gE_00697b38->blue;
#define PUT_LIT(p, c, light) { \
    unsigned color = (c); \
    int level = (((light) - 1) >> 12 & 0x1f) << 6; \
    *(p) = red[(color >> 10) + level] | green[(color >> 5 & 0x1f) + level] | blue[(color & 0x1f) + level]; }

// FUNCTION 0x0051c590
// FUNCTION v1522 0x006c2650
void Class_0051c590::DrawTextureLight8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst)
#include "cglib/CYSoftwareShader_drawtl8.inl"

// FUNCTION 0x0051cac0
// FUNCTION v1522 0x006c2cc0
void Class_0051c590::DrawTextureLight16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst)
#include "cglib/CYSoftwareShader_drawtl16.inl"

// FUNCTION 0x0051cfe0
// FUNCTION v1522 0x006c32f0
void Class_0051c590::DrawTextureDepth8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawtz8.inl"

// FUNCTION 0x0051d570
// FUNCTION v1522 0x006c3a40
void Class_0051c590::DrawTextureDepth16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawtz16.inl"

// FUNCTION 0x0051daf0
// FUNCTION v1522 0x006c4150
void Class_0051c590::DrawDepth(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawz.inl"

// FUNCTION 0x0051dec0
// FUNCTION v1522 0x006c4600
void Class_0051c590::DrawLightDepth(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawlz.inl"

// FUNCTION 0x0051e320
// FUNCTION v1522 0x006c4b40
void Class_0051c590::DrawTextureLightDepth8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawtlz8.inl"

// FUNCTION 0x0051e930
// FUNCTION v1522 0x006c52d0
void Class_0051c590::DrawTextureLightDepth16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawtlz16.inl"

// FUNCTION 0x0051ef30
// FUNCTION v1522 0x006c5a40
void Class_0051c590::Draw(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_draw.inl"

#undef PUT_LIT
#define PUT_LIT(p, c, light) { \
    unsigned color = (c); \
    int level = (((light) - 1) >> 12 & 0x1f) << 6; \
    *(p) = red[(color >> 11) + level] | green[(color >> 5 & 0x3f) + level] | blue[(color & 0x1f) + level]; }

// FUNCTION 0x0051f240
// FUNCTION v1522 0x006c5de0
void Class_0051f240::DrawTextureLight8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst)
#include "cglib/CYSoftwareShader_drawtl8.inl"

// FUNCTION 0x0051f770
// FUNCTION v1522 0x006c6450
void Class_0051f240::DrawTextureLight16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst)
#include "cglib/CYSoftwareShader_drawtl16.inl"

// FUNCTION 0x0051fc90
// FUNCTION v1522 0x006c6a80
void Class_0051f240::DrawTextureDepth8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawtz8.inl"

// FUNCTION 0x00520220
// FUNCTION v1522 0x006c71d0
void Class_0051f240::DrawTextureDepth16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawtz16.inl"

// FUNCTION 0x005207a0
// FUNCTION v1522 0x006c78e0
void Class_0051f240::DrawDepth(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawz.inl"

// FUNCTION 0x00520b70
// FUNCTION v1522 0x006c7d90
void Class_0051f240::DrawLightDepth(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawlz.inl"

// FUNCTION 0x00520fd0
// FUNCTION v1522 0x006c82d0
void Class_0051f240::DrawTextureLightDepth8(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawtlz8.inl"

// FUNCTION 0x005215e0
// FUNCTION v1522 0x006c8a60
void Class_0051f240::DrawTextureLightDepth16(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_drawtlz16.inl"

// FUNCTION 0x00521be0
// FUNCTION v1522 0x006c91d0
void Class_0051f240::Draw(Trapezoid_005166a0 *t, Rect_005166a0 *clip, Class_004da910 *dst, int *zbuf)
#include "cglib/CYSoftwareShader_draw.inl"

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so: copies out of headers there (FITTED).
// Which classes they belong to is not known.
struct Part_v1522_006bb750 {
    void Get(int *a, int *b) const;
    char m_00_[0x4];
    int m_04;
    int m_08;
};
// FUNCTION v1522 0x006bb750
void Part_v1522_006bb750::Get(int *a, int *b) const
{
    *a = m_04;
    *b = m_08;
}
struct Part_v1522_006c9680 {
    void Set(int mask);
    char m_00_[0x8];
    int m_08;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x006c9680
void Part_v1522_006c9680::Set(int mask)
{
#if VERSION > 8
    if (0) FUN_005166a0(0);         // (FITTED: no code; the order of the functions)
#endif
    m_08 |= mask;
}
#endif
#endif

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
#include "common/sender_v1522.h"
struct Part_v1522_006c9690 : Sender_v1522 {
    int GetRowHeight();
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x006c9690
int Part_v1522_006c9690::GetRowHeight()
{
#if VERSION > 8
    if (0) FUN_005166a0(0);         // (FITTED: no code; the order of the functions)
#endif
    return Send(0x17, 0, 0);
}
#endif
#endif

#if VERSION > 8
#undef FUN_004c88d0
#include "common/floatfix.h"
#endif
