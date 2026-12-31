// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj107 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0045c730 ??0Base_GuildController@@QAE@HH@Z
// AT 0x0045b8d0 ??1Base_BuildingController@@UAE@XZ
// AT 0x0045d120 ?V1@Base_GuildController@@UAEXXZ
// AT 0x0045d140 ?V2@Base_GuildController@@UAE_NHHPAVRWCString@@@Z
// AT 0x0045d650 ?V3@Base_GuildController@@UAEHH@Z
// AT 0x0045d810 ?V7@Base_GuildController@@UAEXHHHH@Z
// AT 0x00532caa ?replace@RWCString@@QAEAAV1@IIPBDI@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ
#include <iostream>
#include "common/angle.h"
#include <string.h>
#include "cglib/CYString.h"
#include "common/dialogcalls.h"

class RWCString;

// Class_005c7d40: a game setting looked up by name.
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
    ~Class_005c7d40();
    int FUN_005c7d70();
    int m_00;
    int m_04;
};

class Class_00416750 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
#if VERSION >= V1_0_0_26
    virtual void v26_07();
#endif
    virtual int v7(int a);
};

class Class_00415740 {
public:
    CYText FUN_00416790(int id);
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
};

// Rogue Wave's string class; its members are in a DLL.
class RWCString {
public:
    RWCString(const char *s);
    ~RWCString();
    RWCString &replace(unsigned pos, unsigned n, const char *s, unsigned ln);
    unsigned length() const { return ((const unsigned *)data_)[-1]; }
    char *data_;
};

// The dialog object at offset 0x14 of the base class.
class Class_Base_14 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual int v11(int a, int b, int c, int d);
};

class Obj_00477450 {
public:
    int FUN_00541860(int a, int b);
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
    char m_pad2[8];
    int m_6c;
};

class Class_006557f4 {
public:
    void FUN_00479d90(int a, int b, int c);
};


class Class_0043b2a0 {
public:
    void FUN_0043b7c0(int a);
    void FUN_0043b710(int a);
    char m_pad[VERSION > 8 ? 0x58 : 0x40];
    int m_40;
};

class Class_00432ec0;
class Class_00433a20 {
public:
    void FUN_00433a30(int a);
};

class Base_BuildingController;

extern "C" {
int gC_00655524;
extern Class_006557f4 *gG_006557f4;
void __cdecl FUN_00437870(int a);
void __cdecl FUN_00437480(int a, int b);
void __cdecl FUN_00479dc0(CYText s, int a, int b);
#if VERSION >= V1_0_0_26
#if VERSION > 8
#define Message(s) { const CYString &text = s; FUN_00479dc0(text, -1, 1); }          // (the program has no copy)
#else
inline void Message(const CYString &s) { FUN_00479dc0(s, -1, 1); }
#endif
#endif
int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
extern Class_00432ec0 *g_00655c98;
Class_00433a20 *__fastcall FUN_00432ec0(Class_00432ec0 *p);
int __fastcall FUN_00433a20(Class_00433a20 *p);
Class_00415740 *__cdecl FUN_00415740(void);
Class_0043b2a0 *__cdecl FUN_0043b2a0(void);
Class_00416750 *__fastcall FUN_00416750(Class_00415740 *p);
Obj_00477450 *__fastcall FUN_00477450(Base_BuildingController *p);
int __fastcall FUN_0043b700(Class_0043b2a0 *p);
void __cdecl FUN_0056f450(int a, int b, int c, int d);
}

class DialogController {
public:
    virtual ~DialogController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int, int, int, int);
    virtual void V7(int a, int b, int c, int d);
};

class StatsWindowController : public DialogController {
public:
    virtual ~StatsWindowController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int, int, int, int);
    virtual void V7(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void Slot8();
};

class Base_BuildingController : public StatsWindowController {
public:
    Base_BuildingController(int a, int b);
    virtual ~Base_BuildingController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    
    
    
    virtual void V7(int a, int b, int c, int d);
    
    virtual void V9();
    virtual void V10();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
#if VERSION > 8
    char m_v1522_14[0x10];
#endif
    Class_Base_14 *m_14;
    int m_18;
};

class Base_GuildController : public Base_BuildingController {
public:
    Base_GuildController(int a, int b);
    virtual ~Base_GuildController() {}
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
    virtual void V11();
    virtual int V12(int);
    virtual bool V13(CYTextPtr *out);
    virtual void V14();
};

class RangersGuild_Controller : public Base_GuildController {
public:
    RangersGuild_Controller(int a, int b);
    virtual ~RangersGuild_Controller();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
    virtual bool V13(CYTextPtr *out);
    void FUN_00469800();
};

#if VERSION > 8
static void FUN_v1522_004a6870(int kind);
#endif

// FUNCTION 0x00469720
RangersGuild_Controller::RangersGuild_Controller(int a, int b) : Base_GuildController(a, b)
{
}

#if VERSION > 8
#else
#if VERSION > 8
// Lets go of what the cursor holds for the guild (the destructor has it in line).
// FUNCTION v1522 0x004a6870
void FUN_v1522_004a6870(int kind)
{
    Class_0043b2a0 *p = FUN_0043b2a0();
    int q = FUN_0043b700(p);
    if (p->m_40 != 0 && q != 0) {
        Class_00415740 *inst = FUN_00415740();
        FUN_0056f450(inst->m_24, 0x505041, q, 0);
    }
    p->FUN_0043b7c0(kind);
}
#endif

#endif
// FUNCTION 0x00469760
RangersGuild_Controller::~RangersGuild_Controller()
{
#if VERSION > 8
    FUN_v1522_004a6870(m_18);
#else
    int m18 = m_18;
    Class_0043b2a0 *p = FUN_0043b2a0();
    int q = FUN_0043b700(p);
    if (p->m_40 != 0 && q != 0) {
        Class_00415740 *inst = FUN_00415740();
        FUN_0056f450(inst->m_24, 0x505041, q, 0);
    }
    p->FUN_0043b7c0(m18);
#endif
}

// FUNCTION 0x00469800
void RangersGuild_Controller::FUN_00469800()
{
#if VERSION > 8
    if (0) FUN_v1522_004a6870(0);        // FITTED: no code; the function waits for one further down, and so stands where the program has it
#endif
#if VERSION < V1_0_0_26
    char buf[32];
#endif
    Class_00415740 *inst = FUN_00415740();
    int count = FUN_00416750(inst)->v7(0x505041);
#if VERSION >= V1_0_0_26
    if (gC_00655524 > count)
        g_v26_0067ede8 = "\001FF0000";
    else
        g_v26_0067ede8.clear();
    FUN_v26_004d3b50(&g_v26_0067ede8, "%d", gC_00655524);
    m_14->SetString(0x1185, g_v26_0067ede8);
#else
    char *p = buf;
    if (gC_00655524 > count) {
        FUN_005e87cd(buf, "\001FF0000");
        p = buf + strlen(buf);
    }
    FUN_005e87cd(p, "%d", gC_00655524);
    m_14->v11(0x1185, 0xf, 0, (int)buf);
#endif
    if (FUN_00477450(this)->FUN_00541860(0xd425041, 0))
        m_14->v11(0x1f49, 10, 1, 0);
    else
        m_14->v11(0x1f49, 10, 0, 0);
}

// FUNCTION 0x004698d0
void RangersGuild_Controller::V1()
{
    FUN_00469800();
    Base_GuildController::V1();
}

// FUNCTION 0x004698f0
bool RangersGuild_Controller::V2(int a, int b, CYString *c)
{
    bool ok = Base_GuildController::V2(a, b, c);
    if (ok && a == 0x1f49) {
#if VERSION >= V1_0_0_26
        FUN_v26_004d3b70(c, &FUN_00415740()->FUN_00416790(0x1c), gC_00655524);
#else
        char buf[32];
        FUN_005e87cd(buf, FUN_00415740()->FUN_00416790(0x1c), gC_00655524);
        c->replace(c->length(), 0, buf, strlen(buf));
#endif
    }
    return ok;
}

// FUNCTION 0x00469970
int RangersGuild_Controller::V3(int a)
{
#if VERSION > 8
    if (0) FUN_v1522_004a6870(0);        // FITTED: no code; the function waits for one further down, and so stands where the program has it
#endif
    int ret = 0;
    Class_00433a20 *camp = FUN_00432ec0(g_00655c98);
    Class_0043b2a0 *p = FUN_0043b2a0();
    Class_00415740 *inst = FUN_00415740();
    int count = FUN_00416750(inst)->v7(0x505041);
    Obj_00477450 *q = FUN_00477450(this);
    int r = q->FUN_00541860(0x555041, 0);
    if (a != 0x1f49) {
        ret = Base_GuildController::V3(a);
    } else {
        bool isMove = FUN_00433a20(camp) == 0x65766f4d;
        if (r >= 0 && (isMove || count >= gC_00655524)) {
            if (!isMove) {
                FUN_0056f450(inst->m_24, 0x505041, gC_00655524, 1);
                camp->FUN_00433a30(0x65766f4d);
                p->FUN_0043b710(gC_00655524);
                V11();
            }
            FUN_00437870(m_18);
            FUN_00437480(m_18, q->m_6c);
            p->m_40 = q->m_60;
        } else {
            gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
#if VERSION > 8
            if (r >= 0)
#if VERSION >= V1_0_0_26
                Message(inst->FUN_00416790(0x26))
#else
                FUN_00479dc0(inst->FUN_00416790(0x26), -1, 1);
#endif
            else
#if VERSION >= V1_0_0_26
                Message(inst->FUN_00416790(0x27))
#else
                FUN_00479dc0(inst->FUN_00416790(0x27), -1, 1);
#endif
#else
            if (r >= 0)
#if VERSION >= V1_0_0_26
                Message(inst->FUN_00416790(0x26));
#else
                FUN_00479dc0(inst->FUN_00416790(0x26), -1, 1);
#endif
            else
#if VERSION >= V1_0_0_26
                Message(inst->FUN_00416790(0x27));
#else
                FUN_00479dc0(inst->FUN_00416790(0x27), -1, 1);
#endif
#endif
        }
    }
    return ret;
}

// FUNCTION 0x00469ac0
bool RangersGuild_Controller::V13(CYTextPtr *out)
{
    bool result = false;
    if (g_00655c98 != 0) {
        Class_00433a20 *o = FUN_00432ec0(g_00655c98);
        if (o != 0 && FUN_00433a20(o) == 0x65766f4d) {
            *out = TextPtr(FUN_00415740()->FUN_00416790(TEXT_ID(0x116)));
            result = true;
        }
    }
    return result;
}

// FUNCTION 0x00469b10
void RangersGuild_Controller::V7(int a, int b, int c, int d)
{
    switch (c) {
    case 0x505041:
    case 0xd425041:
        FUN_00469800();
        break;
    case 0xc435358:
        FUN_00469800();
        V11();
        break;
    }
    Base_GuildController::V7(a, b, c, d);
}

// FUNCTION 0x00469b70
void FUN_00469b70()
{
    Class_005c7d40 cost("#MoveCampCost");
    gC_00655524 = cost.FUN_005c7d70();
}

#if VERSION > 8
// Lets go of what the cursor holds for the guild (the destructor has it in line).
// FUNCTION v1522 0x004a6870
static void FUN_v1522_004a6870(int kind)        // (static, as 0049a460 is in src/game/ui/BuildingListController.cpp: only so p and q get the registers they have)
{
    Class_0043b2a0 *p = FUN_0043b2a0();
    int q = FUN_0043b700(p);
    if (p->m_40 != 0 && q != 0) {
        Class_00415740 *inst = FUN_00415740();
        FUN_0056f450(inst->m_24, 0x505041, q, 0);
    }
    p->FUN_0043b7c0(kind);
}
#endif
