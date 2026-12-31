// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj317 of the link (config/1.0.0.4/sources.tsv).
// AT v1522 0x005af6a0 ?IsStream@Class_00524410@@QAE_NXZ
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <windows.h>
#include <mmsystem.h>

// The DirectSound buffer interface (COM), the slots this file uses.
struct Class_DSBuffer {
    virtual long __stdcall Slot0() = 0;
    virtual long __stdcall Slot1() = 0;
    virtual long __stdcall Release() = 0;
    virtual long __stdcall GetCaps(void *p) = 0;
    virtual long __stdcall GetCurrentPosition(unsigned long *play, unsigned long *write) = 0;
    virtual long __stdcall GetFormat(void *p, unsigned long n, unsigned long *w) = 0;
    virtual long __stdcall GetVolume(long *v) = 0;
    virtual long __stdcall GetPan(long *v) = 0;
    virtual long __stdcall GetFrequency(unsigned long *v) = 0;
    virtual long __stdcall GetStatus(unsigned long *v) = 0;
    virtual long __stdcall Initialize(void *a, void *b) = 0;
    virtual long __stdcall Lock(unsigned long off, unsigned long n, void **p1, unsigned long *n1, void **p2,
                                unsigned long *n2, unsigned long flags) = 0;
    virtual long __stdcall Play(unsigned long a, unsigned long b, unsigned long flags) = 0;
    virtual long __stdcall SetCurrentPosition(unsigned long pos) = 0;
    virtual long __stdcall SetFormat(void *p) = 0;
    virtual long __stdcall SetVolume(long v) = 0;
    virtual long __stdcall SetPan(long v) = 0;
    virtual long __stdcall SetFrequency(unsigned long v) = 0;
    virtual long __stdcall Stop() = 0;
    virtual long __stdcall Unlock(void *p1, unsigned long n1, void *p2, unsigned long n2) = 0;
    virtual long __stdcall Restore() = 0;
};

class Class_00511ea0;

// One bit of a flag word.
#if VERSION > 8
#define Bit(v, n) ((bool)((unsigned)(v) >> (n) & 1))        // (a macro from 1.5.2.28 on: the program has no copy of the function; LIKELY)
#else
inline bool Bit(unsigned v, int n) { return v >> n & 1; }
#endif

#if VERSION > 7
// 1.5.1.2: the sound has a class of its own for the mutex and the timer (src/cglib/TimedSound.cpp) between the base and
// the one that DirectSound plays, more functions of the base are virtual, and the log is the one of the other files.

// The stream a sound buffer plays from (decoder).
class Class_Stream {
public:
    virtual ~Class_Stream();
    virtual unsigned V0();
    virtual int V1(void *dst, int n);
    virtual int V2();
    virtual int V3(unsigned pos);
    virtual int V5();
    virtual unsigned V6();
    virtual unsigned V7();
    virtual Class_Stream *V4();
    int m_04;
    int m_08;
    unsigned m_0c;
    unsigned m_10;
    unsigned m_14;
    unsigned long m_18;
};

struct Point_004c7030 {
    float x, y, z;
};
class Class_004c6fd0 {
public:
    bool FUN_004c7030(const Point_004c7030 *p, int *out, float scale, float *dist);
    char m_00[0x30];
};

class Class_00524410;
class Class_Mixer {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual bool V21(Class_00524410 *buffer);
#if VERSION > 8 && PROGRAM_OF_9 != 2
    int IsOn() const;
    int Slot(int i) const;
#endif
    unsigned m_04;
    char m_08[0x1b8];
    int m_1c0[38];
    Class_004c6fd0 m_258[1];
};

#if VERSION > 8
#define Sound_Slots Base_004db840       // one class (one type descriptor), one name
#endif
// The base of the sounds (src/cglib/CYSndBuffer.cpp).
class Sound_Slots {
public:
    virtual void s00();
    virtual void s04();
};
class Stream_00524410;
struct Vec3;
class Class_00524410 : public Sound_Slots {
public:
    Class_00524410(int a, int b, int c, int d);
    Class_00524410(const Class_00524410 &o);
    virtual ~Class_00524410();
    virtual int Kind() = 0;                                 // 0c
    virtual void V10(bool);
    virtual bool V29() = 0;                                 // 14
    virtual void s18();    virtual void V1c(int);
    virtual void s20();    virtual void s24();    virtual void s28();    virtual void V2c(Stream_00524410 *);
    virtual unsigned long V13(unsigned long ms) = 0;        // 30
    virtual void V14() = 0;
    virtual bool V15(int *out) = 0;
    virtual bool V16(int v) = 0;
    virtual bool V17(int v) = 0;                            // 40
    virtual bool V18(int v) = 0;
    virtual bool V25(int a) = 0;
    virtual bool V26(int a) = 0;
    virtual int V50();
    virtual bool V27(unsigned long *a) = 0;
    virtual bool V28(int a) = 0;
    virtual bool V30() = 0;                                 // 5c
    virtual bool V22(bool a, bool rewind) = 0;              // 60
    virtual bool V23() = 0;
    virtual bool V24(char a) = 0;
    virtual bool Paused();                                  // 6c
    virtual bool V31() = 0;                                 // 70
    virtual bool V33(int a, int b, int c) = 0;
    virtual void V78(Vec3 *);    virtual bool V7c(Vec3 *);
    virtual bool V36(int a);                                // 80
    virtual void V84(float);    virtual float V88();    virtual void V8c();
    virtual void V90();
    virtual void V20() = 0;                                 // 94
    virtual int V45(int a, int b, int c) = 0;
    virtual int V19(int a, int b, Class_Stream *c, int d) = 0;
    virtual bool V39(int a) = 0;
    virtual bool Ended();                                     // a4
    virtual bool V41(int a) = 0;
    virtual bool Vac();
    virtual void Update();                                     // b0
    virtual bool V43();
    virtual bool Vb8();
    virtual bool V44();                                     // bc
    virtual bool Vc0(int);    virtual bool Vc4(int, int, int, int);    virtual void Vc8();
#if VERSION > 8
    bool IsStream() { return m_48 != 0 || (m_0c & 0x80) != 0; }
#endif
    int FUN_v1512_00551e20(int volume);
    int m_04;
    int m_08;
    unsigned m_0c;
    int m_10;
    int m_14;
    int m_18;                       // its volume, up to 10000
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    Class_00524410 *m_2c;
    Class_Mixer *m_30;
    int m_34;                       // how often it is held
    int m_38;                       // over and over
    int m_3c;
    int m_40;
    int m_44;                       // the channel
    Class_Stream *m_48;
    Point_004c7030 m_4c;
    float m_58;
    int m_5c;
    int m_60;
    int m_64;
};

class TimedSound_v1512_00563160 : public Class_00524410 {
public:
    TimedSound_v1512_00563160();
    TimedSound_v1512_00563160(void *format);
    TimedSound_v1512_00563160(const TimedSound_v1512_00563160 &o);
    ~TimedSound_v1512_00563160();
    unsigned long V13(unsigned long ms);
    void V14();
    bool V15(int *out);
    bool V31();
    bool V33(int a, int b, int c);
    bool V39(int a);
    bool V41(int a);
    virtual void Tick();                                    // cc
    virtual void FadeStep();
    virtual void Fill();
    bool StartTimer(LPTIMECALLBACK callback);
    bool StopTimer();
    HANDLE m_68;                    // the mutex
    unsigned m_6c;                  // the timer
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
};
// AT v1512 0x0064cc94 __ftol
// AT v1512 0x00563270 ?V13@TimedSound_v1512_00563160@@UAEKK@Z
// AT v1512 0x00563290 ?V14@TimedSound_v1512_00563160@@UAEXXZ
// AT v1512 0x005632a0 ?V33@TimedSound_v1512_00563160@@UAE_NHHH@Z
// AT v1512 0x005633f0 ?StartTimer@TimedSound_v1512_00563160@@QAE_NP6GXIIKKK@Z@Z
// AT v1512 0x00563450 ?StopTimer@TimedSound_v1512_00563160@@QAE_NXZ
// AT v1512 0x005631c0 ??0TimedSound_v1512_00563160@@QAE@PAX@Z
// AT v1512 0x00563200 ??0TimedSound_v1512_00563160@@QAE@ABV0@@Z
// AT v1512 0x00563160 ??0TimedSound_v1512_00563160@@QAE@XZ
// AT v1512 0x00551f70 ?V43@Class_00524410@@UAE_NXZ
// AT v1512 0x00551fa0 ?V44@Class_00524410@@UAE_NXZ
// AT v1512 0x005336c0 ??1Class_00511ea0@@UAE@XZ

class Class_00511ea0 : public TimedSound_v1512_00563160 {
public:
    Class_00511ea0();
    Class_00511ea0(const Class_00511ea0 &o);
    Class_00511ea0(int a, unsigned b, WAVEFORMATEX *c, LPTIMECALLBACK d);
#if VERSION <= 8
    ~Class_00511ea0();
#endif
    // FUNCTION v1512 0x00561ad0
    int Kind() { return 1; }
    bool V29();
    bool V16(int v);
    bool V17(int v);
    bool V18(int v);
    bool V25(int a);
    bool V26(int a);
    bool V27(unsigned long *a);
    bool V28(int a);
    bool V30();
    bool V22(bool a, bool rewind);
    bool V23();
    bool V24(char a);
    bool V33(int a, int b, int c);
    bool V36(int a);
    void V20();
    int V45(int a, int b, int c);
    int V19(int a, int b, Class_Stream *c, int d);
    bool V43();
    bool V44();
    void Fill();
    virtual unsigned long V46();                            // d8
    virtual bool V47(int bytes, unsigned flags, WAVEFORMATEX *wfx, LPTIMECALLBACK cb);
    Class_DSBuffer *m_84;
};

struct Class_00656d14 {
    char m_00[0x4ad];
    char m_4ad;
};
struct Class_DSound {
    virtual long __stdcall Slot0() = 0;
    virtual long __stdcall Slot1() = 0;
    virtual long __stdcall Slot2() = 0;
    virtual long __stdcall CreateSoundBuffer(void *desc, Class_DSBuffer **buf, void *outer) = 0;
    virtual long __stdcall GetCaps(void *caps) = 0;
    virtual long __stdcall DuplicateSoundBuffer(Class_DSBuffer *from, Class_DSBuffer **to) = 0;
};
extern Class_DSound *gK_00697250;
extern unsigned g_006569dc;
extern unsigned g_v1512_006d8f6c;       // what of the sounds is logged
extern Class_00656d14 *g_00656d14;
void __stdcall FUN_004d2e70(void *p, int n, int val);
void __stdcall FUN_004d2eeb(void *dst, void *src, unsigned n);
char *FindLogName_004bb470(int hr);
int LogWrite_004bb4c0(int channel, char *fmt, ...);
char *FUN_v1512_005041f0(Class_00524410 *sound, char *buf);
void FUN_005041f0();

// How much the streams were filled: counted here, cleared in src/cglib/CYSndManagerDebugOutput.cpp.
extern int g_v1512_006cbf40;
extern int g_v1512_006cbf44;
extern unsigned gAY_v1512_0071b494;
extern unsigned gAY_v1512_0071b498;
extern int gM_v1512_0071b49c;
extern int gGZ_v1512_0071b4a0;

#if VERSION > 8 && PROGRAM_OF_9 != 2
// FUNCTION v1522 0x006e2aa0
int Class_Mixer::IsOn() const { return m_04 & 1; }

// FUNCTION v1522 0x006e2ab0
int Class_Mixer::Slot(int i) const { return m_1c0[i]; }

// (whether something of the sounds is logged; nothing calls it)
// FUNCTION v1522 0x006e2ac0
int IsLogged_v1522(unsigned what) { return (g_v1512_006d8f6c & what) != 0; }
#endif

// FUNCTION 0x00511ea0
Class_00511ea0::Class_00511ea0(int a, unsigned b, WAVEFORMATEX *c, LPTIMECALLBACK d) : TimedSound_v1512_00563160(c)
{
    m_70 = 0;
    m_74 = 0;
    m_78 = 0;
    m_7c = 0;
    m_6c = 0;
    m_80 = 0;
    m_60 = 0;
    m_68 = 0;
    m_2c = this;
    V47(a, b, c, d);
}

// FUNCTION 0x00511f50
Class_00511ea0::Class_00511ea0() : m_84(0)
{
}

// FUNCTION 0x00511f70
Class_00511ea0::Class_00511ea0(const Class_00511ea0 &o) : TimedSound_v1512_00563160(o)
{
    if (gK_00697250 != 0 && WaitForSingleObject(o.m_68, 0xffffffff) != 0xffffffff) {
        m_0c = o.m_0c;
        m_08 = o.m_08;
        m_10 = o.m_10;
        m_14 = o.m_14;
        m_18 = o.m_18;
        m_20 = o.m_20;
        m_24 = o.m_24;
        m_2c = o.m_2c;
        m_38 = o.m_38;
        m_30 = o.m_30;
        m_44 = o.m_44;
        m_60 = o.m_60;
        m_64 = o.m_64;
        m_58 = o.m_58;
        m_28 = o.m_28;
        m_04 = 0;
        if (o.m_48) {
            m_48 = o.m_48->V4();
            if (m_48)
                m_48->V3(m_48->m_04);
        } else {
            m_48 = 0;
        }
        m_6c = 0;
        m_70 = o.m_70;
        m_74 = o.m_74;
        m_78 = o.m_78;
        m_7c = o.m_7c;
        m_80 = o.m_80;
#if VERSION > 8
        m_84 = 0;
        m_68 = 0;
#else
        m_68 = 0;
        m_84 = 0;
#endif
        m_0c &= ~6;
        if (o.m_48) {
            WAVEFORMATEX wfx;
            unsigned long got;
            m_34 = 10000;
            FUN_004d2e70(&wfx, sizeof(wfx), 0);
#if VERSION > 8
            long hr = o.m_84->GetFormat(&wfx, sizeof(wfx), &got);
            if (hr == 0 && V47(m_08, 2, &wfx, 0)) {
#else
            if (o.m_84->GetFormat(&wfx, sizeof(wfx), &got) == 0 && V47(m_08, 2, &wfx, 0)) {
#endif
                V13(0xffffffff);
                V19(0, m_08, m_48, 0);
                V14();
            }
        } else if (gK_00697250->DuplicateSoundBuffer(o.m_84, &m_84) == 0) {
            m_68 = CreateMutexA(0, 1, 0);
            m_84->SetFrequency(m_28);
            m_84->SetPan(0);
            m_84->SetVolume(0);
            ReleaseMutex(m_68);
        }
        ReleaseMutex(o.m_68);
    }
}

// FUNCTION 0x00512110
bool Class_00511ea0::V47(int bytes, unsigned flags, WAVEFORMATEX *wfx, LPTIMECALLBACK cb)
{
    struct {
        unsigned long dwSize;
        unsigned long dwFlags;
        unsigned long dwBufferBytes;
        unsigned long dwReserved;
        WAVEFORMATEX *lpwfx;
        GUID guid3DAlgorithm;
    } desc;
    FUN_004d2e70(&desc, sizeof(desc), 0);
    WAVEFORMATEX fmt;
    fmt.cbSize = 0;
    fmt.nChannels = 1;
    fmt.nSamplesPerSec = 44100;
    fmt.wBitsPerSample = 16;
    fmt.wFormatTag = 1;
    fmt.nAvgBytesPerSec = 88200;
    fmt.nBlockAlign = 2;
    if (wfx) {
        if (wfx->wFormatTag == 1) {
            fmt = *wfx;
        } else if (wfx->wFormatTag == 2) {
            fmt.nChannels = wfx->nChannels;
            fmt.nSamplesPerSec = wfx->nSamplesPerSec;
#if VERSION > 8
            fmt.nAvgBytesPerSec = fmt.wBitsPerSample / 8 * fmt.nChannels * fmt.nSamplesPerSec;
#else
            fmt.nAvgBytesPerSec = fmt.nSamplesPerSec * fmt.nChannels * 2;
#endif
            fmt.nBlockAlign = fmt.nChannels * 2;
            unsigned block = ((unsigned short *)wfx)[9] * fmt.nChannels * 2;
            if ((unsigned)bytes % block != 0)
                bytes = ((unsigned)bytes / block + 1) * block;
        }
    }
    desc.dwSize = sizeof(desc);
    desc.dwFlags = 0xe0;
    desc.dwBufferBytes = bytes;
    desc.lpwfx = &fmt;
    long hr = gK_00697250->CreateSoundBuffer(&desc, &m_84, 0);
#if VERSION > 8
    bool ok = true;
#endif
    if (hr == 0) {
        m_08 = bytes;
        m_34 = 10000;
        if (m_68 == 0)
            m_68 = CreateMutexA(0, 1, 0);
        m_20 = wfx->wBitsPerSample;
        m_24 = wfx->nChannels;
        m_28 = wfx->nSamplesPerSec;
        m_6c = 0;
        m_84->SetFrequency(m_28);
        m_84->SetPan(0);
        m_84->SetVolume(0);
        ReleaseMutex(m_68);
#if VERSION > 8
    } else {
        if (g_006569dc & 0x200)
            LogWrite_004bb4c0(0x10000, "\r\n SOUND: Unable to allocate sound buffer: size = %ul, format = %d, sample rate = %ul, err = %s",
                              bytes, wfx->wFormatTag, wfx->nSamplesPerSec, FindLogName_004bb470(hr));
        ok = false;
    }
    return ok;
}
#else
        return true;
    }
    if (g_006569dc & 0x200)
        LogWrite_004bb4c0(0x10000, "\r\n SOUND: Unable to allocate sound buffer: size = %ul, format = %d, sample rate = %ul, err = %s",
                          bytes, wfx->wFormatTag, wfx->nSamplesPerSec, FindLogName_004bb470(hr));
    return false;
}
#endif

// FUNCTION v1512 0x00561f40
bool Class_00511ea0::V16(int v)
{
    if (v < 0)
        v = 0;
    else if (v > 10000)
        v = 10000;
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return false;
    m_18 = v;
    v = (int)(float)FUN_v1512_00551e20(v) - 10000;
    long hr = m_84->SetVolume(v);
    if ((g_006569dc & 0x200) && Bit(g_v1512_006d8f6c, 0))
        LogWrite_004bb4c0(0x10000, "SOUND: Volume change, ID %s, volume = %#08x, result = %#08x\r\n", FUN_v1512_005041f0(this, 0),
                          FUN_v1512_00551e20(v), hr);
    ReleaseMutex(m_68);
    bool ok = hr == 0;
    return ok;
}

// FUNCTION 0x00512340
bool Class_00511ea0::V17(int v)
{
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return false;
    bool ok = m_84->GetPan((long *)v) == 0;
    ReleaseMutex(m_68);
    return ok;
}

// FUNCTION 0x00512380
bool Class_00511ea0::V18(int v)
{
    if (v < -1000)
        v = -1000;
    else if (v > 1000)
        v = 1000;
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return false;
    long hr = m_84->SetPan((int)(v * 10.0f));
    if ((g_006569dc & 0x200) && Bit(g_v1512_006d8f6c, 1))
        LogWrite_004bb4c0(0x10000, "SOUND: Pan change, ID %s, pan = %#08x, result = %#08x\r\n", FUN_v1512_005041f0(this, 0), v, hr);
    ReleaseMutex(m_68);
    bool ok = hr == 0;
    return ok;
}

// FUNCTION 0x005123f0
int Class_00511ea0::V19(int a, int b, Class_Stream *c, int d)
{
    int i = 0;
    void *p1 = 0;
    void *p2 = 0;
    int result = 0;
    int r1 = 0;
    int r2 = 0;
    unsigned long n1, n2;
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return 0;
    unsigned limit;
    if (c != 0) {
        limit = c->V0();
        if ((unsigned)m_08 < limit)
            limit = m_08;
    } else {
        limit = m_08;
    }
    if (b >= 0 && (int)limit >= b)
        limit = b;
    for (i = 0; i < 2; i++) {
        long hr = m_84->Lock(a, limit, &p1, &n1, &p2, &n2, 0);
        if (hr != (long)0x88780096) {
            if (hr == 0) {
                if (n1 != 0) {
                    if (c != 0) {
                        unsigned block = c->V7();
                        if (n1 >= block) {
                            r1 = c->V1(p1, n1);
                            if (n2 != 0 && n2 >= block)
                                r2 = c->V1(p2, n2);
                        }
                    } else {
                        r1 = n1;
                        r2 = n2;
                        FUN_004d2e70(p1, n1, 0);
                        if (r2 != 0)
                            FUN_004d2e70(p2, r2, 0);
                    }
                    result = r2 + r1;
                }
                m_84->Unlock(p1, r1, p2, r2);
            }
            break;
        }
        m_84->Restore();
    }
    ReleaseMutex(m_68);
    return result;
}

// FUNCTION 0x00512550
int Class_00511ea0::V45(int a, int b, int c)
{
    int i = 0;
    void *p1 = 0;
    void *p2 = 0;
    unsigned long n1;
    unsigned long n2;
    int result = 0;
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return 0;
    for (i = 0; i < 2; i++) {
        long hr = m_84->Lock(a, b, &p1, &n1, &p2, &n2, 0);
        if (hr != (long)0x88780096) {
            if (hr == 0) {
                if (n1 != 0) {
                    if (c != 0) {
                        FUN_004d2eeb((void *)c, p1, n1);
                        if (n2 != 0) {
                            FUN_004d2eeb((void *)(n1 + c), p2, n2);
                        }
                    } else {
                        FUN_004d2e70(p1, n1, 0);
                        if (n2 != 0)
                            FUN_004d2e70(p2, n2, 0);
                    }
                    result = n1 + n2;
                }
                m_84->Unlock(p1, n1, p2, n2);
            }
            break;
        }
        m_84->Restore();
    }
    ReleaseMutex(m_68);
    return result;
}

// FUNCTION 0x00512680
void Class_00511ea0::V20()
{
    if (m_68) {
        if (WaitForSingleObject(m_68, 0xffffffff) != 0xffffffff) {
            StopTimer();
            delete m_48;
            if (m_84) {
                m_84->Release();
                m_84 = 0;
            }
            CloseHandle(m_68);
            m_68 = 0;
        }
    }
}

// FUNCTION 0x005126f0
bool Class_00511ea0::V29()
{
    return m_84 ? true : false;
}

// Starts the sound, from its beginning if it plays already; a loop that cannot be heard yet only waits.
// FUNCTION 0x00512710
bool Class_00511ea0::V22(bool a, bool rewind)
{
    unsigned long status = 0;
    bool ok = false;
    if (gK_00697250 != 0) {
        if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
            return false;
        if (m_84->GetStatus(&status) == 0) {
            if ((status & 1) == 1) {
                if (m_84->SetCurrentPosition(0) == 0) {
                    m_10 = timeGetTime();
                    ok = true;
                }
            } else {
                if ((m_0c & 8) && m_30) {
                    int heard[2];
                    m_30->m_258[m_44].FUN_004c7030(&m_4c, heard, m_58, 0);
                    V16(heard[0]);
                    V18(heard[1]);
                }
                int volume = 10000;
                if (V15(&volume))
                    volume = FUN_v1512_00551e20(volume);
                m_38 = a;
                if (m_38 != 0 || (m_30->m_04 & 1) || volume > m_30->m_1c0[m_44]) {
                    if (m_30->V21(this)) {
                        V16(m_18);
                        if (rewind && (V46() & 1) != 1)
                            m_84->SetCurrentPosition(0);
                        if (m_38 != 0 && volume < 0) {
                            V24(1);
                            m_10 = timeGetTime();
                            ok = true;
#if VERSION > 8
                        } else if (m_6c == 0 && IsStream() && !StartTimer(0)) {
#else
                        } else if (m_6c == 0 && (m_48 || (m_0c & 0x80)) && !StartTimer(0)) {
#endif
                            if (g_006569dc & 0x200)
                                LogWrite_004bb4c0(0x10000, "SOUND: Unable to create buffer timer\r\n");
                        } else {
#if VERSION > 8
                            long hr = m_84->Play(0, 0, m_38 != 0 || IsStream() ? 1 : 0);
#else
                            long hr = m_84->Play(0, 0, m_38 != 0 || m_48 != 0 || (m_0c & 0x80) ? 1 : 0);
#endif
                            if (hr == 0) {
                                m_0c |= 0x20;
                                if ((g_006569dc & 0x200) && Bit(g_v1512_006d8f6c, 7))
                                    LogWrite_004bb4c0(0x10000, "SOUND: Playing ID %s, volume = %#08x\r\n", FUN_v1512_005041f0(this, 0), volume);
                                m_10 = timeGetTime();
                                m_34 = 0;
                                ok = true;
                            } else if ((g_006569dc & 0x200) && Bit(g_v1512_006d8f6c, 7)) {
                                LogWrite_004bb4c0(0x10000, "SOUND: Unable to play ID %s, err = %#08x, %s\r\n", FUN_v1512_005041f0(this, 0), hr,
                                                  FindLogName_004bb470(hr));
                            }
                        }
                    }
                }
            }
        }
        ReleaseMutex(m_68);
        if (g_00656d14->m_4ad != 0)
            FUN_005041f0();
    }
    return ok;
}

// Follows the listener: sets volume and side, and stops or restarts the sound.
// FUNCTION 0x00512970
bool Class_00511ea0::V36(int)
{
    bool ok = false;
    if (gK_00697250 != 0 && V29() && !Bit(m_0c, 2) && (m_0c & 8) && m_30) {
        unsigned long status = 0;
        if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
            return false;
        int heard[2];
        m_30->m_258[m_44].FUN_004c7030(&m_4c, heard, m_58, 0);
        V16(heard[0]);
        heard[0] = FUN_v1512_00551e20(heard[0]);
        V18(heard[1]);
        if (m_34 != 10000) {
            if (!(m_30->m_04 & 1) && heard[0] <= m_30->m_1c0[m_44]) {
                if (m_38 != 0) {
                    if (!Paused())
                        V24(1);
                } else {
                    V23();
                }
            } else {
                if (m_34 == 1) {
                    if (m_84->GetStatus(&status) == 0 && (status & 1) != 1) {
#if VERSION > 8
                        if (m_6c == 0 && (IsStream() || V31()) && !StartTimer(0)) {
                            if (g_006569dc & 0x200)
                                LogWrite_004bb4c0(0x10000, "SOUND: Unable to create buffer timer\r\n");
                        } else if (m_84->Play(0, 0, m_38 != 0 || IsStream() ? 1 : 0) == 0) {
#else
                        if (m_6c == 0 && (m_48 || (m_0c & 0x80) || V31()) && !StartTimer(0)) {
                            if (g_006569dc & 0x200)
                                LogWrite_004bb4c0(0x10000, "SOUND: Unable to create buffer timer\r\n");
                        } else if (m_84->Play(0, 0, m_38 != 0 || m_48 != 0 || (m_0c & 0x80) ? 1 : 0) == 0) {
#endif
                            m_10 = timeGetTime();
                            m_34 = 0;
                        }
                    }
                }
                if ((g_006569dc & 0x200) && Bit(g_v1512_006d8f6c, 3))
                    LogWrite_004bb4c0(0x10000, "SOUND: Adjusted ID %s, volume = %#08x, pan = %#08x\r\n", FUN_v1512_005041f0(this, 0), heard[0],
                                      heard[1]);
            }
        }
        ok = true;
        ReleaseMutex(m_68);
    }
    return ok;
}

// FUNCTION 0x00512ad0
bool Class_00511ea0::V23()
{
    bool ok = false;
    if (gK_00697250 != 0) {
        if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
            return false;
        long hr = m_84->Stop();
        if ((g_006569dc & 0x200) && Bit(g_v1512_006d8f6c, 8))
            LogWrite_004bb4c0(0x10000, "SOUND: Stopped ID %s, result = %#08x\r\n", FUN_v1512_005041f0(this, 0), hr);
        ok = hr == 0;
        m_34 = 0;
        Ended();
        if (!V30() && !Paused())
            StopTimer();
        if (g_00656d14->m_4ad != 0)
            FUN_005041f0();
        ReleaseMutex(m_68);
    }
    return ok;
}

// FUNCTION 0x00512b40
bool Class_00511ea0::V24(char a)
{
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return false;
    if (a == 0) {
        if (m_34 == 10000)
            m_34 = 1;
        if (m_34 != 0 && --m_34 == 0) {
            V22(m_38 != 0, false);
        }
    } else {
        if (m_34 == 10000) {
            m_34 = 1;
        } else if (V30()) {
            if (++m_34 == 1)
                m_84->Stop();
            if (g_00656d14->m_4ad != 0)
                FUN_005041f0();
        }
    }
    ReleaseMutex(m_68);
    return true;
}

// FUNCTION 0x00512c10
bool Class_00511ea0::V25(int a)
{
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return false;
    bool ok = m_84->SetFrequency(a) == 0;
    ReleaseMutex(m_68);
    return ok;
}

// FUNCTION 0x00512c50
bool Class_00511ea0::V26(int a)
{
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return false;
    bool ok = m_84->GetFrequency((unsigned long *)a) == 0;
    ReleaseMutex(m_68);
    return ok;
}

// FUNCTION 0x00512c90
bool Class_00511ea0::V27(unsigned long *a)
{
    unsigned long writePos;
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return false;
    bool ok;
    if (m_48) {
        *a = m_48->V2() - m_48->m_04;
        ok = true;
    } else {
        ok = m_84->GetCurrentPosition(a, &writePos) >= 0;
    }
    ReleaseMutex(m_68);
    return ok;
}

// FUNCTION 0x00512d10
bool Class_00511ea0::V28(int a)
{
    bool ok = true;
    unsigned long play, write;
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return false;
    if (m_48) {
        int r;
        m_48->V3(m_48->m_04 + a);
        if (V30()) {
            if (m_84->GetCurrentPosition(&play, &write) < 0)
                ok = false;
            unsigned long n;
            if (play < write)
                n = m_08 - write + play;
            else
                n = play - write;
            r = V19(write, n, m_48, 0);
        } else {
            r = V19(0, m_08, m_48, 0);
            write = 0;
            if (m_84->SetCurrentPosition(0) < 0)
                ok = false;
        }
        if (ok) {
            m_48->m_0c = r + write;
            if (m_48->m_0c >= (unsigned)m_08)
                m_48->m_0c -= m_08;
            m_48->m_10 = r;
            m_48->m_14 = a;
            m_84->GetCurrentPosition(&m_48->m_18, 0);
        }
    } else {
        ok = m_84->SetCurrentPosition(a) >= 0;
    }
    ReleaseMutex(m_68);
    return ok;
}

// FUNCTION 0x00512e00
unsigned long Class_00511ea0::V46()
{
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return 0;
    unsigned long status;
    if (m_84->GetStatus(&status) != 0)
        status = 0;
    ReleaseMutex(m_68);
    return status;
}

// FUNCTION 0x00512e50
bool Class_00511ea0::V30()
{
    return (V46() & 1) == 1;
}

// FUNCTION 0x00512f80
bool Class_00511ea0::V43()
{
    return Class_00524410::V43();
}

// FUNCTION 0x00512f90
bool Class_00511ea0::V44()
{
    if (m_84 && Bit(m_0c, 4)) {
        if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
            return false;
        m_84->SetFrequency(m_28);
        m_84->SetPan(0);
        m_84->SetVolume(0);
        ReleaseMutex(m_68);
    }
    return Class_00524410::V44();
}

#if VERSION > 8
#define Restart_v1512() (g_v1512_006cbf40 = g_v1512_006cbf44, true)
#else
inline bool Restart_v1512()
{
    g_v1512_006cbf40 = g_v1512_006cbf44;
    return true;
}
#endif

// FUNCTION v1512 0x00562e30
void Class_00511ea0::Fill()
{
    unsigned long status, play, write;
    if (m_84->GetStatus(&status) < 0 || (status & 1) == 1) {
        m_84->GetCurrentPosition(&play, &write);
        if (play != m_48->m_0c) {
            unsigned n;
            if (play < m_48->m_0c)
                n = m_08 - m_48->m_0c + play;
            else
                n = play - m_48->m_0c;
            if (n >= m_48->V7()) {
                unsigned r;
                if (m_48->V0() == 0) {
                    if (m_38 != 0) {
                        m_48->V3(m_48->m_04);
                        m_48->m_10 = 0;
                        r = V19(m_48->m_0c, n, m_48, 0);
                    } else {
                        r = V19(m_48->m_0c, n, 0, 0);
                    }
                } else {
                    unsigned got = V19(m_48->m_0c, n, m_48, 0);
                    if (got < n && m_48->V0() == 0) {
                        unsigned at = m_48->m_0c + got;
                        if (at >= (unsigned)m_08)
                            at -= m_08;
                        V19(at, n - got, 0, 0);
                    }
                    r = got;
                }
                m_48->m_0c += r;
                if (m_48->m_0c >= (unsigned)m_08)
                    m_48->m_0c -= m_08;
                m_48->m_10 += r;
                unsigned moved;
                if (play < m_48->m_18)
                    moved = m_08 - m_48->m_18 + play;
                else
                    moved = play - m_48->m_18;
                m_48->m_14 += moved;
                m_48->m_18 = play;
                if (g_v1512_006cbf40 == 0 && Restart_v1512())
                    gAY_v1512_0071b498 = 0;
                else
                    g_v1512_006cbf40--;
                if (r > gAY_v1512_0071b494)
                    gAY_v1512_0071b494 = r;
                if (r > gAY_v1512_0071b498)
                    gAY_v1512_0071b498 = r;
                gM_v1512_0071b49c += r;
                gGZ_v1512_0071b4a0++;
                if (m_38 != 0) {
                    unsigned size = m_48->V6();
                    if (m_48->m_10 >= size) {
                        m_48->m_10 -= size;
                        m_48->V3(m_48->m_10 + m_48->m_04);
                    }
                    if (m_48->m_14 >= size)
                        m_48->m_14 -= size;
                } else if (m_48->m_14 >= m_48->V6()) {
                    V23();
                }
            }
        }
    }
}

// FUNCTION v1512 0x00563060
bool Class_00511ea0::V33(int a, int b, int c)
{
    if (m_6c == 0) {
        V13(0xffffffff);
        bool ok = StartTimer(0);
        V14();
        if (!ok) {
            if (g_006569dc & 0x200)
                LogWrite_004bb4c0(0x10000, "SOUND: Unable to create buffer timer for fade\r\n");
            if (c)
                V23();
            return false;
        }
    }
    return TimedSound_v1512_00563160::V33(a, b, c);
}
#else
// The stream a sound buffer plays from (decoder); not identified yet.
class Class_Stream {
public:
    virtual int V0();
    virtual int V1(void *dst, int n);
    virtual int V2();
    virtual int V3(unsigned pos);
    virtual Class_Stream *V4();
    int m_04;
    int m_08;
    int m_0c;
#if VERSION >= V1_0_0_26
    int m_10;
#endif
};

// The point a listener hears from, one for each channel (its members are in another object).
struct Point_004c7030 {
    float x, y, z;
};
class Class_004c6fd0 {
public:
    bool FUN_004c7030(const Point_004c7030 *p, int *out, float scale, float *dist);
    unsigned m_00;
    Point_004c7030 m_04;
    float m_10;
    float m_14;
};

// What the sound buffers belong to: the channels with their volumes and listeners.
class Class_00524410;
class Class_Mixer {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20();
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    virtual void v26_15();
#endif
    virtual bool V21(Class_00524410 *buffer);
    virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(int channel, int *volume);
    unsigned m_04;
    char m_08[0x38];
    int m_40[25];
    Class_004c6fd0 m_a4[1];
};

// Class_00524410: base of the sound buffers (a playing sound); not identified yet.
class Class_00524410 {
public:
    Class_00524410(int a, int b, int c, int d);
    Class_00524410(const Class_00524410 &o);
    virtual void V0();
    virtual void V1();
    virtual ~Class_00524410();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    // FUNCTION 0x00511f10
    virtual void V12(int a)
    {
        m_54 = a;
    }
    virtual unsigned long V13(unsigned long ms) = 0;
    virtual void V14() = 0;
    virtual bool V15(int *out) = 0;
    virtual bool V16(int v) = 0;
    virtual bool V17(int v) = 0;
    virtual bool V18(int v) = 0;
#if VERSION >= V1_0_0_26
    virtual int V45(int a, int b, int c) = 0;
#endif
    virtual int V19(int a, int b, Class_Stream *c, int d) = 0;
    virtual void V20() = 0;
    virtual void V21();
    virtual bool V22(bool a) = 0;
    virtual bool V23() = 0;
    virtual bool V24(char a) = 0;
    virtual bool V25(int a) = 0;
    virtual bool V26(int a) = 0;
    virtual bool V27(unsigned long *a) = 0;
    virtual bool V28(int a) = 0;
    virtual bool V29() = 0;
    virtual bool V30() = 0;
    virtual bool V31() = 0;
    virtual void V32();
    virtual bool V33(int a, int b, int c) = 0;
    virtual void V34();
    virtual void V35();
    virtual bool V36(int a) = 0;
    virtual void V37();
    virtual void V38();
    virtual bool V39(int (__cdecl *a)(class Class_00511ea0 *)) = 0;
#if VERSION >= V1_0_0_26
    virtual bool Va4();
#else
    virtual void Va4();
#endif
    virtual bool V41(int a) = 0;
    virtual void V42();
    virtual bool V43();
    virtual bool V44();
    
#if VERSION < V1_0_0_26
    virtual int V45(int a, int b, int c) = 0;
#endif
    virtual unsigned long V46() = 0;
    virtual bool V47(int bytes, unsigned flags, WAVEFORMATEX *wfx, LPTIMECALLBACK cb) = 0;
    int m_04;
    int m_08;
    unsigned m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
#if VERSION >= V1_0_0_26
    int v26_20;
    int m_58;
#endif
    Class_00524410 *m_20;
    Class_Mixer *m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    Class_Stream *m_3c;
    Point_004c7030 m_40;
    float m_4c;
    int m_50;
    int m_54;
};

struct Class_00656d14 {
    char m_00[0x1c4];
    char m_1c4;
};
struct Class_DSound {
    virtual long __stdcall Slot0() = 0;
    virtual long __stdcall Slot1() = 0;
    virtual long __stdcall Slot2() = 0;
    virtual long __stdcall CreateSoundBuffer(void *desc, Class_DSBuffer **buf, void *outer) = 0;
    virtual long __stdcall GetCaps(void *caps) = 0;
    virtual long __stdcall DuplicateSoundBuffer(Class_DSBuffer *from, Class_DSBuffer **to) = 0;
};
char *FUN_004dc960(unsigned tag, char *out);
extern Class_DSound *gK_00697250;
extern unsigned g_006569dc;
void __stdcall FUN_004d2e70(void *p, int n, int val);
void __stdcall FUN_004d2eeb(void *dst, void *src, unsigned n);
const char *FUN_004bb470(long hr);
void __cdecl FUN_004bb6a0(const char *fmt, ...);
void __stdcall FUN_00512ff0(unsigned id, unsigned msg, unsigned long user, unsigned long a, unsigned long b);
extern Class_00656d14 *g_00656d14;
void FUN_005041f0();

// Class_00511ea0: a sound buffer made on DirectSound, guarded by a mutex (the timer thread touches it too).
class Class_00511ea0 : public Class_00524410 {
public:
    Class_00511ea0();
    Class_00511ea0(const Class_00511ea0 &o);
    Class_00511ea0(int a, unsigned b, WAVEFORMATEX *c, LPTIMECALLBACK d);
    unsigned long V13(unsigned long ms);
    void V14();
    bool V15(int *out);
    bool V16(int v);
    bool V17(int v);
    bool V18(int v);
    int V19(int a, int b, Class_Stream *c, int d);
    void V20();
    bool V22(bool a);
    bool V23();
    bool V24(char a);
    bool V25(int a);
    bool V26(int a);
    bool V27(unsigned long *a);
    bool V28(int a);
    bool V29();
    bool V30();
    bool V31();
    bool V33(int a, int b, int c);
    bool V36(int a);
    bool V39(int (__cdecl *a)(Class_00511ea0 *));
    bool V41(int a);
    bool V43();
    bool V44();
    int V45(int a, int b, int c);
    unsigned long V46();
    bool V47(int bytes, unsigned flags, WAVEFORMATEX *wfx, LPTIMECALLBACK cb);
    void FUN_00513000();
    void FUN_00513080();
    void FUN_00513110();
#if VERSION < V1_0_0_26
    int m_58;
#endif
    int (__cdecl *m_5c)(Class_00511ea0 *);
    int m_60;
    Class_DSBuffer *m_64;
    HANDLE m_68;
    unsigned m_6c;
    unsigned m_70;
    unsigned m_74;
    unsigned m_78;
    int m_7c;
    int m_80;
};

// AT 0x005244c0 ??1Class_00524410@@UAE@XZ
// AT 0x005e88d0 __ftol
// AT 0x005246e0 ?V43@Class_00524410@@UAE_NXZ
// AT 0x00524410 ??0Class_00524410@@QAE@HHHH@Z
// AT 0x005244a0 ??0Class_00524410@@QAE@ABV0@@Z
// AT 0x0061b684 ??_7Class_00511ea0@@6B@
// FUNCTION 0x00511ea0
Class_00511ea0::Class_00511ea0(int a, unsigned b, WAVEFORMATEX *c, LPTIMECALLBACK d) : Class_00524410(a, b, (int)c, 0)
{
    V47(a, b, c, d);
}

// FUNCTION 0x00511f50
Class_00511ea0::Class_00511ea0() : Class_00524410(0, 0, 0, 0)
#if VERSION >= V1_0_0_26
    , m_64(0), m_68(0), m_6c(0)
#endif
{
}

// FUNCTION 0x00511f70
Class_00511ea0::Class_00511ea0(const Class_00511ea0 &o) : Class_00524410(o)
{
    if (gK_00697250 != 0 && WaitForSingleObject(o.m_68, 0xffffffff) != 0xffffffff) {
        m_0c = o.m_0c;
        m_08 = o.m_08;
        m_10 = o.m_10;
        m_14 = o.m_14;
        m_18 = o.m_18;
        m_1c = o.m_1c;
#if VERSION >= V1_0_0_26
        v26_20 = o.v26_20;
#endif
        m_20 = o.m_20;
        m_28 = o.m_28;
        m_2c = o.m_2c;
        m_30 = o.m_30;
        m_34 = o.m_34;
        m_24 = o.m_24;
        m_38 = o.m_38;
        m_5c = o.m_5c;
        m_60 = o.m_60;
        m_4c = o.m_4c;
        m_58 = o.m_58;
        m_50 = o.m_50;
        m_04 = 0;
        if (o.m_3c)
            m_3c = o.m_3c->V4();
        else
            m_3c = 0;
        m_6c = o.m_6c;
        m_70 = o.m_70;
        m_74 = o.m_74;
        m_78 = o.m_78;
        m_7c = o.m_7c;
        m_80 = o.m_80;
        m_64 = 0;
        if (gK_00697250->DuplicateSoundBuffer(o.m_64, &m_64) == 0) {
            m_0c &= ~6;
            m_68 = CreateMutexA(0, 1, 0);
            m_64->SetFrequency(m_58);
            m_64->SetPan(0);
            m_64->SetVolume(0);
            ReleaseMutex(m_68);
        }
        ReleaseMutex(o.m_68);
    }
}

// FUNCTION 0x00512110
bool Class_00511ea0::V47(int bytes, unsigned flags, WAVEFORMATEX *wfx, LPTIMECALLBACK cb)
{
    struct {
        unsigned long dwSize;
        unsigned long dwFlags;
        unsigned long dwBufferBytes;
        unsigned long dwReserved;
        WAVEFORMATEX *lpwfx;
    } desc;
    m_20 = this;
    FUN_004d2e70(&desc, 0x14, 0);
    desc.dwSize = 0x14;
    desc.dwFlags = 0xe0;
    desc.dwBufferBytes = bytes;
    desc.lpwfx = wfx;
    long hr = gK_00697250->CreateSoundBuffer(&desc, &m_64, 0);
    if (hr == 0) {
    m_08 = bytes;
    m_28 = 10000;
    m_70 = 0;
    m_74 = 0;
    m_78 = 0;
    m_7c = 0;
    m_68 = CreateMutexA(0, 1, 0);
    m_6c = 0;
    m_80 = 0;
    m_5c = 0;
#if VERSION >= V1_0_0_26
    m_1c = wfx->wBitsPerSample;
    v26_20 = wfx->nChannels;
#endif
    m_58 = wfx->nSamplesPerSec;
    if ((flags & 2) && timeBeginPeriod(0x32) == 0) {
        if (cb == 0)
            cb = FUN_00512ff0;
        m_6c = timeSetEvent(0x32, 10, cb, (DWORD)this, 1);
    } else {
        m_6c = 0;
    }
    ReleaseMutex(m_68);
    return true;
    }
        if (g_006569dc & 0x400)
            FUN_004bb6a0("\r\nUnable to allocate sound buffer:size = %ul, format = %d, sample rate = %ul, err = %s", bytes,
                         wfx->wFormatTag, wfx->nSamplesPerSec, FUN_004bb470(hr));
    return false;
}

// FUNCTION 0x00512240
unsigned long Class_00511ea0::V13(unsigned long ms)
{
    return WaitForSingleObject(m_68, ms);
}

// FUNCTION 0x00512260
void Class_00511ea0::V14()
{
    ReleaseMutex(m_68);
}

// FUNCTION 0x00512270
bool Class_00511ea0::V15(int *out)
{
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return false;
    bool ok = m_64->GetVolume((long *)out) == 0;
    if (ok)
        *out = (int)(float)*out + 10000;
    ReleaseMutex(m_68);
    return ok;
}

// FUNCTION 0x005122d0
bool Class_00511ea0::V16(int v)
{
    if (v < 0)
        v = 0;
    else if (v > 10000)
        v = 10000;
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return false;
    bool ok = m_64->SetVolume((int)(float)v - 10000) == 0;
    ReleaseMutex(m_68);
    return ok;
}

// FUNCTION 0x00512340
bool Class_00511ea0::V17(int v)
{
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return false;
    bool ok = m_64->GetPan((long *)v) == 0;
    ReleaseMutex(m_68);
    return ok;
}

// FUNCTION 0x00512380
bool Class_00511ea0::V18(int v)
{
    if (v < -1000)
        v = -1000;
    else if (v > 1000)
        v = 1000;
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return false;
    bool ok = m_64->SetPan((int)(v * 10.0f)) == 0;
    ReleaseMutex(m_68);
    return ok;
}

// AT 0x005e1930 ??3@YAXPAX@Z
// FUNCTION 0x005123f0
int Class_00511ea0::V19(int a, int b, Class_Stream *c, int d)
{
    int i = 0;
    void *p1 = 0;
    void *p2 = 0;
    int result = 0;
    int r1 = 0;
    int r2 = 0;
    unsigned long n1, n2;
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return 0;
    unsigned limit;
    if (c != 0) {
        limit = c->V0();
        if ((unsigned)m_08 < limit)
            limit = m_08;
    } else {
        limit = m_08;
    }
    if (b >= 0 && (int)limit >= b)
        limit = b;
    for (i = 0; i < 2; i++) {
        long hr = m_64->Lock(a, limit, &p1, &n1, &p2, &n2, 0);
        if (hr != (long)0x88780096) {
            if (hr == 0) {
                if (n1 != 0) {
                    if (c != 0) {
                        r1 = c->V1(p1, n1);
                        if (n2 != 0)
                            r2 = c->V1(p2, n2);
                    } else {
#if VERSION >= V1_0_0_26
                        r1 = n1;
                        r2 = n2;
                        FUN_004d2e70(p1, n1, 0);
#else
                        r1 = n1;
                        FUN_004d2e70(p1, n1, 0);
                        r2 = n2;
#endif
#if VERSION >= V1_0_0_26
                        if (r2 != 0)
                            FUN_004d2e70(p2, r2, 0);
#else
                        if (n2 != 0)
                            FUN_004d2e70(p2, n2, 0);
#endif
                    }
                    result = r2 + r1;
                }
                m_64->Unlock(p1, r1, p2, r2);
            }
            break;
        }
        m_64->Restore();
    }
    ReleaseMutex(m_68);
    return result;
}

// FUNCTION 0x00512550
int Class_00511ea0::V45(int a, int b, int c)
{
    int i = 0;
    void *p1 = 0;
    void *p2 = 0;
    unsigned long n1;
    unsigned long n2;
    int result = 0;
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return 0;
    for (i = 0; i < 2; i++) {
        long hr = m_64->Lock(a, b, &p1, &n1, &p2, &n2, 0);
        if (hr != (long)0x88780096) {
            if (hr == 0) {
                if (n1 != 0) {
                    if (c != 0) {
                        FUN_004d2eeb((void *)c, p1, n1);
                        if (n2 != 0) {
                            FUN_004d2eeb((void *)(n1 + c), p2, n2);
                        }
                    } else {
                        FUN_004d2e70(p1, n1, 0);
                        if (n2 != 0)
                            FUN_004d2e70(p2, n2, 0);
                    }
                    result = n1 + n2;
                }
                m_64->Unlock(p1, n1, p2, n2);
            }
            break;
        }
        m_64->Restore();
    }
    ReleaseMutex(m_68);
    return result;
}

// FUNCTION 0x00512680
void Class_00511ea0::V20()
{
    if (m_68) {
        if (WaitForSingleObject(m_68, 0xffffffff) != 0xffffffff) {
            if (m_6c != 0) {
                timeKillEvent(m_6c);
                timeEndPeriod(0x32);
            }
            ::operator delete(m_3c);
            Class_DSBuffer *p = m_64;
            if (p) {
                p->Release();
                m_64 = 0;
            }
            CloseHandle(m_68);
            m_68 = 0;
        }
    }
}

// FUNCTION 0x005126f0
bool Class_00511ea0::V29()
{
    return m_64 ? true : false;
}

// FUNCTION 0x00512700
bool Class_00511ea0::V31()
{
    return m_7c != 0;
}

// Starts the sound, from its beginning if it plays already; a loop that cannot be heard yet only waits.
// FUNCTION 0x00512710
bool Class_00511ea0::V22(bool a)
{
    unsigned long status = 0;
    bool ok = false;
    if (gK_00697250 != 0) {
        if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
            return false;
        if (m_64->GetStatus(&status) == 0) {
            if ((status & 1) == 1) {
                if (m_64->SetCurrentPosition(0) == 0) {
                    m_10 = timeGetTime();
                    ok = true;
                }
            } else {
                int volume;
                m_24->V32(m_38, &volume);
                int base = volume - 10000;
                if ((m_0c & 8) && m_24) {
                    int heard[2];
                    m_24->m_a4[m_38].FUN_004c7030(&m_40, heard, m_4c, 0);
                    volume = heard[0] + base;
                    V18(heard[1]);
                } else {
                    int own;
                    if (V15(&own))
                        volume = own + base;
                }
                m_2c = a;
                if (m_2c != 0 || (m_24->m_04 & 1) || volume > m_24->m_40[m_38]) {
                    if (m_24->V21(this)) {
                        V16(volume);
                        if ((V46() & 1) != 1)
                            m_64->SetCurrentPosition(0);
                        if (m_2c != 0 && volume < 0) {
                            V24(1);
                            m_10 = timeGetTime();
                            ok = true;
                        } else {
                            long hr = m_64->Play(0, 0, m_2c != 0 || m_3c != 0 ? 1 : 0);
                            char name[8];
                            if (hr == 0) {
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
                                m_0c |= 0x20;
#endif
                                if (g_006569dc & 0x200) {
                                    FUN_004dc960(m_50, name);
                                    FUN_004bb6a0("Playing sound: ID %s, volume = %#08x\r\n", name, volume);
                                }
                                m_10 = timeGetTime();
                                m_28 = 0;
                                ok = true;
                            } else if (g_006569dc & 0x400) {
                                FUN_004dc960(m_50, name);
                                FUN_004bb6a0("Unable to play sound: ID %s, err = %#08x, %s\r\n", name, hr, FUN_004bb470(hr));
                            }
                        }
                    }
                }
            }
        }
        ReleaseMutex(m_68);
        if (g_00656d14->m_1c4 != 0)
            FUN_005041f0();
    }
    return ok;
}

// Follows the listener: sets volume and side, and stops or restarts the sound.
// FUNCTION 0x00512970
bool Class_00511ea0::V36(int)
{
    bool ok = false;
    if (gK_00697250 != 0 && V29() && !Bit(m_0c, 2) && (m_0c & 8) && m_24) {
        unsigned long status = 0;
        if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
            return false;
        int volume;
        int heard[2];
        m_24->V32(m_38, &volume);
        int base = volume - 10000;
        m_24->m_a4[m_38].FUN_004c7030(&m_40, heard, m_4c, 0);
        volume = heard[0] + base;
        V16(volume);
        V18(heard[1]);
        if (m_28 != 10000) {
            if (!(m_24->m_04 & 1) && volume <= 0) {
                if (m_2c != 0)
                    V24(1);
                else
                    V23();
            } else if (m_28 == 1) {
                if (m_64->GetStatus(&status) == 0 && (status & 1) != 1) {
                    if (m_64->Play(0, 0, m_2c != 0 || m_3c != 0 ? 1 : 0) == 0) {
                        m_10 = timeGetTime();
                        m_28 = 0;
                    }
                }
            }
        }
        ok = true;
        ReleaseMutex(m_68);
    }
    return ok;
}

// FUNCTION 0x00512ad0
bool Class_00511ea0::V23()
{
    bool ok = false;
    if (gK_00697250 != 0) {
        if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
            return false;
        ok = m_64->Stop() == 0;
        m_28 = 0;
        Va4();
        if (g_00656d14->m_1c4 != 0)
            FUN_005041f0();
        ReleaseMutex(m_68);
    }
    return ok;
}

// FUNCTION 0x00512b40
bool Class_00511ea0::V24(char a)
{
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return false;
    if (a == 0) {
        if (m_28 == 10000)
            m_28 = 1;
        if (m_28 != 0 && --m_28 == 0) {
            V22(m_2c != 0);
        }
    } else {
        if (m_28 == 10000) {
            m_28 = 1;
        } else if (V30()) {
            if (++m_28 == 1)
                m_64->Stop();
            if (g_00656d14->m_1c4 != 0)
                FUN_005041f0();
        }
    }
    ReleaseMutex(m_68);
    return true;
}

// FUNCTION 0x00512c10
bool Class_00511ea0::V25(int a)
{
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return false;
    bool ok = m_64->SetFrequency(a) == 0;
    ReleaseMutex(m_68);
    return ok;
}

// FUNCTION 0x00512c50
bool Class_00511ea0::V26(int a)
{
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return false;
    bool ok = m_64->GetFrequency((unsigned long *)a) == 0;
    ReleaseMutex(m_68);
    return ok;
}

// FUNCTION 0x00512c90
bool Class_00511ea0::V27(unsigned long *a)
{
    unsigned long writePos;
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return false;
    bool ok;
    if (m_3c) {
        *a = m_3c->V2() - m_3c->m_04;
        ok = true;
    } else {
        ok = m_64->GetCurrentPosition(a, &writePos) >= 0;
    }
    ReleaseMutex(m_68);
    return ok;
}

// FUNCTION 0x00512d10
bool Class_00511ea0::V28(int a)
{
    unsigned long play, write;
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return false;
    bool ok;
    if (m_3c) {
        m_3c->V3(m_3c->m_04 + a);
        if (m_64->GetCurrentPosition(&play, &write) < 0) {
            ok = false;
        } else {
            unsigned long n;
            if (play < write)
                n = m_08 - write + play;
            else
                n = play - write;
            int r = V19(write, n, m_3c, 0);
            if (m_64->SetCurrentPosition(write) < 0) {
                ok = false;
            } else {
                m_3c->m_0c = r + write;
                if ((unsigned)m_3c->m_0c > (unsigned)m_08)
                    m_3c->m_0c -= m_08;
                ok = true;
            }
        }
    } else {
        ok = m_64->SetCurrentPosition(a) >= 0;
    }
    ReleaseMutex(m_68);
    return ok;
}

// FUNCTION 0x00512e00
unsigned long Class_00511ea0::V46()
{
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return 0;
    unsigned long status;
    if (m_64->GetStatus(&status) != 0)
        status = 0;
    ReleaseMutex(m_68);
    return status;
}

// FUNCTION 0x00512e50
bool Class_00511ea0::V30()
{
    return (V46() & 1) == 1;
}

// FUNCTION 0x00512e70
bool Class_00511ea0::V33(int a, int b, int c)
{
    int cur;
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return false;
    bool ok;
    if (V15(&cur)) {
        m_70 = cur;
        m_74 = a;
        m_78 = timeGetTime();
        m_7c = b;
        m_80 = c;
        ok = true;
    } else {
        ok = false;
    }
    ReleaseMutex(m_68);
    return ok;
}

// FUNCTION 0x00512ef0
bool Class_00511ea0::V39(int (__cdecl *a)(Class_00511ea0 *))
{
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return false;
    bool ok;
    if (m_6c == 0) {
        ok = false;
    } else {
        m_5c = a;
        ok = true;
    }
    ReleaseMutex(m_68);
    return ok;
}

// FUNCTION 0x00512f40
bool Class_00511ea0::V41(int a)
{
    if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
        return false;
    m_60 = a;
    ReleaseMutex(m_68);
    return true;
}

// FUNCTION 0x00512f80
bool Class_00511ea0::V43()
{
    return Class_00524410::V43();
}

// AT 0x00524700 ?V44@Class_00524410@@UAE_NXZ
// FUNCTION 0x00512f90
bool Class_00511ea0::V44()
{
    if (m_64 && Bit(m_0c, 4)) {
        if (WaitForSingleObject(m_68, 0xffffffff) == 0xffffffff)
            return false;
        m_64->SetFrequency(m_58);
        m_64->SetPan(0);
        m_64->SetVolume(0);
        ReleaseMutex(m_68);
    }
    return Class_00524410::V44();
}

// FUNCTION 0x00512ff0
void __stdcall FUN_00512ff0(unsigned id, unsigned msg, unsigned long user, unsigned long a, unsigned long b)
{
    ((Class_00511ea0 *)user)->FUN_00513000();
}

// FUNCTION 0x00513000
void Class_00511ea0::FUN_00513000()
{
    unsigned long r = V13(0);
    if (r != 0xffffffff && r != 0x102) {
        if (m_28 == 0) {
            if (V31())
                FUN_00513080();
            if (m_3c)
                FUN_00513110();
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
            if (m_5c) {
                if (!V30()) {
                    const int &done = Va4();
                    if (done) {
#else
            if (m_5c) {
                if (!V30()) {
                    if (m_5c(this)) {
#endif
                        ReleaseMutex(m_68);
                        V21();
                        return;
                    }
                }
            }
        }
        ReleaseMutex(m_68);
    }
}

// FUNCTION 0x00513080
void Class_00511ea0::FUN_00513080()
{
    int v;
    unsigned t = timeGetTime() - m_78;
    if (t >= m_7c)
        v = m_74;
    else
        v = (int)((double)(m_74 - m_70) / (float)(unsigned)m_7c * t) + m_70;
    V16(v);
    if (v == m_74) {
        m_78 = 0;
        m_7c = 0;
        m_70 = 0;
        m_74 = 0;
        if (m_80 != 0)
            V23();
    }
}

// FUNCTION 0x00513110
void Class_00511ea0::FUN_00513110()
{
    unsigned long play, write;
    m_64->GetCurrentPosition(&play, &write);
    unsigned long pos = m_3c->m_0c;
    if (play != pos) {
        unsigned long n;
        if (play < pos)
            n = m_08 - pos + play;
        else
            n = play - pos;
        if (m_3c->V0() == 0) {
            if (m_2c != 0) {
                V28(m_3c->m_04);
                return;
            }
#if VERSION >= V1_0_0_26
            n = V19(m_3c->m_0c, n, 0, 0);
#else
            n += V19(m_3c->m_0c, n, 0, 0);
            m_64->Stop();
#endif
        } else {
            n = V19(m_3c->m_0c, n, m_3c, 0);
        }
        m_3c->m_0c += n;
        if ((unsigned)m_3c->m_0c >= (unsigned)m_08)
            m_3c->m_0c -= m_08;
#if VERSION >= V1_0_0_26
        m_3c->m_10 += n;
        if ((unsigned)m_3c->m_10 >= (unsigned)m_3c->m_08)
            m_64->Stop();
#endif
    }
}
#endif
