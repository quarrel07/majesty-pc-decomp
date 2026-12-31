// CL_FLAGS: /O2 /GX /Ob2 /YX
// AT v1512 0x004e3b80 ?copyTo@CYString@@QBE_NPAGH@Z
// AT v1512 0x0064cc94 __ftol
// AT v1512 0x005520a0 ?Update@Class_00524410@@UAEXXZ
// AT v1512 0x0068f66c _IID_IAMMultiMediaStream
// AT v1512 0x0068f5ec _CLSID_AMMultiMediaStream
// AT v1512 0x0068d93c _MSPID_PrimaryAudio
// AT v1512 0x0068f77c _IID_IMediaControl
// AT v1512 0x0068f75c _IID_IMediaEventEx
// AT v1512 0x0068f11c _IID_IMediaSeeking
// AT v1512 0x0068f73c _IID_IBasicAudio
// AT v1512 0x00563160 ??0TimedSound_v1512@@QAE@XZ
// AT v1512 0x00563240 ??1TimedSound_v1512@@UAE@XZ
// Music that DirectShow plays by itself: a filter graph with a mutex and a timer around it.
#include "common/version.h"
#if VERSION > 7
#include "common/angle.h"
#include <windows.h>
#include <mmsystem.h>
#include <objbase.h>
#include <amstream.h>
#include <strmif.h>
#include <control.h>
#include <evcode.h>
#include <uuids.h>
#include <iostream>
#include "cglib/CYString.h"
#include "cglib/timedsound_v1512.h"

void FUN_004bb4c0(unsigned kind, const char *text, ...);
void FUN_v1512_00532ed0(IGraphBuilder *graph);

// Whether a string has a byte for each character.
#if VERSION > 8
#define Narrow(s) ((bool)(~(((const unsigned *)&(s))[1] >> 24) & 1))
#else
inline bool Narrow(const CYString &s) { return ~(((const unsigned *)&s)[1] >> 24) & 1; }
#endif

#if VERSION > 8   // (written out: the program has no copy of it)
#define FREE_ALL() \
    do { \
        if (m_88) { \
            m_88->Release(); \
            m_88 = 0; \
        } \
        if (m_98) { \
            m_98->Release(); \
            m_98 = 0; \
        } \
        if (m_90) { \
            m_90->Release(); \
            m_90 = 0; \
        } \
        if (m_94) { \
            m_94->Release(); \
            m_94 = 0; \
        } \
        if (m_8c) { \
            m_8c->Release(); \
            m_8c = 0; \
        } \
        if (m_84) { \
            m_84->Release(); \
            m_84 = 0; \
        } \
    } while (0)
#endif

class Stream_00524410;
struct Vec3;
class ShowSound_v1512 : public TimedSound_v1512 {
public:
    ShowSound_v1512(const CYString &name);
    ~ShowSound_v1512();
    // FUNCTION v1512 0x00563ae0
    int Kind() { return 8; }
    bool Ready();
    bool SetVolume(int volume);
    bool V40(int *a);
    bool V44(int a);
    bool V48(int a);
    bool V4c(int a);
    bool V54(int a);
    bool V58(int a);
    bool Playing();
    bool Play(bool again, bool rewind);
    bool Stop();
    bool Pause(bool on);
    void Close();
    int V98(int a, int b, int c);
    int V9c(int a, int b, int c, int d);
    void Update();
    virtual int Vd8();
    HRESULT FUN_v1512_00563840(const CYString &name);
#if VERSION <= 8
    void Free()
    {
        if (m_88) {
            m_88->Release();
            m_88 = 0;
        }
        if (m_98) {
            m_98->Release();
            m_98 = 0;
        }
        if (m_90) {
            m_90->Release();
            m_90 = 0;
        }
        if (m_94) {
            m_94->Release();
            m_94 = 0;
        }
        if (m_8c) {
            m_8c->Release();
            m_8c = 0;
        }
        if (m_84) {
            m_84->Release();
            m_84 = 0;
        }
    }
#endif
    IAMMultiMediaStream *m_84;
    IMediaEventEx *m_88;
    IGraphBuilder *m_8c;
    IMediaControl *m_90;
    IMediaSeeking *m_94;
    IBasicAudio *m_98;
    int m_9c[5];
    HANDLE m_b0;
    bool m_b4;                      // it plays
};

#if VERSION <= 8
// FUNCTION v1512 0x00563670
bool ShowSound_v1512::Play(bool again, bool rewind)
{
    Wait(INFINITE);
    LONGLONG start;
    if (!rewind || (start = 0, m_94->SetPositions(&start, AM_SEEKING_AbsolutePositioning, &start, AM_SEEKING_NoPositioning) >= 0)) {
        if (m_90->Run() >= 0)
            m_b4 = true;
    }
    if (m_b4) {
        int volume;
        if (GetVolume(&volume))
            SetVolume(volume);
        m_0c |= 0x20;
    }
    Leave();
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00563710
bool ShowSound_v1512::Stop()
{
    Wait(INFINITE);
    m_90->Stop();
    m_b4 = false;
    m_34 = 0;
    Ended();
    Leave();
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00563750
bool ShowSound_v1512::Pause(bool on)
{
    Wait(INFINITE);
    if (!on) {
        if (m_34 != 0 && --m_34 == 0)
            Play(m_38 != 0, false);
    } else if (Playing()) {
        if (++m_34 == 1)
            m_90->Stop();
    }
    Leave();
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x005637d0
bool ShowSound_v1512::V48(int a)
{
    return false;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x005637e0
bool ShowSound_v1512::V4c(int a)
{
    return false;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x005637f0
bool ShowSound_v1512::V54(int a)
{
    return false;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00563800
bool ShowSound_v1512::V58(int a)
{
    LONGLONG start = 0;
    bool ok = m_94->SetPositions(&start, AM_SEEKING_AbsolutePositioning, &start, AM_SEEKING_NoPositioning) >= 0;
    return ok;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00563840
HRESULT ShowSound_v1512::FUN_v1512_00563840(const CYString &name)
{
    WCHAR wide[1000];
    HRESULT hr = 1;
    if (Narrow(name))
        MultiByteToWideChar(CP_ACP, 0, name.data(), -1, wide, 1000);
    else
        name.copyTo(wide, 1000);
    CoCreateInstance(CLSID_AMMultiMediaStream, 0, CLSCTX_INPROC_SERVER, IID_IAMMultiMediaStream, (void **)&m_84);
    if (m_84) {
        m_84->Initialize(STREAMTYPE_READ, AMMSF_NOGRAPHTHREAD, 0);
        m_84->AddMediaStream(0, &MSPID_PrimaryAudio, AMMSF_ADDDEFAULTRENDERER, 0);
        hr = m_84->OpenFile(wide, 0);
        if (hr == 0) {
            if (SUCCEEDED(m_84->GetFilterGraph(&m_8c))) {
                HRESULT r;
                FUN_v1512_00532ed0(m_8c);
                if ((r = m_8c->QueryInterface(IID_IMediaControl, (void **)&m_90)) < 0)
                    return r;
                if ((r = m_8c->QueryInterface(IID_IMediaEventEx, (void **)&m_88)) < 0)
                    return r;
                if ((r = m_8c->QueryInterface(IID_IMediaSeeking, (void **)&m_94)) < 0)
                    return r;
                if ((r = m_8c->QueryInterface(IID_IBasicAudio, (void **)&m_98)) < 0)
                    return r;
                m_88->SetNotifyFlags(0);
                if ((r = m_88->GetEventHandle((OAEVENT *)&m_b0)) < 0)
                    return r;
            }
        } else {
            FUN_004bb4c0(0x10000, "Failed to open DXS stream, err = :%8x\r\n", hr);
        }
    }
    return hr;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x005639b0
ShowSound_v1512::ShowSound_v1512(const CYString &name)
{
    m_84 = 0;
    m_88 = 0;
    m_8c = 0;
    m_90 = 0;
    m_94 = 0;
    m_98 = 0;
    m_b0 = 0;
    m_b4 = false;
    m_68 = CreateMutexA(0, TRUE, 0);
    if (FUN_v1512_00563840(name) != 0)
#if VERSION > 8
        FREE_ALL();
#else
        Free();
#endif
    ReleaseMutex(m_68);
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00563b10
ShowSound_v1512::~ShowSound_v1512()
{
#if VERSION > 8
    FREE_ALL();
#else
    Free();
#endif
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00563be0
int ShowSound_v1512::Vd8()
{
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00563bf0
bool ShowSound_v1512::Playing()
{
    if (m_84)
        return m_b4;
    return false;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00563c10
bool ShowSound_v1512::Ready()
{
    if (m_84 && m_90)
        return true;
    return false;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00563c30
void ShowSound_v1512::Close()
{
    if (m_68) {
        Wait(INFINITE);
        if (m_6c) {
            timeKillEvent(m_6c);
            timeEndPeriod(50);
        }
#if VERSION > 8
        FREE_ALL();
#else
        Free();
#endif
        CloseHandle(m_68);
        m_68 = 0;
    }
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00563cf0
bool ShowSound_v1512::SetVolume(int volume)
{
    if (volume < 0)
        volume = 0;
    else if (volume > 10000)
        volume = 10000;
    if (WaitForSingleObject(m_68, INFINITE) == WAIT_FAILED)
        return false;
    m_18 = volume;
    long loud = (long)(float)FUN_v1512_00551e20(volume);
    loud -= 10000;
    bool ok = m_98->put_Volume(loud) >= 0;
    ReleaseMutex(m_68);
    return ok;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00563d70
bool ShowSound_v1512::V40(int *a)
{
    *a = 0;
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00563d80
bool ShowSound_v1512::V44(int a)
{
    return false;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00563d90
int ShowSound_v1512::V9c(int a, int b, int c, int d)
{
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00563da0
int ShowSound_v1512::V98(int a, int b, int c)
{
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00563db0
void ShowSound_v1512::Update()
{
    if (m_88 && m_b0 && WaitForSingleObject(m_b0, 0) == WAIT_OBJECT_0) {
        long code, a, b;
        while (m_88->GetEvent(&code, &a, &b, 0) >= 0) {
            if (code > 0 && code <= EC_ERRORABORT)
                m_b4 = false;
            m_88->FreeEventParams(code, a, b);
        }
    }
    if (m_6c == 0)
        Tick();
    Class_00524410::Update();
}
#endif
#endif

#if VERSION > 8   // (the order of 2018)
// FUNCTION v1512 0x005639b0
ShowSound_v1512::ShowSound_v1512(const CYString &name)
{
    m_84 = 0;
    m_88 = 0;
    m_8c = 0;
    m_90 = 0;
    m_94 = 0;
    m_98 = 0;
    m_b0 = 0;
    m_b4 = false;
    m_68 = CreateMutexA(0, TRUE, 0);
    if (FUN_v1512_00563840(name) != 0)
        FREE_ALL();
    ReleaseMutex(m_68);
}

// FUNCTION v1512 0x00563670
bool ShowSound_v1512::Play(bool again, bool rewind)
{
    Wait(INFINITE);
    LONGLONG start;
    if (!rewind || (start = 0, m_94->SetPositions(&start, AM_SEEKING_AbsolutePositioning, &start, AM_SEEKING_NoPositioning) >= 0)) {
        if (m_90->Run() >= 0)
            m_b4 = true;
    }
    if (m_b4) {
        int volume;
        if (GetVolume(&volume))
            SetVolume(volume);
        m_0c |= 0x20;
    }
    Leave();
    return true;
}

// FUNCTION v1512 0x00563710
bool ShowSound_v1512::Stop()
{
    Wait(INFINITE);
    m_90->Stop();
    m_b4 = false;
    m_34 = 0;
    Ended();
    Leave();
    return true;
}

// FUNCTION v1512 0x00563750
bool ShowSound_v1512::Pause(bool on)
{
    Wait(INFINITE);
    if (!on) {
        if (m_34 != 0 && --m_34 == 0)
            Play(m_38 != 0, false);
    } else if (Playing()) {
        if (++m_34 == 1)
            m_90->Stop();
    }
    Leave();
    return true;
}

// FUNCTION v1512 0x005637d0
bool ShowSound_v1512::V48(int a)
{
    return false;
}

// FUNCTION v1512 0x005637e0
bool ShowSound_v1512::V4c(int a)
{
    return false;
}

// FUNCTION v1512 0x005637f0
bool ShowSound_v1512::V54(int a)
{
    return false;
}

// FUNCTION v1512 0x00563800
bool ShowSound_v1512::V58(int a)
{
    LONGLONG start = 0;
    bool ok = m_94->SetPositions(&start, AM_SEEKING_AbsolutePositioning, &start, AM_SEEKING_NoPositioning) >= 0;
    return ok;
}

// FUNCTION v1512 0x00563b10
ShowSound_v1512::~ShowSound_v1512()
{
    FREE_ALL();
}

// FUNCTION v1512 0x00563be0
int ShowSound_v1512::Vd8()
{
    return 0;
}

// FUNCTION v1512 0x00563bf0
bool ShowSound_v1512::Playing()
{
    if (m_84)
        return m_b4;
    return false;
}

// FUNCTION v1512 0x00563c10
bool ShowSound_v1512::Ready()
{
    if (m_84 && m_90)
        return true;
    return false;
}

// FUNCTION v1512 0x00563c30
void ShowSound_v1512::Close()
{
    if (m_68) {
        Wait(INFINITE);
        if (m_6c) {
            timeKillEvent(m_6c);
            timeEndPeriod(50);
        }
        FREE_ALL();
        CloseHandle(m_68);
        m_68 = 0;
    }
}

// FUNCTION v1512 0x00563cf0
bool ShowSound_v1512::SetVolume(int volume)
{
    if (volume < 0)
        volume = 0;
    else if (volume > 10000)
        volume = 10000;
    if (WaitForSingleObject(m_68, INFINITE) == WAIT_FAILED)
        return false;
    m_18 = volume;
    long loud = (long)(float)FUN_v1512_00551e20(volume);
    loud -= 10000;
    bool ok = m_98->put_Volume(loud) >= 0;
    ReleaseMutex(m_68);
    return ok;
}

// FUNCTION v1512 0x00563d70
bool ShowSound_v1512::V40(int *a)
{
    *a = 0;
    return true;
}

// FUNCTION v1512 0x00563d80
bool ShowSound_v1512::V44(int a)
{
    return false;
}

// FUNCTION v1512 0x00563d90
int ShowSound_v1512::V9c(int a, int b, int c, int d)
{
    return 0;
}

// FUNCTION v1512 0x00563da0
int ShowSound_v1512::V98(int a, int b, int c)
{
    return 0;
}

// FUNCTION v1512 0x00563db0
void ShowSound_v1512::Update()
{
    if (m_88 && m_b0 && WaitForSingleObject(m_b0, 0) == WAIT_OBJECT_0) {
        long code, a, b;
        while (m_88->GetEvent(&code, &a, &b, 0) >= 0) {
            switch (code) {
            case EC_COMPLETE:
            case EC_USERABORT:
            case EC_ERRORABORT:
                m_b4 = false;
            }
            m_88->FreeEventParams(code, a, b);
        }
    }
    if (m_6c == 0)
        Tick();
    Class_00524410::Update();
}

// FUNCTION v1512 0x00563840
HRESULT ShowSound_v1512::FUN_v1512_00563840(const CYString &name)
{
    WCHAR wide[1000];
    HRESULT hr = 1;
#if VERSION > 8
    bool narrow = !name.isWide();
    if (narrow)
#else
    if (name.isNarrow())
#endif
        MultiByteToWideChar(CP_ACP, 0, name.data(), -1, wide, 1000);
    else
        name.copyTo(wide, 1000);
    CoCreateInstance(CLSID_AMMultiMediaStream, 0, CLSCTX_INPROC_SERVER, IID_IAMMultiMediaStream, (void **)&m_84);
    if (m_84) {
        m_84->Initialize(STREAMTYPE_READ, AMMSF_NOGRAPHTHREAD, 0);
        m_84->AddMediaStream(0, &MSPID_PrimaryAudio, AMMSF_ADDDEFAULTRENDERER, 0);
        hr = m_84->OpenFile(wide, 0);
        if (hr == 0) {
            if (SUCCEEDED(m_84->GetFilterGraph(&m_8c))) {
                HRESULT r;
                FUN_v1512_00532ed0(m_8c);
                if ((r = m_8c->QueryInterface(IID_IMediaControl, (void **)&m_90)) < 0)
                    return r;
                if ((r = m_8c->QueryInterface(IID_IMediaEventEx, (void **)&m_88)) < 0)
                    return r;
                if ((r = m_8c->QueryInterface(IID_IMediaSeeking, (void **)&m_94)) < 0)
                    return r;
                if ((r = m_8c->QueryInterface(IID_IBasicAudio, (void **)&m_98)) < 0)
                    return r;
                m_88->SetNotifyFlags(0);
                if ((r = m_88->GetEventHandle((OAEVENT *)&m_b0)) < 0)
                    return r;
            }
        } else {
            FUN_004bb4c0(0x10000, "Failed to open DXS stream, err = :%8x\r\n", hr);
        }
    }
    return hr;
}

#endif
