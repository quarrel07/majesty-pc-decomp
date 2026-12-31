// Digital music, in the two Gold programs only (src/cy3d/CYDXSSndBuffer.cpp): a sound that is read by DirectShow while it
// plays. Needs <windows.h> and <mmsystem.h>.
#ifndef DIGITALMUSIC_H
#define DIGITALMUSIC_H
#include "common/version.h"
#if VERSION > V1_1_0_11

struct IDirectSoundBuffer;
struct IAMMultiMediaStream;
struct IAudioMediaStream;
struct IAudioData;
struct IAudioStreamSample;
struct IMediaStream;
class Class_00511ea0;

#if VERSION > 7
// 1.5.1.2: the class of a sound's mutex and timer stands between the base and the sound buffers, and DirectShow can play
// such music by itself too (src/cglib/CYDXSRenderedSndBuffer.cpp). The sounds' classes are those of src/cglib/CYDSSndBuffer.cpp.
class CYString;
class Class_00524410;

// The data a sound buffer plays from, a list of blocks (src/cglib/CYSndManager.cpp).
#if VERSION > 8
// The type information names one more class below it.
class Base_00619540 {
public:
    virtual ~Base_00619540();
    virtual int v1() = 0;
    virtual int v2(char *buf, int n) = 0;
    virtual int v3() = 0;
    virtual int v4(int a) = 0;
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual Base_00619540 *v8() = 0;
};
class Class_004c7480 : public Base_00619540 {
#else
class Class_004c7480 {
#endif
public:
    Class_004c7480(int a, int b);
    virtual ~Class_004c7480();
    virtual int v1();
    virtual int v2(char *buf, int n);
    virtual int v3();
    virtual int v4(int a);
#if VERSION > 8
    virtual Base_00619540 *v8();
#else
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual class Base_00619540 *v8();
#endif
    void FUN_004c7480(Class_00524410 *p);
    void FUN_004c7490(WAVEHDR *b);
#if VERSION > 8
    int m_04[14];
#else
    int m_04[10];
#endif
    Class_00524410 *m_2c;
};

// The base of the sounds (src/cglib/CYSndBuffer.cpp).
class Class_00524410;
class Class_004e8d10_Mixer;
#if VERSION > 8
#define Vec_00524570 Vec3        // (as in src/cglib/CYSndBuffer.cpp)
#endif
struct Vec_00524570;
#if VERSION > 8
#define Sound_Slots Base_004db840       // one class (one type descriptor), one name
#endif
class Sound_Slots {
public:
    virtual void s00();
    virtual void s04();
};
class Class_00524410 : public Sound_Slots {
public:
    Class_00524410(int a, int b, int c, int d);
    Class_00524410(const Class_00524410 &o);
    virtual ~Class_00524410();
    virtual int Kind() = 0;                                 // 0c
    virtual void V10(bool a);
    virtual bool V29() = 0;                                 // 14
    virtual void V8(int a);                                 // 18
    virtual void V1c(int a);
#if VERSION > 8
    virtual void s20();    virtual void s24(int a);    virtual void s28();
#else
    virtual void s20();    virtual void s24();    virtual void s28();
#endif
    virtual void V4(Class_004c7480 *data);                  // 2c
    virtual unsigned long V13(unsigned long ms) = 0;        // 30
    virtual void V14() = 0;
    virtual bool GetVolume(int *out) = 0;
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
    virtual int V6c();                                      // 6c
    virtual bool Fading() = 0;                                 // 70
    virtual bool V33(int a, int b, int c) = 0;
    virtual void V78(Vec_00524570 *r);
    virtual bool V7c(Vec_00524570 *r);
    virtual bool V36(int a);                                // 80
    virtual void V84(float f);
    virtual float V88();
    virtual void V8c();
    virtual void V90();
    virtual void V20() = 0;                                 // 94
    virtual int V45(int a, int b, int c) = 0;
    virtual int V19(int a, int b, Class_004c7480 *c, WAVEFORMATEX *d) = 0;
    virtual bool Va0(int (__cdecl *fn)(Class_00524410 *)) = 0;
    virtual bool Ended();                                     // a4
    virtual bool Va8(int (__cdecl *fn)(Class_00524410 *)) = 0;
    virtual bool Vac();
    virtual void Update();                                     // b0
    virtual bool V43();
    virtual bool Vb8();
    virtual bool V44();                                     // bc
    virtual bool Vc0(int a);
    virtual bool Vc4(int a, int b, int c, int d);
    virtual void Vc8();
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
    Class_004e8d10_Mixer *m_30;
    int m_34;                       // how often it is held
    int m_38;                       // over and over
    int m_3c;
    int m_40;
    int m_44;                       // the channel
    Class_004c7480 *m_48;
    float m_4c[3];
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
    bool GetVolume(int *out);
    bool Fading();
    bool V33(int a, int b, int c);
    bool Va0(int (__cdecl *fn)(Class_00524410 *));
    bool Va8(int (__cdecl *fn)(Class_00524410 *));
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

class Class_00511ea0 : public TimedSound_v1512_00563160 {
public:
    Class_00511ea0();
    Class_00511ea0(const Class_00511ea0 &o);
    Class_00511ea0(int a, unsigned b, WAVEFORMATEX *c, LPTIMECALLBACK d);
    int Kind();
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
    int V19(int a, int b, Class_004c7480 *c, WAVEFORMATEX *d);
    bool V43();
    bool V44();
    void Fill();
    virtual unsigned long V46();                            // d8
    virtual bool V47(int bytes, unsigned flags, WAVEFORMATEX *wfx, LPTIMECALLBACK cb);
    IDirectSoundBuffer *m_84;
};

// The blocks of a stream: when fewer are left than the sound buffer takes, the next one is read.
class Class_v1028_00616b40 : public Class_004c7480 {
public:
#if VERSION > 8
    Class_v1028_00616b40(int a, int b);
#else
    Class_v1028_00616b40(int a, int b) : Class_004c7480(a, b), m_30(0) {}
#endif
    ~Class_v1028_00616b40();
    int v2(char *buf, int n);
    virtual void v9();
    HANDLE m_30;                    // set when a block is read
};

// A sound that is read from a file while it plays.
class Class_v1028_00616f40 : public Class_00511ea0 {
public:
    Class_v1028_00616f40(const CYString &name);
    ~Class_v1028_00616f40();
    int Kind() { return 2; }
    bool V22(bool a, bool rewind);
    bool V23();
    bool V24(char a);
    bool V25(int a);
    bool V28(int a);
    Class_v1028_00616b40 *Data() { return (Class_v1028_00616b40 *)m_48; }
    HRESULT FUN_v1028_00616da0(const CYString &name);
    IAMMultiMediaStream *m_88;
    IAudioMediaStream *m_8c;
    IAudioData *m_90;
    IAudioStreamSample *m_94;
    IMediaStream *m_98;
    IUnknown *m_9c;
    IUnknown *m_a0;
    IUnknown *m_a4;
    BYTE *m_a8;
    WAVEFORMATEX m_ac;
};
#if VERSION > 8
inline Class_v1028_00616b40::Class_v1028_00616b40(int a, int b) : Class_004c7480(a, b), m_30(0) {}       // LIKELY here: the order of the functions
#endif

// The sound that DirectShow plays by itself.
class ShowSound_v1512 : public TimedSound_v1512_00563160 {
public:
    ShowSound_v1512(const CYString &name);
    int Kind();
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
    void V20();
    int V45(int a, int b, int c);
    int V19(int a, int b, Class_004c7480 *c, WAVEFORMATEX *d);
    char m_84[0x34];
};

// Opens such sounds; there is one at a time.
class Class_v1028_00617160 {
public:
    Class_v1028_00617160();
    ~Class_v1028_00617160();
    Class_00524410 *FUN_v1028_00617180(const CYString &name);
    void FUN_v1512_005338e0(int kind);
    int m_00;                       // 1: DirectShow plays them
};

Class_v1028_00617160 *FUN_v1028_00617220();
#else

// The data a sound buffer plays from, a list of blocks (src/cglib/CYSndManager.cpp).
class Class_004c7480 {
public:
    Class_004c7480(int a, int b);
    virtual unsigned v0();
    virtual int v1(char *buf, int n);
    virtual int v2();
    virtual int v3(int a);
    virtual int v4();
    virtual ~Class_004c7480();
    void FUN_004c7480(Class_00511ea0 *p);
    void FUN_004c7490(WAVEHDR *b);
    int m_04;
    int m_08;
    int m_0c[5];
    int m_1c;
    Class_00511ea0 *m_20;
};

// The sound buffers (src/cglib/CYDSSndBuffer.cpp).
class Class_00524410 {
public:
    virtual void V0();
    virtual void V1();
    virtual ~Class_00524410();
    virtual void V3();
    virtual void V4(Class_004c7480 *data);
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8(int a);
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12(int a);
    virtual unsigned long V13(unsigned long ms);
    virtual void V14();
    virtual bool V15(int *out);
    virtual bool V16(int v);
    virtual bool V17(int v);
    virtual bool V18(int v);
    virtual int V45(int a, int b, int c);
    virtual int V19(int a, int b, Class_004c7480 *c, WAVEFORMATEX *d);
    virtual void V20();
    virtual void V21();
    virtual bool V22(bool a);
    virtual bool V23();
    virtual bool V24(char a);
    virtual bool V25(int a);
    virtual bool V26(int a);
    virtual bool V27(unsigned long *a);
    virtual bool V28(int a);
    virtual bool V29();
    virtual bool V30();
    virtual bool V31();
    virtual void V32();
    virtual bool V33(int a, int b, int c);
    virtual void V34();
    virtual void V35();
    virtual bool V36(int a);
    virtual void V37();
    virtual void V38();
    virtual bool V39(int (__cdecl *a)(Class_00511ea0 *));
    virtual bool V40();
    virtual bool V41(int a);
    virtual void V42();
    virtual bool V43();
    virtual bool V44();
    virtual unsigned long V46();
    virtual bool V47(int bytes, unsigned flags, WAVEFORMATEX *wfx, LPTIMECALLBACK cb);
    int m_04;
    unsigned m_08;
    unsigned m_0c;
    int m_10[8];
    int m_30;                       // how often it is held
    int m_34;                       // over and over
    int m_38;
    int m_3c;
    int m_40;
    Class_004c7480 *m_44;
    int m_48[6];
};

class Class_00511ea0 : public Class_00524410 {
public:
    Class_00511ea0();
    unsigned long V13(unsigned long ms);
    void V14();
    bool V15(int *out);
    bool V16(int v);
    bool V17(int v);
    bool V18(int v);
    int V45(int a, int b, int c);
    int V19(int a, int b, Class_004c7480 *c, WAVEFORMATEX *d);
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
    unsigned long V46();
    bool V47(int bytes, unsigned flags, WAVEFORMATEX *wfx, LPTIMECALLBACK cb);
    int m_60;
    int m_64;
    IDirectSoundBuffer *m_68;
    HANDLE m_6c;
    int m_70[6];
};

// The blocks of a stream: when fewer are left than the sound buffer takes, the next one is read.
class Class_v1028_00616b40 : public Class_004c7480 {
public:
    Class_v1028_00616b40(int a, int b) : Class_004c7480(a, b), m_28(0) {}
    ~Class_v1028_00616b40();
    int v1(char *buf, int n);
    virtual void v9();
    HANDLE m_28;                    // set when a block is read
};

// A sound that is read from a file while it plays.
class Class_v1028_00616f40 : public Class_00511ea0 {
public:
    Class_v1028_00616f40(const char *name);
    ~Class_v1028_00616f40();
    bool V22(bool a);
    bool V23();
    bool V24(char a);
    bool V25(int a);
    bool V28(int a);
    bool V33(int a, int b, int c);
    Class_v1028_00616b40 *Data() { return (Class_v1028_00616b40 *)m_44; }
    HRESULT FUN_v1028_00616da0(const char *name);
    IAMMultiMediaStream *m_88;
    IAudioMediaStream *m_8c;
    IAudioData *m_90;
    IAudioStreamSample *m_94;
    IMediaStream *m_98;
    BYTE *m_9c;
    WAVEFORMATEX m_a0;
};

// Opens such sounds; there is one at a time.
class Class_v1028_00617160 {
public:
    Class_v1028_00617160();
    ~Class_v1028_00617160();
    Class_v1028_00616f40 *FUN_v1028_00617180(const char *name);
};

Class_v1028_00617160 *FUN_v1028_00617220();

#endif
#endif
#endif
