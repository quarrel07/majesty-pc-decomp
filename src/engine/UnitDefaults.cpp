// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj377 of the link (config/1.0.0.4/sources.tsv): small GSUnit virtuals (slots from class_functions.tsv)
// and empty virtuals of other unit classes. Written as plain members, like UnitCells.cpp.
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

struct Vec3_00557be0 {
#if VERSION > 8
    float x, y, z;
#else
    int x, y, z;
#endif
};

struct Box_00557c50 {
    int m_00, m_04, m_08, m_0c;
};

// A color word: blue in the low byte, alpha in the high byte.
struct Color_00557c30 {
    void SetLo() { v |= 0xff; }
    void ClearHi() { v &= 0xffffff; }
    unsigned v;
};

class Class_0055d160 {
public:
    void FUN_0055d160();
    char m_00[0x2c];
    int m_2c;
    char m_30[0xc];
    unsigned char m_3c;
};

struct Class_00542400_Owner {
    char m_00[0x14];
    Class_0055d160 *m_14;
};

class GenUnit {
public:
    virtual int vf_00();
    virtual int vf_04();
    virtual int vf_08();
    virtual int vf_0c();
    virtual int vf_10();
    virtual int vf_14();
    virtual int vf_18();
    virtual int vf_1c();
    virtual int vf_20();
    virtual int vf_24();
    virtual int vf_28();
    virtual int vf_2c();
    virtual int vf_30();
    virtual int vf_34();
    virtual int vf_38();
    virtual int vf_3c();
    virtual int vf_40();
    virtual int vf_44();
    virtual int vf_48();
    virtual int vf_4c();
    virtual int vf_50();
    virtual int vf_54();
    virtual int vf_58();
    virtual int vf_5c();
    virtual int vf_60();
    virtual int vf_64();
    virtual int vf_68();
    virtual int vf_6c();
    virtual int vf_70();
    virtual int vf_74();
    virtual int vf_78();
    virtual int vf_7c();
    virtual int vf_80();
    virtual int vf_84();
    virtual int vf_88();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int vf_8c();
    virtual int vf_90();
    virtual int vf_94();
    virtual int vf_98();
    virtual int vf_9c();
    virtual int vf_a0();
    virtual void vf_a4(int a, int b);
    virtual void vf_a8(int a, int b);
    virtual void vf_ac(int a, int b);
    virtual bool FUN_00557c10(unsigned *out);
    char m_04[VERSION > 8 ? 0x20 : 0x10];
    Color_00557c30 m_14;
    virtual void FUN_00557c20(const unsigned *v);
    virtual void FUN_00557c30();
    virtual void FUN_00557cc0(int a, int b);
    virtual void FUN_00557ca0(int a, int b);
    virtual bool FUN_00557c80(Box_00557c50 *out);
    virtual void FUN_00557cb0(int a, int b);
    virtual void FUN_00557c70(int a, int b);
    virtual bool FUN_00557c50(Box_00557c50 *out);
    virtual int FUN_00542400(int unused);
    char m_pad_18[0x68];
    Class_00542400_Owner *m_80;
};

class Class_Unit_00557d00 : public GenUnit {
public:
public:
    virtual int vf_00();
    virtual int vf_04();
    virtual int vf_08();
    virtual int vf_0c();
    virtual int vf_10();
    virtual int vf_14();
    virtual int vf_18();
    virtual int vf_1c();
    virtual int vf_20();
    virtual int vf_24();
    virtual int vf_28();
    virtual int vf_2c();
    virtual int vf_30();
    virtual int vf_34();
    virtual int vf_38();
    virtual int vf_3c();
    virtual int vf_40();
    virtual int vf_44();
    virtual int vf_48();
    virtual int vf_4c();
    virtual int vf_50();
    virtual int vf_54();
    virtual int vf_58();
    virtual int vf_5c();
    virtual int vf_60();
    virtual int vf_64();
    virtual int vf_68();
    virtual int vf_6c();
    virtual int vf_70();
    virtual int vf_74();
    virtual int vf_78();
    virtual int vf_7c();
    virtual int vf_80();
    virtual int vf_84();
    virtual int vf_88();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int vf_8c();
    virtual int vf_90();
    virtual int vf_94();
    virtual int vf_98();
    virtual int vf_9c();
    virtual int vf_a0();
    virtual void vf_a4(int a, int b);
    virtual void vf_a8(int a, int b);
    virtual void vf_ac(int a, int b);
    int FUN_00557bd0();
    void FUN_00557be0(const Vec3_00557be0 *src, Vec3_00557be0 *dst);
    void FUN_00557c00(int a);
    
    
    
    
    
    
    
    
};

#if VERSION <= 8       // (in UnitIMG.cpp in 2018)
// FUNCTION 0x00557bd0
int Class_Unit_00557d00::FUN_00557bd0()
{
    return 0;
}

// FUNCTION 0x00557be0
void Class_Unit_00557d00::FUN_00557be0(const Vec3_00557be0 *src, Vec3_00557be0 *dst)
{
#if VERSION > 8
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
#else
    *dst = *src;
#endif
}

// FUNCTION 0x00557c00
void Class_Unit_00557d00::FUN_00557c00(int a)
{
}
#endif

// FUNCTION 0x00557c10
bool GenUnit::FUN_00557c10(unsigned *out)
{
    *out = m_14.v;
    return true;
}

// FUNCTION 0x00557c20
void GenUnit::FUN_00557c20(const unsigned *v)
{
    m_14.v = *v;
}

#if VERSION <= 8       // (behind the others in 2018)
// FUNCTION 0x00557c30
void GenUnit::FUN_00557c30()
{
    m_14.SetLo();
    m_14.ClearHi();
}
#endif

// FUNCTION 0x00557c50
bool GenUnit::FUN_00557c50(Box_00557c50 *out)
{
    out->m_0c = 0;
    out->m_08 = 0;
    out->m_04 = 0;
    out->m_00 = 0;
    return false;
}

// FUNCTION 0x00557c70
void GenUnit::FUN_00557c70(int a, int b)
{
}

// FUNCTION 0x00557c80
bool GenUnit::FUN_00557c80(Box_00557c50 *out)
{
    out->m_0c = 0;
    out->m_08 = 0;
    out->m_04 = 0;
    out->m_00 = 0;
    return false;
}

// FUNCTION 0x00557ca0
void GenUnit::FUN_00557ca0(int a, int b)
{
}

// FUNCTION 0x00557cb0
void GenUnit::FUN_00557cb0(int a, int b)
{
}

// FUNCTION 0x00557cc0
void GenUnit::FUN_00557cc0(int a, int b)
{
    vf_ac(a, b);
    vf_a4(a, b);
    vf_a8(a, b);
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0049e8c0 {
    void Set(int v);
    unsigned m_00;
};
// FUNCTION v902 0x0049e8c0
void Part_v902_0049e8c0::Set(int v)
{
    m_00 = m_00 & 0xffffff | v << 24;
}
#endif

#if VERSION > 8
// FUNCTION 0x00557c30
void GenUnit::FUN_00557c30()
{
    m_14.v |= 0xff;
    m_14.v &= 0xffffff;
}
#endif

#if VERSION > 8         // (1.0.0.4 has it in the object of MessageManager.cpp)
// FUNCTION 0x00542400
int GenUnit::FUN_00542400(int unused)
{
#if VERSION > 8
    if (m_80) {
        Class_0055d160 *d = m_80->m_14;
        if ((d->m_3c & 1) == 0)
            d->FUN_0055d160();
        return d->m_2c;
    }
    return 0;
#else
    Class_0055d160 *d = m_80->m_14;
    if ((d->m_3c & 1) == 0) {
        d->FUN_0055d160();
    }
    return d->m_2c;
#endif
}
#endif
