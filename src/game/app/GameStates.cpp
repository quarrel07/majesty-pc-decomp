// CL_FLAGS: /O2 /GX /GR /Ob2
// Object obj016 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0047f380 ??0Class_0047f380@@QAE@XZ
// AT 0x0047f490 ??1Class_0047f380@@QAE@XZ
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532caa ?replace@RWCString@@QAEAAV1@IIPBDI@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00539fc0 ??0GE_RuntimeData@@QAE@XZ
// AT 0x004a77c0 ??1GSRuntimeData@@UAE@XZ
#if VERSION > 8
#include <algorithm>          // (in front of "CYString.h": CYString::append, 004243c0, stands among the list's functions)
#include "cglib/CYString.h"
#if BUILD_OF_9 == 1
#include <tchar.h>                     // (these three in front: the number of inline functions ahead of it gives First its place, 004242a0; FITTED)
#include "common/point3.h"
#include <sys/stat.h>
#include "game/app/GameStates_first.h"
#endif
#endif
#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"

// Library code (not in this object): the runtime's atexit-style registration and static-object helpers.

#include "rw/cstring.h"
#include "rw/compiler.h"
#undef RW_ALLOC_TYPE
#define RW_ALLOC_TYPE(T, A, oA, N, H) oA.allocate(1, H)
#if VERSION > 8
#if BUILD_OF_9 == 1
#include <windows.h>
#endif
#endif
#include "rw/tvslist.h"
#include <memory>
#if VERSION > 8
#include "game/app/gamestate_v1522.h"
#include <string.h>               // (the precompiled part reaches to here)
#endif

// Only what is written inline is expanded in this file.

// The object the singleton owns through an auto_ptr (only its address-named members are used here).
class Class_0047f380 {
public:
    Class_0047f380();
    ~Class_0047f380();
    void Fn_0047f500(int a);
    void Fn_0047f7a0();
#if VERSION > 8
    // AT v1522 0x004558d0 ?FUN_v1522_004558d0@Class_0047f380@@QAEXXZ
    void FUN_v1522_004558d0();
#endif
    void Fn_0047fc70(int a);
#if VERSION > 7
    void FUN_v1512_00491000();
#endif
    int m_00, m_04, m_08;
};

// Objects held in the list (virtual functions only as far as they are called here).
class Window_00416300 {
public:
    virtual ~Window_00416300();
    virtual void v1(); virtual bool v2(int a, int b, int c); virtual int v3(int a); virtual void v4(); virtual void v5();
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void v6(int a, int b, int c, int d);
};

class Window2_00416620 {
public:
    virtual ~Window2_00416620();
    virtual void v1(int a, int b, int c, int d);
};

// What the list of windows holds.
#if VERSION <= 8
struct Value_00416840 {
    int m_00;
    Window_00416300 *m_04;
};
#endif

#if VERSION <= 8
typedef RWTValSlist<Value_00416840> List_00416820;
#endif

// Singletons and other objects reached through globals (virtual functions as far as called here).
class Mgr_0047d5d0 {
public:
    virtual Window_00416300 *v0(int a, int b);
    virtual void v1(int key);
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool v7(int key);
};

class Mgr_00485fd0 {
public:
    virtual void v0(); virtual void v1(); 
#if VERSION >= V1_0_0_26
    virtual void v26_02();
#endif
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
#if VERSION >= V1_0_0_26 && VERSION < 9
    virtual void v26_06();
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual void v26_06();
#endif
#endif
    virtual void v6(Window_00416300 *w);
#if VERSION > 8
    bool FUN_v1522_004d8030(int frame);     // compares the frame with the other players'
#endif
};

struct Game_004a42a0 {
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_00[0x70];
#else
    char m_00[0x68];
#endif
    int m_6c;
#if BUILD_OF_9 == 1
    char m_v1522_6c[0x20];
#elif BUILD_OF_9 == 2
    char m_v1522_6c[0x1c];
#else
    char m_v1522_6c[0x24];
#endif
#else
    char m_00[0x6c];
    int m_6c;
#endif
#if VERSION >= V1_0_0_26
    char m_70[0x418];
#else
    char m_70[0x630];
#endif
#if EXPANSION
    char v107_opt[8];           // two more options
#endif
#if VERSION > 7                                    // (the options grew)
    char m_v1512_f8[0x50];
#endif
    int m_6a0;
};

class Sink_006fa87c {
public:
    virtual void v0(); virtual void v1(Window_00416300 *w);
};

class Mid_006fa87c {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(int a); virtual void v7(); virtual void v8(int a);
};

#if VERSION > 8
struct Sub_006fa87c {
    char m_00[0x54];
#else
struct Sub_006fa87c {
    char m_00[0x4c];
#endif
    int m_4c;
};

class Root_006fa87c {
public:
    virtual void v0(); virtual void v1(Window_00416300 *w);
    void Fn_0053a0f0(Window_00416300 *w);
    Mid_006fa87c *m_04;
    int m_08, m_0c;
    Sub_006fa87c *m_10;
};

class Class_00656d14 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); 
#if VERSION < V1_0_0_26
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
#endif
    virtual void v33(int a, int b);
};

class Obj_006fa8bc {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6();
};

class Item_00655c98 {
public:
    virtual void v0();
    virtual void v1(int a, int b, int c, int d);
};

class Group_00655c98 {
public:
    Item_00655c98 *Fn_00432ee0();
    Item_00655c98 *Fn_00432f00(Item_00655c98 *p);
};

#if VERSION <= 8
struct Pair_0043f3e0 {
    int m_00;
    int m_04;
};
#endif

// The keyboard controller (KeyboardController.cpp).
class KeyboardController {
public:
    int FUN_0043f640(int key);
};

class Class_00444320 {
public:
    virtual void v0(); virtual void v1(int *p);
};

class Class_004b0a00 {
public:
    virtual void v0(); virtual void v1();
};

// The factory of controllers (KeyboardControllerIMP.cpp).
class Class_004b0560 {
public:
    Class_004b0a00 *FUN_004b0a00(unsigned tag, int a, int b, int c);
};

// The quest table (QuestData.cpp).
#if VERSION > 8
extern unsigned gQ_v1522_007d5158;      // the quest that is played, instead of a fixed code
#define CURR gQ_v1522_007d5158
#else
#define CURR 0x52525543
#endif
class Class_004b5de0 {
public:
#if VERSION >= V1_0_0_26
    void FUN_004b6700(int value, unsigned tag);
#else
    void FUN_004b6700(int quest, int value);
#endif
#if VERSION >= V1_0_0_26
    int FUN_v26_004bb5e0(unsigned tag);     // which kind of scene
    char m_00[VERSION > 8 ? 0x1c8 : 0x178];
#if EXPANSION
    char v107_quests[0xf0];     // of 15 more quests
#endif
    int m_178;
#endif
};

class Class_0043b2a0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
};

class Class_00430c30 {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void v1522_03(); virtual void v1522_04();
#endif
#endif
#if VERSION >= V1_0_0_26
    virtual void v26_03_0();
    virtual void v26_03_1();
    virtual void v26_03_2();
    virtual void v26_03_3();
    virtual void v26_03_4();
    virtual void v26_03_5();
    virtual void v26_03_6();
    virtual void v26_03_7();
    virtual void v26_03_8();
    virtual void v26_03_9();
    virtual void v26_03_10();
    virtual void v26_03_11();
    virtual void v26_03_12();
#endif
#if VERSION >= V1_0_0_26
    virtual int v3(const CYString &name, Window_00416300 **out);
#else
    virtual int v3(const char *name, Window_00416300 **out);
#endif
};

// The program's runtime data classes (GSRuntimeData is derived from GE_RuntimeData, type information).
class GE_RuntimeData {
public:
    GE_RuntimeData();
    virtual ~GE_RuntimeData();
    int m_04[7];
};

#if VERSION > 8
class GSRuntimeData;            // (its text stands in front of Run_00415ba0)
#else
class GSRuntimeData : public GE_RuntimeData {
public:
    GSRuntimeData() {}
    virtual ~GSRuntimeData();
    virtual void SetOwner();
};
#endif

// The table of values of a unit, by tag (only its lookup is used here).
class Table_004c1980 {
public:
    bool FUN_004c1980(unsigned key, int *out);
    int m_00[VERSION > 8 ? 0x1a : 22];
};

class Unit_00415e00;

// The level's units by number.
class Level_00540ce0 {
public:
    Unit_00415e00 *FUN_00540ce0(int id);
};

struct Data_00415e00 {
    char m_00[0xc];
    int m_0c;
    char m_10[0x28];
    int m_38;
    char m_3c[0x30];
    int m_6c;
};

#if VERSION > 8
#define Type_00415e00 GameDescData       // (LIKELY: its Kind() has no copy in this object's range, so an earlier object made it: 0040a590)
#endif
struct Type_00415e00 {
    int Flags() const { return m_04; }
    int m_00;
    int m_04;
#if VERSION > 8
    int Kind() const { return m_08; }
    int m_08;
    char m_0c[0xc];
#else
    char m_08[0x10];
#endif
    Data_00415e00 *m_18;
};

// A unit under the pointer, as far as its description needs it.
class Unit_00415e00 {
public:
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c(); virtual void V10(); virtual void V14();
    virtual void V18(); virtual void V1c(); virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3c(); virtual void V40(); virtual void V44();
    virtual void V48(); virtual void V4c(); virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5c();
    virtual void V60(); virtual void V64(); virtual void V68(); virtual void V6c(); virtual void V70(); virtual void V74();
    virtual void V78(); virtual bool V7c(int a); virtual bool V80(); virtual void V84(); virtual void V88(); 
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int V8c();
    virtual void V90(); virtual void V94(); virtual void V98(); virtual void V9c(); virtual void Va0(); virtual void Va4();
    virtual void Va8(); virtual void Vac(); virtual void Vb0(); virtual void Vb4(); virtual void Vb8(); virtual void Vbc();
    virtual void Vc0(); virtual void Vc4(); virtual void Vc8(); virtual void Vcc(); virtual void Vd0(); virtual void Vd4();
    virtual void Vd8(); virtual void Vdc(); virtual void Ve0(); virtual void Ve4(); virtual void Ve8(); virtual void Vec();
    virtual void Vf0(); virtual void Vf4(); virtual void Vf8(); virtual void Vfc(); virtual void V100(); virtual void V104();
    virtual void V108(); virtual void V10c(); virtual void V110(); virtual void V114(); virtual void V118(); virtual void V11c();
    virtual void V120(); virtual void V124(); virtual void V128(); virtual void V12c(); virtual void V130(); virtual void V134();
    virtual void V138(); virtual void V13c(); virtual void V140(); virtual void V144(); virtual void V148(); virtual void V14c();
    virtual void V150(); virtual void V154(); virtual void V158(); virtual void V15c(); virtual void V160(); virtual void V164();
    virtual void V168(); virtual void V16c(); virtual void V170(); virtual void V174(); virtual void V178(); virtual void V17c();
    virtual void V180(); 
#if VERSION >= V1_0_0_26
    virtual void v26_61();
#endif
    virtual void V184(); virtual void V188(); virtual void V18c(); virtual void V190(); virtual void V194();
    virtual void V198(); 
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
    virtual void V19c(); virtual void V1a0(); virtual void V1a4(); virtual void V1a8(); virtual void V1ac();
    virtual void V1b0(); virtual void V1b4(); virtual void V1b8(); virtual void V1bc(); virtual void V1c0(); virtual void V1c4();
    virtual void V1c8(); virtual void V1cc(); virtual void V1d0(); virtual void V1d4(); virtual void V1d8(); 
#if VERSION >= V1_0_0_26
    virtual bool v26_1ec();
    virtual void v26_77_1();
#endif
    virtual void V1dc();
    virtual void V1e0(); virtual void V1e4(); virtual void V1e8(); virtual void V1ec(); virtual void V1f0(); virtual void V1f4();
    virtual int V1f8();
    int FUN_00541860(int tag, int n);
    Unit_00415e00 *FUN_00541eb0();
    Table_004c1980 m_04;
    int m_5c;
    int m_60[3];
    int m_6c;
    int m_70;
    int m_74[3];
    Type_00415e00 *m_80;
    Level_00540ce0 *m_84;
};

struct Class_005c29d0 {
#if VERSION > 7
    char m_00[0x28];
    void *m_2c;
#else
    char m_00[0x2c];
    void *m_2c;
#endif
};

CYString __cdecl FUN_00428a40(Unit_00415e00 *u, int a);
extern "C" char __cdecl FUN_0042f1d0(int kind);
#if VERSION > 8
extern "C" __declspec(dllimport) int __cdecl sprintf(char *buf, const char *fmt, ...);
#define FUN_005e87cd sprintf
#else
extern "C" int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
#endif
extern "C" Class_005c29d0 *__cdecl FUN_005c29d0();

class Class_00415820;

extern "C" Mgr_0047d5d0 *__cdecl FUN_0047d5d0();
extern "C" Mgr_00485fd0 *__cdecl FUN_00485fd0();
extern "C" Game_004a42a0 *__cdecl FUN_004a42a0();
extern "C" Class_00444320 *__cdecl FUNB_00444320();
extern "C" Pair_0043f3e0 *__cdecl FUN_0043f3e0();
KeyboardController *FUN_0043f590();
extern "C" char __cdecl FUN_004c4de0();
extern "C" int __cdecl FUN_004c4e50();
extern "C" void *__cdecl FUN_004c33d0(int a, int b) throw(int);
extern "C" int __cdecl FUN_004c3410(void *p, int a, int b);
Class_004b0560 *FUNA_004b0560();
Class_004b5de0 *FUN_004b6a80();
#if VERSION > 8
extern "C" void __cdecl FUN_004bb6a0(const char *format, ...);
#endif
extern "C" int __cdecl FUN_0047c680();
#if VERSION >= V1_0_0_26
extern "C" void __cdecl FUN_0049a200(int *a);
#else
extern "C" void __cdecl FUN_0049a200(int a);
#endif
extern "C" void __cdecl FUN_005e1930(void *p);
extern "C" Class_0043b2a0 *__cdecl FUN_0043b2a0();
extern "C" Class_00430c30 *__cdecl FUN_00430c30();
extern "C" void __cdecl FUN_0053a200(GSRuntimeData *p);

extern "C" {
Class_00415820 *gOW_006544fc;
}
extern "C" {
char gHYY_006544fa;
}
extern "C" Root_006fa87c *gE_006fa87c;
extern "C" Obj_006fa8bc *gF_006fa8bc;
extern "C" Class_00656d14 *g_00656d14;
#if VERSION >= V1_0_0_26
Class_00656d14 *__cdecl FUN_00540a80();
#define g_00656d14 FUN_00540a80()
#endif
extern "C" Group_00655c98 *g_00655c98;
extern "C" int g_00655a10;
extern "C" int g_00655a14;

// The game-state machine; its one instance is kept in gOW_006544fc and created on first use (1.5.2.28: src/game/app/gamestate_v1522.h).
#if VERSION <= 8
class Class_00415820 {
public:
    Class_00415820();
    ~Class_00415820();
#if VERSION > 8
    void FUN_v1522_004242d0();
    void FUN_v1522_004242f0();
#endif
    static Class_00415820 *Instance_00415740();
    static void Set_004157b0(Class_00415820 *p);
    static void Reset_004157f0();
    void Init_00415a00();
    void Update_00415a70();
    int State() const { return m_00; }
#if VERSION >= V1_0_0_26
    void SetName_00415b40(const CYString &name, int v);
#else
    void SetName_00415b40(CYString name, int v);
#endif
    void Run_00415ba0(Window_00416300 *w, int mode);
    void SetState_00415cc0(int next);
    void Leave_00416250();
    void Leave_00416290();
    void Draw_00416300(int a, int b, int c, int d);
    Window_00416300 *Find_00416380(int key);
    void Remove_004163f0(int key, int x);
    void Remove_00416550(int key);
    int Add_00416620(int a, int b, int c, int d);
    bool Forward_004166b0(int key, int a, int b, int c);
    bool FUN_00415e00(Unit_00415e00 *u, CYString *text);
    CYText Text(int n);
    int FUN_00415cb0();
    void Fn_004161b0(int p);
    void Fn_004169c0();
    void Fn_00416df0();
    void Fn_004171d0();
    void Get_00416750();
    void Set_00416770(int v);
#if VERSION >= V1_0_0_26
    CYText Fn_00416790(int v);
    bool FUN_v26_00416e50(int v);
#if VERSION > 7
    void FUN_v1512_00416a30();
#endif
#else
    void Fn_00416790(int v);
#endif
    int m_00;
    int m_04;
#if VERSION > 8
    Owner_v1522<Class_0047f380> m_08;
#else
    std::auto_ptr<Class_0047f380> m_08;
#endif
    List_00416820 m_10;
    int m_24;
    int m_28;
#if VERSION >= V1_0_0_26
    struct Obj { virtual ~Obj(); virtual void v26_01(); virtual void Release(); } *m_2c;
#else
    struct Obj { virtual ~Obj(); virtual void Release(); } *m_2c;
#endif
    CYString m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    char m_44;
#if VERSION > 8
    bool m_v1522_45;
#endif
#if VERSION <= 8
    // The place of the window with that number, or the list's end.
    List_00416820::iterator Find(int key)
    {
        List_00416820 &list = m_10;
        List_00416820::iterator it;
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
        it = list.begin();
        while (it != list.end() && (*it).m_00 != key)
            ++it;
#else
        for (it = list.begin(); it != list.end(); ++it)
            if ((*it).m_00 == key)
                break;
#endif
        return it;
    }
#endif
};
#endif
#if VERSION > 8
// FUNCTION v1522 0x004256f0
static List_00416820::iterator FindIn(List_00416820 &list, int key)
{
    List_00416820::iterator it;
    it = list.begin();
    while (it != list.end() && (*it).first != key)
        ++it;
    return it;
}
#define FIND(key) FindIn(m_10, key)
#else
#define FIND(key) Find(key)
#endif

// FUNCTION 0x00415740
Class_00415820 *Class_00415820::Instance_00415740()
{
    if (!gOW_006544fc)
        gOW_006544fc = new Class_00415820;
    return gOW_006544fc;
}

// FUNCTION 0x004157b0
void Class_00415820::Set_004157b0(Class_00415820 *p)
{
    if (gOW_006544fc)
        delete gOW_006544fc;
    gOW_006544fc = p;
}

// FUNCTION 0x004157f0
void Class_00415820::Reset_004157f0()
{
#if VERSION > 8
    if (0) Instance_00415740();     // (no code; FITTED: a round later)
    if (gOW_006544fc != 0) {
        delete gOW_006544fc;
    }
    gOW_006544fc = 0;
#else
    delete gOW_006544fc;
    gOW_006544fc = 0;
#endif
}

// FUNCTION 0x00415820
Class_00415820::Class_00415820()
#if VERSION > 8
    : m_00(0), m_04(0), m_08(new Class_0047f380), m_24(-1), m_2c(0)
#else
    : m_00(0), m_04(0), m_08(new Class_0047f380), m_24(-1)
#endif
{
    m_38 = 0;
    m_3c = 0;
    m_40 = 0;
    m_44 = 1;
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    m_v1522_45 = false;
#endif
    if (m_2c != 0)
        m_2c->Release();
#endif
    m_2c = (Obj *)FUN_004c33d0(0, 0x58544d47);
}

// FUNCTION 0x00415920
Class_00415820::~Class_00415820()
{
    delete m_08.release();
    if (m_2c) {
        m_2c->Release();
        m_2c = 0;
    }
}

// FUNCTION 0x00415a00
void Class_00415820::Init_00415a00()
{
    if (!gHYY_006544fa) {
#if VERSION > 8
        if (0) FUN_0043f3e0()->First(), FUN_0043f3e0()->Second();       // (no code; FITTED: gives the copies)
        FUN_0043f3e0()->Read_v1522();
#else
        Pair_0043f3e0 *p = FUN_0043f3e0();
        int v = FUN_004c4de0() ? FUN_004c4e50() : 0;
        p->m_00 = v & 0xffff;
        p->m_04 = (v >> 16) & 0x400c;
#endif
#if VERSION > 8
        m_08->FUN_v1522_004558d0();
#else
        m_08->Fn_0047f7a0();
#endif
        FUN_0043f590()->FUN_0043f640((int)gE_006fa87c);
        if (m_00 != 7)
            gF_006fa8bc->v6();
    }
}

#if VERSION > 8
#if BUILD_OF_9 <= 2
void __cdecl FUN_v1522_00525cc0();
#else
void __cdecl FUN_v1522_00525bb0();
#endif
#endif
// FUNCTION 0x00415a70
void Class_00415820::Update_00415a70()
{
    while (State() != 9) {
        if (m_04) {
            m_00 = m_04;
            m_04 = 0;
        }
        switch (m_00) {
        case 1:
            m_08->Fn_0047fc70(0);
            break;
        case 2:
            Fn_004169c0();
            break;
        case 3:
        case 7:
        case 8:
            Fn_004171d0();
            break;
        case 4:
        case 6:
            Fn_00416df0();
            break;
        case 5:
            {
                Fn_00416df0();
                FUN_0043b2a0()->v17();
                Window_00416300 *w;
#if VERSION > 8
                if (FUN_00430c30()->v3(m_30, &w) == 0) {
                    if (w) {
                        Run_00415ba0(w, m_34);
                        FUN_0043b2a0()->v16();
                    }
                } else {
                    FUN_004bb6a0("Unable to load save game &s\r\n", (const char *)m_30);
                }
#else
#if VERSION > 7
                if (FUN_00430c30()->v3(m_30, &w) == 0 && w) {
#elif VERSION >= V1_0_0_26
                bool found;
                {
                    CYString name(m_30.data());
                    found = FUN_00430c30()->v3(name, &w) == 0;
                }
                if (found && w) {
#else
                if (FUN_00430c30()->v3(m_30, &w) == 0 && w) {
#endif
                    Run_00415ba0(w, m_34);
                    FUN_0043b2a0()->v16();
                }
#endif
            }
            break;
        }
#if VERSION > 8
#if BUILD_OF_9 <= 2
        FUN_v1522_00525cc0();
#else
        FUN_v1522_00525bb0();
#endif
#endif
    }
}

#if VERSION <= 8        // (later in gamestate_v1522.h)
// FUNCTION 0x00415b40
#if VERSION >= V1_0_0_26
void Class_00415820::SetName_00415b40(const CYString &name, int v)
#else
void Class_00415820::SetName_00415b40(CYString name, int v)
#endif
{
    m_30 = name;
    m_34 = v;
}
#endif

#if VERSION > 8
class Part_0053a080;
class GSRuntimeData : public GE_RuntimeData {
public:
    GSRuntimeData() {}
    virtual ~GSRuntimeData();
    virtual void SetOwner(Part_0053a080 *);
};
#endif

// FUNCTION 0x00415ba0
void Class_00415820::Run_00415ba0(Window_00416300 *w, int mode)
{
    FUN_0053a200(new GSRuntimeData);
    FUN_00485fd0()->v6(w);
    switch (mode) {
    case 0:
    case 3:
        gE_006fa87c->v1(w);
        gE_006fa87c->Fn_0053a0f0(w);
        break;
    case 1:
        gE_006fa87c->Fn_0053a0f0(w);
        if (w)
            delete w;
        break;
    case 2:
        gE_006fa87c->v1(w);
        break;
    }
    SetState_00415cc0(2);
}

// FUNCTION 0x00415cb0
int Class_00415820::FUN_00415cb0()
{
    return m_04;
}

#if VERSION > 8
// The players of a network game (another object file).
class Class_v1522_004f2f30 {
public:
    void FUN_v1522_004f2910(unsigned quest);
};
Class_v1522_004f2f30 *__cdecl FUN_v1522_004f2f30();
#endif
// FUNCTION 0x00415cc0
void Class_00415820::SetState_00415cc0(int next)
{
    if (next == 7 && m_04 == 7)
        return;
#if VERSION > 8
    if (next == State())
#else
    if (next == m_00)
#endif
        return;
    switch (next) {
    case 1:
        switch (m_00) {
        case 0:
        case 4:
        case 8:
#if VERSION > 8
            FUN_v1522_004f2f30()->FUN_v1522_004f2910(0x406c6552);
#endif
            break;
        case 3:
        case 7:
            next = 4;
            break;
        default:
            return;
        }
        break;
    case 2:
        switch (m_00) {
        case 1:
        case 5:
            break;
        case 7:
            next = 5;
            break;
        default:
            return;
        }
        break;
    case 3:
        if (m_00 == 2 || m_00 == 7) {
            if (m_00 == 7) {
                g_00656d14->v33(0, 0);
                m_04 = next;
                return;
            }
            break;
        }
        return;
    case 9:
        if (m_00 == 3 || m_00 == 7)
            next = 6;
        break;
    case 7:
        g_00656d14->v33(1, 0);
        m_04 = next;
        return;
    case 8:
        g_00656d14->v33(1, 0);
        if (m_00 != 3)
            return;
        break;
    default:
        return;
    }
    m_04 = next;
}

// The text shown for the unit under the pointer: its name, then its points and level as far as the player may see them.
#if VERSION >= V1_0_0_26
extern CYString gXDNM_v26_0067e270;
#if VERSION > 8
class Class_v1522_006613b0 {            // the texts by their names or numbers
public:
    const CYString &FUN_v1522_00662ed0(int number);
};
Class_v1522_006613b0 *__cdecl FUN_v1522_006613b0();
#endif
// A text of a table; the empty one if the table has none.
inline CYText Class_00415820::Text(int n)
{
    CYTextPtr s = (CYTextPtr)FUN_004c3410(m_2c, -1, n);
    return s ? *s : gXDNM_v26_0067e270;
}
#endif

#if VERSION > 8
#define TextOf Fn_00416790
bool FUN_v1522_0050ae30(Unit_00415e00 *u, CYString *text);      // what it is doing
#else
#define TextOf Text
#endif

// FUNCTION 0x00415e00
bool Class_00415820::FUN_00415e00(Unit_00415e00 *u, CYString *text)
{
    bool r = false;
    int value;
    int level;
#if VERSION < V1_0_0_26
    char buf[200];
#endif
    int extra;
#if VERSION > 8
    if (State() == 3 && !FUN_0047d5d0()->v7(0)
#else
    if (m_00 == 3 && !FUN_0047d5d0()->v7(0)
#endif
#if VERSION >= V1_0_0_26
        && ((u->V7c(0) && u->V8c() < 3) || u->V80() || u->m_5c == 0x4647534d)
        && !u->v26_1ec()) {
#else
        && ((u->V7c(0) && u->V8c() < 3) || u->V80() || u->m_5c == 0x4647534d)) {
#endif
#if VERSION > 8
        if (u->m_80->Kind() == 4) {
#else
        if ((u->m_80->Flags() & 0xff00) == 0x5200) {
#endif
            if (u->m_80->m_18->m_0c & 1)
                u = u->FUN_00541eb0();
        } else {
            int id = u->FUN_00541860(0x8555041, 0);
            if (id != 0)
                u = u->m_84->FUN_00540ce0(id);
        }
        *text = FUN_00428a40(u, 0);
        bool show = true;
        if (u->V7c(0) && !(u->m_80->m_18->m_38 & 8))
            show = false;
#if VERSION > 8
        else if (u->V80()) {
            int n = u->V1f8();
            if (n != 0 && (!u->m_80->m_18 || !(u->m_80->m_18->m_6c & 4) || FUN_0042f1d0(u->m_6c)))
                show = false;
        }
#else
        else if (u->V80() && u->V1f8()
                && (!u->m_80->m_18 || !(u->m_80->m_18->m_6c & 4) || FUN_0042f1d0(u->m_6c)))
            show = false;
#endif
        extra = 0;
        if (u->V7c(0) && (u->m_80->m_18->m_38 & 0x100))
            extra = u->FUN_00541860(0x2555041, 0);
        else if (u->V80() && u->V1f8() && u->m_80->m_18 && (u->m_80->m_18->m_6c & 0x100))
            extra = u->FUN_00541860(0x2555041, 0);
#if VERSION > 8
        int player = m_24;
        bool mine = u->m_70 == player;
#else
        bool mine = u->m_70 == m_24;
#endif
        if (show) {
            if (u->m_04.FUN_004c1980(0x555041, &value)) {
                value = value < 0 ? 0 : value;
                int most = u->FUN_00541860(0x1555041, value);
                if (extra > 0 && mine) {
#if VERSION >= V1_0_0_26
                    FUN_v26_004d3b70(text, &TextOf(5), value, most, extra);
#else
                    const char *format = (const char *)FUN_004c3410(m_2c, -1, 5);
                    FUN_005e87cd(buf, format, value, most, extra);
#endif
                } else {
#if VERSION >= V1_0_0_26
                    FUN_v26_004d3b70(text, &TextOf(3), value, most);
#else
                    const char *format = (const char *)FUN_004c3410(m_2c, -1, 3);
                    FUN_005e87cd(buf, format, value, most);
#endif
                }
#if VERSION < V1_0_0_26
                *text += buf;
#endif
            }
        } else if (extra > 0 && mine) {
#if VERSION >= V1_0_0_26
            FUN_v26_004d3b70(text, &TextOf(4), extra);
#else
            const char *format = (const char *)FUN_004c3410(m_2c, -1, 4);
            FUN_005e87cd(buf, format, extra);
            *text += buf;
#endif
        }
        if (u->V80() && u->V8c() < 3 && mine && u->m_04.FUN_004c1980(0x1e565041, &level)) {
#if VERSION > 8
            CYString order;
            if (FUN_v1522_0050ae30(u, &order)) {
                *text += TextOf(6);
                *text += order;
            }
#else
#if VERSION >= V1_0_0_26
            *text += TextOf(6);
#else
            *text += (const char *)FUN_004c3410(m_2c, -1, 6);
#endif
            Class_005c29d0 *names = FUN_005c29d0();
            void *table = names->m_2c;
#if VERSION >= V1_0_0_26
            *text += *(CYTextPtr)FUN_004c3410(table, -1, level);
#else
            *text += (const char *)FUN_004c3410(table, -1, level);
#endif
#endif
        }
        r = true;
    }
    return r;
}

// FUNCTION 0x004161b0
void Class_00415820::Fn_004161b0(int p)
{
#if VERSION > 8
    if (0) State();        // (no code; FITTED: a round later)
#endif
    int v1, v2;
    if (p == 1) {
#if VERSION >= V1_0_0_26
        switch (FUN_004b6a80()->FUN_v26_004bb5e0(CURR)) {
#else
        switch (g_00655a14) {
#endif
        case 0:
            v1 = 1;
            FUNB_00444320()->v1(&v1);
            break;
        case 1:
            {
                int b = gE_006fa87c->m_10->m_4c;
#if VERSION >= V1_0_0_26
                FUN_004b6a80()->FUN_004b6700(b, CURR);
#else
                int a = g_00655a10;
                FUN_004b6a80()->FUN_004b6700(a, b);
#endif
            }
            v2 = 2;
            FUNB_00444320()->v1(&v2);
            break;
        case 2:
            p = 0;
            FUNB_00444320()->v1(&p);
            break;
        }
    }
}

// FUNCTION 0x00416250
void Class_00415820::Leave_00416250()
{
#if VERSION > 8
    if (0) SetName_00415b40(m_30, State());        // (no code; FITTED: gives the copy)
#endif
    if (FUN_004a42a0()->m_6a0)
        SetState_00415cc0(9);
    else
        SetState_00415cc0(1);
    m_00 = 4;
    FUN_004a42a0()->m_6c = 0;
    FUN_00485fd0()->v2();
}

// FUNCTION 0x00416290
void Class_00415820::Leave_00416290()
{
    SetState_00415cc0(1);
    m_00 = 4;
    FUN_004a42a0()->m_6c = 0;
    FUN_00485fd0()->v2();
#if VERSION >= V1_0_0_26
    if (FUN_004b6a80()->FUN_v26_004bb5e0(CURR) == 1) {
#else
    if (g_00655a14 == 1) {
#endif
        m_08->Fn_0047f500(0x34345041);
        return;
    }
#if VERSION >= V1_0_0_26
    if (FUN_004b6a80()->FUN_v26_004bb5e0(CURR) == 0) {
#else
    if (g_00655a14 == 0) {
#endif
#if VERSION >= V1_0_0_26
        FUN_0049a200(&FUN_004b6a80()->m_178);
#else
        FUN_0049a200(FUN_0047c680());
#endif
        m_08->Fn_0047f500(0x33365041);
    }
}

// FUNCTION 0x00416300
void Class_00415820::Draw_00416300(int a, int b, int c, int d)
{
#if VERSION > 8
    List_00416820::iterator it;
    for (it = m_10.begin(); it != m_10.end(); ++it)
        (*it).second->v6(a, b, c, d);
#else
    for (List_00416820::iterator it = m_10.begin(); it != m_10.end(); ++it)
        (*it).m_04->v6(a, b, c, d);
#endif
    if (g_00655c98) {
        for (Item_00655c98 *p = g_00655c98->Fn_00432ee0(); p; p = g_00655c98->Fn_00432f00(p))
            p->v1(a, b, c, d);
    }
}

// FUNCTION 0x00416380
Window_00416300 *Class_00415820::Find_00416380(int key)
{
    List_00416820::iterator it = FIND(key);
    if (it != m_10.end())
#if VERSION > 8
        return (*it).second;
#else
        return (*it).m_04;
#endif
    return 0;
}

// FUNCTION 0x004163f0
void Class_00415820::Remove_004163f0(int key, int x)
{
#if VERSION > 8
    List_00416820::iterator it = FIND(key);
    if ((*it).second->v3(x))
        Remove_00416550(key);
#else
    if ((*FIND(key)).m_04->v3(x)) {
    Remove_00416550(key);
    }
#endif
}

// FUNCTION 0x00416550
void Class_00415820::Remove_00416550(int key)
{
    List_00416820::iterator it = FIND(key);
#if VERSION > 8
    delete (*it).second;
#else
    delete (*it).m_04;
#endif
    FUN_0047d5d0()->v1(key);
    it = FIND(key);
#if VERSION > 8
    m_10.erase(it);
#else
    m_10.std().erase(it);
#endif
}

// FUNCTION 0x00416620
int Class_00415820::Add_00416620(int a, int b, int c, int d)
{
    int r = (int)FUN_0047d5d0()->v0(a, c);
    Class_004b0a00 *o = FUNA_004b0560()->FUN_004b0a00(a, r, b, d);
#if VERSION > 8
    m_10.push_back(Value_00416840(r, (Window_00416300 *)o));
#else
    Value_00416840 v;
    v.m_00 = r;
    v.m_04 = (Window_00416300 *)o;
    m_10.insert(v);
#endif
    o->v1();
    return r;
}

// FUNCTION 0x004166b0
bool Class_00415820::Forward_004166b0(int key, int a, int b, int c)
{
#if VERSION > 8
    bool r = false;
    if (m_00 == 3 && !FUN_0047d5d0()->v7(key)) {
        List_00416820::iterator it = FIND(key);
        if (it != m_10.end())
            r = (*it).second->v2(a, b, c);
    }
    return r;
#else
    bool r = false;
    if (m_00 == 3) {
        if (!FUN_0047d5d0()->v7(key)) {
            List_00416820::iterator it = FIND(key);
            if (it != m_10.end())
                r = (*it).m_04->v2(a, b, c);
        }
    }
    return r;
#endif
}

// FUNCTION 0x00416750
void Class_00415820::Get_00416750()
{
#if VERSION > 8
    gE_006fa87c->m_04->v6(Player());
#else
    gE_006fa87c->m_04->v6(m_24);
#endif
}

// FUNCTION 0x00416770
void Class_00415820::Set_00416770(int v)
{
    m_24 = v;
#if VERSION > 8
    gE_006fa87c->m_04->v8(Player());
#else
    gE_006fa87c->m_04->v8(v);
#endif
}

#if VERSION >= V1_0_0_26

CYString gXDNM_v26_0067e270;

#endif

// FUNCTION 0x00416790
#if VERSION >= V1_0_0_26
CYText Class_00415820::Fn_00416790(int v)
#else
void Class_00415820::Fn_00416790(int v)
#endif
{
#if VERSION >= V1_0_0_26
#if VERSION > 8
    const CYString *s = (const CYString *)FUN_004c3410(m_2c, -1, v);
    if (s == 0)
        s = &FUN_v1522_006613b0()->FUN_v1522_00662ed0(v);
    return *s;
#else
    CYTextPtr s = (CYTextPtr)FUN_004c3410(m_2c, -1, v);
    return s ? *s : gXDNM_v26_0067e270;
#endif
#else
    FUN_004c3410(m_2c, -1, v);
#endif
}

#if VERSION >= V1_0_0_26
// Whether there is a text of that number.
// FUNCTION v26 0x00416e50
bool Class_00415820::FUN_v26_00416e50(int v)
{
    return FUN_004c3410(m_2c, -1, v) != 0;
}
#if VERSION > 7

// FUNCTION v1512 0x00416a30
void Class_00415820::FUN_v1512_00416a30()
{
    m_08->FUN_v1512_00491000();
}
#endif
#endif

#if VERSION > 8
// The map's textures given back, and read again (GS_GlobalData calls the two when the mods change).
// FUNCTION v1522 0x004242d0
void Class_00415820::FUN_v1522_004242d0()
{
    if (m_2c)
        m_2c->Release();
    m_2c = 0;
}

// FUNCTION v1522 0x004242f0
void Class_00415820::FUN_v1522_004242f0()
{
    if (m_2c)
        m_2c->Release();
    m_2c = (Obj *)FUN_004c33d0(0, 0x58544d47);
}
#endif
