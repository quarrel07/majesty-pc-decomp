// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object PaletteHandle of the link (config/1.0.0.4/sources.tsv).
// AT 0x004ca8e0 ?FUN_004ca8e0@@YAPAVMgr_004ca8e0@@XZ
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

// The manager that keeps the resources.
class Mgr_004ca8e0 {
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
    virtual void v26_08();
#endif
    virtual void V8();
    virtual void V9();
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void V10();
    virtual void V11();
#if VERSION > 7
    virtual int V12(int a, unsigned tag, int id, int b, unsigned flags, int c, int v1512_f = 0);
#else
    virtual int V12(int a, unsigned tag, int id, int b, unsigned flags, int c);
#endif
    virtual void V13();
    virtual void V14(int h, int n);
};
Mgr_004ca8e0 *FUN_004ca8e0();

class Ar_004c0d10 {
public:
    void FUN_004c0d10();
    void FUN_004c0c20();
    void FUN_004c0ba0(int v);
    void FUN_004c0c70();
};

class Table_00501680 {
public:
    void FUN_005016b0(Ar_004c0d10 *t, int v);
};
extern Table_00501680 gH_00697c04;

// A palette resource named by an id.
class Class_00500290 {
public:
    Class_00500290();
    Class_00500290(int id);
#if VERSION > 8
    Class_00500290(unsigned id);       // (which one takes unsigned is not known)
#endif
    ~Class_00500290();
    void FUN_00500320(Class_00500290 *o);
    void FUN_00500380();
    bool FUN_005003b0(int id);
    void FUN_00500420(Ar_004c0d10 *ar);
    int m_00;
    int m_04;
};

// FUNCTION 0x00500290
Class_00500290::Class_00500290()
{
    m_00 = 0;
    m_04 = 0;
}

#if VERSION <= 8
// FUNCTION 0x005002a0
Class_00500290::Class_00500290(int id)
{
    m_04 = 0;
    m_00 = id;
    if (id != 0 && id != -1)
        m_04 = FUN_004ca8e0()->V12(0, 0x544c4150, m_00, 0, 0x80000001, 0);
}
#endif

#if VERSION <= 8
// FUNCTION 0x005002f0
Class_00500290::~Class_00500290()
{
    if (m_04)
        FUN_004ca8e0()->V14(m_04, 1);
    m_04 = 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00500320
void Class_00500290::FUN_00500320(Class_00500290 *o)
{
#if VERSION > 8
    FUN_005003b0(o->m_00);
#else
    int id = o->m_00;
    if (m_04)
        FUN_004ca8e0()->V14(m_04, 1);
    m_04 = 0;
    m_00 = id;
    if (id != 0 && id != -1)
        m_04 = FUN_004ca8e0()->V12(0, 0x544c4150, m_00, 0, 0x80000001, 0);
#endif
}
#endif

// FUNCTION 0x00500380
void Class_00500290::FUN_00500380()
{
    if (m_04)
        FUN_004ca8e0()->V14(m_04, 1);
    m_04 = 0;
}

// FUNCTION 0x005003b0
bool Class_00500290::FUN_005003b0(int id)
{
    if (m_04)
        FUN_004ca8e0()->V14(m_04, 1);
    m_04 = 0;
    m_00 = id;
    if (id != 0 && id != -1) {
        m_04 = FUN_004ca8e0()->V12(0, 0x544c4150, m_00, 0, 0x80000001, 0);
        return m_04 != 0;
    }
    return true;
}

// FUNCTION 0x00500420
void Class_00500290::FUN_00500420(Ar_004c0d10 *ar)
{
    if (m_00 != 0) {
        ar->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(ar, 0xb);
        ar->FUN_004c0c20();
        ar->FUN_004c0ba0(m_00);
        ar->FUN_004c0c70();
    }
}

#if VERSION > 8
// FUNCTION v1522 0x006909e0
Class_00500290::Class_00500290(unsigned id)
{
    m_00 = 0;
    m_04 = 0;
    FUN_005003b0(id);
}

// FUNCTION 0x005002f0
Class_00500290::~Class_00500290()
{
    if (m_04)
        FUN_004ca8e0()->V14(m_04, 1);
    m_04 = 0;
}

// FUNCTION 0x00500320
void Class_00500290::FUN_00500320(Class_00500290 *o)
{
#if VERSION > 8
    FUN_005003b0(o->m_00);
#else
    int id = o->m_00;
    if (m_04)
        FUN_004ca8e0()->V14(m_04, 1);
    m_04 = 0;
    m_00 = id;
    if (id != 0 && id != -1)
        m_04 = FUN_004ca8e0()->V12(0, 0x544c4150, m_00, 0, 0x80000001, 0);
#endif
}
#endif
