// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v20: /O2 /GX /Ob2 /YX
// Object obj of the link (config/1.0.0.4/sources.tsv): a sound class derived from Class_004c5fc0.
// AT 0x004ef130 ?v35@Class_004ef060@@UAEXXZ
// AT 0x004ef100 ?v34@Class_004ef060@@UAEXXZ
// AT 0x004ef0f0 ?v23@Class_004ef060@@UAEXXZ
// AT 0x004ef0e0 ?v22@Class_004ef060@@UAEXXZ
// AT v1512 0x005340f0 ?s24@Class_004ef060@@UAEXXZ
// AT v1512 0x00534100 ?s25@Class_004ef060@@UAEXXZ
// AT v1512 0x00534110 ?s36@Class_004ef060@@UAEXXZ
// AT v1512 0x00534140 ?s37@Class_004ef060@@UAEXXZ
// AT 0x004c63c0 ??0Class_004c5fc0@@QAE@HH@Z
// AT 0x004c6510 ??1Class_004c5fc0@@UAE@XZ
// AT 0x005e88d0 __ftol

#include "common/version.h"
#if VERSION > 7 || SOUNDEDIT
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop
#include <complex>
#endif

#if VERSION <= 7             // (the older text first: the other way round their initializers change places)
// The base (src/cglib/CYSndManager.cpp): the slots 3 to 38 are not overridden here.
class Class_004c5fc0 {
public:
    Class_004c5fc0(int a, int b);
    virtual ~Class_004c5fc0();
    virtual bool v1(int a, int b);
    virtual void v2();
#if VERSION >= V1_0_0_26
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
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
#if VERSION >= V1_0_0_26
    virtual int FUN_v26_004e26a0(int kind, bool others, int arg, int owner);
#endif
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void V39();
    virtual void V40();
    int m_04;
    int m_08;
    int m_0c;
    char m_pad[0x1c4 - 0x10];
};

class Class_004ef060 : public Class_004c5fc0 {
public:
    Class_004ef060(int a, int b);
    virtual ~Class_004ef060();
    virtual bool v1(int a, int b);
    virtual void v2();
    virtual void v22();
    virtual void v23();
    virtual void v34();
    virtual void v35();
};

// FUNCTION 0x004ef060
Class_004ef060::Class_004ef060(int a, int b)
    : Class_004c5fc0(a, b)
{
}

// FUNCTION 0x004ef0a0
Class_004ef060::~Class_004ef060()
{
}

// FUNCTION 0x004ef0b0
void Class_004ef060::v2()
{
    m_0c = 0;
}

// FUNCTION 0x004ef0c0
bool Class_004ef060::v1(int a, int b)
{
    if (m_0c == 0)
        m_0c = 1;
    return m_0c != 0;
}

// FUNCTION 0x004ef0e0
int __stdcall FUN_004ef0e0(int a, int b, int c, int d)
{
    return 0;
}

// FUNCTION 0x004ef0f0
int __stdcall FUN_004ef0f0(int a)
{
    return 0;
}

// FUNCTION 0x004ef100
int __stdcall FUN_004ef100(int a, int b, int c)
{
    return 5000 - (int)(a / (float)(c - b) * -5000.0f);
}

// FUNCTION 0x004ef130
int __stdcall FUN_004ef130(int a, int b, int c)
{
    a -= 5000;
    if (a <= 0)
        return 0;
#if VERSION > 8
    return (int)((c - b) * (a / 5000.0));
#else
    double f = a * 0.0002f;
    int d = c - b;
    return (int)((float)f * d);
#endif
}
#else
// The base (src/cglib/CYSndManager.cpp): the slots 3 to 38 are not overridden here.
class Class_Entry_004ea2b0;
struct Fmt_004c6ec0;
class Snd_004c62a0;
struct Vec3;
class Class_004c5fc0 {
public:
    Class_004c5fc0(int a, int b);
    virtual ~Class_004c5fc0();
    virtual bool v1(int a, int b);
    virtual void v2();
    virtual void v0c(); virtual void FUN_004c5ff0(int); virtual unsigned int FUN_004c6030();
    virtual bool FUN_004c5fc0();                  // in use already
    virtual bool FUN_004c5fd0(); virtual bool FUN_004c5fe0(); virtual void FUN_004c67d0(); virtual bool v28(int, int, int); virtual int v2c(int, int);
    virtual void FUN_004c6810(); virtual void FUN_004c68f0(unsigned int, unsigned char); virtual void v38(); virtual void FUN_004c6190(bool); virtual int v40(int, int *, bool);
    virtual void v44(int, int); virtual void v48(int); virtual bool FUN_004c6ba0(int, int); virtual bool v50(Snd_004c62a0 *); virtual int v54(int, bool);
    virtual void v58(int); virtual bool v5c(Snd_004c62a0 *); virtual void s24(); virtual void s25(); virtual Snd_004c62a0 *v68(int, const Fmt_004c6ec0 *);
    virtual Snd_004c62a0 *v6c(int, const Fmt_004c6ec0 *, int); virtual bool v70(int, const Fmt_004c6ec0 *, Class_Entry_004ea2b0 **, int); virtual unsigned int v74(unsigned int); virtual bool v78(Snd_004c62a0 *); virtual void v7c(Snd_004c62a0 *);
    virtual void v80(Snd_004c62a0 *); virtual void v84(int); virtual int Lock(int); virtual void Unlock(); virtual void s36();
    virtual void s37(); virtual float v98(int); virtual void v9c(int); virtual void FUN_004c61b0(bool); virtual void va4(int, const Vec3 *, const Vec3 *);
    virtual bool va8(int, Vec3 *, Vec3 *); virtual void vac(int); virtual void FUN_004c6ce0(int); virtual void FUN_004c65b0();
    int m_04;
    int m_08;
    int m_0c;
    char m_pad[0x1c4 - 0x10];
};

class Class_004ef060 : public Class_004c5fc0 {
public:
    Class_004ef060(int a, int b);
    virtual ~Class_004ef060();
    virtual bool v1(int a, int b);
    virtual void v2();
    virtual void s24();
    virtual void s25();
    virtual void s36();
    virtual void s37();
};

// FUNCTION 0x004ef060
Class_004ef060::Class_004ef060(int a, int b)
    : Class_004c5fc0(a, b)
{
}

// FUNCTION 0x004ef0a0
Class_004ef060::~Class_004ef060()
{
}

// FUNCTION 0x004ef0b0
// FUNCTION v1512 0x005340b0
void Class_004ef060::v2()
{
    m_0c &= ~1;
}

// FUNCTION 0x004ef0c0
// FUNCTION v1512 0x005340c0
bool Class_004ef060::v1(int a, int b)
{
    if (!FUN_004c5fc0()) {
        m_0c |= 1;
        return true;
    }
    return false;
}

// FUNCTION 0x004ef0e0
int __stdcall FUN_004ef0e0(int a, int b, int c, int d)
{
    return 0;
}

// FUNCTION 0x004ef0f0
int __stdcall FUN_004ef0f0(int a)
{
    return 0;
}

// FUNCTION 0x004ef100
int __stdcall FUN_004ef100(int a, int b, int c)
{
    return 5000 - (int)(a / (float)(c - b) * -5000.0f);
}

// FUNCTION 0x004ef130
int __stdcall FUN_004ef130(int a, int b, int c)
{
    a -= 5000;
    if (a <= 0)
        return 0;
#if VERSION > 8
    return (int)((c - b) * (a / 5000.0));
#else
    double f = a * 0.0002f;
    int d = c - b;
    return (int)((float)f * d);
#endif
}
#endif
