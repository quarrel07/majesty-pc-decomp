// CL_FLAGS: /O2 /GX /Ob2 /YX
// AT v1512 0x00551a80 ??0Class_00524410@@QAE@HHHH@Z
// AT v1512 0x00551b30 ??0Class_00524410@@QAE@ABV0@@Z
// AT v1512 0x00551b70 ??1Class_00524410@@UAE@XZ
// A sound with a mutex and a timer, whoever plays it: the part of CYDSSndBuffer.cpp that does not need DirectSound.
#include "common/version.h"
#if VERSION > 7
#include "common/angle.h"
#include <windows.h>
#include <mmsystem.h>
#include <iostream>
#include "cglib/timedsound_v1512.h"

void CALLBACK FUN_v1512_005633e0(UINT id, UINT message, DWORD user, DWORD a, DWORD b);

// FUNCTION v1512 0x00563160
TimedSound_v1512::TimedSound_v1512()
    : Class_00524410(0, 0, 0, 0), m_68(0), m_6c(0), m_70(0), m_74(0), m_78(0), m_7c(0), m_80(0)
{
}

// FUNCTION v1512 0x005631c0
TimedSound_v1512::TimedSound_v1512(void *format)
    : Class_00524410(0, 0, (int)format, 0), m_68(0), m_6c(0), m_70(0), m_74(0), m_78(0), m_7c(0), m_80(0)
{
}

// FUNCTION v1512 0x00563200
TimedSound_v1512::TimedSound_v1512(const TimedSound_v1512 &o)
    : Class_00524410(o)
{
    m_68 = 0;
    m_6c = 0;
    m_70 = 0;
    m_74 = 0;
    m_78 = 0;
    m_7c = 0;
    m_80 = 0;
}

// FUNCTION v1512 0x00563240
TimedSound_v1512::~TimedSound_v1512()
{
    if (m_68)
        CloseHandle(m_68);
    m_68 = 0;
}

// FUNCTION v1512 0x00563270
unsigned long TimedSound_v1512::Wait(unsigned long ms)
{
    if (m_68)
        return WaitForSingleObject(m_68, ms);
    return 0;
}

// FUNCTION v1512 0x00563290
void TimedSound_v1512::Leave()
{
    if (m_68)
        ReleaseMutex(m_68);
}

// FUNCTION v1512 0x005632a0
bool TimedSound_v1512::Fade(int to, int time, int stop)
{
    int volume;
    if (WaitForSingleObject(m_68, INFINITE) == WAIT_FAILED)
        return false;
    bool ok;
    if (GetVolume(&volume)) {
        m_70 = volume;
        m_74 = to;
        m_78 = timeGetTime();
        m_7c = time;
        m_80 = stop;
        ok = true;
    } else {
        ok = false;
    }
    ReleaseMutex(m_68);
    return ok;
}

// FUNCTION v1512 0x00563320
bool TimedSound_v1512::Fading()
{
    return m_7c != 0;
}

// FUNCTION v1512 0x00563330
bool TimedSound_v1512::GetVolume(int *volume)
{
    Wait(INFINITE);
    *volume = m_18;
    Leave();
    return true;
}

// FUNCTION v1512 0x00563350
bool TimedSound_v1512::Va0(int (__cdecl *fn)(Class_00524410 *))
{
    if (WaitForSingleObject(m_68, INFINITE) == WAIT_FAILED)
        return false;
    m_60 = fn;
    ReleaseMutex(m_68);
    return true;
}

// FUNCTION v1512 0x00563390
bool TimedSound_v1512::Va8(int (__cdecl *fn)(Class_00524410 *))
{
    if (WaitForSingleObject(m_68, INFINITE) == WAIT_FAILED)
        return false;
    m_64 = fn;
    ReleaseMutex(m_68);
    return true;
}

// FUNCTION v1512 0x005633d0
void FUN_v1512_005633d0(TimedSound_v1512 *sound)
{
    sound->Tick();
}

// FUNCTION v1512 0x005633e0
void CALLBACK FUN_v1512_005633e0(UINT id, UINT message, DWORD user, DWORD a, DWORD b)
{
    ((TimedSound_v1512 *)user)->Tick();
}

// FUNCTION v1512 0x005633f0
bool TimedSound_v1512::StartTimer(LPTIMECALLBACK callback)
{
    if (callback == 0)
        callback = FUN_v1512_005633e0;
    if (timeBeginPeriod(50) != TIMERR_NOERROR)
        m_6c = 0;
    else
        m_6c = timeSetEvent(50, 10, callback, (DWORD)this, TIME_PERIODIC);
    return m_6c != 0;
}

// FUNCTION v1512 0x00563450
bool TimedSound_v1512::StopTimer()
{
    if (m_6c) {
        timeKillEvent(m_6c);
        timeEndPeriod(50);
        m_6c = 0;
    }
    return true;
}

// FUNCTION v1512 0x00563480
void TimedSound_v1512::Tick()
{
    int ended = 0;
    unsigned long r = Wait(0);
    if (r == WAIT_FAILED || r == WAIT_TIMEOUT)
        return;
    if (m_34 == 0) {
        if (Fading())
            FadeStep();
        if (m_48 || (m_0c & 0x80))
            Fill();
        if (m_60) {
            if (!Playing())
                ended = Ended();
            if (!Playing() && !Paused())
                StopTimer();
            if (ended) {
                ReleaseMutex(m_68);
                return;
            }
        }
    }
    ReleaseMutex(m_68);
}

// FUNCTION v1512 0x00563550
void TimedSound_v1512::FadeStep()
{
    unsigned volume;
    unsigned time = timeGetTime() - m_78;
    if (time >= m_7c) {
        volume = m_74;
    } else {
        unsigned part = time * 100 / m_7c;
        if (m_74 > m_70)
            volume = (m_74 - m_70) * part / 100 + m_70;
        else
            volume = m_70 - (m_70 - m_74) * part / 100;
    }
    SetVolume(volume);
    if (volume == m_74) {
        m_78 = 0;
        m_7c = 0;
        m_70 = 0;
        m_74 = 0;
        if (m_80 != 0)
            Stop();
    }
}

// FUNCTION v1512 0x005635e0
void TimedSound_v1512::Fill()
{
}
#endif
