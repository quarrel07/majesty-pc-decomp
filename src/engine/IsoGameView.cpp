// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj399 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00565540 ??0GameView@@QAE@HHHHH@Z
// AT 0x00565670 ??1GameView@@UAE@XZ
// AT 0x005e88d0 __ftol
// AT 0x0055d420 ??0IsoColl@@QAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x004d4ec0 ??0Class_004d4f40@@QAE@XZ
// AT 0x0058fd00 ??0IsoDrawList@@QAE@H@Z
// AT 0x00590070 ??1IsoDrawList@@UAE@XZ
// AT 0x005537f0 ??0Class_005537f0@@QAE@ABUFix@@00@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004d51b0 ??1Class_004d4f40@@QAE@XZ
// AT 0x0061ce88 ??_7IsoGameView@@6B@
// AT 0x0056a540 ?Set@IsoVec3@@QAEAAU1@MMM@Z
#if VERSION > 7
#include <iomanip.h>   // FITTED: the order of the initializers
#include "rw/tvhdict.h"
#endif
#include "common/version.h"

#if VERSION >= V1_0_0_26
#include "rw/re.h"           // FITTED for the order of the functions, with <complex> below
#endif
#include <iostream>
#if VERSION > 8
#include <vector>
#endif
#include "common/angle.h"
#include "rw/tvordvec.h"
#include <math.h>
#include <stdlib.h>
#if VERSION > 8
#define IsoVec3 Vec3            // the name the other files give the class
#endif
#include "engine/isovec.h"
// The header from here on stands behind the precompiled part. Which one it was is FITTED: it has the amount of
// inline functions that puts the initializers of <iostream> in their places.
#if VERSION <= 7
#pragma hdrstop
#endif
#if VERSION >= V1_0_0_26 && VERSION != V1_0_0_28
#include <complex>
#endif
#include <valarray>
#if VERSION == V1_0_0_28
#include <limits>             // (in the place of <complex>: for the order of the functions, FITTED)
#endif
#if VERSION > 7
#pragma hdrstop
#endif
#if VERSION > 8
#include "common/through.h"
#if VERSION > 8
#if PROGRAM_OF_9 == 2
// (FITTED: here the call is taken in line as well, as the function was: some bytes hang on it)
template <class T> __declspec(dllimport) __forceinline T *ThroughIn_v902(T *p) { return p; }
#undef Through
#define Through(p) ThroughIn_v902((false ? (void)THROUGH_ASK : (void)0, ThroughIn_v902(p)))
#endif
#endif
#endif
#if VERSION > V1_1_0_11
#include "rw/btrdict.h"     // for the order of the functions (FITTED)
#include "rw/ctoken.h"      // (more of the same)
#endif


// IsoGameView: the isometric game view's base class (vtable 0x61ce88, 0x120 bytes).
// GameView is also declared in Cy3DGameView.cpp; IsoGameView in GSIsoGameView.cpp (partly).

#if VERSION > 7
class Class_004da910;
#define IsoSurface Class_004da910
#else
class IsoSurface;
#endif

struct IsoRect {
    int left, top, right, bottom;
    int W() const { return right - left; }
    int H() const { return bottom - top; }
    void Place(int l, int t, int w, int h) { top = t; bottom = h + t; left = l; right = w + l; }
    void Include(int x, int y)
    {
        if (left >= x)
            left = x;
        if (right < x)
            right = x;
        if (top >= y)
            top = y;
        if (bottom < y)
            bottom = y;
    }
    void Offset(int dx, int dy)
    {
        left += dx;
        right += dx;
        top += dy;
        bottom += dy;
    }
};

int __stdcall FUN_004c8a80(int a, int b);
int __cdecl FUN_004d6470(IsoRect *r);
int __cdecl FUN_005581d0(class IsoObj_98 *o, int a, int b);
int __cdecl FUN_004d9050(int a);
IsoSurface *__cdecl FUN_004d8d80(int w, int h, int a, int b);
extern int gASY_00697184;
void __cdecl FUN_004d9140(int surf);
int __cdecl FUN_004d6ad0(int surf, int a);
void __cdecl FUN_004d19c0(int a, int b, int c, int d, int surf);
void __cdecl FUN_004d9180(void);
int __stdcall FUN_004c8a99(int a, int b);
#if VERSION > 7
#include "common/floatfix.h"
#else
int __cdecl FUN_004c88d0(float f);
#define FLOAT_BITS(f) (f)
#endif
inline int FixFrom(double f) { float g = (float)f; return FUN_004c88d0(FLOAT_BITS(g)); }

struct Fix {
    int v;
    Fix() {}
    Fix(const Fix &o) : v(o.v) {}
    Fix &operator=(const Fix &o) { v = o.v; return *this; }
    Fix(int i) : v(i << 16) {}
#if VERSION > 8
    Fix(float f) { float g = f; v = FUN_004c88d0(FLOAT_BITS(g)); }
#else
    Fix(float f) : v(FixFrom(f)) {}
#endif
};

extern int g_006489bc[];
extern int g_006485bc[];

struct IsoObj_28 {
    char m_pad[0x28];
    IsoRect m_28;
};
class IsoMgr {
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    
#if VERSION < V1_0_0_26
    virtual void V20();
    virtual void V24();
#endif
    virtual IsoObj_28 *V28(int id);
};
class IsoObj_98;
class IsoColl {
public:
    IsoColl();
    virtual void V0(int a, int b);
#if VERSION > 8
    char m_pad[0x48];
#else
    char m_pad[0x30];
#endif
};
class IsoGameView;
class IsoObj_98 {
public:
#if VERSION > 8
#if VERSION > 8
    const IsoRect &m_28r() const { Through((class Class_Stream_004c0dc0 *)0); return *(const IsoRect *)((const char *)this + 0x28); }      // the same
#else
    const IsoRect &m_28r() const { return *(const IsoRect *)((const char *)this + 0x28); }
#endif
#endif
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4c();
    virtual void V50();
    virtual void V54();
    virtual void V58();
    virtual void V5c();
    virtual void V60();
    virtual void V64();
    virtual void V68();
    virtual void V6c();
    virtual void V70();
    virtual void V74();
    virtual void V78();
    virtual void V7c();
    virtual void V80();
    virtual void V84();
    virtual void V88();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V8c();
    virtual void V90();
    virtual void V94();
    virtual void V98();
    virtual void V9c();
    virtual void Va0();
    virtual void Va4();
    virtual void Va8();
    virtual void Vac();
    virtual void V0b0(IsoGameView *v, int id);
    char m_pad04[VERSION > 8 ? 0x24 : 0x14];
    IsoMgr *m_18;
    char m_pad1c[0x5c - 0x1c];
    int m_5c;
    int m_60;
    unsigned m_64;
    char m_pad68[0x74 - 0x68];
    int m_74;
    char m_pad78[0x98 - 0x78];
    IsoRect m_98;
#if VERSION > 8 && PROGRAM_OF_9 != 2
    IsoRect *Box();       // (the name is ours)
#endif
    int FUN_00557fd0(unsigned mask);
    int FUN_00541eb0();
};
struct IsoExcl {
#if VERSION > 8
    char m_v1522_pad[0x94];
#else
    char m_pad[0x8c];
#endif
    class IsoObj_98 *m_8c;
};

struct IsoEntry {
    int m_00;
    int m_04;
    IsoObj_98 *m_08;
};
struct IsoList {
    char m_pad[0xc];
    IsoEntry *m_0c;
    char m_pad10[8];
    int m_18;
};
#if VERSION >= V1_0_0_26
// From 1.0.0.26 on the entries are a doubly linked list, not an array.
struct IsoNode {
    IsoNode *m_00, *m_04;       // the one before and the one after
    int m_08;
    int m_0c;                   // its kind
    IsoObj_98 *m_10;
#if VERSION > 8
    IsoObj_98 *Obj() const;
#endif
};
struct IsoChain {
    char m_pad[8];
    IsoNode *m_08, *m_0c;       // first and last
};
#define KIND(e) (e)->m_0c
#if VERSION > 8 && PROGRAM_OF_9 != 2
#define OBJ(e) (e)->Obj()
#else
#define OBJ(e) (e)->m_10
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define UNITS(m) (IsoChain *)((const Part_v902_00495a50 *)(m))->Get()
#else
#define UNITS(m) (IsoChain *)m->m_30
#endif
#else
#define KIND(e) (e)->m_04
#define OBJ(e) (e)->m_08
#endif
extern int gG_00698d88;
extern int gE_00656e08[4];
bool __cdecl FUN_004cedd0(IsoRect *a, IsoRect *b);
void __cdecl FUN_004d6320(void);
void __cdecl FUN_004d6370(void);

struct IsoCell {
    int m_00;
    unsigned m_04;
    char m_pad[12];
    unsigned char m_14;
    char m_pad15[3];
};
#if VERSION >= V1_0_0_26
struct Key_0056c990 {           // from 1.0.0.26 on a cell's light stands before the key
    unsigned m_08;
    char m_key[4];
};
#define CELLKEY(cell) (cell).m_key
#else
struct Key_0056c990 {
    char m_pad[8];
    unsigned m_08;
};
#define CELLKEY(cell) &(cell)
#endif
class Class_0056c990 {
public:
    int FUN_0056ce30(const void *k);
    int m_00;
};

class Class_005537f0 {
public:
    Class_005537f0(const Fix &x, const Fix &y, const Fix &z);
    int X() const { return m_00 >> 11; }
    int Y() const { return m_04 >> 11; }
    int m_00;
    int m_04;
    int m_08;
};

#if VERSION > 8
// The map under the name the finished files give it (its corner is their function, its cell their inline one).
struct Cell_00550e80 : public IsoCell {
};
struct Point_00550e80 {
    int x, y;
};
struct Map_v1522_005eed70 {
    char m_pad[4];
    Class_0056c990 m_04;
    char m_pad08[0x1c - 8];
    std::vector<unsigned> m_1c;
    char m_v1522_34[4];
    int m_30;
    int m_34;
    int m_38;
    char m_pad3c[0x48 - 0x3c];
    Key_0056c990 *m_48;
    Cell_00550e80 *m_4c;
};
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00495a40 {
    int Get() const;
    char m_00[0x84];
    int m_84;
};
// FUNCTION v902 0x00495a40
int Part_v902_00495a40::Get() const
{
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
    return m_84;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00495a50 {
    // FUNCTION v902 0x00495a50
    int Get() const { Through((class Class_Stream_004c0dc0 *)0); return m_30; }      // FITTED: a round later
    char m_00[0x30];
    int m_30;
};
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
// A place in the world and its cell, under the names other files give them (FITTED: nothing here is known to use it).
struct Point2 {
    int x, y;
};
struct Point3 {
    int x, y, z;
};
class HeightGrid {
public:
    Point2 FUN_0054c210(const Point3 &p);
};
#endif
class IsoMap : public Map_v1522_005eed70 {
public:
    void FUN_v1522_005f1f30(struct Place_005f1f30 *out, const Point_00550e80 &c);
    void Vertex(IsoVec3 &out, const Point_00550e80 &p);
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Cell_00550e80 *FUN_005517e0(int x, int y) { return &m_4c[y * m_38 + x]; }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Cell_00550e80 *FUN_005517e0(int x, int y);
#endif
};
__declspec(noinline) inline void IsoMap::Vertex(IsoVec3 &out, const Point_00550e80 &p)
{
    out.Set((float)p.x, (float)p.y, m_4c[p.y * m_38 + p.x].m_00 * (1.0f / 65536.0f));
}
class Class_Target80 : public IsoMap {
public:
#if VERSION > 8 && PROGRAM_OF_9 != 2
    std::vector<unsigned> &List();       // (the name is ours)
#endif
    void FUN_00591020(int *out, IsoRect *in, float *m);
    void FUN_00591100(int *aux, IsoRect *in, float *m);
    int FUN_00591220(int *out, int *in, int z, float *m);
    void FUN_v1522_005ef940(IsoVec3 &out, int x, int y) const;
    __forceinline void Corner_v1522(int x, int y, IsoVec3 &p_) { p_.Set((float)x, (float)y, m_4c[y * m_38 + x].m_00 * (1.0f / 65536.0f)); }
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    int Cols() const { return m_30; }
#endif
    bool HasCol(int x) const { return x >= 0 && x <= m_30; }
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    int Rows() const { return m_34; }
#endif
};
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define Cols() m_30             // (the program has no copy of these two here)
#define Rows() m_34
#endif
#define Cell(X, Y) FUN_005517e0(X, Y)[0]
#else
class Class_Target80 {
public:
    void FUN_00591020(int *out, IsoRect *in, float *m);
    void FUN_00591100(int *aux, IsoRect *in, float *m);
    char m_pad[4];
    Class_0056c990 m_04;
#if VERSION > 8
    char m_pad08[0x1c - 8];
    std::vector<unsigned> m_1c;
    char m_v1522_34[4];
#else
    char m_pad08[0x20 - 8];
    unsigned *m_20;
    unsigned *m_24;
    char m_pad28[8];
#endif
    int m_30;
    int m_34;
    int m_38;
    char m_pad3c[0x48 - 0x3c];
    Key_0056c990 *m_48;
    IsoCell *m_4c;
    Key_0056c990 &KeyAt(int x, int y) { return m_48[y * m_30 + x]; }
    int FUN_00591220(int *out, int *in, int z, float *m);
    IsoCell &Cell(int x, int y) { return m_4c[y * m_38 + x]; }
#if VERSION > 8
    void Vertex_v1522(IsoVec3 &out, const struct IsoPoint &p) const;
    void FUN_v1522_005ef940(IsoVec3 &out, int x, int y) const;
    __forceinline void Corner_v1522(int x, int y, IsoVec3 &p_) { p_.Set((float)x, (float)y, m_4c[y * m_38 + x].m_00 * (1.0f / 65536.0f)); }
#endif
    void Vertex(int x, int y, IsoVec3 &p_) { p_.Set((float)x, (float)y, Cell(x, y).m_00 * (1.0f / 65536.0f)); }
    int Cols() const { return m_30; }
    bool HasCol(int x) const { return x >= 0 && x <= m_30; }
    int Rows() const { return m_34; }

};
#endif
struct Class_Target48 {
    char m_pad[0x30];
    IsoList *m_30;
    char m_pad34[VERSION > 8 ? 0x40 : 0x6c - 0x34];
    float m_6c;
    char m_pad70[0x80 - 0x70];
    Class_Target80 *m_80;
};


#if VERSION > 8         // one function that takes the point
#define Vertex(X, Y, OUT) Vertex(OUT, *(const Point_00550e80 *)&X)
#endif
Fix ViewFixRaw(int v);
int ViewFixIndex(const Fix &p);

inline Fix operator*(const Fix &a, const Fix &b)
{
    Fix r;
    r.v = FUN_004c8a80(a.v, b.v);
    return r;
}

inline Fix operator/(const Fix &a, const Fix &b)
{
    Fix r;
    r.v = FUN_004c8a99(a.v, b.v);
    return r;
}

inline Fix FixRad(int a)
{
    Fix r;
    r.v = FUN_004c8a80(a << 16, 0x3243f);
    r.v = FUN_004c8a99(r.v, 0xb40000);
    return r;
}

inline Fix FixSin(const Fix &a) { return ViewFixRaw(g_006489bc[ViewFixIndex(a)]); }
inline Fix FixCos(const Fix &a) { return ViewFixRaw(g_006485bc[ViewFixIndex(a)]); }


inline double IsoRad(int a)
{
#if VERSION > 8
    return a * 3.141592653589793 / 180.0;
#else
    return a * 0.017453292519943295;
#endif
}

class IsoDrawList {
public:
#if VERSION >= V1_0_0_26
    IsoDrawList(int w, int h);
#else
    IsoDrawList(int a);
#endif
    virtual ~IsoDrawList();
    virtual void V4();
#if VERSION >= V1_0_0_26
    void FUN_v26_005ac530(IsoNode *e);
#endif
    void FUN_005904b0(void *e);
#if VERSION >= V1_0_0_26
    char m_pad04[VERSION > 8 ? 0x30 : 0x28];
#else
    char m_pad04[8];
#endif
    IsoEntry *m_0c;
    char m_pad10[8];
    int m_18;
};


struct IsoFloat3 {
    float x, y, z;
};
struct IsoFloat2 {
    float x, y;
    int X() const { return (int)x; }
    int Y() const { return (int)y; }
};

struct IsoViewport {
#if VERSION > 8
#else
    int m_00;
#endif
    int left;
    int top;
    unsigned w;
    unsigned h;
#if VERSION <= 8
    float z0;
    float z1;
    float fw;
    float fh;
#endif
    float z2;
    float one;
};

class IsoDevice {
public:
    virtual void V00();
    virtual void V04(IsoRect *r);
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14(struct IsoTri *t);
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual int V24(IsoViewport *p);
    virtual void V28(int h);
    virtual void V2c(int h);
    virtual void V30();
    virtual void V34();
    virtual void *V38();
    virtual char V3c(void *h);
    virtual int V40();
};
extern IsoDevice *gNX_00656894;

#if VERSION > 8
#define IsoAngle Class_0045e5a0         // (the finished name of its operator int's bytes; FITTED)
#endif
struct IsoAngle {
    int v;
    IsoAngle &operator=(int a) { v = a; return *this; }
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    operator int() const { return v; }
};

struct IsoPoint {
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    operator int() const;      // (behind the view's functions)
};

struct IsoPoint {
#endif
    int x, y;
#if VERSION > 8
    IsoPoint();
#else
    IsoPoint() {}
#endif
#if VERSION > 8
    __declspec(dllimport) __forceinline IsoPoint(int a, int b) : x(a), y(b) {}       // (leaves no copy, as in the program)
#else
    IsoPoint(int a, int b) : x(a), y(b) {}
#endif
#if VERSION <= 8
    IsoPoint(const IsoPoint &o) : x(o.x), y(o.y) {}
#endif
};

// A map cell; no constructor (its members are first named in the order the code uses them).
struct IsoCellPos {
    int x, y;
};

// The rectangle moved back by a point.
#if VERSION <= 8
inline void operator-=(IsoRect &r, const IsoPoint &p) { r.Offset(-p.x, -p.y); }
#endif
// A rectangle moved; the drawing lists' small functions. Version 9 reads them behind the functions that use them.
#if VERSION > 8
struct Rect_00555740 {
    int left, top, right, bottom;
};
inline void Offset_00555890(Rect_00555740 *r, int dx, int dy);
#define MOVE_RECT(r, dx, dy) Offset_00555890((Rect_00555740 *)&r, dx, dy)
#define COUNT(l, i) l->Count(i)
#define EMPTY(l, i) l->Clear(i)
#else
#define MOVE_RECT(r, dx, dy) r.Offset(dx, dy)
#define COUNT(l, i) l->m_34[i]
#define EMPTY(l, i) l->m_34[i] = 0
#endif

#if VERSION > 7
typedef IsoRect Rect4;
class Class_004ebc00;
class Class_004ea4c0;
struct Class_Image_004dab00;
#include "common/offport_v1512.h"
#define RELEASE(p) (p)->V3()
#define DELETE(p) delete p
#define WIDTH(p) (p)->Width()
#define HEIGHT(p) (p)->Height()
#else
#define RELEASE(p) (p)->Vc()
#define DELETE(p) (p)->V8(1)
#define WIDTH(p) (p)->V14()
#define HEIGHT(p) (p)->V1c()
class IsoSurface {
public:
    virtual void V0();
    virtual void V4();
    virtual void V8(int a);
    virtual void Vc();
    virtual void V10();
    virtual int V14();
    virtual void V18();
    virtual int V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4c(IsoRect *r);
    virtual char V50();
    virtual void V54();
    virtual void V58();
    virtual void V5c();
    virtual void V60(IsoSurface *s, IsoRect *d, IsoRect *r, int a, int *b, int c);
    char m_pad04[8];
    int m_0c;
    char m_pad10[0xc];
    int m_1c;
    char m_pad20[0x20];
    IsoRect m_40;
};
#endif
// The display object gH_00696e70; only the slot used here.
class IsoDisplay {
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
};
extern IsoDisplay *gH_00696e70;
void __stdcall FUN_0050798b(int x0, int y0, int x1, int y1, int dx, int dy, int bits, int pitch);
char __cdecl FUN_004d9a70(void);
void __cdecl FUN_005fa8c0(IsoSurface *s, IsoRect *r);
struct IsoHook {
    char m_pad[VERSION > 8 ? 0x20 : 0x10];
    void(__cdecl *m_10)(struct Class_Target48 *t, class IsoGameView *v, IsoSurface *s);
};

struct IsoTexVert {
    float x, y, z, w, u, v, light;
};
struct IsoTri {
    int type;
    int m_04;
    IsoTexVert *v[3];
    int tex;
    int m_18;
};
IsoSurface *__cdecl FUN_005fa860(int w, int h, int bits);

extern IsoSurface *g_00696e98;

#if VERSION > 8
#define Point2_00565810 Point2               // (src/engine/GameView.cpp has it so)
#endif
struct Point2_00565810;
struct Rect_00565a50;
struct IPoint3_004c86d0;
class Class_004d4f40;
class IsoObj_28;
class IsoObj_98;
class GameView {
public:
    void FUN_00565bd0(int a);
    GameView(int a, int b, int c, int d, int e);
    virtual ~GameView();
    virtual void V04();
    virtual void V08(Class_004d4f40 *p);
    virtual void V0c();
    virtual void V4(void *p);
    virtual void V5(int *);
    virtual void V18(IsoRect *a, int b);
    virtual void V1c(IsoRect *a, int b);
    virtual void V20(IsoObj_98 *o, int idx);
    virtual void V9(IsoObj_28 *o, int idx);
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual int V10();
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int V10() { return ++m_44; }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual int V11();
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int V11() { return --m_44; }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual bool V12();
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual bool V12() { return m_44 != 0; }
#endif
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V16(int, int);
    virtual void V44(int a, int b, int c);
    virtual void V48(IsoSurface *s, IsoRect *b);
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual void V19(int, int, int);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual void V19(int, int, int) {}
#endif
    virtual void V50(int a, Class_004d4f40 *b);
    virtual void V21(int *);
    virtual Rect_00565a50 V22();
#if VERSION > 8
    virtual void V5c(int a, int b, int c, bool now);
#else
    virtual void V5c(int a, int b, int c);
#endif
#if VERSION > 8
    virtual void V24(IPoint3_004c86d0 *, int, int);
#else
    virtual void V24(IPoint3_004c86d0 *, int);
#endif
#if VERSION > 8
    virtual void V64(float *p, int c, bool now);
#else
    virtual void V64(float *p, int c);
#endif
    virtual void V26(int, int);
    virtual void V26(const Point2_00565810 *);        // (of two functions of one name the later one comes first in the table)
    virtual void V28();
    virtual void FUN_00569190(int);
    virtual unsigned V78(int x, int y, IsoObj_98 **out, unsigned flags, int margin);
    virtual bool V7c(IsoRect *r, unsigned char flags, IsoColl **pc);
    virtual char V80(int a, int b, int c, int d);
    virtual void V84(int *p, int *q);
    virtual void V88(int *p);
    virtual IsoPoint V8c(int a, int b);
    virtual char V90(int a, int b, int *out);
    virtual void V94(int *p);
    virtual void V98(int *p);
    virtual IsoPoint V9c(int a, int b);
    virtual void Va0(float *in, float *out);
#if VERSION >= V1_0_0_26
    virtual void V114(int a);
#endif
    virtual void V41();
    virtual void V42(GameView *);
    virtual void *V0ac();
#if VERSION >= V1_0_0_26
    virtual void V0c4();
    virtual void v26_2e();
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual void v26_2f(int, int, int, int, int, int);
    virtual void v26_30(int, int);
    virtual void v26_31(int);
    virtual void v26_32(int, int);
    virtual int v26_33();
    virtual void v26_34();
    virtual void v26_35();
    virtual bool v26_36();
#else
    virtual void v26_2f(int, int, int, int, int, int) {}
    virtual void v26_30(int, int) {}
    virtual void v26_31(int) {}
    virtual void v26_32(int, int) {}
    virtual int v26_33() { return 0; }
    virtual void v26_34() {}
    virtual void v26_35() {}
    virtual bool v26_36() { return false; }
#endif
#endif
    IsoHook *m_04;
    char m_pad08[VERSION > 8 ? 0x20 : 0x18 - 8];
    int m_18;
    char m_pad1c[0x20 - 0x1c];
    unsigned char m_20;
    char m_pad21[0x24 - 0x21];
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    char m_pad3c[0x48 - 0x3c];
    Class_Target48 *m_48;
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    char m_pad3c[8];
    int m_44;                  // (the 0x54 of the editor: how often the view is held)
    Class_Target48 *m_48;
#endif
    class Class_004d4f40 *m_4c;
    char m_pad50[4];
};

class Class_004d4f40 {
public:
#if VERSION > 8
    int Count(int idx) const;
    void Clear(int idx);
    void FUN_v1522_00454ff0(int n, int idx, class Rect_004d6080 *out) const;
#endif
#if VERSION > 7
    char m_00[0x10];
    int m_v1512_10;     // how many rectangles there is room for
    char m_v1512_14[0x20];
#else
    char m_00[0x34];
#endif
    int m_34[2];
    IsoRect *m_3c[2];
    Class_004d4f40();
    ~Class_004d4f40();
    void FUN_004d5240(int a, int b, int c, int d);
    void FUN_004d5380(int list, int dx, int dy);
    void FUN_004d5470(void *p, int idx);
    void FUN_004d5500(void *p, int idx);
    void FUN_004d52e0(int i, int idx);
    void FUN_004d52a0(int a, int b);
    void FUN_004d5fc0(Class_004d4f40 *a, int b, int c);
};

#if VERSION > 8
#define UNMARKED(o) (~((o)->m_64 >> 1) & 1)
#else
#define UNMARKED(o) ((~(o)->m_64 & 2) != 0)
#endif

class IsoGameView : public GameView {
public:
    IsoGameView(int a, int b, int *c, int d, unsigned e);
    virtual ~IsoGameView();
    virtual void V04();
    virtual void V08(Class_004d4f40 *p);
    virtual void V0c();
    virtual void V4(void *p);
    virtual void V18(IsoRect *a, int b);
    virtual void V1c(IsoRect *a, int b);
    virtual void V20(IsoObj_98 *o, int idx);
    virtual void V9(IsoObj_28 *o, int idx);
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V44(int a, int b, int c);
    virtual void V48(IsoSurface *s, IsoRect *b);
    virtual void V50(int a, Class_004d4f40 *b);
#if VERSION > 8
    virtual void V5c(int a, int b, int c, bool now);
#else
    virtual void V5c(int a, int b, int c);
#endif
#if VERSION > 8
    virtual void V64(float *p, int c, bool now);
#else
    virtual void V64(float *p, int c);
#endif
    virtual void FUN_00569190(int);
    virtual unsigned V78(int x, int y, IsoObj_98 **out, unsigned flags, int margin);
    virtual bool V7c(IsoRect *r, unsigned char flags, IsoColl **pc);
    virtual char V80(int a, int b, int c, int d);
    virtual void V84(int *p, int *q);
    virtual void V88(int *p);
    virtual IsoPoint V8c(int a, int b);
    virtual char V90(int a, int b, int *out);
    virtual void V94(int *p);
    virtual void V98(int *p);
    virtual IsoPoint V9c(int a, int b);
    virtual void Va0(float *in, float *out);
#if VERSION >= V1_0_0_26
    virtual void V114(int a);
#endif
    virtual void *V0ac();
#if VERSION >= V1_0_0_26
    virtual void V0c4();
    virtual void v26_2e();
#endif
    virtual char V0b0(int x, int y, IsoRect *out);
    virtual char V0b4(int a, int b, IsoRect *out);
    virtual bool V0b8(IsoRect *r, IsoRect *out);
    virtual void V0bc(IsoObj_98 *o, IsoRect *out);
    virtual bool V0c0(IsoSurface *s);
#if VERSION < V1_0_0_26
    virtual void V0c4();
#endif
    virtual void V0c8(IsoExcl *x, int surf, IsoRect *r);
    virtual void V0cc(IsoRect *r);
    virtual void V0d0();
    virtual void V0d4(Class_Target80 *p);
    virtual void V0d8(Class_Target48 *p);
    virtual void V0dc();
    virtual void V0e0(IsoRect *a, int idx);
    virtual void V0e4();
    virtual void V0e8(int *aux, IsoRect *w, IsoRect *r);
    virtual void V0ec(int surf, IsoRect *r, int *off, int e);
    virtual int V0f0(int a);
    virtual bool V0f4();
    virtual void V0f8();
    virtual void V0fc(float z);
    virtual float V100();
    virtual void V104(int a);
    virtual int V108();
    virtual void V10c();
    virtual void V110();
#if VERSION < V1_0_0_26
    virtual void V114(int a);
#endif
    virtual int V118();
    virtual IsoSurface *V11c();
    int m_54;
    int m_58;
    IsoSurface *m_5c;
    int m_60;
    IsoSurface *m_64;
    IsoRect m_68;
    IsoRect m_78;
    float m_88;
    float m_8c;
    float m_90;
    Fix m_94;
    Fix m_98;
    Fix m_9c;
    IsoVec3 m_a0;
    int m_ac;
    char m_padb0[0xd8 - 0xb0];
    int m_d8;
    int m_dc;
    int m_e0;
    int m_e4;
    Class_004d4f40 *m_e8;
    char m_ec;
#if VERSION > 8 && PROGRAM_OF_9 != 2
    void SetEc();       // (the name is ours)
#endif
#if VERSION >= V1_0_0_26
    char v26_ed;               // set once the units to draw are collected
#endif
    int m_f0;
    IsoDrawList m_f4;
    float m_110;
    IsoAngle m_114;
    int m_118;
    IsoSurface *m_11c;
    
    void ZoomRect(IsoRect &r)
    {
        if (m_110 != 1.0) {
            if (m_110 == 0.5) {
                r.left = (r.left >> 1) - 1;
                r.top = (r.top >> 1) - 1;
                r.right = (r.right >> 1) + 1;
                r.bottom = (r.bottom >> 1) + 1;
            } else {
                r.left = (int)(r.left * m_110);
                r.top = (int)(r.top * m_110);
                r.right = (int)(r.right * m_110);
                r.bottom = (int)(r.bottom * m_110);
            }
        }
    }
    IsoFloat2 Project(const IsoVec3 &p) const { IsoFloat2 o; o.x = m_88 * p.x; o.y = m_8c * p.y - m_90 * p.z; return o; }
    IsoRect &View() { return *(IsoRect *)&m_24; }
    float Zoom() const { return m_110; }
    void Rezoom(float z) { if (z != 0.0f) V0fc(z); }
    int Width() const { return m_2c - m_24; }
    int Height() const { return m_30 - m_28; }
    IsoFloat2 Project(const IsoFloat3 &p) const { IsoFloat2 o; o.x = m_88 * p.x; o.y = m_8c * p.y - m_90 * p.z; return o; }
    void SetAngle(int a);
    void ReleaseView();

};

#if VERSION > 8
// The members of IsoVec3 written out: used, they would leave copies here, and the program has them in a later object.
#define X() x
#define Y() y
#define Z() z
#define SetY(f) y = (f)
#define SetZ(f) z = (f)
// (the view's rectangle too: the one place with its bytes is held by a function of CY3D_ParticleSystem.cpp)
#define View() (*(IsoRect *)&m_24)
#endif
#if VERSION > 8
__forceinline void IsoGameView::SetAngle(int a)
#else
inline void IsoGameView::SetAngle(int a)
#endif
{
    m_114 = a;
    IsoVec3 &d = m_a0;
    d.x = 0;
#if VERSION > 8
    d.SetY((float)cos((m_114 * 3.141592653589793 / 180.0)));
#else
    d.SetY((float)cos(IsoRad(m_114)));
#endif
#if VERSION > 8
    d.SetZ((float)sin((m_114 * 3.141592653589793 / 180.0)));
#else
    d.SetZ((float)sin(IsoRad(m_114)));
#endif
#if VERSION > 8
    if ((m_110) != 0.0f)
        V0fc((m_110));
}

#else
    Rezoom(Zoom());
}

inline void IsoGameView::ReleaseView()
{
    IsoSurface *r = m_5c;
    m_60 = 1;
    if (r) {
        if (r != g_00696e98)
            RELEASE(r);
        m_5c = 0;
    }
    Class_004d4f40 *e = m_e8;
    if (e)
        delete e;
    m_e8 = 0;
}
#endif


class IsoViewList {
public:
    IsoGameView *FUN_00565fe0();
    IsoGameView *FUN_00565ff0(IsoGameView *p);
};
struct IsoViewMgr {
    char m_pad[0x1c];
    IsoViewList *m_1c;
};
extern IsoViewMgr *gE_006fa87c;


// AT v26 0x005abe40 ??0IsoDrawList@@QAE@HH@Z
#if VERSION > 8

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005eed70
inline IsoRect *IsoObj_98::Box()
{
    return &m_98;
}
#endif

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005eed80 {
    void f(int *p);
    char pad0[0x38];
    int x;
    int y;
};

// FUNCTION v1522 0x005eed80
void Small_v1522_005eed80::f(int *p)
{
    p[0] = x;
    p[1] = y;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

struct Cell_v902_00494d60 { int m_00, m_04; };
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00494d60 {
    Cell_v902_00494d60 *At(int x, int y) const;
    char m_00[0x38];
    int m_38;
    char m_3c[0x14];
    Cell_v902_00494d60 *m_50;
};
// FUNCTION v902 0x00494d60
Cell_v902_00494d60 *Part_v902_00494d60::At(int x, int y) const
{
    return &m_50[m_38 * y + x];
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
inline Cell_00550e80 *IsoMap::FUN_005517e0(int x, int y) { return &m_4c[y * m_38 + x]; }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00494da0 {
    int *At();
    char m_00[0x4];
    int m_04;
};
// FUNCTION v902 0x00494da0
int *Part_v902_00494da0::At()
{
    return &m_04;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there (FITTED).
// FUNCTION v902 0x00494db0
int Abs_v902_00494db0(int v)
{
    return abs(v);
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

struct Rect_v902_00494dc0 { int m_00, m_04, m_08, m_0c; };
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00494dc0 {
    void Move(Rect_v902_00494dc0 *r) const;
    char m_00[0x34];
    int m_34, m_38;
    char m_3c[8];
    int m_44, m_48;
};
// FUNCTION v902 0x00494dc0
void Part_v902_00494dc0::Move(Rect_v902_00494dc0 *r) const
{
    r->m_00 += m_44 - m_34;
    r->m_08 += m_44 - m_34;
    r->m_04 += m_48 - m_38;
    r->m_0c += m_48 - m_38;
}
#endif


#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005eeda0
inline std::vector<unsigned> &Class_Target80::List()
{
    return m_1c;
}
#endif

// (a getter under the name 323 gives an inline function with these bytes)
class Class_00514ef0 {
public:
    int Get20() const;
    char pad0[0x20];
    int m;
};

// FUNCTION v1522 0x005eedb0
inline int Class_00514ef0::Get20() const
{
    return m;
}

// (two getters under the names other files give inline functions with these bytes: one copy for them all)
class ExitBuildingMessage {
public:
    int GetId() const;
    char m_00[8];
    int m_08;
};
// FUNCTION v1522 0x005eedc0
inline int ExitBuildingMessage::GetId() const
{
    return m_08;
}

class ActionMessage {
public:
    int FUN_005718d0();
    char m_00[0xc];
    int m_0c;
};
// FUNCTION v1522 0x005eedd0
inline int ActionMessage::FUN_005718d0()
{
    return m_0c;
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2

// FUNCTION v1522 0x005eede0
inline void IsoGameView::SetEc()
{
    if (0) ((ExitBuildingMessage *)0)->GetId() + ((ActionMessage *)0)->FUN_005718d0() + ((Class_00514ef0 *)0)->Get20();      // FITTED: the use without a call
    m_ec = 1;
}
#endif
#endif

// FUNCTION 0x00566d90
IsoGameView::IsoGameView(int a, int b, int *c, int d, unsigned e)
    #if VERSION >= V1_0_0_26
    : GameView(a, b, (int)c, d, e), m_f4(100, 50)
#else
    : GameView(a, b, (int)c, d, e), m_f4(-1)
#endif
{
    m_18 = 1;
    m_110 = 0;
    m_64 = 0;
    m_68.top = 0;
    m_68.left = 0;
    m_68.bottom = m_30 - m_28;
    m_68.right = m_2c - m_24;
    m_ac = 0;
#if VERSION > 8
    V104(0x37);
#else
    SetAngle(0x37);
#endif
    V0fc(1.0f);
    m_54 = 0;
    m_58 = 0;
    m_5c = 0;
    m_e8 = 0;
    V0f4();
    m_f0 = 1;
    if (gNX_00656894->V40() == 1) {
        IsoViewport v;
        v.left = m_24;
        v.top = m_28;
        v.w = m_2c - m_24;
        v.h = m_30 - m_28;
#if VERSION <= 8
        v.z0 = 0;
        v.z1 = 0;
        v.fw = (float)v.w;
        v.fh = (float)v.h;
#endif
        v.z2 = 0;
        v.one = 1.0f;
        m_118 = gNX_00656894->V24(&v);
    } else {
        m_118 = 0;
    }
    m_11c = 0;
#if VERSION >= V1_0_0_26
    v26_ed = 0;
#endif
}

#if VERSION > 8 && PROGRAM_OF_9 == 2

#endif
#if VERSION > 8
// FUNCTION v1522 0x005ef940
void Class_Target80::FUN_v1522_005ef940(IsoVec3 &out, int x, int y) const
{
    out.Set((float)x, (float)y, m_4c[y * m_38 + x].m_00 * (1.0f / 65536.0f));
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v902 0x00495b00
inline Point2 HeightGrid::FUN_0054c210(const Point3 &p)
{
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
    Point2 r = { p.x >> 11, p.y >> 11 };
    return r;
}
#endif
inline IsoPoint::IsoPoint()
{
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later, and the place in the text
}

#endif
// FUNCTION 0x00566f90
// FUNCTION v1522 0x005ef990
void IsoGameView::V104(int a)
#if VERSION > 8
{
    m_114.v = a;
    IsoVec3 &d = m_a0;
    d[0] = 0;
    d[1] = cos((m_114 * 3.141592653589793 / 180.0));
    d[2] = sin((m_114 * 3.141592653589793 / 180.0));
    if ((m_110) != 0.0f)
        V0fc((m_110));
}
#else
{
    SetAngle(a);
}
#endif

// FUNCTION 0x00567000
int IsoGameView::V108()
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    return m_114;
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return m_114.v;
#endif
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN; its place in the text is by the order: FITTED)
struct Small_v1522_005f1f90 {
    Small_v1522_005f1f90();
    char pad0[0x3c];
    float m_3c;
    float m_40;
    float m_44;
};

// FUNCTION v1522 0x005f1f90
Small_v1522_005f1f90::Small_v1522_005f1f90()
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) ((IsoGameView *)0)->IsoGameView::V50(0, 0);      // FITTED: the use without a call
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) ((IsoGameView *)0)->IsoGameView::V84(0, 0);      // FITTED: the use without a call
#endif
    m_3c = m_40 = m_44 = 0;
}
#endif

// FUNCTION 0x00567010
void IsoGameView::V0fc(float z)
{
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) IsoGameView::V50(0, 0);      // FITTED: the use without a call
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) IsoGameView::V84(0, 0);      // FITTED: the use without a call
    if (0) { Vec3 p; p[0] = 0; Small_v1522_005d7b90(0, 0, 0); ((HeightGrid *)0)->FUN_0054c210(*(const Point3 *)0); (int)m_114; }      // (the same)
#endif
#endif
#if VERSION > 8
    m_110 = z;
    float s = z * 32.0f;
    m_88 = s;
#else
    IsoPoint c = V8c((m_2c - m_24) / 2 + m_34, (m_30 - m_28) / 2 + m_38);
    float s = z * 32.0f;
    m_88 = s;
    m_110 = z;
#endif
#if VERSION > 8
    double rad = m_114 * 3.141592653589793 / 180.0;
#else
    double rad = IsoRad(m_114);
#endif
    m_8c = (float)(sin(rad) * (double)s);
    m_90 = (float)(cos(rad) * (double)s);
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    m_94 = Fix(32);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    { Fix a; a.v = 32 << 16; m_94 = a; }      // (no copy of the constructor from a whole number)
#endif
#if VERSION > 8
    Fix v_1;
    { Fix r; r.v = FUN_004c8a80(m_114 << 16, 0x3243f); r.v = FUN_004c8a99(r.v, 0xb40000); v_1 = r; }
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    { Fix c = FixSin(v_1); Fix b(m_110); Fix a(32); Fix r; r.v = FUN_004c8a80(a.v, b.v); Fix q; q.v = FUN_004c8a80(r.v, c.v); m_9c = q; }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    { Fix c = FixSin(v_1); Fix b(m_110); Fix a; a.v = 32 << 16; Fix r; r.v = FUN_004c8a80(a.v, b.v); Fix q; q.v = FUN_004c8a80(r.v, c.v); m_9c = q; }
#endif
#else
    m_9c = Fix(32) * Fix(m_110) * FixSin(v_1);
#endif
#else
    m_9c = Fix(32) * Fix(m_110) * FixSin(FixRad(m_114));
#endif
#if VERSION > 8
    Fix v_2;
    { Fix r; r.v = FUN_004c8a80(m_114 << 16, 0x3243f); r.v = FUN_004c8a99(r.v, 0xb40000); v_2 = r; }
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    { Fix c = FixCos(v_2); Fix b(m_110); Fix a(32); Fix r; r.v = FUN_004c8a80(a.v, b.v); Fix q; q.v = FUN_004c8a80(r.v, c.v); m_98 = q; }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    { Fix c = FixCos(v_2); Fix b(m_110); Fix a; a.v = 32 << 16; Fix r; r.v = FUN_004c8a80(a.v, b.v); Fix q; q.v = FUN_004c8a80(r.v, c.v); m_98 = q; }
#endif
#else
    m_98 = Fix(32) * Fix(m_110) * FixCos(v_2);
#endif
#else
    m_98 = Fix(32) * Fix(m_110) * FixCos(FixRad(m_114));
#endif
    m_d8 = m_dc = 0;
    Class_Target80 *t = m_48->m_80;
#if VERSION > 8
    IsoPoint e(t->Cols(), t->Rows());
    e.x <<= 16;
    e.y <<= 16;
    IsoPoint q(e.x >> 11, e.y >> 11);
#else
    IsoPoint e(t->Cols(), t->Rows());
    Class_005537f0 p(Fix(e.x), Fix(e.y), *(const Fix *)&t->Cell(e.x, e.y).m_00);
    IsoPoint q = IsoPoint(p.X(), p.Y());
#endif
    V94((int *)&q);
    m_e0 = q.x;
    m_e4 = q.y;
    V0c();
    V0dc();
#if VERSION > 8
    IsoPoint c = V8c((m_2c - m_24) / 2 + m_34, (m_30 - m_28) / 2 + m_38);
#endif
    V94((int *)&c);
#if VERSION > 8
    V5c(c.x, c.y, 1, false);
#else
    V5c(c.x, c.y, 1);
#endif
}

#if VERSION > 7
// FUNCTION 0x0056a4d0
inline Fix ViewFixRaw(int v)
{
    Fix r;
    r.v = v;
    return Fix(r);
}

// (2018: the program's copy is the one of src/rgs/RGSFractal.cpp)
#if VERSION <= 8
// FUNCTION 0x0056a4e0
#endif
inline int ViewFixIndex(const Fix &p)
{
    int a = FUN_004c8a80(p.v, 0x28be60) >> 16;
    while (a > 0x100)
        a -= 0x100;
    while (a < 0)
        a += 0x100;
    return a;
}
#endif

// FUNCTION 0x00567250
float IsoGameView::V100()
{
    return m_110;
}

// FUNCTION 0x00567260
void IsoGameView::V114(int a)
{
    m_f0 = a;
}

// FUNCTION 0x00567270
int IsoGameView::V118()
{
    return m_f0;
}

// FUNCTION 0x00567280
IsoGameView::~IsoGameView()
{
#if VERSION > 8
    V0f8();
#else
    ReleaseView();
#endif
#if VERSION > 8
    if (m_e8 != 0)
    {
        delete m_e8;
        m_e8 = 0;
    }
#endif
    if (m_118 != 0)
        gNX_00656894->V2c(m_118);
    m_118 = 0;
    if (m_11c != 0)
        DELETE(m_11c);
    m_11c = 0;
}

// FUNCTION 0x00567350
void IsoGameView::V04()
{
    V0d0();
}

#if VERSION > 8
// FUNCTION 0x00567a80
void IsoGameView::V84(int *p, int *q)
{
    IsoPoint r;
    r.x = (int)(*p / m_110);
    *p = r.x;
    r.y = (int)((*q << 5) / m_8c);
    *q = r.y;
}
#endif

#if VERSION > 7
// FUNCTION 0x00567360
void IsoGameView::V50(int a, Class_004d4f40 *b)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
    V28();
    if (V0c0((IsoSurface *)a) && b)
        b->FUN_004d5470(&m_24, gG_00698d88);
    V10c();
    V0e4();
    if (COUNT(m_4c, gG_00698d88)) {
#if VERSION >= V1_0_0_26
        if (!v26_ed)
#endif
        V0c4();
        // Not enough room for them: the whole view at once.
#if VERSION > 8
        if (COUNT(b, gG_00698d88) + COUNT(m_4c, gG_00698d88) >= b->m_v1512_10 - 2) {
#else
        if (COUNT(b, gG_00698d88) + COUNT(m_4c, gG_00698d88) >= b->m_v1512_10 - 2) {
#endif
            b->FUN_004d5470(&m_24, gG_00698d88);
            b = 0;
        }
        FUN_004d6320();
        for (int i = 0; i < COUNT(m_4c, gG_00698d88); i++) {
            m_4c->FUN_004d52e0(i, gG_00698d88);
            V48((IsoSurface *)a, (IsoRect *)gE_00656e08);
            if (b)
                b->FUN_004d5470(gE_00656e08, gG_00698d88);
        }
        EMPTY(m_4c, gG_00698d88);
        FUN_004d6370();
    }
    m_ec = 0;
#endif
}
#else
// FUNCTION 0x00567360
void IsoGameView::V50(int a, Class_004d4f40 *b)
{
    V28();
    if (V0c0((IsoSurface *)a) && b)
        b->FUN_004d5470(&m_24, gG_00698d88);
    V10c();
    V0e4();
    if (COUNT(m_4c, gG_00698d88)) {
#if VERSION >= V1_0_0_26
        if (!v26_ed)
#endif
        V0c4();
        FUN_004d6320();
        for (int i = 0; i < COUNT(m_4c, gG_00698d88); i++) {
            m_4c->FUN_004d52e0(i, gG_00698d88);
            V48((IsoSurface *)a, (IsoRect *)gE_00656e08);
            if (b)
                b->FUN_004d5470(gE_00656e08, gG_00698d88);
        }
        EMPTY(m_4c, gG_00698d88);
        FUN_004d6370();
    }
    m_ec = 0;
}
#endif

// FUNCTION 0x00567450
void IsoGameView::V0c()
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
    if (V12())
        V18(0, gG_00698d88);
#endif
}

// FUNCTION 0x00567470
void IsoGameView::V4(void *p)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) ((ExitBuildingMessage *)0)->GetId() + ((ActionMessage *)0)->FUN_005718d0();      // FITTED: the use without a call
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
    if (V12())
        m_4c->FUN_004d5470(p, gG_00698d88);
#endif
}

// FUNCTION 0x005674a0
void IsoGameView::V18(IsoRect *a, int idx)
{
    if (V12()) {
        IsoRect view;
        view.right = (m_2c - m_24) + m_34;
        view.left = m_34;
        view.top = m_38;
        view.bottom = (m_30 - m_28) + m_38;
        if (a == 0)
            a = &view;
        IsoRect r = *a;
        if (FUN_004cedd0(&r, &view)) {
            m_4c->FUN_004d52a0(m_34, m_38);
            m_4c->FUN_004d5470(&r, idx);
            m_4c->FUN_004d52a0(0, 0);
        }
    }
}

// FUNCTION 0x00567550
void IsoGameView::V08(Class_004d4f40 *p)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
    if (V12()) {
        int n = COUNT(p, gG_00698d88);
        while (n != 0) {
            n--;
#if VERSION > 8
            IsoRect r;
            p->FUN_v1522_00454ff0(n, gG_00698d88, (Rect_004d6080 *)&r);
#else
            IsoRect r = p->m_3c[gG_00698d88][n];
#endif
            if (FUN_004cedd0(&r, (IsoRect *)&m_24)) {
#if VERSION > 8 && PROGRAM_OF_9 != 2
                SetEc();
#else
                m_ec = 1;
#endif
                break;
            }
        }
        m_4c->FUN_004d5fc0(p, gG_00698d88, gG_00698d88);
    }
#endif
}

// FUNCTION 0x005675f0
void IsoGameView::V0bc(IsoObj_98 *o, IsoRect *out)
{
#if VERSION > 8 && PROGRAM_OF_9 != 2
    *out = *o->Box();
#else
    *out = o->m_98;
#endif
    if (m_110 != 1.0) {
        if (m_110 == 0.5) {
            out->left = (out->left >> 1) - 1;
            out->top = (out->top >> 1) - 1;
            out->right = (out->right >> 1) + 1;
            out->bottom = (out->bottom >> 1) + 1;
        } else {
            out->left = (int)(out->left * m_110);
            out->top = (int)(out->top * m_110);
            out->right = (int)(out->right * m_110);
            out->bottom = (int)(out->bottom * m_110);
        }
    }
}

// FUNCTION 0x005676b0
void IsoGameView::V20(IsoObj_98 *o, int idx)
{
#if VERSION > 8 && PROGRAM_OF_9 != 2
    IsoRect r = *o->Box();
#else
    IsoRect r = o->m_98;
#endif
#if VERSION > 8
    if (m_110 == 1.0) {
        V18(&r, idx);
        return;
    }
#endif
#if VERSION > 8
    {
#else
    if (m_110 != 1.0) {
#endif
        if (m_110 == 0.5) {
            r.left >>= 1;
            r.top >>= 1;
            r.left--;
            r.top--;
            r.right >>= 1;
            r.bottom >>= 1;
            r.right++;
            r.bottom++;
#if VERSION > 8
            V18(&r, idx);
            return;
#endif
        } else {
            r.left = (int)(r.left * m_110);
            r.top = (int)(r.top * m_110);
            r.right = (int)(r.right * m_110);
            r.bottom = (int)(r.bottom * m_110);
        }
    }
    V18(&r, idx);
}

// FUNCTION 0x00567790
void IsoGameView::V9(IsoObj_28 *o, int idx)
{
#if VERSION > 8
    IsoRect r = ((IsoObj_98 *)o)->m_28r();
#else
    IsoRect r = o->m_28;
#endif
    if (m_110 == 0.5) {
        r.left = (r.left >> 1) - 1;
        r.top = (r.top >> 1) - 1;
        r.right = (r.right >> 1) + 1;
        r.bottom = (r.bottom >> 1) + 1;
    } else if (m_110 != 1.0) {
        r.left = (int)(r.left * m_110);
        r.top = (int)(r.top * m_110);
        r.right = (int)(r.right * m_110);
        r.bottom = (int)(r.bottom * m_110);
    }
    V18(&r, idx);
}

// FUNCTION 0x00567870
void IsoGameView::V44(int a, int b, int c)
{
}

// FUNCTION 0x00567880
void IsoGameView::V1c(IsoRect *a, int b)
{
    if (V12())
        V0e0(a, b);
}

// FUNCTION 0x005678b0
char IsoGameView::V90(int a, int b, int *out)
{
#if VERSION > 8
    if (0) IsoGameView::V9c(0, 0);      // FITTED: the use without a call
#endif
    IsoPoint in, r;
    in.x = m_34 - m_24 + a;
    in.y = m_38 - m_28 + b;
    Class_Target80 *t = m_48->m_80;
    if (t->FUN_00591220((int *)&r, (int *)&in, 0, &m_88)) {
        *(IsoPoint *)out = IsoPoint((r.x << 16) >> 11, (r.y << 16) >> 11);
        return 1;
    }
    return 0;
}

// FUNCTION 0x00567930
IsoPoint IsoGameView::V9c(int a, int b)
{
#if VERSION > 8
    IsoPoint r;
    r.x = (int)(a * m_110);
    r.y = (int)((b * (1.0f / 32.0f)) * m_8c);
    return r;
#else
    return IsoPoint((int)(a * m_110), (int)((b * (1.0f / 32.0f)) * m_8c));
#endif
}

// FUNCTION 0x00567970
void IsoGameView::V94(int *p)
{
    p[0] = (int)(p[0] * m_110);
    p[1] = (int)((p[1] * (1.0f / 32.0f)) * m_8c);
}

// FUNCTION 0x005679b0
void IsoGameView::V98(int *p)
{
    p[0] = (int)(p[0] * m_110);
    p[1] = (int)((p[1] * (1.0f / 32.0f)) * m_8c);
    p[2] = (int)(p[2] * m_110);
    p[3] = (int)((p[3] * (1.0f / 32.0f)) * m_8c);
}

// FUNCTION 0x00567a10
void IsoGameView::Va0(float *in, float *out)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    out[0] = m_88 * in[0];
    out[1] = m_8c * in[1] - m_90 * in[2];
}

// FUNCTION 0x00567a40
IsoPoint IsoGameView::V8c(int a, int b)
{
#if VERSION > 8
    IsoPoint r;
    r.x = (int)(a / m_110);
    r.y = (int)((b << 5) / m_8c);
    return r;
#else
    return IsoPoint((int)(a / m_110), (int)((b << 5) / m_8c));
#endif
}

#if VERSION <= 8
// FUNCTION 0x00567a80
void IsoGameView::V84(int *p, int *q)
{
    *p = (int)(*p / m_110);
    *q = (int)((*q << 5) / m_8c);
}
#endif

// FUNCTION 0x00567ac0
void IsoGameView::V88(int *p)
{
#if VERSION > 8
    p[0] = (int)(p[0] / m_110);
    p[1] = (int)(float)((p[1] << 5) / m_8c);
    p[2] = (int)(p[2] / m_110);
    p[3] = (int)(float)((p[3] << 5) / m_8c);
#else
    p[0] = (int)(p[0] / m_110);
    p[1] = (int)((p[1] << 5) / m_8c);
    p[2] = (int)(p[2] / m_110);
    p[3] = (int)((p[3] << 5) / m_8c);
#endif
}

// FUNCTION 0x00567b30
#if VERSION > 8
void IsoGameView::V64(float *p, int c, bool now)
#else
void IsoGameView::V64(float *p, int c)
#endif
{
    if (m_48) {
#if VERSION > 8
        IsoFloat2 q;
        IsoGameView::Va0(p, &q.x);
#else
        IsoFloat2 q = Project(*(IsoFloat3 *)p);
#endif
#if VERSION > 8
        V5c((int)q.x, (int)q.y, c, now);
#else
        V5c((int)q.x, (int)q.y, c);
#endif
    }
}

// FUNCTION 0x00567b80
#if VERSION > 8
void IsoGameView::V5c(int x, int y, int mode, bool now)     // now: go there at once, not in steps
#else
void IsoGameView::V5c(int x, int y, int mode)
#endif
{
    if (m_48 != 0) {
        switch (mode) {
        case 1:
#if VERSION > 8
            x += -((m_2c - m_24) / 2);
#else
            x += -(Width() / 2);
#endif
#if VERSION > 8
            y += -((m_30 - m_28) / 2);
#else
            y += -(Height() / 2);
#endif
            break;
        }
#if VERSION > 8
        int h = m_30 - m_28;
#else
        int h = Height();
#endif
#if VERSION > 8
        int w = m_2c - m_24;
#else
        int w = Width();
#endif
        if (y < 0)
            y = 0;
        else if (y + h > m_e4)
            y = m_e4 - h;
        if (x < 0)
            x = 0;
        else if (x + w > m_e0)
            x = m_e0 - w;
        if (m_34 != x || m_38 != y) {
#if VERSION > 8
            if (m_60 == 0 && !now && abs(x - m_34) < w / 2 && abs(y - m_38) < h / 2) {
#else
            if (m_60 == 0 && abs(x - m_34) < w / 2 && abs(y - m_38) < h / 2) {
#endif
#if VERSION > 8
                m_54 = x - m_34;
                m_58 = y - m_38;
#else
                m_58 = y - m_38;
                m_54 = x - m_34;
#endif
                return;
            }
            V26(x, y);
            m_58 = m_54 = 0;
            V0dc();
            V0c();
            V41();
        }
    }
}

// FUNCTION 0x00567cb0
char IsoGameView::V0b0(int x, int y, IsoRect *out)
{
#if VERSION > 8
    IsoVec3 p;
    IsoFloat2 q;
#endif
    Class_Target80 *t = m_48->m_80;
    if (x < 0 || y < 0 || x >= t->m_30 || y >= t->m_34)
        return 0;
    IsoPoint pts[4];
    pts[0].x = x;
    pts[0].y = y;
    pts[1].x = x + 1;
    pts[1].y = y;
    pts[2].x = x;
    pts[2].y = y + 1;
    pts[3].x = x + 1;
    pts[3].y = y + 1;
    int xs[4];
    int ys[4];
    for (int i = 0; i < 4; i++) {
#if VERSION > 8
        (t->Vertex)(p, *(const Point_00550e80 *)&pts[i]);
        IsoFloat2 q;
        float *m = &m_88;
        float px = p.X(), py = p.Y(), pz = p.Z();
        q.x = m[0] * px;
        q.y = m[1] * py - m[2] * pz;
#else
        IsoVec3 p((float)pts[i].x, (float)pts[i].y, t->Cell(pts[i].x, pts[i].y).m_00 * (1.0f / 65536.0f));
        IsoFloat2 q = Project(p);
#endif
        xs[i] = (int)q.x;
        ys[i] = (int)q.y;
    }
    IsoRect b;
    b.left = b.right = xs[0];
    b.top = b.bottom = ys[0];
    for (int j = 1; j < 4; j++) {
        if (b.left >= xs[j])
            b.left = xs[j];
        if (b.right < xs[j])
            b.right = xs[j];
        if (b.top >= ys[j])
            b.top = ys[j];
        if (b.bottom < ys[j])
            b.bottom = ys[j];
    }
    b.right++;
    b.bottom++;
    *out = b;
    return 1;
}

// FUNCTION 0x00567e00
bool IsoGameView::V0b8(IsoRect *r, IsoRect *out)
{
    int count = 0;
    Class_Target80 *t = m_48->m_80;
    IsoRect b;
    for (int y = r->top; y >= 0 && y <= r->bottom && y <= t->m_34; y++) {
        for (int x = r->left; x >= 0 && x <= r->right && y <= t->m_30; x++) {
            IsoFloat3 p;
            p.x = (float)x;
            p.y = (float)y;
            p.z = t->m_4c[t->m_38 * y + x].m_00 * (1.0f / 65536.0f);
#if VERSION > 8
            IsoFloat2 q;
            IsoGameView::Va0(&p.x, &q.x);
#else
            IsoFloat2 q = Project(p);
#endif
            if (count++ == 0) {
                b.right = b.left = (int)q.x;
                b.top = (int)q.y;
            } else {
                int sx = (int)q.x;
                int sy = (int)q.y;
                if (b.left >= sx)
                    b.left = sx;
                if (b.right < sx)
                    b.right = sx;
                if (b.top >= sy)
                    b.top = sy;
                if (b.bottom < sy)
                    b.bottom = sy;
            }
        }
    }
    b.right++;
    b.bottom++;
    *out = b;
    return count != 0;
}

// FUNCTION 0x00567f70
char IsoGameView::V0b4(int x, int y, IsoRect *out)
{
    IsoVec3 p;
    Class_Target80 *t = m_48->m_80;
    IsoRect b;
    b.top = b.left = 50000;
    b.bottom = b.right = -50000;
    IsoPoint c(x - 1, y - 1);
    if (c.y >= 0 && c.y <= t->Rows()) {
#if VERSION > 8         // (the program has no copy of the helper)
        bool is1;
        is1 = c.x >= 0 && c.x <= t->m_30;
        if (is1) {
#else
        if (t->HasCol(c.x)) {
#endif
            t->Vertex(c.x, c.y, p);
            IsoFloat2 q;
            q.x = m_88 * p.X();
            q.y = m_8c * p.Y() - m_90 * p.Z();
#if VERSION > 8
            int sx = (int)q.x;
#else
            int sx = q.X();
#endif
#if VERSION > 8
            int sy = (int)q.y;
#else
            int sy = q.Y();
#endif
#if VERSION > 8
            if (b.left >= sx) b.left = sx; if (b.right < sx) b.right = sx; if (b.top >= sy) b.top = sy; if (b.bottom < sy) b.bottom = sy;
#else
            b.Include(sx, sy);
#endif
        }
        c.x++;
#if VERSION > 8         // (the program has no copy of the helper)
        bool is2;
        is2 = c.x >= 0 && c.x <= t->m_30;
        if (is2) {
#else
        if (t->HasCol(c.x)) {
#endif
            t->Vertex(c.x, c.y, p);
            IsoFloat2 q;
            q.x = m_88 * p.X();
            q.y = m_8c * p.Y() - m_90 * p.Z();
#if VERSION > 8
            int sx = (int)q.x;
#else
            int sx = q.X();
#endif
#if VERSION > 8
            int sy = (int)q.y;
#else
            int sy = q.Y();
#endif
#if VERSION > 8
            if (b.left >= sx) b.left = sx; if (b.right < sx) b.right = sx; if (b.top >= sy) b.top = sy; if (b.bottom < sy) b.bottom = sy;
#else
            b.Include(sx, sy);
#endif
        }
        c.x++;
#if VERSION > 8         // (the program has no copy of the helper)
        bool is3;
        is3 = c.x >= 0 && c.x <= t->m_30;
        if (is3) {
#else
        if (t->HasCol(c.x)) {
#endif
            t->Vertex(c.x, c.y, p);
            IsoFloat2 q;
            q.x = m_88 * p.X();
            q.y = m_8c * p.Y() - m_90 * p.Z();
#if VERSION > 8
            int sx = (int)q.x;
#else
            int sx = q.X();
#endif
#if VERSION > 8
            int sy = (int)q.y;
#else
            int sy = q.Y();
#endif
#if VERSION > 8
            if (b.left >= sx) b.left = sx; if (b.right < sx) b.right = sx; if (b.top >= sy) b.top = sy; if (b.bottom < sy) b.bottom = sy;
#else
            b.Include(sx, sy);
#endif
        }
        c.x -= 2;
    }
    c.y++;
    if (c.y >= 0 && c.y <= t->Rows()) {
#if VERSION > 8         // (the program has no copy of the helper)
        bool is4;
        is4 = c.x >= 0 && c.x <= t->m_30;
        if (is4) {
#else
        if (t->HasCol(c.x)) {
#endif
            t->Vertex(c.x, c.y, p);
            IsoFloat2 q;
            q.x = m_88 * p.X();
            q.y = m_8c * p.Y() - m_90 * p.Z();
#if VERSION > 8
            int sx = (int)q.x;
#else
            int sx = q.X();
#endif
#if VERSION > 8
            int sy = (int)q.y;
#else
            int sy = q.Y();
#endif
#if VERSION > 8
            if (b.left >= sx) b.left = sx; if (b.right < sx) b.right = sx; if (b.top >= sy) b.top = sy; if (b.bottom < sy) b.bottom = sy;
#else
            b.Include(sx, sy);
#endif
        }
        c.x++;
#if VERSION > 8         // (the program has no copy of the helper)
        bool is5;
        is5 = c.x >= 0 && c.x <= t->m_30;
        if (is5) {
#else
        if (t->HasCol(c.x)) {
#endif
            t->Vertex(c.x, c.y, p);
            IsoFloat2 q;
            q.x = m_88 * p.X();
            q.y = m_8c * p.Y() - m_90 * p.Z();
#if VERSION > 8
            int sx = (int)q.x;
#else
            int sx = q.X();
#endif
#if VERSION > 8
            int sy = (int)q.y;
#else
            int sy = q.Y();
#endif
#if VERSION > 8
            if (b.left >= sx) b.left = sx; if (b.right < sx) b.right = sx; if (b.top >= sy) b.top = sy; if (b.bottom < sy) b.bottom = sy;
#else
            b.Include(sx, sy);
#endif
        }
        c.x++;
#if VERSION > 8         // (the program has no copy of the helper)
        bool is6;
        is6 = c.x >= 0 && c.x <= t->m_30;
        if (is6) {
#else
        if (t->HasCol(c.x)) {
#endif
            t->Vertex(c.x, c.y, p);
            IsoFloat2 q;
            q.x = m_88 * p.X();
            q.y = m_8c * p.Y() - m_90 * p.Z();
#if VERSION > 8
            int sx = (int)q.x;
#else
            int sx = q.X();
#endif
#if VERSION > 8
            int sy = (int)q.y;
#else
            int sy = q.Y();
#endif
#if VERSION > 8
            if (b.left >= sx) b.left = sx; if (b.right < sx) b.right = sx; if (b.top >= sy) b.top = sy; if (b.bottom < sy) b.bottom = sy;
#else
            b.Include(sx, sy);
#endif
        }
        c.x -= 2;
    }
    c.y++;
    if (c.y >= 0 && c.y <= t->Rows()) {
#if VERSION > 8         // (the program has no copy of the helper)
        bool is7;
        is7 = c.x >= 0 && c.x <= t->m_30;
        if (is7) {
#else
        if (t->HasCol(c.x)) {
#endif
            t->Vertex(c.x, c.y, p);
            IsoFloat2 q;
            q.x = m_88 * p.X();
            q.y = m_8c * p.Y() - m_90 * p.Z();
#if VERSION > 8
            int sx = (int)q.x;
#else
            int sx = q.X();
#endif
#if VERSION > 8
            int sy = (int)q.y;
#else
            int sy = q.Y();
#endif
#if VERSION > 8
            if (b.left >= sx) b.left = sx; if (b.right < sx) b.right = sx; if (b.top >= sy) b.top = sy; if (b.bottom < sy) b.bottom = sy;
#else
            b.Include(sx, sy);
#endif
        }
        c.x++;
#if VERSION > 8         // (the program has no copy of the helper)
        bool is8;
        is8 = c.x >= 0 && c.x <= t->m_30;
        if (is8) {
#else
        if (t->HasCol(c.x)) {
#endif
            t->Vertex(c.x, c.y, p);
            IsoFloat2 q;
            q.x = m_88 * p.X();
            q.y = m_8c * p.Y() - m_90 * p.Z();
#if VERSION > 8
            int sx = (int)q.x;
#else
            int sx = q.X();
#endif
#if VERSION > 8
            int sy = (int)q.y;
#else
            int sy = q.Y();
#endif
#if VERSION > 8
            if (b.left >= sx) b.left = sx; if (b.right < sx) b.right = sx; if (b.top >= sy) b.top = sy; if (b.bottom < sy) b.bottom = sy;
#else
            b.Include(sx, sy);
#endif
        }
        c.x++;
#if VERSION > 8         // (the program has no copy of the helper)
        bool is9;
        is9 = c.x >= 0 && c.x <= t->m_30;
        if (is9) {
#else
        if (t->HasCol(c.x)) {
#endif
            t->Vertex(c.x, c.y, p);
            IsoFloat2 q;
            q.x = m_88 * p.X();
            q.y = m_8c * p.Y() - m_90 * p.Z();
#if VERSION > 8
            int sx = (int)q.x;
#else
            int sx = q.X();
#endif
#if VERSION > 8
            int sy = (int)q.y;
#else
            int sy = q.Y();
#endif
#if VERSION > 8
            if (b.left >= sx) b.left = sx; if (b.right < sx) b.right = sx; if (b.top >= sy) b.top = sy; if (b.bottom < sy) b.bottom = sy;
#else
            b.Include(sx, sy);
#endif
        }
        c.x -= 2;
    }
    b.right++;
    b.bottom++;
    *out = b;
    return 1;
}

#if VERSION > 8         // in line here
#define Project_v1522(o, v, a, b, c) { float c_ = c, b_ = b, a_ = a; (o).x = (v).x * a_; (o).y = (v).y * b_ - (v).z * c_; }
#endif
// FUNCTION 0x005685f0
void IsoGameView::V0e8(int *aux, IsoRect *w, IsoRect *r)
{
    IsoRect *q = (IsoRect *)aux;
    IsoPoint *off = (IsoPoint *)w;
    unsigned mask = m_f0;
    Class_Target48 *tgt = m_48;
    Class_Target80 *t = tgt->m_80;
    int rows = t->m_34;
    int cols = t->m_30;
    float oy = (float)off->y;
    float ox = (float)off->x;
    if (q->right >= cols - 1)
        q->right = cols - 1;
    if (q->bottom >= rows - 1)
        q->bottom = rows - 1;
    gNX_00656894->V04(r);
    gNX_00656894->V28(m_118);
    IsoTexVert a, b, c, d;
    a.u = 0;
    a.v = 0;
    a.z = 0;
    a.w = 0.4f;
    b.u = 1.0f;
    b.v = 0;
    b.z = 0;
    b.w = 0.4f;
    d.u = 0;
    d.v = 1.0f;
    d.z = 0;
    d.w = 0.4f;
    c.u = 1.0f;
    c.v = 1.0f;
    c.z = 0;
    c.w = 0.4f;
    IsoCellPos c0;
    c0.y = q->top;
    int ny = q->bottom - c0.y + 1;
    while (ny--) {
        c0.x = q->left;
        int nx = q->right - c0.x + 1;
        while (nx--) {
            float base;
#if VERSION > 8
            int n = (&t->m_48[(c0.y) * t->m_30 + (c0.x)])->m_08 & 0xff;
#else
            int n = t->KeyAt(c0.x, c0.y).m_08 & 0xff;
#endif
            if (n != 0)
                base = n * (1.0f / 255.0f);
            else
                base = tgt->m_6c;
            int hidden = 0;
            IsoCellPos p = c0;
            IsoVec3 e;
            IsoFloat2 f;
            {
#if VERSION > 8
                e.Set((float)p.x, (float)p.y, t->m_4c[p.y * t->m_38 + p.x].m_00 * (1.0f / 65536.0f));
                Project_v1522(f, e, m_88, m_8c, m_90);
#else
                t->Vertex(p.x, p.y, e);
                f.x = m_88 * e.X();
                f.y = m_8c * e.Y() - m_90 * e.Z();
#endif
                a.x = f.x - ox;
                a.y = f.y - oy;
                IsoCell &k = t->Cell(p.x, p.y);
                if ((mask & 0x80000000) == 0 && (mask & k.m_04) == 0) {
                    a.light = 0.001f;
                    hidden |= 1;
                } else {
#if VERSION > 8
                    float own = k.m_14 * (1.0f / 255.0f);
                    a.light = own + base;
#else
                    a.light = k.m_14 * (1.0f / 255.0f) + base;
#endif
                }
            }
            p.x++;
            {
#if VERSION > 8
                e.Set((float)p.x, (float)p.y, t->m_4c[p.y * t->m_38 + p.x].m_00 * (1.0f / 65536.0f));
                Project_v1522(f, e, m_88, m_8c, m_90);
#else
                t->Vertex(p.x, p.y, e);
                f.x = m_88 * e.X();
                f.y = m_8c * e.Y() - m_90 * e.Z();
#endif
                b.x = f.x - ox;
                b.y = f.y - oy;
                IsoCell &k = t->Cell(p.x, p.y);
                if ((mask & 0x80000000) == 0 && (mask & k.m_04) == 0) {
                    b.light = 0.001f;
                    hidden |= 2;
                } else {
#if VERSION > 8
                    float own = k.m_14 * (1.0f / 255.0f);
                    b.light = own + base;
#else
                    b.light = k.m_14 * (1.0f / 255.0f) + base;
#endif
                }
            }
            p.y++;
            {
#if VERSION > 8
                e.Set((float)p.x, (float)p.y, t->m_4c[p.y * t->m_38 + p.x].m_00 * (1.0f / 65536.0f));
                Project_v1522(f, e, m_88, m_8c, m_90);
#else
                t->Vertex(p.x, p.y, e);
                f.x = m_88 * e.X();
                f.y = m_8c * e.Y() - m_90 * e.Z();
#endif
                c.x = f.x - ox;
                c.y = f.y - oy;
                IsoCell &k = t->Cell(p.x, p.y);
                if ((mask & 0x80000000) == 0 && (mask & k.m_04) == 0) {
                    c.light = 0.001f;
                    hidden |= 4;
                } else {
#if VERSION > 8
                    float own = k.m_14 * (1.0f / 255.0f);
                    c.light = own + base;
#else
                    c.light = k.m_14 * (1.0f / 255.0f) + base;
#endif
                }
            }
            p.x--;
            {
#if VERSION > 8
                e.Set((float)p.x, (float)p.y, t->m_4c[p.y * t->m_38 + p.x].m_00 * (1.0f / 65536.0f));
                Project_v1522(f, e, m_88, m_8c, m_90);
#else
                t->Vertex(p.x, p.y, e);
                f.x = m_88 * e.X();
                f.y = m_8c * e.Y() - m_90 * e.Z();
#endif
                d.x = f.x - ox;
                d.y = f.y - oy;
                IsoCell &k = t->Cell(p.x, p.y);
                if ((mask & 0x80000000) == 0 && (mask & k.m_04) == 0) {
                    d.light = 0.001f;
                    hidden |= 8;
                } else {
#if VERSION > 8
                    float own = k.m_14 * (1.0f / 255.0f);
                    d.light = own + base;
#else
                    d.light = k.m_14 * (1.0f / 255.0f) + base;
#endif
                }
            }
            IsoTri t1, t2;
#if VERSION > 8
            t1.tex = t->m_04.FUN_0056ce30(CELLKEY(*((Key_0056c990 *)Through((class Class_Stream_004c0dc0 *)&t->m_48[(c0.y) * t->m_30 + (c0.x)]))));
#else
            t1.tex = t->m_04.FUN_0056ce30(CELLKEY(t->KeyAt(c0.x, c0.y)));
#endif
            if (t1.tex != 0) {
                t1.type = 3;
                t2.type = 3;
                t2.tex = t1.tex;
            } else {
                t1.type = t2.type = 0;
                t1.m_18 = t2.m_18 = 0;
            }
            if (((c0.x ^ c0.y) & 1) == 0) {
                t1.v[0] = &a;
                t1.v[1] = &b;
                t1.v[2] = &c;
                if ((hidden & 7) == 7) {
                    t1.type = 0;
                    t1.m_18 = 0;
                }
                t2.v[0] = &a;
                t2.v[1] = &c;
                t2.v[2] = &d;
                if ((hidden & 0xd) == 0xd) {
                    t2.type = 0;
                    t2.m_18 = 0;
                }
            } else {
                t1.v[0] = &a;
                t1.v[1] = &b;
                t1.v[2] = &d;
                if ((hidden & 0xb) == 0xb) {
                    t1.type = 0;
                    t1.m_18 = 0;
                }
                t2.v[0] = &b;
                t2.v[1] = &c;
                t2.v[2] = &d;
                if ((hidden & 0xe) == 0xe) {
                    t2.type = 0;
                    t2.m_18 = 0;
                }
            }
            gNX_00656894->V14(&t1);
            gNX_00656894->V14(&t2);
            c0.x++;
        }
        c0.y++;
    }
}

// FUNCTION 0x00568c50
void *IsoGameView::V0ac()
{
    return &m_f4;
}

// FUNCTION 0x00568c60
void IsoGameView::V0ec(int surf, IsoRect *r, int *off, int e)
{
#if VERSION > 8
    unsigned mask = m_f0;
    Class_Target80 *t = m_48->m_80;
    int cols = t->m_30;
    int rows = t->m_34;
    float oy = (float)off[1];
    int ox = off[0];
#else
    unsigned mask = m_f0;
    int rows = m_48->m_80->m_34;
    int cols = m_48->m_80->m_30;
    Class_Target80 *t = m_48->m_80;
    float oy = (float)off[1];
    int ox = off[0];
#endif
    if (r->right >= cols - 1)
        r->right = cols - 1;
    if (r->bottom >= rows - 1)
        r->bottom = rows - 1;
    FUN_004d9140(surf);
    int color = FUN_004d6ad0(surf, 0);
#if VERSION > 8
    IsoCellPos c;
#else
    IsoPoint c;
#endif
    c.y = r->top;
    int ny = r->bottom - c.y + 1;
    while (ny--) {
        c.x = r->left;
        int nx = r->right - c.x + 1;
        while (nx--) {
            if ((mask & 0x80000000) == 0 && (t->Cell(c.x, c.y).m_04 & mask) == 0) {
#if VERSION > 8
                IsoCellPos p;
#else
                IsoPoint p;
#endif
                p = c;
                IsoVec3 e;
                e.x = (float)p.x;
                e.y = (float)p.y;
                e.z = 0;
#if VERSION > 8
                IsoCellPos a = p;
#else
                IsoPoint a = p;
#endif
                a.x <<= 5;
                a.x -= ox;
#if VERSION > 8
                IsoFloat2 q;
                q.y = m_8c * e.y - m_90 * e.z;
                a.y = (int)(q.y - oy);
#else
                a.y = (int)(e.y * m_8c - e.z * m_90 - oy);
#endif
                p.x++;
                p.y++;
#if VERSION > 8
                e.y = (float)p.y;
#else
                e = IsoVec3((float)p.x, (float)p.y, 0);
#endif
#if VERSION > 8
                IsoFloat2 v_3;
                { IsoFloat2 o; o.x = m_88 * e.x; o.y = m_8c * e.y - m_90 * e.z; v_3 = o; }
                q = v_3;
                FUN_004d19c0(a.x, a.y, a.x + 32, (int)(q.y - oy), color);
#else
                FUN_004d19c0(a.x, a.y, a.x + 32, (int)(e.y * m_8c - e.z * m_90 - oy), color);
#endif
            }
            c.x++;
        }
        c.y++;
    }
    FUN_004d9180();
}

#if VERSION > 7
// FUNCTION 0x00568de0
void IsoGameView::V48(IsoSurface *s, IsoRect *r)
{
    Class_Target48 *tgt = m_48;
    IsoRect q = *r;
    if (V12() && FUN_004cedd0(&q, &View())) {
        IsoRect clip = q;
        FUN_004d6320();
        FUN_004d6470(&clip);
        IsoRect old;
        s->SwapClipRect(&clip, &old);
        IsoRect w = q;
        MOVE_RECT(w, m_34, m_38);
        MOVE_RECT(w, -m_24, -m_28);
        int aux[4];
        IsoRect v;
        IsoRect z;
        if (m_5c) {
            z = View();
            MOVE_RECT(z, -z.left, -z.top);
            m_5c->V24(s, &z, &View(), 0, (IsoRect *)gE_00656e08, 0);
        } else {
            gNX_00656894->V0c();
            Class_Target80 *t = tgt->m_80;
            t->FUN_00591020(aux, &w, &m_88);
            t->FUN_00591100(aux, &w, &m_88);
            v.left = m_34;
            v.top = m_38;
            v.right = s->Width() + v.left;
            v.bottom = s->Height() + v.top;
            MOVE_RECT(v, -m_24, -m_28);
            V0e8(aux, &v, &q);
            gNX_00656894->V10();
        }
        IsoRect all;
        all.left = m_34 - m_24;
        all.top = m_38 - m_28;
        all.right = (m_2c - m_24) + all.left;
        all.bottom = (m_30 - m_28) + all.top;
#if VERSION > 8
        m_68 = clip;
        m_78 = all;
        m_64 = s;
#else
        m_64 = s;
        m_68 = clip;
        m_78 = all;
#endif
        if (m_20 & 8) {
            m_ac = (int)V11c();
            FUN_005fa8c0((IsoSurface *)m_ac, &clip);
        }
        V0c8((IsoExcl *)tgt, (int)s, &w);
        tgt->m_80->FUN_00591020(aux, &w, &m_88);
        v.left = m_34;
        v.top = m_38;
        v.right = s->Width() + v.left;
        v.bottom = s->Height() + v.top;
#if VERSION > 8
        { int dx = -m_24, dy = -m_28; v.left += dx; v.right += dx; v.top += dy; v.bottom += dy; }
#else
        MOVE_RECT(v, -m_24, -m_28);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        if (m_04 && m_04->m_10)
            m_04->m_10(tgt, this, s);
#endif
        s->SetClipRect((int *)&old);
        FUN_004d6370();
    }
}
#else
// FUNCTION 0x00568de0
void IsoGameView::V48(IsoSurface *s, IsoRect *r)
{
    Class_Target48 *tgt = m_48;
    IsoRect q = *r;
    if (V12() && FUN_004cedd0(&q, &View())) {
        IsoRect clip = q;
        FUN_004d6320();
        FUN_004d6470(&clip);
        IsoRect old = s->m_40;
        s->V4c(&clip);
        IsoRect w = q;
        MOVE_RECT(w, m_34, m_38);
        MOVE_RECT(w, -m_24, -m_28);
        int aux[4];
        IsoRect v;
        IsoRect z;
        if (m_5c) {
            z = View();
            MOVE_RECT(z, -z.left, -z.top);
            m_5c->V60(s, &z, &View(), 0, gE_00656e08, 0);
        } else {
            gNX_00656894->V0c();
            Class_Target80 *t = tgt->m_80;
            t->FUN_00591020(aux, &w, &m_88);
            t->FUN_00591100(aux, &w, &m_88);
            v.left = m_34;
            v.top = m_38;
            v.right = s->V14() + v.left;
            v.bottom = s->V1c() + v.top;
            MOVE_RECT(v, -m_24, -m_28);
            V0e8(aux, &v, &q);
            gNX_00656894->V10();
        }
        IsoRect all;
        all.left = m_34 - m_24;
        all.top = m_38 - m_28;
        all.right = (m_2c - m_24) + all.left;
        all.bottom = (m_30 - m_28) + all.top;
        m_64 = s;
        m_68 = clip;
        m_78 = all;
        if (m_20 & 8) {
            m_ac = (int)V11c();
            FUN_005fa8c0((IsoSurface *)m_ac, &clip);
        }
        V0c8((IsoExcl *)tgt, (int)s, &w);
        tgt->m_80->FUN_00591020(aux, &w, &m_88);
        v.left = m_34;
        v.top = m_38;
        v.right = s->V14() + v.left;
        v.bottom = s->V1c() + v.top;
        MOVE_RECT(v, -m_24, -m_28);
        if (m_04 && m_04->m_10)
            m_04->m_10(tgt, this, s);
        s->V4c(&old);
        FUN_004d6370();
    }
}
#endif

// FUNCTION 0x00569190
void IsoGameView::FUN_00569190(int a)
{
    FUN_00565bd0(a);
    V0dc();
}

// FUNCTION 0x005691b0
unsigned IsoGameView::V78(int x, int y, IsoObj_98 **out, unsigned flags, int margin)
{
    unsigned result = 0;
    char c;
#if VERSION >= V1_0_0_26
    // the units collected for drawing, when that list is current
    IsoChain *l = v26_ed ? (IsoChain *)&m_f4 : UNITS(m_48);
    IsoNode *e = l->m_0c;
    *out = 0;
    for (; e; e = e->m_00) {
#else
    IsoList *l = m_48->m_30;
    IsoEntry *e = l->m_0c + (l->m_18 - 1);
    *out = 0;
    for (int i = 0; i < l->m_18; i++, e--) {
#endif
            if (KIND(e) == 0) {
                IsoObj_98 *o = OBJ(e);
                if ((flags & 4) == 0 && o->m_5c == 2)
                    continue;
                IsoRect r;
                V0bc(o, &r);
                if (!(r.top - margin > y || r.bottom + margin <= y || r.left - margin > x || r.right + margin <= x)) {
                    if ((flags & 1) == 0 || o->m_74 == 0)
                        *out = o;
                    else
                        *out = (IsoObj_98 *)o->FUN_00541eb0();
                    result = 8;
                    if (UNMARKED(o) && ((m_f0 & 0x80000000) != 0 || o->FUN_00557fd0(m_f0) != 0)) {
                        result = 0x18;
                        if ((flags & 8) != 0) {
                            c = 1;
                            goto done;
                        }
                        if (FUN_005581d0(o, (int)(x / m_110), (int)(y / m_110)) != 0) {
                            result = 0x38;
                            c = 1;
                            goto done;
                        }
                    }
                }
            }
    }
    c = (char)flags;
done:
    if ((flags & 0x80000000) == 0 && c == 0)
        return 0;
    return result;
}

// FUNCTION 0x00569340
bool IsoGameView::V7c(IsoRect *r, unsigned char flags, IsoColl **pc)
{
#if VERSION >= V1_0_0_26
    IsoChain *l = v26_ed ? (IsoChain *)&m_f4 : UNITS(m_48);
    IsoNode *e = l->m_0c;
    IsoRect q = *r;
    if (e) {
#else
    IsoList *l = m_48->m_30;
    int last = l->m_18 - 1;
    IsoEntry *e = l->m_0c + last;
    IsoRect q = *r;
    int i = 0;
    if (l->m_18 > 0) {
#endif
        do {
            IsoRect rr;
            IsoObj_98 *o;
            if (KIND(e) == 0 && (o = OBJ(e), (flags & 4) != 0 || o->m_5c != 2)) {
                V0bc(o, &rr);
                if (!(rr.top > q.bottom || rr.bottom <= q.top || rr.left > q.right || rr.right <= q.left)
                    && UNMARKED(o) && ((m_f0 & 0x80000000) != 0 || o->FUN_00557fd0(m_f0) != 0)) {
                    if (*pc == 0)
                        *pc = new IsoColl();
                    if (flags & 1) {
                        int a = o->m_74;
                        if (a != 0)
                            (*pc)->V0(a, o->FUN_00541eb0());
                    } else {
                        (*pc)->V0(o->m_60, (int)o);
                    }
                }
            }
#if VERSION >= V1_0_0_26
            e = e->m_00;
        } while (e);
#else
            i++;
            e--;
        } while (i < l->m_18);
#endif
    }
    return *pc != 0;
}

// FUNCTION 0x00569560
char IsoGameView::V80(int a, int b, int c, int d)
{
    return 0;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00580200
void IsoGameView::v26_2e()
{
    m_f4.V4();
    v26_ed = 0;
}
#endif

// FUNCTION 0x00569570
void IsoGameView::V0c4()
{
    m_f4.V4();
#if VERSION >= V1_0_0_26
    IsoChain *l = UNITS(m_48);
    IsoNode *e = l->m_08;
#else
    IsoList *l = m_48->m_30;
    IsoEntry *e = l->m_0c;
#endif
    IsoRect v = View();
    int dx = m_34 - View().left;
    v.left += dx;
    v.right += dx;
    int dy = m_38 - View().top;
    v.top += dy;
    v.bottom += dy;
#if VERSION >= V1_0_0_26
    while (e) {
#else
    for (int n = l->m_18; n--;) {
#endif
        IsoObj_98 *o = OBJ(e);
        IsoRect r;
        if (KIND(e) > 0)
#if VERSION > 8
            r = ((IsoObj_98 *)o->m_18->V28(KIND(e)))->m_28r();
#else
            r = o->m_18->V28(KIND(e))->m_28;
#endif
        else
            r = o->m_98;
        if (m_110 != 1.0) {
            if (m_110 == 0.5) {
                r.left = (r.left >> 1) - 1;
                r.top = (r.top >> 1) - 1;
                r.right = (r.right >> 1) + 1;
                r.bottom = (r.bottom >> 1) + 1;
            } else {
                r.left = (int)(r.left * m_110);
                r.top = (int)(r.top * m_110);
                r.right = (int)(r.right * m_110);
                r.bottom = (int)(r.bottom * m_110);
            }
        }
        if (!(r.top > v.bottom || r.bottom <= v.top || r.left > v.right || r.right <= v.left) && o->FUN_00557fd0(m_f0) > 0)
#if VERSION >= V1_0_0_26
            m_f4.FUN_v26_005ac530(e);
        e = e->m_04;
    }
    v26_ed = 1;
#else
            m_f4.FUN_005904b0(e);
        e++;
    }
#endif
}


// FUNCTION 0x00569730
void IsoGameView::V0c8(IsoExcl *x, int surf, IsoRect *r)
{
    FUN_004d9140(surf);
#if VERSION >= V1_0_0_26
    IsoRect lim = *r;
    IsoNode *e = ((IsoChain *)&m_f4)->m_08;
    if (e) {
#else
    int i = 0;
    IsoRect lim = *r;
    IsoEntry *e = m_f4.m_0c;
    if (m_f4.m_18 > 0) {
#endif
        do {
            IsoObj_98 *o = OBJ(e);
            IsoRect q;
#if VERSION > 8
            if (KIND(e) > 0)
                q = ((IsoObj_98 *)o->m_18->V28(KIND(e)))->m_28r();
            else
                q = o->m_98;
#else
            if (KIND(e) > 0)
                q = o->m_18->V28(KIND(e))->m_28;
            else
                q = o->m_98;
#endif
            if (m_110 != 1.0) {
                if (m_110 == 0.5) {
                    q.left = (q.left >> 1) - 1;
                    q.top = (q.top >> 1) - 1;
                    q.right = (q.right >> 1) + 1;
                    q.bottom = (q.bottom >> 1) + 1;
                } else {
                    q.left = (int)(q.left * m_110);
                    q.top = (int)(q.top * m_110);
                    q.right = (int)(q.right * m_110);
                    q.bottom = (int)(q.bottom * m_110);
                }
            }
            if (q.top <= lim.bottom && q.bottom > lim.top && q.left <= lim.right && q.right > lim.left
                && o->FUN_00557fd0(m_f0) > 0 && x->m_8c != o) {
#if VERSION > 8
                int id = KIND(e) == 0 ? -1 : KIND(e);
#else
                int id = KIND(e);
                if (id == 0)
                    id = -1;
#endif
                o->V0b0(this, id);
            }
#if VERSION >= V1_0_0_26
            e = e->m_04;
        } while (e);
#else
            e++;
            i++;
        } while (i < m_f4.m_18);
#endif
    }
    FUN_004d9180();
}

// FUNCTION 0x005698f0
void IsoGameView::V110()
{
}

#if VERSION > 7
// FUNCTION 0x00569900
bool IsoGameView::V0c0(IsoSurface *s)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
    bool moved = false;
    IsoRect src = View();
    IsoRect dst = View();
#if VERSION > 8
    MOVE_RECT(dst, -dst.left, -dst.top);
#else
    dst -= IsoPoint(dst.left, dst.top);
#endif
    int old;
    int x = m_34;
    int y = m_38;
    if (m_58 != 0) {
        int h = m_30 - m_28;
        old = y;
        y += m_58;
        if (y < 0)
            y = 0;
        else if (y + h > m_e4)
            y = m_e4 - h;
        m_58 = old - y;
#if VERSION > 8
#if BUILD_OF_9 == 1
#else           // never by a whole view
        if (m_58 <= -h)
            m_58 = 1 - h;
        else if (m_58 >= h)
            m_58 = h - 1;
#endif
#endif
    }
    if (m_54 != 0) {
        int w = m_2c - m_24;
        old = x;
        x += m_54;
        if (x < 0)
            x = 0;
        else if (x + w > m_e0)
            x = m_e0 - w;
        m_54 = old - x;
#if VERSION > 8
#if BUILD_OF_9 == 1
#else           // never by a whole view
        if (m_54 <= -w)
            m_54 = 1 - w;
        else if (m_54 >= w)
            m_54 = 1;
#endif
#endif
    }
    if (m_54 != 0 || m_58 != 0) {
    V26(x, y);
    IsoRect q, a, c;
    if (m_20 & 4) {
        if (m_ec) {
            q.left = 0;
            q.top = 0;
            q.right = src.right - src.left;
            q.bottom = src.bottom - src.top;
            m_4c->FUN_004d5470(&q, gG_00698d88);
        } else {
            V110();
            s->Lock(9);
            FUN_0050798b(src.left * 2, src.top, src.right * 2, src.bottom, -m_54 * 2, -m_58, (int)((const IsoSurface *)s)->Offset(), s->Pitch());
            s->Unlock();
            m_4c->FUN_004d5380(gG_00698d88, m_54, m_58);
        }
        if (m_5c) {
            if (gNX_00656894->V40() == 0) {
                if (m_5c->Lock(9)) {
                                        FUN_0050798b(dst.left * 2, dst.top, dst.right * 2, dst.bottom, -m_54 * 2, -m_58, (int)((const IsoSurface *)m_5c)->Offset(), m_5c->Pitch());
                    m_5c->Unlock();
                }
                if (m_e8)
                    m_e8->FUN_004d5380(gG_00698d88, m_54, m_58);
            } else {
                V0dc();
            }
        }
        if (m_54 > 0) {
            a.left = 0;
            a.top = 0;
            a.right = m_54 + 1;
            a.bottom = src.bottom;
            m_4c->FUN_004d5470(&a, gG_00698d88);
            a.left = dst.left;
            a.right = m_54 + dst.left + 1;
            a.top = dst.top;
            a.bottom = dst.bottom;
            if (m_5c && m_e8)
                m_e8->FUN_004d5500(&a, gG_00698d88);
        } else if (m_54 < 0) {
            a.right = src.right - src.left;
            a.left = a.right + m_54;
            a.top = 0;
            a.bottom = src.bottom;
            m_4c->FUN_004d5470(&a, gG_00698d88);
            if (m_5c) {
                c.right = dst.right;
                c.left = m_54 + dst.right;
                c.top = dst.top;
                c.bottom = dst.bottom;
                if (m_e8)
                    m_e8->FUN_004d5500(&c, gG_00698d88);
            }
        }
        if (m_58 > 0) {
            q.left = 0;
            q.right = src.right - src.left;
            q.top = 0;
            q.bottom = m_58;
            if (m_54 < 0)
                q.right = a.left;
            else if (m_54 > 0)
                q.left = a.right;
            m_4c->FUN_004d5470(&q, gG_00698d88);
            if (m_5c) {
                c.left = dst.left;
                c.right = dst.right;
                c.top = dst.top;
                c.bottom = m_58 + dst.top;
                if (m_54 < 0)
                    c.right += m_54;
                else if (m_54 > 0)
                    c.left += m_54;
                if (m_e8)
                    m_e8->FUN_004d5500(&c, gG_00698d88);
            }
        } else if (m_58 < 0) {
            q.left = 0;
            q.right = src.right - src.left;
            q.bottom = src.bottom - src.top;
            q.top = q.bottom + m_58;
            if (m_54 < 0)
                q.right = a.left;
            else if (m_54 > 0)
                q.left = a.right;
            m_4c->FUN_004d5470(&q, gG_00698d88);
            if (m_5c) {
                c.left = dst.left;
                c.right = dst.right;
                c.bottom = dst.bottom;
                c.top = m_58 + dst.bottom;
                if (m_54 < 0)
                    c.right += m_54;
                else if (m_54 > 0)
                    c.left += m_54;
                if (m_e8)
                    m_e8->FUN_004d5500(&c, gG_00698d88);
            }
        }
    } else {
        q.left = 0;
        q.right = src.right - src.left;
        q.top = 0;
        q.bottom = src.bottom - src.top;
        m_4c->FUN_004d5470(&q, gG_00698d88);
        if (m_5c && m_e8)
            m_e8->FUN_004d5500(&dst, gG_00698d88);
    }
    moved = true;
    m_54 = m_58 = 0;
    V41();
    }
    return moved;
#else
    return false;
#endif
}
#else
// FUNCTION 0x00569900
bool IsoGameView::V0c0(IsoSurface *s)
{
    bool moved = false;
    IsoRect src = View();
    IsoRect dst = View();
#if VERSION > 8
    MOVE_RECT(dst, -dst.left, -dst.top);
#else
    dst -= IsoPoint(dst.left, dst.top);
#endif
    int old;
    int x = m_34;
    int y = m_38;
    if (m_58 != 0) {
        int h = m_30 - m_28;
        old = y;
        y += m_58;
        if (y < 0)
            y = 0;
        else if (y + h > m_e4)
            y = m_e4 - h;
        m_58 = old - y;
    }
    if (m_54 != 0) {
        int w = m_2c - m_24;
        old = x;
        x += m_54;
        if (x < 0)
            x = 0;
        else if (x + w > m_e0)
            x = m_e0 - w;
        m_54 = old - x;
    }
    if (m_54 != 0 || m_58 != 0) {
    V26(x, y);
    IsoRect q, a, c;
    if (m_20 & 4) {
        if (m_ec) {
            q.left = 0;
            q.top = 0;
            q.right = src.right - src.left;
            q.bottom = src.bottom - src.top;
            m_4c->FUN_004d5470(&q, gG_00698d88);
        } else {
            V110();
            s->V50();
            FUN_0050798b(src.left * 2, src.top, src.right * 2, src.bottom, -m_54 * 2, -m_58, s->m_0c, s->m_1c);
            s->V54();
            m_4c->FUN_004d5380(gG_00698d88, m_54, m_58);
        }
        if (m_5c) {
            if (gNX_00656894->V40() == 0) {
                if (m_5c->V50()) {
                    FUN_0050798b(dst.left * 2, dst.top, dst.right * 2, dst.bottom, -m_54 * 2, -m_58, m_5c->m_0c, m_5c->m_1c);
                    m_5c->V54();
                }
                if (m_e8)
                    m_e8->FUN_004d5380(gG_00698d88, m_54, m_58);
            } else {
                V0dc();
            }
        }
        if (!FUN_004d9a70())
            gH_00696e70->V08();
        if (m_54 > 0) {
            a.left = 0;
            a.top = 0;
            a.right = m_54 + 1;
            a.bottom = src.bottom;
            m_4c->FUN_004d5470(&a, gG_00698d88);
            a.left = dst.left;
            a.right = m_54 + dst.left + 1;
            a.top = dst.top;
            a.bottom = dst.bottom;
            if (m_5c && m_e8)
                m_e8->FUN_004d5500(&a, gG_00698d88);
        } else if (m_54 < 0) {
            a.right = src.right - src.left;
            a.left = a.right + m_54;
            a.top = 0;
            a.bottom = src.bottom;
            m_4c->FUN_004d5470(&a, gG_00698d88);
            if (m_5c) {
                c.right = dst.right;
                c.left = m_54 + dst.right;
                c.top = dst.top;
                c.bottom = dst.bottom;
                if (m_e8)
                    m_e8->FUN_004d5500(&c, gG_00698d88);
            }
        }
        if (m_58 > 0) {
            q.left = 0;
            q.right = src.right - src.left;
            q.top = 0;
            q.bottom = m_58;
            if (m_54 < 0)
                q.right = a.left;
            else if (m_54 > 0)
                q.left = a.right;
            m_4c->FUN_004d5470(&q, gG_00698d88);
            if (m_5c) {
                c.left = dst.left;
                c.right = dst.right;
                c.top = dst.top;
                c.bottom = m_58 + dst.top;
                if (m_54 < 0)
                    c.right += m_54;
                else if (m_54 > 0)
                    c.left += m_54;
                if (m_e8)
                    m_e8->FUN_004d5500(&c, gG_00698d88);
            }
        } else if (m_58 < 0) {
            q.left = 0;
            q.right = src.right - src.left;
            q.bottom = src.bottom - src.top;
            q.top = q.bottom + m_58;
            if (m_54 < 0)
                q.right = a.left;
            else if (m_54 > 0)
                q.left = a.right;
            m_4c->FUN_004d5470(&q, gG_00698d88);
            if (m_5c) {
                c.left = dst.left;
                c.right = dst.right;
                c.bottom = dst.bottom;
                c.top = m_58 + dst.bottom;
                if (m_54 < 0)
                    c.right += m_54;
                else if (m_54 > 0)
                    c.left += m_54;
                if (m_e8)
                    m_e8->FUN_004d5500(&c, gG_00698d88);
            }
        }
    } else {
        q.left = 0;
        q.right = src.right - src.left;
        q.top = 0;
        q.bottom = src.bottom - src.top;
        m_4c->FUN_004d5470(&q, gG_00698d88);
        if (m_5c && m_e8)
            m_e8->FUN_004d5500(&dst, gG_00698d88);
    }
    moved = true;
    m_54 = m_58 = 0;
    V41();
    }
    return moved;
}
#endif

// FUNCTION 0x00569e10
void IsoGameView::V34()
{
    V0f4();
}

// FUNCTION 0x00569e20
void IsoGameView::V38()
{
    V0f4();
}

// FUNCTION 0x00569e30
void IsoGameView::V3c()
{
    V0f8();
}

// FUNCTION 0x00569e40
bool IsoGameView::V0f4()
{
    if (m_20 & 1) {
#if VERSION > 8
        if (m_5c != 0 && WIDTH(m_5c) == m_2c - m_24 && HEIGHT(m_5c) == m_30 - m_28)
            goto done;
#else
        if (m_5c != 0 && WIDTH(m_5c) == m_2c - m_24 && HEIGHT(m_5c) == m_30 - m_28)
            return m_5c != 0;
#endif
        if ((m_20 & 3) != 0) {
            if (gNX_00656894->V40() != 0) {
                m_5c = g_00696e98;
                m_60 = 1;
#if VERSION > 8
                goto done;
#else
                return m_5c != 0;
#endif
            }
        }
        V0f8();
        int old = FUN_004d9050(1);
        m_5c = FUN_004d8d80(m_2c - m_24, m_30 - m_28, gASY_00697184, 0);
        FUN_004d9050(old);
        if (m_e8 == 0) {
            m_e8 = new Class_004d4f40();
            m_e8->FUN_004d5240(0, 0, m_2c - m_24, m_30 - m_28);
            m_e8->FUN_004d52a0(0, 0);
        }
    }
#if VERSION > 8
done:
#endif
    return m_5c != 0;
}

#if VERSION > 8
// (2018 has one function for this and ReleaseView)
// FUNCTION v1522 0x005ef5a0
void IsoGameView::V0f8()
{
    IsoSurface *r = m_5c;
    m_60 = 1;
    if (r) {
        if (r != g_00696e98)
            RELEASE(r);
        m_5c = 0;
    }
    Class_004d4f40 *e = m_e8;
    if (e)
        delete e;
    m_e8 = 0;
}
#endif


#if (VERSION == V1_0_0_28 || VERSION > V1_1_0_11) && VERSION <= 7
// (FITTED for the order of the functions: SP4 and SP5 write the inline functions in another order, so the two stand elsewhere there)
// FUNCTION 0x0056a4d0
inline Fix ViewFixRaw(int v)
{
    Fix r;
    r.v = v;
    return Fix(r);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00569f80
void IsoGameView::V0f8()
{
    ReleaseView();
}
#endif

#if (VERSION == V1_0_0_28 || VERSION > V1_1_0_11) && VERSION <= 7
// (2018: the program's copy is the one of src/rgs/RGSFractal.cpp)
#if VERSION <= 8
// FUNCTION 0x0056a4e0
#endif
inline int ViewFixIndex(const Fix &p)
{
    int a = FUN_004c8a80(p.v, 0x28be60) >> 16;
    while (a > 0x100)
        a -= 0x100;
    while (a < 0)
        a += 0x100;
    return a;
}
#endif

// FUNCTION 0x00569fd0
int IsoGameView::V0f0(int a)
{
    if (a != 0) {
        if (m_5c == 0) {
            V0f4();
            V0d0();
            return 1;
        }
        return 0;
    }
    V0f8();
    return 1;
}

// FUNCTION 0x0056a020
void IsoGameView::V0e0(IsoRect *a, int idx)
{
    if (m_e8 != 0) {
        IsoRect r = *a;
        IsoRect view;
        view.left = m_34;
        view.right = (m_2c - m_24) + view.left;
        view.top = m_38;
        view.bottom = (m_30 - m_28) + view.top;
        if (FUN_004cedd0(&r, &view)) {
            m_e8->FUN_004d52a0(m_34, m_38);
            m_e8->FUN_004d5470(&r, idx);
            m_e8->FUN_004d52a0(0, 0);
        }
    }
    V18(a, idx);
}

// FUNCTION 0x0056a0e0
void IsoGameView::V0cc(IsoRect *r)
{
    Class_Target48 *tgt = m_48;
    void *saved;
    if (m_5c != g_00696e98) {
        saved = gNX_00656894->V38();
        if (!gNX_00656894->V3c(m_5c))
            return;
    } else {
        saved = 0;
    }
    IsoRect q = *r;
    IsoRect w;
    int aux[4];
#if VERSION > 8
    w.top = m_38 + q.top;
    w.left = m_34 + q.left;
    w.bottom = w.top + (q.bottom - q.top);
    w.right = w.left + (q.right - q.left);
#else
    int ww = q.W();
    int wh = q.H();
    w.Place(m_34 + q.left, m_38 + q.top, ww, wh);
#endif
    Class_Target80 *t = tgt->m_80;
    t->FUN_00591020(aux, &w, &m_88);
    t->FUN_00591100(aux, &w, &m_88);
    FUN_004d6320();
    if (FUN_004d6470(&q)) {
        gNX_00656894->V0c();
#if VERSION > 8
    w.top = m_38;
    w.left = m_34;
    w.bottom = w.top + (q.bottom - q.top);
    w.right = w.left + (q.right - q.left);
#else
        w.Place(m_34, m_38, q.W(), q.H());
#endif
        V0e8(aux, &w, r);
        gNX_00656894->V10();
    }
    FUN_004d6370();
    if (saved != 0)
        gNX_00656894->V3c(saved);
}

#if VERSION >= V1_0_0_26 && VERSION != V1_0_0_28 && VERSION <= V1_1_0_11
// FUNCTION 0x0056a4d0
inline Fix ViewFixRaw(int v)
{
    Fix r;
    r.v = v;
    return Fix(r);
}
#endif

#if VERSION > 8
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
template <> __declspec(dllimport) __forceinline std::_Vector_const_iterator<unsigned, std::allocator<unsigned> >::reference std::_Vector_const_iterator<unsigned, std::allocator<unsigned> >::operator*() const
{
    if (!this->_Has_container()) _invalid_parameter_noinfo();       // (the checks of the 2008 library)
    if (!(_Myptr < ((_Myvec *)this->_Getmycont())->_Mylast)) _invalid_parameter_noinfo();
    return *_Myptr;
}
#endif
// FUNCTION 0x0056a240
void IsoGameView::V10c()
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
#if VERSION > 8
    Class_Target80 *t = m_48->m_80;
#if VERSION > 8 && PROGRAM_OF_9 != 2
    for (std::vector<unsigned>::iterator p = t->List().begin(); p != t->List().end(); ++p) {
#else
    for (std::vector<unsigned>::iterator p = t->m_1c.begin(); p != t->m_1c.end(); ++p) {
#endif
        IsoRect r;
        unsigned v = *p;
        V0b4(v >> 16, v & 0xffff, &r);
        V0e0(&r, gG_00698d88);
    }
#else
    Class_Target80 *t = m_48->m_80;
    unsigned *p = t->m_20;
    if (p != t->m_24) {
        do {
            IsoRect r;
            V0b4(*p >> 16, *p & 0xffff, &r);
            V0e0(&r, gG_00698d88);
            p++;
        } while (p != t->m_24);
    }
#endif
#endif
}

#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// Two rectangles of the view; is there nothing in either? (LIKELY the names)
struct RectPair_v1522 {
    bool Empty() const;
    IsoRect m_00, m_10;
};

// FUNCTION v1522 0x005f24f0
bool RectPair_v1522::Empty() const
{
#if VERSION > 8
    if (0) ((std::vector<unsigned> *)this)->begin();      // FITTED: the use without a call
#endif
    if ((m_00.left >= m_00.right || m_00.top >= m_00.bottom) && (m_10.left >= m_10.right || m_10.top >= m_10.bottom))
        return true;
    return false;
}
#endif
#endif

#if VERSION >= V1_0_0_26 && VERSION != V1_0_0_28 && VERSION <= V1_1_0_11
// (2018: the program's copy is the one of src/rgs/RGSFractal.cpp)
#if VERSION <= 8
// FUNCTION 0x0056a4e0
#endif
inline int ViewFixIndex(const Fix &p)
{
    int a = FUN_004c8a80(p.v, 0x28be60) >> 16;
    while (a > 0x100)
        a -= 0x100;
    while (a < 0)
        a += 0x100;
    return a;
}
#endif

// FUNCTION 0x0056a2a0
void IsoGameView::V0d0()
{
    if (m_48 != 0 && m_5c != 0) {
        IsoRect r = *(IsoRect *)&m_24;
#if VERSION > 8
        MOVE_RECT(r, -r.left, -r.top);
#else
        int dy = -r.top;
        int dx = -r.left;
        r.left += dx;
        r.right += dx;
        r.top += dy;
        r.bottom += dy;
#endif
        V0cc(&r);
        m_60 = 0;
    }
}

// FUNCTION 0x0056a310
void IsoGameView::V0dc()
{
    m_60 = 1;
}

// FUNCTION 0x0056a320
void IsoGameView::V0d8(Class_Target48 *p)
{
    if (m_48 != 0 && m_48 == p)
        m_60 = 1;
}

// FUNCTION 0x0056a340
void IsoGameView::V0d4(Class_Target80 *p)
{
    if (m_48 != 0 && m_48->m_80 == p)
        m_60 = 1;
}

// FUNCTION 0x0056a360
void IsoGameView::V0e4()
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
    if (m_5c != 0) {
        if (m_60 != 0) {
            V0d0();
            if (m_e8 != 0) {
                EMPTY(m_e8, gG_00698d88);
                return;
            }
        } else {
            if (m_e8 != 0 && COUNT(m_e8, gG_00698d88) != 0) {
                FUN_004d6320();
                for (int i = 0; i < COUNT(m_e8, gG_00698d88); i++) {
                    m_e8->FUN_004d52e0(i, gG_00698d88);
                    V0cc((IsoRect *)gE_00656e08);
                }
                EMPTY(m_e8, gG_00698d88);
                FUN_004d6370();
            }
        }
    }
#endif
}

// FUNCTION 0x0056a410
IsoSurface *IsoGameView::V11c()
{
    if (m_11c == 0 || WIDTH(m_11c) != m_2c - m_24 || HEIGHT(m_11c) != m_30 - m_28) {
        if (m_11c != 0)
            DELETE(m_11c);
        m_11c = FUN_005fa860(m_2c - m_24, m_30 - m_28, 0x20);
    }
    return m_11c;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00495970 {
    void Nothing();
    int m_00;
};
// FUNCTION v902 0x00495970
void Part_v902_00495970::Nothing()
{
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00495980 {
    void Set(const int &v);
    int m_00;
};
// FUNCTION v902 0x00495980
void Part_v902_00495980::Set(const int &v)
{
    m_00 = v;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
inline IsoAngle::operator int() const { return v; }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004959a0 {
    Part_v902_004959a0 *Same();
    int m_00;
};
// FUNCTION v902 0x004959a0
Part_v902_004959a0 *Part_v902_004959a0::Same()
{
    return this;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004959b0 {
    Part_v902_004959b0 *Same();
    int m_00;
};
// FUNCTION v902 0x004959b0
Part_v902_004959b0 *Part_v902_004959b0::Same()
{
    return this;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004959c0 {
    int *At();
    char m_00[0x4];
    int m_04;
};
// FUNCTION v902 0x004959c0
int *Part_v902_004959c0::At()
{
    return &m_04;
}
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
// FUNCTION v1522 0x005ef920
inline IsoObj_98 *IsoNode::Obj() const
{
    return m_10;
}
#endif
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0056a480
void __cdecl FUN_0056a480(IsoRect *a, int b)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    if (gE_006fa87c != 0) {
        for (IsoGameView *e = gE_006fa87c->m_1c->FUN_00565fe0(); e != 0; e = gE_006fa87c->m_1c->FUN_00565ff0(e))
            e->V1c(a, b);
    }
}
#endif

#if VERSION > 8
// The middle of a cell of a grid: its two numbers in 16.16 and the height kept there.
// LIKELY the map's: it reads the same fields as FUN_005517e0, records of the same size. Nothing calls it.
struct Place_005f1f30 {
    int x, y, z;
};

// FUNCTION v1522 0x005f1f30
void IsoMap::FUN_v1522_005f1f30(Place_005f1f30 *out, const Point_00550e80 &c)
{
    Cell_00550e80 &i = m_4c[m_38 * c.y + c.x];
    IsoPoint p;
    p.x = c.x << 16;
    p.y = c.y << 16;
    out->x = p.x;
    out->y = p.y;
    out->z = i.m_00;
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x0056a4d0
inline Fix ViewFixRaw(int v)
{
    Fix r;
    r.v = v;
    return Fix(r);
}

// (2018: the program's copy is the one of src/rgs/RGSFractal.cpp)
#if VERSION <= 8
// FUNCTION 0x0056a4e0
#endif
inline int ViewFixIndex(const Fix &p)
{
    int a = FUN_004c8a80(p.v, 0x28be60) >> 16;
    while (a > 0x100)
        a -= 0x100;
    while (a < 0)
        a += 0x100;
    return a;
}
#endif

#if VERSION > 8
inline void Offset_00555890(Rect_00555740 *r, int dx, int dy)
{
    r->left += dx;
    r->right += dx;
    r->top += dy;
    r->bottom += dy;
}
class Rect_004d6080 {
public:
    int l, t, r, b;
};
inline void Class_004d4f40::Clear(int idx)
{
    m_34[idx] = 0;
}
inline int Class_004d4f40::Count(int idx) const
{
    return m_34[idx];
}
inline void Class_004d4f40::FUN_v1522_00454ff0(int n, int idx, Rect_004d6080 *out) const
{
    *out = ((Rect_004d6080 **)m_3c)[idx][n];
}
#endif
