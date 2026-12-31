// Steam's start and end, and what the program does when it fails (1.5.2.24 and 1.5.2.28-steam); without Steam (1.5.2.28-gog), nothing.
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 <= 2
#define CYSTRING_ROOM_BELOW
#include <windows.h>
#include <signal.h>
#include <intrin.h>
#include "cglib/CYString.h"
#include "common/steam_v1524.h"
#if BUILD_OF_9 == 2
// The program's window of windows: its field 4 is the menu that comes next (LIKELY).
struct Menus_00454ac0 {
    void FUN_v1522_00454ab0();
};
Menus_00454ac0 *FUN_v1522_00454ac0();

void FUN_v1522_00526ae0(CSteamID lobby);
#endif

void FUN_v1522_00564300(CYString *text, int a);

typedef void(__cdecl *SignalHandler)(int);
static bool g_v1522_007e0b48;
// Whether Steam's own picture lies over the game.
namespace GSSteam {
class Callbacks {
public:
    Callbacks();
    void OnOverlay(GameOverlayActivated_t *o);
#if BUILD_OF_9 == 2
    void OnInvite(LobbyInvite_t *o);
    void OnJoin(GameLobbyJoinRequested_t *o);
#endif
    CCallback<Callbacks, GameOverlayActivated_t, false> m_00;
#if BUILD_OF_9 == 2
    CCallback<Callbacks, LobbyInvite_t, false> m_invite;
    CCallback<Callbacks, GameLobbyJoinRequested_t, false> m_join;
#endif
    bool m_14;
};
}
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

// FUNCTION v1524 0x0050a2f0
// FUNCTION v1528 0x0050c4d0
void GSSteam::Callbacks::OnOverlay(GameOverlayActivated_t *o)
{
    m_14 = o && o->m_00 == 1;
}
#if BUILD_OF_9 == 2

// FUNCTION v1528 0x0050c4f0
void GSSteam::Callbacks::OnInvite(LobbyInvite_t *o)
{
}

// A friend's invitation was taken outside the game.
// FUNCTION v1528 0x0050c500
void GSSteam::Callbacks::OnJoin(GameLobbyJoinRequested_t *o)
{
    FUN_v1522_00526ae0(o->m_00);
    FUN_v1522_00454ac0()->FUN_v1522_00454ab0();
}
#endif

// FUNCTION v1522 0x00525c80
void FUN_v1522_00525c80()
{
    SteamAPI_Shutdown();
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
        SteamAPI_RunCallbacks();
}

void FUN_v1522_00525db0();
void __cdecl FUN_v1522_00525e30(int sig);
long __stdcall FUN_v1522_00525f10(EXCEPTION_POINTERS *e);

// What the program does when it fails: set when it starts.
struct Handlers_005261a0 {
    Handlers_005261a0();
};

bool FUN_v1522_00526850();
// FUNCTION v1522 0x005261a0
Handlers_005261a0::Handlers_005261a0()
{
    g_v1522_007e0b38 = SetUnhandledExceptionFilter(FUN_v1522_00525f10);
    _set_invalid_parameter_handler(FUN_v1522_00525c40);
    _set_purecall_handler(FUN_v1522_00525c50);
    _set_abort_behavior(0, _WRITE_ABORT_MSG | _CALL_REPORTFAULT);
    g_v1522_007e0b3c = signal(SIGABRT, FUN_v1522_00525e30);
}

// FITTED: the name of a copy of one byte that stands in front of this object in 1.5.2.24, at 0040d220. (LINK keeps the first copy, so 197's name cannot be used here.)
enum Key_v1522_00426410;
template <class T> struct AskLess_v1522 { static void Ask1(); };
template <> inline void AskLess_v1522<Key_v1522_00426410>::Ask1();
#define Late_v1522 AskLess_v1522<Key_v1522_00426410>::Ask1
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
    SteamAPI_SetMiniDumpComment(g_v1522_007e0b4c);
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
        EXCEPTION_RECORD record;
        memset(&record, 0, sizeof(record));
        record.ExceptionCode = 0x40000015;       // (the program ended itself)
        record.ExceptionAddress = (void *)context.Eip;
        EXCEPTION_POINTERS both;
        both.ExceptionRecord = &record;
        both.ContextRecord = &context;
        FUN_v1522_00525db0();
        SteamAPI_WriteMiniDump(both.ExceptionRecord->ExceptionCode, &both, 0);
        _exit(3);
    }
}

// FUNCTION v1522 0x00525f10
long __stdcall FUN_v1522_00525f10(EXCEPTION_POINTERS *e)
{
    FUN_v1522_00525db0();
    SteamAPI_WriteMiniDump(e->ExceptionRecord->ExceptionCode, e, 0);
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
// (Here and not in the class: the callback's destructor 0050a610 is made where a constructor first needs it, behind 0050a5f0.)
#if BUILD_OF_9 == 2
GSSteam::Callbacks::Callbacks() : m_00(this, &Callbacks::OnOverlay), m_invite(this, &Callbacks::OnInvite), m_join(this, &Callbacks::OnJoin), m_14(false) {}
#else
GSSteam::Callbacks::Callbacks() : m_00(this, &Callbacks::OnOverlay), m_14(false) {}
#endif
static GSSteam::Callbacks gOverlay;

// FUNCTION v1522 0x00526850
bool FUN_v1522_00526850()
{
    if (0) gOverlay.m_00.CCallback<GSSteam::Callbacks, GameOverlayActivated_t, false>::~CCallback();         // (FITTED: no code; the order of the functions)
    g_v1522_007e0b48 = SteamAPI_Init();
    if (g_v1522_007e0b48 && SteamUtils())
        SteamUtils()->V28(2);
    return true;
}

template <>
inline void Late_v1522() {}
#else
// The same file without Steam (1.5.2.28-gog): six functions that do nothing. The game calls the first, the second and the fourth of them where 1.5.2.28-steam starts Steam, ends it and lets it
// work, the first two beside Galaxy's own (src/net/galaxy/GalaxyStart.cpp). Which of the rest is which is LIKELY: whether Steam runs, and the two for the text that goes with a report of a failure.
// FUNCTION v1522 0x00525b80
bool FUN_v1522_00525b80()
{
    return true;
}

// FUNCTION v1522 0x00525b90
void FUN_v1522_00525b90()
{
}

// (nothing calls this one and the last two)
// FUNCTION v1522 0x00525ba0
bool FUN_v1522_00525ba0()
{
    return false;
}

// FUNCTION v1522 0x00525bb0
void FUN_v1522_00525bb0()
{
}

// FUNCTION v1522 0x00525bc0
void FUN_v1522_00525bc0()
{
}

// FUNCTION v1522 0x00525bd0
void FUN_v1522_00525bd0()
{
}
#endif
#endif
