// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj080 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004725d0 ?V3@StatsWindowController@@UAEHH@Z
// AT 0x004724c0 ?V1@StatsWindowController@@UAEXXZ
// AT 0x00471df0 ??0StatsWindowController@@QAE@HH@Z
// AT 0x00471e30 ??1StatsWindowController@@UAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c86 ?compareTo@RWCString@@QBEHABV1@W4caseCompare@1@@Z
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x004dced0 ??0Class_004dced0@@QAE@XZ
// AT 0x004dcfb0 ??1Class_004dced0@@QAE@XZ
// AT 0x004cef40 ??0Class_004cef40@@QAE@XZ
// AT 0x004cf4b0 ??1Class_004cef40@@QAE@XZ
// AT 0x005e87cd _sprintf
// AT 0x004726b0 ?V6@StatsWindowController@@UAEXHHHH@Z
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
#include <iostream>
#include "common/angle.h"
#include <stdio.h>
#include <functional>
#include "rw/cstring.h"
#include "rw/tvsrtvec.h"
#if VERSION > 8
#include "game/ui/unitlist_v1522.h"
#include <iostream>               // (the precompiled part ends here)
#endif
#include "cglib/CYString.h"
#include "common/dialogcalls.h"

class Unit_0045e560;
class StatsWindowController;
#if VERSION > 8
struct Obj_00477450 { char m_00[0x70]; int m_60; int Id() const { return m_60; } };     // (a unit; its number by one name in all the files, as in PathGridChunks.cpp)
#endif
#if VERSION <= 8
class Class_00415740 {
public:
    CYText FUN_00416790(int id);
    void FUN_00417e40(Unit_0045e560 *u);
#if VERSION > 7
    int FUN_00417cb0(Unit_0045e560 *g);
#endif
#if VERSION >= V1_0_0_26
    char m_pad[VERSION > 8 ? 0x48 : 0x40];
#else
    char m_pad[0x38];
#endif
    Unit_0045e560 *m_38;
};
#endif

class Class_00433060_obj {
public:
    void FUN_00433060(Unit_0045e560 *u, int b);
    void FUN_004330d0(Unit_0045e560 *u, int b);
};

#if VERSION <= 8
// A control of the dialog; the message slot is 36.
class Class_004bc2e0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
#if VERSION >= V1_0_0_26
    virtual void v26_06_0();
    virtual void v26_06_1();
#endif
    virtual int v6();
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
    virtual int v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
#if VERSION >= V1_0_0_26
    virtual void v26_24();
#endif
    virtual int v36(int msg, int a, int b);
    int FUN_004de520(int a, int b);
    char m_pad[0x4c];
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int Text(int row)
    {
        int v = 0;
        v36(0x37, row, (int)&v);
        return v;
    }
    int Value(int row)
    {
        int v = 0;
        if (row != -1)
            v36(0x37, row, (int)&v);
        return v;
    }
};
#endif

class Class_004bc2e0_host {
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
    virtual void v13(int a, Class_004bc2e0 *b);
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
    virtual int v25(int a, int b, int c, int d);
    Class_004bc2e0 *FUN_004bc2e0(int id);
    void FUN_004bd730(int id);
    char m_pad[0x55];
    char m_59;
};

class Info_0045e5a0 {
public:
    char m_pad[0x18];
    int m_18;
    char m_1c[0x1c];
    unsigned int m_38;
};

class Class_80_0045e5a0 {
public:
    char m_pad[0x18];
    Info_0045e5a0 *m_18;
};

struct Class_18_0045e560 {
    int m_00;
    int m_04;
};

// A unit object; only slot 31 is used here.
class Unit_0045e560 {
public:
    int FUN_00541860(int a, int b);
    int FUN_00426140(int a);
    int FUN_004261a0();
    char m_pad[VERSION > 8 ? 0x24 : 0x14];
#if VERSION <= 8
    int Picture() const
    {
        Class_18_0045e560 *k = m_18;
        return k->m_04;
    }
#endif
    Class_18_0045e560 *m_18;
    char m_1c[0x44];
#if VERSION <= 8
    int Tag() const { return m_60; }
#endif
    int m_60;
    char m_pad3[8];
    unsigned int m_6c;
    char m_pad2[0x10];
    Info_0045e5a0 *Info() const { return m_80->m_18; }
    Class_80_0045e5a0 *m_80;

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
    virtual void v23(int a, int b);
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual bool v31(int a);
    virtual bool v32();
    virtual void v33();
    virtual void v34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
};

class Class_0045e5a0 {
public:
    bool operator<(const Class_0045e5a0 &r) const { return FUN_0045e5a0(r); }
    bool FUN_0045e5a0(const Class_0045e5a0 &r) const;
    int FUN_0045e560();
    Unit_0045e560 *Unit() const { return m_00; }
    Unit_0045e560 *m_00;
};

#if VERSION <= 8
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
    virtual void v8(int a, int b);
    virtual void v9();
    virtual void v10(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual int v11(int a, int b, int c, int d);
    Class_004bc2e0_host *Window() { return m_04; }
    Class_004bc2e0 *Control(int id)
    {
        Class_004bc2e0_host *w = Window();
        return w->FUN_004bc2e0(id);
    }
    Class_004bc2e0_host *m_04;
};
#endif

class Class_Base_18;

#if VERSION > 8
// (the compiler lays them out from the last to the first)
class Base_UnitListController;
Base_UnitListController *gO_00655364;
extern "C" {
int gBX_00655360;
int gP_0065535c;
int gF_00655358;
int gH_00655354;
}
#endif
extern "C" {
extern Class_00433060_obj *g_00655c98;
Unit_0045e560 *__fastcall FUN_00477450(StatsWindowController *p);
Class_00415740 *__cdecl FUN_00415740(void);
#if VERSION <= 8
int gH_00655354;
int gF_00655358;
int gP_0065535c;
int gBX_00655360;
#endif
#if VERSION > 7
#define g_006556b4 gF_006556b4       // (StatsWindowController.cpp's variable in 1.5.1.2)
#endif
extern int g_006556b4;
bool __cdecl FUN_004afd80(Unit_0045e560 *u);
CYString __cdecl FUN_00428a40(Unit_0045e560 *u, int a);
bool __cdecl FUN_004afda0(Unit_0045e560 *u);
void __cdecl FUN_004d2ab0(char *dst, const char *src, int n);
#if VERSION >= V1_0_0_26
CYString g_v26_0067ebc8(256);      // the line being written
#else
char gS_00655250[256];
#endif
}

// The list's units, in their order.
typedef RWTValSortedVector<Class_0045e5a0, std::less<Class_0045e5a0> > Units_0045e5a0;

struct Rect_0045f000 {
    int l, t, r, b;
};

// A picture to draw (its functions are in DirectXVersion.cpp).
class Class_004dced0 {
public:
    Class_004dced0();
    ~Class_004dced0();
    void FUN_004dcfe0(int mode);
    void FUN_004dd030(int id);
    void FUN_004dd080(int image);
    void FUN_004dd0a0(int base);
    void FUN_004dd8d0(const Rect_0045f000 *r, int shade);
    void FUN_004dd940(int shift);
    void FUN_004dd950();
    char m_00[0x1c];
    int m_1c;
    char m_20[0x4c];
};

// A text to draw (its functions are in TextBlock.cpp).
class Class_004cef40 {
public:
    Class_004cef40();
    ~Class_004cef40();
    void FUN_004cf9a0(const char *s);
    void FUN_004cfa50(const CYString &s);
    void FUN_004cfda0(int font);
    void FUN_004cfdd0(int font);
    void FUN_004cfe10(int color);
    void FUN_004cfe20(int back);
    unsigned char *FUN_004d0540(int dx, int dy, int dst);
    void SetAlign(int a) { m_14 = a; }
    char *m_00;
#if VERSION >= V1_0_0_26
    char v26_04[8];
#endif
    Rect_0045f000 m_04;
    int m_14;
    char m_18[VERSION > 8 ? 0x4c : 0x44];
};

#if VERSION > 8
bool FUN_v1522_0050ade0(int id, CYString *to);
#endif
#if VERSION >= V1_0_0_26
extern "C" CYTextPtr __cdecl FUN_004c3410(void *p, int a, int b);
#else
extern "C" const char *__cdecl FUN_004c3410(void *p, int a, int b);
#endif
class Class_005c29d0 {
public:
    void *Tab() { return m_2c; }
#if VERSION >= V1_0_0_26
    CYText Title(int rank) { return *FUN_004c3410(Tab(), -1, rank); }
#else
    const char *Title(int rank) { return FUN_004c3410(Tab(), -1, rank); }
#endif
#if VERSION > 7
    char m_00[0x28];
    void *m_2c;
#else
    char m_00[0x2c];
    void *m_2c;
#endif
};
extern "C" Class_005c29d0 *__cdecl FUN_005c29d0();
int __cdecl FUN_004afea0(Unit_0045e560 *u);

#if VERSION <= 8
class DialogController {
public:
    virtual ~DialogController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V4();
    virtual void V5();
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
};

class StatsWindowController : public DialogController {
public:
    bool FUN_004773b0(int a, int b, CYString *c);
    StatsWindowController(int a, int b);
    virtual ~StatsWindowController();
#if VERSION > 7
    int Open_v1512_0047c5c0(int id, void *g);
#endif
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V4();
    virtual void V5();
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
    virtual void V11(int a);
    virtual void V12();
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
#endif

class Base_UnitListController;
#if VERSION > 8
class Class_ControlList {
public:
    bool IsOn(int id);
};
void FUN_0045e830(int mask, bool on);
#endif
class Class_Window_0045eba0;
int __cdecl FUN_0045eba0(Class_Window_0045eba0 *w, int msg, int a, int b);
#if VERSION <= 8
Base_UnitListController *gO_00655364;
#endif
#if VERSION > 8
static char gE_00655350;
#else
char gE_00655350;
#endif

class Base_UnitListController : public StatsWindowController {
public:
    Base_UnitListController(int a, int b);
    virtual ~Base_UnitListController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    Unit_0045e560 *Chosen_v1522();
#endif
#endif
    virtual void V7(int a, int b, int c, int d);
    // FUNCTION 0x0045e7a0
    virtual int V10()
    {
        return 0;
    }
    // FUNCTION 0x0045e7b0
    virtual void V11(int a)
    {
    }
    virtual void V12();
    virtual void V9() = 0;
    void FUN_0045eab0();
    int FUN_0045f000(int a, Rect_0045f000 *place);
    int FUN_004724c0();
    void FUN_004726d0(int a, int b, int c, int d);
#if VERSION <= 8
    bool NoRows()
    {
        if (m_14->v11(0x1388, 0x18, 0, 0) > 0)
            return false;
        return true;
    }
    Unit_0045e560 *At(int i) { return Units()[i].Unit(); }
    Units_0045e5a0 &Units() { return m_20; }
#endif
    Units_0045e5a0 m_20;
};

// FUNCTION 0x0045e560
int Class_0045e5a0::FUN_0045e560()
{
    if (FUN_004afd80(m_00))
        return gF_00655358;
    return m_00->v31(0) ? gBX_00655360 : gP_0065535c;
}

// FUNCTION 0x0045e5a0
bool Class_0045e5a0::FUN_0045e5a0(const Class_0045e5a0 &r) const
{
    bool result;
    int kind = ((Class_0045e5a0 *)this)->FUN_0045e560();
    switch (kind) {
    case 1:
        result = FUN_00428a40(m_00, 0) < FUN_00428a40(r.m_00, 0);
        break;
    case 2:
        {
#if VERSION >= V1_0_0_26 && VERSION <= V1_1_0_11
            result = m_00->FUN_00541860(0xb565041, 0) > r.m_00->FUN_00541860(0xb565041, 0);
#else
            int rv = r.m_00->FUN_00541860(0xb565041, 0);
            int tv = m_00->FUN_00541860(0xb565041, 0);
            result = tv > rv;
#endif
        }
        break;
    case 3:
        result = m_00->m_6c < r.m_00->m_6c;
        if (m_00->v31(0)) {
            unsigned a = m_00->m_80->m_18->m_38 & 2;
            unsigned b = r.m_00->m_80->m_18->m_38 & 2;
            if (a == 0 && b != 0)
                result = false;
            else if (a != 0 && b == 0)
                result = true;
        }
        break;
    }
    return result;
}

// FUNCTION 0x0045e750
Base_UnitListController::Base_UnitListController(int a, int b) : StatsWindowController(a, b)
{
    g_006556b4++;
    gO_00655364 = this;
}

// FUNCTION 0x0045e7e0
Base_UnitListController::~Base_UnitListController()
{
    if (--g_006556b4 == 0)
        gO_00655364 = 0;
}

// FUNCTION 0x0045e830
void FUN_0045e830(int mask, bool on)
{
    if (on)
        gH_00655354 |= mask;
    else
        gH_00655354 &= ~mask;
}

// FUNCTION 0x0045e860
void Base_UnitListController::V12()
{
    FUN_00415740();
#if VERSION > 8
    Class_Base_14 *d = m_14;
    Class_004bc2e0_host *w = d->Window();
    Class_004bc2e0 *list = w->FUN_004bc2e0(0x1388);
#else
    Class_004bc2e0 *list = m_14->Control(0x1388);
#endif
    unsigned flag = gH_00655354 & 1;
    int sel = list->v36(0x22, 0, 0);
#if VERSION > 8
    int x1 = 0;
    if (sel != -1)
        list->v36(0x37, sel, (int)&x1);
#else
    int x1 = list->Value(sel);
#endif
#if VERSION > 8
    int top = list->Top();
#else
    int top = list->m_64;
#endif
    int x2 = 0;
    int y1 = 0;
    list->v36(0x37, top, (int)&x2);
    int y2 = 0;
#if VERSION > 8
    while (m_14->v11(0x1388, 0x18, 0, 0) > 0)
#else
    while (!NoRows())
#endif
        m_14->v11(0x1388, 0x27, 0, 0);
    V9();
    bool first = false;
#if VERSION > 8
    if (m_20.length()) {
        Unit_0045e560 *u0 = m_20[0].Unit();
#else
    if (!m_20.isEmpty()) {
        Unit_0045e560 *u0 = At(0);
#endif
        if (u0)
            first = FUN_004afda0(u0);
    }
    if (flag) {
#if VERSION > 8
        list->SetRowHeight(first ? 0x20 : 0x28);
        list->SetIndent(0x1c);
#else
        if (first) {
            list->m_50 = 0x20;
            list->m_58 = 0x1c;
        } else {
            list->m_50 = 0x28;
            list->m_58 = 0x1c;
        }
#endif
    } else {
#if VERSION > 8
        list->SetRowHeight(0x10);
        list->SetIndent(0);
#else
        list->m_50 = 0x10;
        list->m_58 = 0;
#endif
    }
#if VERSION > 8
    for (Units_0045e5a0::iterator it = m_20.begin(); it != m_20.end(); it++) {
#else
    for (Units_0045e5a0::iterator it = m_20.begin(); it != m_20.end(); ++it) {
#endif
#if VERSION > 8
        Unit_0045e560 *u = (*it).m_00;
#else
        Unit_0045e560 *u = it->m_00;
#endif
        CYString name = FUN_00428a40(u, 0);
#if VERSION >= V1_0_0_26
        int idx = m_14->AddText(0x1388, -1, (const char *)0);
        if (idx != -1) {
#if VERSION > 8
            list->SetText(idx, &name);
#else
            list->v36(0x60, idx, (int)&name);
#endif
#else
        FUN_004d2ab0(gS_00655250, name, 0x100);
        int idx = m_14->v11(0x1388, 0x26, -1, (int)gS_00655250);
        if (idx != -1) {
#endif
#if VERSION > 8
            list->v36(0x25, idx, ((Obj_00477450 *)u)->Id());
            if (x1 && x1 == ((Obj_00477450 *)u)->Id())
                y1 = idx;
            if (x2 && x2 == ((Obj_00477450 *)u)->Id())
                y2 = idx;
#else
            list->v36(0x25, idx, u->Tag());
            if (x1 && x1 == u->Tag())
                y1 = idx;
            if (x2 && x2 == u->Tag())
                y2 = idx;
#endif
        }
    }
    gE_00655350 = 1;
    list->v36(0x1b, y1, 0);
    list->v36(0x21, y2, 1);
    gE_00655350 = 0;
    m_14->v10(0x1392, 0x1388, 1, 0);
}

// FUNCTION 0x0045eab0
void Base_UnitListController::FUN_0045eab0()
{
    int has = m_20.begin() != m_20.end();
    m_14->v8(0x1389, has);
    m_14->v8(0x138b, has);
}

#if VERSION <= 8
// FUNCTION 0x0045eaf0
void Base_UnitListController::V1()
{
    Class_004bc2e0_host *w = m_14->m_04;
    m_14->v11(0x1388, 7, 0, (int)FUN_0045eba0);
    w->v25(0x138c, 0xb, gH_00655354 & 1, 0);
    Class_004bc2e0 *t;
    switch (V10()) {
    case 2:
        t = w->FUN_004bc2e0(0x138e);
        break;
    case 3:
        t = w->FUN_004bc2e0(0x138f);
        break;
    default:
        t = w->FUN_004bc2e0(0x138d);
        break;
    }
    w->v13(1, t);
    V12();
    FUN_0045eab0();
    StatsWindowController::V1();
}
#endif

class Class_Window_0045eba0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
#if VERSION >= V1_0_0_26
    virtual Class_004bc2e0_host *Window();
    virtual void v26_06(); virtual void v26_07();
#else
    virtual void v5();
    Class_004bc2e0_host *Window() const { return m_08; }
#endif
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
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
#if VERSION >= V1_0_0_26
    virtual void v26_27();
#endif
    virtual int v37(int msg, int a, int b);
    int m_04;
    Class_004bc2e0_host *m_08;
    int m_0c;
    int m_10;
    int m_14;
};

// FUNCTION 0x0045eba0
int __cdecl FUN_0045eba0(Class_Window_0045eba0 *w, int msg, int a, int b)
{
    switch (msg) {
    case 0x2f:
        if (*(int *)(b + 0x14) == 0x11) {
            w->v37(msg, a, b);
            if (w->Window()->FUN_004bc2e0(0x138b)->v6() == 0) {
                w->Window()->v25(0x138b, 9, 1, 0);
            }
        }
        break;
    case 0x45:
        if (w->Window()->FUN_004bc2e0(0x138b)->v6() == 1) {
            w->Window()->FUN_004bd730(0x138b);
            w->Window()->v25(0x138b, 9, 0, 0);
            w->Window()->m_59 = 1;
        }
        break;
    case 0x1b: {
        int r = w->v37(msg, a, b);
        if (!gE_00655350)
            gO_00655364->V3(w->m_14);
        return r;
    }
    case 0x19:
        if (gH_00655354 & 1) {
            gO_00655364->FUN_0045f000(a, (Rect_0045f000 *)b);
            return 1;
        }
        return w->v37(msg, a, b);
    case 0x30:
        switch (a) {
        case 0xd:
            break;
#if VERSION > 7
        case 0xe001:
#else
        case 0x8001:
#endif
            break;
#if VERSION > 7
        case 0xe003:
#else
        case 0x8003:
#endif
            break;
#if VERSION > 7
        case 0xe004:
#else
        case 0x8004:
#endif
            break;
#if VERSION > 7
        case 0xe005:
#else
        case 0x8005:
#endif
            break;
#if VERSION > 7
        case 0xe007:
#else
        case 0x8007:
#endif
            break;
#if VERSION > 7
        case 0xe008:
#else
        case 0x8008:
#endif
            break;
        default:
            a = 0;
            break;
        }
        break;
    }
    return w->v37(msg, a, b);
}

#if VERSION <= 8
// FUNCTION 0x0045edc0
int Base_UnitListController::V3(int a)
{
    int result = 0;
    Unit_0045e560 *obj = FUN_00477450(this);
    int idx;
    Unit_0045e560 *u;
    switch (a) {
    case 0x1389:
        idx = m_14->v11(0x1388, 0x22, 0, 0);
        if (idx != -1) {
            g_00655c98->FUN_00433060(m_20[idx].Unit(), 0);
        }
        break;
    case 0x138b:
        obj->v45();
        obj->v23(0, 1);
        obj->v45();
        idx = m_14->v11(0x1388, 0x22, 0, 0);
        if (idx != -1) {
            u = m_20[idx].Unit();
            u->v45();
            u->v23(1, 1);
            u->v45();
            FUN_00415740()->m_38 = u;
#if VERSION > 7
            Open_v1512_0047c5c0(FUN_00415740()->FUN_00417cb0(u), u);
#else
            FUN_00415740()->FUN_00417e40(u);
#endif
            result = 1;
        }
        break;
    case 0x1388:
        idx = m_14->v11(0x1388, 0x22, 0, 0);
        if (idx != -1) {
            g_00655c98->FUN_004330d0(m_20[idx].Unit(), 1);
        }
        break;
    case 0x138c:
        if (m_14->m_04->v25(0x138c, 0xc, 0, 0))
            gH_00655354 |= 1;
        else
            gH_00655354 &= ~1;
        V12();
        break;
    case 0x138d:
        V11(1);
        V12();
        break;
    case 0x138e:
        V11(2);
        V12();
        break;
    case 0x138f:
        V11(3);
        V12();
        break;
    case 0x1f4d:
#if VERSION > 7
        Open_v1512_0047c5c0(FUN_00415740()->FUN_00417cb0(obj), 0);
#else
        FUN_00415740()->FUN_00417e40(obj);
#endif
        result = 1;
        break;
    default:
        result = StatsWindowController::V3(a);
        break;
    }
    return result;
}
#endif

// FUNCTION 0x0045efe0
void Base_UnitListController::V7(int a, int b, int c, int d)
{
    FUN_004726d0(a, b, c, d);
}

#if VERSION > 8
#if BUILD_OF_9 == 1
// FUNCTION v1522 0x00499b50
int Base_UnitListController::V3(int a)
{
    int result = 0;
    Unit_0045e560 *obj = FUN_00477450(this);
    int idx;
    Unit_0045e560 *u;
    switch (a) {
    case 0x1389:
        idx = m_14->v11(0x1388, 0x22, 0, 0);
        if (idx != -1)
            g_00655c98->FUN_00433060(m_20[idx].Unit(), 0);
        break;
    case 0x138b:
        obj->v45();
        obj->v23(0, 1);
        obj->v45();
        idx = m_14->v11(0x1388, 0x22, 0, 0);
        if (idx != -1) {
            u = m_20[idx].Unit();
            u->v45();
            u->v23(1, 1);
            u->v45();
            FUN_00415740()->SetChosen(u);
            Open_v1512_0047c5c0(FUN_00415740()->FUN_00417cb0(u), u);
            result = 1;
        }
        break;
    case 0x1388:
        idx = m_14->v11(0x1388, 0x22, 0, 0);
        if (idx != -1)
            g_00655c98->FUN_004330d0(m_20[idx].Unit(), 1);
        break;
    case 0x138c:
        FUN_0045e830(1, ((Class_ControlList *)m_14->m_04)->IsOn(0x138c));
        V12();
        break;
    case 0x138d:
        V11(1);
        V12();
        break;
    case 0x138e:
        V11(2);
        V12();
        break;
    case 0x138f:
        V11(3);
        V12();
        break;
#if BUILD_OF_9 == 1
#else
    case 0x1f40:
        if (Mode() == 1) {
            u = Chosen_v1522();
            if (u)
                g_00655c98->FUN_00433060(u, 0);
        } else {
            result = StatsWindowController::V3(a);
        }
        break;
#endif
    case 0x1f4d:
        Open_v1512_0047c5c0(FUN_00415740()->FUN_00417cb0(obj), 0);
        result = 1;
        break;
#if BUILD_OF_9 == 1
#else
    case 0x1f41:
        if (Mode() == 1) {
            u = Chosen_v1522();
            if (u)
                g_00655c98->FUN_004330d0(u, 1);
        } else {
            result = StatsWindowController::V3(a);
        }
        break;
#endif
    default:
        result = StatsWindowController::V3(a);
        break;
    }
    return result;
}

#endif
#endif
// FUNCTION 0x0045f000
int Base_UnitListController::FUN_0045f000(int a, Rect_0045f000 *place)
{
    Class_00415740 *texts = FUN_00415740();
#if VERSION > 8
    Class_Base_14 *d = m_14;
    Class_004bc2e0_host *w = d->Window();
    Class_004bc2e0 *list = w->FUN_004bc2e0(0x1388);
#else
    Class_004bc2e0 *list = m_14->Control(0x1388);
#endif
    Rect_0045f000 box;
    if (m_14->v11(0x1388, 0x18, 0, 0) >= a
#if VERSION > 7
        && (unsigned)a < m_20.entries()
#endif
    ) {
#if VERSION > 8
        Unit_0045e560 *u = m_20[a].Unit();
#else
        Unit_0045e560 *u = At(a);
#endif
        Class_004dced0 picture;
        picture.FUN_004dcfe0(1);
#if VERSION > 8
        const Unit_0045e560 *q = u;
        Class_18_0045e560 *k = q->m_18;
        int id = k->m_04;
        picture.FUN_004dd030(id);
#else
        picture.FUN_004dd030(u->Picture());
#endif
        picture.FUN_004dd080(0x3ea);
        picture.FUN_004dd0a0(0);
        picture.m_1c = 0;
        picture.FUN_004dd940(9);
        picture.FUN_004dd950();
        CYString name = FUN_00428a40(u, 0);
#if VERSION > 8
        list->GetPlace(a, place);
        int color = list->Color(a, 0);
#else
        list->v36(0x56, a, (int)place);
        int color = list->v36(0x1f, a, 0);
#endif
        bool person = u->v32();
        bool building = u->v31(0);
        box = *place;
        box.r = box.l + 0x1e;
        picture.FUN_004dd8d0(&box, 0);
        int health = u->FUN_00541860(0x555041, 0);
        if (health < 0)
            health = 0;
        int most = u->FUN_00541860(0x1555041, 0);
        int third = u->FUN_00541860(0x2555041, 0);
        box = *place;
        box.l += 0x1e;
        int font = list->v21();
        Class_004cef40 text;
        text.m_14 = 8;
        text.FUN_004cfe20(0xff);
        text.FUN_004cfe10(list->FUN_004de520(3, color));
        if (person) {
            switch (FUN_004afea0(u)) {
            case 2:
                if (u->m_6c == 0x31675641)
#if VERSION >= V1_0_0_26
                    FUN_v26_004d3ae0(&g_v26_0067ebc8, &texts->FUN_00416790(TEXT_ID(0xda)), name.print(), health, most, third);
#else
                    sprintf(gS_00655250, texts->FUN_00416790(TEXT_ID(0xda)), (const char *)name, health, most, third);
#endif
                else
#if VERSION >= V1_0_0_26
                    FUN_v26_004d3ae0(&g_v26_0067ebc8, &texts->FUN_00416790(TEXT_ID(0xd9)), name.print(), health, most);
#else
                    sprintf(gS_00655250, texts->FUN_00416790(TEXT_ID(0xd9)), (const char *)name, health, most);
#endif
                text.m_04 = box;
                text.FUN_004cfdd0(font);
#if VERSION >= V1_0_0_26
                text.m_14 = 8;
#else
                text.SetAlign(8);
#endif
#if VERSION >= V1_0_0_26
                text.FUN_004cfa50(g_v26_0067ebc8);
#else
                text.FUN_004cf9a0(gS_00655250);
#endif
                text.FUN_004d0540(0, 0, 0);
                break;
            case 1: {
                box.r = box.l + 0x10;
                text.m_04 = box;
                int level = u->FUN_00541860(0xb565041, 0);
                char buf[256];
                sprintf(buf, "%d", level);
                text.FUN_004cf9a0(buf);
#if VERSION > 8
                text.m_14 = 9;
#else
                text.SetAlign(9);
#endif
                text.FUN_004cfda0(level < 100 ? 0x30316e66 : 0x39304d53);
                text.FUN_004d0540(0, 0, 0);
#if VERSION > 8
                int rank = u->FUN_00541860(0x1e565041, 0);
                CYString title;
                FUN_v1522_0050ade0(rank, &title);
#else
                CYText title = FUN_005c29d0()->Title(u->FUN_00541860(0x1e565041, 0));
#endif
#if VERSION >= V1_0_0_26
                FUN_v26_004d3ae0(&g_v26_0067ebc8, &texts->FUN_00416790(TEXT_ID(0xdb)), name.print(), title.print(), health, most);
#else
                sprintf(gS_00655250, texts->FUN_00416790(TEXT_ID(0xdb)), (const char *)name, title, health, most);
#endif
#if VERSION >= V1_0_0_26
                box = *place;
                box.l += 0x36;
#else
                box.l = place->l + 0x36;
                box.t = place->t;
                box.r = place->r;
                box.b = place->b;
#endif
                text.m_04 = box;
                text.FUN_004cfdd0(font);
#if VERSION >= V1_0_0_26
                text.m_14 = 8;
#else
                text.SetAlign(8);
#endif
#if VERSION >= V1_0_0_26
                text.FUN_004cfa50(g_v26_0067ebc8);
#else
                text.FUN_004cf9a0(gS_00655250);
#endif
                text.FUN_004d0540(0, 0, 0);
                break;
            }
            }
        } else if (building) {
            if (u->m_80->m_18->m_38 & 2)
#if VERSION >= V1_0_0_26
                FUN_v26_004d3ae0(&g_v26_0067ebc8, &texts->FUN_00416790(TEXT_ID(0xd8)), name.print(), health, most, u->FUN_00426140(0), u->FUN_004261a0(), third);
#else
                sprintf(gS_00655250, texts->FUN_00416790(TEXT_ID(0xd8)), (const char *)name, health, most, u->FUN_00426140(0), u->FUN_004261a0(), third);
#endif
            else
#if VERSION >= V1_0_0_26
                FUN_v26_004d3ae0(&g_v26_0067ebc8, &texts->FUN_00416790(TEXT_ID(0xd7)), name.print(), health, most, third);
#else
                sprintf(gS_00655250, texts->FUN_00416790(TEXT_ID(0xd7)), (const char *)name, health, most, third);
#endif
            box.r -= 0x1e;
            text.m_04 = box;
#if VERSION >= V1_0_0_26
            text.FUN_004cfa50(g_v26_0067ebc8);
#else
            text.FUN_004cf9a0(gS_00655250);
#endif
            text.FUN_004cfdd0(font);
            text.m_14 = 8;
            text.FUN_004d0540(0, 0, 0);
            picture.FUN_004dd030(0x62424e49);
            picture.m_1c = 0;
            picture.FUN_004dd940(9);
            int shade = 0;
            if (u->m_80->m_18->m_18 != 3) {
                if (u->FUN_00541860(0x10425041, 0) != 0) {
                    picture.FUN_004dd080(0x40b);
                } else if (u->FUN_00541860(0x11425041, 0) != 0) {
                    picture.FUN_004dd080(0x40c);
                } else {
                    picture.FUN_004dd080(0x40b);
                    shade = 2;
                }
                picture.FUN_004dd950();
                box = *place;
                box.t += 0x14;
                box.l = box.r - 0x1c;
                picture.FUN_004dd8d0(&box, shade);
            }
            shade = 0;
            if (u->FUN_00541860(0x14425041, 0) != 0) {
                picture.FUN_004dd080(0x40d);
            } else if (u->FUN_00541860(0x15425041, 0) != 0) {
                picture.FUN_004dd080(0x40e);
            } else {
                picture.FUN_004dd080(0x40d);
                shade = 2;
            }
            picture.FUN_004dd950();
            box = *place;
            box.l = box.r - 0x1c;
            box.b = box.t + 0x14;
            picture.FUN_004dd8d0(&box, shade);
        }
    }
    return 1;
}

// FUNCTION 0x0045f740
bool Base_UnitListController::V2(int a, int b, CYString *c)
{
    bool r = FUN_004773b0(a, b, c);
    Class_00415740 *inst = FUN_00415740();
#if VERSION > 8
    m_14->Window()->FUN_004bc2e0(a);
#else
    m_14->m_04->FUN_004bc2e0(a);
#endif
    if (r && a == 0x138c) {
        if (gH_00655354 & 1)
            SET_TEXT(c, inst->FUN_00416790(TEXT_ID(0x156)));
        else
            SET_TEXT(c, inst->FUN_00416790(TEXT_ID(0x157)));
    }
    return r;
}

#if VERSION > 8
// FUNCTION 0x0045eaf0
void Base_UnitListController::V1()
{
    Class_004bc2e0_host *w = m_14->m_04;
    m_14->v11(0x1388, 7, 0, (int)FUN_0045eba0);
    w->v25(0x138c, 0xb, gH_00655354 & 1, 0);
    Class_004bc2e0 *t;
    switch (V10()) {
    case 2:
        t = w->FUN_004bc2e0(0x138e);
        break;
    case 3:
        t = w->FUN_004bc2e0(0x138f);
        break;
    default:
        t = w->FUN_004bc2e0(0x138d);
        break;
    }
    w->v13(1, t);
    V12();
    FUN_0045eab0();
    StatsWindowController::V1();
}

#if BUILD_OF_9 == 1
#else
// FUNCTION v1522 0x00499b50
int Base_UnitListController::V3(int a)
{
    int result = 0;
    Unit_0045e560 *obj = FUN_00477450(this);
    int idx;
    Unit_0045e560 *u;
    switch (a) {
    case 0x1389:
        idx = m_14->v11(0x1388, 0x22, 0, 0);
        if (idx != -1)
            g_00655c98->FUN_00433060(m_20[idx].Unit(), 0);
        break;
    case 0x138b:
        obj->v45();
        obj->v23(0, 1);
        obj->v45();
        idx = m_14->v11(0x1388, 0x22, 0, 0);
        if (idx != -1) {
            u = m_20[idx].Unit();
            u->v45();
            u->v23(1, 1);
            u->v45();
            FUN_00415740()->SetChosen(u);
            Open_v1512_0047c5c0(FUN_00415740()->FUN_00417cb0(u), u);
            result = 1;
        }
        break;
    case 0x1388:
        idx = m_14->v11(0x1388, 0x22, 0, 0);
        if (idx != -1)
            g_00655c98->FUN_004330d0(m_20[idx].Unit(), 1);
        break;
    case 0x138c:
        FUN_0045e830(1, ((Class_ControlList *)m_14->m_04)->IsOn(0x138c));
        V12();
        break;
    case 0x138d:
        V11(1);
        V12();
        break;
    case 0x138e:
        V11(2);
        V12();
        break;
    case 0x138f:
        V11(3);
        V12();
        break;
#if BUILD_OF_9 == 1
#else
    case 0x1f40:
        if (Mode() == 1) {
            u = Chosen_v1522();
            if (u)
                g_00655c98->FUN_00433060(u, 0);
        } else {
            result = StatsWindowController::V3(a);
        }
        break;
#endif
    case 0x1f4d:
        Open_v1512_0047c5c0(FUN_00415740()->FUN_00417cb0(obj), 0);
        result = 1;
        break;
#if BUILD_OF_9 == 1
#else
    case 0x1f41:
        if (Mode() == 1) {
            u = Chosen_v1522();
            if (u)
                g_00655c98->FUN_004330d0(u, 1);
        } else {
            result = StatsWindowController::V3(a);
        }
        break;
#endif
    default:
        result = StatsWindowController::V3(a);
        break;
    }
    return result;
}
#endif

#if BUILD_OF_9 == 1
#else
// The unit of the list's chosen row.
// FUNCTION v1522 0x004996e0
Unit_0045e560 *Base_UnitListController::Chosen_v1522()
{
    int idx = m_14->v11(0x1388, 0x22, 0, 0);
    if (idx != -1 && idx >= 0 && (unsigned)idx < m_20.entries())
        return m_20[idx].Unit();
    return 0;
}
#endif
#endif
