// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /GR /YX
// AT 0x00570d10 ??0Record_00570d10@@QAE@HHHDP6AHPAVClass_0043b6f0@@@ZP6A_N0@ZP6AX0@Z3@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// Object obj050 of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"

#include "common/angle.h"
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#if VERSION >= V1_0_0_26
#include <iomanip.h>        // FITTED for the order of the functions, with <complex> below: Point3's constructor stands behind the file's functions
#include "game/view/MapMouse.h"
#endif
#pragma hdrstop
// FITTED: the ones behind #pragma hdrstop put the initializers of <iostream> in their places among the functions.
#include <vector>
#include <windows.h>
#if VERSION >= V1_0_0_26
#include <complex>
#endif
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#include <fstream>          // FITTED for the order of the functions in SP4: 1,500 bytes or so of inline code more
#if VERSION > 8
#include "common/through.h"
#endif
#endif

class Class_00540ce0;
class Class_00439080;
#if VERSION > 8
struct Class_00439080_80_14 {
    int m_00[0x22];
    unsigned m_88_0 : 1;
    unsigned m_88_1 : 1;
    bool A() const { return m_88_0; }
    bool B() const { return m_88_1; }
};
#endif
class Class_00439080_80 {
public:
    int m_00;
    int m_04;
    int m_08;
#if VERSION > 8
    // By the state's number: 1, 4 and 5 are the kinds the tag's third letter named before.
    bool IsT_v1522() const { return m_08 == 4 || m_08 == 1 || m_08 == 5; }
    bool IsV_v1522() const
    {
        return IsT_v1522() ? false : IsU_v1522();
    }
    bool IsU_v1522() const { return m_14->A() || m_14->B(); }
    int m_0c[2];
    Class_00439080_80_14 *m_14;
#endif
};
class Class_00540ce0 {
public:
    Class_00439080 *FUN_00540ce0(Class_00540ce0 *a);
};
extern "C" char __cdecl FUN_0042f1d0(int v);
int FUN_004c5a00(int *a, int *b);
int FUN_004c52b0(int mask, int *x, int *y, int *z);
int FUN_004c5500(int mask, int *x, int *y, int *z);
int FUN_004c5600(int mask, int *x, int *y, int *z);
int FUN_004c5800(int mask, int *x, int *y, int *z);
int FUN_004c5900(int mask, int *x, int *y, int *z);

struct Point2 {
    int x, y;
    Point2() {}
    Point2(int a, int b) { x = a; y = b; }
#if VERSION > 8
    Point2(const Point2 &o);
#else
    Point2(const Point2 &o) { x = o.x; y = o.y; }
#endif
};
class Class_00417bc0 {
public:
    void FUN_00417760(Class_00439080 *w, char show);
    void FUN_00417a30();
    void FUN_00417bc0(Class_00439080 *w, int a, int b);
};
extern Class_00417bc0 *gOW_006544fc;

class Class_00432ff0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int v7();
};
class Class_0054dc50 {
public:
    Class_00432ff0 *FUN_0054dc50(int a, int b);
};

class Class_00416750 {
public:
    int m_04;
    int m_08;
    int m_0c;
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
#if VERSION >= V1_0_0_26
    virtual void v26_07();
#endif
    virtual int v7(int a);
};

#if VERSION > 8
class Class_00415740 {          // (the name the other files have for the game's class: one name, one copy of the getter)
public:
    int GetPlayer() const { return ((const int *)this)[11]; }
    int m_00;
};
#endif
class Class_00415820 {
public:
#if VERSION > 8
    union {
        int m_00[11];
        Class_00415740 m_game;
    };
#else
    int m_00[VERSION > 8 ? 11 : 9];
#endif
    int m_24;
    static Class_00415820 *Instance_00415740();
#if VERSION > 8
#define Player() m_game.GetPlayer()
#else
    int Player() { return m_24; }
#endif
#if VERSION > 8
    int State() const { return m_00[0]; }
#endif
    void FUN_00417760(Class_00439080 *w, char show);
    void FUN_00417a30();
    Class_00416750 *Get_00416750();
};

class Class_00439080;
class Class_004394e0;
class Class_0043b6f0_r {
public:
    int m_00;
    int m_04;
    Class_004394e0 *m_08;
};

class Class_0043b6f0 {
public:
    virtual int v0();
    virtual void v1(int a);
    void Finish() { v1(0x80000000); }
#if VERSION > 8
    void Stop_v1522() { v1(0); }
#endif
    Class_0043b6f0_r *FUN_0043b6f0();
    int FUN_0043b700();
    void FUN_0043b710(int a);
#if VERSION >= V1_0_0_26
#if VERSION > 8
    char m_04[0x5c];
#else
    char m_04[0x44];
#endif
    Class_00439080 *v26_48;            // the unit last picked
#endif
};

bool FUN_00437950(Class_0043b6f0_r *a);
bool FUN_00438680(Class_0043b6f0_r *a);

// A kind of cursor: its id, picture and handlers.
class Record_00570d10 {
public:
    Record_00570d10(int id, int a, int b, char c, int (__cdecl *d)(Class_0043b6f0 *), bool (__cdecl *e)(Class_0043b6f0 *),
                    void (__cdecl *f)(Class_0043b6f0 *), void (__cdecl *g)(Class_0043b6f0 *));
    int m_00[8];
};
class GE_Cursor {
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
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25(Record_00570d10 *r);
};
GE_Cursor *FUN_005705b0();

class Class_0043a860 : public Record_00570d10 {
public:
    Class_0043a860(int id, int a, int b, char c, int (__cdecl *d)(Class_0043b6f0 *), bool (__cdecl *e)(Class_0043b6f0 *),
                   void (__cdecl *f)(Class_0043b6f0 *), void (__cdecl *g)(Class_0043b6f0 *));
};

// A game object with a large vtable; named after its first function here. Only the members used are declared.
class Class_00439080 {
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
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual int v27(int);
    virtual void v28();
    virtual void v29();
    virtual int v30(int,int,Class_00439080**,int,int);
    virtual char v31(int);
    virtual char v32();
    virtual void v33();
    virtual void v34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
#if VERSION >= V1_0_0_26
    virtual void v26_61();
#endif
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
#if VERSION >= V1_0_0_26
    virtual void v26_77_0();
    virtual void v26_77_1();
#endif
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual char *v125();
    virtual char *v126();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
#if VERSION > 8
    int v1522_14[4];
#endif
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
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    Class_00439080_80 *m_80;
    Class_00540ce0 *m_84;
    int m_88;
    int m_8c;
    int m_90;
    Class_0054dc50 m_94;
    Class_00540ce0 *FUN_00541860(int a, int b);
    bool IsKind(int k) { return m_5c == k; }
    int GetOwner() { return m_74; }
    bool InState(int s) { return m_80->m_08 == s; }
    Class_00439080 *FUN_00541eb0();
    Point2 FUN_0054bf40();
};

#if VERSION < V1_0_0_26
#include "game/view/MapMouse.h"
#endif
class HeightGrid {
public:
    Fix FUN_00435b10(int a) { return Fix(a) / Fix(32); }
    bool FUN_00435900(const Point3 &p)
    {
        int x = p.x.v >> 16;
        int y = p.y.v >> 16;
        if (x >= 0 && x < m_38 - 1 && y >= 0 && y < m_3c - 1)
            return true;
        return false;
    }
    Fix FUN_005515f0(Fix x, Fix y);
    Point3 FUN_0042a820(const Point2 &p)
    {
        Point3 r;
        r.x = FUN_00435b10(p.x);
        r.y = FUN_00435b10(p.y);
        if (FUN_00435900(r))
            r.z = FUN_005515f0(((const FixPoint3 &)r).FUN_00421650(), ((const FixPoint3 &)r).FUN_00421660());
        else
            r.z = 0;
        return r;
    }
#if VERSION >= V1_0_0_26 && VERSION <= 8
    int Width() const { return m_40; }
    int Height() const { return m_44; }
#else
#define Width() m_40
#define Height() m_44
#endif
    void Clamp(Point2 &p)
    {
        if (p.x < 0)
            p.x = 0;
        if (p.x >= Width())
            p.x = Width() - 1;
        if (p.y < 0)
            p.y = 0;
#if VERSION > 8
        if (p.y >= m_44)
#else
        if (p.y >= Height())
#endif
#if VERSION > 8
            p.y = m_44 - 1;
#else
            p.y = Height() - 1;
#endif
    }
    int m_00[VERSION > 8 ? 16 : 14];
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
};
struct MapRef_0043a670 {
    int m_00[VERSION > 8 ? 0x22 : 32];
    HeightGrid *m_80;
};
class Class_004394e0 {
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
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
#if VERSION > 8
    virtual void v23(int x, int y, int a, int b);
#else
    virtual void v23();
#endif
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual int v30(int x, int y, Class_00439080 **out, int flags, int e);
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual Point2 v35(int x, int y);
    virtual bool v36(int x, int y, Point2 *out);
    int m_04[VERSION > 8 ? 12 : 8];
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    MapRef_0043a670 *m_48;
    Point2 FUN_004394e0(int x, int y);
    int FUN_00565b30(int a, int b);
#if VERSION > 8
    int HitTest(int x, int y, Class_00439080 **out, int flags, int e);
#else
    int HitTest(int x, int y, Class_00439080 **out, int flags, int e)
    {
        Point2 pt = FUN_004394e0(x, y);
        return v30(pt.x, pt.y, out, flags, e);
    }
#endif
};

struct Player_0043a0a0 {
    int m_00[VERSION > 8 ? 31 : 27];
    int m_6c;
};
struct Frame_0043a0a0 {
    int m_00[VERSION > 8 ? 37 : 35];
    Player_0043a0a0 *m_8c;
};
#if VERSION > 8
// (FITTED: the getter has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int m_00, m_04;
    int Second() const { return m_04; }
};
#endif
class Class_00424840 {
public:
#if VERSION > 8
    int FUN_00424840() { return (int)m_04; }
#else
    int FUN_00424840();
#endif
    int m_00;
    Frame_0043a0a0 *m_04;
};
extern Class_00424840 *gE_006fa87c;

class GameDescData {
public:
    int m_00;
    int m_04;
};
class GameDescList {
public:
    GameDescData *FUN_0053be00(const char *name);
};
extern GameDescList *gG_006fa8b4;

// The object a cursor button acts on.
class Class_00432f20_r8 {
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
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
#if VERSION > 8
    virtual void v24(Point3 *p, int a, int b = 0);
#else
    virtual void v24(Point3 *p, int a);
#endif
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29(int a);
};
#if VERSION > 8
class Class_View_00432a00;
class GSGameView {          // (042's name for the same class: LINK keeps the first copy of its getter)
public:
    int m_00;
    int m_04;
    Class_View_00432a00 *m_08;
    Class_View_00432a00 *View() { return m_08; }
};
#endif
struct Class_00432f20_r {
    int m_00;
    int m_04;
    Class_00432f20_r8 *m_08;
#if VERSION > 8
#define VIEW_OF(o) ((Class_00432f20_r8 *)((GSGameView *)(o))->View())
#elif VERSION >= V1_0_0_26
    Class_00432f20_r8 *View() { return m_08; }
#else
#define View() m_08
#endif
};
class Class_00432f20 {
public:
    Class_00432f20_r *FUN_00432f20(int i);
};
extern Class_00432f20 *g_00655c98;

extern int gK_0065556c;
extern int gE_00655570;
#if VERSION > 8
static bool g_00654c72;
static bool g_00654c73;
#else
bool g_00654c72;
bool g_00654c73;
#endif
int FUN_004832d0(int a, int b, int *out, int c, int d);
void FUN_00484cf0(Frame_0043a0a0 *a, Class_00439080 *b, int c);
void FUN_0046d250(Frame_0043a0a0 *a, Class_00439080 *b);
void FUN_004958d0(Frame_0043a0a0 *a, Class_00439080 *b, int c);
void FUN_00494990(int unused, int a, int b, Point2 p, int e, int f, int g, int h);
Class_00439080 *FUN_0043a170(int id, Class_00439080 *p);
void FUN_0043a240(const char *name, Class_00439080 *p, Point2 pt, int cost, int f);
int FUN_00440610(Class_0043b6f0 *self);
bool FUN_00441080(Class_0043b6f0 *self);
void FUN_00441040(Class_0043b6f0 *self);
void FUN_00441060(Class_0043b6f0 *self);
void FUN_00438650(Class_0043b6f0 *self);
bool FUN_00439510(Class_0043b6f0 *self);
bool FUN_00439a70(Class_0043b6f0 *self);


inline bool IsT(unsigned f) { unsigned t = f & 0xff00; return t == 0x5200 || t == 0x5000 || t == 0x4c00; }
inline bool IsU(unsigned f) { return (f & 0xff) == 0x41 || (f & 0xff) == 0x42; }
inline bool IsV(unsigned f) { if (IsT(f)) return false; return IsU(f); }

inline bool HasFlags(int f, int m) { return (f & m) == m; }

#if VERSION > 8
int FUN_v1522_00487350();
bool FUN_v1522_0045d8a0(Class_0043b6f0 *self);
bool FUN_v1522_0045d990(Class_0043b6f0 *self);
bool FUN_v1522_0045da40(Class_0043b6f0 *self);
int FUN_v1522_00649dc0(int buttons);
#endif

// AT v1522 0x0045d450 ?Clamp@HeightGrid@@QAEXAAUPoint2@@@Z
// FUNCTION 0x00439080
bool FUN_00439080(Class_00439080 *p)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    bool r = false;
    if (p != 0) {
        if (p->v31(0)) {
            r = p->v35() < 3;
            return r;
        }
        if (p->v32()) {
#if VERSION > 8
            r = !(p->m_80->m_08 == 4 || p->m_80->m_08 == 1 || p->m_80->m_08 == 5);
            return r;
#else
            unsigned f = p->m_6c;
            if ((f & 0xff00) != 0x5200 && (f & 0xff00) != 0x5000 && (f & 0xff00) != 0x4c00)
                return true;
            return false;
#endif
        }
        if (p->m_5c == 4)
            return true;
        r = p->m_5c == 0x4647534d;
    }
    return r;
}

// FUNCTION 0x00439100
int FUN_00439100(Class_00439080 *p)
{
    if (
#if VERSION <= 8
        p == 0 ||
#endif
        !FUN_00439080(p))
        return 0;
    char *a = p->v125();
    if ((a == 0 || (a[0x38] & 0x80) == 0)) {
        char *b = p->v126();
        if (b == 0 || (b[0x6c] & 0x80) == 0)
            return 0;
    }
    return 1;
}

// FUNCTION 0x004391a0
bool FUN_004391a0(Class_00439080 *p)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    bool r = false;
    if (p != 0 && p->v32())
#if VERSION > 8
    {
        // By the state's number: 1, 4 and 5 are the kinds the tag's third letter named before.
        const Class_00439080_80 *k = p->m_80;
        r = k->m_08 == 4 || k->m_08 == 1 || k->m_08 == 5 ? false : (bool)k->m_14->m_88_0 || (bool)k->m_14->m_88_1;
    }
#else
        r = IsV(p->m_6c);
#endif
    return r;
}

inline bool IsFlag(Class_00439080 *p) { return p->m_5c == 4 || p->m_5c == 0x4647534d; }

// FUNCTION 0x00439200
int FUN_00439200(Class_004394e0 *p, int a, int b, Class_00439080 **c, int d, int e)
{
    int r = p->HitTest(a, b, c, d, e);
    if (r != 0) {
        Class_00540ce0 *q = (*c)->FUN_00541860(0x8555041, 0);
        if (q != 0)
            *c = (*c)->m_84->FUN_00540ce0(q);
#if VERSION > 8
        else if (!((*c)->m_5c == 4) && !((*c)->m_5c == 0x4647534d) && (*c)->m_74 != 0)
#else
        else if (!(*c)->IsKind(4) && !(*c)->IsKind(0x4647534d) && (*c)->m_74 != 0)
#endif
            *c = (*c)->FUN_00541eb0();
    }
    return r;
}

// FUNCTION 0x00439290
int FUN_00439290(Class_0043b6f0 *self)
{
    int res = 0;
    Class_00439080 *obj = 0;
    Class_00415820 *g = Class_00415820::Instance_00415740();
    Class_0043b6f0_r *h = self->FUN_0043b6f0();
    if (h != 0 && g->m_00[0] == 3) {
        Class_004394e0 *t = h->m_08;
        int x;
        int y;
        FUN_004c5a00(&x, &y);
        if (t->FUN_00565b30(x, y)) {
            int fl = FUN_00439200(t, x, y, &obj, 0x80000030, 4);
#if VERSION >= V1_0_0_26
            self->v26_48 = obj;
#endif
            if (fl) {
                Class_00439080 *o = obj;
#if VERSION > 8
                if (FUN_00439080(o) && obj->v27(g->Player()) && ((fl & 0x20) == 0x20 || obj->m_80->m_08 == 3))
#else
                if (o != 0 && FUN_00439080(o) && obj->v27(g->Player()) && (HasFlags(fl, 0x20) || obj->InState(3)))
#endif
                    res = 2;
            }
        }
    }
    if (!FUN_00439100(obj))
        obj = 0;
    gOW_006544fc->FUN_00417bc0(obj, 0, 1);
    return res;
}

#if VERSION > 8
static Point2 gQ_v1522_007e007c;                    // where the middle button went down
static Point2 gQ_v1522_007e0084;                    // and where the view stood

// The middle button goes down: the view is held.
// FUNCTION v1522 0x0045d8a0
bool FUN_v1522_0045d8a0(Class_0043b6f0 *self)
{
    if (FUN_v1522_00487350()) {
        Class_0043b6f0_r *h = self->FUN_0043b6f0();
        Class_00415820 *g = Class_00415820::Instance_00415740();
        if (h != 0 && g->m_00[0] == 3) {
            Class_004394e0 *t = h->m_08;
            if (self->v0() == 0 && FUN_v1522_00487350() == 1) {
                int x, y;
                if (FUN_004c5500(4, &x, &y, 0) && t->FUN_00565b30(x, y)) {
                    int z;
                    FUN_004c52b0(4, &x, &y, &z);
                    self->v1(0x80000001);
                    gQ_v1522_007e007c.x = x;
                    gQ_v1522_007e007c.y = y;
                    Point2 seen = *(Point2 *)&t->m_34;
                    gQ_v1522_007e0084 = seen;
                    return true;
                }
            }
        }
    }
    return false;
}

// The view goes with the mouse while it is held.
// FUNCTION v1522 0x0045d990
bool FUN_v1522_0045d990(Class_0043b6f0 *self)
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    if (FUN_v1522_00487350()) {
        Class_0043b6f0_r *h = self->FUN_0043b6f0();
        Class_00415820 *g = Class_00415820::Instance_00415740();
        if (h != 0 && g->m_00[0] == 3 && FUN_v1522_00487350() == 1) {
            Class_004394e0 *t = h->m_08;
            if (FUN_v1522_00649dc0(4) && self->v0() == 0x80000001) {
                Point2 at;
                FUN_004c5a00(&at.x, &at.y);
                Point2 d;
                d.x = gQ_v1522_007e007c.x - at.x;
                d.y = gQ_v1522_007e007c.y - at.y;
                t->v23(gQ_v1522_007e0084.x + d.x, gQ_v1522_007e0084.y + d.y, 0, 1);
                return true;
            }
        }
    }
    return false;
}

// The middle button goes up.
// FUNCTION v1522 0x0045da40
bool FUN_v1522_0045da40(Class_0043b6f0 *self)
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    if (FUN_v1522_00487350()) {
        Class_0043b6f0_r *h = self->FUN_0043b6f0();
        Class_00415820 *g = Class_00415820::Instance_00415740();
        if (h != 0 && g->m_00[0] == 3 && self->v0() == 0x80000001 && FUN_v1522_00487350() == 1) {
            int x, y;
            if (FUN_004c5600(4, &x, &y, 0)) {
                self->v1(0);
                return true;
            }
        }
    }
    return false;
}
#endif

// The unit under the point that the player may attack.
#if VERSION > 8
static
#else
inline
#endif
#if VERSION <= 8
// FUNCTION v1522 0x0045e220
Class_00439080 *PickEnemy(Class_0043b6f0 *self, int id, int x, int y)
{
    Class_004394e0 *t = self->FUN_0043b6f0()->m_08;
    Class_00439080 *obj = 0;
    if (t->FUN_00565b30(x, y)) {
        int fl = FUN_00439200(t, x, y, &obj, 0x80000030, 4);
#if VERSION >= V1_0_0_26
        self->v26_48 = obj;
#endif
        if (fl) {
#if VERSION > 8
            if ((fl & 0x20) != 0x20 && (obj == 0 || obj->m_80->m_08 != 3))
#else
            if (!HasFlags(fl, 0x20) && (obj == 0 || !obj->InState(3)))
#endif
                return 0;
            obj = FUN_0043a170(id, obj);
            return obj;
        }
#if VERSION > 8
        return obj;
#endif
    }
    return obj;
}
#else
Class_00439080 *PickEnemy(Class_0043b6f0 *self, int id, int x, int y);
#endif

// FUNCTION 0x004394e0
#if VERSION <= 8
inline Point2 Class_004394e0::FUN_004394e0(int x, int y)
{
    Point2 r;
    r.x = (m_34 - m_24) + x;
    r.y = (m_38 - m_28) + y;
    return r;
}
#endif

#if VERSION > 8
#define STATE(g) (g)->State()
#else
#define STATE(g) (g)->m_00[0]
#endif
#if VERSION <= 8
// FUNCTION 0x00439510
bool FUN_00439510(Class_0043b6f0 *self)
{
    Class_0043b6f0_r *h = self->FUN_0043b6f0();
    Class_00415820 *g = Class_00415820::Instance_00415740();
    Class_00416750 *r = g->Get_00416750();
    if (h != 0 && STATE(g) == 3) {
#if VERSION > 8
        Class_004394e0 *t = h->m_08;
#endif
        int x, y;
        if (self->v0() == 0) {
            bool twice = false;
            int b = FUN_004c5500(3, &x, &y, 0);
            if (b == 0) {
                b = FUN_004c5900(1, &x, &y, 0);
                twice = true;
            }
#if VERSION <= 8
            Class_004394e0 *t = h->m_08;
#endif
#if VERSION > 8
            if (t->FUN_00565b30(x, y)) {
#else
            if (b != 0 && t->FUN_00565b30(x, y)) {
#endif
#if VERSION > 8
                if (b != 0) {
#endif
                Class_00439080 *obj = 0;
                int fl = FUN_00439200(t, x, y, &obj, 0x80000030, 4);
#if VERSION >= V1_0_0_26
                self->v26_48 = obj;
#endif
                if (fl && obj != 0) {
#if VERSION > 8
                    if ((fl & 0x20) || obj->m_80->m_08 == 3) {
                        if (!FUN_00439080(obj) || !obj->v27(g->Player()))
                            obj = 0;
                    } else {
                        obj = 0;
                    }
#else
                    if (!(((fl & 0x20) || obj->InState(3)) && FUN_00439080(obj) && obj->v27(g->Player())))
                        obj = 0;
#endif
                }
                if (twice) {
                    int z;
                    FUN_004c5800(1, &x, &y, &z);
                    if (obj == 0) {
                        Point2 pt;
                        if (t->v36(x, y, &pt)) {
#if VERSION > 8
                            MapRef_0043a670 *ref = t->m_48;
                            HeightGrid *map = ref->m_80;
                            map->Clamp(pt);
#else
                            t->m_48->m_80->Clamp(pt);
#endif
                            FUN_0043a240("Flag_Explore", 0, pt, gE_00655570, 1);
                        }
                    } else if (obj->v35() >= 3 && g->Player() == obj->m_70) {
                        FUN_004958d0(gE_006fa87c->m_04, obj, 0);
#if VERSION > 8
                    } else if (obj->m_5c == 0x4647534d) {
#else
                    } else if (obj->IsKind(0x4647534d)) {
#endif
                        FUN_00484cf0(gE_006fa87c->m_04, obj, 0);
#if VERSION > 8
                    } else if (obj->m_5c == 4 && g->Player() == obj->m_70) {
#else
                    } else if (obj->IsKind(4) && g->Player() == obj->m_70) {
#endif
                        FUN_0046d250(gE_006fa87c->m_04, obj);
                    } else if (obj->v35() < 3) {
                        int money = r->v7(0x505041);
                        if (gK_0065556c <= money) {
                        int id = r->m_0c;
                        obj = PickEnemy(self, id, x, y);
                        if (obj != 0)
                            FUN_0043a240("Flag_Attack", obj, obj->FUN_0054bf40(), gK_0065556c, 1);
                        }
                    }
                } else if (b == 1) {
                    int z;
                    FUN_004c52b0(1, &x, &y, &z);
                    if (obj != 0) {
                        g->FUN_00417760(obj, 1);
                        self->v1(0x80000000);
                    }
                } else if (b == 2) {
                    int z;
                    FUN_004c52b0(2, &x, &y, &z);
                    g->FUN_00417a30();
                    self->v1(0);
                }
#if VERSION > 8
                } else {
                    FUN_v1522_0045d8a0(self);
                }
#endif
            }
#if VERSION > 8
        } else if (FUN_004c5600(1, &x, &y, 0) || FUN_004c5600(2, &x, &y, 0) || FUN_v1522_0045da40(self)) {
            self->v1(0);
        } else {
            FUN_v1522_0045d990(self);
        }
#else
        } else if (FUN_004c5600(1, &x, &y, 0) || FUN_004c5600(2, &x, &y, 0)) {
            self->v1(0);
        }
#endif
    }
    return false;
}
#else
bool FUN_00439510(Class_0043b6f0 *self);
#endif

#if VERSION <= 8
// FUNCTION 0x00439a70
bool FUN_00439a70(Class_0043b6f0 *self)
{
    Class_0043b6f0_r *h = self->FUN_0043b6f0();
    Class_004394e0 *t = h->m_08;
#if VERSION > 8
    MapRef_0043a670 *ref = t->m_48;
    HeightGrid *map = ref->m_80;
#else
    HeightGrid *map = t->m_48->m_80;
#endif
#if VERSION > 8
    if (Class_00415820::Instance_00415740()->State() == 3) {
#else
    if (h != 0 && Class_00415820::Instance_00415740()->m_00[0] == 3) {
#endif
        int x, y;
        if (self->v0() == 0) {
            bool twice = false;
#if VERSION > 7
            int z;
            int b = FUN_004c5500(3, &x, &y, &z);
#else
            int b = FUN_004c5500(3, &x, &y, 0);
#endif
            if (b == 0) {
                b = FUN_004c5900(1, &x, &y, 0);
                twice = true;
            }
            if (b != 0 && t->FUN_00565b30(x, y)) {
                if (!twice)
                    self->v1(0x80000000);
                if (twice) {
                    Class_00416750 *r = Class_00415820::Instance_00415740()->Get_00416750();
#if VERSION <= 7
                    int z;
#endif
                    FUN_004c5800(1, &x, &y, &z);
                    Point2 pt;
                    if (t->v36(x, y, &pt)) {
#if VERSION > 8
                        MapRef_0043a670 *seen = t->m_48;
                        seen->m_80->Clamp(pt);
#else
                        t->m_48->m_80->Clamp(pt);
#endif
                        FUN_0043a240("Flag_Explore", 0, pt, gE_00655570, 1);
                    }
                } else if (b == 1) {
#if VERSION <= 7
                        int z;
#endif
                        FUN_004c52b0(1, &x, &y, &z);
                        Point2 pt = t->FUN_004394e0(x, y);
                        Class_00432f20_r *o = g_00655c98->FUN_00432f20(0);
                        if (o != 0) {
                            Class_00432f20_r8 *v = o->m_08;
                            pt = t->v35(pt.x, pt.y);
                            Point3 q = map->FUN_0042a820(pt);
                            v->v24(&q, 1);
                        }
                } else if (b == 2) {
#if VERSION <= 7
                        int z;
#endif
                        FUN_004c52b0(2, &x, &y, &z);
                        Point2 pt = t->FUN_004394e0(x, y);
                        Class_00432f20_r *o = g_00655c98->FUN_00432f20(1);
                        if (o != 0) {
#if VERSION > 8
                            Class_00432f20_r8 *v = VIEW_OF(o);
#else
                            Class_00432f20_r8 *v = o->View();
#endif
                            pt = t->v35(pt.x, pt.y);
                            Point3 q = map->FUN_0042a820(pt);
#if VERSION >= V1_0_0_26
                            v->v24(&q, 1);
                            v->v29(0);
#else
                            v->v24(&q, 1);
                            v->v29(0x656e6f6e);
#endif
                        }
                }
            }
        } else if (FUN_004c5600(1, &x, &y, 0) || FUN_004c5600(2, &x, &y, 0)) {
            self->v1(0);
        } else {
#if VERSION > 7
            int z;
            FUN_004c5500(3, &x, &y, &z);
            int b = FUN_004c5b30();
#else
            FUN_004c5500(3, &x, &y, 0);
            int b = FUN_004c5b30();
#endif
            if (b != 0 && t->FUN_00565b30(x, y)) {
                if (b == 1) {
                    Point2 pt = t->FUN_004394e0(x, y);
                    Class_00432f20_r *o = g_00655c98->FUN_00432f20(0);
                    if (o != 0) {
#if VERSION > 8
                        Class_00432f20_r8 *v = VIEW_OF(o);
#else
                        Class_00432f20_r8 *v = o->View();
#endif
                        pt = t->v35(pt.x, pt.y);
                        Point3 q = map->FUN_0042a820(pt);
                        v->v24(&q, 1);
                    }
                } else if (b == 2) {
                    Point2 pt = t->FUN_004394e0(x, y);
                    Class_00432f20_r *o = g_00655c98->FUN_00432f20(1);
                    if (o != 0) {
#if VERSION > 8
                        Class_00432f20_r8 *v = VIEW_OF(o);
#else
                        Class_00432f20_r8 *v = o->View();
#endif
                        pt = t->v35(pt.x, pt.y);
                        Point3 q = map->FUN_0042a820(pt);
                        v->v24(&q, 1);
                        v->v29(0x656e6f6e);
                    }
                }
            }
        }
    }
    return false;
}
#else
bool FUN_00439a70(Class_0043b6f0 *self);
#endif

#if VERSION <= 8
// FUNCTION 0x0043a0a0
int FUN_0043a0a0(Class_0043b6f0 *self)
{
    int r = 2;
    Frame_0043a0a0 *f = gE_006fa87c->m_04;
    Class_00416750 *p = Class_00415820::Instance_00415740()->Get_00416750();
    int have = p->v7(0x505041);
    int cost;
    FUN_004832d0(p->m_0c, f->m_8c->m_6c, &cost, 0, 0);
    self->FUN_0043b710(cost);
    if (cost <= have)
        r = 0;
    return r;
}
#else
int FUN_0043a0a0(Class_0043b6f0 *self);
#endif

#if VERSION > 8
struct Cursor_v1522 {
    Class_0043b6f0 *p;
};
#define CURSOR_AT(p) ((Class_0043b6f0 *)((const Class_00415820 &)(p)).State())       // (read by a finished name of its bytes; FITTED)
#endif
// FUNCTION 0x0043a120
#if VERSION > 8
bool FUN_0043a120(Cursor_v1522 p)     // LIKELY: a small class by value: only that keeps the call from becoming a jump
#else
bool FUN_0043a120(Class_0043b6f0 *p)
#endif
{
#if VERSION > 8
    return FUN_00437950(CURSOR_AT(p)->FUN_0043b6f0());
#else
    return FUN_00437950(p->FUN_0043b6f0());
#endif
}

// FUNCTION 0x0043a140
int FUN_0043a140(Class_0043b6f0 *)
{
    return 0;
}

// FUNCTION 0x0043a150
#if VERSION > 8
bool FUN_0043a150(Cursor_v1522 p)     // LIKELY: a small class by value: only that keeps the call from becoming a jump
#else
bool FUN_0043a150(Class_0043b6f0 *p)
#endif
{
#if VERSION > 8
    return FUN_00438680(CURSOR_AT(p)->FUN_0043b6f0());
#else
    return FUN_00438680(p->FUN_0043b6f0());
#endif
}

#if VERSION > 8
// FUNCTION 0x0043a0a0
int FUN_0043a0a0(Class_0043b6f0 *self)
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    int r = 2;
    Frame_0043a0a0 *f = gE_006fa87c->m_04;
    Class_00416750 *p = Class_00415820::Instance_00415740()->Get_00416750();
    int have = p->v7(0x505041);
    int cost;
    FUN_004832d0(p->m_0c, f->m_8c->m_6c, &cost, 0, 0);
    self->FUN_0043b710(cost);
    if (cost <= have)
        r = 0;
    return r;
}
#endif

// FUNCTION 0x0043a170
Class_00439080 *FUN_0043a170(int id, Class_00439080 *p)
#if VERSION > 8
{
    if (p != 0) {       // (the ways out through one return are FITTED)
        Class_00540ce0 *x = p->FUN_00541860(0x9555041, 0);
        if (p->v31(0)) {
            if (p->v35() >= 3 || x != 0) {
                p = 0;
                goto done;
            }
        } else if (!FUN_004391a0(p) || FUN_0042f1d0(p->m_6c) || x != 0) {
            p = 0;
            goto done;
        }
        Class_00432ff0 *o = p->m_94.FUN_0054dc50(0x32415241, 1);
        if (o != 0 && o->v7() == id) {
            p = 0;
            goto done;
        }
    }
done:
    return p;
}
#else
{
    if (p != 0) {
        Class_00540ce0 *x = p->FUN_00541860(0x9555041, 0);
        if (p->v31(0)) {
#if VERSION > 8
            if (p->v35() >= 3 || x != 0)
#else
            int n = p->v35();
            if (n >= 3 || x != 0)
#endif
                return 0;
        } else {
#if VERSION > 8
            if (!FUN_004391a0(p) || FUN_0042f1d0(p->m_6c) || x != 0)
                return 0;
#else
            unsigned f, t;
            if (!p->v32() || (t = (f = p->m_6c) & 0xff00) == 0x5200 || t == 0x5000 || t == 0x4c00 ||
                ((f & 0xff) != 0x41 && (f & 0xff) != 0x42) || FUN_0042f1d0(f))
                return 0;
#endif
#if VERSION <= 8
            if (x != 0)
                return 0;
#endif
        }
#if VERSION >= V1_0_0_26
        Class_00432ff0 *o = p->m_94.FUN_0054dc50(0x32415241, 1);
#else
        Class_00432ff0 *o = p->m_94.FUN_0054dc50(0x32415241, 0);
#endif
        if (o != 0 && o->v7() == id)
            return 0;
#if VERSION > 8
        return p;
#endif
    }
    return p;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0043a240
void FUN_0043a240(const char *name, Class_00439080 *p, Point2 pt, int cost, int f)
{
    GameDescData *c = gG_006fa8b4->FUN_0053be00(name);
    int player = Class_00415820::Instance_00415740()->Player();
    FUN_00494990(gE_006fa87c->FUN_00424840(), c->m_04, 0, pt, player, f, p != 0 ? p->m_60 : 0, cost);
}
#else
void FUN_0043a240(const char *name, Class_00439080 *p, Point2 pt, int cost, int f);
#endif

#if VERSION <= 8
// FUNCTION 0x0043a2b0
int FUN_0043a2b0(Class_0043b6f0 *self)
{
    Class_0043b6f0_r *h = self->FUN_0043b6f0();
    Class_00415820 *g = Class_00415820::Instance_00415740();
    Class_00416750 *r = g->Get_00416750();
    int a = r->v7(0x505041);
    if (self->FUN_0043b700() > a)
        return 2;
    if (h != 0 && g->m_00[0] == 3) {
        int x;
        int y;
        FUN_004c5500(3, &x, &y, 0);
#if VERSION > 8
        int id = r->m_0c;
        if (PickEnemy(self, id, x, y) != 0)
#else
        if (PickEnemy(self, r->m_0c, x, y) != 0)
#endif
            return 0;
    }
    return 1;
}
#else
int FUN_0043a2b0(Class_0043b6f0 *self);
#endif

#if VERSION > 8
#define STOP(self) (self)->v1(0)
#else
#define STOP(self) (self)->v1(0)
#endif
#if VERSION <= 8
// FUNCTION 0x0043a420
bool FUN_0043a420(Class_0043b6f0 *self)
{
    bool done = false;
    Class_0043b6f0_r *h = self->FUN_0043b6f0();
    Class_00415820 *g = Class_00415820::Instance_00415740();
    if (h != 0 && g->m_00[0] == 3) {
        int x, y;
        if (self->v0() == 0) {
            int b = FUN_004c5500(3, &x, &y, 0);
            Class_004394e0 *t = h->m_08;
#if VERSION > 8
            if (t->FUN_00565b30(x, y)) {
                if (b != 0) {
#else
            if (b != 0 && t->FUN_00565b30(x, y)) {
#endif
                if (b == 1) {
                    int z;
                    FUN_004c52b0(1, &x, &y, &z);
                    int id = g->Get_00416750()->m_0c;
                    Class_00439080 *p = PickEnemy(self, id, x, y);
                    if (p != 0) {
                        FUN_0043a240("Flag_Attack", p, p->FUN_0054bf40(), self->FUN_0043b700(), 0);
                        g_00654c72 = true;
                    }
#if VERSION >= V1_0_0_26
#if VERSION > 8
                    self->v1(0x80000000);
#else
                    self->Finish();
#endif
#else
                    self->v1(0x80000000);
#endif
                } else if (b == 2) {
                    int z;
                    FUN_004c52b0(2, &x, &y, &z);
                    done = true;
                    g_00654c72 = false;
                    STOP(self);
                }
#if VERSION > 8
                } else {
                    FUN_v1522_0045d8a0(self);
                }
#endif
            }
        } else if (FUN_004c5600(1, &x, &y, 0) || FUN_004c5600(2, &x, &y, 0)) {
            done = g_00654c72;
            g_00654c72 = false;
            STOP(self);
        }
#if VERSION > 8
        else if (!FUN_v1522_0045da40(self))
            FUN_v1522_0045d990(self);
#endif
    }
    return done;
}
#else
bool FUN_0043a420(Class_0043b6f0 *self);
#endif

// FUNCTION 0x0043a670
#if VERSION > 8
bool FUN_0043a670(Class_0043b6f0 *self);
#else
bool FUN_0043a670(Class_0043b6f0 *self)
{
    bool done = false;
    Class_0043b6f0_r *h = self->FUN_0043b6f0();
    Class_00415820 *g = Class_00415820::Instance_00415740();
    if (h != 0 && g->m_00[0] == 3) {
        int x, y, z;
        if (self->v0() == 0) {
            int b = FUN_004c5500(3, &x, &y, 0);
            Class_004394e0 *t = h->m_08;
            if (b != 0 && t->FUN_00565b30(x, y)) {
                if (b == 1) {
                    int x2, y2;
                    FUN_004c52b0(1, &x2, &y2, &z);
                    Point2 pt;
                    if (t->v36(x2, y2, &pt)) {
                        t->m_48->m_80->Clamp(pt);
                        FUN_0043a240("Flag_Explore", 0, pt, self->FUN_0043b700(), 0);
                        g_00654c73 = true;
                        self->v1(0x80000000);
                    }
                } else if (b == 2) {
                    FUN_004c52b0(2, &x, &y, &z);
                    done = true;
                    g_00654c73 = false;
                    self->v1(0);
                }
            }
        } else if (FUN_004c5600(1, &x, &y, 0) || FUN_004c5600(2, &x, &y, 0)) {
            done = g_00654c73;
            g_00654c73 = false;
            self->v1(0);
        }
    }
    return done;
}
#endif

// FUNCTION 0x0043a820
int FUN_0043a820(Class_0043b6f0 *p)
{
    p->FUN_0043b6f0();
    int r = 0;
    if (p->FUN_0043b700() > Class_00415820::Instance_00415740()->Get_00416750()->v7(0x505041))
        r = 1;
    return r;
}

// FUNCTION 0x0043a860
Class_0043a860::Class_0043a860(int id, int a, int b, char c, int (__cdecl *d)(Class_0043b6f0 *), bool (__cdecl *e)(Class_0043b6f0 *),
                               void (__cdecl *f)(Class_0043b6f0 *), void (__cdecl *g)(Class_0043b6f0 *))
    : Record_00570d10(id, a, b, c, d, e, f, g)
{
}

#if VERSION > 8
// Behind the functions of the cursors in the program.
inline Point2::Point2(const Point2 &o)
{
    x = o.x;
    y = o.y;
}

inline Point2 Class_004394e0::FUN_004394e0(int x, int y)
{
    Point2 r;
    r.x = (m_34 - m_24) + x;
    r.y = (m_38 - m_28) + y;
    return r;
}

inline int Class_004394e0::HitTest(int x, int y, Class_00439080 **out, int flags, int e)
{
    Point2 pt = FUN_004394e0(x, y);
    return v30(pt.x, pt.y, out, flags, e);
}
#endif




#if VERSION <= 8
// FUNCTION 0x0043a8d0
// Registers the kinds of cursor: the id, the picture, how it moves, and its handlers.
void FUN_0043a8d0()
{
    FUN_005705b0()->v25(new Class_0043a860(0x656c6553, 0, 2, 0, FUN_00439290, FUN_00439510, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x696e694d, 0, 1, 0, 0, FUN_00439a70, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x6c616944, 2, 2, 0, 0, 0, 0, 0));
#if VERSION > 8
    FUN_005705b0()->v25(new Class_0043a860(0x67617244, 7, 2, 1, FUN_0043a0a0, (bool (__cdecl *)(Class_0043b6f0 *))FUN_0043a120, FUN_00438650, 0));
#else
    FUN_005705b0()->v25(new Class_0043a860(0x67617244, 7, 2, 1, FUN_0043a0a0, FUN_0043a120, FUN_00438650, 0));
#endif
#if VERSION > 8
    FUN_005705b0()->v25(new Class_0043a860(0x65766f4d, 7, 2, 1, FUN_0043a140, (bool (__cdecl *)(Class_0043b6f0 *))FUN_0043a150, 0, 0));
#else
    FUN_005705b0()->v25(new Class_0043a860(0x65766f4d, 7, 2, 1, FUN_0043a140, FUN_0043a150, 0, 0));
#endif
    FUN_005705b0()->v25(new Class_0043a860(0x30317053, 10, 3, 1, FUN_00440610, FUN_00441080, FUN_00441040, FUN_00441060));
    FUN_005705b0()->v25(new Class_0043a860(0x31317053, 11, 3, 1, FUN_00440610, FUN_00441080, FUN_00441040, FUN_00441060));
    FUN_005705b0()->v25(new Class_0043a860(0x32317053, 12, 3, 1, FUN_00440610, FUN_00441080, FUN_00441040, FUN_00441060));
    FUN_005705b0()->v25(new Class_0043a860(0x33317053, 13, 3, 1, FUN_00440610, FUN_00441080, FUN_00441040, FUN_00441060));
    FUN_005705b0()->v25(new Class_0043a860(0x34317053, 14, 3, 1, FUN_00440610, FUN_00441080, FUN_00441040, FUN_00441060));
    FUN_005705b0()->v25(new Class_0043a860(0x36317053, 16, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x37317053, 17, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x38317053, 18, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x39317053, 19, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x30327053, 20, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x31327053, 21, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x32327053, 22, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x33327053, 23, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x34327053, 24, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x35327053, 25, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x36327053, 26, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x37327053, 27, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x38327053, 28, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x39327053, 29, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x30337053, 30, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x31337053, 31, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
#if EXPANSION
    FUN_005705b0()->v25(new Class_0043a860(0x32337053, 0x24, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x33337053, 0x22, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x34337053, 0x20, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x37337053, 0x23, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x36337053, 0x25, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x35337053, 0x21, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
#endif
    FUN_005705b0()->v25(new Class_0043a860(0x30306c46, 5, 2, 1, FUN_0043a2b0, FUN_0043a420, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x31306c46, 6, 1, 1, FUN_0043a820, FUN_0043a670, 0, 0));
}
#else
void FUN_0043a8d0();
#endif

#if VERSION > 8

// FUNCTION 0x0043a240
void FUN_0043a240(const char *name, Class_00439080 *p, Point2 pt, int cost, int f)
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    GameDescData *c = gG_006fa8b4->FUN_0053be00(name);
    int player = Class_00415820::Instance_00415740()->Player();
    FUN_00494990(((const Pair_0043f3e0 *)gE_006fa87c)->Second(), c->m_04, 0, pt, player, f, p != 0 ? p->m_60 : 0, cost);
}

bool FUN_0043a670(Class_0043b6f0 *self)
{
    bool done = false;
    Class_0043b6f0_r *h = self->FUN_0043b6f0();
    Class_00415820 *g = Class_00415820::Instance_00415740();
    if (h != 0 && g->State() == 3) {
        int x, y, z;
        if (self->v0() == 0) {
            int b = FUN_004c5500(3, &x, &y, 0);
            Class_004394e0 *t = h->m_08;
            if (t->FUN_00565b30(x, y)) {
                if (b != 0) {
                if (b == 1) {
                    int x2, y2;
                    FUN_004c52b0(1, &x2, &y2, &z);
                    Point2 pt;
                    if (t->v36(x2, y2, &pt)) {
                        MapRef_0043a670 *ref = t->m_48;
                        ref->m_80->Clamp(pt);
                        FUN_0043a240("Flag_Explore", 0, pt, self->FUN_0043b700(), 0);
                        g_00654c73 = true;
                        self->v1(0x80000000);
                    }
                } else if (b == 2) {
                    FUN_004c52b0(2, &x, &y, &z);
                    done = true;
                    g_00654c73 = false;
                    self->v1(0);
                }
                } else {
                    FUN_v1522_0045d8a0(self);
                }
            }
        } else if (FUN_004c5600(1, &x, &y, 0) || FUN_004c5600(2, &x, &y, 0)) {
            done = g_00654c73;
            g_00654c73 = false;
            self->v1(0);
        } else if (!FUN_v1522_0045da40(self)) {
            FUN_v1522_0045d990(self);
        }
    }
    return done;
}

// FUNCTION 0x00439a70
bool FUN_00439a70(Class_0043b6f0 *self)
{
    Class_0043b6f0_r *h = self->FUN_0043b6f0();
    Class_004394e0 *t = h->m_08;
#if VERSION > 8
    MapRef_0043a670 *ref = t->m_48;
    HeightGrid *map = ref->m_80;
#else
    HeightGrid *map = t->m_48->m_80;
#endif
#if VERSION > 8
    if (Class_00415820::Instance_00415740()->State() == 3) {
#else
    if (h != 0 && Class_00415820::Instance_00415740()->m_00[0] == 3) {
#endif
        int x, y;
        if (self->v0() == 0) {
            bool twice = false;
#if VERSION > 7
            int z;
            int b = FUN_004c5500(3, &x, &y, &z);
#else
            int b = FUN_004c5500(3, &x, &y, 0);
#endif
            if (b == 0) {
                b = FUN_004c5900(1, &x, &y, 0);
                twice = true;
            }
            if (b != 0 && t->FUN_00565b30(x, y)) {
                if (!twice)
                    self->v1(0x80000000);
                if (twice) {
                    Class_00416750 *r = Class_00415820::Instance_00415740()->Get_00416750();
#if VERSION <= 7
                    int z;
#endif
                    FUN_004c5800(1, &x, &y, &z);
                    Point2 pt;
                    if (t->v36(x, y, &pt)) {
#if VERSION > 8
                        MapRef_0043a670 *seen = t->m_48;
                        seen->m_80->Clamp(pt);
#else
                        t->m_48->m_80->Clamp(pt);
#endif
                        FUN_0043a240("Flag_Explore", 0, pt, gE_00655570, 1);
                    }
                } else if (b == 1) {
#if VERSION <= 7
                        int z;
#endif
                        FUN_004c52b0(1, &x, &y, &z);
                        Point2 pt = t->FUN_004394e0(x, y);
                        Class_00432f20_r *o = g_00655c98->FUN_00432f20(0);
                        if (o != 0) {
                            Class_00432f20_r8 *v = o->m_08;
                            pt = t->v35(pt.x, pt.y);
                            Point3 q = map->FUN_0042a820(pt);
                            v->v24(&q, 1);
                        }
                } else if (b == 2) {
#if VERSION <= 7
                        int z;
#endif
                        FUN_004c52b0(2, &x, &y, &z);
                        Point2 pt = t->FUN_004394e0(x, y);
                        Class_00432f20_r *o = g_00655c98->FUN_00432f20(1);
                        if (o != 0) {
#if VERSION > 8
                            Class_00432f20_r8 *v = VIEW_OF(o);
#else
                            Class_00432f20_r8 *v = o->View();
#endif
                            pt = t->v35(pt.x, pt.y);
                            Point3 q = map->FUN_0042a820(pt);
#if VERSION >= V1_0_0_26
                            v->v24(&q, 1);
                            v->v29(0);
#else
                            v->v24(&q, 1);
                            v->v29(0x656e6f6e);
#endif
                        }
                }
            }
        } else if (FUN_004c5600(1, &x, &y, 0) || FUN_004c5600(2, &x, &y, 0)) {
            self->v1(0);
        } else {
#if VERSION > 7
            int z;
            FUN_004c5500(3, &x, &y, &z);
            int b = FUN_004c5b30();
#else
            FUN_004c5500(3, &x, &y, 0);
            int b = FUN_004c5b30();
#endif
            if (b != 0 && t->FUN_00565b30(x, y)) {
                if (b == 1) {
                    Point2 pt = t->FUN_004394e0(x, y);
                    Class_00432f20_r *o = g_00655c98->FUN_00432f20(0);
                    if (o != 0) {
#if VERSION > 8
                        Class_00432f20_r8 *v = VIEW_OF(o);
#else
                        Class_00432f20_r8 *v = o->View();
#endif
                        pt = t->v35(pt.x, pt.y);
                        Point3 q = map->FUN_0042a820(pt);
                        v->v24(&q, 1);
                    }
                } else if (b == 2) {
                    Point2 pt = t->FUN_004394e0(x, y);
                    Class_00432f20_r *o = g_00655c98->FUN_00432f20(1);
                    if (o != 0) {
#if VERSION > 8
                        Class_00432f20_r8 *v = VIEW_OF(o);
#else
                        Class_00432f20_r8 *v = o->View();
#endif
                        pt = t->v35(pt.x, pt.y);
                        Point3 q = map->FUN_0042a820(pt);
                        v->v24(&q, 1);
                        v->v29(0x656e6f6e);
                    }
                }
            }
        }
    }
    return false;
}

// FUNCTION v1522 0x0045e220
Class_00439080 *PickEnemy(Class_0043b6f0 *self, int id, int x, int y)
{
    Class_004394e0 *t = self->FUN_0043b6f0()->m_08;
    Class_00439080 *obj = 0;
    if (t->FUN_00565b30(x, y)) {
        int fl = FUN_00439200(t, x, y, &obj, 0x80000030, 4);
#if VERSION >= V1_0_0_26
        self->v26_48 = obj;
#endif
        if (fl) {
#if VERSION > 8
            if ((fl & 0x20) != 0x20 && (obj == 0 || obj->m_80->m_08 != 3))
#else
            if (!HasFlags(fl, 0x20) && (obj == 0 || !obj->InState(3)))
#endif
                return 0;
            obj = FUN_0043a170(id, obj);
            return obj;
        }
#if VERSION > 8
        return obj;
#endif
    }
    return obj;
}

// FUNCTION 0x0043a2b0
int FUN_0043a2b0(Class_0043b6f0 *self)
{
    Class_0043b6f0_r *h = self->FUN_0043b6f0();
    Class_00415820 *g = Class_00415820::Instance_00415740();
    Class_00416750 *r = g->Get_00416750();
    int a = r->v7(0x505041);
    if (self->FUN_0043b700() > a)
        return 2;
    if (h != 0 && g->m_00[0] == 3) {
        int x;
        int y;
        FUN_004c5500(3, &x, &y, 0);
#if VERSION > 8
        int id = r->m_0c;
        if (PickEnemy(self, id, x, y) != 0)
#else
        if (PickEnemy(self, r->m_0c, x, y) != 0)
#endif
            return 0;
    }
    return 1;
}

// FUNCTION 0x0043a420
bool FUN_0043a420(Class_0043b6f0 *self)
{
    bool done = false;
    Class_0043b6f0_r *h = self->FUN_0043b6f0();
    Class_00415820 *g = Class_00415820::Instance_00415740();
    if (h != 0 && g->m_00[0] == 3) {
        int x, y;
        if (self->v0() == 0) {
            int b = FUN_004c5500(3, &x, &y, 0);
            Class_004394e0 *t = h->m_08;
#if VERSION > 8
            if (t->FUN_00565b30(x, y)) {
                if (b != 0) {
#else
            if (b != 0 && t->FUN_00565b30(x, y)) {
#endif
                if (b == 1) {
                    int z;
                    FUN_004c52b0(1, &x, &y, &z);
                    int id = g->Get_00416750()->m_0c;
                    Class_00439080 *p = PickEnemy(self, id, x, y);
                    if (p != 0) {
                        FUN_0043a240("Flag_Attack", p, p->FUN_0054bf40(), self->FUN_0043b700(), 0);
                        g_00654c72 = true;
                    }
#if VERSION >= V1_0_0_26
#if VERSION > 8
                    self->v1(0x80000000);
#else
                    self->Finish();
#endif
#else
                    self->v1(0x80000000);
#endif
                } else if (b == 2) {
                    int z;
                    FUN_004c52b0(2, &x, &y, &z);
                    done = true;
                    g_00654c72 = false;
                    STOP(self);
                }
#if VERSION > 8
                } else {
                    FUN_v1522_0045d8a0(self);
                }
#endif
            }
        } else if (FUN_004c5600(1, &x, &y, 0) || FUN_004c5600(2, &x, &y, 0)) {
            done = g_00654c72;
            g_00654c72 = false;
            STOP(self);
        }
#if VERSION > 8
        else if (!FUN_v1522_0045da40(self))
            FUN_v1522_0045d990(self);
#endif
    }
    return done;
}

// FUNCTION 0x00439510
bool FUN_00439510(Class_0043b6f0 *self)
{
    Class_0043b6f0_r *h = self->FUN_0043b6f0();
    Class_00415820 *g = Class_00415820::Instance_00415740();
    Class_00416750 *r = g->Get_00416750();
    if (h != 0 && STATE(g) == 3) {
#if VERSION > 8
        Class_004394e0 *t = h->m_08;
#endif
        int x, y;
        if (self->v0() == 0) {
            bool twice = false;
            int b = FUN_004c5500(3, &x, &y, 0);
            if (b == 0) {
                b = FUN_004c5900(1, &x, &y, 0);
                twice = true;
            }
#if VERSION <= 8
            Class_004394e0 *t = h->m_08;
#endif
#if VERSION > 8
            if (t->FUN_00565b30(x, y)) {
#else
            if (b != 0 && t->FUN_00565b30(x, y)) {
#endif
#if VERSION > 8
                if (b != 0) {
#endif
                Class_00439080 *obj = 0;
                int fl = FUN_00439200(t, x, y, &obj, 0x80000030, 4);
#if VERSION >= V1_0_0_26
                self->v26_48 = obj;
#endif
                if (fl && obj != 0) {
#if VERSION > 8
                    if ((fl & 0x20) || obj->m_80->m_08 == 3) {
                        if (!FUN_00439080(obj) || !obj->v27(g->Player()))
                            obj = 0;
                    } else {
                        obj = 0;
                    }
#else
                    if (!(((fl & 0x20) || obj->InState(3)) && FUN_00439080(obj) && obj->v27(g->Player())))
                        obj = 0;
#endif
                }
                if (twice) {
                    int z;
                    FUN_004c5800(1, &x, &y, &z);
                    if (obj == 0) {
                        Point2 pt;
                        if (t->v36(x, y, &pt)) {
#if VERSION > 8
                            MapRef_0043a670 *ref = t->m_48;
                            HeightGrid *map = ref->m_80;
                            map->Clamp(pt);
#else
                            t->m_48->m_80->Clamp(pt);
#endif
                            FUN_0043a240("Flag_Explore", 0, pt, gE_00655570, 1);
                        }
                    } else if (obj->v35() >= 3 && g->Player() == obj->m_70) {
                        FUN_004958d0(gE_006fa87c->m_04, obj, 0);
#if VERSION > 8
                    } else if (obj->m_5c == 0x4647534d) {
#else
                    } else if (obj->IsKind(0x4647534d)) {
#endif
                        FUN_00484cf0(gE_006fa87c->m_04, obj, 0);
#if VERSION > 8
                    } else if (obj->m_5c == 4 && g->Player() == obj->m_70) {
#else
                    } else if (obj->IsKind(4) && g->Player() == obj->m_70) {
#endif
                        FUN_0046d250(gE_006fa87c->m_04, obj);
                    } else if (obj->v35() < 3) {
                        int money = r->v7(0x505041);
                        if (gK_0065556c <= money) {
                        int id = r->m_0c;
                        obj = PickEnemy(self, id, x, y);
                        if (obj != 0)
                            FUN_0043a240("Flag_Attack", obj, obj->FUN_0054bf40(), gK_0065556c, 1);
                        }
                    }
                } else if (b == 1) {
                    int z;
                    FUN_004c52b0(1, &x, &y, &z);
                    if (obj != 0) {
                        g->FUN_00417760(obj, 1);
                        self->v1(0x80000000);
                    }
                } else if (b == 2) {
                    int z;
                    FUN_004c52b0(2, &x, &y, &z);
                    g->FUN_00417a30();
                    self->v1(0);
                }
#if VERSION > 8
                } else {
                    FUN_v1522_0045d8a0(self);
                }
#endif
            }
#if VERSION > 8
        } else if (FUN_004c5600(1, &x, &y, 0) || FUN_004c5600(2, &x, &y, 0) || FUN_v1522_0045da40(self)) {
            self->v1(0);
        } else {
            FUN_v1522_0045d990(self);
        }
#else
        } else if (FUN_004c5600(1, &x, &y, 0) || FUN_004c5600(2, &x, &y, 0)) {
            self->v1(0);
        }
#endif
    }
    return false;
}

// FUNCTION 0x0043a8d0
// Registers the kinds of cursor: the id, the picture, how it moves, and its handlers.
void FUN_0043a8d0()
{
    FUN_005705b0()->v25(new Class_0043a860(0x656c6553, 0, 2, 0, FUN_00439290, FUN_00439510, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x696e694d, 0, 1, 0, 0, FUN_00439a70, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x6c616944, 2, 2, 0, 0, 0, 0, 0));
#if VERSION > 8
    FUN_005705b0()->v25(new Class_0043a860(0x67617244, 7, 2, 1, FUN_0043a0a0, (bool (__cdecl *)(Class_0043b6f0 *))FUN_0043a120, FUN_00438650, 0));
#else
    FUN_005705b0()->v25(new Class_0043a860(0x67617244, 7, 2, 1, FUN_0043a0a0, FUN_0043a120, FUN_00438650, 0));
#endif
#if VERSION > 8
    FUN_005705b0()->v25(new Class_0043a860(0x65766f4d, 7, 2, 1, FUN_0043a140, (bool (__cdecl *)(Class_0043b6f0 *))FUN_0043a150, 0, 0));
#else
    FUN_005705b0()->v25(new Class_0043a860(0x65766f4d, 7, 2, 1, FUN_0043a140, FUN_0043a150, 0, 0));
#endif
    FUN_005705b0()->v25(new Class_0043a860(0x30317053, 10, 3, 1, FUN_00440610, FUN_00441080, FUN_00441040, FUN_00441060));
    FUN_005705b0()->v25(new Class_0043a860(0x31317053, 11, 3, 1, FUN_00440610, FUN_00441080, FUN_00441040, FUN_00441060));
    FUN_005705b0()->v25(new Class_0043a860(0x32317053, 12, 3, 1, FUN_00440610, FUN_00441080, FUN_00441040, FUN_00441060));
    FUN_005705b0()->v25(new Class_0043a860(0x33317053, 13, 3, 1, FUN_00440610, FUN_00441080, FUN_00441040, FUN_00441060));
    FUN_005705b0()->v25(new Class_0043a860(0x34317053, 14, 3, 1, FUN_00440610, FUN_00441080, FUN_00441040, FUN_00441060));
    FUN_005705b0()->v25(new Class_0043a860(0x36317053, 16, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x37317053, 17, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x38317053, 18, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x39317053, 19, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x30327053, 20, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x31327053, 21, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x32327053, 22, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x33327053, 23, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x34327053, 24, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x35327053, 25, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x36327053, 26, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x37327053, 27, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x38327053, 28, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x39327053, 29, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x30337053, 30, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x31337053, 31, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
#if EXPANSION
    FUN_005705b0()->v25(new Class_0043a860(0x32337053, 0x24, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x33337053, 0x22, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x34337053, 0x20, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x37337053, 0x23, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x36337053, 0x25, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x35337053, 0x21, 3, 1, FUN_00440610, FUN_00441080, 0, 0));
#endif
    FUN_005705b0()->v25(new Class_0043a860(0x30306c46, 5, 2, 1, FUN_0043a2b0, FUN_0043a420, 0, 0));
    FUN_005705b0()->v25(new Class_0043a860(0x31306c46, 6, 1, 1, FUN_0043a820, FUN_0043a670, 0, 0));
}
#endif
