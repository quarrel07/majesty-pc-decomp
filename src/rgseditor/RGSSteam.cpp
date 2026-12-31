#include "stdafx.h"
#include <signal.h>
#include <intrin.h>
#include "rgseditor/checkedstring.h"
#include "common/nameless_v1522.h"
#include "rgseditor/RGSSteam.h"

void __cdecl FUN_004bb6a0(const char* format, ...);
int __cdecl FUN_v26_004d3a90(CYString* out, const char* format, ...);

const unsigned GAME = 73230;
const int NO_RESULT = -1;

struct ResultText
{
    int m_result;
    const char* m_text;
};

typedef void(__cdecl* SignalHandler)(int);

static ResultText g_v902_00613f60[101] = {
#include "v902_00613f60.h"
};
static char g_v902_0061c928[1024] = {0};
static LPTOP_LEVEL_EXCEPTION_FILTER g_v902_0061cd28 = NULL;
static SignalHandler g_v902_0061cd2c = NULL;
static bool g_v902_0061cd30 = false;

// FUNCTION v902 0x00419080
static void __cdecl FUN_v902_00419080(const wchar_t* expression, const wchar_t* function, const wchar_t* file, unsigned line, uintptr_t)
{
    debug_chk(57, ".\\RGSSteam.cpp", 0, 0);
}

// FUNCTION v902 0x004190a0
static void __cdecl FUN_v902_004190a0()
{
    debug_chk(63, ".\\RGSSteam.cpp", 0, 0);
    int* p = 0;
    volatile int n = *p;
}

// FUNCTION v902 0x004190c0
static void __cdecl FUN_v902_004190c0(int sig)
{
    if (sig == SIGABRT)
    {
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
        context.Ebp = *((unsigned long*)_AddressOfReturnAddress() - 1);
        EXCEPTION_RECORD record;
        memset(&record, 0, sizeof(record));
        record.ExceptionCode = 0x40000015;              // (the program ended itself)
        record.ExceptionAddress = (void*)context.Eip;
        EXCEPTION_POINTERS both;
        both.ExceptionRecord = &record;
        both.ContextRecord = &context;
        SteamAPI_SetMiniDumpComment(g_v902_0061c928);
        SteamAPI_WriteMiniDump(both.ExceptionRecord->ExceptionCode, &both, 0);
        _exit(3);
    }
}

// FUNCTION v902 0x004191e0
static LONG WINAPI FUN_v902_004191e0(EXCEPTION_POINTERS* e)
{
    SteamAPI_SetMiniDumpComment(g_v902_0061c928);
    SteamAPI_WriteMiniDump(e->ExceptionRecord->ExceptionCode, e, 0);
    if (g_v902_0061cd28)
        return g_v902_0061cd28(e);
    return 0;
}

// Its base is FITTED: the program compiles this constructor behind the file's ordinary functions, so it calls an empty one, a template's member, whose copy
// an earlier file keeps. 004150a0 is such a one; which class it is, is not known.
struct Handlers_005261a0 : public NameBase_v902<CYString>
{
    // FUNCTION v902 0x00419500
    Handlers_005261a0()
    {
        g_v902_0061cd28 = SetUnhandledExceptionFilter(FUN_v902_004191e0);
        _set_invalid_parameter_handler(FUN_v902_00419080);
        _set_purecall_handler(FUN_v902_004190a0);
        _set_abort_behavior(0, _WRITE_ABORT_MSG | _CALL_REPORTFAULT);
        g_v902_0061cd2c = signal(SIGABRT, FUN_v902_004190c0);
    }
};

static Handlers_005261a0 g_v902_0061cd31;

namespace RGSSteam
{
class Callbacks
{
public:
    Callbacks();
    // FUNCTION v902 0x00419550
    void OnSubmitted(SubmitItemUpdateResult_t* result, bool failed)
    {
        if (result)
        {
            m_result = result->m_result;
            m_uploading = false;
            m_needsAgreement = result->m_needsAgreement;
            FUN_004bb6a0("Steam Workshop submit item update result: %s\r\n", FUN_v902_00419300(result->m_result));
        }
    }

    CCallResult<Callbacks, SubmitItemUpdateResult_t> m_submitted;
    bool m_running;
    bool m_uploading;
    bool m_needsAgreement;
    int m_result;
};
}

// FUNCTION v902 0x00419690
RGSSteam::Callbacks::Callbacks() : m_running(false), m_uploading(false), m_needsAgreement(false), m_result(1) {}
static RGSSteam::Callbacks g_v902_0061cd38;


// FUNCTION v902 0x00419220
void FUN_v902_00419220()
{
    g_v902_0061c928[0] = 0;
}

// FUNCTION v902 0x00419230
void FUN_v902_00419230(const char* text)
{
    if (text)
        strcpy_s(g_v902_0061c928, 1023, text);
}

// FUNCTION v902 0x00419250
bool FUN_v902_00419250()
{
    g_v902_0061cd30 = SteamAPI_Init();
    return true;
}

// FUNCTION v902 0x00419260
void FUN_v902_00419260()
{
    SteamAPI_Shutdown();
}

// FUNCTION v902 0x00419270
unsigned FUN_v902_00419270()
{
    return GAME;
}

// FUNCTION v902 0x00419280
bool FUN_v902_00419280()
{
    return g_v902_0061cd30;
}

// FUNCTION v902 0x00419290
static void FUN_v902_00419290(bool uploading)
{
    g_v902_0061cd38.m_uploading = uploading;
}

// FUNCTION v902 0x004192a0
bool FUN_v902_004192a0()
{
    return g_v902_0061cd38.m_uploading;
}

// FUNCTION v902 0x004192b0
int FUN_v902_004192b0()
{
    return g_v902_0061cd38.m_result;
}

// FUNCTION v902 0x004192c0
bool FUN_v902_004192c0()
{
    return g_v902_0061cd38.m_needsAgreement;
}

// FUNCTION v902 0x004192d0
void FUN_v902_004192d0(bool needs)
{
    g_v902_0061cd38.m_needsAgreement = needs;
}

// FUNCTION v902 0x004192e0
void FUN_v902_004192e0()
{
    if (FUN_v902_004192c0())
        ShellExecute(NULL, NULL, "http://steamcommunity.com/sharedfiles/workshoplegalagreement", NULL, NULL, 0);
}

// (never gets past the first text: the loop does not move on)
// FUNCTION v902 0x00419300
CYString FUN_v902_00419300(int result)
{
    ResultText* t = g_v902_00613f60;
    while (t->m_result != NO_RESULT)
    {
        if (t->m_result == result)
            return CYString(t->m_text);
    }
    CYString text;
    FUN_v26_004d3a90(&text, "Unknown error, %d", result);
    return text;
}

// FUNCTION v902 0x004193d0
void FUN_v902_004193d0()
{
    if (g_v902_0061cd30)
        SteamAPI_RunCallbacks();
}

// FUNCTION v902 0x004195f0
void FUN_v902_004195f0(unsigned __int64 call)
{
    g_v902_0061cd38.m_submitted.Set(call, &g_v902_0061cd38, &RGSSteam::Callbacks::OnSubmitted);
    FUN_v902_00419290(true);
}
