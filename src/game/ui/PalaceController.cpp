// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj105 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0045b770 ??0Base_BuildingController@@QAE@HH@Z
// AT 0x0045b8d0 ??1Base_BuildingController@@UAE@XZ
// AT 0x0045bf30 ?V1@Base_BuildingController@@UAEXXZ
// AT 0x0045c3d0 ?V3@Base_BuildingController@@UAEHH@Z
// AT 0x004726b0 ?V6@Base_BuildingController@@UAEXHHHH@Z
// AT 0x0045c530 ?V7@Base_BuildingController@@UAEXHHHH@Z
// AT 0x00415740 _FUN_00415740
// AT 0x004354b0 ??Mstd@@YA_NABU?$pair@KH@0@0@Z
// AT 0x00435450 ?_Dec@const_iterator@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@QAEXXZ
// AT 0x00435190 ?_Insert@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@IAE?AViterator@12@PAU_Node@12@0ABU?$pair@KH@2@@Z
// AT 0x00654ba0 ?_Nil@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1PAU_Node@12@A
// AT 0x00654ba4 ?_Nilrefs@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1IA
#include <iostream>
#include "common/angle.h"
#include <set>
#include <utility>
#include "cglib/CYString.h"
#include "common/scriptcall.h"
#include "common/dialogcalls.h"
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x005e878c _atexit
// AT 0x006554f0 _?gJWY_006554f0@?1??FUNB_00469320@PalaceController@@QAEXXZ@4VClass_005c7a30@@A
// AT 0x0065551e _?$S3@?1??FUNB_00469320@PalaceController@@QAEXXZ@4EA

class RWCString {
public:
    RWCString(const char *s);
    ~RWCString();
    char *data_;
};

class Class_00415740 {
public:
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    unsigned long m_24;
    void FUN_00416620(int id, int g, int a, int b);
};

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
    int m_70;
};
int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);

class Class_00540ce0 {
public:
    Obj_00477450 *FUN_00540ce0(int id);
};

class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7c90();
    void FUN_005c7ab0(Obj_00477450 *u);
    void FUN_005c7ad0(int v);
    void FUN_005c7ce0();
    int FUN_005c7ca0();
    int m_00[VERSION > 8 ? 15 : 11];
};

class Base_BuildingController;
extern "C" {
Class_00415740 *__cdecl FUN_00415740(void);
Obj_00477450 *__fastcall FUN_00477450(Base_BuildingController *p);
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
#if VERSION > 8
    std::set<std::pair<unsigned long, int> > m_04;
    void AddKey(std::pair<unsigned long, int> key) { m_04.insert(key); }
    // (one accessor for all the pages: the program has not enough copies for one of each class)
    class Class_Window *Window() { return *(class Class_Window **)(&m_04 + 1); }
#endif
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
#if VERSION <= 8
    std::set<std::pair<unsigned long, int> > m_04;
    bool AddKey(std::pair<unsigned long, int> key) { return m_04.insert(key).second; }
#endif
    Class_Base_14 *Dialog() { return m_14; }
    Class_Base_14 *m_14;
    Class_00540ce0 *m_18;
    void FUN_0045ba00();
};

class PalaceController : public Base_BuildingController {
public:
    PalaceController(int a, int b);
    virtual ~PalaceController() {}
    virtual void V1();
    virtual int V3(int a);
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
    void FUNB_00469320();
};


#if VERSION > 8
// FUNCTION 0x004694f0
int PalaceController::V3(int a)
{
    switch (a) {
    case 7:
#if VERSION > 7
        return Open_v1512_0047c5c0(0x30345041, 0);
#else
        FUN_00415740()->FUN_00416620(0x30345041, (int)FUN_00477450(this), 0, 0);
        return 1;
#endif
    case 9:
    case 10:
    case 11:
#if VERSION > 7
        return Open_v1512_0047c5c0(0x32635041, 0);
#else
        FUN_00415740()->FUN_00416620(0x32635041, (int)FUN_00477450(this), 0, 0);
        return 1;
#endif
    case 0x1389:
#if VERSION > 7
        return Open_v1512_0047c5c0(0x31345041, 0);
#else
        FUN_00415740()->FUN_00416620(0x31345041, (int)FUN_00477450(this), 0, 0);
        return 1;
#endif
    case 0x138a:
#if VERSION > 7
        return Open_v1512_0047c5c0(0x33305041, 0);
#else
        FUN_00415740()->FUN_00416620(0x33305041, (int)FUN_00477450(this), 0, 0);
        return 1;
#endif
    case 0x138b:
#if VERSION > 7
        return Open_v1512_0047c5c0(0x35385041, 0);
#else
        FUN_00415740()->FUN_00416620(0x35385041, (int)FUN_00477450(this), 0, 0);
        return 1;
#endif
    }
    return Base_BuildingController::V3(a);
}
#endif
// FUNCTION 0x004691e0
PalaceController::PalaceController(int a, int b) : Base_BuildingController(a, b)
{
    unsigned long key = FUN_00415740()->m_24;
#if VERSION > 8
    AddKey(std::pair<unsigned long, int>(key, 0));
#else
    AddKey(std::make_pair(key, 0));
#endif
}

// FUNCTION 0x00469320
void PalaceController::FUNB_00469320()
{
    Obj_00477450 *u = FUN_00477450(this);
    SCRIPT_CALL Class_005c7a30 gJWY_006554f0("GetSupportedHenchmen");
#if VERSION < V1_0_0_26
    char buf[20];
#endif
    gJWY_006554f0.FUN_005c7c90();
    gJWY_006554f0.FUN_005c7ab0(u);
    gJWY_006554f0.FUN_005c7ad0(0);
    gJWY_006554f0.FUN_005c7ce0();
#if VERSION >= V1_0_0_26
#if VERSION > 8
    ((Class_Base_14 *)Window())->SetNumber(0xe, gJWY_006554f0.FUN_005c7ca0(), 0);
#else
    Dialog()->SetNumber(0xe, gJWY_006554f0.FUN_005c7ca0(), 0);
#endif
#else
    FUN_005e87cd(buf, "%d", gJWY_006554f0.FUN_005c7ca0());
    m_14->v11(0xe, 0xf, 0, (int)buf);
#endif
    gJWY_006554f0.FUN_005c7c90();
    gJWY_006554f0.FUN_005c7ab0(u);
    gJWY_006554f0.FUN_005c7ad0(1);
    gJWY_006554f0.FUN_005c7ce0();
#if VERSION >= V1_0_0_26
#if VERSION > 8
    ((Class_Base_14 *)Window())->SetNumber(0xd, gJWY_006554f0.FUN_005c7ca0(), 0);
#else
    Dialog()->SetNumber(0xd, gJWY_006554f0.FUN_005c7ca0(), 0);
#endif
#else
    FUN_005e87cd(buf, "%d", gJWY_006554f0.FUN_005c7ca0());
    m_14->v11(0xd, 0xf, 0, (int)buf);
#endif
    gJWY_006554f0.FUN_005c7c90();
    gJWY_006554f0.FUN_005c7ab0(u);
    gJWY_006554f0.FUN_005c7ad0(2);
    gJWY_006554f0.FUN_005c7ce0();
#if VERSION >= V1_0_0_26
#if VERSION > 8
    ((Class_Base_14 *)Window())->SetNumber(0xc, gJWY_006554f0.FUN_005c7ca0(), 0);
#else
    Dialog()->SetNumber(0xc, gJWY_006554f0.FUN_005c7ca0(), 0);
#endif
#else
    FUN_005e87cd(buf, "%d", gJWY_006554f0.FUN_005c7ca0());
    m_14->v11(0xc, 0xf, 0, (int)buf);
#endif
}

// FUNCTION 0x004694d0
void PalaceController::V1()
{
    FUNB_00469320();
    Base_BuildingController::V1();
}

#if VERSION <= 8
// FUNCTION 0x004694f0
int PalaceController::V3(int a)
{
    switch (a) {
    case 7:
#if VERSION > 7
        return Open_v1512_0047c5c0(0x30345041, 0);
#else
        FUN_00415740()->FUN_00416620(0x30345041, (int)FUN_00477450(this), 0, 0);
        return 1;
#endif
    case 9:
    case 10:
    case 11:
#if VERSION > 7
        return Open_v1512_0047c5c0(0x32635041, 0);
#else
        FUN_00415740()->FUN_00416620(0x32635041, (int)FUN_00477450(this), 0, 0);
        return 1;
#endif
    case 0x1389:
#if VERSION > 7
        return Open_v1512_0047c5c0(0x31345041, 0);
#else
        FUN_00415740()->FUN_00416620(0x31345041, (int)FUN_00477450(this), 0, 0);
        return 1;
#endif
    case 0x138a:
#if VERSION > 7
        return Open_v1512_0047c5c0(0x33305041, 0);
#else
        FUN_00415740()->FUN_00416620(0x33305041, (int)FUN_00477450(this), 0, 0);
        return 1;
#endif
    case 0x138b:
#if VERSION > 7
        return Open_v1512_0047c5c0(0x35385041, 0);
#else
        FUN_00415740()->FUN_00416620(0x35385041, (int)FUN_00477450(this), 0, 0);
        return 1;
#endif
    }
    return Base_BuildingController::V3(a);
}
#endif

// FUNCTION 0x004695e0
void PalaceController::V6(int a, int b, int c, int d)
{
    if (b == 1 && c == 0x3435358) {
        Obj_00477450 *u = m_18->FUN_00540ce0(a);
        if (u) {
            if (u->m_70 == FUN_00477450(this)->m_70) {
                FUN_0045ba00();
                return;
            }
        }
    }
    Base_BuildingController::V6(a, b, c, d);
}

// FUNCTION 0x00469650
void PalaceController::V7(int a, int b, int c, int d)
{
    switch (c) {
    case 0x2425041:
        FUNB_00469320();
        break;
    case 0xb435358:
        FUN_0045ba00();
        break;
    }
    Base_BuildingController::V7(a, b, c, d);
}
