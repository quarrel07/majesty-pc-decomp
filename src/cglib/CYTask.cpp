// CL_FLAGS: /O2 /GX /Ob2 /MT /YX
// AT v1512 0x0064c616 ??2@YAPAXI@Z
// AT v1512 0x0064fc66 __beginthreadex
// AT v1512 0x0064fd97 __endthreadex
// AT v1512 0x00645bc0 ??3@YAXPAX@Z
// A thread with a lock that may be shared, and the one that works beside the game.
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if VERSION > 7
#include "common/angle.h"
#include <windows.h>
#include <process.h>
#include <iostream>

extern "C" __declspec(dllimport) BOOL __stdcall TryEnterCriticalSection(CRITICAL_SECTION *section);

// A counted lock.
class Lock_v1512_005814f0 {
public:
    Lock_v1512_005814f0(bool locked);
    ~Lock_v1512_005814f0();
    bool FUN_v1512_00581530();
    bool FUN_v1512_00581540();
    bool FUN_v1512_00581560();
#if VERSION > 8
    // FUNCTION v1522 0x006e94d0
    Lock_v1512_005814f0 *AddRef()
    {
#if VERSION > 8
        Through((Class_Stream_004c0dc0 *)0);   // FITTED for the order of the functions
#endif
        ++m_00;
        return this;
    }
    // FUNCTION v1522 0x006e96d0
    int Release()
    {
        int left = --m_00;
        if (left <= 0)
            delete this;
        return left;
    }
#else
    int AddRef() { return ++m_00; }
    void Release()
    {
        if (--m_00 <= 0)
            delete this;
    }
#endif
    int m_00;                       // who holds it
    CRITICAL_SECTION m_04;
};

class Thread_v1512_00581570 {
public:
    Thread_v1512_00581570(int a, unsigned flags, unsigned (__stdcall *start)(void *), Lock_v1512_005814f0 *lock, int priority, int f);
    virtual ~Thread_v1512_00581570();
    void FUN_v1512_005817a0(Lock_v1512_005814f0 *lock);
    bool FUN_v1512_005817f0();
    bool FUN_v1512_00581810();
    bool FUN_v1512_00581830();
    void FUN_v1512_00581850(void (*ended)(Thread_v1512_00581570 *thread));
    void FUN_v1512_00581860();
    void FUN_v1512_00581880();
    void FUN_v1512_005818a0();
    void FUN_v1512_005818b0(unsigned code);
    void FUN_v1512_005818d0(float part);
    void FUN_v1512_005818f0(int steps);
    void FUN_v1512_00581910();
    void FUN_v1512_00581930(int step);
    void FUN_v1512_00581950();
    bool Ended() { return m_1c == 1; }
#if VERSION > 8
    int GetEnded() const;
    void Set24(int value);
#endif
    void Tell()
    {
        if (m_28)
            m_28(this);
    }
    HANDLE m_04;
    unsigned m_08;
    Lock_v1512_005814f0 *m_0c;
    int m_10;
    int m_14;                       // it is asked to end
    int m_18;
    int m_1c;                       // it has ended
    int m_20;                       // it is held
    void *m_24;
    void (*m_28)(Thread_v1512_00581570 *thread);
    float m_2c;                     // how far it is
    float m_30;
    float m_34;                     // the part that is done now
    float m_38;                     // its steps
    float m_3c;                     // the steps done
};

#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
Thread_v1512_00581570 *g_v1512_0071c5ac;
int g_v1512_0071c5a8;          // named by no code
#else
int g_v1512_0071c5a8;          // named by no code
Thread_v1512_00581570 *g_v1512_0071c5ac;
#endif

#if VERSION > 8
// FUNCTION v1522 0x006e9240
// FUNCTION v902 0x005952a0
int Thread_v1512_00581570::GetEnded() const { return m_1c; }

// FUNCTION v1522 0x006e9250
// FUNCTION v902 0x005952b0
void Thread_v1512_00581570::Set24(int value) { m_24 = (void *)value; }
#endif

// FUNCTION v1512 0x005814f0
Lock_v1512_005814f0::Lock_v1512_005814f0(bool locked) : m_00(0)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions: what calls a template's copy stands behind the others
#endif
    InitializeCriticalSection(&m_04);
    if (locked)
        EnterCriticalSection(&m_04);
}

// FUNCTION v1512 0x00581520
Lock_v1512_005814f0::~Lock_v1512_005814f0()
{
    DeleteCriticalSection(&m_04);
}

// FUNCTION v1512 0x00581530
bool Lock_v1512_005814f0::FUN_v1512_00581530()
{
    EnterCriticalSection(&m_04);
    return true;
}

// FUNCTION v1512 0x00581540
bool Lock_v1512_005814f0::FUN_v1512_00581540()
{
    return TryEnterCriticalSection(&m_04) != 0;
}

// FUNCTION v1512 0x00581560
bool Lock_v1512_005814f0::FUN_v1512_00581560()
{
    LeaveCriticalSection(&m_04);
    return true;
}

// FUNCTION v1512 0x00581570
Thread_v1512_00581570::Thread_v1512_00581570(int a, unsigned flags, unsigned (__stdcall *start)(void *), Lock_v1512_005814f0 *lock,
                                             int priority, int f)
    : m_0c(0), m_10(a), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0), m_28(0), m_2c(0), m_30(0), m_34(0), m_38(0), m_3c(0)
{
    if (lock) {
        m_0c = lock;
        lock->AddRef();
    }
    if (start) {
        if (flags & 1)
            m_20 = 1;
        m_04 = (HANDLE)_beginthreadex(0, 0, start, this, m_20 ? CREATE_SUSPENDED : 0, &m_08);
        if (priority == (int)0x80010000)
            SetThreadPriority(m_04, THREAD_PRIORITY_BELOW_NORMAL);
    }
}

// FUNCTION v1512 0x005816e0
Thread_v1512_00581570::~Thread_v1512_00581570()
{
    if (m_04) {
        FUN_v1512_00581880();
        m_14 = 1;
        DWORD code;
        int tries = 10000;
        while (GetExitCodeThread(m_04, &code) && code == STILL_ACTIVE && tries--)
            Sleep(1);
        CloseHandle(m_04);
        m_04 = 0;
        if (m_0c)
            m_0c->Release();
    }
}

// FUNCTION v1512 0x005817a0
void Thread_v1512_00581570::FUN_v1512_005817a0(Lock_v1512_005814f0 *lock)
{
    if (m_0c != lock) {
        if (m_0c)
            m_0c->Release();
        lock->AddRef();
        m_0c = lock;
    }
}

// FUNCTION v1512 0x005817f0
bool Thread_v1512_00581570::FUN_v1512_005817f0()
{
    if (m_0c)
        return m_0c->FUN_v1512_00581530();
    return true;
}

// FUNCTION v1512 0x00581810
bool Thread_v1512_00581570::FUN_v1512_00581810()
{
    if (m_0c)
        return m_0c->FUN_v1512_00581540();
    return true;
}

// FUNCTION v1512 0x00581830
bool Thread_v1512_00581570::FUN_v1512_00581830()
{
    if (m_0c)
        return m_0c->FUN_v1512_00581560();
    return true;
}

// FUNCTION v1512 0x00581850
void Thread_v1512_00581570::FUN_v1512_00581850(void (*ended)(Thread_v1512_00581570 *thread))
{
    m_28 = ended;
}

// FUNCTION v1512 0x00581860
void Thread_v1512_00581570::FUN_v1512_00581860()
{
    if (m_04 && !m_20) {
        m_20 = 1;
        SuspendThread(m_04);
    }
}

// FUNCTION v1512 0x00581880
void Thread_v1512_00581570::FUN_v1512_00581880()
{
    if (m_04 && m_20) {
        m_20 = 0;
        ResumeThread(m_04);
    }
}

// FUNCTION v1512 0x005818a0
void Thread_v1512_00581570::FUN_v1512_005818a0()
{
}

// FUNCTION v1512 0x005818b0
void Thread_v1512_00581570::FUN_v1512_005818b0(unsigned code)
{
    m_1c = 1;
    _endthreadex(code);
}

// The next part of the work; the length of all parts together is 1.
// FUNCTION v1512 0x005818d0
void Thread_v1512_00581570::FUN_v1512_005818d0(float part)
{
    m_30 += m_34;
    m_34 = part;
}

// FUNCTION v1512 0x005818f0
void Thread_v1512_00581570::FUN_v1512_005818f0(int steps)
{
    m_38 = (float)steps;
    m_3c = 0;
}

// FUNCTION v1512 0x00581910
void Thread_v1512_00581570::FUN_v1512_00581910()
{
    m_3c += 1.0f;
    m_2c = m_3c / m_38 * m_34 + m_30;
}

// FUNCTION v1512 0x00581930
void Thread_v1512_00581570::FUN_v1512_00581930(int step)
{
    m_3c = (float)step;
    m_2c = m_3c / m_38 * m_34 + m_30;
}

// FUNCTION v1512 0x00581950
void Thread_v1512_00581570::FUN_v1512_00581950()
{
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
}

// FUNCTION v1512 0x00581960
bool FUN_v1512_00581960(unsigned (__stdcall *start)(void *), void *data, void (*ended)(Thread_v1512_00581570 *thread))
{
    if (!g_v1512_0071c5ac) {
        g_v1512_0071c5ac = new Thread_v1512_00581570(1, 1, start, 0, 0x80010000, -1);
        g_v1512_0071c5ac->m_24 = data;
        g_v1512_0071c5ac->m_28 = ended;
        g_v1512_0071c5ac->FUN_v1512_00581880();
        return true;
    }
    return false;
}

// FUNCTION v1512 0x005819e0
bool FUN_v1512_005819e0(Thread_v1512_00581570 *thread)
{
    if (!g_v1512_0071c5ac) {
        g_v1512_0071c5ac = thread;
        g_v1512_0071c5ac->FUN_v1512_00581880();
        return true;
    }
    return false;
}

// FUNCTION v1512 0x00581a20
void FUN_v1512_00581a20()
{
    if (g_v1512_0071c5ac && g_v1512_0071c5ac->m_1c == 1) {
        Thread_v1512_00581570 *thread = g_v1512_0071c5ac;
        g_v1512_0071c5ac = 0;
        if (thread->m_28)
            thread->m_28(thread);
        if (thread)
            delete thread;
    }
}

// FUNCTION v1512 0x00581a60
Thread_v1512_00581570 *FUN_v1512_00581a60()
{
    return g_v1512_0071c5ac;
}

// FUNCTION v1512 0x00581a70
void FUN_v1512_00581a70(unsigned time)
{
    Sleep(time);
}
#endif

#if VERSION > 8
// (nothing calls it; LIKELY a counter's constructor)
struct Small_v1522_006e94c0 {
    Small_v1522_006e94c0();
    int m;
};

// FUNCTION v1522 0x006e94c0
Small_v1522_006e94c0::Small_v1522_006e94c0()
{
    m = 0;
}
#endif
