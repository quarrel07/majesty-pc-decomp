// The players of music from 1.0.0.26 on: the CD player (src/cglib/CYWinCDAudio.cpp) is one of them. There is one at a time.
#ifndef MUSICPLAYER_H
#define MUSICPLAYER_H
#include "common/version.h"
#if VERSION >= V1_0_0_26

// Told when a track ends (what 1), its number and what the player keeps with it; without one nobody is.
typedef int (__cdecl *TrackHook_v26)(int what, int track, int data);

class Class_v26_00500490 {
public:
    Class_v26_00500490();
    virtual ~Class_v26_00500490();
    virtual bool FUN_004c7a50();           // is it playing?
    virtual void FUN_004c7b70(unsigned track);
    virtual void FUN_004c7ca0(unsigned track);
    virtual int FUN_004c7fc0();
    virtual void FUN_004c7df0();
    virtual bool FUN_004c7cf0();
    virtual void FUN_004c7da0();
    virtual void FUN_004c7f50(unsigned err);
    virtual bool FUN_004c7e30(unsigned *out);
    virtual bool FUN_004c7e80();
    virtual bool FUN_004c7ed0(unsigned *out);
    virtual void FUN_004c7ab0();
    virtual void FUN_v26_005005b0(unsigned v);
    virtual unsigned FUN_v26_005005c0();
    virtual void FUN_v26_005005d0(unsigned v);
    virtual unsigned FUN_v26_005005e0();
    virtual void FUN_004c83f0(int volume);
    virtual bool FUN_004c8250(int *volume);
    virtual void FUN_v26_00500610(int what);
    virtual void FUN_v26_00500620(TrackHook_v26 hook);
    virtual void FUN_v26_00500630(TrackHook_v26 hook);
    virtual bool FUN_v26_00500650(TrackHook_v26 *hook);
    virtual int FUN_v26_005006a0();
    virtual int FUN_v26_00500670(int what, int track, int data);
    unsigned m_04;
    unsigned m_08;
    int m_0c;
    TrackHook_v26 m_10;
};

Class_v26_00500490 *__cdecl FUN_v26_005006d0();             // the one there is; the first call makes one that is silent
void __cdecl FUN_v26_00512f30();                            // makes the CD player the one

#endif
#endif
