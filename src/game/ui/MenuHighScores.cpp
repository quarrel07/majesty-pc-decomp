// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj063 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x0047cfd0 ??1DialogView@@UAE@XZ
// AT 0x004ac850 ??0GS_ScoringSystem@@QAE@XZ
// AT 0x00573f70 ??1GE_ScoringSystem@@UAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005e878c _atexit
// AT 0x00655088 _?$S28@?1??FUNC_004442d0@@YAAAUShown_00655090@@XZ@4EA
// AT 0x00655090 _?gB_00655090@?1??FUNC_004442d0@@YAAAUShown_00655090@@XZ@4U2@A
// AT 0x00654e80 _?$S30@?1??FUNB_00444320@@YAAAVGS_ScoringSystem@@XZ@4EA
// AT 0x00655098 _?gS_00655098@?1??FUNB_00444320@@YAAAVGS_ScoringSystem@@XZ@4V2@A
#if VERSION > 7
#include "rw/re.h"  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "rw/cstring.h"
#include "cglib/CYString.h"
#include "common/version.h"
#if EXPANSION
#include "rw/idenset.h"     // for the numbers of the guards (FITTED): one less than with the next
#elif VERSION >= V1_0_0_26
#include "rw/tvordvec.h"     // for the numbers of the guards (FITTED)
#endif
#if VERSION >= V1_0_0_28 && !EXPANSION
#include "rw/re.h"     // for the numbers of the guards (FITTED)
#endif

// A menu the program runs by itself (src/game/ui/SessionMessages.cpp).
class DialogView {
public:
    virtual ~DialogView();
    int FUN_0047d2d0(int id, int type, int a, const char *text);
#if VERSION >= V1_0_0_26
    void FUN_v26_0047f340(int id, const CYString &s);
    int FUN_v26_0047f210(int id, int at, const CYString &s);
#endif
    int m_04;
    int m_08;
    int m_0c;
#if VERSION >= V1_0_0_26
#if VERSION > 8
    int v26_10;     // no characters: the stack is not guarded in the functions that keep one
#else
    char v26_10[4];
#endif
#endif
};
class SimpleMenu : public DialogView {
public:
    SimpleMenu(unsigned id);
    unsigned FUN_0047ddc0();
};

// One line of the score table (src/engine/GE_ScoringSystem.cpp).
class Class_005748c0 {
public:
    CYString FUN_00574d30(const long &key) const;
    int FUN_00574e00(const long &key);
};

// The score table (src/engine/GE_ScoringSystem.cpp); the game's own is built in src/game/app/GS_ScoringSystem.cpp.
class GE_ScoringSystem {
public:
    virtual ~GE_ScoringSystem();
    int FUN_00573220(const long &a, const long &b);
    Class_005748c0 *FUN_00573240(const long &a, const long &b, const int &n);
    void FUN_00573a10(const long &a, const long &b);
    void FUN_00575590();
    void FUN_00575620();
    char m_04[VERSION > 8 ? 0x20 : 0x10];
    CYString m_14;
};
class GS_ScoringSystem : public GE_ScoringSystem {
public:
    GS_ScoringSystem();
};

// The program's text table.
class Class_00415740 {
public:
    CYText FUN_00416790(int id);
};
Class_00415740 *__cdecl FUN_00415740(void);
#if VERSION >= V1_0_0_26
void __cdecl FUN_0047b340(int value, CYString *out, int a);
#else
void __cdecl FUN_0047b340(int value, char *buf, int a);
#endif
extern "C" int __cdecl FUN_005e881f(char *buf, unsigned n, const char *fmt, ...);
#if VERSION > 8
extern "C" __declspec(dllimport) int __cdecl sprintf(char *buf, const char *fmt, ...);
#define FUN_005e87cd sprintf
#else
extern "C" int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
#endif

#if VERSION < V1_0_0_26
char gA_00654e84[0x100];
char gB_00654f88[0x100];
#endif

// Which table the score screen shows: the kind of game and the column it is sorted by.
struct Shown_00655090 {
#if VERSION > 8
    Shown_00655090();
    void SetKind(const long &v);
    void SetColumn(const long &v);
    long *Kind();
    long *Column();
#else
    Shown_00655090() : m_00(2), m_04(0) {}
#endif
#if VERSION <= 8
    ~Shown_00655090() {}
#endif
    long m_00;
    long m_04;
};

#if VERSION > 8
// FUNCTION v1522 0x00473d20
Shown_00655090::Shown_00655090() : m_00(2), m_04(0)
{
}

// FUNCTION v1522 0x00473d30
void Shown_00655090::SetKind(const long &v)
{
    m_00 = v;
}

// FUNCTION v1522 0x00473d40
void Shown_00655090::SetColumn(const long &v)
{
    m_04 = v;
}

// FUNCTION v1522 0x00473d50
long *Shown_00655090::Kind()
{
    return &m_00;
}

// FUNCTION v1522 0x00473d60
long *Shown_00655090::Column()
{
    return &m_04;
}

#define gB_00655090 shown       // (the old names' numbers belong to other places in 2018)
// FUNCTION v1522 0x00473d70
#else
// FUNCTION 0x004442d0
#endif
Shown_00655090 &FUNC_004442d0()
{
    static Shown_00655090 gB_00655090;
    return gB_00655090;
}

// FUNCTION 0x00444320
#if VERSION > 8
__declspec(noinline)      // FITTED: the program calls it in the loop over the columns too
#endif
GS_ScoringSystem &FUNB_00444320()
{
    static GS_ScoringSystem gS_00655098;
    return gS_00655098;
}

// FUNCTION 0x00444380
unsigned __cdecl FUN_00444380(void)
{
    SimpleMenu menu(0x34365041);
#if VERSION >= V1_0_0_26
    unsigned next;
    bool done = false;
#endif
    FUNC_004442d0().m_00 = 2;
    menu.FUN_0047d2d0(0x1b5a, 0xb, 1, 0);
    FUNC_004442d0().m_04 = 4;
    menu.FUN_0047d2d0(0x1774, 0xb, 1, 0);
    FUNB_00444320().FUN_00575590();
#if VERSION >= V1_0_0_26
    do {
#else
    while (true) {
#endif
        int n = FUNB_00444320().FUN_00573220(FUNC_004442d0().m_00, FUNC_004442d0().m_04);
        while (menu.FUN_0047d2d0(0x1f41, 0x18, 0, 0) > 0)
            menu.FUN_0047d2d0(0x1f41, 0x27, 0, 0);
        switch (FUNC_004442d0().m_04) {
        case 0:
#if VERSION >= V1_0_0_26
            menu.FUN_v26_0047f340(0xc, FUN_00415740()->FUN_00416790(TEXT_ID(0xae)));
#else
            FUN_005e881f(gA_00654e84, 0x100, "%s", FUN_00415740()->FUN_00416790(TEXT_ID(0xae)));
            menu.FUN_0047d2d0(0xc, 0xf, 0, gA_00654e84);
#endif
            break;
        case 1:
#if VERSION >= V1_0_0_26
            menu.FUN_v26_0047f340(0xc, FUN_00415740()->FUN_00416790(TEXT_ID(0xaf)));
#else
            FUN_005e881f(gA_00654e84, 0x100, "%s", FUN_00415740()->FUN_00416790(TEXT_ID(0xaf)));
            menu.FUN_0047d2d0(0xc, 0xf, 0, gA_00654e84);
#endif
            break;
        case 2:
#if VERSION >= V1_0_0_26
            menu.FUN_v26_0047f340(0xc, FUN_00415740()->FUN_00416790(TEXT_ID(0xb0)));
#else
            FUN_005e881f(gA_00654e84, 0x100, "%s", FUN_00415740()->FUN_00416790(TEXT_ID(0xb0)));
            menu.FUN_0047d2d0(0xc, 0xf, 0, gA_00654e84);
#endif
            break;
        case 3:
#if VERSION >= V1_0_0_26
            menu.FUN_v26_0047f340(0xc, FUN_00415740()->FUN_00416790(TEXT_ID(0xb1)));
#else
            FUN_005e881f(gA_00654e84, 0x100, "%s", FUN_00415740()->FUN_00416790(TEXT_ID(0xb1)));
            menu.FUN_0047d2d0(0xc, 0xf, 0, gA_00654e84);
#endif
            break;
        case 4:
#if VERSION >= V1_0_0_26
            menu.FUN_v26_0047f340(0xc, FUN_00415740()->FUN_00416790(TEXT_ID(0xb2)));
#else
            FUN_005e881f(gA_00654e84, 0x100, "%s", FUN_00415740()->FUN_00416790(TEXT_ID(0xb2)));
            menu.FUN_0047d2d0(0xc, 0xf, 0, gA_00654e84);
#endif
            break;
        }
#if VERSION >= V1_0_0_26
        CYString line(0x100);
#endif
        for (int i = 0; i < n; i++) {
            Class_005748c0 *r = FUNB_00444320().FUN_00573240(FUNC_004442d0().m_00, FUNC_004442d0().m_04, i);
            CYString name = r->FUN_00574d30(0);
            CYString quest = r->FUN_00574d30(1);
            int score = r->FUN_00574e00(2);
            CYString c = r->FUN_00574d30(3);
            CYString d = r->FUN_00574d30(4);
            r->FUN_00574e00(5);
            int where = -1;
            switch (FUNC_004442d0().m_04) {
#if VERSION >= V1_0_0_26
            case 0:
                FUN_v26_004d3ae0(&line, &FUN_00415740()->FUN_00416790(TEXT_ID(0xa9)), name.print(), score, quest.print());
                break;
            case 1:
                FUN_v26_004d3ae0(&line, &FUN_00415740()->FUN_00416790(TEXT_ID(0xaa)), name.print(), score, quest.print());
                break;
            case 2:
                FUN_v26_004d3ae0(&line, &FUN_00415740()->FUN_00416790(TEXT_ID(0xab)), name.print(), d.print(), c.print(), score,
                             quest.print());
                break;
            case 3: {
                CYString time;
                FUN_0047b340(score, &time, 1);
                FUN_v26_004d3ae0(&line, &FUN_00415740()->FUN_00416790(TEXT_ID(0xac)), name.print(), quest.print(), time.print());
                where = 0;
                break;
            }
            case 4:
                FUN_v26_004d3ae0(&line, &FUN_00415740()->FUN_00416790(TEXT_ID(0xad)), name.print(), score, quest.print());
                break;
            default:
                line.clear();
                break;
            }
#else
            case 0:
                FUN_005e87cd(gB_00654f88, FUN_00415740()->FUN_00416790(TEXT_ID(0xa9)), name.data(), score, quest.data());
                break;
            case 1:
                FUN_005e87cd(gB_00654f88, FUN_00415740()->FUN_00416790(TEXT_ID(0xaa)), name.data(), score, quest.data());
                break;
            case 2:
                FUN_005e87cd(gB_00654f88, FUN_00415740()->FUN_00416790(TEXT_ID(0xab)), name.data(), d.data(), c.data(), score,
                             quest.data());
                break;
            case 3: {
                char time[0x24];
                FUN_0047b340(score, time, 1);
                FUN_005e87cd(gB_00654f88, FUN_00415740()->FUN_00416790(TEXT_ID(0xac)), name.data(), quest.data(), time);
                where = 0;
                break;
            }
            case 4:
                FUN_005e87cd(gB_00654f88, FUN_00415740()->FUN_00416790(TEXT_ID(0xad)), name.data(), score, quest.data());
                break;
            }
#endif
#if VERSION >= V1_0_0_26
            menu.FUN_v26_0047f210(0x1f41, where, line);
#else
            menu.FUN_0047d2d0(0x1f41, 0x26, where, gB_00654f88);
#endif
        }
        unsigned id = menu.FUN_0047ddc0();
        switch (id) {
        case 0x1770:
        case 0x1771:
        case 0x1772:
        case 0x1773:
        case 0x1774: {
            long column = id - 0x1770;
            FUNC_004442d0().m_04 = column;
            break;
        }
        case 0x1b58:
        case 0x1b59:
        case 0x1b5a: {
            long kind = id - 0x1b58;
            FUNC_004442d0().m_00 = kind;
            break;
        }
        case 0x2329: {
            for (int k = 0; k < 5; k++)
                FUNB_00444320().FUN_00573a10(FUNC_004442d0().m_00, k);
            break;
        }
        case 0x232a:
#if VERSION >= V1_0_0_26
            next = 0x39325041;
            done = true;
            break;
        }
    } while (!done);
    FUNB_00444320().FUN_00575620();
    return next;
}

#else
            FUNB_00444320().FUN_00575620();
            return 0x39325041;
        }
    }
}
#endif

// AT v1522 0x00473d70 ?FUNC_004442d0@@YAAAUShown_00655090@@XZ
// AT v1522 0x007e0134 ?gB_00655090@?1??FUNC_004442d0@@YAAAUShown_00655090@@XZ@4U2@A
