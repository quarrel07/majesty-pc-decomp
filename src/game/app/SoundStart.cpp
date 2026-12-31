// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj188 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004ef060 ??0Class_004ef060@@QAE@HH@Z
// AT 0x004eea50 ??0Class_004eea50@@QAE@HH@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

// The sound format block (a WAVEFORMATEX, packed as in mmsystem.h).
#pragma pack(push, 1)
struct WaveFormat_004afae0 {
    unsigned short wFormatTag;
    unsigned short nChannels;
    unsigned long nSamplesPerSec;
    unsigned long nAvgBytesPerSec;
    unsigned short nBlockAlign;
    unsigned short wBitsPerSample;
    unsigned short cbSize;
};
#pragma pack(pop)

// The sound device base (CYDSSndManager.cpp).
class Class_004c5fc0 {
public:
    virtual ~Class_004c5fc0();
    virtual bool v1(int a, int b);
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
#if VERSION >= V1_0_0_26
    virtual void v26_0e();
#endif
    virtual void v14(int a);
    virtual void v15();
#if VERSION > 7
    virtual void v44();
    virtual void v19(int a);
    virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78();
    virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90();
    virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void v17(int a);
    void FUN_v1512_00503800(int a);
    char m_pad[0x4b0 - 4];
};
#define v16 FUN_v1512_00503800
// The COM library, opened once.
class Com_v1512 {
public:
    void FUN_v1512_005338e0(int on);
};
Com_v1512 *__cdecl FUN_v1512_005338f0();
// Whether the COM library is asked for.
int g_v1512_006c3f40 =
#include "v1512_006c3f40.h"
;
#else
    virtual void v16(int a);
    virtual void v17(int a);
    virtual void v18();
    virtual void v19(int a);
    char m_pad[0x1c4];
};
#endif

class Class_004ef060 : public Class_004c5fc0 {
public:
    Class_004ef060(int a, int b);
};

class Class_004eea50 : public Class_004c5fc0 {
public:
    Class_004eea50(int a, int b);
};

extern "C" void __stdcall FUN_004d2e70(void *p, int size, int val);
bool FUN_004a3660(int i, void *out);
extern int g_0064db40;
extern Class_004c5fc0 *g_00656d14;

// Opens the sound device with the format from the settings.
// FUNCTION 0x004afae0
bool FUN_004afae0(bool primary)
{
    int v;
    WaveFormat_004afae0 wf;
    FUN_004d2e70(&wf, sizeof(wf), 0);
    wf.nSamplesPerSec = 22050;
    if (FUN_004a3660(0x20, &v) && v > 0 && (v == 11025 || v == 22050 || v == 44100))
        wf.nSamplesPerSec = v;
    wf.wBitsPerSample = 16;
    if (FUN_004a3660(0x21, &v) && v > 0 && (v == 8 || v == 16))
        wf.wBitsPerSample = v;
    wf.nChannels = 2;
    if (FUN_004a3660(0x22, &v) && v > 0 && (v == 1 || v == 2))
        wf.nChannels = v;
    wf.wFormatTag = 1;
    wf.nAvgBytesPerSec = (wf.wBitsPerSample >> 3) * wf.nChannels * wf.nSamplesPerSec;
    wf.nBlockAlign = 4;
    wf.cbSize = sizeof(wf);
    if (primary)
        g_00656d14 = new Class_004ef060(1, (int)&wf);
    else {
        g_00656d14 = new Class_004eea50(g_0064db40 != 0, (int)&wf);
#if VERSION > 7
        FUN_v1512_005338f0()->FUN_v1512_005338e0(g_v1512_006c3f40 != 0);
#endif
    }
    g_00656d14->v14(0);
    g_00656d14->v17(1);
    if (FUN_004a3660(0x1e, &v) && v > 0)
        g_00656d14->v16(v);
    else
        g_00656d14->v16(6500);
    if (FUN_004a3660(0x1f, &v) && v > 0) {
        g_00656d14->v19(v);
        return true;
    }
    g_00656d14->v19(16);
    return true;
}
