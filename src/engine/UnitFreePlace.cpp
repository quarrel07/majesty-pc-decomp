// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif

#include <iostream>
#include "common/angle.h"

// A cell of the map.
struct Point2 {
    Point2() {}
    Point2(const Point2 &o) { x = o.x; y = o.y; }
    int x, y;
};


#if VERSION > 8
#define Vec3_005554d0 Point3        // (one type: OrderPhysicsMissile.cpp takes the difference of two under this name, and the program has one copy)
#endif
struct Vec3_005554d0 {
    int x, y, z;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline     // (FITTED: the editor has no place for a copy)
#endif
    Vec3_005554d0() {}
    Vec3_005554d0(int a, int b, int c) : x(a), y(b), z(c) {}
    Vec3_005554d0(const Vec3_005554d0 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_005554d0 &operator=(const Vec3_005554d0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
#if VERSION > 8
    Vec3_005554d0 operator-(const Vec3_005554d0 &o) const;
#else
    Vec3_005554d0 operator-(const Vec3_005554d0 &o) const { return Vec3_005554d0(x - o.x, y - o.y, z - o.z); }
#endif
};

class Class_005554d0_Inner {
public:
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    
#if VERSION < V1_0_0_26
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
#endif
    virtual void V25(int a, int b);
    virtual int v26();
    virtual int v27();
    virtual int v28();
    
#if VERSION < V1_0_0_26
    virtual int v29();
    virtual int v30();
#endif
    virtual int V31(int a);
#if VERSION >= V1_0_0_26
    virtual void v26_25();
    virtual void v26_26();
    virtual void v26_27();
    virtual void v26_28();
    virtual void v26_29();
    virtual void v26_30();
    virtual void v26_31();
    virtual void v26_32();
#endif
};

// The unit's kind and its record of flags.
struct Flags_005553c0 {
    char m_00[0x24];
    int m_24;
};
struct Kind_005553c0 {
    char m_00[0x14];
    Flags_005553c0 *m_14;
};

class Class_005554d0;
class GenUnit {
public:
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int V7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int v29();
    virtual int v30();
    virtual int v31();
    virtual int v32();
    virtual int v33();
    virtual int v34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int v35();
    virtual int v36();
    virtual int v37();
    virtual int v38();
    virtual int v39();
    virtual int v40();
    virtual int v41();
    virtual int v42();
    virtual int v43();
    virtual int v44();
    virtual int v45();
    virtual int v46();
    virtual int v47();
    virtual int v48();
    virtual int v49();
    virtual int v50();
    virtual int v51();
    virtual Vec3_005554d0 V52(int a, int b, int c);
    virtual int v53();
    virtual bool V54(int a, Vec3_005554d0 *p);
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
    virtual bool FUN_00555370(Vec3_005554d0 *out, int a);
#if VERSION > 8
    char m_pad[0x24];
    Class_005554d0_Inner *m_18;
#else
    char m_pad[0x14];
    Class_005554d0_Inner *m_18;
#endif
    char m_1c[0x28];
    struct Kind_005553c0 *m_44;
    char m_48[0x3c];
    class World_005553c0 *m_84;
    virtual void FUN_005553c0(int a, Class_005554d0 *target, Point2 p);
    virtual Vec3_005554d0 FUN_005552a0(int unused);
    virtual bool FUN_00555320(int unused, Vec3_005554d0 *out);
};

class Class_005554d0 : public GenUnit {
public:
public:
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int V7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int v29();
    virtual int v30();
    virtual int v31();
    virtual int v32();
    virtual int v33();
    virtual int v34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int v35();
    virtual int v36();
    virtual int v37();
    virtual int v38();
    virtual int v39();
    virtual int v40();
    virtual int v41();
    virtual int v42();
    virtual int v43();
    virtual int v44();
    virtual int v45();
    virtual int v46();
    virtual int v47();
    virtual int v48();
    virtual int v49();
    virtual int v50();
    virtual int v51();
    virtual Vec3_005554d0 V52(int a, int b, int c);
    virtual int v53();
    virtual bool V54(int a, Vec3_005554d0 *p);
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
    Point2 FUN_0054bf40();
    void FUN_0054bfa0(const Vec3_005554d0 *p);
    
    Vec3_005554d0 *FUN_0054bd50(Vec3_005554d0 *out);
    Vec3_005554d0 FUN_0054bd50();
    
    
};

#if VERSION <= 8
// FUNCTION 0x005552a0
Vec3_005554d0 GenUnit::FUN_005552a0(int unused)
{
    Vec3_005554d0 cur;
    if (!V54(2, &cur))
        cur = V52(8, 1, 2);
    return cur - ((Class_005554d0 *)this)->FUN_0054bd50();
}
#endif

#if VERSION <= 8
// FUNCTION 0x00555320
bool GenUnit::FUN_00555320(int unused, Vec3_005554d0 *out)
{
    if (!V54(2, out)) {
        Vec3_005554d0 tmp;
        *out = V52(8, 1, 2);
    }
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00555370
bool GenUnit::FUN_00555370(Vec3_005554d0 *out, int a)
{
    if (a == 0)
        a = m_18->V31(0);
    Vec3_005554d0 tmp;
    *out = V52(a, 2, 1);
    return true;
}
#endif
// The world: slot 25 makes a unit.
class World_005553c0 {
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
    virtual Class_005554d0 *V25(int a, int b, int c, int d, Point2 at, int kind, int e);
};

int __cdecl FUN_005812a0(Class_005554d0 *u, Class_005554d0 *target);
int __cdecl FUN_00581260(Class_005554d0 *u, Point2 p);
#if VERSION >= V1_0_0_26
#define FUN_0055a910 FUN_v26_00499710
#endif
void __cdecl FUN_0055a910(World_005553c0 *w, Class_005554d0 *u, Class_005554d0 *from, Class_005554d0 *target, Point2 p,
                          int a);

#if EXPANSION
// The scene's functions (0059e490 in 1.0.0.26 hands them out).
class Mgr_v26_0059e490 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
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
    virtual void V21(Class_005554d0 *u, Class_005554d0 *from, Class_005554d0 *target, int a, int b);
    virtual void V22(Class_005554d0 *u, Class_005554d0 *from, Point2 p, int a, int b);
};
Mgr_v26_0059e490 *FUN_v26_0059e490();
void __cdecl FUN_v107_0057e290(World_005553c0 *w, Class_005554d0 *u, Class_005554d0 *from, Point2 p, int a);
#endif

#if VERSION > 8
// A pointer in a small structure of its own, and one handed through an inline function (both FITTED).
// (FITTED: the getter has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int First() const { return m_00; }
    int m_00;
    int m_04;
};
template <class T> struct Handle_v1522 {
    T *p;
};
template <class T> __declspec(dllimport) __forceinline T *Same_v1522(T *t) { return t; }          // (FITTED: no copy)
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION 0x005553c0
void GenUnit::FUN_005553c0(int a, Class_005554d0 *target, Point2 p)
{
    // (nothing in the editor)
}
#endif
#if VERSION <= 8
// FUNCTION 0x005553c0
void GenUnit::FUN_005553c0(int a, Class_005554d0 *target, Point2 p)
{
    Class_005554d0 *u = m_84->V25(1, a, 0, 0, ((Class_005554d0 *)this)->FUN_0054bf40(), V7(), 0x40);
    if (u) {
        int kind = m_18->V31(0);
        if (kind != 0x80 && kind != 0x10)
            kind = 0x10;
        Vec3_005554d0 pos;
        FUN_00555370(&pos, kind);
        u->FUN_0054bfa0(&pos);
        if (target) {
            Class_005554d0_Inner *s = u->m_18;
            s->V25(0, FUN_005812a0(u, target));
        } else
            u->m_18->V25(0, FUN_00581260(u, p));
#if VERSION >= V1_0_0_26
        u->m_18->v26_32();
#endif
        u->v49();
#if EXPANSION
        if (u->m_44->m_14->m_24 & 4) {
            if (target)
                FUN_v26_0059e490()->V21(u, (Class_005554d0 *)this, target, 0, 0);
            else
                FUN_v107_0057e290(m_84, u, (Class_005554d0 *)this, p, 0);
            return;
        }
#endif
        FUN_0055a910(m_84, u, (Class_005554d0 *)this, target, p, 0);
    }
}
#endif

#if EXPANSION
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
// FUNCTION v107 0x0057e290
void __cdecl FUN_v107_0057e290(World_005553c0 *w, Class_005554d0 *u, Class_005554d0 *from, Point2 p, int a)
{
    FUN_v26_0059e490()->V22(u, from, p, 0, a);
}
#endif
#endif

#if VERSION > 8
// FUNCTION 0x00555320
bool GenUnit::FUN_00555320(int unused, Vec3_005554d0 *out)
{
    if (!V54(2, out)) {
        Vec3_005554d0 tmp;
        *out = V52(8, 1, 2);
    }
    return true;
}

// FUNCTION 0x00555370
bool GenUnit::FUN_00555370(Vec3_005554d0 *out, int a)
{
    if (a == 0)
        a = m_18->V31(0);
    Vec3_005554d0 tmp;
    *out = V52(a, 2, 1);
    return true;
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x005553c0
void GenUnit::FUN_005553c0(int a, Class_005554d0 *target, Point2 p)
{
    Class_005554d0 *u = m_84->V25(1, a, 0, 0, ((Class_005554d0 *)this)->FUN_0054bf40(), V7(), 0x40);
    if (u) {
        int kind = m_18->V31(0);
        if (kind != 0x80 && kind != 0x10)
            kind = 0x10;
        Vec3_005554d0 pos;
        FUN_00555370(&pos, kind);
        u->FUN_0054bfa0(&pos);
        if (target) {
            Handle_v1522<Class_005554d0_Inner> s = { u->m_18 };
            ((Class_005554d0_Inner *)((const Pair_0043f3e0 &)s).First())->V25(0, FUN_005812a0(u, target));
        } else {
            Class_005554d0_Inner *s = u->m_18;
            s->V25(0, FUN_00581260(u, p));
        }
        u->m_18->v26_32();
        u->v49();
        unsigned flags = Same_v1522(u->m_44)->m_14->m_24;
        if (flags & 4) {
            if (target)
                FUN_v26_0059e490()->V21(u, (Class_005554d0 *)this, target, 0, 0);
            else
                FUN_v107_0057e290(m_84, u, (Class_005554d0 *)this, p, 0);
            return;
        }
        FUN_0055a910(m_84, u, (Class_005554d0 *)this, target, p, 0);
    }
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
#if VERSION > 8 && PROGRAM_OF_9 == 2

struct Fix {
    Fix operator-(const Fix &o) const;
    int v;
};
// FUNCTION v902 0x004a23c0
inline Fix Fix::operator-(const Fix &o) const
{
    Fix r;
    r.v = v - o.v;
    return r;
}
#endif

#endif
// FUNCTION v1522 0x005de110
inline Point3 Point3::operator-(const Point3 &o) const
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) *(const Fix *)0 - *(const Fix *)0;  // (FITTED: the use without a call)
#endif
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions
    Point3 r;                                  // (not by the constructor from three numbers: its copy stands in obj371)
    r.x = x - o.x;
    r.y = y - o.y;
    r.z = z - o.z;
    return r;
}

// FUNCTION 0x005552a0
Vec3_005554d0 GenUnit::FUN_005552a0(int unused)
{
    Vec3_005554d0 cur;
    if (!V54(2, &cur))
        cur = V52(8, 1, 2);
    return cur - ((Class_005554d0 *)this)->FUN_0054bd50();
}
#endif
