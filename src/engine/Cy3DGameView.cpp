// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj398 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00565540 ??0GameView@@QAE@HHHHH@Z
// AT 0x00565670 ??1GameView@@UAE@XZ
// Cy3DGameView is also declared (with fewer slots) in GSCy3DGameView.cpp.
#include "common/version.h"

// AT 0x00593120 ??0Class_00593120@@QAE@MMMM@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005935d0 ??0Scene@@QAE@H@Z
// AT 0x00592db0 ??0NormalGUIView@@QAE@PAVClass_00593120@@@Z
#include <iostream>
#include "common/angle.h"
#include <math.h>


#if VERSION > 8
struct Vec3_00438ae0 {
    float Length_v1522() const;
};
#define Vec3_00566700 Vec3          // (the game's one vector: the program has one copy of its constructor for both names)
#endif
struct Vec3_00566700 {
#if VERSION > 8
    Vec3_00566700() {}
    Vec3_00566700(float a, float b, float c) : x(a), y(b), z(c) {}
#endif
    void Set(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
    }
    float x, y, z;
};

// The camera (CameraView.cpp).
class Class_00593120 {
public:
    Class_00593120(float a, float b, float c, float fov);
    char m_00[0x154];
    void FUN_005931a0(const Vec3_00566700 *pos);
    void FUN_00593220(const Vec3_00566700 *a, const Vec3_00566700 *b, const Vec3_00566700 *c);
};

class CameraMotion;
#if VERSION >= V1_0_0_26
// A change of the view, applied by it when its turn comes (CameraMotion.cpp).
class CameraMotion {
public:
    virtual void Apply(Class_00593120 *view) = 0;
};

class RotateWorldRelativeCameraMotion : public CameraMotion {
public:
    RotateWorldRelativeCameraMotion(int x, int y, int z);
    virtual void Apply(Class_00593120 *view);
    int m_04;
    int m_08;
    int m_0c;
};

class RotateRelativeCameraMotion : public CameraMotion {
public:
    RotateRelativeCameraMotion(int x, int y, int z);
    virtual void Apply(Class_00593120 *view);
    int m_04;
    int m_08;
    int m_0c;
};

class TranslateRelativeCameraMotion : public CameraMotion {
public:
    TranslateRelativeCameraMotion(float x, float y, float z);
    virtual void Apply(Class_00593120 *view);
    float m_04;
    float m_08;
    float m_0c;
};

class TranslateZRelativeCameraMotion : public CameraMotion {
public:
    TranslateZRelativeCameraMotion(float distance);
    virtual void Apply(Class_00593120 *view);
    float m_04;
};
#endif

// AT 0x005e88d0 __ftol
// AT v26 0x005b0150 ??0RotateWorldRelativeCameraMotion@@QAE@HHH@Z
// AT v26 0x005b02b0 ??0RotateRelativeCameraMotion@@QAE@HHH@Z
// AT v26 0x005b03e0 ??0TranslateRelativeCameraMotion@@QAE@MMM@Z
// AT v26 0x005b0590 ??0TranslateZRelativeCameraMotion@@QAE@M@Z

// The device's viewport (as Direct3D's D3DVIEWPORT2).
struct Viewport_00566700 {
#if VERSION > 8
    unsigned X, Y, Width, Height;
    float MinZ, MaxZ;
#else
    unsigned long dwSize;
    unsigned long dwX;
    unsigned long dwY;
    unsigned long dwWidth;
    unsigned long dwHeight;
    float dvClipX;
    float dvClipY;
    float dvClipWidth;
    float dvClipHeight;
    float dvMinZ;
    float dvMaxZ;
#endif
};

class Class_Point8 {
public:
    int m_00;
    int m_04;
};

class Class_Target80 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(float *p, int a);
};

class Class_Target48 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16(float *p);
    char m_pad[VERSION > 8 ? 0x84 : 0x80 - 4];
    Class_Target80 *m_80;
};

class Class_Sub14 {
public:
    char m_00[0x18];
    void FUN_00584760(int a, int b, int c);
};

#if VERSION >= V1_0_0_26
// From 1.0.0.26 the list is an object of its own, which counts what it is given.
class Sink_v26 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Add(int a, int b, int c);
    char m_04[0xc];
    int m_10;
};
#endif
// m_54: the device
class Class_Device54 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int v9(Viewport_00566700 *vp);
    virtual void v10(int a);
    virtual void v11(int a);
    char m_pad[0x14 - 4];
#if VERSION >= V1_0_0_26
    Sink_v26 *m_14p;
#else
    Class_Sub14 m_14;
#endif
    int m_2c;
};

// m_58: allocated 0x18 bytes
class Scene {
public:
    Scene(int level);
    virtual ~Scene();
    virtual void v1();
    virtual float *v2();
    char m_04[0x14];
    unsigned char FUN_00593e10(int a, int *p, float f1, float f2, int c);
    unsigned char FUN_005938d0(Class_Point8 *a, int *p, float f1, float f2, int c);
    void FUN_00594450(Class_Point8 *a, int b, int c);
};

// m_5c: allocated 0x63218 bytes
class NormalGUIView {
public:
    NormalGUIView(Class_00593120 *view);
    virtual ~NormalGUIView();
    virtual void v1(Scene *a, Class_Device54 *b);
    virtual void v2();
    virtual void v3(CameraMotion *change);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual int v10();
    char m_pad[0x63204 - 4];
    char m_63204;
#if VERSION > 8
    char m_63205[0x63220 - 0x63205];
#else
    char m_63205[0x63218 - 0x63205];
#endif
};

struct FPoint3_004c86d0;
class GameView;
struct IPoint3_004c86d0;
#if VERSION > 8
#define Point2_00565810 Point2               // (src/engine/GameView.cpp has it so)
#endif
struct Point2_00565810;
struct Rect_00565a50;
class GameView {
public:
    GameView(int a, int b, int c, int d, int e);
    virtual ~GameView();
    char m_pad04[VERSION > 8 ? 0x24 : 0x18 - 4];
    int m_18;
    char m_pad1c[0x24 - 0x1c];
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    char m_pad34[0x40 - 0x34];
    char m_40;
    char m_pad41[0x48 - 0x41];
    Class_Target48 *m_48;
    char m_pad4c[0x54 - 0x4c];
    virtual void V04();
    virtual void V2(int);
    virtual void V3();
    virtual void V4(int);
    virtual void V5(int *);
    virtual void V6(int *, int);
    virtual void V1c(int a, int b);
    virtual void V8(int, int);
    virtual void V9(int, int);
    virtual int V10();
    virtual int V11();
    virtual bool V12();
    virtual bool V13();
    virtual bool V14();
    virtual void V15();
    virtual void V16(int, int);
    virtual void V17(int, int, int);
    virtual void V48(int a, int *p);
    virtual void V19(int, int, int);
    virtual void V50(int a, int b);
    virtual void V21(int *);
    virtual Rect_00565a50 V22();
#if VERSION > 8
    virtual void V23(int, int, int, int);
    virtual void V24(IPoint3_004c86d0 *, int, int);
    virtual void V25(FPoint3_004c86d0 *, int, int);
#else
    virtual void V23(int, int, int);
    virtual void V24(IPoint3_004c86d0 *, int);
    virtual void V25(FPoint3_004c86d0 *, int);
#endif
    virtual void V26(int, int);
    virtual void V26(const Point2_00565810 *);        // (of two functions of one name the later one comes first in the table)
    virtual void V28();
    virtual void V29(int);
    virtual int V78(int x, int y, int z, int d, int e);
    virtual bool V31(int, int, int);
    virtual bool V80(int x, int y, int z, Class_Point8 *p);
    virtual void V84(int *a, int *b);
    virtual void V34(int);
    virtual Point2_00565810 V35(int, int);
    virtual bool V36(int, int, int);
    virtual void V37(int);
    virtual void V38(int);
    virtual Point2_00565810 V39(int, int);
    virtual void V40(int, int);
#if VERSION >= V1_0_0_26
    virtual void Nothing(int);
#endif
    virtual void V41();
    virtual void V42(GameView *);
    virtual int Vac();
#if VERSION >= V1_0_0_26
    virtual void v26_2d();
    virtual void v26_2e();
    virtual void FUN_v26_0057d8d0(double x, double y, double z);
    virtual void FUN_v26_0057d910(double angle);
    virtual void FUN_v26_0057d9b0(float distance);
    virtual void FUN_v26_0057d960(double angle);
    virtual int v26_33();
    virtual void v26_34();
    virtual void v26_35();
    virtual bool v26_36();
#endif
};

class Cy3DGameView : public GameView {
public:
    Cy3DGameView(int a, int b, int c, int d, Class_00593120 *view, Class_Device54 *dev, int g);
    virtual ~Cy3DGameView();
    virtual void V04();
    virtual void V1c(int a, int b);
    virtual void V48(int a, int *p);
    virtual void V50(int a, int b);
    virtual int V78(int x, int y, int z, int d, int e);
    virtual bool V80(int x, int y, int z, Class_Point8 *p);
    virtual void V84(int *a, int *b);
#if VERSION >= V1_0_0_26
    virtual void FUN_v26_0057d8d0(double x, double y, double z);
    virtual void FUN_v26_0057d910(double angle);
    virtual void FUN_v26_0057d9b0(float distance);
    virtual void FUN_v26_0057d960(double angle);
#endif
    virtual void Vb0();
    virtual void Vb4(CameraMotion *change);
    virtual void Vb8(float a, float b, float c);
    Class_Device54 *m_54;
    Scene *m_58;
    NormalGUIView *m_5c;
    int m_60;
};

#if VERSION > 8
#if VERSION > 8
struct Small_v1522_005ee550 {
    void f();
    char pad0[0x63204];
    bool m;
};

// FUNCTION v1522 0x005ee550
void Small_v1522_005ee550::f()
{
    m = 0x1;
}
#endif

Vec3 Cross(const Vec3 &d, const Vec3 &e);
// FUNCTION 0x00566700
Cy3DGameView::Cy3DGameView(int a, int b, int c, int d, Class_00593120 *view, Class_Device54 *dev, int g)
    : GameView(a, b, c, d, g)
{
    if (0) Cross(*(Vec3 *)0, *(Vec3 *)0);      // (written out below: LIKELY used here)
    m_54 = dev;
    m_58 = new Scene(d);
    m_18 = 3;
    if (!view) {
        view = new Class_00593120(1.0f, 150.0f, 0.75f, 0.125f * (float)3.14159265358979);
        Vec3_00566700 pos(40.0f, 40.0f, 40.0f);
        view->FUN_005931a0(&pos);
        Vec3_00566700 dir(1.0f, 0.0f, 0.0f);
        Vec3_00566700 at(0.0f, -1.0f, -1.0f);
        float s = ((Vec3_00438ae0 *)&at)->Length_v1522();
        at.x = 0 / s;
        at.y = -1.0 / s;
        at.z = -1.0 / s;
        Vec3_00566700 up(at.y * 0.0f - at.z * 0.0f, at.z - at.x * 0.0f, at.x * 0.0f - at.y);
        view->FUN_00593220(&dir, &up, &at);
    }
    m_5c = new NormalGUIView(view);
    Viewport_00566700 vp;
    vp.X = m_24;
    vp.Y = m_28;
    vp.Width = m_2c - m_24;
    vp.Height = m_30 - m_28;
    vp.MinZ = 0.0f;
    vp.MaxZ = 1.0f;
#else
// FUNCTION 0x00566700
Cy3DGameView::Cy3DGameView(int a, int b, int c, int d, Class_00593120 *view, Class_Device54 *dev, int g)
    : GameView(a, b, c, d, g)
{
    m_54 = dev;
    m_58 = new Scene(d);
    m_18 = 3;
    if (!view) {
        view = new Class_00593120(1.0f, 150.0f, 0.75f, 0.125f * kPi);
        Vec3_00566700 pos;
        pos.Set(40.0f, 40.0f, 40.0f);
        view->FUN_005931a0(&pos);
        float s = (float)sqrt(2.0);
        Vec3_00566700 dir;
        dir.Set(1.0f, 0.0f, 0.0f);
        Vec3_00566700 at;
        at.x = 0.0f / s;
        at.y = -1.0f / s;
        at.z = -1.0f / s;
        Vec3_00566700 up;
        up.Set(at.y * dir.z - at.z * dir.y, at.z * dir.x - at.x * dir.z, at.x * dir.y - at.y * dir.x);
        view->FUN_00593220(&dir, &up, &at);
    }
    m_5c = new NormalGUIView(view);
    Viewport_00566700 vp;
    vp.dwX = m_24;
    vp.dwY = m_28;
    vp.dwWidth = m_2c - m_24;
    vp.dwHeight = m_30 - m_28;
    vp.dvClipX = 0.0f;
    vp.dvClipY = 0.0f;
    vp.dvClipWidth = (float)vp.dwWidth;
    vp.dvClipHeight = (float)vp.dwHeight;
    vp.dvMinZ = 0.0f;
    vp.dvMaxZ = 1.0f;
#endif
    m_60 = m_54->v9(&vp);
}

// FUNCTION 0x00566970
Cy3DGameView::~Cy3DGameView()
{
    delete m_5c;
    delete m_58;
    m_54->v11(m_60);
}

// FUNCTION 0x005669e0
void Cy3DGameView::V04()
{
    m_58->v1();
    m_5c->v2();
}

// FUNCTION 0x00566a00
void Cy3DGameView::V48(int a, int *p)
{
    Vb0();
}

// FUNCTION 0x00566a10
void Cy3DGameView::V50(int a, int b)
{
    V48(a, &m_24);
}

// FUNCTION 0x00566a30
void Cy3DGameView::Vb0()
{
    m_54->v10(m_60);
    m_54->v6();
    m_54->v7();
    m_54->v3();
    m_5c->v1(m_58, m_54);
    m_54->v4();
    if (m_40) {
#if VERSION >= V1_0_0_26
        m_54->m_14p->m_10++;
        m_54->m_14p->Add((int)m_5c->v10(), m_24, m_28);
#else
        m_54->m_2c++;
        m_54->m_14.FUN_00584760(m_5c->v10(), m_24, m_28);
#endif
    }
}

// FUNCTION 0x00566aa0
int Cy3DGameView::V78(int x, int y, int z, int d, int e)
{
    int cx = (m_2c - m_24) / 2;
    int cy = (m_30 - m_28) / 2;
    int local;
    return m_58->FUN_00593e10(z, &local, (float)(x - cx) / (float)cx, (float)(cy - y) / (float)cy, m_5c->v10());
}

// FUNCTION 0x00566b30
bool Cy3DGameView::V80(int x, int y, int z, Class_Point8 *p)
{
    int cx = (m_2c - m_24) / 2;
    int cy = (m_30 - m_28) / 2;
    int local;
    if (m_58->FUN_005938d0(p, &local, (float)(x - cx) / (float)cx, (float)(cy - y) / (float)cy, m_5c->v10())) {
        m_58->FUN_00594450(p, 0, 2);
        m_5c->m_63204 = 1;
        return true;
    }
    return false;
}

// FUNCTION 0x00566be0
void Cy3DGameView::V84(int *a, int *b)
{
    Class_Point8 local;
    if (V80(*a, *b, 0, &local)) {
        *a = local.m_00 << 5;
        *b = local.m_04 << 5;
    }
}

// FUNCTION 0x00566c20
void Cy3DGameView::V1c(int a, int b)
{
    m_5c->m_63204 = 1;
}

// FUNCTION 0x00566c30
void Cy3DGameView::Vb8(float a, float b, float c)
{
    float *p = m_58->v2();
    p[0] += a;
    if (p[0] < (-1.0))
        p[0] = 1.0f;
    if (p[0] > 1.0)
        p[0] = -1.0f;
    p[1] += b;
    if (p[1] < (-1.0))
        p[1] = 1.0f;
    if (p[1] > 1.0)
        p[1] = -1.0f;
    p[2] += c;
    if (p[2] < (-1.0))
        p[2] = 1.0f;
    if (p[2] > 1.0)
        p[2] = -1.0f;
    m_48->v16(p);
    m_48->m_80->v4(p, 0);
    m_5c->m_63204 = 1;
}

// FUNCTION 0x00566d00
void Cy3DGameView::Vb4(CameraMotion *change)
{
    m_5c->v3(change);
}

#if VERSION >= V1_0_0_26
// An angle in the 256 steps of a full turn.
#if VERSION > 8
#define Steps(radians) (((radians) * 128.0) / kPi)
#else
inline double Steps(double radians) { return (radians * 128.0) / kPi; }
#endif

// FUNCTION v26 0x0057d8d0
void Cy3DGameView::FUN_v26_0057d8d0(double x, double y, double z)
{
    TranslateRelativeCameraMotion move((float)x, (float)y, (float)z);
    Vb4(&move);
}

// FUNCTION v26 0x0057d910
void Cy3DGameView::FUN_v26_0057d910(double angle)
{
#if VERSION > 8
    RotateWorldRelativeCameraMotion turn(0, 0, (int)(256.0 - Steps(angle)) & 0xff);
#else
    RotateWorldRelativeCameraMotion turn(0, 0, (unsigned char)(256.0 - Steps(angle)));
#endif
    Vb4(&turn);
}

// FUNCTION v26 0x0057d960
void Cy3DGameView::FUN_v26_0057d960(double angle)
{
#if VERSION > 8
    RotateRelativeCameraMotion turn((int)Steps(angle) & 0xff, 0, 0);
#else
    RotateRelativeCameraMotion turn((unsigned char)Steps(angle), 0, 0);
#endif
    Vb4(&turn);
}

// FUNCTION v26 0x0057d9b0
void Cy3DGameView::FUN_v26_0057d9b0(float distance)
{
    TranslateZRelativeCameraMotion move(distance);
    Vb4(&move);
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x005eea90
inline Vec3 Cross(const Vec3 &d, const Vec3 &e)       // (as in Cy3DObjDesc.cpp)
{
    Vec3 n(d.y * e.z - d.z * e.y, d.z * e.x - d.x * e.z, d.x * e.y - d.y * e.x);
    return n;
}
#endif
