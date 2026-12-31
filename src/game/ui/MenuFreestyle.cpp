// CL_FLAGS: /O2 /GX /Ob2 /GR
// Object obj059 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x0049a7e0 ??0Class_0049a7e0@@QAE@HH@Z
// AT 0x0049bb90 ??1Class_0049a7e0@@QAE@XZ
// AT 0x00614098 _InterlockedDecrement@4
// AT 0x0061409c _InterlockedIncrement@4

#include <istream>
#include "common/angle.h"
#include <windows.h>
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#include "common/quests.h"
#if VERSION > 8
#include "common/through.h"
#endif

// Rogue Wave string (one pointer); its constructor and destructor are in the program.
class RWCString {
public:
    RWCString(const char *s);
    ~RWCString();
    char *m_00;
};

// A game setting looked up by name; gives an int (another object file).
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
    ~Class_005c7d40();
    int FUN_005c7d70();
    int m_00;
    int m_04;
};

// The part of a dialog's window that is called here: slot 25 sets a control.
#if VERSION > 8
#define Window_00441bd0 Window_004bc2e0       // (its name everywhere else)
#endif
class Window_00441bd0 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24(int a);
    virtual void vf_28();
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
#if VERSION > 7
    virtual void vf_38(int a);
#else
    virtual void vf_38();
#endif
    virtual void vf_3c();
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual void vf_4c();
    virtual void vf_50();
    virtual void vf_54();
    virtual void vf_58();
    virtual void vf_5c();
    virtual void vf_60();
    virtual void vf_64(int id, int type, int a, int text);
    virtual void vf_68();
    virtual void vf_6c();
#if VERSION >= V1_0_0_26
#if VERSION > 8
    void SetText(int id, const CYString &text) { vf_64(id, 0x5c, 0, (int)&text); }
#else
    void SetText(int id, const CYString *text) { vf_64(id, 0x5c, 0, (int)text); }
#endif
    void SetValue(int id, int n) { vf_64(id, 0x42, 0, n); }
    void Show(int id, int n) { vf_64(id, 0x40, n, 1); }
#endif
};

// A modal dialog (class map: DialogView, 15 virtuals; its functions are in other objects).
class DialogView {
public:
    DialogView(unsigned id);
    virtual ~DialogView();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
#if VERSION > 7
    virtual void vf_38(int a);
#else
    virtual void vf_38();
#endif
    Window_00441bd0 *m_04;
    int m_08;
    char m_0c;
#if VERSION >= V1_0_0_26
#if VERSION > 8
    int v26_10;     // no characters: the stack is not guarded in the functions that keep one
#else
    char v26_10[4];
#endif
#endif
};

// A dialog with a list of buttons (class map: SimpleMenu).
class SimpleMenu : public DialogView {
public:
    SimpleMenu(unsigned id);
    virtual int vf_3c();
    virtual int vf_40();
};

class Class_0052ce90 {
public:
    virtual ~Class_0052ce90();
};

// A reference counted handle: the last one deletes the count and the owner.
#include "common/counted.h"

class Class_004a42a0 {
public:
    char m_00[0x50];
    Handle_00417640 m_50;
    char m_58[0x14];
    int m_6c;
};


struct Point_00499dc0 {
    int m_00;
    int m_04;
#if VERSION <= 8
    Point_00499dc0() {}
#endif
};

// A saved game's setup (not identified yet; its functions are in other objects).
struct Size_00499de0 {
    int w, h;
#if VERSION <= 8
    Size_00499de0() {}
    Size_00499de0(int a, int b) : w(a), h(b) {}
#endif
};

class Class_00499370 {
public:
#if VERSION >= V1_0_0_26
    char v26_00[0x38];
    int v26_38;
#if EXPANSION
    char v107_3c[0xc];
    CYString v107_48;           // the name of the settings
#if VERSION > 7
    char v1512_50[0x58 - 0x48 - sizeof(CYString)];
    unsigned long v1512_58;     // the two events that were drawn
    unsigned long v1512_5c;
#endif
#endif
    Class_00499370 &FUN_004993e0(const Class_00499370 *o);
#endif
    int FUN_00499440();
    int FUN_00499620();
    int FUN_00499840();
    int FUN_00499a20();
    int FUN_00499bb0();
    int FUN_00499be0();
    int FUN_00499c30();
    int FUN_00499cb0();
    Point_00499dc0 FUN_00499dc0();
    int FUN_00499ed0();
    void FUN_00499de0(Size_00499de0 s);
#if VERSION <= 8
    void SetSquare(int n) { Size_00499de0 s(n, n); FUN_00499de0(s); }
#endif
    void FUN_00499c40(int a);
    void FUN_00499a30(int a);
    void FUN_00499bf0(int a);
    void FUN_00499450(int a);
    void FUN_00499850(int a);
    void FUN_00499630(int a);
    void FUN_00499ee0(int a);
};


struct Info_00441bd0 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    Point_00499dc0 m_20;
    int m_28;
    int m_2c;
#if VERSION > 8
    char text[0x50];            // (16-bit characters: the guard of /GS)
#else
    char m_30[0x50];
#endif
#if EXPANSION
    char v107_80[8];            // two more options
#endif
    int m_80;
#if VERSION > 7
    char m_v1512_8c[0x50];      // (the options grew)
#endif
};

// A window object built on the stack (not identified yet).
class Class_0049a7e0 {
public:
    Class_0049a7e0(int a, int b);
    ~Class_0049a7e0();
    int FUN_0049d9d0();
#if VERSION >= V1_0_0_26
    int m_00;
#if VERSION > 8
    int m_04[2];
#else
    char m_04[8];
#endif
    int m_0c;                   // the quest
#if VERSION > 8
    int m_10[0x66];
#else
    char m_10[0x128];
#endif
#else
    char m_00[0x11c];
#endif
};

#if VERSION >= V1_0_0_26
struct Quest_00441bd0 {
#if VERSION > 8
    char m_00[0xa4];
#else
    char m_00[0x9c];
#endif
    int m_9c;
};
#endif

class Class_00415740 {
public:
    void FUN_00415ba0(int a, int b);
#if EXPANSION
    const CYString &FUN_00416790(int id);
#endif
};

class Class_0043b2a0 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3c();
    virtual void vf_40();
    virtual void vf_44();
};

class Class_005c29d0 {
public:
    void FUN_005c2920();
};

class Class_00485fd0 {
public:
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_v1524_00[0x20];
#endif
    char m_00[0x238];
#elif VERSION > 7
    char m_00[VERSION > 8 ? 0x238 : 0x218];
#elif VERSION >= V1_0_0_26
    char m_00[0x220];
#else
    char m_00[0x168];
#endif
    int m_168;
};

// A small generator that is used without being set up (not identified yet).

extern "C" {
extern int gC_00655170;
extern int gE_00655174;
extern SimpleMenu *g_00655234;
#if VERSION > 8
// (the compiler lays these out from the last to the first)
char gK_00654ce0;
static SimpleMenu *gA_00654cdc;
#endif
#if VERSION > 8
#else
SimpleMenu *gA_00654cdc;
#endif
#if VERSION <= 8
char gK_00654ce0;
#endif
extern int g_006421cc;
extern int g_006421c8;
extern int g_006421c4;

int g_006421c4 =
#include "006421c4.h"
;
int g_006421c8 =
#include "006421c8.h"
;
int g_006421cc =
#include "006421cc.h"
;
extern Class_00499370 g_006562f0;
}

Class_004a42a0 *__cdecl FUN_004a42a0(void);
Class_00415740 *__cdecl FUN_00415740(void);
Class_0043b2a0 *__cdecl FUN_0043b2a0(void);
Class_005c29d0 *__cdecl FUN_005c29d0(void);
Class_00485fd0 *__cdecl FUN_00485fd0(void);
void __cdecl FUN_00452cf0(Handle_00417640 *h, Info_00441bd0 *info);
#if VERSION >= V1_0_0_26
void __cdecl FUN_v26_004a8d20(Info_00441bd0 *to, Class_00499370 *from);
Quests_004b6a80 *__cdecl FUN_004b6a80(void);
#endif
const char *__cdecl FUN_0047c530(void);
const char *__cdecl FUN_0047b320(void);
void __cdecl FUN_0047c670(int a);
void __cdecl FUN_004b90f0(void);
void *__cdecl FUNE_005a4990(void);
int __cdecl FUN_00454e50(int a);
void __cdecl FUN_00441e80(int a, int id, Class_00499370 *o);
void __cdecl FUN_00441bd0(int a, Class_00499370 *o);

#include <iostream>

#if VERSION >= V1_0_0_26
// The game's setup, kept beside the quests.
struct Setup_00441bd0 : Quests_004b6a80 {
#if EXPANSION
    char v107_178[0xf0];
#endif
    Class_00499370 m_178;
};
inline void SetMap(Quests_004b6a80 *q, Class_00499370 *o) { ((Setup_00441bd0 *)q)->m_178.FUN_004993e0(o); }
#endif

#if VERSION > 7
bool FUN_v1512_004d8470();                // the whole screen
#endif
class Class_004c7710 {
public:
#if VERSION > 8
    __declspec(dllimport) __forceinline Class_004c7710() {}        // FITTED: no copy of it
#elif VERSION > 7
    Class_004c7710() {}
#endif
#if VERSION > 7
#if VERSION <= 8
    explicit Class_004c7710(int seed) { FUN_004c7790(seed); }
#endif
#endif
    void FUN_004c7790(int seed);
    int FUN_004c7710(int n);
    int m_00[2];
};

#if VERSION > 7
#include <vector>
#include <stdio.h>
#if VERSION > 8
// Its constructor from a number stands among the templates' copies, behind those that the file's functions use themselves: a class template's, which
// another template's function uses first (FITTED; `Want` makes no code).
template <class T>
struct Seeded_v1522 : Class_004c7710 {
    explicit Seeded_v1522(T seed) { FUN_004c7790(seed); }
};
template <class T>
struct Want_v1522 {
    __declspec(dllimport) __forceinline T *Want(int)             // (a member with an argument: the bytes of its copy have a free place)
    {
        struct L { __declspec(dllimport) static void g() { Seeded_v1522<int> rng(0); } };
        return (T *)this;
    }
};
#endif
// AT 0x005e8f0d _sscanf

class Entry_004c33d0;
class Names_004c33d0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual CYString *At(int i);
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual int Count();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40();
    virtual unsigned long Id(int i);
};
Names_004c33d0 *__cdecl FUN_004c33d0(int a, int b);
#if VERSION > 8
void FUN_v1522_00678fa0(class Names_004c33d0 *names);
#endif

void __cdecl FUN_v1512_00446ba0(std::vector<unsigned long> &to, int least, int most, bool none);
unsigned long __cdecl FUN_v1512_00446de0(const std::vector<unsigned long> &from, unsigned long taken, Class_004c7710 *rng);
#endif

#if VERSION < 9
// FUNCTION 0x00441bd0
void __cdecl FUN_00441bd0(int id, Class_00499370 *o)
{
    if (id == 0x33375041) {
        Handle_00417640 h = FUN_004a42a0()->m_50;
        Info_00441bd0 info;
#if VERSION >= V1_0_0_26
        FUN_v26_004a8d20(&info, o);
#else
        info.m_00 = o->FUN_00499440();
        info.m_04 = o->FUN_00499620();
        info.m_08 = o->FUN_00499840();
        info.m_0c = o->FUN_00499a20();
        info.m_10 = o->FUN_00499bb0();
        info.m_14 = o->FUN_00499be0();
        info.m_18 = o->FUN_00499c30();
        info.m_1c = o->FUN_00499cb0();
        const Point_00499dc0 &pt = o->FUN_00499dc0();
        info.m_20 = pt;
#endif
        info.m_2c = 0;
        info.m_28 = 0;
#if VERSION < V1_0_0_26
        info.m_80 = o->FUN_00499ed0();
#endif
        FUN_00452cf0(&h, &info);
        gC_00655170 = 1;
        gE_00655174 = 0;
    } else {
        SimpleMenu *menu = new SimpleMenu(0x30355041);
        g_00655234 = menu;
        Window_00441bd0 *w = menu->m_04;
#if VERSION >= V1_0_0_26
#if EXPANSION
        w->vf_64(5000, 0x42, 0, 0x3f4);
#else
        w->vf_64(5000, 0x42, 0, 0x410);
#endif
        SetMap(FUN_004b6a80(), o);
        FUN_0043b2a0()->vf_44();
        Class_0049a7e0 scene((int)o, 1);
#if VERSION > 8
        int all = FUN_004b6a80()->FUN_v26_004bb660(scene.m_0c);
        w->vf_64(0x221a, 0x40, all, 1);
#else
        w->Show(0x221a, FUN_004b6a80()->FUN_v26_004bb660(scene.m_0c));
#endif
        w->SetValue(0x221a, FUN_004b6a80()->FUN_v26_004bb770(scene.m_0c));
        w->SetText(0x22b5, FUN_004b6a80()->FUN_v26_004b9eb0(scene.m_0c));
#else
        w->vf_64(0x22b5, 0xf, 0, (int)FUN_0047c530());
        w->vf_64(5000, 0x42, 0, 0x410);
        int t = (int)FUN_0047b320();
        w->vf_64(0x221a, 0x42, 0, t);
        FUN_0047c670((int)o);
        FUN_0043b2a0()->vf_44();
        Class_0049a7e0 scene((int)o, 1);
#endif
        FUN_005c29d0()->FUN_005c2920();
        FUN_004b90f0();
#if VERSION >= V1_0_0_26
        Quest_00441bd0 *q = (Quest_00441bd0 *)scene.FUN_0049d9d0();
        q->m_9c = scene.m_00;
        if (q != 0)
            FUN_00415740()->FUN_00415ba0((int)q, 0);
#else
        int q = scene.FUN_0049d9d0();
        if (q != 0)
            FUN_00415740()->FUN_00415ba0(q, 0);
#endif
        FUN_004a42a0()->m_6c = 1;
        FUN_00485fd0()->m_168 = 1;
        FUN_0043b2a0()->vf_40();
        delete menu;
    }
}
#if VERSION <= 8

#endif
#endif
#if VERSION > 7
#if VERSION <= 8
// FUNCTION v1512 0x00446ba0
// The events whose level lies between the two; the one that is none only where it is wanted.
void __cdecl FUN_v1512_00446ba0(std::vector<unsigned long> &to, int least, int most, bool none)
{
    Names_004c33d0 *names = FUN_004c33d0(0, 0x43535645);
    int count = names->Count();
    for (int i = 0; i < count; i++) {
        const CYString *name = names->At(i);
        unsigned long id = names->Id(i);
        if (id != 0x454e4f4e || none) {
            int level;
            char word[0x100];
            sscanf(name->data(), "%d %s", &level, word);
            if (level >= least && level <= most)
                to.push_back(id);
        }
    }
#if VERSION > 8
    FUN_v1522_00678fa0(names);
#endif
}
#else
void __cdecl FUN_v1512_00446ba0(std::vector<unsigned long> &to, int least, int most, bool none);
#endif

#if VERSION < 9
#pragma auto_inline(off)
#endif
#if VERSION <= 8
// FUNCTION v1512 0x00446de0
// One of the entries by chance; never the one that is already taken.
unsigned long __cdecl FUN_v1512_00446de0(const std::vector<unsigned long> &from, unsigned long taken, Class_004c7710 *rng)
{
#if VERSION > 8
    if (from.size() > 0) {
#else
    if (from.size() != 0) {
#endif
        int n = rng->FUN_004c7710(from.size());
        unsigned long pick = from[n];
        if (!taken || pick != taken)
            return pick;
#if VERSION > 8
        if (from.size() == 1)
            return 0x454e4f4e;
        {
#else
        if (from.size() != 1) {
#endif
            int k = rng->FUN_004c7710(from.size() - 1);
            if (k >= n)
                return from[k + 1];
            return from[k];
        }
    }
    return 0x454e4f4e;
}
#else
unsigned long __cdecl FUN_v1512_00446de0(const std::vector<unsigned long> &from, unsigned long taken, Class_004c7710 *rng);
#endif
#pragma auto_inline(on)
#endif

#if VERSION <= 8
// FUNCTION 0x00441e80
void __cdecl FUN_00441e80(int a, int id, Class_00499370 *o)
{
    FUNE_005a4990();
    FUN_004a42a0();
    if (!gK_00654ce0) {
        gK_00654ce0 = 1;
        Class_005c7d40 easy("#starting_gold_easy");
        g_006421cc = easy.FUN_005c7d70();
        Class_005c7d40 normal("#starting_gold_normal");
        g_006421c8 = normal.FUN_005c7d70();
        Class_005c7d40 hard("#starting_gold_hard");
        g_006421c4 = hard.FUN_005c7d70();
    }
#if VERSION > 8
    {
        Size_00499de0 s;
        s.w = 0x80;
        s.h = 0x80;
        o->FUN_00499de0(s);
    }
#else
    o->SetSquare(0x80);
#endif
    o->FUN_00499c40(0);
    o->FUN_00499a30(0x444e4152);
#if VERSION >= V1_0_0_26
#if EXPANSION
    o->v26_38 = 0x406c6552;
#else
    o->v26_38 = 0x6c6552;
#endif
#endif
#if VERSION > 7
    unsigned long first = 0x454e4f4e;
    unsigned long second = 0x454e4f4e;
#if VERSION > 8
    Class_004c7710 rng;
    ((Want_v1522<Class_004c7710> *)&rng)->Want(0)->FUN_004c7790(timeGetTime());
#else
    Class_004c7710 rng(timeGetTime());
#endif
    rng.FUN_004c7710(999999999);
    std::vector<unsigned long> ids;
    switch (id) {
    case 5000:
        o->FUN_00499bf0(g_006421cc);
        o->FUN_00499450(0x49474542);
        o->FUN_00499850(0x49474542);
        o->FUN_00499630(0x49474542);
        FUN_v1512_00446ba0(ids, 0, 0x32, true);
        first = FUN_v1512_00446de0(ids, 0, &rng);
        if (rng.FUN_004c7710(100) < 0x32)
            second = FUN_v1512_00446de0(ids, first, &rng);
        break;
    case 0x138b:
        o->FUN_00499bf0(g_006421c8);
        o->FUN_00499450(0x41564441);
        o->FUN_00499850(0x41564441);
        o->FUN_00499630(0x41564441);
        FUN_v1512_00446ba0(ids, 0, 0x50, false);
        first = FUN_v1512_00446de0(ids, 0, &rng);
        if (rng.FUN_004c7710(100) < 0x19)
            second = FUN_v1512_00446de0(ids, first, &rng);
        break;
    case 0x138f:
        o->FUN_00499bf0(g_006421c4);
        o->FUN_00499450(0x45505845);
        o->FUN_00499850(0x45505845);
        o->FUN_00499630(0x45505845);
        FUN_v1512_00446ba0(ids, 0, 0x64, false);
        first = FUN_v1512_00446de0(ids, 0, &rng);
        FUN_v1512_00446ba0(ids, 0x2d, 0x64, false);
        second = FUN_v1512_00446de0(ids, first, &rng);
        break;
    }
    o->v1512_58 = first;
    o->v1512_5c = second;
}
#else
    switch (id) {
    case 5000:
        o->FUN_00499bf0(g_006421cc);
        o->FUN_00499450(0x49474542);
        o->FUN_00499850(0x49474542);
        o->FUN_00499630(0x49474542);
        break;
    case 0x138b:
        o->FUN_00499bf0(g_006421c8);
        o->FUN_00499450(0x41564441);
        o->FUN_00499850(0x41564441);
        o->FUN_00499630(0x41564441);
        break;
    case 0x138f:
        o->FUN_00499bf0(g_006421c4);
        o->FUN_00499450(0x45505845);
        o->FUN_00499850(0x45505845);
        o->FUN_00499630(0x45505845);
        break;
    }
}
#endif
#endif

#if VERSION > 8
void __cdecl FUN_00441e80(int a, int id, Class_00499370 *o);
#endif

#if VERSION <= 8
// FUNCTION 0x00442080
int __cdecl FUN_00442080(int id)
{
    int result = id;
    int pick;
    Class_004c7710 rng;
    SimpleMenu *menu = new SimpleMenu(0x32645041);
    gA_00654cdc = menu;
#if VERSION > 7
    gA_00654cdc->vf_38(FUN_v1512_004d8470() ? 0 : 2);
#else
    menu->m_04->vf_24(2);
#endif
    g_00655234 = gA_00654cdc;
#if VERSION >= V1_0_0_26
    int now = timeGetTime();
    rng.FUN_004c7790(now);
#else
    rng.FUN_004c7790(timeGetTime());
#endif
    int seed = rng.FUN_004c7710(999999999);
    g_006562f0.FUN_00499ee0(seed);
#if EXPANSION
    g_006562f0.v107_48 = FUN_00415740()->FUN_00416790(0x19b);
#endif
    do {
        pick = gA_00654cdc->vf_40();
        switch (pick) {
        case 5000:
        case 0x138b:
        case 0x138f:
            FUN_00441e80(id, pick, &g_006562f0);
            FUN_00441bd0(id, &g_006562f0);
            break;
        case 0x138c:
            result = FUN_00454e50(id);
            break;
        case 0x138d:
            if (id != 0x33375041)
                result = 0x30335041;
        }
    } while (pick == 0);
    if (gA_00654cdc != 0)
        delete gA_00654cdc;
    g_00655234 = 0;
    gA_00654cdc = 0;
    return result;
}
#else
int __cdecl FUN_00442080(int id);
#endif

#if VERSION > 8
#define QuestId_v1522 Fixed_004c8a99       // (the name another object of the program gives it, as in src/game/app/GameMusic.cpp)
struct QuestId_v1522 {
    QuestId_v1522(const QuestId_v1522 &o) : m_00(o.m_00) {}
    int m_00;
};
class Quests_v1522_00441bd0 {
public:
    int FUN_v1522_0051d490(QuestId_v1522 id);
    int FUN_v1522_0051cae0(QuestId_v1522 id);
    CYString FUN_v1522_0051c980(QuestId_v1522 id);
    void Set_v1522(int quest);      // nothing calls it; its name is ours
    char m_00[0x2a4];
    int m_v1522_2a4;
    int m_v1522_2a8[4];
    Class_00499370 m_178;
    Class_00499370 &Setup() { return m_178; }
};
#define Quests() ((Quests_v1522_00441bd0 *)FUN_004b6a80())
void __cdecl FUN_v1522_00686720(int *id);
class Class_v1522_00539c90 {
public:
    ~Class_v1522_00539c90();
    char m_00[0xfc];
};
typedef unsigned KindId_v1522;
Class_v1522_00539c90 __cdecl FUN_v1522_00539dd0(KindId_v1522 kind);
class Class_006568a8 {
public:
    bool FUN_v1522_004f1aa0(const Class_v1522_00539c90 &o);
};
extern Class_006568a8 *gQYX_006568a8;
struct Options_v1522_00441bd0 : Info_00441bd0 {
#if BUILD_OF_9 <= 2
#else
    int v1522_dc[2];
    Options_v1522_00441bd0();
#endif
};
class Class_0052d6f0;
class Game_004a42a0 {
public:
    char m_00[0x28];
    int m_38[2];
    char m_40[0x10];
    Handle_00417640 m_50;
#if BUILD_OF_9 == 1
    char m_58[0x28];
#else
    char m_58[0x20];
#endif
    int m_6c;
    Handle_00417640 &Session() { return m_50; }
    void FUN_v1522_004f3260(Options_v1522_00441bd0 *to, bool saved);
    bool FUN_00452cf0(Handle_00417640 *to, const Options_v1522_00441bd0 *opts);
};
inline Game_004a42a0 *Game() { return (Game_004a42a0 *)FUN_004a42a0(); }

void __cdecl FUN_00441bd0(int id, Class_00499370 *o);
#endif

#if VERSION > 8


#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0046f1f0 {
    void f(int v);
    char pad0[0x58];
    int m;
};


// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0046f200 {
    void f(int v);
    char pad0[0x5c];
    int m;
};


// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0046f210 {
    int f();
    char pad0[0x38];
    int m;
};


// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0046f220 {
    void f(int v);
    char pad0[0x38];
    int m;
};

#endif

#if VERSION > 8
// (used by src/game/ui/MenuLoading.cpp)
struct Messages_v1522 {
    void Set238(int a);
#if BUILD_OF_9 == 1
    char m_00[0x258];
#else
    char m_00[0x238];
#endif
    int m_238;
};
#endif

#endif

#if VERSION > 8
void __cdecl FUN_00441b40();

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0046f450 {
    void f(const CYString &v);
    char pad0[0x48];
    CYString m;
};

#endif

Class_00499370 *FUN_v1522_0046f230();

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0046f260 {
    int f();
    char pad0[0xc];
    int m;
};

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0046f270 {
    int f();
    int m;
};
#endif

#endif

#if VERSION > 8
// FUNCTION v1522 0x0046f1f0
void Small_v1522_0046f1f0::f(int v)
{
    m = v;
}

// FUNCTION v1522 0x0046f200
void Small_v1522_0046f200::f(int v)
{
    m = v;
}

// FUNCTION v1522 0x0046f210
int Small_v1522_0046f210::f()
{
    return m;
}

// FUNCTION v1522 0x0046f220
void Small_v1522_0046f220::f(int v)
{
    m = v;
}

// (nothing calls it; its name is NOT KNOWN)
// FUNCTION v1522 0x0046f230
Class_00499370 *FUN_v1522_0046f230()
{
    return &g_006562f0;
}

#if BUILD_OF_9 <= 2
#else
// FUNCTION v1522 0x0046f240
inline Options_v1522_00441bd0::Options_v1522_00441bd0()
{
    v1522_dc[0] = 0;
    v1522_dc[1] = 1;
}
#endif

// FUNCTION v1522 0x0046f260
int Small_v1522_0046f260::f()
{
    return m;
}

// FUNCTION v1522 0x0046f270
int Small_v1522_0046f270::f()
{
    return m;
}

// FUNCTION v1522 0x0046f280
void Quests_v1522_00441bd0::Set_v1522(int quest)
{
    m_v1522_2a4 = quest;
    FUN_v1522_00686720(m_v1522_2a8);
}

// FUNCTION v1522 0x0046f2a0
inline void Messages_v1522::Set238(int a)
{
    m_238 = a;
}

// FUNCTION v1522 0x0046f2b0
void __cdecl FUN_00441b40()
{
    if (0) ((Messages_v1522 *)0)->Set238(0);      // (no code; FITTED: gives the copy above)
    gK_00654ce0 = 0;
}

// FUNCTION v1522 0x0046f450
void Small_v1522_0046f450::f(const CYString &v)
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    m = v;
}

// FUNCTION v1512 0x00446de0
// One of the entries by chance; never the one that is already taken.
unsigned long __cdecl FUN_v1512_00446de0(const std::vector<unsigned long> &from, unsigned long taken, Class_004c7710 *rng)
{
#if VERSION > 8
    if (from.size() > 0) {
#else
    if (from.size() != 0) {
#endif
        int n = rng->FUN_004c7710(from.size());
        unsigned long pick = from[n];
        if (!taken || pick != taken)
            return pick;
#if VERSION > 8
        if (from.size() == 1)
            return 0x454e4f4e;
        {
#else
        if (from.size() != 1) {
#endif
            int k = rng->FUN_004c7710(from.size() - 1);
            if (k >= n)
                return from[k + 1];
            return from[k];
        }
    }
    return 0x454e4f4e;
}

// FUNCTION v1512 0x00446ba0
// The events whose level lies between the two; the one that is none only where it is wanted.
void __cdecl FUN_v1512_00446ba0(std::vector<unsigned long> &to, int least, int most, bool none)
{
    Names_004c33d0 *names = FUN_004c33d0(0, 0x43535645);
    int count = names->Count();
    for (int i = 0; i < count; i++) {
        const CYString *name = names->At(i);
        unsigned long id = names->Id(i);
        if (id != 0x454e4f4e || none) {
            int level;
            char word[0x100];
            sscanf(name->data(), "%d %s", &level, word);
            if (level >= least && level <= most)
                to.push_back(id);
        }
    }
#if VERSION > 8
    FUN_v1522_00678fa0(names);
#endif
}

// FUNCTION 0x00441e80
void __cdecl FUN_00441e80(int a, int id, Class_00499370 *o)
{
    FUNE_005a4990();
    FUN_004a42a0();
    if (!gK_00654ce0) {
        gK_00654ce0 = 1;
        Class_005c7d40 easy("#starting_gold_easy");
        g_006421cc = easy.FUN_005c7d70();
        Class_005c7d40 normal("#starting_gold_normal");
        g_006421c8 = normal.FUN_005c7d70();
        Class_005c7d40 hard("#starting_gold_hard");
        g_006421c4 = hard.FUN_005c7d70();
    }
#if VERSION > 8
    {
        Size_00499de0 s;
        s.w = 0x80;
        s.h = 0x80;
        o->FUN_00499de0(s);
    }
#else
    o->SetSquare(0x80);
#endif
    o->FUN_00499c40(0);
    o->FUN_00499a30(0x444e4152);
#if VERSION >= V1_0_0_26
#if EXPANSION
    o->v26_38 = 0x406c6552;
#else
    o->v26_38 = 0x6c6552;
#endif
#endif
    unsigned long first = 0x454e4f4e;
    unsigned long second = 0x454e4f4e;
#if VERSION > 8
    Class_004c7710 rng;
    ((Want_v1522<Class_004c7710> *)&rng)->Want(0)->FUN_004c7790(timeGetTime());
#else
    Class_004c7710 rng(timeGetTime());
#endif
    rng.FUN_004c7710(999999999);
    std::vector<unsigned long> ids;
    switch (id) {
    case 5000:
        o->FUN_00499bf0(g_006421cc);
        o->FUN_00499450(0x49474542);
        o->FUN_00499850(0x49474542);
        o->FUN_00499630(0x49474542);
        FUN_v1512_00446ba0(ids, 0, 0x32, true);
        first = FUN_v1512_00446de0(ids, 0, &rng);
        if (rng.FUN_004c7710(100) < 0x32)
            second = FUN_v1512_00446de0(ids, first, &rng);
        break;
    case 0x138b:
        o->FUN_00499bf0(g_006421c8);
        o->FUN_00499450(0x41564441);
        o->FUN_00499850(0x41564441);
        o->FUN_00499630(0x41564441);
        FUN_v1512_00446ba0(ids, 0, 0x50, false);
        first = FUN_v1512_00446de0(ids, 0, &rng);
        if (rng.FUN_004c7710(100) < 0x19)
            second = FUN_v1512_00446de0(ids, first, &rng);
        break;
    case 0x138f:
        o->FUN_00499bf0(g_006421c4);
        o->FUN_00499450(0x45505845);
        o->FUN_00499850(0x45505845);
        o->FUN_00499630(0x45505845);
        FUN_v1512_00446ba0(ids, 0, 0x64, false);
        first = FUN_v1512_00446de0(ids, 0, &rng);
        FUN_v1512_00446ba0(ids, 0x2d, 0x64, false);
        second = FUN_v1512_00446de0(ids, first, &rng);
        break;
    }
    o->v1512_58 = first;
    o->v1512_5c = second;
}

// FUNCTION 0x00441bd0
void __cdecl FUN_00441bd0(int id, Class_00499370 *o)
{
    if (0) FUN_00441e80(0, 0, 0);      // (no code; FITTED: the function stands behind that one)
    if (id == 0x33375041) {
        Handle_00417640 h = ((Game_004a42a0 *)FUN_004a42a0())->Session();
        Options_v1522_00441bd0 info;
#if BUILD_OF_9 == 1
        FUN_v26_004a8d20(&info, o);
        info.m_2c = 0;
        info.m_28 = 0;
        FUN_00452cf0(&h, &info);
        gC_00655170 = 1;
        gE_00655174 = 0;
#else
#if BUILD_OF_9 == 2
#else
        ((Game_004a42a0 *)FUN_004a42a0())->FUN_v1522_004f3260(&info, true);
#endif
        FUN_v26_004a8d20(&info, o);
        info.m_2c = 0;
        info.m_28 = 0;
        ((Game_004a42a0 *)FUN_004a42a0())->FUN_00452cf0(&h, &info);
        gC_00655170 = 1;
#endif
    } else {
        KindId_v1522 kind = o->v26_38;
        gQYX_006568a8->FUN_v1522_004f1aa0(FUN_v1522_00539dd0(kind));
        SimpleMenu *menu = new SimpleMenu(0x30355041);
        g_00655234 = menu;
        Window_00441bd0 *w = menu->m_04;
        w->vf_64(5000, 0x42, 0, 0x3f4);
        Quests()->Setup().FUN_004993e0(o);
        FUN_0043b2a0()->vf_44();
        Class_0049a7e0 scene((int)o, 1);
        QuestId_v1522 &quest = *(QuestId_v1522 *)&scene.m_0c;
        int all = Quests()->FUN_v1522_0051d490(quest);
        w->vf_64(0x221a, 0x40, all, 1);
        w->SetValue(0x221a, Quests()->FUN_v1522_0051cae0(quest));
        w->SetText(0x22b5, Quests()->FUN_v1522_0051c980(quest));
        FUN_005c29d0()->FUN_005c2920();
        FUN_004b90f0();
        int played = scene.m_0c;
        Quests_v1522_00441bd0 *quests = Quests();
        quests->m_v1522_2a4 = played;
        FUN_v1522_00686720(quests->m_v1522_2a8);
        Quest_00441bd0 *q = (Quest_00441bd0 *)scene.FUN_0049d9d0();
        q->m_9c = scene.m_00;
        FUN_00415740()->FUN_00415ba0((int)q, 0);
        ((Game_004a42a0 *)FUN_004a42a0())->m_6c = 1;
        FUN_00485fd0()->m_168 = 1;
        FUN_0043b2a0()->vf_40();
        delete menu;
        g_00655234 = 0;
    }
}

// FUNCTION 0x00442080
int __cdecl FUN_00442080(int id)
{
    int result = id;
    int pick;
    Class_004c7710 rng;
    SimpleMenu *menu = new SimpleMenu(0x32645041);
    gA_00654cdc = menu;
#if VERSION > 7
    gA_00654cdc->vf_38(FUN_v1512_004d8470() ? 0 : 2);
#else
    menu->m_04->vf_24(2);
#endif
    g_00655234 = gA_00654cdc;
#if VERSION >= V1_0_0_26
    int now = timeGetTime();
    rng.FUN_004c7790(now);
#else
    rng.FUN_004c7790(timeGetTime());
#endif
    int seed = rng.FUN_004c7710(999999999);
    g_006562f0.FUN_00499ee0(seed);
#if EXPANSION
    g_006562f0.v107_48 = FUN_00415740()->FUN_00416790(0x19b);
#endif
    do {
        pick = gA_00654cdc->vf_40();
        switch (pick) {
        case 5000:
        case 0x138b:
        case 0x138f:
            FUN_00441e80(id, pick, &g_006562f0);
            FUN_00441bd0(id, &g_006562f0);
            break;
        case 0x138c:
            result = FUN_00454e50(id);
            break;
        case 0x138d:
            if (id != 0x33375041)
                result = 0x30335041;
        }
    } while (pick == 0);
    if (gA_00654cdc != 0)
        delete gA_00654cdc;
    g_00655234 = 0;
    gA_00654cdc = 0;
    return result;
}
#endif
