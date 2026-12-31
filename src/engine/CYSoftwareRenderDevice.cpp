// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /YX
// Object obj431 of the link (config/1.0.0.4/sources.tsv).

#include "common/version.h"
#include <iostream>
#include "common/angle.h"

struct Rect_00584a20 {
    int a, b, c, d;
};

// Member object at +0x14 of the classes below (constructor 0x5846c0, destructor 0x584700 live in a neighbor file).
class Class_005846c0 {
public:
    Class_005846c0();
    ~Class_005846c0();
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
};

#if VERSION > 7
typedef Rect_00584a20 Rect4;
class Class_004da910;
class Class_004ebc00;
class Class_004ea4c0;
struct Class_Image_004dab00;
#include "common/offport_v1512.h"
#define Object_00584a20 Class_004da910
#define Object_00584b20 Class_004da910
#define Object_00584bf0 const Class_004da910
#define FUN_00516910(a, r, o, d) FUN_00516910(a, r, o, (int)(d))
#else
class Object_00584a20 {
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24(Rect_00584a20 *r);
};

class Object_00584b20 {
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual int V14();
    virtual void V18();
    virtual int V1c();
    virtual void V20();
    virtual void V24(Rect_00584a20 *r);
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
    virtual int V50();
    virtual int V54();
    virtual void V58();
    virtual void V5c();
    virtual void V60(Object_00584a20 *o, Rect_00584a20 *r1, Rect_00584a20 *r2, int a, void *p, int b);
};

class Object_00584bf0 {
public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};
#endif

#if VERSION > 7
extern "C" void (FUN_00516910)(int a, void *b, Object_00584b20 *c, int d);
#else
extern "C" void FUN_00516910(int a, void *b, Object_00584b20 *c, int d);
#endif
extern "C" void FUN_004d19c0(int a, int b, int c, int d, int color);
extern "C" void FUN_005fa8c0(Object_00584bf0 *a, int b);
extern char gE_00656e08[];
extern int gTX_00697194;

#if VERSION > 7
typedef char LockResult;
#else
typedef int LockResult;
#endif

class Base_00584ab0 {
public:
    virtual ~Base_00584ab0() = 0;
    virtual void FUN_00584980(Rect_00584a20 *r);
    virtual void V08(Rect_00584a20 *r) = 0;
    virtual LockResult V0c() = 0;
    virtual LockResult V10() = 0;
    virtual void V14(int a) = 0;
    virtual void V18() = 0;
    virtual void V1c() = 0;
    virtual void V20() = 0;
    virtual int V24(int a) = 0;
    virtual void V28(int a) = 0;
    virtual void V2c(int a) = 0;
    virtual void V30(int a) = 0;
    virtual int V34() = 0;
    virtual Object_00584b20 *V38() = 0;
    virtual bool V3c(Object_00584b20 *a) = 0;
    virtual int V40() = 0;
    virtual char V44() = 0;
    virtual int V48() = 0;
    virtual int V4c() = 0;
    Rect_00584a20 m_04;
#if VERSION >= V1_0_0_26
    Base_00584ab0() : m_14(0) {}
    int m_14;
#else
    Class_005846c0 m_14;
#endif
};

class Class_00584a20 : public Base_00584ab0 {
public:
    Class_00584a20(Object_00584a20 *a, Object_00584b20 *b, Object_00584bf0 *c);
    virtual ~Class_00584a20();
    virtual void V08(Rect_00584a20 *r);
    virtual LockResult V0c();
    virtual LockResult V10();
    virtual void V14(int a);
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual int V24(int a);
    virtual void V28(int a);
    virtual void V2c(int a);
    virtual void V30(int a);
    virtual int V34();
    virtual Object_00584b20 *V38();
    virtual bool V3c(Object_00584b20 *a);
    virtual int V40();
    virtual char V44();
    virtual int V48();
    virtual int V4c();
    Object_00584a20 *m_40;
    Object_00584b20 *m_44;
    Object_00584bf0 *m_48;
};

// AT 0x005846c0 ??0Class_005846c0@@QAE@XZ
// FUNCTION 0x00584ab0
inline Base_00584ab0::~Base_00584ab0()
{
}

#if VERSION >= V1_0_0_26
// (in 1.0.0.4 in src/engine/RenderSwitches.cpp)
// FUNCTION 0x00584980
inline void Base_00584ab0::FUN_00584980(Rect_00584a20 *r)
{
    m_04 = *r;
}

#endif
// FUNCTION 0x00584ac0
inline Object_00584b20 *Class_00584a20::V38() { return m_44; }

// FUNCTION 0x00584ad0
inline bool Class_00584a20::V3c(Object_00584b20 *a) { m_44 = a; return true; }

// FUNCTION 0x00584ae0
inline int Class_00584a20::V4c() { return 0; }

#if VERSION > 7
// FUNCTION 0x00584a20
Class_00584a20::Class_00584a20(Object_00584a20 *a, Object_00584b20 *b, Object_00584bf0 *c)
    : m_40(a), m_44(b), m_48(c)
{
    Rect_00584a20 r;
    if (b)
        b->ClipRect(&r);
    else {
        r.a = 0;
        r.b = 0;
        r.c = 0;
        r.d = 0;
    }
    FUN_00584980(&r);
}
#else
// FUNCTION 0x00584a20
Class_00584a20::Class_00584a20(Object_00584a20 *a, Object_00584b20 *b, Object_00584bf0 *c)
    : m_40(a), m_44(b), m_48(c)
{
    Rect_00584a20 r;
    if (b)
        b->V24(&r);
    else {
        r.a = 0;
        r.b = 0;
        r.c = 0;
        r.d = 0;
    }
    FUN_00584980(&r);
}
#endif

// AT 0x00584700 ??1Class_005846c0@@QAE@XZ
// FUNCTION 0x00584b10
#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00548fc0
#endif
Class_00584a20::~Class_00584a20()
{
}

// FUNCTION 0x00584b20
#if VERSION > 7
void Class_00584a20::V08(Rect_00584a20 *r) { m_44->ClipRect(r); }
#else
void Class_00584a20::V08(Rect_00584a20 *r) { m_44->V24(r); }
#endif

// FUNCTION 0x00584b30
#if VERSION > 7
// FUNCTION v1512 0x00593ae0
#if VERSION > 8
LockResult Class_00584a20::V0c() { return m_44->LockAll(); }
#else
LockResult Class_00584a20::V0c() { return m_44->Lock(9); }
#endif
#else
LockResult Class_00584a20::V0c() { return m_44->V50(); }
#endif

// FUNCTION 0x00584b40
#if VERSION > 7
LockResult Class_00584a20::V10() { return m_44->Unlock(); }
#else
LockResult Class_00584a20::V10() { return m_44->V54(); }
#endif

// FUNCTION 0x00584b50
int Class_00584a20::V24(int a) { return 0; }

// FUNCTION 0x00584b60
void Class_00584a20::V28(int a) { }

// FUNCTION 0x00584b70
void Class_00584a20::V2c(int a) { }

// FUNCTION 0x00584b80
void Class_00584a20::V14(int a)
{
#if VERSION > 7
    FUN_00516910(a, &m_04, m_44, m_48 ? m_48->Offset() : 0);
#else
    FUN_00516910(a, &m_04, m_44, m_48 ? m_48->m_0c : 0);
#endif
#if VERSION < V1_0_0_26
    m_14.m_1c++;
#endif
}

// FUNCTION 0x00584bc0
void Class_00584a20::V18()
{
#if VERSION > 7
    FUN_004d19c0(0, 0, m_44->Width(), m_44->Height(), 0);
#else
    FUN_004d19c0(0, 0, m_44->V14(), m_44->V1c(), 0);
#endif
}

// FUNCTION 0x00584bf0
void Class_00584a20::V1c()
{
    FUN_005fa8c0(m_48, 0);
}

// FUNCTION 0x00584c00
void Class_00584a20::V20()
{
    Rect_00584a20 r;
#if VERSION > 7
    m_40->ClipRect(&r);
    m_44->V24(m_40, &r, &r, 0, (Rect4 *)gE_00656e08, 0);
#else
    m_40->V24(&r);
    m_44->V60(m_40, &r, &r, 0, gE_00656e08, 0);
#endif
}

// FUNCTION 0x00584c40
void Class_00584a20::V30(int a) { }

// FUNCTION 0x00584c50
int Class_00584a20::V34() { return 0; }

// FUNCTION 0x00584c60
int Class_00584a20::V40() { return 0; }

// FUNCTION 0x00584c70
char Class_00584a20::V44() { return 0; }

// FUNCTION 0x00584c80
int Class_00584a20::V48() { return gTX_00697194 != 0; }

#if VERSION > 8
// Visual C++ 2008 compiles V0c, which calls it, behind the rest of the file, as the program has it; so it was read there. Its name is ours.
// AT v1522 0x00459b10 ?LockAll@Class_004da900@@QAEDXZ
inline char Class_004da900::LockAll() { return Lock(9); }
#endif
