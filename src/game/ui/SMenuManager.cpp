// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// CL_FOLDER: 71               (the order of the RTTI records; the length is fitted)
// CL_FOLDER 1.0.0.4: 9
// CL_FOLDER 1.0.0.28-gold: 55
// CL_FOLDER 1.1.0.11-gold: 55
// Object obj144 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00655c8c ?_Nil@?$_Tree@PAVDialog_0047e2b0@@PAV1@U_Kfn@?$set@PAVDialog_0047e2b0@@U?$less@PAVDialog_0047e2b0@@@std@@V?$allocator@PAVDialog_0047e2b0@@@3@@std@@U?$less@PAVDialog_0047e2b0@@@4@V?$allocator@PAVDialog_0047e2b0@@@4@@std@@1PAU_Node@12@A
// AT 0x00655c88 ?_Nilrefs@?$_Tree@PAVDialog_0047e2b0@@PAV1@U_Kfn@?$set@PAVDialog_0047e2b0@@U?$less@PAVDialog_0047e2b0@@@std@@V?$allocator@PAVDialog_0047e2b0@@@3@@std@@U?$less@PAVDialog_0047e2b0@@@4@V?$allocator@PAVDialog_0047e2b0@@@4@@std@@1IA
// AT 0x0047cc20 ??0Dialog_0047e2b0@@QAE@I@Z
// AT 0x00655c90 __Wios_init
#if VERSION > 8
#include <math.h>        // FITTED: something of 10,000 to 22,000 bytes in front of the library in the precompiled part
#endif
#if VERSION > 7
#include "common/netlib.h"  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <vector>
#include <list>
#include <deque>
#include <set>
#include <map>
#include <string>
#include <algorithm>
#include <fstream>
#include <windows.h>
#include "common/version.h"
#include "rw/tvset.h"
#if VERSION > 8
#include <stddef.h>      // (the precompiled part reaches to here)
#endif
#if VERSION > 8
#include "common/expansionlimits.h"
#endif

#if VERSION > 8
#define Dialog_0047e2b0 Obj_00477450      // (one copy of the containers' base serves this set and the vector of obj018, 0042a470 and 0042a7a0: one class, by one name)
#endif

#if VERSION > 8
class Class_ControlList;
class Class_Window {          // (088's name for a getter of +4: LINK keeps the first copy)
public:
    int m_00;
    Class_ControlList *m_04;
    Class_ControlList *List() { return m_04; }
};
#define WINDOW_OF(d) ((Win_004bd230 *)((Class_Window *)(d))->List())
#endif
// The window of a dialog (another object file).
class Win_004bd230 {
public:
    void FUN_004bd230(int *r);
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44(void (__cdecl *fn)());
    char m_04[0x14];
    void SetFlags(unsigned f) { m_18 |= f; }
    unsigned m_18;
    char m_1c[0x3d];
    bool m_59;
};

// A dialog (another object file); it has a virtual destructor.
class Dialog_0047e2b0 {
public:
    virtual ~Dialog_0047e2b0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool v4(int *action, int key, int event, int x, int y, int buttons);
    virtual void v5();
    virtual void v6();
    virtual void v7(void (__cdecl *fn)());
    Dialog_0047e2b0(unsigned id);
#if VERSION > 8
#define GetWindow() m_04         // (a function there would need a copy in the program, and all with its bytes are other functions')
#else
    Win_004bd230 *GetWindow() { return m_04; }
#endif
    Win_004bd230 *m_04;
    int m_08;
#if VERSION >= V1_0_0_26
    char v26_0c[4];
#endif
};

// The mouse cursor object (another object file).
class Class_00533030 {
public:
#if VERSION > 8
    virtual void v1522_0();
    virtual void v1522_1();
    virtual void v1522_2();
    virtual void FUN_00533030(int a, int b);
#else
    void FUN_00533030(int a, int b);
#endif
};
class Class_006568a8 {
public:
    char m_00[0xc];
#if VERSION >= V1_0_0_26
#if VERSION > 7
    char v26_0c[0x10];
#else
    char v26_0c[8];
#endif
#endif
    Class_00533030 *m_0c;
#if VERSION > 8
    Class_00533030 *Cursor() const { return m_0c; }        // (FITTED: called for the set's size() below, which has no free place under its own name)
#endif
};
extern Class_006568a8 *gQYX_006568a8;
extern int gG_00698d88;

// The rendering object whose virtual slot 1 is called after the dialog list changes (another object file).
class Screen_0043b2a0 {
public:
    virtual int v0();
    virtual void v1(int a);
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
};

struct Pair_0043f3e0 {
    int m_00;
    int m_04;
};

// The sound/input settings handle (another object file).
class Handle_0043f590 {
public:
    void FUN_0043f600(int id, int value);
    int FUN_0043f630(int id);
};

extern "C" Screen_0043b2a0 *__cdecl FUN_0043b2a0();
extern "C" Pair_0043f3e0 *__cdecl FUN_0043f3e0();
extern "C" Handle_0043f590 *__cdecl FUN_0043f590();

// A list item of the window manager: it holds a dialog at +0x20.
struct Item_004b9af0 {
    char m_00[0x20];
    Dialog_0047e2b0 *m_20;
};
class Mgr_004b9b50 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void v1522_0c();
#endif
#endif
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
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual int v30(int *x, int *y, int *buttons);
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35(int tag);
    Item_004b9af0 *FUN_004ba7e0();
    Item_004b9af0 *FUN_004ba830(Item_004b9af0 *p);
};
class Class_004d4370 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};

// The pointer catcher that gets a click before the dialogs do (another object file).
class Class_00655784 {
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
    virtual bool v9(int x, int y);
};
extern Class_00655784 *gE_00655784;

// The list of action handlers (another object file).
class Class_00415740 {
public:
    void FUN_004163f0(Dialog_0047e2b0 *d, int action);
};
Class_00415740 *FUN_00415740();
extern Dialog_0047e2b0 *g_006557dc;
extern "C" {
Mgr_004b9b50 *__cdecl FUN_004b9b50();
Class_004d4370 *__cdecl FUN_004d4370();
void __cdecl FUN_004d6320();
void __cdecl FUN_004d6370();
void __cdecl FUN_0043f480();
void __cdecl FUN_0047d8d0();
void __cdecl FUN_004d6470(int *r);
void __cdecl FUN_004d1b30(int a, int b, int c, int d, int e, int f, int g);
}

// The abstract base of the dialog managers (type information: DialogViewManagerIMP).
class DialogViewManagerIMP {
public:
    DialogViewManagerIMP() {}
    virtual ~DialogViewManagerIMP() {}
    virtual Dialog_0047e2b0 *V1(unsigned id, int mode) = 0;
    virtual void V2(Dialog_0047e2b0 *d) = 0;
    virtual void V3() = 0;
    virtual bool V4() = 0;
    virtual void V5(int *r) = 0;
    virtual void V6(int *r) = 0;
    virtual bool V7(Dialog_0047e2b0 *d) = 0;
};

inline void ResetCursor()
{
    gQYX_006568a8->m_0c->FUN_00533030(0, gG_00698d88);
}

typedef RWTValSet<Dialog_0047e2b0 *, std::less<Dialog_0047e2b0 *> > DialogSet;
#if VERSION > 8
template <> __declspec(dllimport) __forceinline RW_VBase<DialogSet::container_type, DialogSet>::RW_VBase() {}          // (FITTED: no copy, its bytes have no place left)
// Called by nothing: whose member it is, is NOT KNOWN (FITTED: its place among the set's functions, 004b69d0, asks for a template's that waits two rounds).
template <class T> struct Held_v1522_004b69d0 {
    T *Same() { if (0) *(typename T::const_iterator *)0 != *(typename T::const_iterator *)0; return (T *)this; }
    int m;
};
#endif

class SMenuManager : public DialogViewManagerIMP {
public:
    SMenuManager();
    virtual ~SMenuManager();
    virtual Dialog_0047e2b0 *V1(unsigned id, int mode);
    virtual void V2(Dialog_0047e2b0 *d);
    virtual void V3();
    virtual bool V4();
    virtual void V5(int *r);
    virtual void V6(int *r);
#if VERSION > 8
    virtual bool V7(Dialog_0047e2b0 *d);
#else
    // FUNCTION 0x0047dfc0
    virtual bool V7(Dialog_0047e2b0 *d)
    {
        if (m_20 == 0)
            return false;
        if (d != m_20)
            return true;
        return false;
    }
#endif
#if VERSION > 7
    void FUN_0047e710(Dialog_0047e2b0 *d, int mode);
    void ClearCurrent() { m_14 = 0; FUN_0043b2a0()->v1(0); }
#else
    void FUN_0047e710(Dialog_0047e2b0 *d, int mode);
    void ClearCurrent() { m_14 = 0; m_18->v1(0); }
#endif
    DialogSet m_04;
    Dialog_0047e2b0 *m_14;
#if VERSION <= 7
    Screen_0043b2a0 *m_18;
#endif
    Pair_0043f3e0 *m_1c;
    Dialog_0047e2b0 *m_20;
    int m_24;
};

#if VERSION <= 8
// FUNCTION 0x0047de80
#if VERSION > 7
SMenuManager::SMenuManager() : m_14(0), m_1c(FUN_0043f3e0()), m_20(0)
#else
SMenuManager::SMenuManager() : m_14(0), m_18(FUN_0043b2a0()), m_1c(FUN_0043f3e0()), m_20(0)
#endif
{
    Handle_0043f590 *h = FUN_0043f590();
#if VERSION > 7
    h->FUN_0043f600(0xe007, 8000);
    h->FUN_0043f600(0xe005, 8001);
    h->FUN_0043f600(0xe001, 8004);
#else
    h->FUN_0043f600(0x8007, 8000);
    h->FUN_0043f600(0x8005, 8001);
    h->FUN_0043f600(0x8001, 8004);
#endif
}
#endif

#if VERSION > 8
#endif

#if VERSION <= 8
// FUNCTION 0x0047e0e0
SMenuManager::~SMenuManager()
{
    if (!m_04.isEmpty())
        V3();
}
#endif

#if VERSION <= 8
// FUNCTION 0x0047e1c0
Dialog_0047e2b0 *SMenuManager::V1(unsigned id, int mode)
{
    Dialog_0047e2b0 *d = new Dialog_0047e2b0(id);
    d->GetWindow()->s44(FUN_0043f480);
    d->GetWindow()->SetFlags(0x40);
    d->v7(FUN_0047d8d0);
    d->v2();
    m_04.insert(d);
    if (mode != 0) {
        FUN_0047e710(d, mode);
    }
    if (mode == 1)
#if VERSION > 8
        gQYX_006568a8->m_0c->FUN_00533030(0, gG_00698d88);
#else
        ResetCursor();
#endif
    return d;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0047e2b0
void SMenuManager::V2(Dialog_0047e2b0 *d)
{
    delete d;
    m_04.remove(d);
#if VERSION > 8
    m_14 = 0; FUN_0043b2a0()->v1(0);
#else
    ClearCurrent();
#endif
    if (m_20 == d) {
        m_20 = 0;
        m_24 = 0;
#if VERSION > 8
        gQYX_006568a8->m_0c->FUN_00533030(0, gG_00698d88);
#else
        ResetCursor();
#endif
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x0047e340
inline void SMenuManager::V3()
{
    DialogSet::iterator it = m_04.begin();
    while (it != m_04.end()) {
        V2(*it);
        it = m_04.begin();
    }
#if VERSION > 8
    m_14 = 0; FUN_0043b2a0()->v1(0);
#else
    ClearCurrent();
#endif
    m_20 = 0;
    m_24 = 0;
}
#endif

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
struct Class_v1522_004b6200 {
    void FUN_v1522_004b6200();
    char m_00[0x2c];
    int m_2c;
    int m_30;
};
// FUNCTION v1522 0x004b6200
void Class_v1522_004b6200::FUN_v1522_004b6200()
{
    m_2c = 0;
    m_30 = 0;
}

// FUNCTION 0x0047e710
void SMenuManager::FUN_0047e710(Dialog_0047e2b0 *d, int mode)
{
    m_20 = d;
    m_24 = mode;
#if VERSION > 7
    FUN_0043b2a0()->v1(0);
#else
    m_18->v1(0);
#endif
}

// A copy out of a header there; of which class is not known. FITTED: it has the name that 188_4 gives a copy with these bytes.
struct ModFile {
    int Kind() const;
    char m_00[0x20];
    int m_20;
};
// FUNCTION v1522 0x004b65f0
inline int ModFile::Kind() const
{
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
    return m_20;
}
#endif

// FUNCTION 0x0047e390
void SMenuManager::V5(int *r)
{
#if VERSION > 8
    if (0) ((const ModFile *)0)->Kind();          // FITTED: the copy above is asked for here
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    if (r[0] < r[2] && r[1] < r[3]) {
        FUN_004d6320();
        FUN_004d6470(r);
        for (Item_004b9af0 *it = FUN_004b9b50()->FUN_004ba7e0(); it != 0; it = FUN_004b9b50()->FUN_004ba830(it)) {
            Dialog_0047e2b0 *d = it->m_20;
            if (d != 0 && d != g_006557dc && (d != m_20 || m_24 == 2))
                d->v3();
        }
        FUN_004d4370()->v1();
        FUN_004d6370();
    }
}

// FUNCTION 0x0047e420
void SMenuManager::V6(int *r)
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    int b[4];
    if (m_20 != 0 && r[0] < r[2] && r[1] < r[3] && m_24 != 2) {
        FUN_004d6320();
        FUN_004d6470(r);
        m_20->m_04->FUN_004bd230(b);
#if VERSION > 7
        FUN_004d1b30(r[0], r[1], r[2], r[3], 2, 0, 1);
#else
        if (b[1] > r[1] || b[3] < r[3] || b[0] > r[0] || b[2] < r[2])
            FUN_004d1b30(r[0], r[1], r[2], r[3], 2, 0, 1);
#endif
        m_20->v3();
        FUN_004d6370();
    }
}

#if VERSION > 8
// FUNCTION 0x0047e340
inline void SMenuManager::V3()
{
    DialogSet::iterator it = m_04.begin();
    while (it != m_04.end()) {
        V2(*it);
        it = m_04.begin();
    }
    m_14 = 0; FUN_0043b2a0()->v1(0);
    m_20 = 0;
    m_24 = 0;
}
#endif

// FUNCTION 0x0047e4d0
bool SMenuManager::V4()
{
    bool handled = false;
    int action = 0;
    int x, y, buttons;
    Screen_0043b2a0 *screen = FUN_0043b2a0();
    int state = screen->v0();
    screen->v11();
    if (state == 1) {
        int event = FUN_004b9b50()->v30(&x, &y, &buttons);
        if (!m_14->v4(&action, 0, event, x, y, buttons)) {
            screen->v1(0);
            if (m_14->m_04->m_59)
                FUN_00415740()->FUN_004163f0(m_14, action);
            m_14 = 0;
            handled = true;
        }
    } else if (state == 0) {
        int id = m_1c->m_00;
        int key = FUN_0043f590()->FUN_0043f630(id);
        DialogSet::iterator it = m_04.begin();
        int event = FUN_004b9b50()->v30(&x, &y, &buttons);
        Dialog_0047e2b0 *d;
        bool modal = false;
        if (m_20 != 0 && m_24 == 2) {
            modal = true;
            d = m_20;
        }
        while (it != m_04.end() && !handled) {
            if (!modal)
                d = *it;
            FUN_004b9b50()->v35('laiD');
            if ((m_20 == 0 || m_24 != 1 || d == m_20) && (gE_00655784 == 0 || !gE_00655784->v9(x, y))) {
                if (d->v4(&action, key, event, x, y, buttons) || d->m_04->m_59) {
                    m_14 = d;
                    screen->v1(1);
                    handled = true;
                }
            }
            if (modal) {
#if VERSION > 8
                it = m_04.begin();
                modal = false;
#else
                modal = false;
                it = m_04.begin();
#endif
            } else {
                ++it;
            }
        }
        if (action != 0 && m_14 != 0 && m_14->m_04->m_59)
            FUN_00415740()->FUN_004163f0(m_14, action);
    }
    FUN_004d4370()->v5();
    return handled;
}

#if VERSION > 8
// FUNCTION 0x0047e1c0
Dialog_0047e2b0 *SMenuManager::V1(unsigned id, int mode)
{
    Dialog_0047e2b0 *d = new Dialog_0047e2b0(id);
    WINDOW_OF(d)->s44(FUN_0043f480);
    WINDOW_OF(d)->m_18 |= 0x40;
    d->v7(FUN_0047d8d0);
    d->v2();
    m_04.insert(d);
    if (mode != 0) {
        FUN_0047e710(d, mode);
    }
    if (mode == 1)
        gQYX_006568a8->m_0c->FUN_00533030(0, gG_00698d88);
    return d;
}
#endif

#if VERSION > 8
// FUNCTION 0x0047e2b0
void SMenuManager::V2(Dialog_0047e2b0 *d)
{
    delete d;
    m_04.remove(d);
    m_14 = 0; FUN_0043b2a0()->v1(0);
    if (m_20 == d) {
        m_20 = 0;
        m_24 = 0;
        gQYX_006568a8->m_0c->FUN_00533030(0, gG_00698d88);
    }
}
#endif

#if VERSION > 8
// FUNCTION 0x0047de80
SMenuManager::SMenuManager() : m_14(0), m_1c(FUN_0043f3e0()), m_20(0)
{
    Handle_0043f590 *h = FUN_0043f590();
    h->FUN_0043f600(0xe007, 8000);
    h->FUN_0043f600(0xe005, 8001);
    h->FUN_0043f600(0xe001, 8004);
}
#endif

#if VERSION > 8
// FUNCTION 0x0047dfc0
inline bool SMenuManager::V7(Dialog_0047e2b0 *d)
{
    if (0) DialogSet();     // FITTED: it waits rounds
    if (m_20 == 0)
        return false;
    if (d != m_20)
        return true;
    return false;
}

// Called by nothing: accessors whose names and class are not known (FITTED: they stand among this file's own functions).
struct Small_v1522_004b7f20 {
    void *f();
    int g();
    char m_00[0x1c];
    int m;
};
// FUNCTION v1522 0x004b7f20
void *Small_v1522_004b7f20::f()
{
    if (0) DialogSet();     // FITTED: it waits rounds
    return this;
}
// FUNCTION v1522 0x004b7f30
int Small_v1522_004b7f20::g()
{
    if (0) DialogSet();     // FITTED: it waits rounds
    return m;
}
#endif

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
struct Class_v1522_004b7f40 {
    int FUN_v1522_004b7f40();
    char m_00[0x1c];
    int m_1c;
};
// FUNCTION v1522 0x004b7f40
int Class_v1522_004b7f40::FUN_v1522_004b7f40()
{
    if (0) DialogSet();     // FITTED: it waits rounds
    return m_1c;
}
#endif

#if VERSION > 8

// The parts of a new game that are open, taken over.
// FUNCTION v1522 0x004b7ff0
void __cdecl FUN_v1522_004b7ff0(const Limits_v107_004baa10 &limits)
{
    if (0) SMenuManager();     // FITTED: it waits rounds
    Limits_v107_004baa10::gA_v107_0069b278 = limits;
}
#endif

#if VERSION > 8
// FUNCTION 0x0047e0e0
SMenuManager::~SMenuManager()
{
    if (0) ((DialogSet *)0)->RWTValSet<Dialog_0047e2b0 *, std::less<Dialog_0047e2b0 *> >::RWTValSet();     // FITTED: it waits rounds
    if (0) { ((RW_VBase<DialogSet::container_type, DialogSet> &)m_04).std(); ((Held_v1522_004b69d0<DialogSet> *)0)->Same(); }        // FITTED: no code; the copies are asked for here
    if (((const Class_006568a8 *)&m_04)->Cursor() != 0)
        V3();
}
#endif

#if VERSION <= 8
// FUNCTION 0x0047e710
void SMenuManager::FUN_0047e710(Dialog_0047e2b0 *d, int mode)
{
    m_20 = d;
    m_24 = mode;
#if VERSION > 7
    FUN_0043b2a0()->v1(0);
#else
    m_18->v1(0);
#endif
}
#endif
// AT v1522 0x00425d80 ?FUN_004163f0@Class_00415740@@QAEXPAVObj_00477450@@H@Z
