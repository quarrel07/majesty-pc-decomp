// CL_FLAGS: /O2 /GX /Ob2
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj468 of the link (config/1.0.0.4/sources.tsv).
// AT v1522 0x005d7c70 ?Length@Vec3_00438ae0@@QBEMXZ
// AT 0x0061db98 ??_7CY3D_PS_Particle@@6B@
// AT 0x0061dbb4 ??_7CY3D_ParticleSystem@@6B@
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00438ae0 ??0Vec3_00438ae0@@QAE@ABV0@@Z
// AT 0x00438b00 ??0Vec3_00438ae0@@QAE@MMM@Z
// AT 0x00553a30 ??4Vec3_00438ae0@@QAEAAV0@ABV0@@Z
// AT 0x00572410 ??4Box@@QAEAAU0@ABU0@@Z
// AT 0x00572d40 ??4Struct_00572d40@@QAEAAU0@ABU0@@Z
// AT 0x005722e0 ??4Struct_005722e0@@QAEAAU0@ABU0@@Z
// AT 0x004c7790 ??0Class_004c7790@@QAE@H@Z
// AT 0x005e88d0 __ftol
// AT 0x00589120 ??0Vec4@@QAE@XZ
// AT 0x005ea560 __CIacos
// AT v1512 0x00650100 __CIacos
#include "engine/particle_vectors.h"
#if VERSION > 8
#include <stddef.h>          // the headers above stand inside the precompiled part: by the order of the functions
#endif
#include "rw/tvdlist.h"

class Class_004c7790 {          // a random number generator
public:
    Class_004c7790(int seed);
    unsigned FUN_004c7760(int range);
    int m_00, m_04;
};

// Fields read as int; the versions before have one reader for int and unsigned.
#if VERSION > 8
#define INT_AT(x) (int *)&x
#else
#define INT_AT(x) (unsigned *)&x
#endif

Vec3 gA_006fde48 = Vec3(0, 0, 0);

inline float Length(const Vec3 &v)
{
    return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
}


#if VERSION <= 8        // (2018: in particle_vectors.h)
struct Vertex_00593c40 : Vec4 {
    Vertex_00593c40() { x = y = z = w = 0; }
    Vertex_00593c40(float a, float b, float c, float d)
    {
        x = a;
        y = b;
        z = c;
        w = d;
    }
    Vertex_00593c40(const Vertex_00593c40 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
    }
    Vertex_00593c40 &operator=(const Vertex_00593c40 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
        return *this;
    }
    bool FUN_005faa60(Class_004c0d80 *a);
    bool FUN_005faaa0(Class_004c0d80 *a);
};
#endif


class CY3D_ParticleSystem;

#if VERSION <= 8        // (2018: in particle_vectors.h)
void FUN_00596670(Vec3 v, float *yaw, float *pitch);
void FUN_005976a0(Vec3 v, float *yaw, float *pitch, float *len);
inline void FUN_00597720(float a, float b, Vec3 *out);

// The vector of a given length in a direction.
inline void FromAngles(float yaw, float pitch, float len, Vec3 *out)
{
    FUN_00597720(yaw, pitch, out);
    out->x *= len;
    out->y *= len;
    out->z *= len;
}

inline float Blend(float t, float a, float b)
{
    return t * (b - a) + a;
}
#if VERSION > 8
static
#endif
Vertex_00593c40 FUN_00597750(float t, Vec4 a, Vec4 b);
#endif


struct Struct_00572d40 {          // what is emitted from: shape, place and speed
    Struct_00572d40();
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
#if VERSION >= V1_0_0_26
    union {
        int m_4c;
        struct {
            unsigned m_4c_0 : 2;
            unsigned v26_changed : 1;
        };
    };
    void SetChanged(bool on) { v26_changed = on; }
#else
    int m_4c;
#endif
    float m_50;
    float m_54;
    float m_58;
    unsigned m_5c;
    unsigned m_60;
    unsigned m_64;
};

struct Struct_005722e0 {
    Struct_005722e0();
    void FUN_00595990();
    bool FUN_00595a60(Class_004c0d80 *a);
    bool FUN_00595a90(Class_004c0d80 *a);
    int m_00;
    float m_04, m_08, m_0c;
    Vec3 m_10;
    Vertex_00593c40 m_1c;
    Vertex_00593c40 m_2c;
    Vertex_00593c40 m_3c;
    float m_4c0, m_4c1, m_4c2;
    float m_58, m_5c, m_60, m_64;
    Vec3 m_68;
    Vec3 m_74;
    float m_80, m_84, m_88, m_8c, m_90;
    float m_94;
    float m_98, m_9c;
};

struct Struct_00572410 {
    Struct_00572410();
    Vec3 m_00;
    Vec3 m_0c;
    void FUN_00595660();
    bool FUN_00595690(Class_004c0d80 *a);
    bool FUN_005956c0(Class_004c0d80 *a);
};

// The settings of an emitter, kept together so that a new one starts as a copy of the defaults.
#if VERSION > 8
#define Settings Settings_00572040       // (src/engine/UnitIMGParticleSystem.cpp, 407, has it by this name)
#line 174
#endif
struct Settings {
#if VERSION > 8
    Settings();
#endif
#if VERSION > 8
 Struct_00572410 &Space() { return m_00; }
#else
    Struct_00572410 &Space() { return m_00; }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline Struct_00572d40 &Source() { return m_34; }          // (FITTED: no copy)
#else
    Struct_00572d40 &Source() { return m_34; }
#endif
    Struct_005722e0 &Look() { return m_9c; }
    Struct_00572410 m_00;
    Vec3 m_18;
    Vec3 m_24;
    float m_30;
    Struct_00572d40 m_34;
    Struct_005722e0 m_9c;
};

// Where a particle is, and its colors.
struct CY3D_PS_Particle_Data_t {
    float m_04;
    Vec3 m_08;
    Vec3 m_14;
    Vertex_00593c40 m_20;
    Vertex_00593c40 m_30;
};

class CY3D_PS_Particle : public CY3D_PS_Particle_Data_t {
public:
    CY3D_PS_Particle();
    virtual bool V0(int a);
    virtual void V1(int a);
    virtual bool V2(int a, int b);
    virtual void V3(int a, int b);
    virtual bool V4(Class_004c0d80 *a);
    virtual bool V5(Class_004c0d80 *a);
    float m_40[20];
    char m_90;
    char m_91;
};


class Class_00597e10;

#if VERSION > 8         // (the class is in particle_vectors.h)
// FUNCTION v1522 0x00628c80
inline void Counter::Reset()
{
    m_00 = 0;
    m_04 = 0;
}

// FUNCTION v1522 0x00628c90
inline void Counter::Stop() { m_08 = 0; }

// FUNCTION v1522 0x00628ca0
inline char Counter::Counting() { return m_08; }
#else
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
#endif

// An emitter's own copy of the settings.
#if VERSION > 8         // (no constructor of its own in the program)
typedef Settings OwnSettings;
#else
struct OwnSettings : public Settings {
    void Use(const Settings &s) { *(Settings *)this = s; }
};
#endif

class CY3D_ParticleSystem {
public:
    CY3D_ParticleSystem(int cap, char alloc);
#if VERSION > 8
    // FUNCTION v1522 0x00628cb0
    void Pause(char on) { m_178 = on; }
    // FUNCTION v1522 0x00628cc0
    char Paused() { return m_178; }
    // FUNCTION v1522 0x00628cd0
    int Changed() { return m_10.m_34.v26_changed; }
#endif
    virtual ~CY3D_ParticleSystem();
    virtual void FUN_005965d0(int n);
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
    
    float FUN_005966f0();
    float FUN_00596720(float a, float b);
    float FUN_00596e50(float a);
#if VERSION > 8
    bool FUN_00597640(Vec3 p)
    {
        if (p.z < m_10.m_18.z || p.z > m_10.m_24.z || p.y < m_10.m_18.y || p.y > m_10.m_24.y || p.x < m_10.m_18.x ||
                p.x > m_10.m_24.x)
            return true;
        return false;
    }
#else
    bool FUN_00597640(Vec3 p);
#endif
#if VERSION > 8
    double Since(float t) const { return m_16c - t; }
#else
    float Since(float t) const { return m_16c - t; }
#endif
    bool Before(float t) const { return m_16c < t; }
    bool After(float t) const { return m_16c > t; }
    void FUN_00597db0();
    void FUN_00597a00();
    void Clear()
    {
        m_17c = 0;
        m_158 = 0;
        m_15c = 0;
        m_178 = 0;
    }
    Counter m_04;
    OwnSettings m_10;
    Struct_00572d40 *m_14c;
    Struct_005722e0 *m_150;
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
#if VERSION > 8
// FITTED: the dead call; the constructor stands behind everything that waits for it.
inline Settings::Settings()
{
    if (0) ((CY3D_ParticleSystem *)0)->FUN_00595ac0(0);
}
#endif

#if VERSION > 8
#include <propvarutil.h>     // FITTED: only its size, by the order of the functions
#endif
class Class_00597e10 {          // the list of emitters
public:
    Class_00597e10();
    ~Class_00597e10();
    bool FUN_00597e90(CY3D_ParticleSystem *e, bool own);
    Struct_00572410 *FUN_00597f60();
    bool FUN_00597f90(CY3D_ParticleSystem *e);
    void FUN_00597ff0();
    int m_00;
    RWTValDlist<CY3D_ParticleSystem *> m_04;
};

Settings gB_006fdd08;
Class_004c7790 gF_006fde58(0);
char gG_006fde60;

// FUNCTION 0x00595dc0
inline Struct_00572410::Struct_00572410()
{
}

// FUNCTION 0x00595de0
inline Struct_00572d40::Struct_00572d40()
{
}

// FUNCTION 0x00595e10
inline Struct_005722e0::Struct_005722e0()
{
}

// FUNCTION 0x005951b0
CY3D_PS_Particle::CY3D_PS_Particle()
{
    m_40[2] = 0;
    m_90 = 0;
    m_91 = 0;
}

// FUNCTION 0x00595200
bool CY3D_PS_Particle::V0(int a)
{
#if VERSION > 8
    if (0) CY3D_PS_Particle();      // FITTED: behind the constructor, two rounds later
#endif
    return true;
}

// FUNCTION 0x00595210
void CY3D_PS_Particle::V1(int a)
{
#if VERSION > 8
    if (0) CY3D_PS_Particle();      // FITTED: behind the constructor, two rounds later
#endif
}

// FUNCTION 0x00595220
bool CY3D_PS_Particle::V2(int a, int b)
{
#if VERSION > 8
    if (0) CY3D_PS_Particle();      // FITTED: behind the constructor, two rounds later
#endif
    return false;
}

// FUNCTION 0x00595230
void CY3D_PS_Particle::V3(int a, int b)
{
#if VERSION > 8
    if (0) CY3D_PS_Particle();      // FITTED: behind the constructor, two rounds later
#endif
}

// FUNCTION 0x00595240
bool CY3D_PS_Particle::V4(Class_004c0d80 *a)
{
    int flags = 0;
    if (m_90)
        flags = 1;
    if (m_91)
        flags |= 2;
    if (a->FUN_004c07a0(flags) == 0 && m_90 && a->FUN_004c0840(m_04) == 0 && m_08.FUN_004c8700(a) &&
        m_14.FUN_004c8700(a) && m_20.FUN_005faa60(a) && m_30.FUN_005faa60(a) &&
        a->FUN_004c0840(m_40[0]) == 0 &&
        a->FUN_004c0840(m_40[1]) == 0 &&
        a->FUN_004c0840(m_40[2]) == 0 &&
        a->FUN_004c0840(m_40[3]) == 0 &&
        a->FUN_004c0840(m_40[4]) == 0 &&
        a->FUN_004c0840(m_40[5]) == 0 &&
        a->FUN_004c0840(m_40[6]) == 0 &&
        a->FUN_004c0840(m_40[7]) == 0 &&
        a->FUN_004c0840(m_40[8]) == 0 &&
        a->FUN_004c0840(m_40[9]) == 0 &&
        a->FUN_004c0840(m_40[10]) == 0 &&
        a->FUN_004c0840(m_40[11]) == 0 &&
        a->FUN_004c0840(m_40[12]) == 0 &&
        a->FUN_004c0840(m_40[13]) == 0 &&
        a->FUN_004c0840(m_40[14]) == 0 &&
        a->FUN_004c0840(m_40[15]) == 0 &&
        a->FUN_004c0840(m_40[16]) == 0 &&
        a->FUN_004c0840(m_40[17]) == 0 &&
        a->FUN_004c0840(m_40[18]) == 0 &&
        a->FUN_004c0840(m_40[19]) == 0) {
    }
    return a->FUN_004c0630() == 0;
}

// FUNCTION 0x00595450
bool CY3D_PS_Particle::V5(Class_004c0d80 *a)
{
    unsigned flags;
#if VERSION > 8
    if (a->FUN_004c0e50((int *)&flags) == 0) {
#else
    if (a->FUN_004c0e50(&flags) == 0) {
#endif
        m_90 = flags & 1;
        m_91 = (flags >> 1) & 1;
        if (m_90) {
            if (a->FUN_004c0ea0(&m_04) == 0) {
                if (m_08.FUN_004c8740(a)) {
                    if (m_14.FUN_004c8740(a)) {
                        if (m_20.FUN_005faaa0(a)) {
                            if (m_30.FUN_005faaa0(a)) {
                            if (a->FUN_004c0ea0(&m_40[0]) == 0) {
                                if (a->FUN_004c0ea0(&m_40[1]) == 0) {
                                    if (a->FUN_004c0ea0(&m_40[2]) == 0) {
                                        if (a->FUN_004c0ea0(&m_40[3]) == 0) {
                                            if (a->FUN_004c0ea0(&m_40[4]) == 0) {
                                                if (a->FUN_004c0ea0(&m_40[5]) == 0) {
                                                    if (a->FUN_004c0ea0(&m_40[6]) == 0) {
                                                        if (a->FUN_004c0ea0(&m_40[7]) == 0) {
                                                            if (a->FUN_004c0ea0(&m_40[8]) == 0) {
                                                                if (a->FUN_004c0ea0(&m_40[9]) == 0) {
                                                                    if (a->FUN_004c0ea0(&m_40[10]) == 0) {
                                                                        if (a->FUN_004c0ea0(&m_40[11]) == 0) {
                                                                            if (a->FUN_004c0ea0(&m_40[12]) == 0) {
                                                                                if (a->FUN_004c0ea0(&m_40[13]) == 0) {
                                                                                    if (a->FUN_004c0ea0(&m_40[14]) == 0) {
                                                                                        if (a->FUN_004c0ea0(&m_40[15]) == 0) {
                                                                                            if (a->FUN_004c0ea0(&m_40[16]) == 0) {
                                                                                                if (a->FUN_004c0ea0(&m_40[17]) == 0) {
                                                                                                    if (a->FUN_004c0ea0(&m_40[18]) == 0) {
                                                                                                        if (a->FUN_004c0ea0(&m_40[19]) == 0) {
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            }
                        }
                    }
                }
            }
        }
    }
    return a->FUN_004c0d80() == 0;
}

// FUNCTION 0x00595660
void Struct_00572410::FUN_00595660()
{
    m_00 = Vec3(-10.0f, -10.0f, 0.0f);
    m_0c = Vec3(10.0f, 10.0f, 10.0f);
}

// FUNCTION 0x00595690
bool Struct_00572410::FUN_00595690(Class_004c0d80 *a)
{
    if (m_00.FUN_004c8700(a))
        m_0c.FUN_004c8700(a);
    return a->FUN_004c0630() == 0;
}

// FUNCTION 0x005956c0
bool Struct_00572410::FUN_005956c0(Class_004c0d80 *a)
{
    if (m_00.FUN_004c8740(a))
        m_0c.FUN_004c8740(a);
    return a->FUN_004c0d80() == 0;
}

// FUNCTION 0x005956f0
void Struct_00572d40::FUN_005956f0()
{
    m_00 = 5;
    m_04 = gA_006fde48;
    m_10 = gA_006fde48;
    m_1c = gA_006fde48;
    m_34 = 0;
    m_28 = Vec3(0, 0, 1.0f);
    m_38 = 0;
    m_3c = 0;
    m_40 = 0;
    m_44 = 0;
    m_60 = 0;
    m_64 = 0;
    m_48 = 0;
    m_4c = 0;
}

// FUNCTION 0x00595770
bool Struct_00572d40::FUN_00595770(Class_004c0d80 *a)
{
    if (a->FUN_004c0840(m_50) == 0) {
        if (a->FUN_004c0840(m_54) == 0) {
            if (a->FUN_004c0840(m_58) == 0) {
                if (a->FUN_004c07a0(m_60) == 0) {
                    if (a->FUN_004c07a0(m_64) == 0) {
                        if (a->FUN_004c07a0(m_44) == 0) {
                            if (a->FUN_004c0840(m_40) == 0)
                                a->FUN_004c07a0(m_5c);
                        }
                    }
                }
            }
        }
    }
    return a->FUN_004c0630() == 0;
}

// FUNCTION 0x00595800
bool Struct_00572d40::FUN_00595800(Class_004c0d80 *a)
{
    if (a->FUN_004c0ea0(&m_50) == 0) {
        if (a->FUN_004c0ea0(&m_54) == 0) {
            if (a->FUN_004c0ea0(&m_58) == 0) {
                if (a->FUN_004c0e50(INT_AT(m_60)) == 0)
                    a->FUN_004c0e50(INT_AT(m_64));
            }
        }
    }
    return a->FUN_004c0d80() == 0;
}

// FUNCTION 0x00595860
bool Struct_00572d40::FUN_00595860(Class_004c0d80 *a)
{
    if (FUN_00595800(a)) {
        if (a->FUN_004c0e50(&m_44) == 0)
            a->FUN_004c0ea0(&m_40);
    }
    return a->FUN_004c0d80() == 0;
}

// FUNCTION 0x005958f0
bool Struct_00572d40::FUN_005958f0(Class_004c0d80 *a)
{
    if (FUN_00595860(a))
        a->FUN_004c0e50(INT_AT(m_5c));
    return a->FUN_004c0d80() == 0;
}

#if VERSION > 8
struct All4_v1522 {
    float x, y, z, w;
    float &operator[](int i) { return (&x)[i]; }
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    void Set3(float a, float b, float c) { x = a; y = b; z = c; }
};
#endif
// FUNCTION 0x00595990
void Struct_005722e0::FUN_00595990()
{
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = gA_006fde48;
    m_1c.x = 0;
    m_1c.y = 0;
    m_1c.z = 0;
    m_1c.w = 0;
    m_2c.x = 0;
    m_2c.y = 0;
    m_2c.z = 0;
    m_2c.w = 1.0f;
    m_3c.x = 0;
    m_3c.y = 0;
    m_3c.z = 0;
    m_3c.w = 0;
#if VERSION > 8
    {
    All4_v1522 &o_1 = *((All4_v1522 *)&m_4c0);
    o_1.x = 1.0f; o_1.y = 1.0f; o_1.z = 1.0f;
    }
#else
    m_4c0 = 1.0f;
    m_4c1 = 1.0f;
    m_4c2 = 1.0f;
#endif
    m_58 = 0;
    m_5c = 0;
    m_60 = 0;
    m_64 = 1.0f;
    m_68 = gA_006fde48;
    m_74 = gA_006fde48;
    m_80 = 0;
    m_84 = 0;
    m_88 = 0;
    m_8c = 0;
    m_90 = 0;
    m_94 = 1.0f;
    m_98 = 0;
}

// FUNCTION 0x00595a60
bool Struct_005722e0::FUN_00595a60(Class_004c0d80 *a)
{
    a->FUN_004c0840(m_9c);
    return a->FUN_004c0630() == 0;
}

// FUNCTION 0x00595a90
bool Struct_005722e0::FUN_00595a90(Class_004c0d80 *a)
{
    a->FUN_004c0ea0(&m_9c);
    return a->FUN_004c0d80() == 0;
}

// FUNCTION 0x00595ac0
void CY3D_ParticleSystem::FUN_00595ac0(char alloc)
{
    m_14c = &m_10.m_34;
    m_150 = &m_10.m_9c;
    if (m_164)
        m_154 = new CY3D_PS_Particle *[m_164];
    else
        m_154 = 0;
    int i = m_164;
    while (0 < i) {
        i--;
        m_154[i] = 0;
    }
    if (alloc) {
        i = m_164;
        while (0 < i) {
            i--;
            m_154[i] = new CY3D_PS_Particle;
        }
    }
}

#if VERSION > 8
inline float Now() { return (float)timeGetTime() / 1000.0; }
#else
inline float Now() { return timeGetTime() * 0.001f; }
#endif
// FUNCTION 0x00595ba0
CY3D_ParticleSystem::CY3D_ParticleSystem(int cap, char alloc)
    : m_160(0), m_164(cap)
{
    FUN_00595ac0(alloc);
    if (!gG_006fde60) {
#if VERSION > 8
        gB_006fdd08.m_00.FUN_00595660();
#else
        gB_006fdd08.Space().FUN_00595660();
#endif
        gB_006fdd08.Source().FUN_005956f0();
        gB_006fdd08.m_9c.FUN_00595990();
        gG_006fde60 = 1;
    }
#if VERSION > 8
    *(Settings *)(&m_10) = gB_006fdd08;
#else
#if VERSION > 8
    m_10 = gB_006fdd08;
#else
    m_10.Use(gB_006fdd08);
#endif
#endif
#if VERSION > 8
    m_17c = 0; m_158 = 0; m_15c = 0; Pause(0);
#else
    Clear();
#endif
#if VERSION > 8
    m_16c = (float)timeGetTime() / 1000.0;
#else
    m_16c = Now();
#endif
    FUN_00597db0();
    FUN_00597a00();
}

// FUNCTION 0x00595e80
CY3D_ParticleSystem::~CY3D_ParticleSystem()
{
    if (m_154) {
        int i = m_164;
        while (0 < i) {
            i--;
            CY3D_PS_Particle *p = m_154[i];
            if (p) {
                if (m_14c->m_48 != 0 || p->m_90)
                    p->V1(i);
                m_160--;
#if VERSION > 8
                if (m_04.Counting()) m_04.m_04++;
#else
                m_04.Ended();
#endif
                delete p;
            }
        }
        delete[] m_154;
        m_154 = 0;
        m_160 = 0;
    }
    if (m_17c)
        m_17c->FUN_00597f90(this);
}

// FUNCTION 0x00595f30
void CY3D_ParticleSystem::V9(int i)
{
#if VERSION > 8         // FITTED: they ask for three of the header's functions
    if (0) FUN_v1522_00629830(0);
    if (0) *(Vec3 *)0 / 0.0f;
    if (0) 0.0f * *(Vec3 *)0;
#endif
    CY3D_PS_Particle *p = m_154[i];
    if (p) {
        p->m_90 = 0;
        p->m_08 = gA_006fde48;
        m_160--;
#if VERSION > 8
        if (m_04.Counting()) m_04.m_04++;
#else
        m_04.Ended();
#endif
        if (m_14c->m_48 == 0)
            p->V1(i);
    }
}

// FUNCTION 0x00595fa0
unsigned CY3D_ParticleSystem::V12()
{
    return timeGetTime();
}

// FUNCTION 0x00595fb0
Vec3 CY3D_ParticleSystem::V6()
{
    return m_14c->m_04;
}

// FUNCTION 0x00595fd0
void CY3D_ParticleSystem::V5(Vec3 *out)
{
    *out = V6();
}

// FUNCTION 0x00596000
Vec3 CY3D_ParticleSystem::V8()
{
    return m_14c->m_10;
}

// FUNCTION 0x00596020
void CY3D_ParticleSystem::V7(Vec3 *out)
{
    *out = V8();
}

// FUNCTION 0x00596050
bool CY3D_ParticleSystem::FUN_00596050()
{
    return m_14c->m_44 == -1 || V12() - m_14c->m_5c <= m_14c->m_60;
}

// FUNCTION 0x00596080
bool CY3D_ParticleSystem::FUN_00596080(Class_004c0d80 *a)
{
    if (m_10.m_00.FUN_00595690(a) && m_10.m_34.FUN_00595770(a) && m_10.m_9c.FUN_00595a60(a) &&
            a->FUN_004c0840(m_15c) == 0 &&
            a->FUN_004c07a0(m_160) == 0 &&
            a->FUN_004c07a0(m_164) == 0 &&
            a->FUN_004c07a0(m_168) == 0 &&
            a->FUN_004c0840(m_16c) == 0 &&
            a->FUN_004c0840(m_170) == 0) {
        a->FUN_004c0840(m_174);
    }
    return a->FUN_004c0630() == 0;
}

// FUNCTION 0x00596170
bool CY3D_ParticleSystem::FUN_00596170(Class_004c0d80 *a)
{
    if (m_10.m_00.FUN_005956c0(a) && m_10.m_34.FUN_00595800(a) && m_10.m_9c.FUN_00595a90(a) &&
            a->FUN_004c0ea0(&m_15c) == 0 &&
            a->FUN_004c0e50(INT_AT(m_160)) == 0 &&
            a->FUN_004c0e50(INT_AT(m_164)) == 0 &&
            a->FUN_004c0e50(INT_AT(m_168)) == 0 &&
            a->FUN_004c0ea0(&m_16c) == 0 &&
            a->FUN_004c0ea0(&m_170) == 0 &&
            a->FUN_004c0ea0(&m_174) == 0) {
        FUN_00595ac0(0);
    }
    return a->FUN_004c0d80() == 0;
}

// FUNCTION 0x005962c0
bool CY3D_ParticleSystem::FUN_005962c0(Class_004c0d80 *a)
{
    if (m_10.m_00.FUN_005956c0(a) && m_10.m_34.FUN_00595860(a) && m_10.m_9c.FUN_00595a90(a) &&
            a->FUN_004c0ea0(&m_15c) == 0 &&
            a->FUN_004c0e50(INT_AT(m_160)) == 0 &&
            a->FUN_004c0e50(INT_AT(m_164)) == 0 &&
            a->FUN_004c0e50(INT_AT(m_168)) == 0 &&
            a->FUN_004c0ea0(&m_16c) == 0 &&
            a->FUN_004c0ea0(&m_170) == 0 &&
            a->FUN_004c0ea0(&m_174) == 0) {
        FUN_00595ac0(0);
    }
    return a->FUN_004c0d80() == 0;
}

// FUNCTION 0x00596440
bool CY3D_ParticleSystem::FUN_00596440(Class_004c0d80 *a)
{
    if (m_10.m_00.FUN_005956c0(a) && m_10.m_34.FUN_005958f0(a) && m_10.m_9c.FUN_00595a90(a) &&
            a->FUN_004c0ea0(&m_15c) == 0 &&
            a->FUN_004c0e50(INT_AT(m_160)) == 0 &&
            a->FUN_004c0e50(INT_AT(m_164)) == 0 &&
            a->FUN_004c0e50(INT_AT(m_168)) == 0 &&
            a->FUN_004c0ea0(&m_16c) == 0 &&
            a->FUN_004c0ea0(&m_170) == 0 &&
            a->FUN_004c0ea0(&m_174) == 0) {
        FUN_00595ac0(0);
    }
    return a->FUN_004c0d80() == 0;
}

// FUNCTION 0x005965d0
void CY3D_ParticleSystem::FUN_005965d0(int n)
{
    FUN_00596670(m_14c->m_28, &m_14c->m_54, &m_14c->m_58);
    int left = m_164;
    while (n > 0 && left-- > 0) {
        if (!Alive(m_158)) {
            V11(m_158);
            n--;
        }
        m_158++;
        if (m_158 >= m_164)
            m_158 = 0;
    }
}

#if VERSION <= 8        // (2018: in particle_vectors.h)
#if VERSION > 7
// The size of a float without its sign, from its bits.
inline float AbsBits(float f)
{
#if VERSION > 8
    *(int *)&f &= 0x7fffffff;
    return f;
#else
    int i = *(int *)&f & 0x7fffffff;
    return *(float *)&i;
#endif
}
#endif
#endif

#if VERSION <= 8        // (2018: in particle_vectors.h)
// FUNCTION 0x00596670
void FUN_00596670(Vec3 v, float *yaw, float *pitch)
{
#if VERSION > 7
    if (AbsBits(v.x) < 1e-6f) {
#else
    if (((v.x < 0.0f) ? -v.x : v.x) < 1e-6f) {
#endif
#if VERSION > 8
        *yaw = atan2(v.y, 1e-6f);
#else
        *yaw = (float)atan2((double)v.y, (double)1e-6f);
#endif
    } else {
        *yaw = (float)atan2(v.y, v.x);
    }
    *pitch = (float)acos(v.z);
}
#endif

// FUNCTION 0x005966e0
Class_004c7790 *CY3D_ParticleSystem::V3()
{
    return &gF_006fde58;
}

// FUNCTION 0x005966f0
float CY3D_ParticleSystem::FUN_005966f0()
{
    return V3()->FUN_004c7760(0x7fffffff) * 4.6566129e-10f;
}

// FUNCTION 0x00596720
float CY3D_ParticleSystem::FUN_00596720(float a, float b)
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);      // FITTED: a round later
#endif
    return (b - a) * FUN_005966f0() + a;
}

inline float Rate(float from, float to)
{
    float r = 1.0f / (to - from);
    return r;
}

inline const Vec3 ScaledYZ(float x, const Vec3 &v, float f)
{
    return Vec3(x, v.y * f, v.z * f);
}

// FUNCTION 0x00596760
void CY3D_ParticleSystem::V11(int idx)
{
    if (m_154[idx] == 0)
        m_154[idx] = new CY3D_PS_Particle;
    CY3D_PS_Particle *e = m_154[idx];
    if (idx < m_164) {
        float flat = kRadiansPerDegree * 90.0f;
        float round = kRadiansPerDegree * 359.0f;
        float speed = (1.0f - FUN_005966f0() * m_150->m_0c) * m_150->m_08;
        Vec3 dir = gA_006fde48;
        Vec3 pos = gA_006fde48;
        float yaw = FUN_005966f0() * round;
        float pitch = 0.0f;
        float c = 0.0f;
        float s = 0.0f;
        float part = 0.0f;
        int shape = m_14c->m_00;
        if (shape & 1) {
            if (shape & 4) {
                pitch = flat;
            } else if (shape & 8) {
#if VERSION > 8
                float high = kRadiansPerDegree * m_14c->m_3c;
                float low = Radians_v1522(0.0f);
                pitch = FUN_00596720(low, high);
#else
                float spread = kRadiansPerDegree * m_14c->m_3c;
                pitch = FUN_005966f0() * spread;
#endif
            }
            FUN_00597720(yaw, pitch, &dir);
        } else if (shape & 2) {
            float outer = m_14c->m_34;
            float inner = outer - outer * m_14c->m_38;
            float radius = FUN_00596720(inner, outer);
            if (m_14c->m_00 & 8) {
#if VERSION > 8
                float low = Radians_v1522(0.0f);
                float high = kRadiansPerDegree * m_14c->m_3c;
                pitch = Blend(radius / outer, low, high);
                FUN_00597720(yaw, pitch, &dir);
                FUN_00597720(yaw, flat, &pos);
                pos *= radius;
                pos += dir * FUN_005966f0();
#else
                float spread = kRadiansPerDegree * m_14c->m_3c;
                pitch = spread;
                pitch *= radius / outer;
                float r = sin(pitch);
                c = cos(yaw);
                dir.x = r * c;
                s = sin(yaw);
                dir.y = r * s;
                dir.z = cos(pitch);
                float q = sin(flat);
                pos.x = q * c;
                pos.y = q * s;
                pos.z = cos(flat);
                pos *= radius;
                float x = dir.x * (part = FUN_005966f0());
                pos += ScaledYZ(x, dir, part);
#endif
            } else if (m_14c->m_00 & 4) {
                float spread = kRadiansPerDegree * m_14c->m_3c;
#if VERSION > 8
                const float &low = Radians_v1522(90.0f) - spread;
                const float &high = Radians_v1522(90.0f) + spread;
#else
                float low = flat - spread;
                const float &high = flat + spread;
#endif
                pitch = FUN_00596720(low, high);
                FUN_00597720(yaw, pitch, &dir);
                pos = dir * radius;
            }
        }
#if VERSION > 8
        const Vec3 &start = pos + V6();
        e->m_08 = start;
#else
        e->m_08 = pos + V6();
#endif
        const Vec3 &move = dir * speed;
        e->m_14 = move + V8();
        e->m_40[1] = m_16c;
        float end = (e->m_40[3] = (1.0f - FUN_005966f0() * m_150->m_04) * m_150->m_9c) + e->m_40[1];
        e->m_90 = 1;
#if VERSION > 8
        e->m_40[4] = e->m_40[3] * 0.5f + e->m_40[1];
#else
        float half = e->m_40[3] * 0.5f;
        e->m_40[4] = half + e->m_40[1];
#endif
        e->m_40[5] = m_150->m_60 * e->m_40[3] + e->m_40[1];
        e->m_40[6] = end - m_150->m_64 * e->m_40[3];
        e->m_30 = m_150->m_1c;
#if VERSION > 8
        float v_1;
        { float r = 1.0f / ((e->m_40[4]) - (e->m_40[1])); v_1 = r; }
        e->m_40[11] = v_1;
#else
        e->m_40[11] = Rate(e->m_40[1], e->m_40[4]);
#endif
#if VERSION > 8
        float v_2;
        { float r = 1.0f / (end - (e->m_40[4])); v_2 = r; }
        e->m_40[12] = v_2;
#else
        e->m_40[12] = Rate(e->m_40[4], end);
#endif
#if VERSION > 8
        float v_3;
        { float r = 1.0f / ((e->m_40[5]) - (e->m_40[1])); v_3 = r; }
        e->m_40[13] = v_3;
#else
        e->m_40[13] = Rate(e->m_40[1], e->m_40[5]);
#endif
#if VERSION > 8
        float v_4;
        { float r = 1.0f / (end - (e->m_40[6])); v_4 = r; }
        e->m_40[14] = v_4;
#else
        e->m_40[14] = Rate(e->m_40[6], end);
#endif
        e->m_40[7] = m_150->m_58 * e->m_40[3] + e->m_40[1];
        e->m_40[8] = end - m_150->m_5c * e->m_40[3];
#if VERSION <= 8
        e->m_40[0] = 0;
#endif
#if VERSION > 8
        float v_5;
        { float r = 1.0f / ((e->m_40[7]) - (e->m_40[1])); v_5 = r; }
        e->m_40[15] = v_5;
#else
        e->m_40[15] = Rate(e->m_40[1], e->m_40[7]);
#endif
#if VERSION > 8
        float v_6;
        { float r = 1.0f / (end - (e->m_40[8])); v_6 = r; }
        e->m_40[16] = v_6;
#else
        e->m_40[16] = Rate(e->m_40[8], end);
#endif
#if VERSION > 8
        e->m_40[0] = 0;
#endif
        e->m_40[9] = m_150->m_8c * e->m_40[3] + m_16c;
#if VERSION > 8
        e->m_40[10] = e->m_40[3] + m_16c - m_150->m_90 * e->m_40[3];
#else
        float fade = m_150->m_90 * e->m_40[3];
        e->m_40[10] = e->m_40[3] + m_16c - fade;
#endif
#if VERSION > 8
        float v_7;
        { float r = 1.0f / ((e->m_40[9]) - (e->m_40[1])); v_7 = r; }
        e->m_40[17] = v_7;
#else
        e->m_40[17] = Rate(e->m_40[1], e->m_40[9]);
#endif
#if VERSION > 8
        float v_8;
        { float r = 1.0f / (end - (e->m_40[10])); v_8 = r; }
        e->m_40[18] = v_8;
#else
        e->m_40[18] = Rate(e->m_40[10], end);
#endif
        e->m_40[19] = (1.0f - FUN_005966f0() * m_150->m_98) * m_150->m_94;
        m_160++;
#if VERSION > 8
        if (m_04.Counting()) m_04.m_00++;
#else
        m_04.Made();
#endif
        if (m_14c->m_48 == 0 || e->m_91 == 0)
            e->V0(idx);
        if (m_14c->m_48 != 0)
            e->m_91 = 1;
    }
    
}

// FUNCTION 0x00596e50
float CY3D_ParticleSystem::FUN_00596e50(float a)
{
    a = kPi * a;
    float n = -a;
    return FUN_00596720(n, a);
}

#if VERSION > 8
// FITTED: nothing but names. The operands of the two sums in V10 are turned by the numbers of the names
// before them (modulo 8): seven in front of the first, one between the two.
__declspec(dllimport) __forceinline void SevenNames_v1522() { int a = 0, b = 0, c = 0, d = 0, e = 0, f = 0, g = 0; }          // (FITTED: no copy)
__declspec(dllimport) __forceinline void Inserted() { int a = 0; }          // (FITTED: no copy)
#endif
// FUNCTION 0x00596eb0
void CY3D_ParticleSystem::V10()
{
#if VERSION > 8
    m_14c->m_10 = m_14c->m_10 + m_14c->m_1c * m_174;
    m_14c->m_04 = m_14c->m_04 + m_14c->m_10 * m_174;
#else
    m_14c->m_10 = m_14c->m_1c * m_174 + m_14c->m_10;
    m_14c->m_04 = m_14c->m_10 * m_174 + m_14c->m_04;
#endif
    int i = m_164;
    while (i-- > 0) {
        CY3D_PS_Particle *e = m_154[i];
        if (e == 0 || e->m_90 == 0)
            continue;
#if VERSION > 8
        if ((m_16c - (e->m_40[1])) < 0.0f) {
#else
        if (Since(e->m_40[1]) < 0.0f) {
#endif
            e->m_40[1] -= kClockWrap;
            e->m_40[5] -= kClockWrap;
            e->m_40[6] -= kClockWrap;
            e->m_40[4] -= kClockWrap;
            e->m_40[7] -= kClockWrap;
            e->m_40[8] -= kClockWrap;
            e->m_40[9] -= kClockWrap;
            e->m_40[10] -= kClockWrap;
        }
#if VERSION > 8
        if ((m_16c - e->m_40[1]) > e->m_40[3] || FUN_00597640(e->m_08)) {
#else
        if (Since(e->m_40[1]) > e->m_40[3] || FUN_00597640(e->m_08)) {
#endif
            V9(i);
            continue;
        }
        e->V3(i, 0);
#if VERSION > 8
        SevenNames_v1522();
        e->m_14 = e->m_14 + m_150->m_10 * m_174;
        Inserted();
        e->m_08 = e->m_08 + e->m_14 * m_174;
#else
        e->m_14 = m_150->m_10 * m_174 + e->m_14;
        e->m_08 = e->m_14 * m_174 + e->m_08;
#endif
        Vec3 jitter;
        jitter.x = FUN_005966f0() * m_150->m_74.x;
        jitter.y = FUN_005966f0() * m_150->m_74.y;
        jitter.z = FUN_005966f0() * m_150->m_74.z;
        e->m_08 += jitter;
        Vec3 dir;
        float yaw, pitch, len;
        FUN_005976a0(dir, &yaw, &pitch, &len);
        yaw += FUN_00596e50(m_150->m_68.x);
        pitch += FUN_00596e50(m_150->m_68.y);
        FromAngles(yaw, pitch, len, &dir);
        float t;
        if (m_16c < e->m_40[4]) {
#if VERSION > 8
            t = ((m_16c - (e->m_40[1]))) * e->m_40[11];
#else
            t = (Since(e->m_40[1])) * e->m_40[11];
#endif
            e->m_30 = FUN_00597750(t, m_150->m_1c, m_150->m_2c);
        } else {
#if VERSION > 8
            t = ((m_16c - (e->m_40[4]))) * e->m_40[12];
#else
            t = (Since(e->m_40[4])) * e->m_40[12];
#endif
            e->m_30 = FUN_00597750(t, m_150->m_2c, m_150->m_3c);
        }
        if (m_16c < e->m_40[5]) {
#if VERSION > 8
            t = ((m_16c - (e->m_40[1]))) * e->m_40[13];
#else
            t = (Since(e->m_40[1])) * e->m_40[13];
#endif
            e->m_30.w = Blend(t, m_150->m_1c.w, m_150->m_2c.w);
        } else if (m_16c > e->m_40[6]) {
#if VERSION > 8
            t = ((m_16c - (e->m_40[6]))) * e->m_40[14];
#else
            t = (Since(e->m_40[6])) * e->m_40[14];
#endif
            e->m_30.w = Blend(t, m_150->m_2c.w, m_150->m_3c.w);
        } else
            e->m_30.w = m_150->m_2c.w;
#if VERSION > 8
        if ((m_16c < (e->m_40[7]))) {
#else
        if (Before(e->m_40[7])) {
#endif
#if VERSION > 8
            t = ((m_16c - (e->m_40[1]))) * e->m_40[15];
#else
            t = (Since(e->m_40[1])) * e->m_40[15];
#endif
            e->m_04 = Blend(t, m_150->m_4c0, m_150->m_4c1);
#if VERSION > 8
        } else if ((m_16c > (e->m_40[8]))) {
#else
        } else if (After(e->m_40[8])) {
#endif
#if VERSION > 8
            t = ((m_16c - (e->m_40[8]))) * e->m_40[16];
#else
            t = (Since(e->m_40[8])) * e->m_40[16];
#endif
            e->m_04 = Blend(t, m_150->m_4c1, m_150->m_4c2);
        } else
            e->m_04 = m_150->m_4c1;
        e->m_04 *= e->m_40[19];
#if VERSION > 8
        if (!(m_16c < e->m_40[9]) && !(m_16c > e->m_40[10])) {
#else
        if (m_16c >= e->m_40[9] && m_16c <= e->m_40[10]) {
#endif
            float turns = m_150->m_84;
            e->m_40[0] += turns * kTwoPi * m_174;
        }
        e->V2(i, 0);
        e->V3(i, 1);
    }
}

#if VERSION <= 8        // (2018: in the class)
// FUNCTION 0x00597640
bool CY3D_ParticleSystem::FUN_00597640(Vec3 p)
{
#if VERSION > 8
    if (p.z < m_10.m_18.z || p.z > m_10.m_24.z || p.y < m_10.m_18.y || p.y > m_10.m_24.y || p.x < m_10.m_18.x ||
            p.x > m_10.m_24.x)
        return true;
    return false;
#else
    if (p.z >= m_10.m_18.z && p.z <= m_10.m_24.z && p.y >= m_10.m_18.y && p.y <= m_10.m_24.y && p.x >= m_10.m_18.x &&
            p.x <= m_10.m_24.x)
        return false;
    return true;
#endif
}
#endif

#if VERSION <= 8        // (2018: in particle_vectors.h)
// FUNCTION 0x005976a0
void FUN_005976a0(Vec3 v, float *yaw, float *pitch, float *len)
{
#if VERSION > 8
    *len = v.Length();
#else
    *len = (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
#endif
#if VERSION > 8
    if (*len > 1e-6f)
    {
        v.x /= *len;
        for (int i = 1; i < 3; i++)
            (&v.x)[i] /= *len;
    }
#else
    if (*len > 1e-6f) {
        v.x /= *len;
        v.y /= *len;
        v.z /= *len;
    }
#endif
    FUN_00596670(v, yaw, pitch);
}
#endif

#if VERSION <= 8        // (2018: in particle_vectors.h)
// FUNCTION 0x00597720
inline void FUN_00597720(float a, float b, Vec3 *out)
{
#if VERSION > 8
    float s = sin(b);
    out->x = cos(a) * s;
    out->y = sin(a) * s;
#else
    out->x = cos(a) * sin(b);
    out->y = sin(a) * sin(b);
#endif
    out->z = cos(b);
}
#endif

#if VERSION <= 8        // (2018: in particle_vectors.h)
// FUNCTION 0x00597750
#if VERSION > 8
static
#endif
Vertex_00593c40 FUN_00597750(float t, Vec4 a, Vec4 b)
{
    return Vertex_00593c40((b.x - a.x) * t + a.x, (b.y - a.y) * t + a.y, (b.z - a.z) * t + a.z, (b.w - a.w) * t + a.w);
}
#endif

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x005b3130
void CY3D_ParticleSystem::v26_04()
{
}
#endif

// FUNCTION 0x005977c0
void CY3D_ParticleSystem::V4(float dt)
{
#if VERSION > 8
    if (Paused())
#else
    if (m_178)
#endif
        return;
    FUN_00597db0();
#if VERSION >= V1_0_0_26
#if VERSION > 8
    bool changed = Changed();
    if (changed) {
#else
    bool changed = m_10.m_34.v26_changed;
    if (changed) {
#endif
        v26_04();
#if VERSION > 8
        m_10.m_34.v26_changed = false;
#else
        m_10.m_34.SetChanged(false);
#endif
    }
#endif
    V5(&m_10.m_18);
    const Vec3 &lo = m_10.m_00.m_00;
    m_10.m_18 += lo;
    V5(&m_10.m_24);
    const Vec3 &hi = m_10.m_00.m_0c;
    m_10.m_24 += hi;
    if (m_14c->m_44 != -1 && m_168 - m_14c->m_5c > m_14c->m_60) {
        if (m_160 > 0) {
            int i = m_164;
            while (i-- > 0) {
                if (m_154[i] && m_154[i]->m_90)
                    V9(i);
            }
        }
        return;
    }
    if (dt > 1e-5f)
        m_170 = m_16c - dt;
    m_174 = m_16c - m_170;
    if (m_174 < 1e-5f)
        m_174 = 1e-5f;
    if (m_14c->m_40 > 0.0f && (m_14c->m_44 == -1 || m_168 - m_14c->m_5c < m_14c->m_64)) {
        m_15c += m_14c->m_40 * m_174;
        if (m_15c >= 1.0f) {
            int n = (int)m_15c;
            FUN_005965d0(n);
            m_15c -= n;
        }
    }
    V10();
}

// FUNCTION 0x005979a0
void CY3D_ParticleSystem::V2(unsigned t)
{
    m_14c->m_5c = V12();
    m_14c->m_44 = t;
    if (m_14c->m_44 == -1) {
        m_14c->m_64 = -1;
        m_14c->m_60 = -1;
    } else {
        m_14c->m_64 = m_14c->m_44;
        m_14c->m_60 = m_14c->m_64 + m_150->m_00;
    }
}

#if VERSION > 8
// Between nothing and one.
// (FITTED: written out; the program has no copy of it)
#define Unit_v1522(q) { float lo = 0.0f, hi = 1.0f; float *p = (q); if (*p < lo) *p = lo; if (*p > hi) *p = hi; }
#endif
// FUNCTION 0x00597a00
void CY3D_ParticleSystem::FUN_00597a00()
{
    V2(m_14c->m_44);
#if VERSION > 8
    m_150->m_9c = (float)(unsigned)m_150->m_00 / 1000.0;
#else
    m_150->m_9c = m_150->m_00 * 0.001f;
#endif
    Struct_00572410 &box = m_10.m_00;
    if (box.m_00.Length() < 1e-5f && m_10.m_00.m_0c.Length() < 1e-5f)
        box.FUN_00595660();
    Vec3 center = (m_10.m_00.m_0c + box.m_00) * 0.5f;
    Vec3 extent = m_10.m_00.m_0c - center;
#if VERSION > 8
    m_10.m_30 = (m_10.m_00.m_0c - center).Length();
#else
    m_10.m_30 = (float)sqrt(extent.x * extent.x + extent.y * extent.y + extent.z * extent.z);
#endif
#if VERSION > 8
    Unit_v1522(&m_14c->m_38);
    FUN_00597d80(&m_14c->m_3c, 0.0f, 90.0f);
    Unit_v1522(&m_150->m_04);
    Unit_v1522(&m_150->m_0c);
    Unit_v1522(&m_150->m_58);
    Unit_v1522(&m_150->m_5c);
    Unit_v1522(&m_150->m_60);
    Unit_v1522(&m_150->m_64);
    Unit_v1522(&m_150->m_8c);
    Unit_v1522(&m_150->m_90);
    Unit_v1522(&m_150->m_98);
#else
    FUN_00597d80(&m_14c->m_38, 0.0f, 1.0f);
    FUN_00597d80(&m_14c->m_3c, 0.0f, 90.0f);
    FUN_00597d80(&m_150->m_04, 0.0f, 1.0f);
    FUN_00597d80(&m_150->m_0c, 0.0f, 1.0f);
    FUN_00597d80(&m_150->m_58, 0.0f, 1.0f);
    FUN_00597d80(&m_150->m_5c, 0.0f, 1.0f);
    FUN_00597d80(&m_150->m_60, 0.0f, 1.0f);
    FUN_00597d80(&m_150->m_64, 0.0f, 1.0f);
    FUN_00597d80(&m_150->m_8c, 0.0f, 1.0f);
    FUN_00597d80(&m_150->m_90, 0.0f, 1.0f);
    FUN_00597d80(&m_150->m_98, 0.0f, 1.0f);
#endif
}


#if VERSION <= 7
// FUNCTION 0x00597d80
void FUN_00597d80(float *p, float lo, float hi)
{
    if (*p < lo)
        *p = lo;
    if (*p > hi)
        *p = hi;
}
#endif

// FUNCTION 0x00597db0
void CY3D_ParticleSystem::FUN_00597db0()
{
    m_170 = m_16c;
    m_168 = V12();
#if VERSION > 8
    m_16c = (float)m_168 / 1000.0;
#else
    m_16c = m_168 * 0.001f;
#endif
}

#include <iostream>

#if VERSION > 8

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0062b7f0 {
    void f(float v);
    char pad0[0xc8];
    float m;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x0062b7f0
void Small_v1522_0062b7f0::f(float v)
{
    if (0) CY3D_ParticleSystem(0, 0);      // FITTED: behind the constructor
    m = v;
}
#endif
#endif


