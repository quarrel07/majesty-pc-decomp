// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj097 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0045efe0 ?V7@Base_UnitListController@@UAEXHHHH@Z
// AT 0x0045e7a0 ?V10@Base_UnitListController@@UAEXXZ
// AT 0x0045e750 ??0Base_UnitListController@@QAE@HH@Z
// AT 0x0045e7e0 ??1Base_UnitListController@@UAE@XZ
// AT 0x004dced0 ??0Class_004dced0@@QAE@XZ
// AT 0x004dcfb0 ??1Class_004dced0@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x004725d0 ?V3@StatsWindowController@@UAEHH@Z
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ

#if VERSION > 7
#include "rw/collstr.h"  // FITTED: the order of the initializers
#endif
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include "rw/cstring.h"
#include "rw/tvordvec.h"
#include <map>
#include <functional>
#include "rw/tvmap.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop         // its place is fitted to the order of the functions, not evidence
#endif
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#include "common/desctable.h"

class Obj_00477450;
class Class_00415740 {
public:
    CYText FUN_00416790(int id);
    void FUN_00417e40(Obj_00477450 *p);
#if VERSION > 7
    int FUN_00417cb0(Obj_00477450 *g);
#endif
};

// A name with two numbers, 12 bytes (Morgue.cpp).
struct Item_0042d9a0 {
    int operator==(const Item_0042d9a0 &o) const { return m_00 == o.m_00; }
    const char *Name() const { return m_00.data(); }
#if VERSION > 8
    __declspec(dllimport) __forceinline int Type() const { return m_08; }          // (FITTED: no copy)
#else
    int Type() const { return m_08; }
#endif
#if VERSION > 8
    __declspec(dllimport) __forceinline int Level() const { return m_04; }       // FITTED: no copy of it
#else
    int Level() const { return m_04; }
#endif
    CYString m_00;
    int m_04;
    int m_08;
};
typedef RWTValOrderedVector<Item_0042d9a0> ItemList_0042e010;

// The graves of a level (GravesRegistration.cpp).
class GravesRegistration {
public:
    ItemList_0042e010 &FUN_00481be0(unsigned int i);
};

class GSUnit {
public:
    int FUN_00541860(int a, int b);
};

// A picture to draw (DirectXVersion.cpp).
class Class_004dced0 {
public:
    Class_004dced0();
    ~Class_004dced0();
    void FUN_004dcfe0(int mode);
    void FUN_004dd030(int id);
    void FUN_004dd080(int image);
    void FUN_004dd0a0(int base);
    void FUN_004dd940(int shift);
    int m_00[7];
    int m_1c;
    int m_20[0x13];
};

struct Look_0053b3e0 {
    char m_00[0x4c];
#if VERSION > 8
    char v1522_4c[0xc];
#endif
    int m_4c;
};
// A unit description (Base_GuildController.cpp); its look is at +0x14.
class GameDescData {
public:
    char m_00[0x14];
    Look_0053b3e0 *m_14;
    void *m_18;
};

// The unit descriptions: a map from a type to its description (Base_GuildController.cpp).
typedef DescTable<GameDescData> DescList_0045c8d0;

// The list control of the dialog; the message slot is 36.
class Class_004bc2e0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
#if VERSION >= V1_0_0_26
    virtual void v26_24_0();
    virtual void v26_24_1();
    virtual void v26_24_2();
#endif
    virtual int v36(int msg, int a, int b);
    void SetValue(int row, int v) { v36(0x25, row, v); }
    int Selected() { return v36(0x22, 0, 0); }
    void Select(int row) { v36(0x1b, row, 0); }
#if VERSION >= V1_0_0_26
    void ScrollTo(int row, int on) { v36(0x21, row, on); }
#else
    void ScrollTo(int row) { v36(0x21, row, 0); }
#endif
    void SetRow(int h, int indent)
    {
        m_50 = h;
        m_58 = indent;
    }
    int Value(int row)
    {
        int v = 0;
        if (row != -1)
            v36(0x37, row, (int)&v);
        return v;
    }
    char m_pad[0x4c];
    int m_50;
    int m_54;
    int m_58;
};

// The dialog host behind the dialog object at offset 0x14: a window with a command slot.
class Class_Host {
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
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual int v25(int id, int a, int b, int c);
    Class_004bc2e0 *FUN_004bc2e0(int id);
};

class Class_Base_14 {
public:
#if VERSION >= V1_0_0_26
    int AddRow(int id, const CYString &s) { return AddText(id, -1, s); }
#else
    int AddRow(int id, const char *s) { return v11(id, 0x26, -1, (int)s); }
#endif
    int Rows(int id) { return v11(id, 0x18, 0, 0); }
    void RemoveRow(int id, int row) { v11(id, 0x27, row, 0); }
#if VERSION <= 8
    Class_Host *Host() const { return m_04; }
    Class_004bc2e0 *Control(int id) { return Host()->FUN_004bc2e0(id); }
    int Cell(int id, int m, int a, int b) { return Host()->v25(id, m, a, b); }
#endif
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
    virtual void v10(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual int v11(int a, int b, int c, int d);
    Class_Host *m_04;
};

class Class_Base_18 {
public:
    GravesRegistration *FUN_00480900();
};

class DialogController {
public:
    virtual ~DialogController();
    virtual void V1();
    virtual bool V2(int, int, CYString *);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
};

class StatsWindowController : public DialogController {
public:
    virtual ~StatsWindowController();
#if VERSION > 7
    int Open_v1512_0047c5c0(int id, void *g);
#endif
    virtual void V1();
    virtual bool V2(int, int, CYString *);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void Slot8();
    virtual void V9();
    virtual int V10();
    virtual void V11(int);
    virtual void V12();
    void FUN_004724c0();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
#if VERSION > 8
    int m_v1522_14[4];
#endif
    Class_Base_14 *m_14;
    Class_Base_18 *m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
};

class Base_UnitListController : public StatsWindowController {
public:
    Base_UnitListController(int a, int b);
    virtual ~Base_UnitListController();
    virtual int V10();
    virtual void V7(int a, int b, int c, int d);
    char m_20[0x10];
    virtual bool V2(int, int, CYString *);
    virtual void V11(int);
};

extern "C" {
#if VERSION > 8
extern unsigned gB_0065547c;
#else
unsigned gB_0065547c;
#endif
#if VERSION >= V1_0_0_26
extern CYString gG_006553b4;
#else
char gG_006553b4[200];
#endif
extern DescList_0045c8d0 *gG_006fa8b4;
int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
Class_00415740 *__cdecl FUN_00415740(void);
Obj_00477450 *__fastcall FUN_00477450(StatsWindowController *p);
}

class GraveyardListController : public Base_UnitListController {
public:
    GraveyardListController(int a, int b);
    virtual void V1();
    virtual int V3(int a);
    virtual void V9();
    virtual void V12();
    Class_Base_18 *Game() { return m_18; }
    bool NoRows()
    {
        if (m_14->v11(5000, 0x18, 0, 0) > 0)
            return false;
        return true;
    }
#if VERSION > 8
    int v1522_30[2];
#endif
    GSUnit *m_30;
};

#if VERSION > 8
// (FITTED: the getter has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int m_00, m_04;
    int Second() const;
};
#define HOST_004648c0(w) ((Class_Host *)((const Pair_0043f3e0 *)(w))->Second())
// (the program has no copies of these)
#define AddRow(id, s) AddText(id, -1, s)
#define Selected() v36(0x22, 0, 0)
#define Select(row) v36(0x1b, row, 0)
#endif

#if VERSION > 8
// FUNCTION v1522 0x004a0b40
int FUN_v1522_004a0b40()
{
    return gB_0065547c;
}
#endif

// FUNCTION 0x00464450
GraveyardListController::GraveyardListController(int a, int b) : Base_UnitListController(a, b), m_30((GSUnit *)b)
{
}

#if VERSION >= V1_0_0_26
CYString gG_006553b4(200);
#if VERSION > 8
unsigned gB_0065547c;
#endif
#endif


#if VERSION > 8
// FUNCTION 0x00464880
void GraveyardListController::V9()
{
}

// FUNCTION 0x00464890
void __cdecl FUN_00464890(unsigned bits, char on)
{
    if (on)
        gB_0065547c |= bits;
    else
        gB_0065547c &= ~bits;
}
#endif

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_004a0c40 {
    Part_v1522_004a0c40 *Same();
};
// FUNCTION v1522 0x004a0c40
Part_v1522_004a0c40 *Part_v1522_004a0c40::Same()
{
    return this;
}
#endif

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
class Class_v1522_004a0c50 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual int v25(int, int, int, int);
    int FUN_v1522_004a0c50(int id, int a, int b);
};
// FUNCTION v1522 0x004a0c50
int Class_v1522_004a0c50::FUN_v1522_004a0c50(int id, int a, int b)
{
    return v25(id, 0x24, a, b);
}
#endif

// FUNCTION 0x004644b0
void GraveyardListController::V12()
{
#if VERSION > 8
    Class_Base_14 *w = m_14;
    Class_Host *host = HOST_004648c0(w);
    Class_004bc2e0 *list = host->FUN_004bc2e0(5000);
#else
    Class_004bc2e0 *list = m_14->Control(5000);
#endif
    unsigned pictures = gB_0065547c & 1;
    int sel = list->Selected();
    unsigned old = 0;
    if (sel != -1)
        list->v36(0x37, sel, (int)&old);
#if VERSION > 8
    Class_Base_18 *game = m_18;
    GravesRegistration *graves = game->FUN_00480900();
#else
    GravesRegistration *graves = Game()->FUN_00480900();
#endif
#if VERSION > 8
    while (m_14->v11(5000, 0x18, 0, 0) > 0)
#else
    while (!NoRows())
#endif
        m_14->v11(5000, 0x27, 0, 0);
    if (pictures) {
        list->m_50 = 0x28;
        list->m_58 = 0x1c;
    } else {
        list->m_50 = 0x10;
        list->m_58 = 0;
    }
    int top = 0;
    int k = m_30->FUN_00541860(0x8425041, -1);
    if (k != -1) {
        ItemList_0042e010 &items = graves->FUN_00481be0(k);
        for (unsigned i = 0; i < items.entries(); i++) {
            Item_0042d9a0 &it = items[i];
            if (pictures) {
#if VERSION >= V1_0_0_26
                FUN_v26_004d3ae0(&gG_006553b4, &FUN_00415740()->FUN_00416790(TEXT_ID(0xdc)), it.m_00.print(), it.Level());
#else
                FUN_005e87cd(gG_006553b4, FUN_00415740()->FUN_00416790(TEXT_ID(0xdc)), it.m_00, it.Level());
#endif
                int row = m_14->AddRow(5000, gG_006553b4);
                GameDescData *desc = gG_006fa8b4->Rec(it.Type());
                if (desc) {
                    Class_004dced0 picture;
                    picture.FUN_004dcfe0(1);
                    picture.FUN_004dd030(desc->m_14->m_4c);
                    picture.FUN_004dd080(0x3ea);
                    picture.FUN_004dd0a0(0);
                    picture.m_1c = 0;
                    picture.FUN_004dd940(9);
#if VERSION > 8
                    Class_Base_14 *w = m_14;
                    int cell = (int)&picture;
                    HOST_004648c0(w)->v25(5000, 0x24, row, cell);
#else
                    m_14->Cell(5000, 0x24, row, (int)&picture);
#endif
                }
            } else {
#if VERSION >= V1_0_0_26
                int row = m_14->AddRow(5000, it.m_00);
#else
                int row = m_14->AddRow(5000, it.Name());
#endif
                if (row != -1) {
                    list->SetValue(row, i);
                    if (old && old == i)
                        top = row;
                }
            }
        }
#if VERSION >= V1_0_0_26
        list->Select(0);
        list->ScrollTo(top, 1);
#else
        list->Select(top);
        list->ScrollTo(top);
#endif
    }
    m_14->v10(0x1392, 5000, 1, 0);
}


// FUNCTION 0x004647b0
void GraveyardListController::V1()
{
#if VERSION > 7
    m_v1512_20 = 1;
#endif
    Slot8();
#if VERSION > 8
    HOST_004648c0(m_14)->v25(0x138c, 0xb, gB_0065547c & 1, 0);
#else
    m_14->m_04->v25(0x138c, 0xb, gB_0065547c & 1, 0);
#endif
    V12();
    FUN_004724c0();
}

// FUNCTION 0x004647f0
int GraveyardListController::V3(int a)
{
    int result = 0;
    switch (a) {
    case 0x138c:
#if VERSION > 8
        if (HOST_004648c0(m_14)->v25(0x138c, 0xc, 0, 0)) {
#else
        if (m_14->m_04->v25(0x138c, 0xc, 0, 0)) {
#endif
            gB_0065547c |= 1;
        } else {
            gB_0065547c &= ~1;
        }
        V12();
        break;
    case 0x1f4d:
#if VERSION > 7
Open_v1512_0047c5c0(FUN_00415740()->FUN_00417cb0(FUN_00477450(this)), 0);
#else
        FUN_00415740()->FUN_00417e40(FUN_00477450(this));
#endif
        result = 1;
        break;
    default:
        result = StatsWindowController::V3(a);
    }
    return result;
}

#if VERSION <= 8
// FUNCTION 0x00464880
void GraveyardListController::V9()
{
}

// FUNCTION 0x00464890
void __cdecl FUN_00464890(unsigned bits, char on)
{
    if (on)
        gB_0065547c |= bits;
    else
        gB_0065547c &= ~bits;
}
#endif

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
struct Rec_v1522_004a0dc0 { int m_00[5]; };
struct Class_v1522_004a0dc0 {
    int FUN_v1522_004a0dc0();
    char m_00[0xc];
    Rec_v1522_004a0dc0 *m_0c;
    Rec_v1522_004a0dc0 *m_10;
};
// FUNCTION v1522 0x004a0dc0
int Class_v1522_004a0dc0::FUN_v1522_004a0dc0()
{
    if (0) ((const Pair_0043f3e0 *)0)->Second();        // FITTED: no code; the function waits for one further down, and so stands where the program has it
    return m_10 - m_0c;
}
#endif

#if VERSION > 8
inline int Pair_0043f3e0::Second() const
{
    return m_04;
}
#endif
