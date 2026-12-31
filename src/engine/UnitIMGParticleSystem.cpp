// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj407 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005951b0 ??0CY3D_PS_Particle@@QAE@XZ
// AT 0x00595240 ?V4@CY3D_PS_Particle@@UAE_NPAVArg_004c0630@@@Z
// AT 0x00595450 ?V5@CY3D_PS_Particle@@UAE_NPAVArg_004c0630@@@Z
// AT 0x0061d19c ??_7UnitIMGParticle@@6B@
// AT 0x00595ba0 ??0CY3D_ParticleSystem@@QAE@HH@Z
// AT 0x00595e80 ??1CY3D_ParticleSystem@@UAE@XZ
// AT 0x005966e0 ?V3@CY3D_ParticleSystem@@UAEPAXXZ
// AT 0x005977c0 ?V4@CY3D_ParticleSystem@@UAEXH@Z
// AT v26 0x005b3130 ?v26_04@CY3D_ParticleSystem@@UAEXXZ
// AT v26 0x005898e0 ??4Group_00572040@@QAEAAU0@ABU0@@Z
// AT 0x0061d1b4 ??_7UnitIMGParticleSystem@@6B@
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

class Arg_004c0630 {
public:
    int FUN_004c07a0(int a);
    int FUN_004c0630();
    int FUN_004c0750(int a);
    int FUN_004c0e50(int *a);
    int FUN_004c0d80();
    void FUN_004c0db0(int a);
    int FUN_004c0e00(int *a);
    int ReadInt()
    {
        int v;
        FUN_004c0e50(&v);
        return v;
    }
};

#if VERSION > 8     // (the names the finished objects have for the two classes and the getter)
#define Owner_00571ee0 Class_0042beb0_Target
#define Reg_004cc9c0 Class_004cc970
#define Reg Pics
#endif
#if VERSION > 8
class CYString {                   // (FITTED: a finished name with the same bytes that has a place; the getter's own has none left)
public:
    int m_00, m_04, m_08;
    int length() const;            // (below, behind its calls)
};
#endif
class Reg_004cc9c0;
class Win_00572df0;

class Sub_Info {
public:
    int m_pad[2];
    int m_08;
};

#if VERSION > 8
#define Info_004cc9c0 Class_004e7d30             // (one type, one name)
#define Frame_v26_00588740 Frame_004ccb60
#endif
#if VERSION >= V1_0_0_26
// One of the frames a look is made of.
#if VERSION > 8
class Frame_v26_00588740 {
public:
#else
struct Frame_v26_00588740 {
#endif
    int m_00[0x4c / 4];
    Sub_Info *m_4c;
    int m_50[2];
    short m_58;
};
#endif

class Info_004cc9c0 {
public:
#if VERSION >= V1_0_0_26
    int m_pad[2];
    int m_08;
    int m_0c;
    Sub_Info *m_14;
    int m_v26_14[3];
    Frame_v26_00588740 *m_20;
    Frame_v26_00588740 *Frame(int i)
    {
        if (i < m_08)
            return &m_20[i];
        return 0;
    }
#else
    int m_pad[5];
    Sub_Info *m_14;
#endif
    int FUN_004e8cc0(int a);
};

class Reg_004cc9c0 {
public:
    Info_004cc9c0 *FUN_004cc9c0(int id);
    int FUN_004cca40(int a);
};

class Class_004c7710 {
public:
    int FUN_004c7710(int n);
};

#if VERSION > 8
class Class_v1522_10;                   // what stands at 10h of the class below: NOT KNOWN
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (the editor has no free place for a copy of Q; the reader with the same bytes at 004bdff0 stands for it. FITTED)
class SoundGroupDesc_Engine;
class GameDescData {
public:
    SoundGroupDesc_Engine *Group();
    char m_00[0x14];
    SoundGroupDesc_Engine *m_14;
};
#define Q_OF(p) ((Class_Q *)((GameDescData *)p)->Group())
#else
#define Q_OF(p) p->Q()
#endif
class Class_Q {
public:
#if VERSION >= V1_0_0_26
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual Class_004c7710 *V3();       // its own random numbers
    int m_pad[(0x90 - 4) / 4];
#else
    int m_pad[0x90 / 4];
#endif
    unsigned m_90;
    int m_pad2[(0x164 - 0x94) / 4];
    int m_164;
    int m_pad3[(0x184 - 0x168) / 4];
    int m_184;
#if VERSION > 8
    bool FUN_v1522_005f8970();          // (nothing calls these three)
    int Reg164() const;
    Class_v1522_10 *FUN_v1522_005f8990();
    bool Bit1() const;
    void FUN_v1522_005f89b0(bool on);
    int Pic() const;
#else
    int Pic() const { return m_184; }
    int Reg164() const { return m_164; }
    bool Bit1() const { return (m_90 >> 1) & 1; }
#endif
};

#if VERSION > 8
// FUNCTION v1522 0x005f8970
bool Class_Q::FUN_v1522_005f8970()
{
    return *(bool *)&m_90;
}

// FUNCTION v1522 0x005f8980
int Class_Q::Reg164() const
{
    return m_164;
}

// FUNCTION v1522 0x005f8990
Class_v1522_10 *Class_Q::FUN_v1522_005f8990()
{
    return (Class_v1522_10 *)&m_pad[3];
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004d6610 {
    struct Unit { char m_00[0x44]; int m_44; };
    char Has() const;
    char m_00[0x14c];
    Unit *m_14c;
};
// FUNCTION v902 0x004d6610
char Part_v902_004d6610::Has() const
{
    return m_14c->m_44 == -1 ? 1 : 0;
}
#endif

// FUNCTION v1522 0x005f89a0
bool Class_Q::Bit1() const
{
    return (m_90 >> 1) & 1;
}

// FUNCTION v1522 0x005f89b0
void Class_Q::FUN_v1522_005f89b0(bool on)
{
    if (on)
        m_90 |= 4;
    else
        m_90 &= ~4;
}

// FUNCTION v1522 0x005f89d0
int Class_Q::Pic() const
{
    return m_184;
}
#endif

void FUN_004bb6a0(const char *msg, ...);
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
char g_006fab03;
char g_006fab02;
#else
char g_006fab02;
char g_006fab03;
#endif
extern int gG_006fa894;
// The clock the pictures move by.
#if VERSION > 8
#define Now() gG_006fa894              // (the program has no copy of a function)
#else
inline int Now() { return gG_006fa894; }
#endif

class UnitIMGParticle;

class Obj_Slots {
public:
    virtual void V0();
#if VERSION >= V1_0_0_26
    virtual void V1(int frame);
    virtual int V2();           // how many pictures it has
#else
    virtual void V1();
    virtual void V2();
#endif
    virtual void V3();
#if VERSION >= V1_0_0_26
    virtual void v26_04_0();
    virtual void v26_04_1();
    virtual void v26_04_2();
    virtual void v26_04_3();
    virtual void v26_04_4();
    virtual void v26_04_5();
    virtual void v26_04_6();
    virtual void v26_04_7();
#endif
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7(Reg_004cc9c0 *r, int a);
    int Id() const { return m_04; }
    int Pic() const { return m_14; }
#if VERSION >= V1_0_0_26
    // The item base as 1.0.0.26 lays it out: the registry first, three of the numbers now shorts at the end.
    Reg_004cc9c0 *v26_04;
    int m_04;
    unsigned m_10;
    UnitIMGParticle *m_18;
    int v26_14, v26_18, v26_1c;
    short m_08, m_14, m_0c;
    // the picture that moves it, and in the flags' second byte that it has one
#if VERSION > 8
    void MovedBy(UnitIMGParticle *p);
#else
    void MovedBy(UnitIMGParticle *p)
    {
        m_18 = p;
        m_10 = m_10 & ~0xe000 | 0x1000;
    }
#endif
#if VERSION <= 8
    void MovedByNone()
    {
        m_18 = 0;
        m_10 &= ~0xf000;
    }
#endif
};
#else
    int m_04;
    int m_08;
    int m_0c;
    unsigned m_10;
    int m_14;
    UnitIMGParticle *m_18;
};
#endif

class Slots2 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5(Win_00572df0 *w, int a);
};

class SubW {
public:
    int m_pad[0x30 / 4];
    Slots2 *m_30;
};

#if VERSION > 8
// The program has one copy of the assignment for the two: one type there; other objects have it by this name.
#define Vec3F Vec3
#define Vec3_00438ae0 Vec3
struct Vec3F;

// A place on the map in 16.16 numbers.
struct Point3 {
    Point3() {}
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline Point3(int a, int b, int c) : x(a), y(b), z(c) {}         // (FITTED: no copy)
#else
    Point3(int a, int b, int c) : x(a), y(b), z(c) {}
#endif
#else
    Point3(const int &a, const int &b, const int &c);
#endif
    Point3(const Point3 &o);
    Point3(const Vec3F &v);
    Point3 Plus(const Point3 &o) const
    {
        Point3 r;
        r.x = x + o.x;
        r.y = y + o.y;
        r.z = z + o.z;
        return r;
    }
    Point3 operator+(const Point3 &o) const { return Point3(x + o.x, y + o.y, z + o.z); }
    int x, y, z;
};

struct Vec3F {
#if VERSION > 8
    Vec3F();
    Vec3F(float a, float b, float c);
#else
    Vec3F() {}
    Vec3F(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
    }
#endif
    Vec3F(const Point3 &p);
    Vec3F(const Vec3F &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
    }
#if VERSION > 8
    Vec3F &operator=(const Vec3F &o);
    Vec3F operator+(const Vec3F &o) const;
#else
    Vec3F &operator=(const Vec3F &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    void Clear() { x = y = z = 0; }
    Vec3F operator+(const Vec3F &o) const { return Vec3F(x + o.x, y + o.y, z + o.z); }
#endif
    float x, y, z;
};
#else
// Three floats.
class Vec3_00438ae0 {
public:
    Vec3_00438ae0 &operator=(const Vec3_00438ae0 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    float x, y, z;
};
#endif

// What a particle picture is set up with: three groups, the first two with a part copied as one piece.
struct Struct_00572410 {
    Struct_00572410 &operator=(const Struct_00572410 &o);
    Vec3_00438ae0 m_00, m_0c;
};

struct Group_00572040 {
#if VERSION > 8
    Group_00572040 &operator=(const Group_00572040 &o);
#else
    Group_00572040 &operator=(const Group_00572040 &o)
    {
        m_00 = o.m_00;
        m_18 = o.m_18;
        m_24 = o.m_24;
        m_30 = o.m_30;
        return *this;
    }
#endif
    Struct_00572410 m_00;
    Vec3_00438ae0 m_18, m_24;
#if VERSION > 8
    float m_30;
#else
    int m_30;
#endif
};

struct Struct_00572440 {
    Struct_00572440 &operator=(const Struct_00572440 &o);
    int m_00;
    Vec3_00438ae0 m_04, m_10, m_1c, m_28;
#if VERSION > 8
    float m_34, m_38, m_3c, m_40;
    int m_44, m_48, m_4c;
#else
    int m_34, m_38, m_3c, m_40, m_44, m_48, m_4c;
#endif
};

struct Struct_00572d40 {
    Struct_00572d40 &operator=(const Struct_00572d40 &o);
    Struct_00572440 m_00;
#if VERSION > 8
    float m_50, m_54, m_58;
    int m_5c, m_60, m_64;
#else
    int m_50, m_54, m_58, m_5c, m_60, m_64;
#endif
};

struct Struct_005724c0 {
    Struct_005724c0 &operator=(const Struct_005724c0 &o);
    int m_00;
#if VERSION > 8
    float m_04, m_08, m_0c, m_10, m_14, m_18, m_1c, m_20, m_24, m_28, m_2c, m_30, m_34, m_38, m_3c, m_40, m_44, m_48, m_4c, m_50, m_54, m_58, m_5c, m_60, m_64, m_68, m_6c,
        m_70, m_74, m_78, m_7c, m_80, m_84, m_88, m_8c, m_90, m_94, m_98;
#else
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
    int m_80;
    int m_84;
    int m_88;
    int m_8c;
    int m_90;
    int m_94;
    int m_98;
#endif
};

struct Struct_005722e0 {
    Struct_005722e0 &operator=(const Struct_005722e0 &o);
    Struct_005724c0 m_00;
#if VERSION > 8
    float m_9c;
#else
    int m_9c;
#endif
};

struct Settings_00572040 {
#if VERSION > 8
    Settings_00572040 &operator=(const Settings_00572040 &o);
#endif
    Group_00572040 m_00;
    Struct_00572d40 m_34;
    Struct_005722e0 m_9c;
};

// The picture a unit's looks are copied from.
struct Source_00572040 {
    const Settings_00572040 &Looks() const { return m_b8; }
#if VERSION >= V1_0_0_26
    char m_00[VERSION > 8 ? 0xa4 : 0x88];
    int m_v26_88;
    int m_b4;
#else
    char m_00[0xb4];
    int m_b4;
#endif
    Settings_00572040 m_b8;
};
struct Holder_00572040 {
    Source_00572040 *Source() const { return m_14; }
    char m_00[0x14];
    Source_00572040 *m_14;
};

#if VERSION <= 8
struct Vec3F;

// A place on the map in 16.16 numbers.
struct Point3 {
    Point3() {}
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    Point3(int a, int b, int c) : x(a), y(b), z(c) {}
#else
    Point3(const int &a, const int &b, const int &c);
#endif
    Point3(const Point3 &o);
    Point3(const Vec3F &v);
    Point3 Plus(const Point3 &o) const
    {
        Point3 r;
        r.x = x + o.x;
        r.y = y + o.y;
        r.z = z + o.z;
        return r;
    }
    Point3 operator+(const Point3 &o) const { return Point3(x + o.x, y + o.y, z + o.z); }
    int x, y, z;
};

struct Vec3F {
#if VERSION > 8
    Vec3F();
    Vec3F(float a, float b, float c);
#else
    Vec3F() {}
    Vec3F(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
    }
#endif
    Vec3F(const Point3 &p);
    Vec3F(const Vec3F &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
    }
#if VERSION > 8
    Vec3F &operator=(const Vec3F &o);
    Vec3F operator+(const Vec3F &o) const;
#else
    Vec3F &operator=(const Vec3F &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    void Clear() { x = y = z = 0; }
    Vec3F operator+(const Vec3F &o) const { return Vec3F(x + o.x, y + o.y, z + o.z); }
#endif
    float x, y, z;
};
#endif

// One row of a picture's table of points (32 bytes).
struct Spot_005726e0 {
    char m_00[0x20];
};

class Table_005726e0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual int V11(int id);
    char m_04[0x20];
    Spot_005726e0 *m_24;
};

class Pic_005726e0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
#if VERSION >= V1_0_0_26
    virtual void v26_08_0();
    virtual void v26_08_1();
    virtual void v26_08_2();
    virtual void v26_08_3();
    virtual void v26_08_4();
    virtual void v26_08_5();
    virtual void v26_08_6();
    virtual void v26_08_7();
    virtual void v26_08_8();
    virtual void v26_08_9();
#endif
    virtual Table_005726e0 *V8();
    virtual void V9(const Spot_005726e0 *p, Vec3F *out);
};

class Look_005726e0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    
#if VERSION < V1_0_0_26
    virtual void V7();
    virtual void V8();
#endif
    virtual Pic_005726e0 *V9(int a, int b);
};

class Win_00572df0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual bool V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48(int a);
    Win_00572df0 *FUN_00541eb0();
    Point3 FUN_0054bd50();
    int m_pad[VERSION > 8 ? (0x28 - 4) / 4 : (0x18 - 4) / 4];
    Look_005726e0 *m_18;
    int m_pad2[(0x80 - 0x1c) / 4];
    Holder_00572040 *m_80;
    SubW *m_84;
};

class Owner_00571ee0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual bool V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    
#if VERSION < V1_0_0_26
    virtual void V8();
    virtual void V9();
#endif
    virtual Obj_Slots *V10(int i);
    virtual void V11();
    virtual void V12();
    
#if VERSION < V1_0_0_26
    virtual void V13();
#endif
    virtual bool V14(int a);
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual int V26(Obj_Slots *o);
    virtual void V27();
    virtual void V28(Obj_Slots *o, int n);
    virtual void V29();
    virtual void V30();
    virtual void V31();
    
#if VERSION < V1_0_0_26
    virtual void V32();
    virtual void V33();
    virtual void V34();
#endif
    virtual void V35(Obj_Slots *o);
    virtual void V36(Obj_Slots *o);
    virtual void V37();
#if VERSION > 8
    Reg_004cc9c0 *Reg() const;
    Class_Q *Q() const;
#else
    Reg_004cc9c0 *Reg() const { return m_0c; }
    Class_Q *Q() const { return m_14; }
#endif
    int m_04;
#if VERSION < V1_0_0_26
    int m_08;
#endif
    Reg_004cc9c0 *m_0c;
#if VERSION >= V1_0_0_26
    char v26_10[4];
#endif
    Win_00572df0 *m_10;
    Class_Q *m_14;
#if VERSION > 8
    __declspec(dllimport) __forceinline int Count() const;       // (FITTED: no copy)
#else
    int Count() const { return m_18; }
#endif
    int m_18;
};

// Where a particle is, and its colors (CY3D_ParticleSystem.cpp has the fields).
struct CY3D_PS_Particle_Data_t {
    int m_04[0x3c / 4];
};

class CY3D_PS_Particle : public CY3D_PS_Particle_Data_t {
public:
    CY3D_PS_Particle();
    virtual bool V0(int a);
    virtual void V1(int idx);
    virtual bool V2(int a, bool draw);
    virtual void V3(int a, bool draw);
    virtual bool V4(Arg_004c0630 *a);
    virtual bool V5(Arg_004c0630 *a);
    int m_pad[(0x90 - 0x40) / 4];
#if VERSION <= 8
    bool Shown() const
    {
        char on = m_90;
        return on != 0;
    }
#endif
    char m_90;
};

class UnitIMGParticle : public CY3D_PS_Particle {
public:
    UnitIMGParticle(Owner_00571ee0 *owner);
    virtual bool V0(int a);
    virtual void V1(int idx);
    virtual bool V2(int a, bool draw);
    virtual void V3(int a, bool draw);
    virtual bool V4(Arg_004c0630 *a);
    virtual bool V5(Arg_004c0630 *a);
    Owner_00571ee0 *m_94;
    int m_98;
    int m_9c;
};



class Zone_Info {
public:
    int m_00;
    Vec3F m_04;
    int m_pad[(0x44 - 0x10) / 4];
    int m_44;
    int m_pad2[(0x5c - 0x48) / 4];
    unsigned m_5c;
    int m_pad3[(0x64 - 0x60) / 4];
    unsigned m_64;
};

// Class with a particle list; base of UnitIMGParticleSystem (another object file).
struct Vec3F;
class CY3D_ParticleSystem {
public:
    CY3D_ParticleSystem(int a, int b);
    virtual ~CY3D_ParticleSystem();
#if VERSION >= V1_0_0_26
    virtual void FUN_005965d0(int a);
    virtual void V2(unsigned int a);
    virtual void *V3();
    virtual void v26_04();
#else
    virtual void FUN_005965d0();
    virtual void V2(int a);
    virtual void *V3();
#endif
#if VERSION > 8
    virtual void V4(float a);
#else
    virtual void V4(int a);
#endif
    virtual void V5(Vec3F *out);
    virtual Vec3F V6();
    virtual void V7(Vec3F *);
    virtual Vec3F V8();
    virtual void V9(int);
    virtual void V10();
    virtual void V11(int);
    virtual int V12();
    void FUN_00597db0();
    bool FUN_00596080(Arg_004c0630 *a);
    void FUN_00597a00();
    bool FUN_00596170(Arg_004c0630 *a);
    bool FUN_005962c0(Arg_004c0630 *a);
    bool FUN_00596440(Arg_004c0630 *a);
    void SetUp(const Settings_00572040 &s)
    {
        m_10 = s;
        FUN_00597a00();
    }
    int m_pad[(0x10 - 4) / 4];
#if VERSION >= V1_0_0_26
    void SetFlags(int bits) { m_10.m_34.m_00.m_4c |= bits; }
#endif
    Settings_00572040 m_10;
    Zone_Info *m_14c;
    int m_150;
    UnitIMGParticle **m_154;
    int m_158;
    int m_15c;
    int m_160;
    int m_164;
    int m_pad2[(0x180 - 0x168) / 4];
};

class UnitIMGParticleSystem : public CY3D_ParticleSystem {
public:
    UnitIMGParticleSystem(Arg_004c0630 *a, Owner_00571ee0 *o, int c);
    UnitIMGParticleSystem(Owner_00571ee0 *o, int c);
    UnitIMGParticleSystem(Owner_00571ee0 *o, const Source_00572040 *s);
    virtual ~UnitIMGParticleSystem();
    virtual void *V3();
#if VERSION >= V1_0_0_26
    virtual void v26_04();
#endif
#if VERSION > 8
    virtual void V4(float a);
#else
    virtual void V4(int a);
#endif
    virtual void V5(Vec3F *out);
    virtual Vec3F V6();
    virtual int V12();
    Owner_00571ee0 *m_180;
    int m_184;
    int m_188;
    bool FUN_005729e0(Arg_004c0630 *a, Owner_00571ee0 *o, int version);
    void FUN_00572660();
    Zone_Info *GetZone() { return m_14c; }
    bool FUN_00572900(int a);
    bool FUN_00572940(Arg_004c0630 *a);
};

// The list of every particle picture there is.
class Class_00597e90 {
public:
    void FUN_00597e90(CY3D_ParticleSystem *p, int a);
};
extern "C" Class_00597e90 *g_006fde68;

// FUNCTION 0x00571ab0
UnitIMGParticle::UnitIMGParticle(Owner_00571ee0 *owner)
{
    m_94 = owner;
    m_9c = 0;
    m_98 = 0;
}

// FUNCTION 0x00571ae0
bool UnitIMGParticle::V0(int a)
{
    if (m_94->V3()) {
        Class_Q *q = m_94->m_14;
        if (q) {
            if (m_94->V14(q->Reg164())) {
                int v = q->Pic();
                Obj_Slots *o = m_94->V10(a);
                o->m_10 = 4;
#if VERSION >= V1_0_0_26
                o->m_18 = this;
                o->m_10 |= 0x1000;
                o->m_08 = 0;
                o->m_0c = 0;
                o->m_14 = 0;
#else
                o->m_18 = this;
                o->m_08 = 0;
#endif
#if VERSION > 8
                o->V7(((Reg_004cc9c0 *)((const CYString *)m_94)->length()), v);
#else
                o->V7(m_94->Reg(), v);
#endif
                m_9c = 0;
                m_98 = Now();
#if VERSION >= V1_0_0_26
                Info_004cc9c0 *info = o->v26_04->FUN_004cc9c0(o->m_04);
#else
#if VERSION > 8
                Info_004cc9c0 *info = ((Reg_004cc9c0 *)((const CYString *)m_94)->length())->FUN_004cc9c0(o->Id());
#else
                Info_004cc9c0 *info = m_94->Reg()->FUN_004cc9c0(o->Id());
#endif
#endif
                if (info) {
#if VERSION >= V1_0_0_26
                    if (info->m_08 > 1) {
                        o->m_14 = o->m_08 = q->V3()->FUN_004c7710(info->m_08);
                        o->m_10 &= ~2;
                    }
#if VERSION > 8
                    Frame_v26_00588740 *f = info->Frame(o->m_14);
#else
                    Frame_v26_00588740 *f = info->Frame(o->Pic());
#endif
                    if (f && f->m_58 > 1) {
                        int t;
                        if (f->m_4c && (t = f->m_4c->m_08) != 0)
                            m_9c = t;
                        else if (info->m_14 && (t = info->m_14->m_08) != 0)
                            m_9c = t;
                    }
#else
                    if (info->FUN_004e8cc0(o->Pic()) > 1) {
                        if (info->m_14) {
                            int t = info->m_14->m_08;
                            if (t)
                                m_9c = t;
                        }
                    }
#endif
                }
                o->m_10 = (o->m_10 & ~8) | 0x10;
                if (g_006fab03 && q->Bit1())
                    o->m_10 |= 1;
                return true;
            }
        }
    }
    return false;
}

// FUNCTION 0x00571be0
void UnitIMGParticle::V1(int idx)
{
#if VERSION > 8
    if (0) Q_OF(m_94);      // (no code; FITTED: the function waits for it)
    if (idx < m_94->Count()) {
#else
    if (idx < m_94->m_18) {
#endif
        Obj_Slots *o = m_94->V10(idx);
        if (o) {
            m_94->V36(o);
            o->V6();
            o->V4();
        }
    }
}

// FUNCTION 0x00571c30
bool UnitIMGParticle::V2(int a, bool draw)
{
    if (m_9c == 0 || (unsigned)(gG_006fa894 - m_98) < (unsigned)m_9c)
        return false;
    Obj_Slots *o = m_94->V10(a);
    if (draw) {
#if VERSION > 8
        if (!g_006fab03 || !Q_OF(m_94) || !Q_OF(m_94)->Bit1())
#else
        if (!g_006fab03 || !m_94->m_14 || !m_94->m_14->Bit1())
#endif
            m_94->V36(o);
    }
#if VERSION >= V1_0_0_26
    // the item itself knows its pictures
    int n = o->V2();
    int next = o->m_0c + 1;
    if (next >= n)
        next = 0;
    o->V1(next);
#else
    int n = m_94->V26(o);
    int next = o->m_0c + 1;
    if (next >= n)
        next = 0;
    m_94->V28(o, next);
#endif
    if (draw) {
        m_94->V35(o);
        if (g_006fab03 && m_94->m_14 && m_94->m_14->Bit1()) {
            o->m_10 |= 1;
        } else {
            m_94->V36(o);
        }
    }
    m_98 = Now();
    return true;
}

// FUNCTION 0x00571d50
void UnitIMGParticle::V3(int a, bool draw)
{
    Obj_Slots *o = m_94->V10(a);
    if (draw) {
        Win_00572df0 *w = m_94->m_10;
        m_94->V35(o);
        w->V48(0);
#if VERSION > 8
        Slots2 *l = w->m_84->m_30;
        if (l)
            l->V5(w, a);
#else
        if (w->m_84->m_30)
            w->m_84->m_30->V5(w, a);
#endif
    }
#if VERSION > 8
    if (!g_006fab03 || !Q_OF(m_94) || !Q_OF(m_94)->Bit1()) {
#else
    if (!g_006fab03 || !m_94->m_14 || !m_94->m_14->Bit1()) {
#endif
        if (g_006fab02) {
            m_94->V36(o);
            return;
        }
        m_94->m_10->V45();
    } else if ((o->m_10 & 9) == 0) {
        o->m_10 |= 1;
        m_94->V36(o);
        return;
    }
}

// FUNCTION 0x00571e20
bool UnitIMGParticle::V4(Arg_004c0630 *a)
{
    if (CY3D_PS_Particle::V4(a)) {
        if (m_90) {
            if (a->FUN_004c07a0(m_98) == 0)
                a->FUN_004c07a0(m_9c);
        }
        return a->FUN_004c0630() == 0;
    }
    return false;
}

// FUNCTION 0x00571e80
bool UnitIMGParticle::V5(Arg_004c0630 *a)
{
    if (CY3D_PS_Particle::V5(a)) {
        if (m_90) {
            if (a->FUN_004c0e50(&m_98) == 0)
                a->FUN_004c0e50(&m_9c);
        }
        return a->FUN_004c0d80() == 0;
    }
    return false;
}

// FUNCTION 0x00571ee0
UnitIMGParticleSystem::UnitIMGParticleSystem(Arg_004c0630 *a, Owner_00571ee0 *o, int c)
    : CY3D_ParticleSystem(0, 0), m_180(o), m_188(0)
{
    FUN_005729e0(a, o, c);
}

// FUNCTION 0x00571f70
UnitIMGParticleSystem::UnitIMGParticleSystem(Owner_00571ee0 *o, int c)
    : CY3D_ParticleSystem(c, 0), m_180(o), m_188(0)
{
    int n = m_164;
    while (0 < n) {
        n--;
        m_154[n] = new UnitIMGParticle(o);
    }
    FUN_00597db0();
    m_184 = 0;
}

// FUNCTION 0x00572040
UnitIMGParticleSystem::UnitIMGParticleSystem(Owner_00571ee0 *o, const Source_00572040 *s)
    : CY3D_ParticleSystem(s->m_b4, 0), m_180(o), m_188(0)
{
    int n = m_164;
    while (0 < n) {
        n--;
        m_154[n] = new UnitIMGParticle(o);
    }
    FUN_00597db0();
    m_184 = 0;
    Settings_00572040 &d = m_10;
    d.m_34 = s->m_b8.m_34;
    d.m_9c = s->m_b8.m_9c;
    d.m_00 = s->m_b8.m_00;
    SetUp(d);
#if VERSION >= V1_0_0_26
#if VERSION > 8
    m_10.m_34.m_00.m_4c |= 4;
#else
    SetFlags(4);
#endif
#endif
    g_006fde68->FUN_00597e90(this, 1);
}

#if VERSION >= V1_0_0_26 && VERSION <= 8
// FUNCTION 0x00572d40
inline Struct_00572d40 &Struct_00572d40::operator=(const Struct_00572d40 &o)
{
    m_00 = o.m_00;
    m_50 = o.m_50;
    m_54 = o.m_54;
    m_58 = o.m_58;
    m_5c = o.m_5c;
    m_60 = o.m_60;
    m_64 = o.m_64;
    return *this;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005722e0
inline Struct_005722e0 &Struct_005722e0::operator=(const Struct_005722e0 &o)
{
    m_00 = o.m_00;
    m_9c = o.m_9c;
    return *this;
}

// FUNCTION 0x00572410
inline Struct_00572410 &Struct_00572410::operator=(const Struct_00572410 &o)
{
    m_00 = o.m_00;
    m_0c = o.m_0c;
    return *this;
}

// FUNCTION 0x00572440
inline Struct_00572440 &Struct_00572440::operator=(const Struct_00572440 &o)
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

// FUNCTION 0x005724c0
inline Struct_005724c0 &Struct_005724c0::operator=(const Struct_005724c0 &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = o.m_10;
    m_14 = o.m_14;
    m_18 = o.m_18;
    m_1c = o.m_1c;
    m_20 = o.m_20;
    m_24 = o.m_24;
    m_28 = o.m_28;
    m_2c = o.m_2c;
    m_30 = o.m_30;
    m_34 = o.m_34;
    m_38 = o.m_38;
    m_3c = o.m_3c;
    m_40 = o.m_40;
    m_44 = o.m_44;
    m_48 = o.m_48;
    m_4c = o.m_4c;
    m_50 = o.m_50;
    m_54 = o.m_54;
    m_58 = o.m_58;
    m_5c = o.m_5c;
    m_60 = o.m_60;
    m_64 = o.m_64;
    m_68 = o.m_68;
    m_6c = o.m_6c;
    m_70 = o.m_70;
    m_74 = o.m_74;
    m_78 = o.m_78;
    m_7c = o.m_7c;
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

// FUNCTION 0x005725e0
UnitIMGParticleSystem::~UnitIMGParticleSystem()
{
    if (m_180)
        m_180->V37();
    if (m_180->m_10->V30())
        m_180->m_10->V29();
}

// FUNCTION 0x00572660
void UnitIMGParticleSystem::FUN_00572660()
{
    if (m_14c->m_44 != -1 && (unsigned)(V12() - m_14c->m_5c) < m_14c->m_64)
        return;
    V2(0);
}

// FUNCTION 0x005726a0
void *UnitIMGParticleSystem::V3()
{
    return CY3D_ParticleSystem::V3();
}

// FUNCTION 0x005726b0
void UnitIMGParticleSystem::V5(Vec3F *out)
{
    *out = V6();
}

// FUNCTION 0x005726e0
Vec3F UnitIMGParticleSystem::V6()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) FUN_00572900(0);          // (no code; FITTED: the function comes a round later)
#endif
    Vec3F off;
#if VERSION > 8
    off.x = off.y = off.z = 0;
#else
    off.Clear();
#endif
    Win_00572df0 *parent = m_180->m_10->FUN_00541eb0();
    if (parent != 0) {
        Pic_005726e0 *pic = parent->m_18->V9(0, 0);
        if (pic != 0) {
            if (pic->V8() != 0 && m_188 != 0) {
                Table_005726e0 *t = pic->V8();
                int i = t->V11(m_188);
                if (i >= 0)
                    pic->V9(&t->m_24[i], &off);
                else
                    off = m_14c->m_04;
                Vec3F pos(m_180->m_10->FUN_0054bd50());
                return off + pos;
            } else {
                Point3 a(m_14c->m_04);
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
                return m_180->m_10->FUN_0054bd50() + a;
#else
                return a.Plus(m_180->m_10->FUN_0054bd50());
#endif
            }
        }
    }
    {
        Point3 a(m_14c->m_04);
        return a + m_180->m_10->FUN_0054bd50();
    }
}


#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00589450
void UnitIMGParticleSystem::v26_04()
{
    CY3D_ParticleSystem::v26_04();
    FUN_005965d0(m_180->m_10->m_80->m_14->m_v26_88);
}
#endif

// FUNCTION 0x005728e0
#if VERSION > 8
void UnitIMGParticleSystem::V4(float a)
#else
void UnitIMGParticleSystem::V4(int a)
#endif
{
    CY3D_ParticleSystem::V4(a);
}

// FUNCTION 0x005728f0
int UnitIMGParticleSystem::V12()
{
    return gG_006fa894;
}

// FUNCTION 0x00572900
bool UnitIMGParticleSystem::FUN_00572900(int a)
{
    if (m_180->V3()) {
#if VERSION > 8
        if (((Reg_004cc9c0 *)((const CYString *)m_180)->length())->FUN_004cca40(a)) {
#else
        if (m_180->m_0c->FUN_004cca40(a)) {
#endif
            m_184 = a;
            return true;
        }
    }
    return false;
}

// FUNCTION 0x00572940
bool UnitIMGParticleSystem::FUN_00572940(Arg_004c0630 *a)
{
    if (a->FUN_004c07a0(3) == 0 && FUN_00596080(a) && a->FUN_004c0750(m_184) == 0 && a->FUN_004c0750(m_188) == 0) {
#if VERSION > 8
    if (0) Q_OF(m_180);      // (no code; FITTED: the function waits for it)
        for (int i = 0; i < m_180->Count(); i++) {
#else
        for (int i = 0; i < m_180->m_18; i++) {
#endif
            if (a->FUN_004c0630() != 0)
                break;
#if VERSION > 8
            if (m_154[i] != 0)
                m_154[i]->V4(a);
#else
            UnitIMGParticle *p = m_154[i];
            if (p != 0)
                p->V4(a);
#endif
            else
                FUN_004bb6a0("Tried to serialize a NULL particle\r\n");
        }
    }
    return a->FUN_004c0630() == 0;
}

#if VERSION > 8
#define SHOWN(p) ((p)->m_90 != 0)              // (the program has no copy of a function)
#endif
// FUNCTION 0x005729e0
bool UnitIMGParticleSystem::FUN_005729e0(Arg_004c0630 *a, Owner_00571ee0 *o, int version)
{
    Holder_00572040 *holder = m_180->m_10->m_80;
    const Source_00572040 *s = holder->m_14;
    Settings_00572040 &d = m_10;
    d.m_34 = s->m_b8.m_34;
    d.m_9c = s->m_b8.m_9c;
    d.m_00 = s->m_b8.m_00;
    SetUp(d);
    if (version == 0) {
#if VERSION > 8
        int v;
        a->FUN_004c0e50(&v);
        version = v;
#else
        version = a->ReadInt();
#endif
    }
    bool ok;
    switch (version) {
    case 1:
        ok = FUN_00596170(a);
        break;
    case 2:
        ok = FUN_005962c0(a);
        break;
    case 3:
        ok = FUN_00596440(a);
        break;
    default:
        FUN_004bb6a0("Trying to unserialize an unknown UnitIMGParticleSystem, version %d\r\n", version);
        a->FUN_004c0db0(1);
        ok = false;
        break;
    }
    if (ok && a->FUN_004c0e00(&m_184) == 0 && a->FUN_004c0e00(&m_188) == 0) {
        m_180 = o;
        int n = o->m_18;
        if (o->V14(m_164)) {
            int i;
            for (i = 0; i < m_164; i++) {
                if (a->FUN_004c0d80() != 0)
                    break;
                m_154[i] = new UnitIMGParticle(o);
                if (i < n)
                    m_154[i]->V5(a);
                Obj_Slots *slot = m_180->V10(i);
                UnitIMGParticle *p = m_154[i];
#if VERSION >= V1_0_0_26
#if VERSION > 8
                if (SHOWN(p))
#else
                if (p->Shown())
#endif
                    slot->MovedBy(p);
#if VERSION > 8
                else {
                    slot->m_18 = 0;
                    slot->m_10 &= ~0xf000;
                }
#else
                else
                    slot->MovedByNone();
#endif
#else
#if VERSION > 8
                if (SHOWN(p))
#else
                if (p->Shown())
#endif
                    slot->m_18 = p;
                else
                    slot->m_18 = 0;
#endif
            }
            for (; i < n; i++) {
                if (a->FUN_004c0d80() != 0)
                    break;
                UnitIMGParticle *p = new UnitIMGParticle(0);
                p->V5(a);
                delete p;
            }
            if (a->FUN_004c0d80() == 0)
                g_006fde68->FUN_00597e90(this, 1);
        } else {
            a->FUN_004c0db0(1);
        }
    }
    return a->FUN_004c0d80() == 0;
}

#if VERSION < V1_0_0_26
// FUNCTION 0x00572d40
inline Struct_00572d40 &Struct_00572d40::operator=(const Struct_00572d40 &o)
{
    m_00 = o.m_00;
    m_50 = o.m_50;
    m_54 = o.m_54;
    m_58 = o.m_58;
    m_5c = o.m_5c;
    m_60 = o.m_60;
    m_64 = o.m_64;
    return *this;
}
#endif

// AT 0x004c86d0 ??0Vec3F@@QAE@ABUPoint3@@@Z
// AT 0x004c8800 ??0Point3@@QAE@ABUVec3F@@@Z
// AT 0x00420420 ??0Point3@@QAE@ABU0@@Z
// AT 0x0054c690 ??0Point3@@QAE@ABH00@Z

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005f8ce0 {
    int f();
    char pad0[0x4c];
    int m;
};

// FUNCTION v1522 0x005f8ce0
int Small_v1522_005f8ce0::f()
{
    return m;
}
#endif

#if VERSION > 8
// (the copy of the assignment that src/engine/CY3D_ParticleSystem.cpp and others make too)
struct Vec4_005fcdf0 {
    Vec4_005fcdf0 &operator=(const Vec4_005fcdf0 &o);
    float x, y, z, w;
};

// FUNCTION v1522 0x005f8cf0
inline Vec4_005fcdf0 &Vec4_005fcdf0::operator=(const Vec4_005fcdf0 &o)
{
    x = o.x;
    y = o.y;
    z = o.z;
    w = o.w;
    return *this;
}
#endif

#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (the order of the functions in the editor)
inline Vec3F::Vec3F(float a, float b, float c)
{
    x = a;
    y = b;
    z = c;
}
inline Vec3F Vec3F::operator+(const Vec3F &o) const { return Vec3F(x + o.x, y + o.y, z + o.z); }
#endif
// (nothing calls it: a second copy of the empty constructor of three floats, by another type's name; FITTED)
struct Small_v1522_005f8d10 {
    Small_v1522_005f8d10();
    float x, y, z;
};

// FUNCTION v1522 0x005f8d10
Small_v1522_005f8d10::Small_v1522_005f8d10()
{
    if (0) *(Vec4_005fcdf0 *)0 = *(const Vec4_005fcdf0 *)0;        // FITTED: a use without code, for the copy at 005f8cf0
}
#endif

#if VERSION > 8
// The classes' inline functions, behind the functions.
inline Reg_004cc9c0 *Owner_00571ee0::Reg() const { return m_0c; }
inline int CYString::length() const { return m_08; }
#if PROGRAM_OF_9 == 2
inline SoundGroupDesc_Engine *GameDescData::Group() { return m_14; }
#else
inline Class_Q *Owner_00571ee0::Q() const { return m_14; }
#endif
inline int Owner_00571ee0::Count() const { return m_18; }

inline Vec3F &Vec3F::operator=(const Vec3F &o)
{
    x = o.x;
    y = o.y;
    z = o.z;
    return *this;
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
inline Vec3F Vec3F::operator+(const Vec3F &o) const { return Vec3F(x + o.x, y + o.y, z + o.z); }
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
inline Vec3F::Vec3F(float a, float b, float c)
{
    x = a;
    y = b;
    z = c;
}
#endif

inline Vec3F::Vec3F() {}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005f8d20 {
    struct Item { int m[8]; };
    Item *f(int i);
    char pad0[0x24];
    Item *m;
};

// FUNCTION v1522 0x005f8d20
Small_v1522_005f8d20::Item *Small_v1522_005f8d20::f(int i)
{
    return &m[i];
}
#endif

#if VERSION > 8
inline void Obj_Slots::MovedBy(UnitIMGParticle *p)
{
    m_18 = p;
    m_10 = m_10 & ~0xe000 | 0x1000;
}

inline Settings_00572040 &Settings_00572040::operator=(const Settings_00572040 &o)
{
    m_00 = o.m_00;
    m_34 = o.m_34;
    m_9c = o.m_9c;
    return *this;
}

inline Group_00572040 &Group_00572040::operator=(const Group_00572040 &o)
{
    m_00 = o.m_00;
    m_18 = o.m_18;
    m_24 = o.m_24;
    m_30 = o.m_30;
    return *this;
}

// FUNCTION 0x00572d40
inline Struct_00572d40 &Struct_00572d40::operator=(const Struct_00572d40 &o)
{
    m_00 = o.m_00;
    m_50 = o.m_50;
    m_54 = o.m_54;
    m_58 = o.m_58;
    m_5c = o.m_5c;
    m_60 = o.m_60;
    m_64 = o.m_64;
    return *this;
}

// FUNCTION 0x005722e0
inline Struct_005722e0 &Struct_005722e0::operator=(const Struct_005722e0 &o)
{
    m_00 = o.m_00;
    m_9c = o.m_9c;
    return *this;
}

// FUNCTION 0x00572410
inline Struct_00572410 &Struct_00572410::operator=(const Struct_00572410 &o)
{
    m_00 = o.m_00;
    m_0c = o.m_0c;
    return *this;
}

// FUNCTION 0x00572440
inline Struct_00572440 &Struct_00572440::operator=(const Struct_00572440 &o)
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

// FUNCTION 0x005724c0
inline Struct_005724c0 &Struct_005724c0::operator=(const Struct_005724c0 &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = o.m_10;
    m_14 = o.m_14;
    m_18 = o.m_18;
    m_1c = o.m_1c;
    m_20 = o.m_20;
    m_24 = o.m_24;
    m_28 = o.m_28;
    m_2c = o.m_2c;
    m_30 = o.m_30;
    m_34 = o.m_34;
    m_38 = o.m_38;
    m_3c = o.m_3c;
    m_40 = o.m_40;
    m_44 = o.m_44;
    m_48 = o.m_48;
    m_4c = o.m_4c;
    m_50 = o.m_50;
    m_54 = o.m_54;
    m_58 = o.m_58;
    m_5c = o.m_5c;
    m_60 = o.m_60;
    m_64 = o.m_64;
    m_68 = o.m_68;
    m_6c = o.m_6c;
    m_70 = o.m_70;
    m_74 = o.m_74;
    m_78 = o.m_78;
    m_7c = o.m_7c;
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
