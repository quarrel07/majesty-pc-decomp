// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// Object obj442 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004c0230 ?V0@BLKHeader@@UAEHXZ
// AT 0x004c0290 ?V1@BLKHeader@@UAEHXZ
// AT 0x004c02f0 ?V2@BLKHeader@@UAEHXZ
// AT 0x004c0320 ?V3@BLKHeader@@UAEHXZ
// AT 0x004c03f0 ?V0@BLKHeaderEx@@UAEHXZ
// AT 0x004c0480 ?V1@BLKHeaderEx@@UAEHXZ
// AT 0x004c04e0 ?V2@BLKHeaderEx@@UAEHXZ
// AT 0x004c0510 ?V3@BLKHeaderEx@@UAEHXZ
// AT 0x0061d784 ??_7ParticleSystemDesc_Engine@@6B@
// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0055cc60 ??0CommonUnitDesc_Engine@@QAE@XZ
// AT 0x0055cd90 ??0CommonUnitDesc_Engine@@QAE@ABV0@@Z
// AT 0x0055cee0 ??1CommonUnitDesc_Engine@@UAE@XZ
// AT 0x00553a30 ??4Vec3_00438ae0@@QAEAAV0@ABV0@@Z
// AT 0x00572440 ??4Class_00572440@@QAEAAV0@ABV0@@Z
// AT 0x005724c0 ??4Class_005724c0@@QAEAAV0@ABV0@@Z
#include "common/version.h"
#if VERSION > 8
#define FUN_004c0e50 FUN_v1522_0066b230     // (this kind of number has a function of its own)
#endif

#include <iostream>
#include "common/angle.h"
#include "rw/tvordvec.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define VEC4_ASSIGNS
#endif
#include "engine/ParticleSystemDesc.h"

// The binary data stream (another object file); the members used here.
class Class_Stream_004c0dc0 {
public:
    int FUN_004c0630();
    int FUN_004c0750(int v);
    int FUN_004c07a0(unsigned v);
#if VERSION > 8
    int FUN_004c07a0(unsigned long v);
#endif
    int FUN_004c0840(float v);
    int FUN_004c0d80();
    int FUN_004c0e00(int *v);
    int FUN_004c0e50(unsigned *v);
#if VERSION > 8
    int FUN_v1522_0066b1b0(int *v);
#endif
    int FUN_004c0ea0(float *v);
};

// Three floats.
#if VERSION > 8         // (the name its operator= has in the other objects)
struct Vec3 {
    Vec3() { x = y = z = 0; }
    Vec3(float a, float b, float c) { x = a; y = b; z = c; }
    Vec3 &operator=(const Vec3 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    bool FUN_004c8700(Class_Stream_004c0dc0 *a);
    bool FUN_004c8740(Class_Stream_004c0dc0 *a);
    float x, y, z;
};
typedef Vec3 Vec3_00438ae0;
#else
class Vec3_00438ae0 {
public:
    Vec3_00438ae0() { x = y = z = 0; }
    Vec3_00438ae0(float a, float b, float c) { x = a; y = b; z = c; }
    Vec3_00438ae0 &operator=(const Vec3_00438ae0 &o);
    bool FUN_004c8700(Class_Stream_004c0dc0 *a);
    bool FUN_004c8740(Class_Stream_004c0dc0 *a);
    float x, y, z;
};
#endif


#if VERSION > 8
typedef Vec3 Angles_00588510;
#else
// An angle triple: zeroed like a vector, copied member by member.
struct Angles_00588510 {
    Angles_00588510() { x = y = z = 0; }
    Angles_00588510 &operator=(const Angles_00588510 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    float x, y, z;
};
#endif

// The box (Box of CY3D_ParticleSystem.cpp): two corners.
#if VERSION > 8         // (the name its operator= has in src/engine/UnitIMGParticleSystem.cpp)
struct Struct_00572410 {
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Struct_00572410 &operator=(const Struct_00572410 &o);
#endif
    void FUN_00595660();
    int FUN_00588490(Class_Stream_004c0dc0 *a);
    int FUN_005884c0(Class_Stream_004c0dc0 *a);
    Vec3_00438ae0 m_00;
    Vec3_00438ae0 m_0c;
};
typedef Struct_00572410 Class_00588490;
#else
class Class_00588490 {
public:
    void FUN_00595660();
    int FUN_00588490(Class_Stream_004c0dc0 *a);
    int FUN_005884c0(Class_Stream_004c0dc0 *a);
    Vec3_00438ae0 m_00;
    Vec3_00438ae0 m_0c;
};
#endif

// The box and what follows it in the record.
class Bounds_00588510 : public Class_00588490 {
public:
    Angles_00588510 m_18;
    Vec3_00438ae0 m_24;
#if VERSION > 8
    float m_30;
#else
    int m_30;
#endif
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
#define Class_00572440 Struct_00572440     // (its name in src/engine/UnitIMGParticleSystem.cpp)
struct Struct_00572440 {
#else
class Class_00572440 {
#endif
public:
    Class_00572440 &operator=(const Class_00572440 &o);
    unsigned m_00;
    Vec3_00438ae0 m_04;
    Vec3_00438ae0 m_10;
    Vec3_00438ae0 m_1c;
    Vec3_00438ae0 m_28;
    float m_34, m_38, m_3c, m_40;
    unsigned m_44, m_48, m_4c;
};

class Class_00587d80 : public Class_00572440 {
public:
    void FUN_005956f0();
    int FUN_00587d80(Class_Stream_004c0dc0 *a);
    int FUN_00587e10(Class_Stream_004c0dc0 *a);
    int FUN_00587eb0(Class_Stream_004c0dc0 *a);
    int FUN_00587f80(Class_Stream_004c0dc0 *a);
#if VERSION > 8
    float m_50, m_54, m_58;
    int m_5c, m_60, m_64;
#else
    int m_50, m_54, m_58, m_5c, m_60, m_64;
#endif
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
#define Class_005724c0 Struct_005724c0     // (its name in src/engine/UnitIMGParticleSystem.cpp)
struct Struct_005724c0 {
#else
class Class_005724c0 {
#endif
public:
    Class_005724c0 &operator=(const Class_005724c0 &o);
    unsigned m_00;
    float m_04, m_08, m_0c;
    Vec3_00438ae0 m_10;
    Vertex_00593c40 m_1c;
    Vertex_00593c40 m_2c;
    Vertex_00593c40 m_3c;
    float m_4c, m_50, m_54, m_58, m_5c, m_60, m_64;
    Vec3_00438ae0 m_68;
    Vec3_00438ae0 m_74;
    float m_80, m_84, m_88, m_8c, m_90;
    float m_94, m_98;
};

class Class_00588050 : public Class_005724c0 {
public:
    void FUN_00595990();
    int FUN_00588050(Class_Stream_004c0dc0 *a);
    int FUN_00588170(Class_Stream_004c0dc0 *a);
    int FUN_00588300(Class_Stream_004c0dc0 *a);
#if VERSION > 8
    float m_9c;
#else
    int m_9c;
#endif
};

#include "rw/tvmap.h"
#include "common/proptable.h"

struct Name_0054e910 {
#if VERSION >= V1_0_0_26
    int FUN_0054e910(class Class_Stream_004c0dc0 *s);
    int FUN_0054e990(class Class_Stream_004c0dc0 *s);
    char m_00[0x10];
#else
    char m_00[0x38];
#endif
};
#if VERSION >= V1_0_0_26
#if VERSION > 8         // (the program has no copy of it)
#define FUN_0054e910(s, r) (((Name_0054e910 *)(r))->FUN_0054e910((s)))
#else
inline int FUN_0054e910(class Class_Stream_004c0dc0 *s, Name_0054e910 *r) { return r->FUN_0054e910(s); }
#endif
#else
int __cdecl FUN_0054e910(Class_Stream_004c0dc0 *s, Name_0054e910 *r);
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8         // (the program has no copy of it)
#define FUN_0054e990(s, r) (((Name_0054e910 *)(r))->FUN_0054e990((s)))
#else
inline int FUN_0054e990(class Class_Stream_004c0dc0 *s, Name_0054e910 *r) { return ((Name_0054e910 *)r)->FUN_0054e990(s); }
#endif
#else
int __cdecl FUN_0054e990(Class_Stream_004c0dc0 *s, Name_0054e910 *r);
#endif

// The base (GE_UnitDescList.cpp); its flags are at +0x64.
class CommonUnitDesc_Engine;
class GameDescSubPart {
public:
    GameDescSubPart();
    virtual ~GameDescSubPart();
    virtual CommonUnitDesc_Engine *Clone() = 0;
    virtual int V2(int a);
    virtual void V3();
};

class CommonUnitDesc_Engine : public GameDescSubPart {
public:
    CommonUnitDesc_Engine();
    CommonUnitDesc_Engine(const CommonUnitDesc_Engine &o);
    virtual ~CommonUnitDesc_Engine();
    virtual CommonUnitDesc_Engine *Clone() = 0;
    virtual int V2(int a);
    char m_04[0x3c];
    int m_40;
    int m_44;
    int m_48;
#if VERSION > 8
    char m_v1522_4c[0xc];
#endif
    int m_4c;
    IdMap_004c1700 m_50;
    int m_60;
    unsigned m_64;
    unsigned m_68;
    unsigned m_6c;
    unsigned m_70;
    Name_0054e910 m_74;
};

class ParticleSystemDesc_Engine : public CommonUnitDesc_Engine {
public:
    ParticleSystemDesc_Engine();
    ParticleSystemDesc_Engine(const ParticleSystemDesc_Engine &o);
    virtual CommonUnitDesc_Engine *Clone();
    virtual int V2(int a);
    int m_ac;
    unsigned m_b0;
    unsigned m_b4;
    Bounds_00588510 m_b8;
    Class_00587d80 m_ec;
    Class_00588050 m_154;
};

// A list entry: its kind at +8 and the record at +0x14.
struct Entry_00588860 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    ParticleSystemDesc_Engine *m_14;
};

// Reader or writer context of a load or save (another object file).
class Class_Writer_00412790 {
public:
    int m_00, m_04, m_08, m_0c, m_10, m_14;
    Class_Stream_004c0dc0 *m_18;
    Class_Stream_004c0dc0 *m_1c;
    int m_20;
    int m_24;
};

#if VERSION > 8
#include "common/blkheader_v1522.h"
#define BLKHEADER_BASE_FIRST          // (FUN_00588ee0 does not wait)
#include "common/blkheader_v1522_inl.h"
#else
class BLKHeader {
public:
    BLKHeader(unsigned tag, Class_Stream_004c0dc0 *s) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_Stream_004c0dc0 *m_18;
    int m_1c;
};

class BLKHeaderEx : public BLKHeader {
public:
    BLKHeaderEx(unsigned tag, int version, Class_Stream_004c0dc0 *s) : BLKHeader(tag, s)
    {
        m_20 = version;
        m_24 = 0;
        m_0c = 0x10;
    }
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    int m_20;
    int m_24;
};
#endif

// FUNCTION 0x00587d80
int Class_00587d80::FUN_00587d80(Class_Stream_004c0dc0 *a)
{
    if (a->FUN_004c0e50(&m_00) == 0) {
        if (m_04.FUN_004c8740(a)) {
            if (m_28.FUN_004c8740(a)) {
                if (a->FUN_004c0ea0(&m_34) == 0) {
                    if (a->FUN_004c0ea0(&m_38) == 0) {
                        if (a->FUN_004c0ea0(&m_3c) == 0) {
                            if (a->FUN_004c0ea0(&m_40) == 0)
                                a->FUN_004c0e50(&m_44);
                        }
                    }
                }
            }
        }
    }
    return a->FUN_004c0d80();
}

// FUNCTION 0x00587e10
int Class_00587d80::FUN_00587e10(Class_Stream_004c0dc0 *a)
{
    if (a->FUN_004c0e50(&m_00) == 0) {
        if (m_04.FUN_004c8740(a)) {
            if (m_28.FUN_004c8740(a)) {
                if (a->FUN_004c0ea0(&m_34) == 0) {
                    if (a->FUN_004c0ea0(&m_38) == 0) {
                        if (a->FUN_004c0ea0(&m_3c) == 0) {
                            if (a->FUN_004c0ea0(&m_40) == 0) {
                                if (a->FUN_004c0e50(&m_44) == 0) {
                                    if (a->FUN_004c0e50(&m_48) == 0)
                                        a->FUN_004c0e50(&m_4c);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return a->FUN_004c0d80();
}

// FUNCTION 0x00587eb0
int Class_00587d80::FUN_00587eb0(Class_Stream_004c0dc0 *a)
{
    if (a->FUN_004c0e50(&m_00) == 0) {
        if (m_10.FUN_004c8740(a)) {
            if (m_1c.FUN_004c8740(a)) {
                if (m_04.FUN_004c8740(a)) {
                    if (m_28.FUN_004c8740(a)) {
                        if (a->FUN_004c0ea0(&m_34) == 0) {
                            if (a->FUN_004c0ea0(&m_38) == 0) {
                                if (a->FUN_004c0ea0(&m_3c) == 0) {
                                    if (a->FUN_004c0ea0(&m_40) == 0) {
                                        if (a->FUN_004c0e50(&m_44) == 0) {
                                            if (a->FUN_004c0e50(&m_48) == 0)
                                                a->FUN_004c0e50(&m_4c);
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
    return a->FUN_004c0d80();
}

// FUNCTION 0x00587f80
int Class_00587d80::FUN_00587f80(Class_Stream_004c0dc0 *a)
{
    if (a->FUN_004c07a0(m_00) == 0) {
        if (m_10.FUN_004c8700(a)) {
            if (m_1c.FUN_004c8700(a)) {
                if (m_04.FUN_004c8700(a)) {
                    if (m_28.FUN_004c8700(a)) {
                        if (a->FUN_004c0840(m_34) == 0) {
                            if (a->FUN_004c0840(m_38) == 0) {
                                if (a->FUN_004c0840(m_3c) == 0) {
                                    if (a->FUN_004c0840(m_40) == 0) {
                                        if (a->FUN_004c07a0(m_44) == 0) {
                                            if (a->FUN_004c07a0(m_48) == 0)
                                                a->FUN_004c07a0(m_4c);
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
    return a->FUN_004c0630();
}

// FUNCTION 0x00588050
int Class_00588050::FUN_00588050(Class_Stream_004c0dc0 *a)
{
    if (a->FUN_004c0e50(&m_00) == 0 && a->FUN_004c0ea0(&m_04) == 0 &&
        a->FUN_004c0ea0(&m_08) == 0 && a->FUN_004c0ea0(&m_0c) == 0 && m_10.FUN_004c8740(a) &&
        m_1c.FUN_005faaa0(a) && m_2c.FUN_005faaa0(a) && m_3c.FUN_005faaa0(a) &&
        a->FUN_004c0ea0(&m_4c) == 0 && a->FUN_004c0ea0(&m_50) == 0 &&
        a->FUN_004c0ea0(&m_54) == 0 && a->FUN_004c0ea0(&m_58) == 0 &&
        a->FUN_004c0ea0(&m_5c) == 0 && a->FUN_004c0ea0(&m_60) == 0 &&
        a->FUN_004c0ea0(&m_64) == 0 && m_68.FUN_004c8740(a))
        m_74.FUN_004c8740(a);
    return a->FUN_004c0d80();
}

// FUNCTION 0x00588170
int Class_00588050::FUN_00588170(Class_Stream_004c0dc0 *a)
{
    if (a->FUN_004c0e50(&m_00) == 0 && a->FUN_004c0ea0(&m_04) == 0 &&
        a->FUN_004c0ea0(&m_08) == 0 && a->FUN_004c0ea0(&m_0c) == 0 && m_10.FUN_004c8740(a) &&
        m_1c.FUN_005faaa0(a) && m_2c.FUN_005faaa0(a) && m_3c.FUN_005faaa0(a) &&
        a->FUN_004c0ea0(&m_4c) == 0 && a->FUN_004c0ea0(&m_50) == 0 &&
        a->FUN_004c0ea0(&m_54) == 0 && a->FUN_004c0ea0(&m_58) == 0 &&
        a->FUN_004c0ea0(&m_5c) == 0 && a->FUN_004c0ea0(&m_60) == 0 &&
        a->FUN_004c0ea0(&m_64) == 0 && m_68.FUN_004c8740(a) && m_74.FUN_004c8740(a) &&
        a->FUN_004c0ea0(&m_80) == 0 && a->FUN_004c0ea0(&m_84) == 0 &&
        a->FUN_004c0ea0(&m_88) == 0 && a->FUN_004c0ea0(&m_8c) == 0)
        a->FUN_004c0ea0(&m_90);
    return a->FUN_004c0d80();
}

// FUNCTION 0x00588300
int Class_00588050::FUN_00588300(Class_Stream_004c0dc0 *a)
{
    if (a->FUN_004c07a0(m_00) == 0 && a->FUN_004c0840(m_04) == 0 && a->FUN_004c0840(m_08) == 0 &&
        a->FUN_004c0840(m_0c) == 0 && m_10.FUN_004c8700(a) && m_1c.FUN_005faa60(a) &&
        m_2c.FUN_005faa60(a) && m_3c.FUN_005faa60(a) && a->FUN_004c0840(m_4c) == 0 &&
        a->FUN_004c0840(m_50) == 0 && a->FUN_004c0840(m_54) == 0 && a->FUN_004c0840(m_58) == 0 &&
        a->FUN_004c0840(m_5c) == 0 && a->FUN_004c0840(m_60) == 0 && a->FUN_004c0840(m_64) == 0 &&
        m_68.FUN_004c8700(a) && m_74.FUN_004c8700(a) && a->FUN_004c0840(m_80) == 0 &&
        a->FUN_004c0840(m_84) == 0 && a->FUN_004c0840(m_88) == 0 && a->FUN_004c0840(m_8c) == 0)
        a->FUN_004c0840(m_90);
    return a->FUN_004c0630();
}

// FUNCTION 0x00588490
int Class_00588490::FUN_00588490(Class_Stream_004c0dc0 *a)
{
    if (m_00.FUN_004c8740(a))
        m_0c.FUN_004c8740(a);
    return a->FUN_004c0d80();
}

// FUNCTION 0x005884c0
int Class_00588490::FUN_005884c0(Class_Stream_004c0dc0 *a)
{
    if (m_00.FUN_004c8700(a))
        m_0c.FUN_004c8700(a);
    return a->FUN_004c0630();
}

Vec3_00438ae0 g_006fac98(0, 0, 0);

#if VERSION > 8
// FUNCTION 0x00588850
int ParticleSystemDesc_Engine::V2(int a)
{
    return a;
}

// The descriptions in files of XML's form. New in 1.5.2.28-gog.
#include "common/modfiles_v1522.h"
#include "common/descfiles_v1522.h"
extern NumberNames g_v1522_007e4148, g_v1522_007e41a8, g_v1522_007e41c8, g_v1522_007e4188, g_v1522_007e4168, g_v1522_007e4128;
NumberNames g_v1522_007e4464, g_v1522_007e4484;

// FUNCTION v1522 0x0061c5a0
void FUN_v1522_0061c5a0()
{
    g_v1522_007e4464.FUN_v1522_005c9f80("Point", 1);
    g_v1522_007e4464.FUN_v1522_005c9f80("Area", 2);
    g_v1522_007e4464.FUN_v1522_005c9f80("Disk", 4);
    g_v1522_007e4464.FUN_v1522_005c9f80("Column", 8);
    g_v1522_007e4484.FUN_v1522_005c9f80("IsPausable", 1);
    g_v1522_007e4484.FUN_v1522_005c9f80("IsPerformanceHog", 2);
}

inline Vec4_005fcdf0::Vec4_005fcdf0()
{
    x = y = z = w = 0;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
inline Vec4_005fcdf0 &Vec4_005fcdf0::operator=(const Vec4_005fcdf0 &o)
{
    x = o.x;
    y = o.y;
    z = o.z;
    w = o.w;
    return *this;
}

inline Struct_00572410 &Struct_00572410::operator=(const Struct_00572410 &o)
{
    m_00 = o.m_00;
    m_0c = o.m_0c;
    return *this;
}

inline Class_00572440 &Class_00572440::operator=(const Class_00572440 &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    m_10 = o.m_10;
    m_1c = o.m_1c;
    m_28 = o.m_28;
    m_34 = o.m_34;
    m_38 = o.m_38;
    m_3c = o.m_3c;
    m_40 = o.m_40;
    m_44 = o.m_44;
    m_48 = o.m_48;
    m_4c = o.m_4c;
    return *this;
}

inline Class_005724c0 &Class_005724c0::operator=(const Class_005724c0 &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = o.m_10;
    m_1c = o.m_1c;
    m_2c = o.m_2c;
    m_3c = o.m_3c;
    m_4c = o.m_4c;
    m_50 = o.m_50;
    m_54 = o.m_54;
    m_58 = o.m_58;
    m_5c = o.m_5c;
    m_60 = o.m_60;
    m_64 = o.m_64;
    m_68 = o.m_68;
    m_74 = o.m_74;
    m_80 = o.m_80;
    m_84 = o.m_84;
    m_88 = o.m_88;
    m_8c = o.m_8c;
    m_90 = o.m_90;
    m_94 = o.m_94;
    m_98 = o.m_98;
    return *this;
}
#endif
#endif

// FUNCTION 0x00588510
ParticleSystemDesc_Engine::ParticleSystemDesc_Engine()
{
    m_64 |= 0x10000;
    m_ac = 0;
    m_b4 = 0;
    m_b0 = 0;
    m_b8.FUN_00595660();
    m_ec.FUN_005956f0();
    m_154.FUN_00595990();
#if VERSION > 8
    if (0)
        m_b8.Struct_00572410::operator=(m_b8);        // FITTED: makes no code; the box is copied (0061d860) in the first round
#endif
}

#if VERSION <= 8
// FUNCTION 0x00588650
ParticleSystemDesc_Engine::ParticleSystemDesc_Engine(const ParticleSystemDesc_Engine &o) : CommonUnitDesc_Engine(o)
{
    m_ac = o.m_ac;
    m_b0 = o.m_b0;
    m_b4 = o.m_b4;
    m_b8 = o.m_b8;
    m_ec = o.m_ec;
    m_154 = o.m_154;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005887f0
CommonUnitDesc_Engine *ParticleSystemDesc_Engine::Clone()
{
    return new ParticleSystemDesc_Engine(*this);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00588850
int ParticleSystemDesc_Engine::V2(int a)
{
    return a;
}
#endif

// FUNCTION 0x00588860
int __cdecl FUN_00588860(Class_Writer_00412790 *w, Entry_00588860 *e)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) {        // FITTED: uses without code, for the copies behind it
        Vec4_005fcdf0 v;
        v = *(const Vec4_005fcdf0 *)0;
        ((Struct_00572410 *)0)->Struct_00572410::operator=(*(const Struct_00572410 *)0);
    }
#endif
    int r = 0;
    Class_Stream_004c0dc0 *s = w->m_1c;
    if (w->m_20 == 1) {
        ParticleSystemDesc_Engine *p = e->m_14;
        if (s->FUN_004c0e50(&p->m_64) == 0 && s->FUN_004c0e50(&p->m_68) == 0 && s->FUN_004c0e50(&p->m_6c) == 0 &&
#if VERSION > 8
            s->FUN_v1522_0066b1b0((int *)&p->m_70) == 0 && s->FUN_004c0e00(&p->m_4c) == 0 && s->FUN_004c0e00(&p->m_ac) == 0 &&
            s->FUN_v1522_0066b1b0((int *)&p->m_b0) == 0 && s->FUN_v1522_0066b1b0((int *)&p->m_b4) == 0 && p->m_b8.FUN_00588490(s) == 0 &&
#else
            s->FUN_004c0e50(&p->m_70) == 0 && s->FUN_004c0e00(&p->m_4c) == 0 && s->FUN_004c0e00(&p->m_ac) == 0 &&
            s->FUN_004c0e50(&p->m_b0) == 0 && s->FUN_004c0e50(&p->m_b4) == 0 && p->m_b8.FUN_00588490(s) == 0 &&
#endif
            p->m_ec.FUN_00587d80(s) == 0) {
            if (p->m_154.FUN_00588050(s) == 0) {
                r = FUN_0054e910(s, &p->m_74);
                if (r == 0) {
                    r = p->m_50.FUN_004c17c0(s);
                    if (r == 0) {
                        r = s->FUN_004c0e00(&p->m_60);
                        if (r == 0)
                            return 0;
                    }
                }
            } else {
                r = 0xc000000e;
            }
        }
    } else if (w->m_20 == 2) {
        ParticleSystemDesc_Engine *p = e->m_14;
        if (s->FUN_004c0e50(&p->m_64) == 0 && s->FUN_004c0e50(&p->m_68) == 0 && s->FUN_004c0e50(&p->m_6c) == 0 &&
#if VERSION > 8
            s->FUN_v1522_0066b1b0((int *)&p->m_70) == 0 && s->FUN_004c0e00(&p->m_4c) == 0 && s->FUN_004c0e00(&p->m_ac) == 0 &&
            s->FUN_v1522_0066b1b0((int *)&p->m_b0) == 0 && s->FUN_v1522_0066b1b0((int *)&p->m_b4) == 0 && p->m_b8.FUN_00588490(s) == 0 &&
#else
            s->FUN_004c0e50(&p->m_70) == 0 && s->FUN_004c0e00(&p->m_4c) == 0 && s->FUN_004c0e00(&p->m_ac) == 0 &&
            s->FUN_004c0e50(&p->m_b0) == 0 && s->FUN_004c0e50(&p->m_b4) == 0 && p->m_b8.FUN_00588490(s) == 0 &&
#endif
            p->m_ec.FUN_00587d80(s) == 0) {
            if (p->m_154.FUN_00588170(s) == 0) {
                r = FUN_0054e910(s, &p->m_74);
                if (r == 0) {
                    r = p->m_50.FUN_004c17c0(s);
                    if (r == 0) {
                        r = s->FUN_004c0e00(&p->m_60);
                        if (r == 0)
                            return 0;
                    }
                }
            } else {
                r = 0xc000000e;
            }
        }
    } else if (w->m_20 == 3) {
        ParticleSystemDesc_Engine *p = e->m_14;
        if (s->FUN_004c0e50(&p->m_64) == 0 && s->FUN_004c0e50(&p->m_68) == 0 && s->FUN_004c0e50(&p->m_6c) == 0 &&
#if VERSION > 8
            s->FUN_v1522_0066b1b0((int *)&p->m_70) == 0 && s->FUN_004c0e00(&p->m_4c) == 0 && s->FUN_004c0e00(&p->m_ac) == 0 &&
            s->FUN_v1522_0066b1b0((int *)&p->m_b0) == 0 && s->FUN_v1522_0066b1b0((int *)&p->m_b4) == 0 && p->m_b8.FUN_00588490(s) == 0 &&
#else
            s->FUN_004c0e50(&p->m_70) == 0 && s->FUN_004c0e00(&p->m_4c) == 0 && s->FUN_004c0e00(&p->m_ac) == 0 &&
            s->FUN_004c0e50(&p->m_b0) == 0 && s->FUN_004c0e50(&p->m_b4) == 0 && p->m_b8.FUN_00588490(s) == 0 &&
#endif
            p->m_ec.FUN_00587e10(s) == 0) {
            if (p->m_154.FUN_00588170(s) == 0) {
                r = FUN_0054e910(s, &p->m_74);
                if (r == 0) {
                    r = p->m_50.FUN_004c17c0(s);
                    if (r == 0) {
                        r = s->FUN_004c0e00(&p->m_60);
                        if (r == 0)
                            return 0;
                    }
                }
            } else {
                r = 0xc000000e;
            }
        }
    } else if (w->m_20 == 4) {
        ParticleSystemDesc_Engine *p = e->m_14;
        if (s->FUN_004c0e50(&p->m_64) == 0 && s->FUN_004c0e50(&p->m_68) == 0 && s->FUN_004c0e50(&p->m_6c) == 0 &&
#if VERSION > 8
            s->FUN_v1522_0066b1b0((int *)&p->m_70) == 0 && s->FUN_004c0e00(&p->m_4c) == 0 && s->FUN_004c0e00(&p->m_ac) == 0 &&
            s->FUN_v1522_0066b1b0((int *)&p->m_b0) == 0 && s->FUN_v1522_0066b1b0((int *)&p->m_b4) == 0 && p->m_b8.FUN_00588490(s) == 0 &&
#else
            s->FUN_004c0e50(&p->m_70) == 0 && s->FUN_004c0e00(&p->m_4c) == 0 && s->FUN_004c0e00(&p->m_ac) == 0 &&
            s->FUN_004c0e50(&p->m_b0) == 0 && s->FUN_004c0e50(&p->m_b4) == 0 && p->m_b8.FUN_00588490(s) == 0 &&
#endif
            p->m_ec.FUN_00587e10(s) == 0) {
            if (p->m_154.FUN_00588170(s) == 0) {
                r = FUN_0054e910(s, &p->m_74);
                if (r == 0) {
                    r = p->m_50.FUN_004c17c0(s);
                    if (r == 0) {
                        r = s->FUN_004c0e00(&p->m_60);
                        if (r == 0) {
#if VERSION > 8
                            r = s->FUN_004c0e50((unsigned *)&p->m_40);
#else
                            r = s->FUN_004c0e00(&p->m_40);
#endif
                            if (r == 0) {
#if VERSION > 8
                                r = s->FUN_004c0e50((unsigned *)&p->m_44);
#else
                                r = s->FUN_004c0e00(&p->m_44);
#endif
                                if (r == 0)
                            return 0;
                            }
                        }
                    }
                }
            } else {
                r = 0xc000000e;
            }
        }
    } else if (w->m_20 == 5) {
        ParticleSystemDesc_Engine *p = e->m_14;
        if (s->FUN_004c0e50(&p->m_64) == 0 && s->FUN_004c0e50(&p->m_68) == 0 && s->FUN_004c0e50(&p->m_6c) == 0 &&
#if VERSION > 8
            s->FUN_v1522_0066b1b0((int *)&p->m_70) == 0 && s->FUN_004c0e00(&p->m_4c) == 0 && s->FUN_004c0e00(&p->m_ac) == 0 &&
            s->FUN_v1522_0066b1b0((int *)&p->m_b0) == 0 && s->FUN_v1522_0066b1b0((int *)&p->m_b4) == 0 && p->m_b8.FUN_00588490(s) == 0 &&
#else
            s->FUN_004c0e50(&p->m_70) == 0 && s->FUN_004c0e00(&p->m_4c) == 0 && s->FUN_004c0e00(&p->m_ac) == 0 &&
            s->FUN_004c0e50(&p->m_b0) == 0 && s->FUN_004c0e50(&p->m_b4) == 0 && p->m_b8.FUN_00588490(s) == 0 &&
#endif
            p->m_ec.FUN_00587eb0(s) == 0) {
            if (p->m_154.FUN_00588170(s) == 0) {
                r = FUN_0054e910(s, &p->m_74);
                if (r == 0) {
                    r = p->m_50.FUN_004c17c0(s);
                    if (r == 0) {
                        r = s->FUN_004c0e00(&p->m_60);
                        if (r == 0) {
#if VERSION > 8
                            r = s->FUN_004c0e50((unsigned *)&p->m_40);
#else
                            r = s->FUN_004c0e00(&p->m_40);
#endif
                            if (r == 0) {
#if VERSION > 8
                                r = s->FUN_004c0e50((unsigned *)&p->m_44);
#else
                                r = s->FUN_004c0e00(&p->m_44);
#endif
                                if (r == 0)
                            return 0;
                            }
                        }
                    }
                }
            } else {
                r = 0xc000000e;
            }
        }
    }
    return r;
}

#if VERSION > 8
#define KEY(x) ((unsigned long)(x))
#else
#define KEY(x) x
#endif

#if VERSION <= 8
// FUNCTION 0x00588ee0
int __cdecl FUN_00588ee0(Class_Writer_00412790 *w, Entry_00588860 *e)
{
    Class_Stream_004c0dc0 *s = w->m_18;
    w->m_24++;
#if VERSION > 8
    BLKHeaderEx hdr(s, 0x4d495250, 0, 5, 0);
#else
    BLKHeaderEx hdr(0x4d495250, 5, s);
#endif
    int r = hdr.V0();
    if (r == 0) {
        ParticleSystemDesc_Engine *p = e->m_14;
        if (s->FUN_004c07a0(KEY(p->m_64)) == 0 && s->FUN_004c07a0(KEY(p->m_68)) == 0 && s->FUN_004c07a0(KEY(p->m_6c)) == 0 &&
            s->FUN_004c07a0(KEY(p->m_70)) == 0 && s->FUN_004c0750(p->m_4c) == 0 && s->FUN_004c0750(p->m_ac) == 0 &&
            s->FUN_004c07a0(KEY(p->m_b0)) == 0 && s->FUN_004c07a0(KEY(p->m_b4)) == 0 && p->m_b8.FUN_005884c0(s) == 0 &&
            p->m_ec.FUN_00587f80(s) == 0 && p->m_154.FUN_00588300(s) == 0) {
            r = FUN_0054e990(s, &p->m_74);
            if (r == 0) {
                r = p->m_50.FUN_004c1700(s);
                if (r == 0) {
                    r = s->FUN_004c0750(p->m_60);
                    if (r == 0) {
                        r = s->FUN_004c0750(p->m_40);
                        if (r == 0) {
                            r = s->FUN_004c0750(p->m_44);
                            if (r == 0) {
                                r = hdr.V2();
                            }
                        }
                    }
                }
            }
        }
    }
    return r;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x0061ce00
int FUN_v1522_0061ce00(const CyXml::Element *in, Entry_00588860 *r)
{
    if (!in->IsNull()) {
        IdNames *t = &FUN_v1522_005c6ba0()->m_20;
        const CyXml::Element *e = in->Child("Engine", 0);
        if (!e->IsNull()) {
            int version = 0;
            FUN_v1522_005c6240(e, "version", &version);
            ParticleSystemDesc_Engine *p = r->m_14;
            FUN_v1522_005c5ae0(e, "Info", &g_v1522_007e4148, &p->m_64);
            FUN_v1522_005c5ae0(e, "Category", &g_v1522_007e41a8, &p->m_68);
            FUN_v1522_005c5ae0(e, "CanUse", &g_v1522_007e41c8, &p->m_6c);
            FUN_v1522_005c4d60(e, "Menu", (int *)&p->m_70);
            FUN_v1522_005c4cb0(e, "ImageIDBase", t, (unsigned *)&p->m_4c);
            FUN_v1522_005c4cb0(e, "AttachmentPointID", t, (unsigned *)&p->m_ac);
            FUN_v1522_005c5c10(e, "Script", (ScriptRef *)&p->m_74);
            FUN_v1522_005c6330(e, "SoundOverride", t, (IdPairs *)&p->m_50);
            FUN_v1522_005c6040(e, "DefaultSound", t, (unsigned *)&p->m_60);
            FUN_v1522_005c5ae0(e, "ShadowType", &g_v1522_007e4188, (unsigned *)&p->m_40);
            FUN_v1522_005c5ae0(e, "ShadowOptions", &g_v1522_007e4168, (unsigned *)&p->m_44);
            FUN_v1522_005c5a40(e, "GPLType", (CYString *)&p->m_v1522_4c);
            FUN_v1522_005c57e0(e, "Bounds", &p->m_b8.m_00.x, &p->m_b8.m_0c.x);
            FUN_v1522_005c4d60(e, "InitialParticles", (int *)&p->m_b0);
            FUN_v1522_005c4d60(e, "MaxParticles", (int *)&p->m_b4);
            e = in->Child("Emitter", 0);
            if (!e->IsNull()) {
                FUN_v1522_005c5ae0(e, "Type", &g_v1522_007e4464, &p->m_ec.m_00);
                FUN_v1522_005c53e0(e, "Velocity", &p->m_ec.m_10.x);
                FUN_v1522_005c53e0(e, "Acceleration", &p->m_ec.m_1c.x);
                FUN_v1522_005c53e0(e, "Offset", &p->m_ec.m_04.x);
                FUN_v1522_005c53e0(e, "SurfaceNormal", &p->m_ec.m_28.x);
                FUN_v1522_005c5990(e, "Radius", &p->m_ec.m_34);
                FUN_v1522_005c5990(e, "RadiusVariance", &p->m_ec.m_38);
                FUN_v1522_005c5990(e, "DirectionVariance", &p->m_ec.m_3c);
                FUN_v1522_005c5990(e, "Rate", &p->m_ec.m_40);
                FUN_v1522_005c4e20(e, "Lifespan", &p->m_ec.m_44);
                FUN_v1522_005c4e20(e, "Recycle", &p->m_ec.m_48);
                FUN_v1522_005c5ae0(e, "Flags", &g_v1522_007e4484, &p->m_ec.m_4c);
            }
            e = in->Child("Particle", 0);
            if (!e->IsNull()) {
                FUN_v1522_005c4e20(e, "Lifespan", &p->m_154.m_00);
                FUN_v1522_005c5990(e, "LifespanVariance", &p->m_154.m_04);
                FUN_v1522_005c5990(e, "InitialSpeed", &p->m_154.m_08);
                FUN_v1522_005c5990(e, "InitialSpeedVariance", &p->m_154.m_0c);
                FUN_v1522_005c53e0(e, "Gravity", &p->m_154.m_10.x);
                FUN_v1522_005c55e0(e, "BirthColor", &p->m_154.m_1c.x);
                FUN_v1522_005c55e0(e, "MidlifeColor", &p->m_154.m_2c.x);
                FUN_v1522_005c55e0(e, "DeathColor", &p->m_154.m_3c.x);
                FUN_v1522_005c5990(e, "BirthSize", &p->m_154.m_4c);
                FUN_v1522_005c5990(e, "MaxSize", &p->m_154.m_50);
                FUN_v1522_005c5990(e, "DeathSize", &p->m_154.m_54);
                FUN_v1522_005c5880(e, "SizeTime", &p->m_154.m_58, &p->m_154.m_5c);
                FUN_v1522_005c5880(e, "FadeTime", &p->m_154.m_60, &p->m_154.m_64);
                FUN_v1522_005c53e0(e, "JitterOrientation", &p->m_154.m_68.x);
                FUN_v1522_005c53e0(e, "JitterDisplacement", &p->m_154.m_74.x);
                FUN_v1522_005c5990(e, "BirthSpinRate", &p->m_154.m_80);
                FUN_v1522_005c5990(e, "MidlifeSpinRate", &p->m_154.m_84);
                FUN_v1522_005c5990(e, "DeathSpinRate", &p->m_154.m_88);
                FUN_v1522_005c5880(e, "SpinTime", &p->m_154.m_8c, &p->m_154.m_90);
            }
        }
    }
    return 0;
}

// FUNCTION v1522 0x0061d250
int FUN_v1522_0061d250(CyXml::Element *in, const Entry_00588860 *r)
{
    IdNames *t = &FUN_v1522_005c6ba0()->m_20;
    CyXml::Element *e;
    FUN_v1522_005c7d70(in, "subType", (IdNames *)&g_v1522_007e4128, r->m_08);
    FUN_v1522_005c6c50(in, "Engine", &e);
    FUN_v1522_005c6f00(e, "version", 1);
    const ParticleSystemDesc_Engine *p = r->m_14;
    FUN_v1522_005c80b0(e, "Info", &g_v1522_007e4148, p->m_64);
    FUN_v1522_005c80b0(e, "Category", &g_v1522_007e41a8, p->m_68);
    FUN_v1522_005c80b0(e, "CanUse", &g_v1522_007e41c8, p->m_6c);
    FUN_v1522_005c7610(e, "Menu", p->m_70, 0);
    FUN_v1522_005c73b0(e, "ImageIDBase", t, p->m_4c);
    FUN_v1522_005c73b0(e, "AttachmentPointID", t, p->m_ac);
    FUN_v1522_005c8030(e, "Script", (const ScriptRef *)&p->m_74);
    FUN_v1522_005c87c0(e, "SoundOverride", t, (const std::map<unsigned long, unsigned long> *)&p->m_50);
    FUN_v1522_005c8c10(e, "DefaultSound", t, p->m_60);
    FUN_v1522_005c80b0(e, "ShadowType", &g_v1522_007e4188, p->m_40);
    FUN_v1522_005c80b0(e, "ShadowOptions", &g_v1522_007e4168, p->m_44);
    FUN_v1522_005c72e0(e, "GPLType", *(const CYString *)&p->m_v1522_4c, 0);
    FUN_v1522_005c7610(e, "InitialParticles", p->m_b0, 0);
    FUN_v1522_005c7610(e, "MaxParticles", p->m_b4, 0);
    FUN_v1522_005c8200(e, "Bounds", &p->m_b8.m_00.x, &p->m_b8.m_0c.x);
    {
        CyXml::Element *part;
        FUN_v1522_005c6c50(e, "Emitter", &part);
        FUN_v1522_005c80b0(part, "Type", &g_v1522_007e4464, p->m_ec.m_00);
        FUN_v1522_005c7910(part, "Velocity", &p->m_ec.m_10.x, 0);
        FUN_v1522_005c7910(part, "Acceleration", &p->m_ec.m_1c.x, 0);
        FUN_v1522_005c7910(part, "Offset", &p->m_ec.m_04.x, 0);
        FUN_v1522_005c7910(part, "SurfaceNormal", &p->m_ec.m_28.x, 0);
        FUN_v1522_005c7810(part, "Radius", p->m_ec.m_34, 0);
        FUN_v1522_005c7810(part, "RadiusVariance", p->m_ec.m_38, 0);
        FUN_v1522_005c7810(part, "DirectionVariance", p->m_ec.m_3c, 0);
        FUN_v1522_005c7810(part, "Rate", p->m_ec.m_40, 0);
        FUN_v1522_005c7710(part, "Lifespan", p->m_ec.m_44, 0);
        FUN_v1522_005c7710(part, "Recycle", p->m_ec.m_48, 0);
        FUN_v1522_005c80b0(part, "Flags", &g_v1522_007e4484, p->m_ec.m_4c);
    }
    {
        CyXml::Element *part;
        FUN_v1522_005c6c50(e, "Particle", &part);
        FUN_v1522_005c7710(part, "Lifespan", p->m_154.m_00, 0);
        FUN_v1522_005c7810(part, "LifespanVariance", p->m_154.m_04, 0);
        FUN_v1522_005c7810(part, "InitialSpeed", p->m_154.m_08, 0);
        FUN_v1522_005c7810(part, "InitialSpeedVariance", p->m_154.m_0c, 0);
        FUN_v1522_005c7910(part, "Gravity", &p->m_154.m_10.x, 0);
        FUN_v1522_005c7aa0(part, "BirthColor", &p->m_154.m_1c.x, 0);
        FUN_v1522_005c7aa0(part, "MidlifeColor", &p->m_154.m_2c.x, 0);
        FUN_v1522_005c7aa0(part, "DeathColor", &p->m_154.m_3c.x, 0);
        FUN_v1522_005c7810(part, "BirthSize", p->m_154.m_4c, 0);
        FUN_v1522_005c7810(part, "MaxSize", p->m_154.m_50, 0);
        FUN_v1522_005c7810(part, "DeathSize", p->m_154.m_54, 0);
        FUN_v1522_005c8190(part, "SizeTime", p->m_154.m_58, p->m_154.m_5c);
        FUN_v1522_005c8190(part, "FadeTime", p->m_154.m_60, p->m_154.m_64);
        FUN_v1522_005c7910(part, "JitterOrientation", &p->m_154.m_68.x, 0);
        FUN_v1522_005c7910(part, "JitterDisplacement", &p->m_154.m_74.x, 0);
        FUN_v1522_005c7810(part, "BirthSpinRate", p->m_154.m_80, 0);
        FUN_v1522_005c7810(part, "MidlifeSpinRate", p->m_154.m_84, 0);
        FUN_v1522_005c7810(part, "DeathSpinRate", p->m_154.m_88, 0);
        FUN_v1522_005c8190(part, "SpinTime", p->m_154.m_8c, p->m_154.m_90);
    }
    return 0;
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// The three parts of a description a second time, as the game's particles have them (src/engine/UnitIMGParticleSystem.cpp: Group_00572040 and so on): the editor's copies of their assignments
// stand here. FITTED: the names and the uses, which leave no code.
struct Group_00572040 : public Class_00588490 {
    Group_00572040 &operator=(const Group_00572040 &o);
    Angles_00588510 m_18;
    Vec3_00438ae0 m_24;
    float m_30;
};
struct Struct_00572d40 {
    Struct_00572d40 &operator=(const Struct_00572d40 &o);
    Struct_00572d40();
    int m_00;
    Vec3 a, b, c, d;
    float m_34, m_38, m_3c, m_40;
    int m_44, m_48, m_4c;
    float m_50, m_54, m_58;
    int m_5c, m_60, m_64;
};
struct Struct_005722e0 {
    Struct_005722e0 &operator=(const Struct_005722e0 &o);
    Struct_005722e0();
    float m[39];
    float m_9c;
};
inline Group_00572040 &Group_00572040::operator=(const Group_00572040 &o)
{
    Struct_00572410::operator=(o);
    m_18 = o.m_18;
    m_24 = o.m_24;
    m_30 = o.m_30;
    return *this;
}
inline Struct_00572d40 &Struct_00572d40::operator=(const Struct_00572d40 &o)
{
    ((Class_00572440 *)this)->Class_00572440::operator=(*(const Class_00572440 *)&o);
    m_50 = o.m_50;
    m_54 = o.m_54;
    m_58 = o.m_58;
    m_5c = o.m_5c;
    m_60 = o.m_60;
    m_64 = o.m_64;
    return *this;
}
inline Struct_005722e0 &Struct_005722e0::operator=(const Struct_005722e0 &o)
{
    ((Class_005724c0 *)this)->Class_005724c0::operator=(*(const Class_005724c0 *)&o);
    m_9c = o.m_9c;
    return *this;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0061d7b0 {
    Small_v1522_0061d7b0();
    Vec3 a, b, c, d;
};

// FUNCTION v1522 0x0061d7b0
Small_v1522_0061d7b0::Small_v1522_0061d7b0()
{
}

// (the name src/engine/CY3D_ParticleSystem.cpp has for it, whose copy LINK drops)
#if VERSION <= 8 || PROGRAM_OF_9 != 2
struct Struct_00572d40 {
    Struct_00572d40();
    int m_00;
    Vec3 a, b, c, d;
};
#endif

// FUNCTION v1522 0x0061d7e0
inline Struct_00572d40::Struct_00572d40()
{
}

// (as above)
#if VERSION <= 8 || PROGRAM_OF_9 != 2
struct Struct_005722e0 {
    Struct_005722e0();
    float m[32];
};
#endif

// FUNCTION v1522 0x0061d810
inline Struct_005722e0::Struct_005722e0()
{
    m[4] = m[5] = m[6] = 0;
    m[7] = m[8] = m[9] = m[10] = 0;
    m[11] = m[12] = m[13] = m[14] = 0;
    m[15] = m[16] = m[17] = m[18] = 0;
    m[26] = m[27] = m[28] = 0;
    m[29] = m[30] = m[31] = 0;
}

// FUNCTION 0x00588650
ParticleSystemDesc_Engine::ParticleSystemDesc_Engine(const ParticleSystemDesc_Engine &o) : CommonUnitDesc_Engine(o)
{
    m_ac = o.m_ac;
    m_b0 = o.m_b0;
    m_b4 = o.m_b4;
    m_b8 = o.m_b8;
    m_ec = o.m_ec;
    m_154 = o.m_154;
#if VERSION > 8
    if (0) {        // FITTED: uses without code, for the two copies
        Struct_00572d40 a;
        Struct_005722e0 b;
    }
#endif
}

// FUNCTION 0x005887f0
CommonUnitDesc_Engine *ParticleSystemDesc_Engine::Clone()
{
    return new ParticleSystemDesc_Engine(*this);
}

// FUNCTION 0x00588ee0
int __cdecl FUN_00588ee0(Class_Writer_00412790 *w, Entry_00588860 *e)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) *(Group_00572040 *)0 = *(const Group_00572040 *)0;
    if (0) *(Struct_00572d40 *)0 = *(const Struct_00572d40 *)0;
    if (0) *(Struct_005722e0 *)0 = *(const Struct_005722e0 *)0;
#endif
    Class_Stream_004c0dc0 *s = w->m_18;
    w->m_24++;
    BLKHeaderEx hdr(s, 0x4d495250, 0, 5, 0);
    int r = hdr.V0();
    if (r == 0) {
        ParticleSystemDesc_Engine *p = e->m_14;
        if (s->FUN_004c07a0(KEY(p->m_64)) == 0 && s->FUN_004c07a0(KEY(p->m_68)) == 0 && s->FUN_004c07a0(KEY(p->m_6c)) == 0 &&
            s->FUN_004c07a0(KEY(p->m_70)) == 0 && s->FUN_004c0750(p->m_4c) == 0 && s->FUN_004c0750(p->m_ac) == 0 &&
            s->FUN_004c07a0(KEY(p->m_b0)) == 0 && s->FUN_004c07a0(KEY(p->m_b4)) == 0 && p->m_b8.FUN_005884c0(s) == 0 &&
            p->m_ec.FUN_00587f80(s) == 0 && p->m_154.FUN_00588300(s) == 0) {
            r = FUN_0054e990(s, &p->m_74);
            if (r == 0) {
                r = p->m_50.FUN_004c1700(s);
                if (r == 0) {
                    r = s->FUN_004c0750(p->m_60);
                    if (r == 0) {
                        r = s->FUN_004c0750(p->m_40);
                        if (r == 0) {
                            r = s->FUN_004c0750(p->m_44);
                            if (r == 0) {
                                r = hdr.V2();
                            }
                        }
                    }
                }
            }
        }
    }
    return r;
}
#endif
