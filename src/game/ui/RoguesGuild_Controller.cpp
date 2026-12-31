// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj113 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0045c730 ??0Base_GuildController@@QAE@HH@Z
// AT 0x0045b8d0 ??1Base_BuildingController@@UAE@XZ
// AT 0x0045d120 ?V1@Base_GuildController@@UAEXXZ
// AT 0x0045d140 ?V2@Base_GuildController@@UAE_NHHPAVRWCString@@@Z
// AT 0x0045d650 ?V3@Base_GuildController@@UAEHH@Z
// AT 0x004726b0 ?V6@Base_GuildController@@UAEXHHHH@Z
// AT 0x00532caa ?replace@RWCString@@QAEAAV1@IIPBDI@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x005e878c _atexit
// AT 0x006555e8 _?$S5@?4??FUNB_0046db10@RoguesGuild_Controller@@QAEHXZ@4EA
// AT 0x00655650 _?profile@?4??FUNB_0046db10@RoguesGuild_Controller@@QAEHXZ@4VClass_005c7a30@@A
// AT 0x0065561c _?$S7@?4??FUNQ_0046dc40@RoguesGuild_Controller@@QAEHXZ@4EA
// AT 0x00655620 _?gAFV_00655620@?4??FUNQ_0046dc40@RoguesGuild_Controller@@QAEHXZ@4VClass_005c7a30@@A
// AT 0x0065561f _?$S9@?4??FUN_0046e050@@YAXPAVObj_00477450@@@Z@4EA
// AT 0x006555f0 _?gBVZ_006555f0@?4??FUN_0046e050@@YAXPAVObj_00477450@@@Z@4VClass_005c7a30@@A
#include <iostream>
#include "common/angle.h"
#include <string.h>
#include <utility>
#include <map>
#include <set>
#include "cglib/CYString.h"
#include "common/scriptcall.h"
#include "common/dialogcalls.h"

#if VERSION > 8
#define Pair_00485af0 Point2        // (the copy constructor the program has is the one of this type)
#endif
struct Pair_00485af0 {
    Pair_00485af0() {}
    Pair_00485af0(const Pair_00485af0 &o) { x = o.x; y = o.y; }
    int x, y;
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
    virtual int v7(int a);
};

class Class_00415740 {
public:
    CYText FUN_00416790(int id);
    void FUN_00416620(int a, int b, int c, int d);
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
};

// Rogue Wave's string class; its members are in a DLL.
class RWCString {
public:
    RWCString(const char *s);
    ~RWCString();
    RWCString &operator=(const char *s);
    RWCString &replace(unsigned pos, unsigned n, const char *s, unsigned ln);
    unsigned length() const { return ((const unsigned *)data_)[-1]; }
    char *data_;
};

class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7c90();
    void FUN_005c7ab0(class Obj_00477450 *unit);
    void FUN_005c7ce0();
    int FUN_005c7ca0();
#if VERSION >= V1_0_0_26
    int m_00[VERSION > 8 ? 15 : 11];
#else
    int m_00[VERSION > 8 ? 15 : 11];
#endif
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

// The object that FUN_004d4370 returns; slot 4 takes nothing.
class Class_004d4370 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

// The object behind gF_006fa8bc; slot 4 takes four values.
class Class_006fa8bc {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(int a, int b, int c, int d);
};

#if VERSION > 8
class Props_004c10d0 : public std::map<unsigned long, unsigned long> {
public:
    unsigned long Value(unsigned long code) const;      // the value under a code, 0 without one
};
#endif
// The guild's own object: its map of stamps at +4.
class Obj_00477450 {
public:
    int FUN_00541860(int a, int b);
    Pair_00485af0 FUN_0054bf40();
    int m_00;
#if VERSION > 8
    Props_004c10d0 m_04;
#else
    std::map<unsigned long, unsigned long> m_04;
#endif
    char m_pad[0x60 - 4 - sizeof(std::map<unsigned long, unsigned long>)];
#if VERSION > 8
    char m_v1522_132[0x10];
#endif
    int m_60;
};

class Class_006557f4 {
public:
    void FUN_00479d90(int a, int b, int c);
#if VERSION >= V1_0_0_26
    void FUN_00479d70(const CYString &s);
#else
    void FUN_00479d70(const char *s);
#endif
};

class Base_GuildController;

extern "C" {
extern Class_006557f4 *gG_006557f4;
extern Class_006fa8bc *gF_006fa8bc;
int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
Class_00415740 *__cdecl FUN_00415740(void);
Class_004d4370 *__cdecl FUN_004d4370(void);
Obj_00477450 *__fastcall FUN_00477450(Base_GuildController *p);
void __cdecl FUN_00485af0(int a, int b, Pair_00485af0 c);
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
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
};

class StatsWindowController : public DialogController {
public:
    virtual ~StatsWindowController();
#if VERSION > 7
    int Open_v1512_0047c5c0(int id, void *g);
#endif
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void V6(int a, int b, int c, int d);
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
    
    
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
    
    virtual void V9();
    virtual void V10();
    std::set<std::pair<unsigned long, int> > m_04;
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
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
    virtual void V11();
    virtual int V12(int);
    virtual bool V13(const CYString **out);
    virtual void V14();
};

class RoguesGuild_Controller : public Base_GuildController {
public:
    RoguesGuild_Controller(int a, int b);
#if VERSION > 8
    virtual ~RoguesGuild_Controller() {}         // in the class: its copy and the deleting destructor follow the constructor
#endif
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V6(int a, int b, int c, int d);
    int FUNB_0046db10();
    int FUNQ_0046dc40();
    void FUN_0046dd70();
};

// FUNCTION 0x0046dac0
RoguesGuild_Controller::RoguesGuild_Controller(int a, int b) : Base_GuildController(a, b)
{
}
#if VERSION > 8
// INLINE v1522 0x004aaff0 ??1RoguesGuild_Controller@@UAE@XZ
#endif

// FUNCTION 0x0046db10
int RoguesGuild_Controller::FUNB_0046db10()
{
    int result = 0;
    Obj_00477450 *u = FUN_00477450(this);
#if VERSION > 8
    if (u->m_04.Value(0x4541) != 0) {
#else
    std::map<unsigned long, unsigned long> &m = u->m_04;
    std::map<unsigned long, unsigned long>::iterator it = m.find(0x4541);
    if (it != m.end() && (*it).second != 0) {
#endif
        SCRIPT_CALL Class_005c7a30 profile("ShowExtortionTotal");
        profile.FUN_005c7c90();
        profile.FUN_005c7ab0(u);
        profile.FUN_005c7ce0();
        result = profile.FUN_005c7ca0();
    }
    return result;
}

// FUNCTION 0x0046dc40
int RoguesGuild_Controller::FUNQ_0046dc40()
{
    int result = 0;
    Obj_00477450 *u = FUN_00477450(this);
#if VERSION > 8
    if (u->m_04.Value(0x4541) != 0) {
#else
    std::map<unsigned long, unsigned long> &m = u->m_04;
    std::map<unsigned long, unsigned long>::iterator it = m.find(0x4541);
    if (it != m.end() && (*it).second != 0) {
#endif
        SCRIPT_CALL Class_005c7a30 gAFV_00655620("ShowExtortionCut");
        gAFV_00655620.FUN_005c7c90();
        gAFV_00655620.FUN_005c7ab0(u);
        gAFV_00655620.FUN_005c7ce0();
        result = gAFV_00655620.FUN_005c7ca0();
    }
    return result;
}

// FUNCTION 0x0046dd70
void RoguesGuild_Controller::FUN_0046dd70()
{
#if VERSION < V1_0_0_26
    char buf[256];
#endif
    FUN_004d4370()->v4();
    FUN_00477450(this);
    int total = FUNB_0046db10();
    int cut = FUNQ_0046dc40();
#if VERSION >= V1_0_0_26
    FUN_v26_004d3ae0(&g_v26_0067ede8, &FUN_00415740()->FUN_00416790(TEXT_ID(0xc0)), total - cut);
    m_14->SetString(0x1f49, g_v26_0067ede8);
#else
    FUN_005e87cd(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xc0)), total - cut);
    m_14->v11(0x1f49, 0xf, 0, (int)buf);
#endif
    m_14->v11(0x1f49, 10, total < 1, 0);
}

// FUNCTION 0x0046de00
void RoguesGuild_Controller::V1()
{
    FUN_0046dd70();
    Base_GuildController::V1();
}

// FUNCTION 0x0046dea0
int RoguesGuild_Controller::V3(int a)
{
    int result = 0;
    switch (a) {
    case 0x1f44:
#if VERSION > 7
        result = Open_v1512_0047c5c0(0x38315041, 0);
#else
        FUN_00415740()->FUN_00416620(0x38315041, (int)FUN_00477450(this), 0, 0);
        result = 1;
#endif
        break;
    case 0x1f49:
        gF_006fa8bc->v4(0x31304e45, 0x30454245, 0, 0);
        if (FUNB_0046db10() > 0) {
            int total = FUNB_0046db10();
            int cut = FUNQ_0046dc40();
#if VERSION >= V1_0_0_26
            FUN_v26_004d3ae0(&g_v26_0067ede8, &FUN_00415740()->FUN_00416790(TEXT_ID(0xc1)), total - cut, cut);
            gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
            gG_006557f4->FUN_00479d70(g_v26_0067ede8);
#else
            char msg[80];
            FUN_005e87cd(msg, FUN_00415740()->FUN_00416790(TEXT_ID(0xc1)), total - cut, cut);
            gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
            gG_006557f4->FUN_00479d70(msg);
#endif
            Obj_00477450 *q = FUN_00477450(this);
            Pair_00485af0 p = q->FUN_0054bf40();
            FUN_00485af0(2, q->m_60, p);
            FUN_0046dd70();
        }
        break;
    default:
        result = Base_GuildController::V3(a);
    }
    return result;
}

// FUNCTION 0x0046e050
void FUN_0046e050(Obj_00477450 *u)
{
#if VERSION > 8
    unsigned long p = u->m_04.Value(0x4541);
#else
    std::map<unsigned long, unsigned long> &m = u->m_04;
    std::map<unsigned long, unsigned long>::iterator it = m.find(0x4541);
    unsigned long p = (it == m.end()) ? 0 : (*it).second;
#endif
    if (p) {
        SCRIPT_CALL Class_005c7a30 gBVZ_006555f0("DoExtortion");
        gBVZ_006555f0.FUN_005c7c90();
        gBVZ_006555f0.FUN_005c7ab0(u);
        gBVZ_006555f0.FUN_005c7ce0();
    }
}

// FUNCTION 0x0046e150
void RoguesGuild_Controller::V6(int a, int b, int c, int d)
{
#if VERSION > 8
    for (std::set<std::pair<unsigned long, int> >::iterator it = m_04.begin(); it != m_04.end(); ++(std::set<std::pair<unsigned long, int> >::const_iterator &)it) {     // (the program has const_iterator's copy)
#else
    for (std::set<std::pair<unsigned long, int> >::iterator it = m_04.begin(); it != m_04.end(); ++it) {
#endif
#if VERSION > 8
        if ((*(std::set<std::pair<unsigned long, int> >::const_iterator &)it).second == 1 && c == 0x2555041) {     // (FITTED: the same for its *)
#else
        if ((*it).second == 1 && c == 0x2555041) {
#endif
            FUN_0046dd70();
            break;
        }
    }
    Base_GuildController::V6(a, b, c, d);
}

// FUNCTION 0x0046e260
bool RoguesGuild_Controller::V2(int a, int b, CYString *c)
{
#if VERSION < V1_0_0_26
    Class_00415740 *inst = FUN_00415740();
#endif
    if (a != 0x1f49)
        return Base_GuildController::V2(a, b, c);
    int total = FUNB_0046db10();
    int cut = FUNQ_0046dc40();
#if VERSION < V1_0_0_26
    char buf[300];
#endif
#if VERSION >= V1_0_0_26
    FUN_v26_004d3ae0(c, &FUN_00415740()->FUN_00416790(TEXT_ID(0x146)), total - cut, cut);
#else
    FUN_005e87cd(buf, inst->FUN_00416790(TEXT_ID(0x146)), total - cut, cut);
    *c = buf;
#endif
    return true;
}
