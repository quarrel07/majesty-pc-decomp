// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT 0x004eefa0 ?v35@Class_004eea50@@UAEXXZ
// AT 0x004eef70 ?v34@Class_004eea50@@UAEXXZ
// AT 0x004eeb60 ?v2@Class_004eea50@@UAEXXZ
// AT 0x005e88d0 __ftol
// AT 0x004c63c0 ??0Class_004c5fc0@@QAE@HH@Z
// AT 0x004c6510 ??1Class_004c5fc0@@UAE@XZ
// AT 0x00619fbc ??_7Class_004eea50@@6B@
// AT 0x004c6810 ?FUN_004c6810@Class_004c5fc0@@QAEXXZ
// AT 0x00511e00 ?FUN_00511e00@@YAXXZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00511ea0 ??0Class_00511ea0@@QAE@HIPAX0@Z
// AT 0x00511f70 ??0Class_00511ea0@@QAE@H@Z
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <objbase.h>

// The base (src/cglib/CYSndManager.cpp): the slots 3 to 38 are not overridden here.
class Class_Entry_004ea2b0;
struct Fmt_004c6ec0;
class Snd_004c62a0;
struct Vec3;
class Class_004c5fc0 {
public:
    Class_004c5fc0(int a, int b);
    virtual ~Class_004c5fc0();
#if VERSION > 8
    virtual bool v1(int a, struct tWAVEFORMATEX *b);
#else
    virtual bool v1(int a, int b);
#endif
    virtual void FUN_004eeb60();
#if VERSION > 7      // (the older versions have other slots)
    virtual void v0c();
    virtual void FUN_004c5ff0(int);
    virtual unsigned int FUN_004c6030();
    virtual bool FUN_004c5fc0();
    virtual bool FUN_004c5fd0();
    virtual bool FUN_004c5fe0();
    virtual void FUN_004c67d0();
    virtual bool v28(int, int, int);
    virtual int v2c(int, int);
    virtual void FUN_004c6810();
    virtual void FUN_004c68f0(unsigned int, unsigned char);
    virtual void v38();
    virtual void FUN_004c6190(bool);
    virtual int v40(int, int *, bool);
    virtual void v44(int, int);
    virtual void v48(int);
    virtual bool FUN_004c6ba0(int, int);
    virtual bool v50(Snd_004c62a0 *);
    virtual int v54(int, bool);
    virtual void v58(int);
    virtual bool v5c(Snd_004c62a0 *);
#if VERSION > 8
    virtual class Class_00511ea0 *FUN_004eee60(int a, unsigned b, void *c, void *d);
    virtual class Class_00511ea0 *FUN_004eeef0(int a);
#else
    virtual void v23();
    virtual void v24();
#endif
    virtual Snd_004c62a0 *v68(int, const Fmt_004c6ec0 *);
    virtual Snd_004c62a0 *v6c(int, const Fmt_004c6ec0 *, int);
    virtual bool v70(int, const Fmt_004c6ec0 *, Class_Entry_004ea2b0 **, int); virtual unsigned int v74(unsigned int);
    virtual bool v78(Snd_004c62a0 *p);
    virtual void v7c(Snd_004c62a0 *);
    virtual void v80(Snd_004c62a0 *);
    virtual void v84(int);
    virtual int Lock(int);
    virtual void Unlock();
    virtual void v34();
    virtual void v35();
    virtual float v98(int);
    virtual void v9c(int);
    virtual void FUN_004c61b0(bool on);
    virtual void va4(int, const Vec3 *, const Vec3 *);
    virtual bool va8(int, Vec3 *, Vec3 *);
    virtual void vac(int);
    virtual void FUN_004c6ce0(int);
    virtual void FUN_004c65b0();
#else
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    virtual void FUN_v26_004e22d0(int kind, bool others, bool hide);
#endif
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
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27(class Class_00511ea0 *p);
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    virtual int FUN_v26_004e26a0(int kind, bool others, int arg, int owner);
#endif
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void FUN_004c61b0(bool on);
    virtual void V39();
    virtual void V40();
    void FUN_004c6810();
#endif
    int m_04;
    int m_08;
    int m_0c;
    char m_pad[0x1c4 - 0x10];
};


// The DirectSound object and its primary buffer, kept in globals (their classes are elsewhere).
struct BufferDesc_004eebb0 {
    unsigned long size;
    unsigned long flags;
    unsigned long bytes;
    unsigned long reserved;
    WAVEFORMATEX *format;
#if VERSION > 7
    GUID algorithm;
#endif
};
struct Caps_004eebb0 {
    unsigned long size;
#if VERSION > 8
    unsigned long rest[23];
#else
    char rest[0x60 - 4];
#endif
};
class Class_00697254 {
public:
    virtual void __stdcall v0();
    virtual void __stdcall v1();
    virtual void __stdcall v2();
    virtual void __stdcall v3();
    virtual void __stdcall v4();
    virtual long __stdcall v5(WAVEFORMATEX *format, unsigned long size, unsigned long *written);
    virtual void __stdcall v6();
    virtual void __stdcall v7();
    virtual void __stdcall v8();
    virtual void __stdcall v9();
    virtual void __stdcall v10();
    virtual void __stdcall v11();
    virtual long __stdcall v12(unsigned long a, unsigned long b, unsigned long flags);
    virtual void __stdcall v13();
    virtual long __stdcall v14(int format);
    virtual long __stdcall v15(long volume);
    virtual long __stdcall v16(long pan);
    virtual void __stdcall v17();
    virtual void __stdcall v18();
};
class Class_00697250 {
public:
    virtual void __stdcall v0();
    virtual void __stdcall v1();
    virtual void __stdcall v2();
    virtual long __stdcall v3(BufferDesc_004eebb0 *desc, Class_00697254 **out, void *outer);
    virtual long __stdcall v4(Caps_004eebb0 *caps);
    virtual void __stdcall v5();
    virtual long __stdcall v6(HWND window, unsigned long level);
    virtual void __stdcall v7();
    virtual void __stdcall v8();
    virtual void __stdcall v9();
    virtual long __stdcall v10(void *guid);
};
Class_00697254 *gD_00697254;
Class_00697250 *gK_00697250;
extern unsigned char g_006569dc;
#if VERSION > 7
class Class_v1512_00501ec0 {    // the window's owner, only the function used here
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual HWND Window();
};
Class_v1512_00501ec0 *FUN_v1512_00501ec0();
#define MainWindow() FUN_v1512_00501ec0()->Window()
#else
extern HWND gN_00697138;
#define MainWindow() gN_00697138
#endif
extern const GUID g_00618770;
extern const GUID g_00618790;
int FUN_00511dd0();
extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);
const char *FUN_004bb470(long err);
void FUN_00511e00();

// A sound buffer (src/cglib/CYDSSndBuffer.cpp); only the constructors are used here.
class Class_00511ea0 {
public:
#if VERSION > 7
    virtual void v1512_00(); virtual void v1512_04();
    virtual ~Class_00511ea0();
    virtual void v1512_0c(); virtual void v1512_10();
    virtual bool v1512_14();
#endif
    Class_00511ea0(int a, unsigned b, void *c, void *d);
    Class_00511ea0(int a);
#if VERSION > 7
    char m_pad[0x80];
#else
    char m_pad[0x84];
#endif
#if VERSION >= V1_0_0_26
    char v26_84[4];
#endif
};

class Class_004eea50 : public Class_004c5fc0 {
public:
    Class_004eea50(int a, int b);
    virtual ~Class_004eea50();
#if VERSION > 8
    virtual bool v1(int a, struct tWAVEFORMATEX *b);
#else
    virtual bool v1(int a, int b);
#endif
    virtual void FUN_004eeb60();
    virtual void v34();
    virtual void v35();

    Class_00511ea0 *FUN_004eee60(int a, unsigned b, void *c, void *d);
    Class_00511ea0 *FUN_004eeef0(int a);
};

#if VERSION <= 7        // (1.5.1.2 reads the variable of CYMovie.cpp)
#if !SOUNDEDIT
int g_00697248;
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x004eea50
Class_004eea50::Class_004eea50(int a, int b) : Class_004c5fc0(a, b)
{
#if VERSION > 8
    v1(a, (struct tWAVEFORMATEX *)b);
#else
    v1(a, b);
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x004eead0
Class_004eea50::~Class_004eea50()
{
    FUN_004c6810();
    if (gD_00697254 != 0) {
        gD_00697254->v18();
        gD_00697254->v2();
        gD_00697254 = 0;
    }
    if (gK_00697250 != 0) {
        gK_00697250->v2();
        gK_00697250 = 0;
        FUN_00511e00();
    }
    m_0c = 0;
}
#endif

// FUNCTION 0x004eeb60
void Class_004eea50::FUN_004eeb60()
{
    if (gD_00697254 != 0) {
        gD_00697254->v18();
        gD_00697254->v2();
        gD_00697254 = 0;
    }
    if (gK_00697250 != 0) {
        gK_00697250->v2();
        gK_00697250 = 0;
        FUN_00511e00();
    }
    m_0c = 0;
}

// AT v1522 0x006a3980 ?v1@Class_004eea50@@UAE_NHPAUtWAVEFORMATEX@@@Z
// FUNCTION 0x004eebb0
#if VERSION > 8
bool Class_004eea50::v1(int a, struct tWAVEFORMATEX *b)
#else
bool Class_004eea50::v1(int a, int b)
#endif
{
    if (m_0c == 0) {
        if (FUN_00511dd0() == 0) {
            if (g_006569dc & 0x10)
                FUN_004bb6a0("Failed to initialize COM library\r\n");
            return false;
        }
        if (g_006569dc & 0x10)
            FUN_004bb6a0("Initializing Direct Sound:");
        HRESULT hr = CoCreateInstance(g_00618770, 0, 1, g_00618790, (void **)&gK_00697250);
        if (hr >= 0 && gK_00697250 != 0) {
            hr = gK_00697250->v10(0);
            if (hr >= 0) {
                hr = gK_00697250->v6(MainWindow(), (a != 0) + 2);
                if (hr >= 0) {
                    BufferDesc_004eebb0 desc;
                    memset(&desc, 0, sizeof(desc));
                    desc.size = sizeof(desc);
                    desc.flags = 1;
                    hr = gK_00697250->v3(&desc, &gD_00697254, 0);
                    if (hr >= 0) {
                        long formatErr;
                        if (b != 0)
#if VERSION > 8
                            formatErr = gD_00697254->v14((int)b);
#else
                            formatErr = gD_00697254->v14(b);
#endif
                        gD_00697254->v15(0);
                        gD_00697254->v16(0);
                        hr = gD_00697254->v12(0, 0, 1);
                        if (hr < 0) {
                            if (g_006569dc & 0x10)
                                FUN_004bb6a0("Direct Sound: Error starting primary buffer, err = %#08x, %s\r\n", hr, FUN_004bb470(hr));
                            gD_00697254->v2();
                            gD_00697254 = 0;
                        } else if (g_006569dc & 0x10) {
                            FUN_004bb6a0("SUCCESSFUL\r\n");
                            if (b != 0 && formatErr < 0)
                                FUN_004bb6a0("Warning: Primary buffer could not be set to preferred format, err = %#08x, %s\r\n", hr, FUN_004bb470(formatErr));
                            unsigned long written;
                            WAVEFORMATEX format;
                            gD_00697254->v5(&format, sizeof(format), &written);
                            Caps_004eebb0 caps;
                            caps.size = sizeof(caps);
                            hr = gK_00697250->v4(&caps);
                            FUN_004bb6a0("Primary Sound Buffer format: %d bits, %d sps, %d channels\r\n", format.wBitsPerSample, format.nSamplesPerSec, format.nChannels);
                        }
                    }
                } else if (g_006569dc & 0x10)
                    FUN_004bb6a0("Direct Sound: Cannot create primary buffer\r\n");
            } else if (g_006569dc & 0x10)
                FUN_004bb6a0("Direct Sound: SetCooperativeLevel failed\r\n");
        } else if (g_006569dc & 0x10)
            FUN_004bb6a0("Direct Sound:Failed to initialize DirectSound object\r\n");
        if (hr < 0 && gK_00697250 != 0) {
            gK_00697250->v2();
            gK_00697250 = 0;
        }
        if (hr >= 0)
            m_0c = 3;
        else
            FUN_00511e00();
    }
    return m_0c != 0;
}

// FUNCTION 0x004eee60
Class_00511ea0 *Class_004eea50::FUN_004eee60(int a, unsigned b, void *c, void *d)
{
    Class_00511ea0 *r = 0;
    if (gK_00697250 != 0) {
        r = new Class_00511ea0(a, b, c, d);
#if VERSION > 7
        if (r->v1512_14()) {
            v78((Snd_004c62a0 *)r);
        } else {
            delete r;
            return 0;
        }
#else
        v27(r);
#endif
    }
    return r;
}

// FUNCTION 0x004eeef0
Class_00511ea0 *Class_004eea50::FUN_004eeef0(int a)
{
    Class_00511ea0 *r = 0;
    if (gK_00697250 != 0) {
        r = new Class_00511ea0(a);
#if VERSION > 7
        v78((Snd_004c62a0 *)r);
#else
        v27(r);
#endif
    }
    return r;
}

// FUNCTION 0x004eef70
int __stdcall FUN_004eef70(int a, int lo, int hi)
{
    int t = hi - lo;
    return 5000 - (int)((float)a / t * -5000.0f);
}

// FUNCTION 0x004eefa0
int __stdcall FUN_004eefa0(int a, int lo, int hi)
{
    a -= 5000;
    if (a <= 0)
        return 0;
#if VERSION > 8
    return (int)((hi - lo) * (a / 5000.0));
#else
    double f = a * 0.0002f;
    int d = hi - lo;
    return (int)((float)f * d);
#endif
}

#if VERSION > 8
// FUNCTION 0x004eea50
Class_004eea50::Class_004eea50(int a, int b) : Class_004c5fc0(a, b)
{
#if VERSION > 8
    v1(a, (struct tWAVEFORMATEX *)b);
#else
    v1(a, b);
#endif
}

// FUNCTION 0x004eead0
Class_004eea50::~Class_004eea50()
{
    Class_004c5fc0::FUN_004c6810();
    if (gD_00697254 != 0) {
        gD_00697254->v18();
        gD_00697254->v2();
        gD_00697254 = 0;
    }
    if (gK_00697250 != 0) {
        gK_00697250->v2();
        gK_00697250 = 0;
        FUN_00511e00();
    }
    m_0c = 0;
}
#endif
