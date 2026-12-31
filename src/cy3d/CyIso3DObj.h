// The classes of src/cy3d/CyIso3DObj.cpp. In a header, in the part the compiler takes precompiled (/YX): then the six
// functions written in Class_005fea20 stand behind the initializers of <iostream>, as in all eight programs.
#ifndef OBJ_005FA680_H
#define OBJ_005FA680_H
#include "common/version.h"
#include <math.h>

extern int gE_00701934;
class Class_004cbc80 {
public:
    void FUN_004cbc80(int a);
};

class Elem_005ff2d0 {
public:
    void FUN_004f3630();
    char m_pad[0x54];
};

class Obj_005ff300 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5();
    char m_pad_04[0x2c - 4];
    int m_2c;
    char m_pad_30[0x40 - 0x30];
    int m_40;
    int m_44;
    int m_48;
    char *m_4c;
    Elem_005ff2d0 *m_50;
};
int __cdecl FUN_004cd290(int a, int b);

class Mgr_004ca8e0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void V_005fec10();
#if VERSION > 7
    virtual void v9(); virtual void v1512_2c(); virtual void V_005ff3c0();
#else
    virtual void v9(); virtual void V_005ff3c0();
#endif
    virtual int V_005ff400(int a, unsigned b, int c, int d, unsigned e, int f);
};
Mgr_004ca8e0 *__cdecl FUN_004ca8e0();

#if VERSION > 8
#define Vec3_005f8ed0 Vec3     // one class in the program: its constructor is one copy (0042c120)
#endif
struct Vec3_005f8ed0 {
    Vec3_005f8ed0() { z = 0; y = 0; x = 0; }
#if VERSION > 8
    static float Sq(float a) { return a * a; }
#endif
    Vec3_005f8ed0(const Vec3_005f8ed0 &o) { x = o.x; y = o.y; z = o.z; }
    Vec3_005f8ed0(float a, float b, float c) { x = a; y = b; z = c; }
    Vec3_005f8ed0 &operator=(const Vec3_005f8ed0 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    Vec3_005f8ed0 operator+(const Vec3_005f8ed0 &o) const { return Vec3_005f8ed0(x + o.x, y + o.y, z + o.z); }
    Vec3_005f8ed0 &operator*=(float s)
    {
        x *= s;
        y *= s;
        z *= s;
        return *this;
    }
    Vec3_005f8ed0 &operator/=(float s)
    {
        x /= s;
        y /= s;
        z /= s;
        return *this;
    }
    void Normalize()
    {
        float len = (float)sqrt(x * x + y * y + z * z);
        x /= len;
        y /= len;
        z /= len;
    }
    float x, y, z;
};
// One corner of a mesh in its own space: place, normal and flags (0x20 bytes).
struct Corner_005f9450 {
    Vec3_005f8ed0 m_00;
    float m_0c;
    Vec3_005f8ed0 m_10;
    int m_1c;
};

class Class_005fab70 {
public:
    Class_005fab70();
    void FUN_005fac30(float a, float b, float c, float d, float e, float f, float g, float h, float i);
    Class_005fab70 &FUN_005fac80(const Class_005fab70 &o);
    Class_005fab70 FUN_005fb130(const Class_005fab70 &o);
    Vec3_005f8ed0 FUN_005fb6b0(const Vec3_005f8ed0 &v) const;
    float m_00[9];
};
void __cdecl FUN_005fe2d0(Class_005fab70 *m, void *src);
void __cdecl FUN_005fe170(Class_005fab70 *m, int x, int y, int z);
Class_005fab70 __cdecl FUN_005fbb90();
extern float gF_006981e8[];
extern float g_006985f0[];

struct Tri_005fea20 {
    Tri_005fea20() { m_08 = 0; m_04 = 0; m_00 = 0; }
    int m_00;
    int m_04;
    int m_08;
};

// The base of the scene objects (vtable 0x61fa28, its other functions in src/cy3d/Cy3DObj.cpp). The six small slots are
// written in the class: the mesh object's table is the first that needs them.
class Class_005fea20;

class Class_004cbc80;
class Class_005fea20 {
public:
    Class_005fea20();
    virtual ~Class_005fea20();
    
    // FUNCTION 0x005fa700
#if VERSION > 8
    virtual void v1();
#else
    virtual void v1() { delete this; }
#endif
    
    // FUNCTION 0x005fa710
#if VERSION > 8
    virtual void v2();
#else
    virtual void v2() { m_10 &= ~1; }
#endif
#if VERSION > 8
    virtual bool v3(Obj_005ff300 *o, int p, float c); virtual bool FUN_005ff270(int, int, float); virtual void FUN_005ff300();
#else
    virtual bool v3(Obj_005ff300 *o, int p, int c); virtual void FUN_005ff270(); virtual void FUN_005ff300();
#endif
    virtual bool FUN_005ff340(Class_004cbc80 *a, unsigned char b); virtual bool FUN_005ff390(int a, int b, int c);
    virtual void FUN_005ff2d0();
    virtual void V_005fec10(); 
    // FUNCTION 0x005fa720
#if VERSION > 8
    virtual void v9(int a);
#else
    virtual void v9(int a) { m_74 = a; }
#endif
    virtual void V_005ff3c0(); virtual void V_005ff400(); virtual void FUN_005ff420(); 
    // FUNCTION 0x005fa730
#if VERSION > 8
    virtual void v13();
#else
    virtual void v13() { }
#endif
    
    // FUNCTION 0x005fa740
#if VERSION > 8
    virtual void v14();
#else
    virtual void v14() { }
#endif
    
    // FUNCTION 0x005fa750
#if VERSION > 8
    virtual int v15();
#else
    virtual int v15() { return 0; }
#endif

    int m_04;
    int m_08;
    int m_0c;
    unsigned m_10;
    int m_14;
    Class_004cbc80 *m_18;
    int m_1c;
    Obj_005ff300 *m_20;
    char *m_24;
    Tri_005fea20 m_28;
    int m_34;
    int m_38;
    int m_3c;
    Tri_005fea20 m_40;
    Class_005fab70 m_4c;
    Class_005fea20 *m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    float m_84;
#if VERSION > 8
    bool FUN_005ff200(Obj_005ff300 *o, int p, float c);
#else
    bool FUN_005ff200(Obj_005ff300 *o, int p, int c);
#endif
    
    
    void FUN_005fec00();
#if VERSION > 8
    int *FUN_v1522_006a9ad0();
    Class_005fab70 &FUN_v1522_006a9b10(const Class_005fab70 &m);
#endif
    void FUN_005fec10();
    
    void FUN_005feec0();
    
    
    int FUN_005ff3c0(unsigned id);
    char *FUN_005ff400();
};

#endif
