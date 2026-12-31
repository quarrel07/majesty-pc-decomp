// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj469 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0061db98 ??_7CY3D_PS_Particle@@6B@
// AT 0x0061dbb4 ??_7CY3D_ParticleSystem@@6B@
// AT 0x00595ba0 ??0CY3D_ParticleSystem@@QAE@HD@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00438ae0 ??0Vec3_00438ae0@@QAE@ABV0@@Z
// AT 0x00438b00 ??0Vec3_00438ae0@@QAE@MMM@Z
// AT 0x00553a30 ??4Vec3_00438ae0@@QAEAAV0@ABV0@@Z
// AT 0x00572410 ??4Box@@QAEAAU0@ABU0@@Z
// AT 0x00572d40 ??4Class_00595770@@QAEAAV0@ABV0@@Z
// AT 0x005722e0 ??4Class_00595e10@@QAEAAV0@ABV0@@Z
// AT 0x005e88d0 __ftol
// AT 0x00589120 ??0Vec4@@QAE@XZ
// AT 0x005ea560 __CIacos
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
#include "common/version.h"
#if VERSION >= V1_0_0_26
#if VERSION > 8
#include "common/stdhead_v1522.h"
#endif
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <math.h>
#include "rw/tvdlist.h"
#else
// The headers' order is FITTED: angle.h behind the precompiled part puts the file's own initializer between those of <iostream>.
#include <windows.h>
#include <iostream>
#include <math.h>
#include "rw/tvdlist.h"
#pragma hdrstop
#include "common/angle.h"
#endif

// Classes not identified yet are named after their first known function.
class Class_004c0d80 {          // an archive: Save4 and Load4 helpers write and read through it
public:
    int FUN_004c0d80();
    int FUN_004c0630();
    int FUN_004c07a0(int v);
    int FUN_004c0840(float v);
    int FUN_004c0e50(unsigned *v);
    int FUN_004c0ea0(float *v);
};

// Three floats.
class Vec3_00438ae0 {           // three floats
public:
    Vec3_00438ae0() { x = y = z = 0; }
    Vec3_00438ae0(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
    }
    Vec3_00438ae0(const Vec3_00438ae0 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
    }
    Vec3_00438ae0 &operator=(const Vec3_00438ae0 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    Vec3_00438ae0 &operator+=(const Vec3_00438ae0 &o)
    {
        x += o.x;
        y += o.y;
        z += o.z;
        return *this;
    }
    const Vec3_00438ae0 operator+(const Vec3_00438ae0 &o) const
    {
        return Vec3_00438ae0(x + o.x, y + o.y, z + o.z);
    }
    const Vec3_00438ae0 operator-(const Vec3_00438ae0 &o) const
    {
        return Vec3_00438ae0(x - o.x, y - o.y, z - o.z);
    }
    const Vec3_00438ae0 operator*(float f) const
    {
        return Vec3_00438ae0(f * x, f * y, f * z);
    }
    Vec3_00438ae0 &operator*=(float f)
    {
        x *= f;
        y *= f;
        z *= f;
        return *this;
    }
    float Length() const
    {
        float a = x, b = y, c = z;
        return (float)sqrt(a * a + b * b + c * c);
    }
    bool FUN_004c8700(Class_004c0d80 *a);
    bool FUN_004c8740(Class_004c0d80 *a);
    float x, y, z;
};
typedef Vec3_00438ae0 Vec3;

class Class_004c7790 {          // a random number generator
public:
    void FUN_004c7790(int seed);
    unsigned FUN_004c7760(int range);
};

extern Vec3 gA_006fde48;
extern Class_004c7790 gF_006fde58;

inline float Length(const Vec3 &v)
{
    return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
}

struct Vec4 {
    Vec4() { x = y = z = w = 0; }
    Vec4(float a, float b, float c, float d)
    {
        x = a;
        y = b;
        z = c;
        w = d;
    }
    Vec4(const Vec4 &o);
    Vec4 &operator=(const Vec4 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
        return *this;
    }
    bool FUN_005faa60(Class_004c0d80 *a);
    bool FUN_005faaa0(Class_004c0d80 *a);
    float x, y, z, w;
};


class CY3D_ParticleSystem;

void FUN_00596670(Vec3 v, float *yaw, float *pitch);
void FUN_00597d80(float *p, float lo, float hi);
void FUN_005976a0(Vec3 v, float *yaw, float *pitch, float *len);
void FUN_00597720(float a, float b, Vec3 *out);

// The vector of a given length in a direction.
inline void FromAngles(float yaw, float pitch, float len, Vec3 *out)
{
    FUN_00597720(yaw, pitch, out);
    *out *= len;
}

inline float Blend(float t, float a, float b)
{
    return t * (b - a) + a;
}
Vec4 FUN_00597750(float t, Vec4 a, Vec4 b);


class Class_00595770 {          // what is emitted from: shape, place and speed
public:
    Class_00595770();
    void FUN_005956f0();
    bool FUN_00595770(Class_004c0d80 *a);
    bool FUN_00595800(Class_004c0d80 *a);
    bool FUN_00595860(Class_004c0d80 *a);
    bool FUN_005958f0(Class_004c0d80 *a);
    int m_00;
    Vec3 m_04;
    Vec3 m_10;
    Vec3 m_1c;
    Vec3 m_28;
    float m_34;
    float m_38;
    float m_3c;
    float m_40;
    unsigned m_44;
    int m_48;
    int m_4c;
    float m_50;
    float m_54;
    float m_58;
    unsigned m_5c;
    unsigned m_60;
    unsigned m_64;
};

class Class_00595e10 {
public:
    Class_00595e10();
    void FUN_00595990();
    bool FUN_00595a60(Class_004c0d80 *a);
    bool FUN_00595a90(Class_004c0d80 *a);
    int m_00;
    float m_04, m_08, m_0c;
    Vec3 m_10;
    Vec4 m_1c;
    Vec4 m_2c;
    Vec4 m_3c;
    float m_4c0, m_4c1, m_4c2;
    float m_58, m_5c, m_60, m_64;
    Vec3 m_68;
    Vec3 m_74;
    float m_80, m_84, m_88, m_8c, m_90;
    float m_94;
    float m_98, m_9c;
};

struct Box {
    Box();
    Vec3 m_00;
    Vec3 m_0c;
    void FUN_00595660();
    bool FUN_00595690(Class_004c0d80 *a);
    bool FUN_005956c0(Class_004c0d80 *a);
};

// The settings of an emitter, kept together so that a new one starts as a copy of the defaults.
struct Settings {
    Box &Space() { return m_00; }
    void SetGravity(float g) { m_30 = g; }
    Class_00595770 &Source() { return m_34; }
    Class_00595e10 &Look() { return m_9c; }
    Box m_00;
    Vec3 m_18;
    Vec3 m_24;
    float m_30;
    Class_00595770 m_34;
    Class_00595e10 m_9c;
};

class CY3D_PS_Particle {
public:
    CY3D_PS_Particle();
    virtual bool V0(int a);
    virtual void V1(int a);
    virtual bool V2(int a, int b);
    virtual void V3(int a, int b);
    virtual bool V4(Class_004c0d80 *a);
    virtual bool V5(Class_004c0d80 *a);
    float m_04;
    Vec3 m_08;
    Vec3 m_14;
    Vec4 m_20;
    Vec4 m_30;
    float m_40[20];
    char m_90;
    char m_91;
};


class Class_00597e10;

// Counts the particles made and ended, when switched on.
struct Counter {
    Counter()
    {
        m_08 = 0;
        m_00 = 0;
        m_04 = 0;
    }
    void Made()
    {
        if (m_08)
            m_00++;
    }
    void Ended()
    {
        if (m_08)
            m_04++;
    }
    int m_00;
    int m_04;
    char m_08;
};

class CY3D_ParticleSystem {
public:
    CY3D_ParticleSystem(int cap, char alloc);
    virtual ~CY3D_ParticleSystem();
    virtual void V1(int n);
    virtual void V2(unsigned t);
    virtual Class_004c7790 *V3();
#if VERSION >= V1_0_0_26
    virtual void v26_04();
#endif
    virtual void V4(float dt);
    virtual void V5(Vec3 *out);
    virtual Vec3 V6();
    virtual void V7(Vec3 *out);
    virtual Vec3 V8();
    virtual void V9(int i);
    virtual void V10();
    virtual void V11(int i);
    virtual unsigned V12();
    void FUN_00595ac0(char alloc);
    char Alive(int i)
    {
        if (m_154[i] == 0)
            return 0;
        return m_154[i]->m_90;
    }
    bool FUN_00596050();
    bool FUN_00596080(Class_004c0d80 *a);
    bool FUN_00596170(Class_004c0d80 *a);
    bool FUN_005962c0(Class_004c0d80 *a);
    bool FUN_00596440(Class_004c0d80 *a);
    void FUN_005965d0(int n);
    float FUN_005966f0();
    float FUN_00596720(float a, float b);
    float FUN_00596e50(float a);
    bool FUN_00597640(Vec3 p);
    float Since(float t) const { return m_16c - t; }
    bool Before(float t) const { return m_16c < t; }
    bool After(float t) const { return m_16c > t; }
    void FUN_00597db0();
    void FUN_00597a00();
    Counter m_04;
    Settings m_10;
    Class_00595770 *m_14c;
    Class_00595e10 *m_150;
    CY3D_PS_Particle **m_154;
    int m_158;
    float m_15c;
    int m_160;
    int m_164;
    unsigned m_168;
    float m_16c;
    float m_170;
    float m_174;
    char m_178;
    Class_00597e10 *m_17c;
};

class Class_00597e10 {          // the list of emitters
public:
    Class_00597e10();
    ~Class_00597e10();
    bool FUN_00597e90(CY3D_ParticleSystem *e, bool own);
    Box *FUN_00597f60();
    bool FUN_00597f90(CY3D_ParticleSystem *e);
    void FUN_00597ff0();
    int m_00;
    RWTValDlist<CY3D_ParticleSystem *> m_04;
};

extern Settings gB_006fdd08;
extern char gG_006fde60;

#if VERSION > 8
Class_00597e10 *g_006fde68;             // the particles' own (src/engine/GE_UnitManager.cpp makes it)
#endif

// FUNCTION 0x00597e10
Class_00597e10::Class_00597e10()
{
    m_00 = -1;
}

// FUNCTION 0x00597e40
Class_00597e10::~Class_00597e10()
{
}

// FUNCTION 0x00597e90
bool Class_00597e10::FUN_00597e90(CY3D_ParticleSystem *e, bool own)
{
    if (e == 0) {
        e = new CY3D_ParticleSystem(2000, 1);
        e->m_17c = this;
    } else if (own) {
        e->m_17c = this;
    }
    m_00 = m_04.entries();
    m_04.append(e);
    return true;
}

// FUNCTION 0x00597f60
Box *Class_00597e10::FUN_00597f60()
{
    if (m_00 != -1)
        return &m_04[m_00]->m_10.m_00;
    return 0;
}

// FUNCTION 0x00597f90
bool Class_00597e10::FUN_00597f90(CY3D_ParticleSystem *e)
{
    bool found = false;
    if (e) {
        e->m_17c = 0;
        found = m_04.remove(e);
    }
    return found;
}

// FUNCTION 0x00597ff0
void Class_00597e10::FUN_00597ff0()
{
    int i = m_04.entries();
    while (0 < i) {
        i--;
        CY3D_ParticleSystem *e = m_04[i];
        e->V4(0);
        if (!e->FUN_00596050()) {
            if (e->m_17c != 0) {
                e->m_17c = 0;
                if (e != 0)
                    delete e;
            }
            m_04.removeAt(i);
        }
    }
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00620500 {
    int f();
    char pad0[0x5c];
    int m;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00620500
int Small_v1522_00620500::f()
{
    if (0) Class_00597e10();       // FITTED for the order of the functions
    return m;
}
#endif
#endif
