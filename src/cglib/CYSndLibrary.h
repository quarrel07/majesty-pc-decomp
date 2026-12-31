#ifndef CYSNDLIBRARY_H
#define CYSNDLIBRARY_H
// What the sound manager of 2011 knows of the library and its managers. The names are ours. In 2018 a header of the precompiled part: the copies of
// its inline functions stand behind the file's own of the first round, and whatever calls one of them comes a round later.
#include "common/version.h"

#if VERSION > 8
// FUNCTION v1522 0x00651c40
inline float Root_v1522_00651c40(float a) { return sqrt(a); }
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
#define IN_GAMES __declspec(dllimport) __forceinline    // the editor's object has no copy of these (FITTED)
#else
#define IN_GAMES
#endif

// Where a sound is read from: kind 2 is an open file, 3 a piece of memory.
struct Src_00503e20 {
    Src_00503e20() { m_0c = true; }
    int m_00;
    int m_04;
    int m_08;
    bool m_0c;
};

class Class_004ea090;
class Snd_004c62a0;
struct Fmt_004c6ec0;

class Class_Entry_004ea2b0 {
public:
    void FUN_004ea2f0();
    // FUNCTION v1522 0x00651c70
    IN_GAMES int Tag() const { return m_00; }
    int m_00;
    char *m_04;
    int m_08;
    int m_0c;
    Snd_004c62a0 *m_10;
};

// What a sound is first: something with its entry in the library. FITTED: the base, by the place of these three among the header's functions.
class SndBase_v1522 {
public:
    virtual ~SndBase_v1522();
    // FUNCTION v1522 0x00651c80
    IN_GAMES void DropEntry() { m_04 = 0; }
    // FUNCTION v1522 0x00651c90
    IN_GAMES void SetEntry(Class_Entry_004ea2b0 *e) { m_04 = e; }
    // FUNCTION v1522 0x00651ca0
    IN_GAMES Class_Entry_004ea2b0 *Entry() const { return m_04; }
    Class_Entry_004ea2b0 *m_04;
};

class Wav_004c6810 {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int a, int b, int c, int d);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int v8(Class_004ea090 *lib, int type, Class_Entry_004ea2b0 *e, int op, int a6, Fmt_004c6ec0 *a7);
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual int v16();
    virtual void v17(int a);
    virtual int v18(Class_Entry_004ea2b0 *e, Fmt_004c6ec0 *f, int b);
    virtual void v19(int type, int size, int a, int b);
    virtual int v20();
    virtual void v21(int size);
    virtual void v22(int size);
    // FUNCTION v1522 0x00651cb0
    int Get20() const { return m_20; }
    char m_pad[0x1c];
    int m_20;
};

typedef int (__cdecl *Callback_004c5c30)(Class_004ea090 *lib, int type, int id, Class_Entry_004ea2b0 *e, int op, int a6, Fmt_004c6ec0 *a7);

class Mgr_004ca8e0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual Snd_004c62a0 *v38(int a, int tag, const Fmt_004c6ec0 *f, int z, unsigned access, const Fmt_004c6ec0 **out, int b = 0);
    virtual void v3c(); virtual void v40(); virtual void v44();
    virtual Class_Entry_004ea2b0 *v48(int a, int tag, const Fmt_004c6ec0 *f, int z, int *out);
    virtual void v4c(); virtual void v50();
    virtual Wav_004c6810 *v54(int id);
    virtual void v58(); virtual void v5c();
    virtual void v60(int id, Callback_004c5c30 cb);
    // FUNCTION v1522 0x00651cc0
    Snd_004c62a0 *Get(int a, int tag, const Fmt_004c6ec0 *f, const Fmt_004c6ec0 **out) { return v38(a, tag, f, 0, 0x80000000, out, 0); }
};


#if VERSION > 8
#define g_lockOwner_v1512_006d8f58 g_v1512_006d8f58     // (the other files' name; its place is in CYApp.cpp)
#endif
extern unsigned long g_lockOwner_v1512_006d8f58;        // the thread the program starts in
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
// FUNCTION v1522 0x00651cf0
inline bool OnThread_v1522_00651cf0() { return g_lockOwner_v1512_006d8f58 == GetCurrentThreadId(); }
#if VERSION > 8
// The common header's.
inline float ToDegrees(float radians) { return radians * kDegreesPerRadian; }
// FUNCTION v1522 0x00651d30
inline float Pow_v1522_00651d30(float a, float b) { return (float)pow((double)a, (double)b); }
// FUNCTION v1522 0x00651d50
inline float Root_v1522_00651d50(float a) { return Root_v1522_00651c40(a); }
inline bool Near(float a, float b) { return a <= b ? a >= b - kEpsilon : a <= b + kEpsilon; }
#endif

#endif
