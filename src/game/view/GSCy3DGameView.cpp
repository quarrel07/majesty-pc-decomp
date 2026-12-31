// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): GSCy3DGameView.
// AT 0x00566700 ??0Cy3DGameView@@QAE@HHHHHHH@Z
// AT 0x00566970 ??1Cy3DGameView@@UAE@XZ
// AT 0x00566700 ??0Base_00566700@@QAE@HHHHHHH@Z
// AT 0x00566970 ??1Base_00566700@@UAE@XZ

#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif

class Class_00433510_Child;
class Class_00433510_Owner {
public:
    char m_00[0x50];
    Class_00433510_Child *m_50;
};
void FUN_00433510(Class_00433510_Owner *o);

#if VERSION > 8
#define Point2_00565810 Point2               // (src/engine/GameView.cpp has it so)
#endif
struct Point2_00565810 {
    int x;
    int y;
};
struct Rect_00565a50;
struct IPoint3_004c86d0;
struct FPoint3_004c86d0;
class Class_Point8;
class CameraMotion;

// The slots and their names are src/engine/GameView.cpp's. The functions with a body here are GameView's own: the tables of all its views hold them, and this file is the first that has a copy.
class GameView {
public:
    virtual ~GameView();
    virtual void V04();
    virtual void V2(int);
    virtual void V3();
    virtual void V4(int);
    virtual void V5(int *);
    virtual void V6(int *, int);
    virtual void V1c(int, int);
    virtual void V8(int, int);
    virtual void V9(int, int);
    // FUNCTION 0x00433390
    virtual int V10() { return ++m_44; }
    // FUNCTION 0x004333a0
    virtual int V11() { return --m_44; }
    // FUNCTION 0x004333b0
    virtual bool V12() { return m_44 != 0; }
    virtual bool V13();
    virtual bool V14();
    virtual void V15();
    virtual void V16(int, int);
    virtual void V17(int, int, int);
    virtual void V48(int, int *);
    // FUNCTION 0x004333c0
    virtual void V19(int a, int b, int c) {}
    virtual void V50(int, int);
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
    // (of two functions of one name the later one comes first in the table)
#if VERSION >= V1_0_0_26
    virtual void V26(int, int);
    virtual void V26(const Point2_00565810 *);
#else
    // FUNCTION 0x004333d0
    virtual void V26(int a, int b)
    {
        m_34 = a;
        m_38 = b;
    }
    // FUNCTION 0x004333f0
    virtual void V26(const Point2_00565810 *p)
    {
        m_34 = p->x;
        m_38 = p->y;
    }
#endif
    virtual void V28();
    virtual void V29(int);
    virtual int V78(int, int, int, int, int);
    virtual bool V31(int, int, int);
    virtual bool V80(int, int, int, Class_Point8 *);
    virtual void V84(int *, int *);
    virtual void V34(int);
    virtual Point2_00565810 V35(int, int);
    virtual bool V36(int, int, int);
    virtual void V37(int);
    virtual void V38(int);
    virtual Point2_00565810 V39(int, int);
    virtual void V40(int, int);
#if VERSION >= V1_0_0_26
    // FUNCTION v26 0x004346e0
    virtual void Nothing(int a) {}
#endif
    virtual void V41();
    virtual void V42(GameView *);
    virtual int Vac();
#if VERSION >= V1_0_0_26
    virtual void v26_2d();
    virtual void v26_2e();
    virtual void FUN_v26_0057d8d0(double, double, double);
    virtual void FUN_v26_0057d910(double);
    virtual void FUN_v26_0057d9b0(float);
    virtual void FUN_v26_0057d960(double);
    // FUNCTION v26 0x004346f0
    virtual int v26_33() { return 0; }
    // FUNCTION v26 0x00434700
    virtual void v26_34() {}
    // FUNCTION v26 0x00434710
    virtual void v26_35() {}
    // FUNCTION v26 0x00434720
    virtual bool v26_36() { return false; }
#endif
    char m_pad[VERSION > 8 ? 0x40 : 0x34 - 4];
    int m_34;
    int m_38;
    char m_pad3c[0x44 - 0x3c];
    int m_44;
};

class Cy3DGameView : public GameView {
public:
    Cy3DGameView(int a, int b, int c, int d, int e, int f, int g);
    virtual ~Cy3DGameView();
    virtual void V04();
    virtual void V1c(int, int);
    virtual void V48(int, int *);
    virtual void V50(int, int);
    virtual int V78(int, int, int, int, int);
    virtual bool V80(int, int, int, Class_Point8 *);
    virtual void V84(int *, int *);
#if VERSION >= V1_0_0_26
    virtual void FUN_v26_0057d8d0(double, double, double);
    virtual void FUN_v26_0057d910(double);
    virtual void FUN_v26_0057d9b0(float);
    virtual void FUN_v26_0057d960(double);
#endif
    virtual void Vb0();
    virtual void Vb4(CameraMotion *);
    virtual void Vb8(float, float, float);
};

class GSCy3DGameView : public Cy3DGameView {
public:
    GSCy3DGameView(int a, int b, int c, int d, int e, int f, int g);
    ~GSCy3DGameView();
};

// FUNCTION 0x00433350
GSCy3DGameView::GSCy3DGameView(int a, int b, int c, int d, int e, int f, int g)
    : Cy3DGameView(a, b, c, d, e, f, g)
{
}

// FUNCTION 0x00433430
GSCy3DGameView::~GSCy3DGameView()
{
    FUN_00433510((Class_00433510_Owner *)this);
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_004565b0 {
    void f(int a, int b);
    char pad0[0x64];
    int m_64, m_68;
};
// FUNCTION v1522 0x004565b0
void Small_v1522_004565b0::f(int a, int b)
{
    Through((Class_Stream_004c0dc0 *)0);     // FITTED: puts the function behind those that call no template
    m_64 = a;
    m_68 = b;
}
#endif
