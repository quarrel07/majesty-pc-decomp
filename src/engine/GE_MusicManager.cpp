// CL_FLAGS: /O2 /GX /Ob2 /MT /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /MT /GR /YX+
// The list of music tracks: an object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x005e515d ??0ifstream@@QAE@PBDHH@Z
// AT 0x005e532c ??1ifstream@@UAE@XZ
// AT 0x005e4fa1 ??1ios@@UAE@XZ
// AT 0x0061e8e4 ?openprot@filebuf@@2HB
// AT 0x004c0d60 ??1Class_004c0d80@@QAE@XZ
// AT 0x005018f0 ??0Class_005018f0@@QAE@PAVClass_004c0d80@@HH@Z
// AT 0x00501b00 ??1Class_005018f0@@UAE@XZ
// AT 0x00502410 ?V2@Class_005018f0@@UAE_NPBVCYString@@0_N11@Z
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVCYString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT v1512 0x005028e0 ?FUN_v1512_005028e0@Main_00656d14@@QAEXHH@Z
// AT v1512 0x00502f70 ?FUN_v1512_00502f70@Main_00656d14@@QAEXHHH@Z
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
// AT v1512 0x00520500 ?V2@Class_005018f0@@UAE_NPBVCYString@@0_N111@Z
// AT v1512 0x004ef470 ??0Class_004c0d80@@QAE@ABVCYString@@HH@Z
// AT v1512 0x004ef680 ??1Class_004c0d80@@QAE@XZ
// AT v1512 0x004efcf0 ?IsOpen@Class_004c0d80@@QAEHXZ
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream>
#if EXPANSION
#include "common/angle.h"
#endif
#include <vector>
#include <fstream.h>
#include "rw/tvordvec.h"
#include "rw/cstring.h"
#if !EXPANSION
#pragma hdrstop         // its place is fitted to the order of the functions, not evidence
#include "common/angle.h"
#else
#pragma hdrstop
#include <math.h>     // FITTED: for the place of the initializers
#include <limits>     // FITTED: for the place of the initializers
#include <complex>     // FITTED: for the place of the initializers
#if VERSION <= V1_1_0_11
#include <valarray>     // FITTED: for the place of the initializers
#endif
#include <windows.h>     // FITTED: for the place of the initializers
#endif
#include "cglib/CYString.h"
#include "common/pathcopy.h"
#include "common/musicplayer.h"
#if VERSION > V1_1_0_11
#include <windows.h>
#include <mmsystem.h>
#include "common/digitalmusic.h"
#if VERSION > 7
#include "common/platformfiles_v1512.h"
#endif

void FUN_004d3fd0(const char *path, char *name);
void FUN_004d4040(char *path, const char *folder, char a);
void __cdecl FUN_004bb6a0(const char *msg, ...);
#endif

// The input stream (src/cglib/Archives.cpp).
class Class_004c0d80 {
public:
#if VERSION > 7
    Class_004c0d80(istream *i) { m_00 = i; m_04 = 0; m_08 = 0; m_09 = 0; m_v1512_14 = 0; m_v1512_18 = -1; }
    Class_004c0d80(const CYString &path, int mode, int prot);
    int IsOpen();
#else
    Class_004c0d80(istream *i) { m_00 = i; m_04 = 0; m_08 = 0; m_09 = 0; }
#endif
    ~Class_004c0d80();
    int FUN_004c0d80();
    istream *m_00;
    int m_04;
    char m_08;
    char m_09;
    int m_0c;
    int m_10;
#if VERSION > 7
    int m_v1512_14;
    int m_v1512_18;
#endif
};

// Splits a text into words (src/cglib/CYToken.cpp).
#if VERSION > 7
#define ANY_CHARACTER , bool any
#else
#define ANY_CHARACTER
#endif
class Class_005018f0 {
public:
    Class_005018f0(Class_004c0d80 *in, int size, int wide);
    virtual ~Class_005018f0();
    virtual bool V1(const CYString *delims, const CYString *comment, bool sameLine, bool invert, bool wholeLine, bool raw ANY_CHARACTER);
    virtual bool V2(const CYString *delims, const CYString *comment, bool invert, bool wholeLine, bool raw ANY_CHARACTER);
    virtual bool V3(const CYString *delims, const CYString *comment, bool sameLine, bool invert);
    CYString *FUN_v26_004f4e50();
    CYString *m_04;
    bool m_08;
    istream *m_0c;
    Class_004c0d80 *m_10;
    int m_14;
    int m_18;
};

// A call of one of the game's scripts by name.
class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7ad0(int v);
    void FUN_005c7ce0();
#if VERSION > 8
    int m_00[15];
#else
    int m_00[11];
#endif
};

// The program's sounds; only the slots used here.
class Main_00656d14 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3(int kind, int a, int b);
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
#if VERSION > 7
    virtual void v1512_2c(); virtual void v1512_30(); virtual void v1512_34(); virtual void v1512_38(); virtual void v1512_3c();
    virtual int V11(int kind, int a, int b);
#else
    virtual int V11(int kind, int a);
#endif
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
#if VERSION < 8
    virtual void V31();
    virtual void V32(int kind, int volume);
    virtual void V33();
    virtual void V34();
    virtual void V35();
#endif
    virtual int V36(int volume, int low, int high);
#if VERSION > 7
    void FUN_v1512_005028e0(int kind, int volume);
    void FUN_v1512_00502f70(int kind, int others, int hide);
#endif
};
extern Main_00656d14 *g_00656d14;
#if VERSION > 7
#define PLAYS(kind) V11(kind, 0, 0)
#else
#define PLAYS(kind) V11(kind, 0)
#endif
extern int g_00650f40;
inline int Debug_v26() { return g_00650f40; }

int __cdecl FUN_v26_00566100(int what, int track, int data);
#if VERSION > V1_1_0_11
typedef TrackHook_v26 EndHook_v26;
int __cdecl FUN_v26_005662c0(int what, int track, int data);
#if VERSION > 7
typedef Class_00524410 Ended_v1512;
#else
typedef Class_00511ea0 Ended_v1512;
#endif
int __cdecl FUN_v1028_00564ca0(Ended_v1512 *sound);
#else
typedef int (__cdecl *EndHook_v26)();
int __cdecl FUN_v26_005662c0();
#endif
#if VERSION > 8     // (their order in .bss)
class GE_MusicManager;
GE_MusicManager *g_v26_006c2320;
int gAJ_v1512_0071c714;          // data
int gLZ_v1512_0071c710;          // track
int gOYW_v1512_0071c70c;          // 0: nothing ended
EndHook_v26 g_v26_006c231c;
#else
EndHook_v26 g_v26_006c231c;
#endif
#if VERSION > V1_1_0_11

// What the end of a digital track leaves for the next call of V6.
#if VERSION > 7
#if VERSION <= 8
int gOYW_v1512_0071c70c;          // 0: nothing ended
int gLZ_v1512_0071c710;          // track
int gAJ_v1512_0071c714;          // data
#endif
#define ENDED_WHAT gOYW_v1512_0071c70c
#define ENDED_TRACK gLZ_v1512_0071c710
#define ENDED_DATA gAJ_v1512_0071c714
#else
struct Ended_v1028 {
    int what;                       // 0: nothing ended
    int track;
    int data;
};
Ended_v1028 gTX_v1028_006c33f0;
#define ENDED_WHAT gTX_v1028_006c33f0.what
#define ENDED_TRACK gTX_v1028_006c33f0.track
#define ENDED_DATA gTX_v1028_006c33f0.data
#endif
#endif

// The tracks by their numbers on the CD; without a list all of the CD's are there.
class GE_MusicManager {
public:
    GE_MusicManager();
    virtual ~GE_MusicManager();
    virtual void V1(int i, bool wait);
    virtual void V2(int i, bool wait);
    virtual int V3();
    virtual void V4(int how);
    virtual int V5();
    virtual void V6();
    virtual void V7(int volume);
    virtual bool V8(int *volume);
    virtual void V9(const RWTValOrderedVector<CYString> &tracks);
    virtual void V10(const RWTValOrderedVector<CYString> &tracks);
    virtual RWTValOrderedVector<CYString> *V11();
#if VERSION > V1_1_0_11
    virtual int V12(const CYString &path);
#else
    virtual int V12(const char *path);
#endif
    virtual int V13(Class_004c0d80 *in);
    virtual void V14(const CYString &name);
    virtual const CYString &V15();
    virtual int V16();
    virtual void V17(int v);
    // FUNCTION v26 0x00565670
    virtual void V18(bool whole) { m_30 = whole; }
    virtual void V19(TrackHook_v26 hook);
    virtual void V20(EndHook_v26 hook);
#if VERSION > V1_1_0_11
    virtual const CYString &V21();
    virtual void V22(const CYString &folder);
    virtual int V23(int what, int track, int data);
    virtual int V24();
    void PlayDigital(const CYString &track);
#endif
    int m_04;                       // the track that plays
    RWTValOrderedVector<CYString> m_08;
    int m_18;
    int m_1c;                       // the one to play next, -1: none
    bool m_20;
    CYString m_24;                  // the script to call when a track ends
    bool m_30;
#if VERSION > V1_1_0_11
    bool m_31;                      // the track is a digital one
    unsigned m_34;                  // how often to look whether it still plays, in ms
    unsigned m_38;                  // the pause before it plays again
    unsigned m_3c;
    unsigned m_40;
#if VERSION > 8
    int m_v1522_4c;                 // the volume, 0 to 100
    CYString m_44;                  // the folder of the digital tracks
#else
    CYString m_44;                  // the folder of the digital tracks
#endif
#endif
};
#if VERSION <= 8
GE_MusicManager *g_v26_006c2320;
#endif

#if VERSION <= 8
inline GE_MusicManager *Tracks_v26()
{
    if (g_v26_006c2320 == 0)
        g_v26_006c2320 = new GE_MusicManager;
    return g_v26_006c2320;
}
#else
GE_MusicManager *__cdecl FUN_v26_00566540();
#define Tracks_v26 FUN_v26_00566540
#endif

#if VERSION > 8
bool __cdecl FUN_v26_00500790();                        // is there a CD drive?
class Class_004c7880 *__cdecl FUN_004c7fd0();
void __cdecl FUN_v26_00500720(Class_v26_00500490 *p);    // makes it the one
#endif
// FUNCTION v26 0x005655d0
GE_MusicManager::GE_MusicManager()
{
#if VERSION > 8
    m_30 = false;
    m_04 = -1;
    m_1c = -1;
#else
    m_30 = true;
    m_04 = -1;
    m_1c = -1;
#endif
    m_20 = false;
#if VERSION > V1_1_0_11
    m_31 = false;
    m_34 = 500;
    m_38 = 500;
    m_3c = 0;
    m_40 = 0;
#endif
#if VERSION > 8
    m_v1522_4c = 100;
    if (FUN_v26_00500790())
        FUN_004c7fd0();
    else
        FUN_v26_00500720(new Class_v26_00500490);
    V19(FUN_v26_00566100);
#else
    FUN_v26_00512f30();
    V19(FUN_v26_00566100);
#endif
    V20(FUN_v26_005662c0);
}

// FUNCTION v26 0x005656a0
GE_MusicManager::~GE_MusicManager()
{
}

#if VERSION > 7
// The character, as the two kinds of string hold it.
#if VERSION > 8
#define At(s, i) ((s).at(i).wide)     // (in line here: the program keeps no copy)
#else
inline unsigned short At(const CYString &s, int i) { return s.isWide() ? ((const unsigned short *)s.data())[i] : (unsigned char)s.data()[i]; }
#endif
#if VERSION <= 8
inline bool IsNumber(const CYString &s)
{
    for (int i = 0; i < s.length(); i++) {
        if (At(s, i) < '0' || At(s, i) > '9')
            return false;
    }
    return true;
}
#endif
#else
inline bool IsNumber(const CYString &s)
{
    for (int i = 0; i < s.length(); i++) {
        if (s.at(i) < CYChar('0') || s.at(i) > CYChar('9'))
            return false;
    }
    return true;
}
#endif

#if VERSION > V1_1_0_11
#if VERSION < 8
// (Its own inline function: the budget of V1's calls shows it.)
inline void GE_MusicManager::PlayDigital(const CYString &track)
{
    char path[0x104];
    V4(1);
    Class_v1028_00616f40 *sound = FUN_v1028_00617220()->FUN_v1028_00617180(track);
    if (sound == 0 || !sound->V29()) {
        FUN_004d3fd0(track, path);
        FUN_004d4040(path, m_44, 1);
        sound = FUN_v1028_00617220()->FUN_v1028_00617180(path);
    }
    if (sound != 0 && sound->V29()) {
        sound->V8(10);
        sound->V39(FUN_v1028_00564ca0);
        sound->V22(false);
        sound->m_0c |= 2;
        m_31 = true;
        FUN_004bb6a0("Playing digital music track: %s\r\n", (const char *)track);
    } else {
        FUN_004bb6a0("Unable to play digital music track: %s\r\n", (const char *)track);
        m_31 = false;
    }
}
#endif

#endif
// FUNCTION v26 0x00565720
#if VERSION > V1_1_0_11
void GE_MusicManager::V1(int i, bool wait)
{
    if (m_08.entries() != 0) {
        if (i > 0 && i - 1 < m_08.entries()) {
            const CYString &track = m_08[i - 1];
#if VERSION > 8
            bool digits = true;
            for (int c = 0; c < track.length(); c++) {
                if (At(track, c) < '0' || At(track, c) > '9') {
                    digits = false;
                    break;
                }
            }
            if (digits) {
#else
            if (IsNumber(track)) {
#endif
                if (FUN_v26_005006d0()->FUN_004c7e80()) {
                    if (wait)
#if VERSION > 8
                        {
                            Class_v26_00500490 *m = FUN_v26_005006d0();
                            int n;
                            if (track.isWide())
                                n = _wtoi(*(const unsigned short *const *)&track);
                            else
                                n = atoi(*(const char *const *)&track);
                            m->FUN_004c7ca0(n);
                        }
#else
                        FUN_v26_005006d0()->FUN_004c7ca0(track.toInt());
#endif
                    else {
                        V4(0);
#if VERSION > 8
                        {
                            Class_v26_00500490 *m = FUN_v26_005006d0();
                            int n;
                            if (track.isWide())
                                n = _wtoi(*(const unsigned short *const *)&track);
                            else
                                n = atoi(*(const char *const *)&track);
                            m->FUN_004c7b70(n);
                        }
#else
                        FUN_v26_005006d0()->FUN_004c7b70(track.toInt());
#endif
                    }
                }
                m_31 = false;
            } else if (g_00656d14->PLAYS(10) == 0 || m_04 != i) {
#if VERSION > 7
                V4(1);
                Class_00524410 *sound;
                {
                    CYString name(track.data());
                    sound = FUN_v1028_00617220()->FUN_v1028_00617180(name);
                }
                if (sound == 0 || !sound->V29()) {
                    CYString path;
                    FILES->FileName(track, &path);
                    FILES->SetFolder(&path, m_44, 1);
                    sound = FUN_v1028_00617220()->FUN_v1028_00617180(path);
                }
                if (sound != 0 && sound->V29()) {
                    sound->V8(10);
#if VERSION > 8
                    sound->s24(0x7fffffff);
#endif
                    sound->Va0(FUN_v1028_00564ca0);
                    sound->V22(false, true);
                    sound->m_0c |= 2;
                    m_31 = true;
                    FUN_004bb6a0("Playing digital music track: %s\r\n", (const char *)track);
                } else {
                    FUN_004bb6a0("Unable to play digital music track: %s\r\n", (const char *)track);
                    m_31 = false;
                }
#else
                PlayDigital(track);
#endif
            }
        }
    } else if (m_30) {
        if (FUN_v26_005006d0()->FUN_004c7e80()) {
            if (wait)
                FUN_v26_005006d0()->FUN_004c7ca0(i);
            else
                FUN_v26_005006d0()->FUN_004c7b70(i);
        }
        m_31 = false;
    }
    m_04 = i;
}
#else
void GE_MusicManager::V1(int i, bool wait)
{
    if (m_08.entries() != 0) {
        if (i < m_08.entries()) {
            const CYString &track = m_08[i];
            if (IsNumber(track) && FUN_v26_005006d0()->FUN_004c7e80()) {
                if (wait)
                    FUN_v26_005006d0()->FUN_004c7ca0(track.toInt());
                else {
                    V4(0);
                    FUN_v26_005006d0()->FUN_004c7b70(track.toInt());
                }
            }
        }
    } else if (m_30 && FUN_v26_005006d0()->FUN_004c7e80()) {
        if (wait)
            FUN_v26_005006d0()->FUN_004c7ca0(i);
        else
            FUN_v26_005006d0()->FUN_004c7b70(i);
    }
    m_04 = i;
}
#endif

// FUNCTION v26 0x005658e0
void GE_MusicManager::V2(int i, bool wait)
{
    m_1c = i;
    m_20 = wait;
}

// FUNCTION v26 0x00565900
int GE_MusicManager::V3()
{
    return m_04;
}

// FUNCTION v26 0x00565910
void GE_MusicManager::V4(int how)
{
#if VERSION > 8
    if (FUN_v26_00500790() && FUN_v26_005006d0()->FUN_004c7e80())
        FUN_v26_005006d0()->FUN_004c7df0();
#else
    if (FUN_v26_005006d0()->FUN_004c7e80())
        FUN_v26_005006d0()->FUN_004c7df0();
#endif
#if VERSION > 7
    g_00656d14->FUN_v1512_00502f70(10, 0, how);
#else
    g_00656d14->V3(10, 0, how);
#endif
}

// FUNCTION v26 0x00565950
int GE_MusicManager::V5()
{
    if (m_08.entries() != 0)
        return m_08.entries();
    unsigned n;
    if (m_30 && FUN_v26_005006d0()->FUN_004c7e30(&n))
        return n;
    return 0;
}

// FUNCTION v26 0x005659c0
void GE_MusicManager::V6()
{
#if VERSION > V1_1_0_11
    V24();
#endif
    if (m_1c != -1) {
        int i = m_1c;
        bool wait = m_20;
        m_1c = -1;
        m_20 = false;
        V1(i, wait);
    }
    FUN_v26_005006d0()->FUN_004c7ab0();
#if VERSION > V1_1_0_11
    if (m_31) {
        unsigned now = timeGetTime();
        if (m_40 - now >= m_34) {
            m_40 = now + m_34;
            if (g_00656d14->PLAYS(10) == 0) {
                if (m_3c == 0)
                    m_3c = now + m_38;
                if (m_3c - now >= m_38) {
                    m_3c = 0;
                    V1(m_04, false);
                }
            }
        }
    }
#endif
}

// FUNCTION v26 0x00565a00
void GE_MusicManager::V9(const RWTValOrderedVector<CYString> &tracks)
{
    m_08 = tracks;
}

// FUNCTION v26 0x00565c10
void GE_MusicManager::V10(const RWTValOrderedVector<CYString> &tracks)
{
    RWTValOrderedVector<CYString> more = tracks;
    for (RWTValOrderedVector<CYString>::iterator i = more.begin(); i != more.end(); ++i)
        m_08.append(*i);
}

// FUNCTION v26 0x00565d00
RWTValOrderedVector<CYString> *GE_MusicManager::V11()
{
    return &m_08;
}

#if VERSION <= 8
// FUNCTION v26 0x00565d10
void GE_MusicManager::V14(const CYString &name)
{
    m_24 = name;
}
#endif

// FUNCTION v26 0x00565d20
const CYString &GE_MusicManager::V15()
{
    return m_24;
}

// FUNCTION v26 0x00565d30
int GE_MusicManager::V16()
{
    return m_18;
}

// FUNCTION v26 0x00565d40
void GE_MusicManager::V17(int v)
{
    m_18 = v;
}

// FUNCTION v26 0x00565d50
int GE_MusicManager::V13(Class_004c0d80 *in)
{
    Class_005018f0 words(in, 0, 0);
#if VERSION > 7
    while (words.V2(0, 0, false, false, true, false) && words.FUN_v26_004f4e50()->length() > 0)
#else
    while (words.V2(0, 0, false, false, true) && words.FUN_v26_004f4e50()->length() > 0)
#endif
        V11()->append(*words.FUN_v26_004f4e50());
    return in->FUN_004c0d80();
}

#if VERSION > 8
#define OPEN_BINARY ios::binary, 0
#else
#define OPEN_BINARY ios::nocreate | ios::binary, filebuf::openprot
#endif
// FUNCTION v26 0x00565fc0
#if VERSION > V1_1_0_11
int GE_MusicManager::V12(const CYString &path)
#else
int GE_MusicManager::V12(const char *path)
#endif
{
#if VERSION > 7
    Class_004c0d80 in(FILES->Resolve(path, 0), OPEN_BINARY);
    int err;
    if (in.IsOpen())
        err = V13(&in);
    else
        err = 0x6e;
    return err;
#else
    ifstream f(PATH_COPY(path), ios::in | ios::nocreate | ios::binary);
    int err;
    if (f.is_open()) {
        Class_004c0d80 in(&f);
        err = V13(&in);
    } else {
        err = 0x6e;
    }
    return err;
#endif
}

// FUNCTION v26 0x005660a0
void GE_MusicManager::V7(int volume)
{
#if VERSION > 8
    volume = volume < 0 ? 0 : volume > 100 ? 100 : volume;
    FUN_v26_005006d0()->FUN_004c83f0(volume);
#else
    FUN_v26_005006d0()->FUN_004c83f0(volume);
#endif
#if VERSION > 7
#if VERSION > 8
    g_00656d14->FUN_v1512_005028e0(10, g_00656d14->V36(volume, 0, 100));
    m_v1522_4c = volume;
#else
    g_00656d14->FUN_v1512_005028e0(10, g_00656d14->V36(volume, 0, 100));
#endif
#else
    g_00656d14->V32(10, g_00656d14->V36(volume, 0, 100));
#endif
}

// FUNCTION v26 0x005660e0
bool GE_MusicManager::V8(int *volume)
{
#if VERSION > 8
    if (volume)
        *volume = m_v1522_4c;
    return true;
#else
    return FUN_v26_005006d0()->FUN_004c8250(volume);
#endif
}

#if VERSION > 8
// (nothing calls it)
// FUNCTION v1522 0x005cf1f0
bool FUN_v1522_005cf1f0(const unsigned short &a, const char &b)
{
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
    return a < b;
}

// (nothing calls it)
// FUNCTION v1522 0x005cf210
bool FUN_v1522_005cf210(const unsigned short &a, const char &b)
{
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
    return a > b;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005cf230 {
    CYChar f(int i) const;
    union {
        const unsigned short *wide;
        const unsigned char *bytes;
    } m_00;
    char m_04[3];
    unsigned char m_07;
};

// FUNCTION v1522 0x005cf230
CYChar Small_v1522_005cf230::f(int i) const
{
    if (m_07 & 1)
        return CYChar(m_00.wide[i]);
    return CYChar((unsigned short)m_00.bytes[i]);
}

// FUNCTION v26 0x00565d10
void GE_MusicManager::V14(const CYString &name)
{
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
    m_24 = name;
}
#endif

// FUNCTION v26 0x00566100
int __cdecl FUN_v26_00566100(int what, int track, int data)
{
    if (what == 1) {
        if (Tracks_v26()->V15().length() != 0 && (Debug_v26() & 8)) {
            Class_005c7a30 call(Tracks_v26()->V15());
            call.FUN_005c7ad0(track);
            call.FUN_005c7ce0();
        }
        return 1;
    }
    return 0;
}

#if VERSION > V1_1_0_11
// Told by the sound that plays a track.
// FUNCTION v1028 0x00564ca0
int __cdecl FUN_v1028_00564ca0(Ended_v1512 *sound)
{
    ENDED_WHAT = 1;
#if VERSION > 7
    ENDED_TRACK = sound->m_3c;
#else
    ENDED_TRACK = sound->m_38;
#endif
    ENDED_DATA = 0;
    return 1;
}

#endif
// FUNCTION v26 0x005662c0
#if VERSION > V1_1_0_11
int __cdecl FUN_v26_005662c0(int what, int track, int data)
{
    if (what == 1) {
        if (Tracks_v26()->V15().length() != 0 && (Debug_v26() & 8)) {
            Class_005c7a30 call(Tracks_v26()->V15());
            call.FUN_005c7ad0(Tracks_v26()->m_04);
            call.FUN_005c7ce0();
        }
        return 1;
    }
    return 0;
}
#else
int __cdecl FUN_v26_005662c0()
{
    if (Tracks_v26()->V15().length() != 0 && (Debug_v26() & 8)) {
        Class_005c7a30 call(Tracks_v26()->V15());
        call.FUN_005c7ad0(Tracks_v26()->m_04);
        call.FUN_005c7ce0();
    }
    return 1;
}
#endif

// FUNCTION v26 0x005664f0
void GE_MusicManager::V19(TrackHook_v26 hook)
{
    if (hook == 0)
        FUN_v26_005006d0()->FUN_v26_00500620(FUN_v26_00566100);
    else
        FUN_v26_005006d0()->FUN_v26_00500620(hook);
}

// FUNCTION v26 0x00566520
void GE_MusicManager::V20(EndHook_v26 hook)
{
    if (hook == 0)
        g_v26_006c231c = FUN_v26_005662c0;
    else
        g_v26_006c231c = hook;
}

#if VERSION > V1_1_0_11
// FUNCTION v1028 0x00564e80
int GE_MusicManager::V23(int what, int track, int data)
{
    if (g_v26_006c231c != 0)
        return g_v26_006c231c(what, track, data);
    return 0;
}

// FUNCTION v1028 0x00564eb0
int GE_MusicManager::V24()
{
    if (ENDED_WHAT != 0) {
        int what = ENDED_WHAT;
        ENDED_WHAT = 0;
        switch (what) {
        case 1:
            return V23(1, ENDED_TRACK, ENDED_DATA);
        }
    }
    return 0;
}

// FUNCTION v1028 0x00564ee0
const CYString &GE_MusicManager::V21()
{
    return m_44;
}

#if VERSION > 8
// FUNCTION v26 0x00566600
void FUN_v26_00566600()
{
    delete g_v26_006c2320;
    g_v26_006c2320 = 0;
}

// FUNCTION v26 0x00566620
void FUN_v26_00566620(GE_MusicManager *p)
{
    delete g_v26_006c2320;
    g_v26_006c2320 = p;
}

#endif

// FUNCTION v1028 0x00564ef0
void GE_MusicManager::V22(const CYString &folder)
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    m_44 = folder;
}

#endif

// The same for the other files.
// FUNCTION v26 0x00566540
GE_MusicManager *__cdecl FUN_v26_00566540()
{
    if (g_v26_006c2320 == 0)
        g_v26_006c2320 = new GE_MusicManager;
    return g_v26_006c2320;
}

#if VERSION <= 8
// FUNCTION v26 0x00566600
void FUN_v26_00566600()
{
    delete g_v26_006c2320;
    g_v26_006c2320 = 0;
}
#else
void FUN_v26_00566600();
#endif

#if VERSION <= 8
// FUNCTION v26 0x00566620
void FUN_v26_00566620(GE_MusicManager *p)
{
    delete g_v26_006c2320;
    g_v26_006c2320 = p;
}
#else
void FUN_v26_00566620(GE_MusicManager *p);
#endif
#endif

#if VERSION > 8
#endif

#if VERSION > 8
// (FITTED: no copy; it has no free place under its name. At the end of the file, so that the order of the functions holds)
template <> __declspec(dllimport) __forceinline const CYString *std::_Vector_const_iterator<CYString, std::allocator<CYString> >::_Checked_iterator_base() const { return this->_Myptr; }
#endif
#if VERSION > 8
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
template <> __declspec(dllimport) __forceinline std::_Nonscalar_ptr_iterator_tag std::_Ptr_cat(std::_Vector_const_iterator<CYString, std::allocator<CYString> > &, CYString *&) { std::_Nonscalar_ptr_iterator_tag t; return t; }
#endif
