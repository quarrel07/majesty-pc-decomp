// Galaxy's start and end, and what the program does when it fails (1.5.2.28-gog).
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 == 3
#define CYSTRING_ROOM_BELOW
#include <windows.h>
#include <signal.h>
#include <intrin.h>
#include "net/galaxy/netp2p_v1522.h"

using galaxy::api::GalaxyID;

// The program's window of windows: its field 4 is the menu that comes next (LIKELY).
struct Menus_00454ac0 {
    void FUN_v1522_00454ab0();
    void FUN_v1522_00454a90(unsigned id);
    int m_00;
    unsigned m_04;
};
Menus_00454ac0 *FUN_v1522_00454ac0();

void FUN_v1522_00526ae0(GalaxyID user, const char *text);

namespace GSGalaxy {
namespace Listeners {

// Whether Galaxy's own picture lies over the game.
class OverlayVisibilityChangeListener : public galaxy::api::GlobalOverlayVisibilityChangeListener {
public:
    OverlayVisibilityChangeListener() {}
    virtual void OnOverlay(bool shown) { m_04 = shown; }
    bool m_04;
};

// A friend's invitation was taken outside the game.
class GameJoinRequestedListener : public galaxy::api::GlobalGameJoinRequestedListener {
public:
    GameJoinRequestedListener() {}
    virtual void OnGameJoin(GalaxyID user, const char *text)
    {
        FUN_v1522_00526ae0(user, text);
        FUN_v1522_00454ac0()->FUN_v1522_00454ab0();
    }
};

}
}

void FUN_v1522_00564300(CYString *text, int a);

typedef void(__cdecl *SignalHandler)(int);
static bool g_v1522_007e0b48;
GSGalaxy::Listeners::GameJoinRequestedListener *g_v1522_007e0b44;
GSGalaxy::Listeners::OverlayVisibilityChangeListener *g_v1522_007e0b40;
SignalHandler g_v1522_007e0b3c;
LPTOP_LEVEL_EXCEPTION_FILTER g_v1522_007e0b38;
CYString g_v1522_007e0b4c(0x400);
CYString g_v1522_007e0b58[8];

// FUNCTION v1522 0x00525c40
void __cdecl FUN_v1522_00525c40(const wchar_t *expression, const wchar_t *function, const wchar_t *file, unsigned line, uintptr_t)
{
}

// FUNCTION v1522 0x00525c50
void __cdecl FUN_v1522_00525c50()
{
    int *p = 0;
    volatile int n = *p;
}

// FUNCTION v1522 0x00525c60
CYString *FUN_v1522_00525c60(unsigned n)
{
    return n < 8 ? &g_v1522_007e0b58[n] : 0;
}

// FUNCTION v1522 0x00525c80
void FUN_v1522_00525c80()
{
    delete g_v1522_007e0b40;
    delete g_v1522_007e0b44;
    galaxy::api::Shutdown();
}

// FUNCTION v1522 0x00525cb0
bool FUN_v1522_00525cb0()
{
    return g_v1522_007e0b48;
}

// FUNCTION v1522 0x00525cc0
void FUN_v1522_00525cc0()
{
    if (g_v1522_007e0b48)
        galaxy::api::ProcessData();
}

void FUN_v1522_00525db0();
void __cdecl FUN_v1522_00525e30(int sig);
long __stdcall FUN_v1522_00525f10(EXCEPTION_POINTERS *e);

// What the program does when it fails: set when it starts.
struct Handlers_005261a0 {
    Handlers_005261a0();
};

// FUNCTION v1522 0x005261a0
Handlers_005261a0::Handlers_005261a0()
{
    g_v1522_007e0b38 = SetUnhandledExceptionFilter(FUN_v1522_00525f10);
    _set_invalid_parameter_handler(FUN_v1522_00525c40);
    _set_purecall_handler(FUN_v1522_00525c50);
    _set_abort_behavior(0, _WRITE_ABORT_MSG | _CALL_REPORTFAULT);
    g_v1522_007e0b3c = signal(SIGABRT, FUN_v1522_00525e30);
}

inline void Late_v1522();       // (its body stands at the end of the file: whatever calls it is compiled a round later. FITTED: the name of src/game/app/QuestData.cpp, whose copy has a place)
inline int CYString::room() const
{
    if (0) Late_v1522();         // (FITTED: no code; the order of the functions)
    return room_;
}

// FUNCTION v1522 0x00525db0
void FUN_v1522_00525db0()
{
    CYString *s = g_v1522_007e0b58;
    for (int i = 0; i < 8; i++, s++) {
        int n = s->length();
        int have = g_v1522_007e0b4c.length();
        if (n > 0 && have + n < g_v1522_007e0b4c.room())
            g_v1522_007e0b4c += *s;
        if (have + n + 2 < g_v1522_007e0b4c.room())
            g_v1522_007e0b4c += "\r\n";
    }
    FUN_v1522_00564300(&g_v1522_007e0b4c, 1);
}

// FUNCTION v1522 0x00525e30
void __cdecl FUN_v1522_00525e30(int sig)
{
    if (sig == SIGABRT) {
        CONTEXT context;
        __asm {
            mov dword ptr [context.Eax], eax
            mov dword ptr [context.Ecx], ecx
            mov dword ptr [context.Edx], edx
            mov dword ptr [context.Ebx], ebx
            mov dword ptr [context.Esi], esi
            mov dword ptr [context.Edi], edi
            mov word ptr [context.SegSs], ss
            mov word ptr [context.SegCs], cs
            mov word ptr [context.SegDs], ds
            mov word ptr [context.SegEs], es
            mov word ptr [context.SegFs], fs
            mov word ptr [context.SegGs], gs
            pushfd
            pop [context.EFlags]
        }
        context.ContextFlags = CONTEXT_CONTROL;
        context.Eip = (unsigned long)_ReturnAddress();
        context.Esp = (unsigned long)_AddressOfReturnAddress();
        context.Ebp = *((unsigned long *)_AddressOfReturnAddress() - 1);
        FUN_v1522_00525db0();
        _exit(3);
    }
}

// FUNCTION v1522 0x00525f10
long __stdcall FUN_v1522_00525f10(EXCEPTION_POINTERS *e)
{
    FUN_v1522_00525db0();
    if (g_v1522_007e0b38)
        return g_v1522_007e0b38(e);
    return 0;
}

// FUNCTION v1522 0x00525f30
void FUN_v1522_00525f30()
{
    if (0) Late_v1522();         // (FITTED: no code; the order of the functions)
    g_v1522_007e0b4c.clear();
}

// FUNCTION v1522 0x00525f60
void FUN_v1522_00525f60(const char *text)
{
    if (0) Late_v1522();         // (FITTED: no code; the order of the functions)
    if (text)
        g_v1522_007e0b58[0] = text;
}

static Handlers_005261a0 gHandlers;

// FUNCTION v1522 0x00526850
bool FUN_v1522_00526850()
{
    try {
        // who the program is to Galaxy: two texts that are GOG's and are not written here. The build reads them where the program's own two instructions name them.
        const char *key =
#include "v1522_0052688a.h"
        ;
        const char *id =
#include "v1522_00526883.h"
        ;
        galaxy::api::Init(galaxy::api::InitOptions(id, key));
        g_v1522_007e0b48 = true;
    } catch (const galaxy::api::IError &) {
    }
    if (FUN_v1522_00525cb0()) {
        g_v1522_007e0b40 = new GSGalaxy::Listeners::OverlayVisibilityChangeListener;
        g_v1522_007e0b44 = new GSGalaxy::Listeners::GameJoinRequestedListener;
        galaxy::api::User()->V18(false, 0);
    }
    return true;
}

inline void Late_v1522() {}
#endif
#endif
