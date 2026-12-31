// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj350 of the link (config/1.0.0.4/sources.tsv): a manager that owns three parts (vtable 0x61c134).
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0061c134 ??_7GE_RuntimeData@@6B@
// AT 0x00586ad0 ??0Class_00586ad0@@QAE@XZ
// AT 0x005663d0 ??0GameViewMasterList@@QAE@XZ
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

// A part with a virtual destructor (and the hook V28 the manager calls on its owner part).
class Part_0053a080 {
public:
    virtual ~Part_0053a080();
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
};

// The third part (GameView.cpp; 0x14 bytes).
class GameViewMasterList {
public:
    GameViewMasterList();
    virtual ~GameViewMasterList();
#if VERSION > 8
    char m_04[0x20];
#else
    char m_04[0x10];
#endif
};

// A pair of numbers with its own constructor and reset (another object file).
class Class_00586ad0 {
public:
    Class_00586ad0();
    void FUN_00586b00();
    int m_00;
    int m_04;
};

class GE_RuntimeData {
public:
    GE_RuntimeData();
    virtual ~GE_RuntimeData();
    virtual void SetOwner(Part_0053a080 *p);
    void FUN_0053a0e0(Part_0053a080 *p);
    void FUN_0053a0f0(Part_0053a080 *p);
    Part_0053a080 *m_04;
    Class_00586ad0 m_08;
    Part_0053a080 *m_10;
    Class_00586ad0 m_14;
    GameViewMasterList *m_1c;
};

GE_RuntimeData *gE_006fa87c;

// FUNCTION 0x00539fc0
GE_RuntimeData::GE_RuntimeData()
{
    m_04 = 0;
    m_10 = 0;
    m_1c = new GameViewMasterList;
    m_08.FUN_00586b00();
    m_14.FUN_00586b00();
}

// FUNCTION 0x0053a080
GE_RuntimeData::~GE_RuntimeData()
{
    if (m_10 != 0 && m_10 == m_04) {
        delete m_10;
        m_10 = 0;
    } else {
        if (m_10 != 0) {
            delete m_10;
            m_10 = 0;
        }
        if (m_04 != 0) {
            delete m_04;
            m_04 = 0;
        }
    }
    if (m_1c != 0)
        delete m_1c;
    m_1c = 0;
}

// FUNCTION 0x0053a0e0
void GE_RuntimeData::FUN_0053a0e0(Part_0053a080 *p)
{
    m_04 = p;
}

// FUNCTION 0x0053a0f0
void GE_RuntimeData::FUN_0053a0f0(Part_0053a080 *p)
{
    m_04 = p;
}

// FUNCTION 0x0053a100
void GE_RuntimeData::SetOwner(Part_0053a080 *p)
{
    m_10 = p;
#if VERSION < V1_0_0_26
    p->V28();
#endif
}

// FUNCTION 0x0053a120
GE_RuntimeData *FUN_0053a120()
{
    if (gE_006fa87c == 0)
        gE_006fa87c = new GE_RuntimeData;
    return gE_006fa87c;
}

// FUNCTION 0x0053a1e0
void FUN_0053a1e0()
{
    if (gE_006fa87c != 0)
        delete gE_006fa87c;
    gE_006fa87c = 0;
}

// FUNCTION 0x0053a200
void FUN_0053a200(GE_RuntimeData *p)
{
    if (gE_006fa87c != 0) {
        delete gE_006fa87c;
        gE_006fa87c = p;
        return;
    }
    gE_006fa87c = p;
}
