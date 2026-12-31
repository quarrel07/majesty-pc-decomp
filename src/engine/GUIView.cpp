// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// Object obj478 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0059d780 ??0VisibleElement@@QAE@XZ
// AT 0x0059d7a0 ??1VisibleElement@@UAE@XZ
// AT 0x0059c9c0 ??0PolyVisibleElement@@QAE@XZ
// AT 0x0059c9e0 ??1PolyVisibleElement@@UAE@XZ
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
// (1.5.2.28: the precompiled part ends here)
#include <vector>
#include "rw/tvordvec.h"
#pragma hdrstop
#include <windows.h>

// Takes the triangles (src/engine/PolyVisibleElement.cpp).
class Sink_0059ebd0;

// The abstract base of the map blocks.
class VisibleElement {
public:
    VisibleElement();
    virtual ~VisibleElement();
    virtual void V1(Sink_0059ebd0 *s, int a, int b) = 0;
    virtual bool V2() = 0;
    int m_04;
    int m_08;
    int m_0c;
};

// One map block (0x74 bytes).
class PolyVisibleElement : public VisibleElement {
public:
    // FUNCTION 0x0059c9c0
    PolyVisibleElement()
    {
    }
#if VERSION <= 8
    // FUNCTION 0x0059c9e0
#endif
    virtual ~PolyVisibleElement()
    {
    }
#if VERSION > 8
    __declspec(dllimport) __forceinline void operator delete(void *) {}          // (FITTED: no copy)
#else
    void operator delete(void *) {}
#endif
    virtual void V1(Sink_0059ebd0 *s, int a, int b);
    virtual bool V2();
#if VERSION <= 8
    // FUNCTION 0x0059c9f0
#endif
    virtual int FUN_0059c9f0()
    {
        return m_68;
    }
    char m_10[0x58];
    int m_68;
    int m_6c;
    int m_70;
};

// Whoever takes the block count (slot 0 of the object passed to V3).
class Class_Sink_0059cb10 {
public:
    virtual void V0(int a);
};

struct Rect_004ced30 {
    int left;
    int top;
    int right;
    int bottom;
};
bool FUN_004cedd0(Rect_004ced30 *a, Rect_004ced30 *b);
inline bool Inside(Rect_004ced30 r, int x, int y)
{
    if (x < r.left || x >= r.right || y < r.top || y >= r.bottom)
        return false;
    return true;
}

// A rectangle with a rank (the 24-byte records).
struct Rect_0059c950 {
    Rect_004ced30 m_00;
    int m_10;
    int m_14;
};

inline bool operator==(const Rect_0059c950 &a, const Rect_0059c950 &b) { return a.m_10 == b.m_10; }
inline bool operator<(const Rect_0059c950 &a, const Rect_0059c950 &b) { return a.m_10 < b.m_10; }
typedef RWTValOrderedVector<Rect_0059c950> RectVec;
struct Class_Point8 {
    float x;
    float y;
};

// The map view's picker.
class Scene {
public:
    unsigned char FUN_00593e10(int *a, int *p, float f1, float f2, int c);
    unsigned char FUN_005938d0(Class_Point8 *a, int *p, float f1, float f2, int c);
    void FUN_00594450(Class_Point8 *a, int b, int c);
};

// The picker's list of rectangles (its destructor is a function of this file).
#if VERSION > 8
typedef RectVec Class_0059cae0;
#else
class Class_0059cae0 : public RectVec {
public:
    ~Class_0059cae0();
};
#endif

class Class_Object_0059c950 {
public:
    virtual ~Class_Object_0059c950();
};

class GUIView {
public:
    GUIView(int a);
    virtual ~GUIView();
    virtual void V1() = 0;
    virtual void V2() = 0;
    virtual void V3(Class_Sink_0059cb10 *p);
    void FUN_0059cb30(int x, int y, Scene *view);
    virtual void V4(const Rect_0059c950 &r);
    virtual void V5();
    virtual bool V6(Rect_0059c950 &out, int x, int y);
    virtual bool V7(RectVec &out, int x, int y);
    virtual bool V8(RectVec &out, Rect_004ced30 *clip);
    virtual bool V9(RectVec &out);
    virtual int V10();
    int m_04;
    Class_Object_0059c950 *m_08;
    Class_Object_0059c950 *m_0c;
    PolyVisibleElement m_10[3500];
    int m_63200;
    char m_63204;
#if VERSION > 8
    RectVec m_63208;
#else
    Class_0059cae0 m_63208;
#endif
};

// FUNCTION 0x0059c950
GUIView::GUIView(int a)
{
#if VERSION > 8
    m_04 = a;
    m_08 = 0;
    m_0c = 0;
    m_63204 = 1;
    m_63200 = 0;
#else
    m_08 = 0;
    m_0c = 0;
    m_63200 = 0;
    m_04 = a;
    m_63204 = 1;
#endif
}

// FUNCTION 0x0059ca30
GUIView::~GUIView()
{
    delete m_08;
    delete m_0c;
}

#if VERSION <= 8
// FUNCTION 0x0059cae0
Class_0059cae0::~Class_0059cae0()
{
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006336b0 {
    struct P { int a, b, c, d; };
    void f(P *p);
    P m;
};

// FUNCTION v1522 0x006336b0
void Small_v1522_006336b0::f(P *p)
{
    *p = m;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006336d0 {
    void f(int *out);
    char pad0[0x14];
    int m;
};

// FUNCTION v1522 0x006336d0
void Small_v1522_006336d0::f(int *out)
{
    *out = m;
}
#endif

// FUNCTION 0x0059cb10
void GUIView::V3(Class_Sink_0059cb10 *p)
{
    p->V0(m_04);
    m_63204 = 1;
}

// FUNCTION 0x0059cb30
void GUIView::FUN_0059cb30(int x, int y, Scene *view)
{
#if VERSION > 8
    float fx = (x - 320) / 320.0;
    float fy = (240 - y) / 240.0;
#else
    float fx = (x - 320) * (1.0f / 320.0f);
    float fy = (240 - y) * (1.0f / 240.0f);
#endif
    Class_Point8 to;
    int n;
    int from;
    int m;
    unsigned char hitTo = view->FUN_005938d0(&to, &n, fx, fy, m_04);
    unsigned char hitFrom = view->FUN_00593e10(&from, &m, fx, fy, m_04);
    if (hitTo && !hitFrom)
        view->FUN_00594450(&to, 0, 2);
}

// FUNCTION 0x0059cbe0
void GUIView::V4(const Rect_0059c950 &r)
{
    m_63208.append(r);
}

// FUNCTION 0x0059cde0
void GUIView::V5()
{
#if VERSION > 8
    while (!m_63208.isEmpty())
        m_63208.removeLast();
#else
    while (!m_63208.isEmpty())
        m_63208.std().pop_back();
#endif
}

// FUNCTION 0x0059ce50
bool GUIView::V6(Rect_0059c950 &out, int x, int y)
{
    bool found = false;
    int best;
#if VERSION > 8
    for (RectVec::iterator it = m_63208.begin(); it != m_63208.end(); it++) {
#else
    for (RectVec::iterator it = m_63208.begin(); it != m_63208.end(); ++it) {
#endif
#if VERSION > 8
        Rect_004ced30 r = (*it).m_00;
        if (!(x < r.left || x >= r.right || y < r.top || y >= r.bottom)) {
#else
        if (Inside(it->m_00, x, y)) {
#endif
#if VERSION > 8
            int rank = (*it).m_14;
#else
            int rank = it->m_14;
#endif
            if (!found || rank > best) {
                best = rank;
                out = *it;
                found = true;
            }
        }
    }
    return found;
}

// FUNCTION 0x0059ced0
bool GUIView::V7(RectVec &out, int x, int y)
{
    bool found = false;
#if VERSION > 8
    for (RectVec::iterator it = m_63208.begin(); it != m_63208.end(); it++) {
#else
    for (RectVec::iterator it = m_63208.begin(); it != m_63208.end(); ++it) {
#endif
#if VERSION > 8
        Rect_004ced30 r = (*it).m_00;
        if (!(x < r.left || x >= r.right || y < r.top || y >= r.bottom)) {
#else
        if (Inside(it->m_00, x, y)) {
#endif
            out.append(*it);
            found = true;
        }
    }
    return found;
}

// FUNCTION 0x0059d110
bool GUIView::V8(RectVec &out, Rect_004ced30 *clip)
{
    bool found = false;
#if VERSION > 8
    Rect_004ced30 r;
#endif
#if VERSION > 8
    for (RectVec::iterator it = m_63208.begin(); it != m_63208.end(); it++) {
#else
    for (RectVec::iterator it = m_63208.begin(); it != m_63208.end(); ++it) {
#endif
#if VERSION > 8
        r = (*it).m_00;
#else
        Rect_004ced30 r = it->m_00;
#endif
        if (FUN_004cedd0(&r, clip)) {
            out.append(*it);
            found = true;
        }
    }
    return found;
}

// FUNCTION 0x0059d370
bool GUIView::V9(RectVec &out)
{
    if (m_63208.isEmpty())
        return false;
    out = m_63208;
    return true;
}

