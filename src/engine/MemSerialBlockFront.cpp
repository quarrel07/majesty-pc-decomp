// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj415 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"

#if VERSION > 8
// Two constants of the 2018 program in front of this file's table; nothing refers to them, and what they count is NOT KNOWN (FITTED: whose they are).
// AT v1522 0x0076252c ?gC_v1522_0076252c@@3HB
// AT v1522 0x00762530 ?gC_v1522_00762530@@3HB
extern const int gC_v1522_0076252c =
#include "v1522_0076252c.h"
;
extern const int gC_v1522_00762530 =
#include "v1522_00762530.h"
;
#endif

// Interface_0057c620: abstract interface the wrapper below forwards to (slots after the destructor are
// named after their offset in the vtable).
class Interface_0057c620 {
public:
    virtual ~Interface_0057c620();
    virtual void V04(int a);
    virtual void V08(int a);
    virtual void V0c(int a);
    virtual void V10(int a);
    virtual void V14(int a);
    virtual void V18(int a);
    virtual void V1c(int a);
    virtual void V20(int a);
    virtual void V24(int a);
    virtual void V28(int a);
    virtual void V2c(int a);
    virtual void V30(int a);
    virtual void V34(int a);
    virtual void V38(int a);
    virtual void V3c(int a);
    virtual void V40(int a);
    virtual void V44(int a);
    virtual void V48(int a);
    virtual void V4c();
    virtual void V50();
    virtual void V54();
    virtual void V58();
    virtual void V5c();
    virtual void V60();
    virtual void V64();
    virtual void V68(int a);
    virtual void V6c();
    virtual void V70(int a, int b);
    virtual void V74(int a, int b);
    virtual void V78(int a);
};

class MemSerialBlock_serialize_Imp : public Interface_0057c620 {
public:
    MemSerialBlock_serialize_Imp();
    char m_pad[VERSION > 8 ? 0x3c : 0x44];
};

class MemSerialBlock_unserialize_Imp : public Interface_0057c620 {
public:
    MemSerialBlock_unserialize_Imp();
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_pad[0x48];
#else
    char m_pad[VERSION > 8 ? 0x4c : 0x68];
#endif
#else
    char m_pad[VERSION > 8 ? 0x4c : 0x68];
#endif
};

class MemSerialBlock {
public:
    MemSerialBlock(int flag);
    MemSerialBlock(char c);
    MemSerialBlock &operator=(const MemSerialBlock &o);
    virtual ~MemSerialBlock();
    void F04(int a);
    void F08(int a);
    void F0c(int a);
    void F10(int a);
    void F14(int a);
    void F18(int a);
    void F1c(int a);
    void F20(int a);
    void F24(int a);
    void F28(int a);
    void F2c(int a);
    void F30(int a);
    void F34(int a);
    void F38(int a);
    void F3c(int a);
    void F40(int a);
    void F44(int a);
    void F48(int a);
    void F4c();
    void F50();
    void F54();
    void F58();
    void F60();
    void F64();
    void F68(int a);
    void F6c();
    void F70(int a, int b);
    void F74(int a, int b);
    void F78(int a);
    Interface_0057c620 *m_04;
};

// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00599670 ??0MemSerialBlock_serialize_Imp@@QAE@XZ
// AT 0x005981b0 ??0MemSerialBlock_unserialize_Imp@@QAE@XZ
// FUNCTION 0x0057c620
MemSerialBlock::MemSerialBlock(int flag)
{
    if (!flag)
        m_04 = new MemSerialBlock_serialize_Imp;
    else
        m_04 = new MemSerialBlock_unserialize_Imp;
}

// FUNCTION 0x0057c6e0
MemSerialBlock::~MemSerialBlock()
{
    delete m_04;
}

// FUNCTION 0x0057c700
MemSerialBlock::MemSerialBlock(char c)
{
}

// FUNCTION 0x0057c710
MemSerialBlock &MemSerialBlock::operator=(const MemSerialBlock &o)
{
    return *this;
}

// FUNCTION 0x0057c720
void MemSerialBlock::F04(int a) { m_04->V04(a); }
// FUNCTION 0x0057c730
void MemSerialBlock::F08(int a) { m_04->V08(a); }
#if VERSION > 8
// FUNCTION v1522 0x00607890
#else
// FUNCTION 0x0057c740
#endif
void MemSerialBlock::F0c(int a) { m_04->V0c(a); }
// FUNCTION 0x0057c750
void MemSerialBlock::F10(int a) { m_04->V10(a); }
// FUNCTION 0x0057c760
void MemSerialBlock::F14(int a) { m_04->V14(a); }
// FUNCTION 0x0057c770
void MemSerialBlock::F18(int a) { m_04->V18(a); }
// FUNCTION 0x0057c780
void MemSerialBlock::F1c(int a) { m_04->V1c(a); }
// FUNCTION 0x0057c790
void MemSerialBlock::F20(int a) { m_04->V20(a); }
// FUNCTION 0x0057c7a0
void MemSerialBlock::F24(int a) { m_04->V24(a); }
// FUNCTION 0x0057c7b0
void MemSerialBlock::F28(int a) { m_04->V28(a); }
// FUNCTION 0x0057c7c0
void MemSerialBlock::F2c(int a) { m_04->V2c(a); }
// FUNCTION 0x0057c7d0
void MemSerialBlock::F30(int a) { m_04->V30(a); }
// FUNCTION 0x0057c7e0
void MemSerialBlock::F34(int a) { m_04->V34(a); }
// FUNCTION 0x0057c7f0
void MemSerialBlock::F38(int a) { m_04->V38(a); }
// FUNCTION 0x0057c800
void MemSerialBlock::F3c(int a) { m_04->V3c(a); }
// FUNCTION 0x0057c810
void MemSerialBlock::F40(int a) { m_04->V40(a); }
// FUNCTION 0x0057c820
void MemSerialBlock::F44(int a) { m_04->V44(a); }
// FUNCTION 0x0057c830
void MemSerialBlock::F48(int a) { m_04->V48(a); }
// FUNCTION 0x0057c840
void MemSerialBlock::F4c() { m_04->V4c(); }
// FUNCTION 0x0057c850
void MemSerialBlock::F50() { m_04->V50(); }
// FUNCTION 0x0057c860
void MemSerialBlock::F54() { m_04->V54(); }
// FUNCTION 0x0057c870
void MemSerialBlock::F58() { m_04->V58(); }
// FUNCTION 0x0057c880
void MemSerialBlock::F60() { m_04->V60(); }
// FUNCTION 0x0057c890
void MemSerialBlock::F64() { m_04->V64(); }
// FUNCTION 0x0057c8a0
void MemSerialBlock::F68(int a) { m_04->V68(a); }
// FUNCTION 0x0057c8b0
void MemSerialBlock::F6c() { m_04->V6c(); }
// FUNCTION 0x0057c8c0
void MemSerialBlock::F70(int a, int b) { m_04->V70(a, b); }
// FUNCTION 0x0057c8e0
void MemSerialBlock::F74(int a, int b) { m_04->V74(a, b); }
// FUNCTION 0x0057c900
void MemSerialBlock::F78(int a) { m_04->V78(a); }
