// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v20: /O2 /GX /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj of the link (config/1.0.0.4/sources.tsv): the offport manager (graphics setup).
// AT 0x006197c4 ??_7Class_Gfx_004d8af0@@6B@
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004bb6a0 ?FUN_004bb6a0@@YAXPBDZZ
// AT 0x004f5f50 ?FUN_004f5f50@@YAXPBDZZ
// AT 0x004daa20 ??0Surface_004daa20@@QAE@HHH@Z
// AT 0x00509190 ??0Class_005091f0@@QAE@HHH@Z
// AT 0x00507ed0 ??0Class_00507ed0@@QAE@HHH@Z
// AT v1512 0x0050e2a0 ??0Class_004da910@@QAE@HHHH@Z
// AT v1512 0x00517eb0 ??0Class_005091f0@@QAE@HHHH@Z
// AT v1512 0x0050bbc0 ?FUN_004d8d80@@YAPAVClass_004da910@@HHHH@Z
#if VERSION > 7
#include "rw/bintree.h"  // FITTED: the order of the initializers
#endif
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif

#include <iostream>
#include "common/angle.h"

typedef unsigned int size_t;
extern "C" void *__cdecl malloc(size_t n);
extern "C" void __cdecl free(void *p);

void FUN_004bb6a0(const char *msg, ...);
void FUN_004f5f50(const char *msg, ...);

extern unsigned g_006569dc;
#if VERSION > 8
extern unsigned gF_00696e44;
#else
unsigned gF_00696e44;
#endif
extern int gASY_00697184;
extern int gN_00697188;
int g_006492b8 =
#include "006492b8.h"
;
int g_006492bc =
#include "006492bc.h"
;
int g_006492c0 =
#include "006492c0.h"
;
int g_006492c4 =
#include "006492c4.h"
;


#if VERSION > 7
struct Rect4 {
    int a, b, c, d;
};
class Class_004da910;
class Class_004ebc00;
class Class_004ea4c0;
class Class_Src_004d8f10;
#define Class_Image_004dab00 Class_Src_004d8f10
#include "common/offport_v1512.h"
#undef Class_Image_004dab00
#define Class_Target_004d9140 Class_004da910
#define vf_50() Lock(9)
#define vf_54 Unlock
#define vf_58 LockGlobals
#define vf_5c UnlockGlobals
#else
// The object a drawing target can be activated through; only the slots used here.
class Class_Target_004d9140 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual void vf_10(); virtual void vf_14(); virtual void vf_18(); virtual void vf_1c();
    virtual void vf_20(); virtual void vf_24(); virtual void vf_28(); virtual void vf_2c();
    virtual void vf_30(); virtual void vf_34(); virtual void vf_38(); virtual void vf_3c();
    virtual void vf_40(); virtual void vf_44(); virtual void vf_48(); virtual void vf_4c();
    virtual char vf_50();
    virtual void vf_54();
    virtual char vf_58();
    virtual void vf_5c();
};
#endif

class Class_Svc_004ca8e0 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual void vf_10(); virtual void vf_14(); virtual void vf_18(); virtual void vf_1c();
#if VERSION >= V1_0_0_26
    virtual void v26_08();
#endif
#if VERSION > 7
    virtual void vf_20(); virtual void vf_24(); virtual void v1512_2c(); virtual void vf_28(); virtual void vf_2c();
#else
    virtual void vf_20(); virtual void vf_24(); virtual void vf_28(); virtual void vf_2c();
#endif
#if VERSION > 7
    virtual int vf_30(int a, int b, int c, int d, int e, int f, int v1512_f = 0);
#else
    virtual int vf_30(int a, int b, int c, int d, int e, int f);
#endif
};
Class_Svc_004ca8e0 *__cdecl FUN_004ca8e0();

class Class_Src_004d8f10 {
public:
    char m_00[4];
    int m_04;
    char m_08[4];
    int m_0c;
    int m_10;
    int *FUN_004ccec0(int *tmp, int a, int b, int c, int d, int e, int f);
};

#if VERSION > 7
#define Class_Surf_004d8f10 Class_004da910
#define Surface_004daa20 Class_004da910
#define vf_7c(src) Copy(src, 0)
class Class_005091f0 : public Class_004da910 {
public:
    Class_005091f0(int w, int h, int depth, int flags);
    void *m_v1512_7c[3];
    unsigned m_v1512_88;
    unsigned m_v1512_8c;
};
class Class_00507ed0 : public Class_004da910 {
public:
    Class_00507ed0(int w, int h, int depth);
    void *m_v1512_7c;
};
#else
class Class_Surf_004d8f10 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual void vf_10(); virtual void vf_14(); virtual void vf_18(); virtual void vf_1c();
    virtual void vf_20(); virtual void vf_24(); virtual void vf_28(); virtual void vf_2c();
    virtual void vf_30(); virtual void vf_34(); virtual void vf_38(); virtual void vf_3c();
    virtual void vf_40(); virtual void vf_44(); virtual void vf_48(); virtual void vf_4c();
    virtual void vf_50(); virtual void vf_54(); virtual void vf_58(); virtual void vf_5c();
    virtual void vf_60(); virtual void vf_64(); virtual void vf_68(); virtual void vf_6c();
    virtual void vf_70(); virtual void vf_74(); virtual void vf_78();
    virtual void vf_7c(Class_Src_004d8f10 *src);
    char m_04[0x3c - 4];
    int m_3c;
    char m_40[0x68 - 0x40];
};
// The off-screen surfaces, one class per pixel layout.
class Surface_004daa20 : public Class_Surf_004d8f10 {
public:
    Surface_004daa20(int w, int h, int depth);
};
class Class_005091f0 : public Class_Surf_004d8f10 {
public:
    Class_005091f0(int w, int h, int depth);
    char m_68[8];
};
class Class_00507ed0 : public Class_Surf_004d8f10 {
public:
    Class_00507ed0(int w, int h, int depth);
    char m_68[4];
};
#endif
Class_Surf_004d8f10 *__cdecl FUN_004d8d80(int w, int h, int fmt, int z);
int __cdecl FUN_004cd290(int a, int b);

class Class_Gfx_004d8af0 {
public:
    Class_Gfx_004d8af0();
#if VERSION > 7
    virtual
#endif
    ~Class_Gfx_004d8af0();
    virtual int vf_00(int a, int b, int c);
    virtual int vf_04(Class_Src_004d8f10 *o, int a, int b);
    char FUN_004d91b0();
    void FUN_004d8c80(Class_Target_004d9140 *o);
    char m_04;
    Class_Target_004d9140 *m_08;
};

#if VERSION > 8
extern Class_Target_004d9140 **gG_00696e4c;
extern Class_Target_004d9140 **gN_00696e48;
#else
static Class_Gfx_004d8af0 *gA_00696e40;
Class_Target_004d9140 **gG_00696e4c;
Class_Target_004d9140 **gN_00696e48;
#endif
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
Class_Target_004d9140 **gG_00696e4c;
Class_Target_004d9140 **gN_00696e48;
unsigned gF_00696e44;
static Class_Gfx_004d8af0 *gA_00696e40;
#endif

extern Class_Target_004d9140 *gF_00696e90;
extern Class_Target_004d9140 *gG_00696e94;

// FUNCTION 0x004d8af0
Class_Gfx_004d8af0::Class_Gfx_004d8af0()
{
    gF_00696e44 = 0;
    gG_00696e4c = (Class_Target_004d9140 **)malloc(0x50);
    gN_00696e48 = gG_00696e4c + 20;
    FUN_004d8c80(0);
}

// FUNCTION 0x004d8b30
Class_Gfx_004d8af0::~Class_Gfx_004d8af0()
{
    if (gG_00696e4c != 0) {
        free(gG_00696e4c);
        gG_00696e4c = 0;
    }
}

// FUNCTION 0x004d8b60
void __cdecl FUN_004d8b60(Class_Gfx_004d8af0 *p)
{
    if (gA_00696e40 != 0)
        delete gA_00696e40;
    gA_00696e40 = p;
}

// FUNCTION 0x004d8bb0
Class_Gfx_004d8af0 *__cdecl FUN_004d8bb0()
{
    if (gA_00696e40 == 0)
        gA_00696e40 = new Class_Gfx_004d8af0;
    return gA_00696e40;
}

// FUNCTION 0x004d8c30
void __cdecl FUN_004d8c30()
{
    if (gA_00696e40 != 0)
        delete gA_00696e40;
    gA_00696e40 = 0;
}

// FUNCTION 0x004d8c80
void Class_Gfx_004d8af0::FUN_004d8c80(Class_Target_004d9140 *o)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
#endif
    m_08 = o;
    m_04 = 0;
    if (o != 0) {
        if (g_006569dc & 0x10)
            FUN_004bb6a0("Can lock Primary Offport:");
        if (m_08->vf_50()) {
            if (g_006569dc & 0x10)
                FUN_004bb6a0("TRUE\r\n");
            m_08->vf_54();
            m_04 = 1;
        } else if (g_006569dc & 0x10) {
            FUN_004bb6a0("FALSE\r\n");
        }
    }
}

// FUNCTION 0x004d8cf0
int FUN_004d8cf0(int n)
{
    int cur = gN_00697188;
    if (n == 0)
        n = cur;
    if (n == 8)
        return 1;
    if (n == 0x10) {
        if (cur == n)
            return gASY_00697184;
        return 2;
    }
    if (n == 0x18)
        return 4;
    return n == 0x20 ? 5 : 0;
}

// FUNCTION 0x004d8d40
int FUN_004d8d40(int f)
{
    if (f == 1)
        return 8;
    if (f == 2 || f == 3 || f == 7)
        return 0x10;
    if (f == 4)
        return 0x18;
    return f == 5 ? 0x20 : 0;
}

#if VERSION > 7
// FUNCTION 0x004d8d80
Class_Surf_004d8f10 *FUN_004d8d80(int w, int h, int depth, int kind)
{
    if (depth == -1)
        return new Class_004da910(w, h, depth, 0);
    if (depth == 0)
        depth = gASY_00697184;
    if (kind == 0)
        kind = g_006492c0;
    if (kind == 2)
        return new Class_005091f0(w, h, depth, 0);
    if (kind == 3)
        return new Class_00507ed0(w, h, depth);
    if (kind == 1)
        return new Class_004da910(w, h, depth, 0);
    if (kind == 4) {
        Class_004da910 *s = new Class_004da910(w, h, depth, 0);
        if (s) {
            s->m_3c = 4;
            return s;
        }
    }
    return 0;
}
#else
// FUNCTION 0x004d8d80
Class_Surf_004d8f10 *FUN_004d8d80(int w, int h, int depth, int kind)
{
    if (depth == -1)
        return new Surface_004daa20(w, h, depth);
    if (depth == 0)
        depth = gASY_00697184;
    if (kind == 0)
        kind = g_006492c0;
    if (kind == 2)
        return new Class_005091f0(w, h, depth);
    if (kind == 3)
        return new Class_00507ed0(w, h, depth);
    if (kind == 1)
        return new Surface_004daa20(w, h, depth);
    if (kind == 4) {
        Surface_004daa20 *s = new Surface_004daa20(w, h, depth);
        if (s) {
            s->m_3c = 4;
            return s;
        }
    }
    return 0;
}
#endif

// FUNCTION 0x004d8f10
Class_Surf_004d8f10 *__cdecl FUN_004d8f10(Class_Src_004d8f10 *src, int fmt)
{
    Class_Surf_004d8f10 *s = FUN_004d8d80(src->m_10, src->m_0c, fmt, 0);
    s->vf_7c(src);
    return s;
}

// FUNCTION 0x004d8f40
int __cdecl FUN_004d8f40(int a, int b)
{
    return FUN_004ca8e0()->vf_30(a, 0x454c4954, b, 0, g_006492b8, 0);
}

// FUNCTION 0x004d8f70
Class_Surf_004d8f10 *__cdecl FUN_004d8f70(int w, int h)
{
    return FUN_004d8d80(w, h, gASY_00697184, g_006492bc);
}

// FUNCTION 0x004d8f90
int Class_Gfx_004d8af0::vf_04(Class_Src_004d8f10 *o, int a, int b)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
#endif
    int v = *o->FUN_004ccec0(&b, a, b, 0, 0, 0, 0);
    if (v != -1 && (v & 0x18000000) == 0) {
        int h = o->m_04;
        return FUN_004ca8e0()->vf_30(h, 0x454c4954, v & 0xffffff, 0, g_006492b8, 0);
    }
    return 0;
}

// FUNCTION 0x004d9000
int Class_Gfx_004d8af0::vf_00(int a, int b, int c)
{
    Class_Src_004d8f10 *r = (Class_Src_004d8f10 *)FUN_004cd290(0, a);
    if (r != 0)
        return vf_04(r, b, c);
    return 0;
}

// FUNCTION 0x004d9040
int FUN_004d9040(int a)
{
    int old = g_006492c0;
    g_006492c0 = a;
    return old;
}

// FUNCTION 0x004d9050
int FUN_004d9050(int a)
{
    int old = g_006492c4;
    g_006492c4 = a;
    return old;
}

#if VERSION > 7
// FUNCTION 0x004d9060
int FUN_004d9060(int t)
{
    int old;
    switch (t) {
    case 1:
        old = g_006492bc;
        g_006492bc = t;
        g_006492b8 = 5;
        return old;
    case 2:
    case 5:
        old = g_006492bc;
        g_006492bc = t;
        g_006492b8 = 4;
        return old;
    case 7:
        old = g_006492bc;
        g_006492bc = t;
        g_006492b8 = 7;
        return old;
    default:
        FUN_004f5f50("CYOffportManager::SetTextureType, Unknown texture type");
        old = g_006492bc;
        g_006492bc = t;
        return old;
    }
}
#else
// FUNCTION 0x004d9060
int FUN_004d9060(int t)
{
    int old;
    switch (t) {
    case 1:
        old = g_006492bc;
        g_006492bc = t;
        g_006492b8 = 4;
        return old;
    case 2:
    case 5:
        old = g_006492bc;
        g_006492bc = t;
        g_006492b8 = 3;
        return old;
    case 7:
        old = g_006492bc;
        g_006492bc = t;
        g_006492b8 = 6;
        return old;
    default:
        FUN_004f5f50("CYOffportManager::SetTextureType, Unknown texture type");
        old = g_006492bc;
        g_006492bc = t;
        return old;
    }
}
#endif

// FUNCTION 0x004d90f0
int FUN_004d90f0()
{
    return g_006492bc;
}

// FUNCTION 0x004d9100
void FUN_004d9100(unsigned f)
{
    gF_00696e44 |= f;
}

// FUNCTION 0x004d9120
void FUN_004d9120(unsigned f)
{
    gF_00696e44 &= ~f;
}

#if VERSION > 8
void __cdecl FUN_004d91e0();
#endif
// FUNCTION 0x004d9140
char __cdecl FUN_004d9140(Class_Target_004d9140 *p)
{
    gN_00696e48--;
    *gN_00696e48 = gF_00696e90;
    if (p != 0)
        return p->vf_58();
#if VERSION > 8
    FUN_004d91e0();
#else
    if (gF_00696e90 != 0)
        gF_00696e90->vf_5c();
#endif
    return 0;
}

// FUNCTION 0x004d9180
void __cdecl FUN_004d9180()
{
#if VERSION > 8
    if (*gN_00696e48 != 0)
        (*gN_00696e48)->vf_58();
    else
        FUN_004d91e0();
#else
    Class_Target_004d9140 *t = *gN_00696e48;
    if (t != 0) {
        t->vf_58();
        gN_00696e48++;
        return;
    }
    if (gF_00696e90 != 0)
        gF_00696e90->vf_5c();
#endif
    gN_00696e48++;
}

// FUNCTION 0x004d91b0
char Class_Gfx_004d8af0::FUN_004d91b0()
{
    return m_04;
}

#if VERSION > 8
#if PROGRAM_OF_9 == 1
struct Pair_0043f3e0 {        // (LIKELY: src/cglib/CYWinCursor.cpp reads through this function, and no other place is left for it)
    int Second() const;
    int m_00, m_04;
};
#endif
#endif
// FUNCTION 0x004d91c0
char __cdecl FUN_004d91c0(Class_Target_004d9140 *p)
{
#if VERSION > 8
#if PROGRAM_OF_9 == 1
    if (0) ((const Pair_0043f3e0 *)0)->Second();        // FITTED: no code; the small function is asked for here
#endif
#endif
#if VERSION > 8
    FUN_004d91e0();
#else
    if (gF_00696e90 != 0)
        gF_00696e90->vf_5c();
#endif
    if (p != 0)
        return p->vf_58();
    return 0;
}

// FUNCTION 0x004d91e0
void __cdecl FUN_004d91e0()
{
    if (gF_00696e90 != 0)
        gF_00696e90->vf_5c();
}

// FUNCTION 0x004d91f0
void __cdecl FUN_004d91f0(Class_Target_004d9140 *p)
{
    if (p == gF_00696e90)
        return;
    if (p != 0) {
        p->vf_58();
        return;
    }
    if (gF_00696e90 != 0)
        gF_00696e90->vf_5c();
}

// FUNCTION 0x004d9220
void __cdecl FUN_004d9220()
{
    if (gG_00696e94 != 0)
        gG_00696e94->vf_58();
}
#if VERSION > 8
#if PROGRAM_OF_9 == 1

// (small functions of this program that nothing calls: their names are ours)
struct Part_v901_00446ef0 {
    Part_v901_00446ef0();
    int m_00;
};
// FUNCTION v901 0x00446ef0
Part_v901_00446ef0::Part_v901_00446ef0()
{
    m_00 = 0x40000000;
}

struct Part_v901_00446f00 {
    int Get() const;
    int m_00;
};
// FUNCTION v901 0x00446f00
int Part_v901_00446f00::Get() const
{
    return m_00 & 0xffffff;
}

struct Part_v901_00446f10 {
    int Is() const;
    int m_00;
};
// FUNCTION v901 0x00446f10
int Part_v901_00446f10::Is() const
{
    return !(m_00 & 0x18000000);
}

struct Part_v901_00446f20 {
    bool Differs(int v) const;
    int m_00;
};
// FUNCTION v901 0x00446f20
bool Part_v901_00446f20::Differs(int v) const
{
    return m_00 != v;
}

inline int Pair_0043f3e0::Second() const { return m_04; }        // (00446f30)

#endif
#endif
