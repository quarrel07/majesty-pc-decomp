// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Digital music by DirectShow's multimedia streaming: an object of the two Gold programs only
// (config/1.0.0.28-gold/sources.tsv, config/1.1.0.11-gold/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00511f50 ??0Class_00511ea0@@QAE@XZ
// AT 0x005244c0 ??1Class_00524410@@UAE@XZ
// AT v1028 0x006455e0 _CLSID_AMAudioData
// AT v1028 0x00645610 _MSPID_PrimaryAudio
// AT v1028 0x00645630 _IID_IAudioData
// AT v1028 0x00645660 _IID_IAudioMediaStream
// AT v1028 0x00645670 _CLSID_AMMultiMediaStream
// AT v1028 0x006456f0 _IID_IAMMultiMediaStream
// AT 0x005123f0 ?V19@Class_00511ea0@@UAEHHHPAVClass_004c7480@@PAUtWAVEFORMATEX@@@Z
// AT 0x00512710 ?V22@Class_00511ea0@@UAE_N_N@Z
// AT 0x00512ad0 ?V23@Class_00511ea0@@UAE_NXZ
// AT 0x00512d10 ?V28@Class_00511ea0@@UAE_NH@Z
// AT 0x00512110 ?V47@Class_00511ea0@@UAE_NHIPAUtWAVEFORMATEX@@P6GXIIKKK@Z@Z
// AT 0x004c7520 ?v1@Class_004c7480@@UAEHPADH@Z
// AT 0x004c7520 ?v2@Class_004c7480@@UAEHPADH@Z
// AT 0x00524610 ?V4@Class_00524410@@UAEXPAVClass_004c7480@@@Z
// AT 0x005e8b95 _free
// AT 0x005e94fb _malloc
// AT 0x004c7380 ??0Class_004c7480@@QAE@HH@Z
// AT 0x004c73d0 ??1Class_004c7480@@UAE@XZ
// AT 0x004c7480 ?FUN_004c7480@Class_004c7480@@QAEXPAVClass_00511ea0@@@Z
// AT 0x004c7490 ?FUN_004c7490@Class_004c7480@@QAEXPAUwavehdr_tag@@@Z
// AT v1512 0x00561b00 ??0Class_00511ea0@@QAE@XZ
// AT v1512 0x005336c0 ??1Class_00511ea0@@UAE@XZ
// AT v1512 0x00533690 ?Kind@Class_v1028_00616f40@@UAEHXZ
// AT v1512 0x00563240 ??1TimedSound_v1512_00563160@@UAE@XZ
// AT v1512 0x00562430 ?V22@Class_00511ea0@@UAE_N_N0@Z
// AT v1512 0x00551e70 ?V4@Class_00524410@@UAEXPAVClass_004c7480@@@Z
// AT v1512 0x00504e50 ?FUN_004c7480@Class_004c7480@@QAEXPAVClass_00524410@@@Z
// AT v1512 0x005639b0 ??0ShowSound_v1512@@QAE@ABVCYString@@@Z
// AT v1512 0x0071963c ?gK_00697250@@3PAUClass_DSound@@A
// AT v1512 0x004e3b80 ?copyTo@CYString@@QBE_NPAGH@Z
// AT v1512 0x0068f66c _IID_IAMMultiMediaStream
// AT v1512 0x0068f5ec _CLSID_AMMultiMediaStream
// AT v1512 0x0068d93c _MSPID_PrimaryAudio
// AT v1512 0x0068f5dc _IID_IAudioMediaStream
// AT v1512 0x0068f5ac _IID_IAudioData
// AT v1512 0x0068d90c _CLSID_AMAudioData
// AT v1512 0x004e5150 ?setWide@CYString@@QAE_NH@Z
#include "common/version.h"
#if VERSION > V1_1_0_11
#if VERSION > 7
#include <windows.h>
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <mmsystem.h>
#include <objbase.h>
#include <dsound.h>
#include <amstream.h>
#if VERSION > 7
#include <strmif.h>
#endif

void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);

#if VERSION > 7
#include "cglib/CYString.h"
#if VERSION > 8
#include "common/through.h"
#endif
#endif
#include "common/digitalmusic.h"

// The program's sounds; only the slot used here.
class Main_00656d14 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6();
    virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13();
    virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20();
    virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
#if VERSION > 7
    virtual void V29(); virtual void V30();
    virtual void V28(Class_00524410 *sound);
#else
    virtual void V28(Class_00511ea0 *sound);
#endif
};
extern Main_00656d14 *g_00656d14;
#if VERSION > 7
struct Class_DSound;
extern Class_DSound *gK_00697250;
void FUN_004bb6a0(const char *format, ...);

// Whether a string has a byte for each character.
#if VERSION > 8
#define Narrow(s) (bool)(~(((const unsigned *)&(s))[1] >> 24) & 1)     // (written out: the program has no copy of it)
#else
inline bool Narrow(const CYString &s) { return ~(((const unsigned *)&s)[1] >> 24) & 1; }
#endif
#endif

#if VERSION > 7
unsigned __cdecl LogEnabled_004bb910();

#if VERSION <= 8
// Writes the names of a graph's filters into the log.
// FUNCTION v1512 0x00532ed0
void FUN_v1512_00532ed0(IGraphBuilder *graph)
{
    IEnumFilters *filters = 0;
    IBaseFilter *filter = 0;
    if (LogEnabled_004bb910()) {
        if (graph->EnumFilters(&filters) < 0) {
            FUN_004bb6a0("Unable to enum DirectShow filter graph.\r\n");
            return;
        }
        FUN_004bb6a0("DirectShow filter graph:\r\n");
        ULONG n;
        while (filters->Next(1, &filter, &n) == S_OK) {
            FILTER_INFO info;
            HRESULT hr = filter->QueryFilterInfo(&info);
            if (hr < 0) {
                FUN_004bb6a0("Unable to get DirectShow filter info.\r\n");
            } else {
                CYString name;
                name = (const unsigned short *)info.achName;
                name.setWide(0);
                FUN_004bb6a0(name.data());
                FUN_004bb6a0("\r\n");
                if (info.pGraph != 0)
                    info.pGraph->Release();
            }
            filter->Release();
        }
        filters->Release();
    }
}
#endif
#endif

void __stdcall FUN_v1028_00616d10(DWORD user);
#if VERSION > 7
#define SOUND m_2c
#define MEMORY m_a8
#define STREAM m_48
#define FORMAT m_ac
#define BLOCK_READ m_30
#else
#define SOUND m_20
#define MEMORY m_9c
#define STREAM m_44
#define FORMAT m_a0
#define BLOCK_READ m_28
#endif

#if VERSION > 8
// (LIKELY the names; nothing calls it)
struct First_v1522 {
    int Get();
    int m_00;
};

// FUNCTION v1522 0x006a2cc0
int First_v1522::Get()
{
    return m_00;
}
#endif

// FUNCTION v1028 0x00616b40
Class_v1028_00616b40::~Class_v1028_00616b40()
{
    if (BLOCK_READ)
        CloseHandle(BLOCK_READ);
}

#if VERSION > 7
// FUNCTION v1028 0x00616b80
int Class_v1028_00616b40::v2(char *buf, int n)
#else
// FUNCTION v1028 0x00616b80
int Class_v1028_00616b40::v1(char *buf, int n)
#endif
{
    Class_v1028_00616f40 *sound = (Class_v1028_00616f40 *)SOUND;
#if VERSION > 7
    if ((unsigned)v1() < sound->m_08)
        v9();
    return Class_004c7480::v2(buf, n);
#else
    if (v0() < sound->m_08)
        v9();
    return Class_004c7480::v1(buf, n);
#endif
}

#if VERSION > 8
// Writes the names of a graph's filters into the log.
// FUNCTION v1512 0x00532ed0
void FUN_v1512_00532ed0(IGraphBuilder *graph)
{
    if (0) Through((Class_Stream_004c0dc0 *)0);      // FITTED: a call that makes no code; the function comes a round later
    IEnumFilters *filters = 0;
    IBaseFilter *filter = 0;
    if (LogEnabled_004bb910()) {
        if (graph->EnumFilters(&filters) < 0) {
            FUN_004bb6a0("Unable to enum DirectShow filter graph.\r\n");
            return;
        }
        FUN_004bb6a0("DirectShow filter graph:\r\n");
        ULONG n;
        while (filters->Next(1, &filter, &n) == S_OK) {
            FILTER_INFO info;
            HRESULT hr = filter->QueryFilterInfo(&info);
            if (hr < 0) {
                FUN_004bb6a0("Unable to get DirectShow filter info.\r\n");
            } else {
                CYString name;
                name = (const unsigned short *)info.achName;
                name.setWide(0);
                FUN_004bb6a0(name.data());
                FUN_004bb6a0("\r\n");
                if (info.pGraph != 0)
                    info.pGraph->Release();
            }
            filter->Release();
        }
        filters->Release();
    }
}
#endif

#if VERSION > 7
// FUNCTION v1512 0x005330b0
void Class_v1028_00616b40::v9()
{
    Class_v1028_00616f40 *sound = (Class_v1028_00616f40 *)m_2c;
    if (sound && sound->m_94) {
        if (m_30 == 0)
            m_30 = CreateEvent(0, FALSE, FALSE, 0);
        HRESULT hr = sound->m_94->Update(0, m_30, 0, 0);
        if (hr >= 0 && hr != MS_S_ENDOFSTREAM) {
            WaitForSingleObject(m_30, INFINITE);
            FUN_v1028_00616d10((DWORD)sound);
        }
        if (hr == MS_S_ENDOFSTREAM) {
            if (sound->m_38)
                sound->m_88->Seek(0);
        }
    }
}

// FUNCTION v1512 0x00533140
bool Class_v1028_00616f40::V22(bool a, bool rewind)
{
    V13(INFINITE);
    bool ok = Class_00511ea0::V22(a, rewind);
    V14();
    return ok;
}
#else
// FUNCTION v1028 0x00616bb0
void Class_v1028_00616b40::v9()
{
    Class_v1028_00616f40 *sound = (Class_v1028_00616f40 *)m_20;
    if (m_28 == 0)
        m_28 = CreateEvent(0, FALSE, FALSE, 0);
    HRESULT hr = sound->m_94->Update(0, m_28, 0, 0);
    if (hr >= 0 && hr != MS_S_ENDOFSTREAM) {
        WaitForSingleObject(m_28, INFINITE);
        FUN_v1028_00616d10((DWORD)sound);
    }
}

// FUNCTION v1028 0x00616c10
bool Class_v1028_00616f40::V22(bool a)
{
    V13(INFINITE);
    bool ok = Class_00511ea0::V22(a);
    V14();
    return ok;
}

#endif
// FUNCTION v1028 0x00616c40
bool Class_v1028_00616f40::V23()
{
    V13(INFINITE);
    bool ok = Class_00511ea0::V23();
    V14();
    return ok;
}

#if VERSION > 7
// FUNCTION v1512 0x00533190
bool Class_v1028_00616f40::V24(char a)
{
    V13(INFINITE);
    if (a == 0) {
        if (m_34 != 0 && --m_34 == 0)
            V22(m_38 != 0, false);
    } else if (V30()) {
        if (++m_34 == 1 && m_84)
            m_84->Stop();
    }
    V14();
    return true;
}
#else
// FUNCTION v1028 0x00616c60
bool Class_v1028_00616f40::V24(char a)
{
    V13(INFINITE);
    if (a == 0) {
        if (m_30 != 0 && --m_30 == 0)
            V22(m_34 != 0);
    } else if (V30()) {
        if (++m_30 == 1)
            m_68->Stop();
    }
    V14();
    return true;
}

#endif
// FUNCTION v1028 0x00616cd0
bool Class_v1028_00616f40::V25(int a)
{
    return false;
}

// FUNCTION v1028 0x00616ce0
bool Class_v1028_00616f40::V28(int a)
{
    m_88->Seek(0);
    return Class_00511ea0::V28(0);
}

#if VERSION < 8
// FUNCTION v1028 0x00616d00
bool Class_v1028_00616f40::V33(int a, int b, int c)
{
    return false;
}

#endif
// Puts what was read at the end of the sound's blocks.
// FUNCTION v1028 0x00616d10
void __stdcall FUN_v1028_00616d10(DWORD user)
{
    Class_v1028_00616f40 *sound = (Class_v1028_00616f40 *)user;
    DWORD n;
    sound->V13(INFINITE);
    sound->m_90->GetInfo(0, 0, &n);
    char *memory = new char[sizeof(WAVEHDR) + n];
    WAVEHDR *block = (WAVEHDR *)memory;
    if (block) {
        block->lpData = (char *)(block + 1);
        block->dwBufferLength = n;
        block->dwBytesRecorded = n;
        block->dwUser = 0;
        block->dwLoops = 0;
        block->dwFlags = 0;
        FUN_004d2eeb(sound->MEMORY, block->lpData, n);
        sound->STREAM->FUN_004c7490(block);
    }
    sound->V14();
}

#if VERSION > 7
// FUNCTION v1512 0x005332d0
HRESULT Class_v1028_00616f40::FUN_v1028_00616da0(const CYString &name)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);      // FITTED: a call that makes no code; the function comes a round later
#endif
    WCHAR wide[1000];
    HRESULT hr = 1;
    if (Narrow(name))
        MultiByteToWideChar(CP_ACP, 0, name, -1, wide, 1000);
    else
        name.copyTo(wide, 1000);
    CoCreateInstance(CLSID_AMMultiMediaStream, 0, CLSCTX_INPROC_SERVER, IID_IAMMultiMediaStream, (void **)&m_88);
    if (m_88) {
        m_88->Initialize(STREAMTYPE_READ, AMMSF_NOGRAPHTHREAD, 0);
        m_88->AddMediaStream(0, &MSPID_PrimaryAudio, 0, 0);
        hr = m_88->OpenFile(wide, AMMSF_RUN);
        if (hr == 0) {
            m_88->GetMediaStream(MSPID_PrimaryAudio, &m_98);
            if (m_98) {
                m_98->QueryInterface(IID_IAudioMediaStream, (void **)&m_8c);
                if (m_8c) {
                    CoCreateInstance(CLSID_AMAudioData, 0, CLSCTX_INPROC_SERVER, IID_IAudioData, (void **)&m_90);
                    if (m_90) {
                        m_8c->GetFormat(&m_ac);
                        FUN_004bb6a0("DXS stream data format = Channels:%d, Samples Per Sec:%d, Bits Per Sample:%d.\r\n",
                                     m_ac.nChannels, m_ac.nSamplesPerSec, m_ac.wBitsPerSample);
                        int size = m_ac.nAvgBytesPerSec / 5;
                        if (size >= 0x20000)
                            size = 0x20000;
                        else if (size < 0x10000)
                            size = 0x10000;
                        m_a8 = (BYTE *)malloc(size);
                        if (m_a8) {
                            m_90->SetBuffer(size, m_a8, 0);
                            m_90->SetFormat(&m_ac);
                            m_8c->CreateSample(m_90, 0, &m_94);
                            hr = 0;
                        } else {
                            m_90->Release();
                            m_90 = 0;
                            m_8c->Release();
                            m_8c = 0;
                            m_98->Release();
                            m_98 = 0;
                            FUN_004bb6a0("Failed to create audio buffer for DXS stream.\r\n");
                            hr = 1;
                        }
                    } else {
                        m_8c->Release();
                        m_8c = 0;
                        m_98->Release();
                        m_98 = 0;
                        FUN_004bb6a0("Failed to create audio data stream for DXS stream.\r\n");
                        hr = 1;
                    }
                }
            }
        } else {
            FUN_004bb6a0("Failed to open DXS stream, err = :%8x\r\n", hr);
        }
    }
    return hr;
}
#else
// FUNCTION v1028 0x00616da0
HRESULT Class_v1028_00616f40::FUN_v1028_00616da0(const char *name)
{
    WCHAR wide[1000];
    HRESULT hr = 1;
    MultiByteToWideChar(CP_ACP, 0, name, -1, wide, 1000);
    CoCreateInstance(CLSID_AMMultiMediaStream, 0, CLSCTX_INPROC_SERVER, IID_IAMMultiMediaStream, (void **)&m_88);
    if (m_88) {
        m_88->Initialize(STREAMTYPE_READ, AMMSF_NOGRAPHTHREAD, 0);
        m_88->AddMediaStream(0, &MSPID_PrimaryAudio, 0, 0);
        hr = m_88->OpenFile(wide, AMMSF_RUN);
        if (hr == 0) {
            m_88->GetMediaStream(MSPID_PrimaryAudio, &m_98);
            if (m_98) {
                m_98->QueryInterface(IID_IAudioMediaStream, (void **)&m_8c);
                if (m_8c) {
                    m_8c->GetFormat(&m_a0);
                    CoCreateInstance(CLSID_AMAudioData, 0, CLSCTX_INPROC_SERVER, IID_IAudioData, (void **)&m_90);
                    int size = m_a0.nAvgBytesPerSec / 5;
                    if (size >= 0x20000)
                        size = 0x20000;
                    else if (size < 0x10000)
                        size = 0x10000;
                    m_9c = (BYTE *)malloc(size);
                    if (m_9c) {
                        m_90->SetBuffer(size, m_9c, 0);
                        m_90->SetFormat(&m_a0);
                        m_8c->CreateSample(m_90, 0, &m_94);
                        hr = 0;
                    }
                }
            }
        }
    }
    return hr;
}

#endif
// FUNCTION v1028 0x00616f40
#if VERSION > 7
Class_v1028_00616f40::Class_v1028_00616f40(const CYString &name)
#else
Class_v1028_00616f40::Class_v1028_00616f40(const char *name)
#endif
{
    m_88 = 0;
    m_8c = 0;
    m_90 = 0;
    m_94 = 0;
    m_98 = 0;
    MEMORY = 0;
#if VERSION > 7
    m_9c = 0;
    m_a0 = 0;
    m_a4 = 0;
#endif
    if (FUN_v1028_00616da0(name) == 0) {
        V47(FORMAT.nAvgBytesPerSec * 120 / 100, 3, &FORMAT, 0);
        V4(new Class_v1028_00616b40(0, 0));
        STREAM->FUN_004c7480(this);
        for (int i = 0; i < 10; i++) {
            Data()->v9();
#if VERSION > 7
            if ((unsigned)STREAM->v1() >= m_08)
#else
            if (STREAM->v0() >= m_08)
#endif
                break;
        }
#if VERSION > 8
        V19(0, m_08, Data(), &FORMAT);
    }
}

// FUNCTION v1028 0x006170a0
#else
        V19(0, m_08, STREAM, &FORMAT);
    }
}

// FUNCTION v1028 0x006170a0
#endif
Class_v1028_00616f40::~Class_v1028_00616f40()
{
    if (m_94) {
        m_94->CompletionStatus(COMPSTAT_WAIT | COMPSTAT_ABORT, INFINITE);
        m_94->Release();
    }
    if (m_90)
        m_90->Release();
    if (m_98)
        m_98->Release();
    if (m_8c)
        m_8c->Release();
#if VERSION > 7
    if (m_a0)
        m_a0->Release();
    if (m_a4)
        m_a4->Release();
    if (m_9c)
        m_9c->Release();
#endif
    if (m_88)
        m_88->Release();
    if (MEMORY)
        free(MEMORY);
}

// FUNCTION v1028 0x00617160
Class_v1028_00617160::Class_v1028_00617160()
{
    CoInitialize(0);
#if VERSION > 7
    m_00 = 0;
#endif
}

// FUNCTION v1028 0x00617170
Class_v1028_00617160::~Class_v1028_00617160()
{
    CoUninitialize();
}

#if VERSION > 7
// FUNCTION v1512 0x005337f0
Class_00524410 *Class_v1028_00617160::FUN_v1028_00617180(const CYString &name)
{
    if (gK_00697250) {
        Class_00524410 *sound;
#if VERSION > 8
        int kind = m_00;
        if (kind == 1)
#else
        if (m_00 == 1)
#endif
            sound = new ShowSound_v1512(name);
        else
            sound = new Class_v1028_00616f40(name);
        if (sound && sound->V29()) {
            g_00656d14->V28(sound);
        } else {
            delete sound;
            sound = 0;
        }
        return sound;
    }
    return 0;
}

// FUNCTION v1512 0x005338e0
void Class_v1028_00617160::FUN_v1512_005338e0(int kind)
{
    m_00 = kind;
}
#else
// FUNCTION v1028 0x00617180
Class_v1028_00616f40 *Class_v1028_00617160::FUN_v1028_00617180(const char *name)
{
    Class_v1028_00616f40 *sound = new Class_v1028_00616f40(name);
    if (sound) {
        if (sound->V29()) {
            g_00656d14->V28(sound);
            return sound;
        }
        delete sound;
    }
    return 0;
}

#endif
static Class_v1028_00617160 *gC_v1028_006ca91c;

// FUNCTION v1028 0x00617220
Class_v1028_00617160 *FUN_v1028_00617220()
{
    if (gC_v1028_006ca91c == 0)
        gC_v1028_006ca91c = new Class_v1028_00617160;
    return gC_v1028_006ca91c;
}

// FUNCTION v1028 0x00617260
void FUN_v1028_00617260(Class_v1028_00617160 *p)
{
    if (gC_v1028_006ca91c)
        delete gC_v1028_006ca91c;
    gC_v1028_006ca91c = p;
}

// FUNCTION v1028 0x006172a0
void FUN_v1028_006172a0()
{
    delete gC_v1028_006ca91c;
    gC_v1028_006ca91c = 0;
}

#endif
