// A sound that is played by something else than DirectSound's buffers (1.5.1.2): a mutex and a timer around it
// (src/cglib/TimedSound.cpp), and the one that DirectShow plays (src/cglib/CYDXSRenderedSndBuffer.cpp). Needs <windows.h> and <mmsystem.h>.
#ifndef TIMEDSOUND_V1512_H
#define TIMEDSOUND_V1512_H

#if VERSION > 8
#define Sound_Slots Base_004db840       // one class (one type descriptor), one name
#define TimedSound_v1512 TimedSound_v1512_00563160     // (as in src/common/digitalmusic.h and src/cglib/CYDSSndBuffer.cpp)
#endif
// The base of the sounds (src/cglib/CYSndBuffer.cpp); the slots that are only inherited are named by their offset.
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
    virtual bool Ready() = 0;                               // 14
    virtual void V18(int);    virtual void V1c(int);
    virtual void V20(int);    virtual void V24(int);    virtual void V28(bool);    virtual void V2c(Stream_00524410 *);
    virtual unsigned long Wait(unsigned long ms) = 0;       // 30
    virtual void Leave() = 0;
    virtual bool GetVolume(int *volume) = 0;
    virtual bool SetVolume(int volume) = 0;
    virtual bool V40(int *a) = 0;                           // 40
    virtual bool V44(int a) = 0;
    virtual bool V48(int a) = 0;
    virtual bool V4c(int a) = 0;
    virtual int V50();
    virtual bool V54(int a) = 0;
    virtual bool V58(int a) = 0;
    virtual bool Playing() = 0;                             // 5c
    virtual bool Play(bool again, bool rewind) = 0;         // 60
    virtual bool Stop() = 0;
    virtual bool Pause(bool on) = 0;
    virtual bool Paused();                                  // 6c
    virtual bool Fading() = 0;                              // 70
    virtual bool Fade(int to, int time, int stop) = 0;
    virtual void V78(Vec3 *);    virtual bool V7c(Vec3 *);
    virtual bool V80(int);    virtual void V84(float);    virtual float V88();    virtual void V8c();
    virtual void V90();
    virtual void Close() = 0;                               // 94
    virtual int V98(int a, int b, int c) = 0;
    virtual int V9c(int a, int b, int c, int d) = 0;
    virtual bool Va0(int (__cdecl *fn)(Class_00524410 *)) = 0;
    virtual bool Ended();                                   // a4
    virtual bool Va8(int (__cdecl *fn)(Class_00524410 *)) = 0;
    virtual bool Vac();
    virtual void Update();                                  // b0
    virtual bool Vb4();    virtual bool Vb8();    virtual bool Vbc();
    virtual bool Vc0(int);    virtual bool Vc4(int, int, int, int);    virtual void Vc8();
    int FUN_v1512_00551e20(int volume);
    int m_04;
    int m_08;
    unsigned m_0c;
    int m_10[2];
    int m_18;                       // its volume, up to 10000
    int m_1c[6];
    int m_34;                       // how often it is held
    int m_38;                       // over and over
    int m_3c[3];
    int m_48;
    int m_4c[5];
    int (__cdecl *m_60)(Class_00524410 *);
    int (__cdecl *m_64)(Class_00524410 *);
};

class TimedSound_v1512 : public Class_00524410 {
public:
    TimedSound_v1512();
    TimedSound_v1512(void *format);
    TimedSound_v1512(const TimedSound_v1512 &o);
    ~TimedSound_v1512();
    unsigned long Wait(unsigned long ms);
    void Leave();
    bool GetVolume(int *volume);
    bool Fading();
    bool Fade(int to, int time, int stop);
    bool Va0(int (__cdecl *fn)(Class_00524410 *));
    bool Va8(int (__cdecl *fn)(Class_00524410 *));
    virtual void Tick();                                    // cc
    virtual void FadeStep();
    virtual void Fill();
    bool StartTimer(LPTIMECALLBACK callback);
    bool StopTimer();
    HANDLE m_68;                    // the mutex
    UINT m_6c;        // the timer
    unsigned m_70;                  // the volume a change starts from,
    unsigned m_74;                  // the one it ends with,
    unsigned m_78;                  // when it started,
    unsigned m_7c;                  // how long it takes
    int m_80;                       // and whether the sound ends then
};
#endif
