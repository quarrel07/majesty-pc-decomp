// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX+
// AT 0x005e88d0 __ftol
// Object obj209 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005040c0 ??0Stat_005040c0@@QAE@HPBD@Z
// AT 0x005e8b95 _free
// AT v1522 0x006b3680 ?FUN_v1512_00554220@Class_v26_0061e1b0@@QAE?AUVec2_00515c20@@M@Z
// AT v1522 0x006b3770 ?FUN_v1512_00553d60@Class_v26_0061e1b0@@QAE?AUVec2_00515c20@@M@Z
// INLINE v20 0x0040ed10 ??0Vec3_00438ae0@@QAE@ABV0@@Z
// AT 0x00438ae0 ??0Vec3_00438ae0@@QAE@ABV0@@Z
#include "common/version.h"
#if VERSION > 8
// The names these types have in the other files.
#define Vec3_00438ae0 Vec3
#define Normalize FUN_00553b00
#define Square_v1522 Length2
#define Vec2_v1512 Vec2_00515c20
#define Class_004c71d0 Source_v1512_00504a90
#endif
#if VERSION > 8
#define NOMINMAX
#include <windows.h>
#endif
#if VERSION > 7
#include <fstream.h>   // FITTED: the order of the initializers
#endif
#include <istream>
#if VERSION > 8
#define ToDegrees ToDegrees_angle        // these two stand in the text below (FITTED: by the order of the functions)
#define Near Near_angle
#endif
#include "common/angle.h"
#if VERSION > 8
#undef ToDegrees
#undef Near
#endif
#include "common/version.h"
#include <list>
#if VERSION <= 7
#include <math.h>       // (later: CYSndManager.h reads it last, for the place of the list's erase)
#endif
#include <stdlib.h>
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11 || SOUNDEDIT
#include "rw/tvdlist.h"     // FITTED: for the order of the functions, with the copy constructor in CYSndManager.h
#endif
#include "cglib/CYSndManager.h"
#if VERSION > 7
#include "cglib/CYSndLibrary.h"
#endif
#if VERSION > 8
#include <stddef.h>          // the headers above stand inside the precompiled part: by the order of the functions
#endif


#if VERSION > 7
// The sound manager of 2011: every walk over the list stands between Lock and Unlock (empty here, for a derived class), the kinds of
// sounds can be given as a list, and a sound's place has a direction and a curve for its loudness. Names are MADE UP.
#include <windows.h>
#include <mmsystem.h>
// AT v1512 0x00685f44 ??_7Class_004c5fc0@@6B@
// AT v1512 0x00685ffc ??_7Class_004c71d0@@6B@
// AT v1512 0x0068603c ??_7Base_00619540@@6B@
// AT v1512 0x00686060 ??_7Class_004c7480@@6B@
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x005e94fb _malloc
// AT v1512 0x00552440 ??0Class_v1512_00552440@@QAE@PAVClass_v26_Stream@@HHPBUFmt_004c6ec0@@@Z
// AT v1512 0x00553380 ??0Class_v26_0061e1b0@@QAE@XZ
// AT v1512 0x00553430 ??1Class_v26_0061e1b0@@QAE@XZ
// AT v1512 0x0064f3d0 __CIpow
// AT v1512 0x005505f0 ??0Class_v26_Stream@@QAE@H@Z

class Class_v26_Stream {
public:
    Class_v26_Stream(int copy);
    int FUN_00503840(int a, int b);
    int FUN_v1512_00550890();
    int FUN_005039b0(int a, int b);
    void FUN_00503b70(int a);
    char m_00[0x2c];
};

struct Fmt_004c6ec0 {
    unsigned short m_00;
    unsigned short m_02;
    int m_04;
    unsigned m_08;
    char m_pad[8];
    int m_14;
};

// Where a sound's data comes from: a file, a stretch of it, or blocks.
class Base_00619540 {
public:
    Base_00619540() : m_04(0), m_08(0), m_0c(0), m_10(0), m_14(0), m_18(0) {}
    Base_00619540(int a, int b) : m_04(a), m_08(b), m_0c(0), m_10(0), m_14(0), m_18(0) {}
    virtual ~Base_00619540() {}
    virtual int v1() = 0;
    virtual int v2(char *buf, int n) = 0;
    virtual int v3() = 0;
    virtual int v4(int a) = 0;
    virtual int v5() { return m_08; }
    virtual int v6() { return m_08; }
    virtual int v7() { return 2; }
    virtual Base_00619540 *v8() = 0;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
};

class Class_004c71d0 : public Base_00619540 {
public:
    Class_004c71d0();
    Class_004c71d0(Class_v26_Stream *h, int a, int b);
    virtual ~Class_004c71d0();
    virtual int v1();
    virtual int v2(char *buf, int n);
    virtual int v3();
    virtual int v4(int a);
    virtual Base_00619540 *v8();
    Class_v26_Stream *m_1c;
};

class Class_v1512_00552440 : public Base_00619540 {
public:
    Class_v1512_00552440(Class_v26_Stream *h, int a, int b, const Fmt_004c6ec0 *f);
    virtual int v1();
    virtual int v2(char *buf, int n);
    virtual int v3();
    virtual int v4(int a);
    virtual Base_00619540 *v8();
    char m_1c[0x24];
};

class Class_004ea090 {
public:
    int FUN_004e9b10(char flag);
    int FUN_004e9b80();
    int FUN_004e9cf0(int pos, int n, void *p);
};

class Snd_004c62a0;

class Class_004c5fc0;
class Snd_004c62a0 : public SndBase_v1522 {
public:
    virtual ~Snd_004c62a0();
    virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(int a);
    virtual bool v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(Base_00619540 *p);
    virtual void v30(); virtual void v34();
    virtual bool v38(int *out);
    virtual void v3c(int a);
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual bool v4c(int *out);
    virtual void v50(); virtual void v54();
    virtual void v58(int a);
    virtual bool v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68(int a);
    virtual bool v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(int a);
    virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98();
    virtual int v9c(int a, int size, Base_00619540 *info, const Fmt_004c6ec0 *f);
    virtual void va0(int a);
    virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8();
    virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8();
    bool Flag1() { return (m_0c >> 1 & 1) != 0; }
    bool Flag2() { return (m_0c >> 2 & 1) != 0; }
#if VERSION > 8
    // FUNCTION v1522 0x00650de0
    Class_004c5fc0 *Owner() const { return m_30; }
#endif
    bool Flag6() { return (m_0c >> 6 & 1) != 0; }
#if VERSION > 8
    // FUNCTION v1522 0x00650e00
    int Kind() const { return m_44; }
    // FUNCTION v1522 0x00650e10
    int Flags() const { return m_0c; }
    // FUNCTION v1522 0x00650e20
    int Has(int flags) const { return (m_0c & flags) != 0; }
    // FUNCTION v1522 0x00650e30
    int Level() const { return m_5c; }
    // FUNCTION v1522 0x00650e40
    void SetMaster(Snd_004c62a0 *p) { m_2c = p; }
#endif
    bool IsStream() { return m_48 != 0 || (m_0c & 0x80) != 0; }
    void FUN_v1512_00551dc0(int a, bool b);
    void FUN_v1512_00551df0(int a, bool b);
    int FUN_v1512_005520b0();
    int m_08;
    unsigned m_0c;
    unsigned m_10;
    char m_14[0x18];
    Snd_004c62a0 *m_2c;
    Class_004c5fc0 *m_30;
    char m_34[0xc];
    int m_40;
    int m_44;
    int m_48;
    char m_4c[0x10];
    int m_5c;
};

#if VERSION > 8
typedef std::list<Snd_004c62a0 *> SndList_004c62a0;
#else
struct SndList_004c62a0 : std::list<Snd_004c62a0 *> {};
#endif

class Class_v26_0061e1b0 {      // a curve through points
public:
    Class_v26_0061e1b0();
    ~Class_v26_0061e1b0();
    bool FUN_v26_0061fee0(int n);
    bool FUN_v26_0061fe30(int i, const Vec3_00438ae0 &p);
    Vec3_00438ae0 *FUN_v26_0061ea10(int i);
    int Count() const;
    int Kind() const;
    struct Vec2_v1512 FUN_v1512_00554220(float t);
    struct Vec2_v1512 FUN_v1512_00553d60(float t);
    char m_00[0xb0];
    int m_b0;
    char m_b4[4];
    int m_b8;
    char m_bc[0x164 - 0xbc];
};

// A place with a radius.
class Class_004c6fd0 {
public:
    Class_004c6fd0();
    Class_004c6fd0(float r);
    ~Class_004c6fd0();
    void FUN_004c6fd0(float r);
    void FUN_004c6ff0(const Vec3_00438ae0 &p);
    void FUN_v26_004e2cf0(float x, float y, float z);
    void FUN_v1512_005044d0(const Vec3_00438ae0 &p);
    void FUN_v1512_00504530(float x, float y, float z);
    void FUN_v1512_00504590(float a);
    void FUN_v1512_005045a0(float a);
    bool FUN_004c7030(const Vec3_00438ae0 *p, int *out, float scale, float *dist);
    void FUN_v1512_005048a0(bool on);
    bool FUN_v1512_005048c0(const float *p);
    bool FUN_v1512_005049e0(float *out);
#if VERSION > 8
    // FUNCTION v1522 0x00650e50
    int On() const { return m_00 & 1; }
    // FUNCTION v1522 0x00650e60
    int HasCurve() const { return m_00 >> 1 & 1; }
    // FUNCTION v1522 0x00651db0
    void GetPlace(Vec3_00438ae0 *to) const { *to = m_04; }
    // FUNCTION v1522 0x00651dd0
    void GetDirection(Vec3_00438ae0 *to) const { *to = m_10; }
#endif
    unsigned m_00;
    Vec3_00438ae0 m_04;
    Vec3_00438ae0 m_10;
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    Class_v26_0061e1b0 *m_2c;
};

class Files_v1512_005019f0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24();
    virtual int v28(int h, int pos, int mode);
};
Files_v1512_005019f0 *FUN_v1512_005019f0();

int __cdecl FUN_004c5c30(Class_004ea090 *lib, int type, int id, Class_Entry_004ea2b0 *e, int op, int a6, Fmt_004c6ec0 *a7);
void FUN_005036e0(int a, int b);

Class_v26_Stream *FUN_v1512_00550fa0(const Src_00503e20 *src);
Class_v26_Stream *FUN_v1512_00551010(const char *name, bool b);
Class_v26_Stream *FUN_v1512_00551520(const Src_00503e20 *src, int mode, Fmt_004c6ec0 **fmt, int *start, int *size);
int FUN_00503e20(Class_v26_Stream *h, Fmt_004c6ec0 **fmt, int *start, int *size);
Mgr_004ca8e0 *FUN_004ca8e0();
void FUN_004bb6a0(const char *msg, ...);
extern "C" void FUN_004bb4c0(int level, const char *fmt, ...);
char *__cdecl FUN_004dc960(unsigned tag, char *out);
bool FUN_004caa10();
void FUN_005041f0();
char *FUN_v1512_005041f0(Snd_004c62a0 *p, char *out);
struct Vec2_v1512 {
    Vec2_v1512(float a, float b) : x(a), y(b) {}
    float x, y;
};
float FUN_v1512_00556600(const Vec2_v1512 *a, const Vec2_v1512 *b);
extern unsigned g_006569dc;

#if VERSION > 8
#endif
class Class_004c5fc0 {
public:
    Class_004c5fc0(int a, int b);
    virtual ~Class_004c5fc0();
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c();
    virtual void FUN_004c5ff0(int a);
    virtual unsigned FUN_004c6030();
    virtual bool FUN_004c5fc0();
    virtual bool FUN_004c5fd0();
    virtual bool FUN_004c5fe0();
    virtual void FUN_004c67d0();
    virtual bool v28(int limit, int id, int flags);
    virtual int v2c(int a, int owner);
    virtual void FUN_004c6810();
    virtual void FUN_004c68f0(unsigned limit, unsigned char flag);
    virtual void v38();
    virtual void FUN_004c6190(bool on);
    virtual int v40(int id, int *count, bool paused);
    virtual void v44(int i, int v);
    virtual void v48(int v);
    virtual bool FUN_004c6ba0(int a, int b);
    virtual bool v50(Snd_004c62a0 *p);
    virtual int v54(int owner, bool paused);
    virtual void v58(int v);
    virtual bool v5c(Snd_004c62a0 *p);
    virtual Snd_004c62a0 *v60(unsigned size, int b, const Fmt_004c6ec0 *f, int d) = 0;
    virtual Snd_004c62a0 *v64(Snd_004c62a0 *p) = 0;
    virtual Snd_004c62a0 *v68(int a, const Fmt_004c6ec0 *f);
    virtual Snd_004c62a0 *v6c(int a, const Fmt_004c6ec0 *f, int b);
    virtual bool v70(int a, const Fmt_004c6ec0 *f, Class_Entry_004ea2b0 **out, int b);
    virtual unsigned v74(unsigned n);
    virtual bool v78(Snd_004c62a0 *p);
    virtual void v7c(Snd_004c62a0 *p);
    virtual void v80(Snd_004c62a0 *p);
    // FUNCTION v1512 0x00502e00
    virtual void v84(int a) {}
    virtual int Lock(int a = -1);
    virtual void Unlock();
    virtual int FUN_004c6240(int a, int b, int c);
    virtual int FUN_004c6270(int a, int b, int c);
    virtual float v98(int a);
    virtual void v9c(int id);
    virtual void FUN_004c61b0(bool on);
    virtual void va4(int i, const Vec3_00438ae0 *p, const Vec3_00438ae0 *dir);
    virtual bool va8(int i, Vec3_00438ae0 *p, Vec3_00438ae0 *dir);
    virtual void vac(int id);
    virtual void FUN_004c6ce0(int quiet);
    virtual void FUN_004c65b0();

    bool FUN_v1512_00502670(int i, int *out);
    int FUN_v1512_005026a0(int i);
    void FUN_v1512_005026c0(int, int, int);
    void FUN_v1512_005026d0(int, int, int, int, int, int);
    bool FUN_v1512_005026e0(int, int, int);
    bool FUN_v1512_005026f0(int, int, int);
    bool FUN_v1512_00502700(int, int);
    void FUN_v1512_00502710(int);
    void FUN_v1512_00502720();
    int FUN_v1512_00502730(int);
    int FUN_v1512_00502740(int, int);
    void FUN_v1512_00502750(int id, int a, bool b);
    void FUN_v1512_005027b0(int id, int a, bool b);
    int FUN_v1512_00502810(int i, int a, int b, bool any);
    void FUN_v1512_005028e0(int i, int v);
    bool FUN_v1512_00502990(int i);
    void FUN_v1512_005029e0(int i, bool on);
    int FUN_004c6370(int (__cdecl *cb)(Snd_004c62a0 *, int, int), int x, int y);
    void FUN_v1512_00502f70(int kind, bool others, bool hide);
    void FUN_v1512_00502fd0(const int *kinds, bool others, bool hide);
    int FUN_v1512_005034b0(int *all, bool paused);
    int FUN_v1512_005035e0(int kind, bool others, int a, int owner);
    int FUN_v1512_00503620(const int *kinds, bool others, int a, int owner);
    int FUN_v1512_005036d0(int kind, bool others, int a, int owner);
    int FUN_v1512_00503710(const int *kinds, bool others, int a, int owner);
    void FUN_004c6b30(int i, int v);
    void FUN_v1512_00503800(int a);
    bool FUN_v1512_00503890(int a, int b, int flags);
    Snd_004c62a0 *FUN_v1512_00503ef0(const char *name, int a);
    Snd_004c62a0 *FUN_v1512_00503fe0(const char *name, int a);
    void FUN_v1512_00504160(bool a, DWORD thread);
    bool FUN_v1512_00504180();
    int FUN_v1512_005041a0();
    void FUN_v1512_005041b0(int a);
    void FUN_v1512_005041c0(unsigned a);
    Base_00619540 *FUN_v1512_00504220(Class_v26_Stream *h, int start, int size, const Fmt_004c6ec0 *f);
#if VERSION > 8
    // FUNCTION v1522 0x00650e70
    int Get228(int i) const { return m_228[i]; }
    // FUNCTION v1522 0x00650e80
    int Get224() const { return m_224; }
    // FUNCTION v1522 0x00650e90
    int Get220() const { return m_220; }
    // FUNCTION v1522 0x00650ea0
    int Get4a4() const { return m_4a4; }
    // FUNCTION v1522 0x00650eb0
    int Get4a8() const { return m_4a8; }
#endif
    bool Flag1() { return (m_04 >> 1 & 1) != 0; }
#if VERSION > 8
    // FUNCTION v1522 0x00650ed0
    bool Get4ad() const { return m_4ad; }
#endif

    unsigned m_04;
    SndList_004c62a0 *m_08;
    unsigned m_0c;
    int m_10[12];
    char m_40[0x180];
    int m_1c0[12];
    int m_1f0[12];
    int m_220;
    int m_224;
    int m_228[12];
    Class_004c6fd0 m_258[12];
    int m_498;
    DWORD m_49c;
    int m_4a0;
    unsigned m_4a4;
    unsigned m_4a8;
    bool m_4ac;
    bool m_4ad;
    bool m_4ae;
};
#if VERSION > 8
// FUNCTION v1522 0x00650ee0
float Pow_v1522_00650ee0(float a, float b) { return (float)pow((double)a, (double)b); }
#endif
// FUNCTION v1522 0x00650f00
inline int Class_v26_0061e1b0::Count() const { return m_b0; }
// FUNCTION v1522 0x00650f10
inline int Class_v26_0061e1b0::Kind() const { return m_b8; }
#if VERSION <= 8
// The small functions of these classes. Macros here: inline functions move the initializers of these versions.
#define Owner() m_30
#define Kind() m_44
#define Flags() m_0c
#define Has(flags) m_0c & (flags)
#define Level() m_5c
#define SetMaster(p) m_2c = (p)
#define On() m_00 & 1
#define HasCurve() (m_00 >> 1 & 1)
#define Get228(i) m_228[i]
#define Get224() m_224
#define Get220() m_220
#define Get4a4() m_4a4
#define Get4a8() m_4a8
#define Get4ad() m_4ad
#endif

struct Part_v1512_00502040 {
    unsigned name;
    unsigned size;
    char m_08[12];
    unsigned short extra;
};

#if VERSION > 8
extern Class_004c5fc0 *g_00656d14;
extern char g_v1512_006d8f60[8];
extern unsigned g_logWhat_v1512_006d8f6c;
extern DWORD g_lockOwner_v1512_006d8f58;
#else
Class_004c5fc0 *g_00656d14;
char g_v1512_006d8f60[8];
unsigned g_logWhat_v1512_006d8f6c;       // what of the sounds is logged (CYDSSndBuffer.cpp; the name MADE UP to sort last)
DWORD g_lockOwner_v1512_006d8f58;
#endif
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
unsigned g_logWhat_v1512_006d8f6c;       // what of the sounds is logged (CYDSSndBuffer.cpp; the name MADE UP to sort last)
Class_004c5fc0 *g_00656d14;
char g_v1512_006d8f60[8];
#endif


// Looks for a part of a sound file by its name: gives what follows the name. Nobody calls it.
// FUNCTION v1512 0x00502040
const void *__cdecl FUN_v1512_00502040(unsigned name, const Part_v1512_00502040 *p, unsigned left)
{
    if (p) {
        while (left) {
            if (p->name == name)
                return &p->size;
            if (p->name == 'TFVW') {
                unsigned n = p->extra + 22;
                p = (const Part_v1512_00502040 *)((const char *)p + n);
                left -= n;
            } else {
                p = (const Part_v1512_00502040 *)((const char *)p + 8);
                left -= 8;
            }
        }
    }
    return 0;
}

// FUNCTION 0x004c5c30
int __cdecl FUN_004c5c30(Class_004ea090 *lib, int type, int id, Class_Entry_004ea2b0 *e, int op, int a6, Fmt_004c6ec0 *a7)
{
    switch (op) {
    case 3:
    case 5: {
#if VERSION > 8
        int n = e->m_0c;
        int pos = e->m_08;
        Fmt_004c6ec0 *fmt = 0;
        Src_00503e20 src;
#else
        Src_00503e20 src;
        int n = e->m_0c;
        int pos = e->m_08;
        Fmt_004c6ec0 *fmt = 0;
#endif
        int start = 0;
        int size = n;
        int f;
        if (op == 3)
            f = lib->FUN_004e9b80();
        else
            f = lib->FUN_004e9b10(0);
        if (f != -1) {
            Snd_004c62a0 *s;
            void *mem = 0;
            bool own = fmt == 0;
            if (FUN_v1512_005019f0()->v28(f, pos, 0) >= 0) {
                Class_v26_Stream *h;
                if (fmt == 0) {
                    src.m_00 = 2;
                    src.m_04 = f;
                    src.m_08 = n;
                    src.m_0c = op == 3;
                    if (op == 3) {
                        mem = malloc(n);
                        if (mem != 0) {
                            lib->FUN_004e9cf0(e->m_08, n, mem);
                            src.m_00 = 3;
                            src.m_04 = (int)mem;
                            src.m_08 = n;
                            src.m_0c = false;
                        }
                    }
                    h = FUN_v1512_00551520(&src, 4, &fmt, &start, &size);
                } else {
                    src.m_00 = 2;
                    src.m_04 = f;
                    src.m_08 = n;
                    src.m_0c = false;
                    h = FUN_v1512_00550fa0(&src);
                }
                if (h != 0) {
                    if (op == 3) {
                        Wav_004c6810 *w = FUN_004ca8e0()->v54(type);
                        if (w != 0)
                            w->v19(type, n, 0, 1);
                        Base_00619540 *info = g_00656d14->FUN_v1512_00504220(h, start, size, fmt);
                        if (info != 0) {
                            int k = info->v1();
                            s = g_00656d14->v60(k, 0, fmt, 0);
                            if (s != 0) {
                                if (s->v9c(0, k, info, fmt) != k) {
                                    s->v94();
                                    s = 0;
                                }
#if VERSION > 8
#if BUILD_OF_9 == 1
                            } else {
                                s->v94();
                                s = 0;
                            }
#else
                            }
#endif
#else
                            } else {
                                s->v94();
                                s = 0;
                            }
#endif
                            delete info;
                        } else
                            h->FUN_00503b70(0);
                        if (w != 0 && s != 0)
                            w->v22(e->m_0c);
                    } else {
                        Base_00619540 *info = g_00656d14->FUN_v1512_00504220(h, start, size, fmt);
                        if (info != 0) {
                            s = g_00656d14->v60(g_00656d14->v74(fmt->m_02 * fmt->m_04), 3, fmt, 0);
                            if (s != 0) {
                                s->v2c(info);
                                s->v58(0);
                            } else
                                delete info;
                        } else
                            h->FUN_00503b70(0);
                    }
                }
            }
            e->FUN_004ea2f0();
            if (s != 0) {
                s->SetEntry(e);
                e->m_10 = s;
            }
            if (own)
                free(fmt);
            if (mem != 0)
                free(mem);
        }
        FUN_005036e0(type, 3);
        return (int)e;
    }
    case 2: {
        Snd_004c62a0 *s = e->m_10;
        if (s != 0) {
#if VERSION > 8
            if (!(bool)(s->m_48 != 0 || (s->m_0c & 0x80) != 0) && g_00656d14->v5c(s)) {
#else
            if (!s->IsStream() && g_00656d14->v5c(s)) {
#endif
                Wav_004c6810 *w = FUN_004ca8e0()->v54(type);
                if (w != 0) {
                    int r = w->v18(e, a7, 1);
                    if (r == 1 || r == 2) {
                        if (e->m_10 != 0)
                            e->m_10->vb4();
                        return 0;
                    }
                    w->v21(e->m_0c);
                }
            }
            s->v94();
            s->DropEntry();
            s->SetMaster(0);
            s->v8c();
            e->FUN_004ea2f0();
            FUN_005036e0(type, 4);
        }
        break;
    }
    default: {
        Wav_004c6810 *w = FUN_004ca8e0()->v54(type);
        if (w == 0)
            return 1;
        return w->v8(lib, type, e, op, a6, a7);
    }
    }
    return 1;
}

#if VERSION > 8
// FITTED: the list of blocks is wanted from here on, before the sounds' iterators (nobody calls this, so it leaves no copy).
class Block_004c7490;
static inline void FreeBlocks_v1522(std::list<Block_004c7490 *> *l) { delete l; }
#endif
// FUNCTION 0x004c5fc0
bool Class_004c5fc0::FUN_004c5fc0()
{
    return (m_0c & 1) != 0;
}

// FUNCTION 0x004c5fd0
bool Class_004c5fc0::FUN_004c5fd0()
{
#if VERSION > 8
    return !(m_0c >> 1 & 1);
#else
    return (~m_0c >> 1 & 1) != 0;
#endif
}

// FUNCTION 0x004c5fe0
bool Class_004c5fc0::FUN_004c5fe0()
{
    return (m_0c >> 1 & 1) != 0;
}

// FUNCTION 0x004c5ff0
void Class_004c5fc0::FUN_004c5ff0(int a)
{
    if (FUN_004c5fc0()) {
        if (a == 2) {
            m_0c |= 2;
            return;
        }
        m_0c &= ~2u;
    }
}

// FUNCTION 0x004c6030
unsigned Class_004c5fc0::FUN_004c6030()
{
    return m_0c;
}

// FUNCTION 0x004c6040
bool Class_004c5fc0::v78(Snd_004c62a0 *p)
{
    Lock();
    for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
        if (*it == p) {
            Unlock();
            return true;
        }
    }
    p->m_30 = this;
    m_08->push_back(p);
    Unlock();
    return true;
}

// FUNCTION 0x004c6120
void Class_004c5fc0::v7c(Snd_004c62a0 *p)
{
    Lock();
    for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
        if (*it == p) {
            m_08->erase(it);
            break;
        }
    }
    p->m_30 = 0;
    Unlock();
}

// FUNCTION v1512 0x00502600
void Class_004c5fc0::v80(Snd_004c62a0 *p)
{
    Lock();
    m_08->remove(p);
    Unlock();
}

// FUNCTION v1512 0x00502670
bool Class_004c5fc0::FUN_v1512_00502670(int i, int *out)
{
    if (i >= 0 && i < 12) {
        *out = m_10[i];
        return true;
    }
    return false;
}

// FUNCTION v1512 0x005026a0
int Class_004c5fc0::FUN_v1512_005026a0(int i)
{
    int v = 0;
    if (i >= 0 && i < 12)
        v = m_10[i];
    return v;
}

// FUNCTION v1522 0x00651020
// FUNCTION v1512 0x005026c0
void Class_004c5fc0::FUN_v1512_005026c0(int, int, int) {}
// FUNCTION v1522 0x00651030
// FUNCTION v1512 0x005026d0
void Class_004c5fc0::FUN_v1512_005026d0(int, int, int, int, int, int) {}
// FUNCTION v1512 0x005026e0
bool Class_004c5fc0::FUN_v1512_005026e0(int, int, int) { return false; }
// FUNCTION v1512 0x005026f0
bool Class_004c5fc0::FUN_v1512_005026f0(int, int, int) { return false; }
// FUNCTION v1512 0x00502700
bool Class_004c5fc0::FUN_v1512_00502700(int, int) { return false; }
// FUNCTION v1522 0x00651070
// FUNCTION v1512 0x00502710
void Class_004c5fc0::FUN_v1512_00502710(int) {}
// FUNCTION v1522 0x00651080
// FUNCTION v1512 0x00502720
void Class_004c5fc0::FUN_v1512_00502720() {}
// FUNCTION v1512 0x00502730
int Class_004c5fc0::FUN_v1512_00502730(int) { return 0; }
// FUNCTION v1512 0x00502740
int Class_004c5fc0::FUN_v1512_00502740(int, int) { return 0; }

// FUNCTION v1512 0x00502750
void Class_004c5fc0::FUN_v1512_00502750(int id, int a, bool b)
{
    Lock();
    for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
        Snd_004c62a0 *p = *it;
        if (id == p->Kind())
            p->FUN_v1512_00551dc0(a, b);
    }
    Unlock();
}

// FUNCTION v1512 0x005027b0
void Class_004c5fc0::FUN_v1512_005027b0(int id, int a, bool b)
{
    Lock();
    for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
        Snd_004c62a0 *p = *it;
        if (id == p->Kind())
            p->FUN_v1512_00551df0(a, b);
    }
    Unlock();
}

// FUNCTION v1512 0x00502810
int Class_004c5fc0::FUN_v1512_00502810(int i, int a, int b, bool any)
{
    if (FUN_v1512_00502990(i)) {
        int d = 0;
        if (any)
            d = b;
        else if (b > 0)
            d = b;
        int v = m_10[i] - d;
        if (v < 0)
            v = 0;
        else if (v > 10000)
            v = 10000;
        return v * a / 10000;
    }
    return 0;
}

// FUNCTION 0x004c6190
void Class_004c5fc0::FUN_004c6190(bool on)
{
    if (on) {
        m_04 |= 1;
        return;
    }
    m_04 &= ~1u;
}

// FUNCTION 0x004c61b0
void Class_004c5fc0::FUN_004c61b0(bool on)
{
    if (on) {
        m_04 |= 2;
        return;
    }
    m_04 &= ~2u;
}

// FUNCTION v1512 0x005028e0
void Class_004c5fc0::FUN_v1512_005028e0(int i, int v)
{
    if (v < 0) {
        v = 0;
    } else if (v > 10000) {
        v = 10000;
    }
    int delta = v - m_10[i];
    m_10[i] = v;
    if (delta != 0 && m_08 != 0)
        v9c(i);
}

// FUNCTION 0x004c61d0
void Class_004c5fc0::v9c(int id)
{
    Lock();
    for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
        Snd_004c62a0 *p = *it;
        int cur;
        if (id == p->Kind() && p->v38(&cur))
            p->v3c(cur);
    }
    Unlock();
}

// FUNCTION v1512 0x00502990
bool Class_004c5fc0::FUN_v1512_00502990(int i)
{
    if (i >= 0 && i < 12) {
        int v = m_10[i];
        return FUN_004c5fe0() && m_1f0[i] && v > 0;
    }
    return false;
}

// FUNCTION v1512 0x005029e0
void Class_004c5fc0::FUN_v1512_005029e0(int i, bool on)
{
    if (i >= 0 && i < 12) {
        m_1f0[i] = on;
        v9c(i);
    }
}

// FUNCTION 0x004c6240
int Class_004c5fc0::FUN_004c6240(int a, int b, int c)
{
    return (int)(a / (float)(c - b) * 10000.0f);
}

// FUNCTION v1522 0x006511e0
// FUNCTION 0x004c6270
int Class_004c5fc0::FUN_004c6270(int a, int b, int c)
{
#if VERSION > 8
    float f = (float)a;
    double g = f / 10000.0;
    return (int)(g * (float)(c - b));
#else
    float f = (float)a;
    f *= 0.0001f;
    f *= c - b;
    return (int)f;
#endif
}

// FUNCTION v1512 0x00502a70
float Class_004c5fc0::v98(int a)
{
    if (a >= 10000)
        return 1.0f;
    if (a <= 0)
        return 0.0f;
#if VERSION > 8
    float x = (float)((1.0 - a / 10000.0) * -1.0);
    return Pow_v1522_00651d30(10.0f, x);
#else
    return (float)pow(10.0, (double)((1.0f - a * 0.0001f) * -1.0f));
#endif
}

// FUNCTION 0x004c62a0
void Class_004c5fc0::vac(int id)
{
    if (m_08 != 0) {
        Lock();
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            Snd_004c62a0 *p = *it;
            if (id == -1 || id == p->Kind())
                p->v80(0);
        }
        Unlock();
    }
}

// FUNCTION 0x004c62f0
void Class_004c5fc0::va4(int i, const Vec3_00438ae0 *p, const Vec3_00438ae0 *dir)
{
    m_258[i].FUN_004c6ff0(*p);
    if (dir != 0)
        m_258[i].FUN_v1512_005044d0(*dir);
    if (Flag1())
        vac(i);
}

// FUNCTION v1512 0x00502bf0
bool Class_004c5fc0::va8(int i, Vec3_00438ae0 *p, Vec3_00438ae0 *dir)
{
    if (m_258[i].On()) {
        if (p != 0)
#if VERSION > 8
            m_258[i].GetPlace(p);
#else
            *p = m_258[i].m_04;
#endif
        if (dir != 0)
#if VERSION > 8
            m_258[i].GetDirection(dir);
#else
            *dir = m_258[i].m_10;
#endif
        return true;
    }
    return false;
}

// FUNCTION 0x004c6370
int Class_004c5fc0::FUN_004c6370(int (__cdecl *cb)(Snd_004c62a0 *, int, int), int x, int y)
{
    if (m_08 != 0) {
        Lock();
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            Snd_004c62a0 *p = *it;
            int r = cb(p, x, y);
            if (r != 0) {
                Unlock();
                return r;
            }
        }
        Unlock();
    }
    return 0;
}

// FUNCTION 0x004c63c0
Class_004c5fc0::Class_004c5fc0(int a, int b)
{
    m_4ac = false;
    m_0c = 0;
    m_04 = 0;
    m_4ad = false;
    m_498 = 4;
    m_220 = 16;
    m_49c = 0;
    m_4ae = true;
    m_4a0 = 16;
    m_4a4 = 16;
    m_4a8 = 0x2000;
    FUN_004ca8e0()->v60(0x45564157, FUN_004c5c30);
    m_08 = new SndList_004c62a0;
    for (int i = 0; i < 12; i++) {
        m_1f0[i] = 1;
        m_10[i] = 10000;
        m_1c0[i] = 0;
        m_228[i] = 16;
    }
    m_224 = 16;
}

// FUNCTION v1512 0x00502e30
Class_004c5fc0::~Class_004c5fc0()
{
    FUN_004c6810();
    if (m_08 != 0) {
        if ((g_006569dc & 0x4000) != 0 && m_08->size() != 0)
            FUN_004bb6a0("WARNING:Objects still in sound list.\r\n");
        delete m_08;
    }
}

// FUNCTION v1522 0x00651210
// FUNCTION v26 0x004e2280
void Class_004c5fc0::FUN_004c65b0()
{
}

// FUNCTION 0x004c67d0
void Class_004c5fc0::FUN_004c67d0()
{
    Lock();
    if (m_08 != 0) {
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it)
            (*it)->v64();
    }
    if (Get4ad())
        FUN_005041f0();
    Unlock();
}

// FUNCTION v1512 0x00502f70
void Class_004c5fc0::FUN_v1512_00502f70(int kind, bool others, bool hide)
{
    int kinds[2];
    kinds[0] = kind;
    kinds[1] = -1;
    FUN_v1512_00502fd0(kinds, others, hide);
}

// FUNCTION v1512 0x00502fa0
bool FUN_v1512_00502fa0(int kind, const int *kinds)
{
#if VERSION > 8
    for (int k = *kinds; k != -1; k = *kinds) {
        kinds++;
        if (k == kind)
            return true;
    }
#else
    int k = *kinds++;
    while (k != -1) {
        if (k == kind)
            return true;
        k = *kinds++;
    }
#endif
    return false;
}

// FUNCTION v1512 0x00502fd0
void Class_004c5fc0::FUN_v1512_00502fd0(const int *kinds, bool others, bool hide)
{
    Lock();
    if (m_08 != 0) {
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            Snd_004c62a0 *p = *it;
            int kind = p->Kind();
            if (others != FUN_v1512_00502fa0(kind, kinds)) {
#if VERSION > 8
                if (hide)
                    (*it)->va0(0);
#else
                if (hide)
                    p->va0(0);
#endif
                (*it)->v64();
            }
        }
    }
    if (Get4ad())
        FUN_005041f0();
    Unlock();
}

// FUNCTION 0x004c6810
void Class_004c5fc0::FUN_004c6810()
{
    Lock();
    if (m_08 != 0) {
        FUN_004bb6a0("Stopping all sounds and deallocating them\r\n");
        SndList_004c62a0::iterator it = m_08->begin();
        while (it != m_08->end()) {
            Snd_004c62a0 *p = *it;
            if (p->v14() && !p->Flag2()) {
                p->v64();
                p->m_0c |= 2;
                p->v90();
                it = m_08->begin();
            } else {
                ++it;
            }
        }
    }
    Unlock();
    if (Get4ad())
        FUN_005041f0();
    if (FUN_004caa10()) {
        FUN_004bb6a0("Emptying the WAVE cache.\r\n");
        Wav_004c6810 *w = FUN_004ca8e0()->v54(0x45564157);
        if (w != 0) {
            int saved = w->v16();
            w->v17(2);
            int r = w->v20();
            while (r != 0) {
                if (w->Get20() == 0)
                    goto done;
                w->v3(0, 0x45564157, 0, 2);
                r = w->v20();
            }
            if (w->Get20() != 0)
                FUN_004bb6a0("WARNING: CYSndManager::DeallocAll left data still in cache.\r\n");
done:
            w->v17(saved);
        }
    }
}

// FUNCTION 0x004c68f0
void Class_004c5fc0::FUN_004c68f0(unsigned limit, unsigned char flag)
{
    if (m_08 != 0) {
        Lock();
        unsigned char only = flag & 1;
        flag = 0;
        SndList_004c62a0::iterator it = m_08->begin();
        while (it != m_08->end()) {
            Snd_004c62a0 *p = *it;
            if (p->m_10 < limit && (only == 0 || !p->v5c()) && p->v14() && !p->Flag2()) {
                p->v64();
                p->v90();
#if VERSION > 8
                it = m_08->begin();
                flag = 1;
#else
                flag = 1;
                it = m_08->begin();
#endif
            } else {
                ++it;
            }
        }
        if (flag != 0 && Get4ad())
            FUN_005041f0();
        Unlock();
    }
}

// FUNCTION v1512 0x00503260
void Class_004c5fc0::v38()
{
    if (m_08 != 0) {
        Lock();
        bool changed = false;
        int count = 0;
        unsigned most = 0;
        Snd_004c62a0 *oldest = 0;
        unsigned now = timeGetTime();
        SndList_004c62a0::iterator it = m_08->begin();
        while (it != m_08->end()) {
            Snd_004c62a0 *p = *it;
#if VERSION > 8
            if ((bool)((p->m_0c >> 1 & 1) != 0) && !p->v5c() && !p->v6c()) {
#else
            if (p->Flag1() && !p->v5c() && !p->v6c()) {
#endif
                p->vc8();
                if ((p == p->m_2c && !p->Flag2()) || p != p->m_2c) {
                    p->v90();
#if VERSION > 8
                    it = m_08->begin();
                    changed = true;
                    continue;
#else
                    changed = true;
                    it = m_08->begin();
                    continue;
#endif
                }
            }
#if VERSION > 8
            if (p->v6c() && (bool)(p->m_48 != 0 || (p->m_0c & 0x80) != 0) && p->Kind() != 10) {
#else
            if (p->v6c() && p->IsStream() && p->Kind() != 10) {
#endif
                unsigned age = now - p->m_10;
                if (age > most) {
                    most = age;
                    oldest = p;
                }
                count++;
            }
            ++it;
        }
        if (count > m_498)
            oldest->vb8();
        if (changed && Get4ad())
            FUN_005041f0();
        Unlock();
    }
}

// FUNCTION v1512 0x00503390
int Class_004c5fc0::v54(int owner, bool paused)
{
    int n = 0;
    if (m_08 != 0) {
        Lock();
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            Snd_004c62a0 *p = *it;
            if ((owner == 0 || p->m_40 == owner) && (p->v5c() || paused && p->v6c()))
                n++;
        }
        Unlock();
    }
    return n;
}

// FUNCTION v1512 0x00503420
int Class_004c5fc0::v40(int id, int *count, bool paused)
{
    int matching = 0;
    int active = 0;
    if (m_08 != 0) {
        Lock();
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            Snd_004c62a0 *p = *it;
            if (p->v5c() || paused && p->v6c()) {
                active++;
                if (p->Kind() == id)
                    matching++;
            }
        }
        Unlock();
    }
    if (count != 0)
        *count = active;
    return matching;
}

// FUNCTION v1512 0x005034b0
int Class_004c5fc0::FUN_v1512_005034b0(int *all, bool paused)
{
    int n = 0;
    int total = 0;
    if (m_08 != 0) {
        Lock();
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            Snd_004c62a0 *p = *it;
#if VERSION > 8
            if ((bool)(p->m_48 != 0 || (p->m_0c & 0x80) != 0) && !p->Flag6()) {
#else
            if (p->IsStream() && !p->Flag6()) {
#endif
                total++;
                bool playing = p->v5c();
                bool stopped = p->v6c();
                if (playing && !stopped || paused && stopped)
                    n++;
            }
        }
        Unlock();
    }
    if (all != 0)
        *all = total;
    return n;
}

// FUNCTION v1512 0x00503570
int Class_004c5fc0::v2c(int a, int owner)
{
    int count = 0;
    if (m_08 != 0) {
        Lock();
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            Snd_004c62a0 *p = *it;
            if (owner == 0 || p->m_40 == owner) {
                p->v68(a);
                count++;
            }
        }
        Unlock();
    }
    return count;
}

// FUNCTION v1512 0x005035e0
int Class_004c5fc0::FUN_v1512_005035e0(int kind, bool others, int a, int owner)
{
    int kinds[2];
    kinds[0] = kind;
    kinds[1] = -1;
    return FUN_v1512_00503620(kinds, others, a, owner);
}

// FUNCTION v1512 0x00503620
int Class_004c5fc0::FUN_v1512_00503620(const int *kinds, bool others, int a, int owner)
{
    int count = 0;
    if (m_08 != 0) {
        Lock();
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            Snd_004c62a0 *p = *it;
            int kind = p->Kind();
            bool in = FUN_v1512_00502fa0(kind, kinds);
            if ((owner == 0 || p->m_40 == owner) && others != in) {
                p->v68(a);
                count++;
            }
        }
        Unlock();
    }
    return count;
}

// FUNCTION v1512 0x005036d0
int Class_004c5fc0::FUN_v1512_005036d0(int kind, bool others, int a, int owner)
{
    int kinds[2];
    kinds[0] = kind;
    kinds[1] = -1;
    return FUN_v1512_00503710(kinds, others, a, owner);
}

// FUNCTION v1512 0x00503710
int Class_004c5fc0::FUN_v1512_00503710(const int *kinds, bool others, int a, int owner)
{
    int count = 0;
    if (m_08 != 0) {
        Lock();
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            Snd_004c62a0 *p = *it;
            int kind = p->Kind();
            bool in = FUN_v1512_00502fa0(kind, kinds);
            if ((owner == 0 || p->m_40 == owner) && others != in) {
                p->v10(a);
                count++;
            }
        }
        Unlock();
    }
    return count;
}

// FUNCTION 0x004c6b30
void Class_004c5fc0::FUN_004c6b30(int i, int v)
{
    if (v < 0) {
        v = 0;
    } else if (v > 10000) {
        v = 10000;
    }
    m_1c0[i] = v;
}

// FUNCTION v1512 0x00503800
void Class_004c5fc0::FUN_v1512_00503800(int a)
{
    for (int i = 0; i < 12; i++)
        m_1c0[i] = 0;
}

// FUNCTION v1512 0x00503820
bool Class_004c5fc0::v50(Snd_004c62a0 *p)
{
#if VERSION > 8
    int kind = p->Kind(), a = p->Level();
    return FUN_004c6ba0(a, kind);
#else
    int kind = p->Kind();
    return FUN_004c6ba0(p->Level(), kind);
#endif
}

// FUNCTION 0x004c6ba0
bool Class_004c5fc0::FUN_004c6ba0(int a, int b)
{
    int size;
    int lim = Get228(b);
    int n = v40(b, &size, false);
    if (n < lim && size <= Get224())
        return true;
    return v28(a, b, 0);
}

// FUNCTION v1512 0x00503890
bool Class_004c5fc0::FUN_v1512_00503890(int a, int b, int flags)
{
    int streams = 0;
    if (flags & 2)
        FUN_v1512_005034b0(&streams, true);
    int size;
    int lim = Get228(b);
    int n = v40(b, &size, false);
    if (n < lim && size <= Get224() && streams < Get220())
        return true;
    return v28(a, b, flags);
}

// FUNCTION 0x004c6bf0
void Class_004c5fc0::v44(int i, int v)
{
    m_228[i] = v;
}

// FUNCTION 0x004c6c00
void Class_004c5fc0::v48(int v)
{
    m_224 = v;
}

// FUNCTION v1512 0x00503940
void Class_004c5fc0::v58(int v)
{
    m_220 = v;
}

// FUNCTION v1512 0x00503950
bool Class_004c5fc0::v28(int limit, int id, int flags)
{
    int bestPos = 10000;
    Snd_004c62a0 *best = 0;
    Snd_004c62a0 *other = 0;
    int otherLevel = 0;
    if (m_08 != 0) {
        Lock();
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            Snd_004c62a0 *p = *it;
            if (p->v5c()) {
#if VERSION > 8
                const int &level = p->m_5c;       // (a reference is FITTED)
#else
                int level = p->m_5c;
#endif
                if (best == 0) {
#if VERSION > 8
                    if (level <= limit && (!(flags & 2) || (bool)(p->m_48 != 0 || (p->m_0c & 0x80) != 0))) {
#else
                    if (level <= limit && (!(flags & 2) || p->IsStream())) {
#endif
                        best = p;
                        p->v38(&bestPos);
#if VERSION > 8
                    } else if ((other == 0 || level > otherLevel || !(flags & 2) || (bool)(p->m_48 != 0 || (p->m_0c & 0x80) != 0)) && p != 0) {
#else
                    } else if ((other == 0 || level > otherLevel || !(flags & 2) || p->IsStream()) && p != 0) {
#endif
                        other = p;
                        otherLevel = level;
                    }
                } else if (level <= limit && level <= best->m_5c) {
                    if (level < best->m_5c) {
                        best = p;
                        p->v38(&bestPos);
                    } else if (p->Kind() == id) {
                        int pos;
                        p->v38(&pos);
                        if (pos <= bestPos) {
                            best = p;
                            p->v38(&bestPos);
                        }
                    }
                }
            }
        }
        Unlock();
        if (best != 0) {
            best->v64();
            best->vb8();
            return true;
        }
        if ((flags & 1) && other != 0) {
            other->v64();
            other->vb8();
            return true;
        }
    }
    return false;
}

// FUNCTION 0x004c6ce0
void Class_004c5fc0::FUN_004c6ce0(int quiet)
{
    int count = 0;
    int paused = 0;
    int playing = 0;
    char name[256];
    int v;
    if (quiet == 0)
        FUN_004bb4c0(0x10000, "CYSndManager:\r\n");
    if (m_08 != 0) {
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            Snd_004c62a0 *p = *it;
            int tag = 0;
            if (p->Entry() != 0)
                tag = p->Entry()->Tag();
            else if (p->m_2c != 0 && p->m_2c->m_04 != 0)
#if VERSION > 8
            {
                Snd_004c62a0 *val = p->m_2c;
                tag = val->Entry()->Tag();
            }
#else
                tag = p->m_2c->m_04->m_00;
#endif
            FUN_004dc960(tag, name);
            if (p->v6c()) {
                paused++;
                FUN_004bb4c0(0x10000, "   Paused:%s\r\n", name);
            } else if (p->v5c()) {
                playing++;
                FUN_004bb4c0(0x10000, "  Playing:%s\r\n", name);
            } else
                FUN_004bb4c0(0x10000, "  Stopped:%s\r\n", name);
            if (p->Has(2))
                FUN_004bb4c0(0x10000, " Detached:true\r\n");
            if (p->Flags() & 4)
                FUN_004bb4c0(0x10000, "Dealloced:true\r\n");
            if (p->m_2c == p)
                FUN_004bb4c0(0x10000, "Is Master:true\r\n");
            else
                FUN_004bb6a0("   Master:0x%08x\r\n", p->m_2c);
            if (p->v14())
                FUN_004bb4c0(0x10000, " Is Valid:true\r\n");
            if (p->Entry() != 0)
                FUN_004bb4c0(0x10000, " Is CYLib:true\r\n");
            FUN_004bb4c0(0x10000, "     Addr:0x%08x\r\n", p);
            if (p->v4c(&v))
                FUN_004bb4c0(0x10000, "Frequency:%d\r\n", v);
            if (p->v38(&v))
                FUN_004bb4c0(0x10000, "Volume:%d\r\n", v);
            count++;
        }
    }
    if (quiet == 0) {
        FUN_004bb4c0(0x10000, "        Count: %d\r\n", count);
        FUN_004bb4c0(0x10000, "       Paused: %d\r\n", paused);
        FUN_004bb4c0(0x10000, "      Playing: %d\r\n", playing);
    }
}

// FUNCTION v1512 0x00503cf0
bool Class_004c5fc0::v70(int a, const Fmt_004c6ec0 *f, Class_Entry_004ea2b0 **out, int b)
{
    Snd_004c62a0 *r = 0;
    if (FUN_004c5fe0()) {
        int unused;
        Class_Entry_004ea2b0 *e = FUN_004ca8e0()->v48(a, 0x45564157, f, 0, &unused);
        if (e != 0) {
            if (e->m_10 == 0)
                r = FUN_004ca8e0()->Get(a, 0x45564157, f, (const Fmt_004c6ec0 **)&e);
            if (out != 0)
                *out = e;
        }
    }
    return r != 0;
}

// FUNCTION 0x004c6ec0
Snd_004c62a0 *Class_004c5fc0::v68(int a, const Fmt_004c6ec0 *f)
{
    Snd_004c62a0 *r = 0;
    if (FUN_004c5fe0()) {
        Fmt_004c6ec0 *out;
        r = FUN_004ca8e0()->Get(a, 0x45564157, f, (const Fmt_004c6ec0 **)&out);
        if (r != 0) {
            if (out->m_14 > 1) {
                r = v64(r);
                if (r != 0)
                    r->DropEntry();
                else if (out->m_14 > 1)
                    out->m_14--;
            } else {
                r->vbc();
            }
            if (r != 0 && r->Owner() == 0) {
                r->v90();
                return 0;
            }
        }
    }
    return r;
}

// FUNCTION v1512 0x00503e20
unsigned Class_004c5fc0::v74(unsigned n)
{
    unsigned a = Get4a4() * n / 8 * 20 / 100;
    unsigned b = Get4a8() * m_4a4 / 8;
    return a < b ? b : a;
}

// FUNCTION 0x004c6f40
Snd_004c62a0 *Class_004c5fc0::v6c(int a, const Fmt_004c6ec0 *f, int b)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0)
        OnThread_v1522_00651cf0();      // FITTED: a round later; in the games DropEntry does it
#endif
    Snd_004c62a0 *r = 0;
    if (!FUN_004c5fd0()) {
        const Fmt_004c6ec0 *out;
        r = FUN_004ca8e0()->v38(a, 0x45564157, f, 0, 0xc0000000, &out, b);
        if (r != 0) {
            if (out->m_14 > 1) {
                r = v64(r);
                if (r != 0)
                    r->DropEntry();
            } else {
                r->vbc();
            }
            if (r != 0 && r->Owner() == 0) {
                r->v90();
                return 0;
            }
        }
    }
    return r;
}

// FUNCTION v1512 0x00503ef0
Snd_004c62a0 *Class_004c5fc0::FUN_v1512_00503ef0(const char *name, int a)
{
    Snd_004c62a0 *s = 0;
    Fmt_004c6ec0 *fmt = 0;
    int start;
    int size;
    Class_v26_Stream *h = FUN_v1512_00551010(name, false);
    if (h != 0) {
        if (FUN_00503e20(h, &fmt, &start, &size) == 0) {
            s = v60(v74(fmt->m_02 * fmt->m_04), 3, fmt, 0);
            Base_00619540 *info;
            if (s != 0) {
                info = g_00656d14->FUN_v1512_00504220(h, start, size, fmt);
                if (info != 0) {
                    s->v2c(info);
                    s->v58(0);
                } else
                    h->FUN_00503b70(0);
            } else
                h->FUN_00503b70(0);
            free(fmt);
        } else
            h->FUN_00503b70(0);
    }
    return s;
}

// FUNCTION v1512 0x00503fe0
Snd_004c62a0 *Class_004c5fc0::FUN_v1512_00503fe0(const char *name, int a)
{
    Snd_004c62a0 *s = 0;
    Fmt_004c6ec0 *fmt = 0;
    int start;
    int size;
    Class_v26_Stream *h = FUN_v1512_00551010(name, false);
    if (h != 0) {
        if (FUN_00503e20(h, &fmt, &start, &size) == 0) {
            Base_00619540 *info = g_00656d14->FUN_v1512_00504220(h, start, size, fmt);
            if (info != 0) {
                s = v60(info->v1(), 0, fmt, 0);
                if (s != 0) {
                    int k = info->v1();
                    if (s->v9c(0, k, info, fmt) != k) {
                        s->v94();
                        s = 0;
                    }
                }
                delete info;
            } else
                h->FUN_00503b70(0);
        } else
            h->FUN_00503b70(0);
        free(fmt);
    }
    return s;
}

// FUNCTION v1512 0x005040d0
void Class_004c5fc0::v0c()
{
    if (m_4ae) {
        if (!OnThread_v1522_00651cf0())
            return;
    } else if (m_49c != 0) {
        if (GetCurrentThreadId() != m_49c)
            return;
    } else if (OnThread_v1522_00651cf0())
        return;
    Lock();
    if (m_08 != 0) {
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it)
            (*it)->vb0();
    }
    Unlock();
}

// FUNCTION v1512 0x00504160
void Class_004c5fc0::FUN_v1512_00504160(bool a, DWORD thread)
{
    m_4ae = a;
    m_49c = thread;
}
// FUNCTION v1512 0x00504180
bool Class_004c5fc0::FUN_v1512_00504180() { return m_4ae; }
// FUNCTION v1512 0x00504190
bool Class_004c5fc0::v5c(Snd_004c62a0 *p) { return true; }
// FUNCTION v1512 0x005041a0
int Class_004c5fc0::FUN_v1512_005041a0() { return m_498; }
// FUNCTION v1512 0x005041b0
void Class_004c5fc0::FUN_v1512_005041b0(int a) { m_498 = a; }
// FUNCTION v1512 0x005041c0
void Class_004c5fc0::FUN_v1512_005041c0(unsigned a) { m_4a8 = a; }
// FUNCTION v1512 0x005041d0
int Class_004c5fc0::Lock(int a) { return 0; }
// FUNCTION v1512 0x005041e0
void Class_004c5fc0::Unlock() {}

// FUNCTION v1512 0x005041f0
char *FUN_v1512_005041f0(Snd_004c62a0 *p, char *out)
{
    int tag = 0;
    if (p != 0)
        tag = p->FUN_v1512_005520b0();
    if (out == 0)
        out = g_v1512_006d8f60;
    FUN_004dc960(tag, out);
    return out;
}

// FUNCTION v1512 0x00504220
Base_00619540 *Class_004c5fc0::FUN_v1512_00504220(Class_v26_Stream *h, int start, int size, const Fmt_004c6ec0 *f)
{
    if (f->m_00 == 1 || f->m_00 == 0x69)
        return new Class_004c71d0(h, start, size);
    if (f->m_00 == 2)
        return new Class_v1512_00552440(h, start, size, f);
    return 0;
}

// FUNCTION v1512 0x00504330
Class_004c6fd0::Class_004c6fd0()
{
    m_00 = 0;
    m_24 = 1.0f;
    m_28 = 1.0f;
    m_2c = 0;
#if VERSION > 8
    { Vec3_00438ae0 &v = m_04; v.x = 0; v.y = 0; v.z = 0; }
#else
    m_04.Set(0, 0, 0);
#endif
    FUN_v1512_00504530(1.0f, 0, 0);
}

// FUNCTION v1512 0x005043b0
Class_004c6fd0::Class_004c6fd0(float r)
{
    m_24 = 1.0f;
    m_28 = 1.0f;
    m_2c = 0;
    FUN_004c6fd0(r);
#if VERSION > 8
    { Vec3_00438ae0 &v = m_04; v.x = 0; v.y = 0; v.z = 0; }
#else
    m_04.Set(0, 0, 0);
#endif
    FUN_v1512_00504530(1.0f, 0, 0);
    m_00 = 1;
}

// FUNCTION v1512 0x00504450
Class_004c6fd0::~Class_004c6fd0()
{
    delete m_2c;
}

// FUNCTION 0x004c6fd0
void Class_004c6fd0::FUN_004c6fd0(float r)
{
    m_1c = r;
    m_20 = r * r;
}

// FUNCTION 0x004c6ff0
void Class_004c6fd0::FUN_004c6ff0(const Vec3_00438ae0 &p)
{
    m_04 = p;
}

// FUNCTION v26 0x004e2cf0
void Class_004c6fd0::FUN_v26_004e2cf0(float x, float y, float z)
{
#if VERSION > 8
    m_04.x = x;
    m_04.y = y;
    m_04.z = z;
#else
    m_04.Set(x, y, z);
#endif
}

#if VERSION > 8
#define FORCED_v1522 __forceinline      // taken inline by the 2018 program (FITTED)
#else
#define FORCED_v1522
#endif

// FUNCTION v1512 0x005044d0
FORCED_v1522 void Class_004c6fd0::FUN_v1512_005044d0(const Vec3_00438ae0 &p)
{
    m_10 = p;
    m_10.z = 0;
    m_10.Normalize();
}

// FUNCTION v1512 0x00504530
void Class_004c6fd0::FUN_v1512_00504530(float x, float y, float z)
{
#if VERSION > 8
    { Vec3_00438ae0 &v = m_10; v.x = x; v.y = y; v.z = z; }
#else
    m_10.Set(x, y, z);
#endif
    m_10.z = 0;
    m_10.Normalize();
}

// FUNCTION v1512 0x00504590
void Class_004c6fd0::FUN_v1512_00504590(float a) { m_24 = a; }
// FUNCTION v1512 0x005045a0
void Class_004c6fd0::FUN_v1512_005045a0(float a) { m_28 = a; }

inline bool NOT_ZERO(const float &a)
{
    return a <= 0.0f ? a < -kEpsilon : a > kEpsilon;
}
inline void Degrees(float a, float *out) { *out = kDegreesPerRadian * a; }
FORCED_v1522 inline float Clamp(float a)
{
    if (a > 1.0f)
        return 1.0f;
    if (a < 0.0f)
        return 0.0f;
    return a;
}

FORCED_v1522 inline float HeightAt(Class_v26_0061e1b0 *curve, float at)
{
#if VERSION > 8
    if (curve->Kind() == 1) {
#else
    if (curve->m_b8 == 1) {
#endif
        Vec2_v1512 v = curve->FUN_v1512_00554220(at);
        return v.y;
    } else {
        Vec2_v1512 v = curve->FUN_v1512_00553d60(at);
        return v.y;
    }
}

#if VERSION > 8
// The common header's IsZero, taken inline here.
__forceinline bool IsZero_v1522(float value)
{
    return value <= 0.0f ? value >= 0.0f - kEpsilon : value <= 0.0f + kEpsilon;
}
#define IsZero IsZero_v1522
#endif

inline bool Bit(unsigned flags, int n) { return flags >> n & 1; }

#if VERSION > 8
// Near: the constant 0 has edi and out ebx, the other way round in the program.
#endif
// FUNCTION 0x004c7030
#if VERSION > 8
bool Class_004c6fd0::FUN_004c7030(const Vec3_00438ae0 *p, int *out, float scale, float *dist)
{
#if VERSION > 8
    bool has1;
#endif
    if (m_00 & 1) {
    float part;
    float bx, by;
    bool in = false;
    {
        Vec3_00438ae0 at(p->x - m_04.x, p->y - m_04.y, p->z - m_04.z);
        float d = at.Square_v1522();
        if (dist != 0)
            *dist = d;
        if (scale == 10000.0f)
            d = 0.0f;
        else if (scale != 0.0f && scale != 1.0f)
            d = d / scale;
        if (d <= m_20) {
        if (!Near(d, 0.0f))
            d = Root_v1522_00651d50(d);
        part = d / m_1c;
        at.z = 0.0f;
        float l = at.Length_v1522();
        at.x = at.x / l; at.y = at.y / l; bx = at.x; by = at.y;
            in = true;
        }
    }
    if (in) {
    float turn = FUN_v1512_00556600(&Vec2_v1512(m_10.x, m_10.y), &Vec2_v1512(bx, by));
    float angle = ToDegrees(turn);

    if (Near(angle, 0.0f))
        out[1] = 0;
    else {
        float pan;
        if (angle <= 0.0f) {
            if (angle < -90.0f)
                pan = (float)((angle + 180.0) / 90.0 * 667.0);
            else
                pan = (float)(-angle / 90.0 * 667.0);
            out[1] = (int)(pan * part);
        } else {
            if (angle > 90.0f)
                pan = (float)((180.0 - angle) / 90.0 * -667.0);
            else
                pan = (float)(angle / 90.0 * -667.0);
            out[1] = (int)(pan * part);
        }
    }
#if VERSION > 8         // (the program has no copy of the helper)
    if (m_2c != 0 && (has1 = HasCurve() != 0)) {
#else
    if (m_2c != 0 && Bit(m_00, 1)) {
#endif
#if VERSION > 8
        if (m_2c->Kind() == 1) {
#else
        if (m_2c->m_b8 == 1) {
#endif
            Vec2_v1512 v = m_2c->FUN_v1512_00554220(part);
            part = v.y;
        } else {
            Vec2_v1512 v = m_2c->FUN_v1512_00553d60(part);
            part = v.y;
        }
        part = part * m_28;
        if (part > 1.0f) part = 1.0f; else if (part < 0.0f) part = 0.0f;
        part = 1.0f - part;
    } else
        part = part * m_28;
    if (part > 1.0f) part = 1.0f; else if (part < 0.0f) part = 0.0f;
    out[0] = 10000 - (int)(part * 3300.0f);
    return true;
    }
        out[0] = 0;
        out[1] = 0;
        return true;
    }
    out[0] = 10000;
    out[1] = 0;
    return false;
}
#else
bool Class_004c6fd0::FUN_004c7030(const Vec3_00438ae0 *p, int *out, float scale, float *dist)
{
#if VERSION > 8
    bool has2;
#endif
    if (m_00 & 1) {
#if VERSION > 8
        Vec3_00438ae0 at(p->x - m_04.x, p->y - m_04.y, p->z - m_04.z);
        float d = at.Square_v1522();
#else
        float x = p->x - m_04.x;
        float y = p->y - m_04.y;
        float z = p->z - m_04.z;
        float xx = 0.0f;
        float yy = y * y;
        xx = x * x;
        float d = z * z + yy + xx;
#endif
        if (dist != 0)
            *dist = d;
        if (scale == 10000.0f)
            d = 0.0f;
        else if (scale != 0.0f && scale != 1.0f)
            d = d / scale;
        if (d <= m_20) {
            if (!IsZero(d))
                d = (float)sqrt(d);
            float part = d / m_1c;
#if VERSION > 8
            float l = at.Length_v1522();
            Vec2_v1512 n(at.x / l, at.y / l);
#else
            float l = (float)sqrt(yy + xx);
            Vec3_00438ae0 n;
            n.x = x / l;
            n.y = y / l;
#endif
            float turn = FUN_v1512_00556600(&Vec2_v1512(m_10.x, m_10.y), &Vec2_v1512(n.x, n.y));
            float angle = ToDegrees(turn);
            if (IsZero(angle))
                out[1] = 0;
#if VERSION > 8
            else {
                float pan;
                if (angle <= 0.0f) {
                    if (angle < -90.0f)
                        pan = (float)((angle + 180.0) / 90.0 * 667.0);
                    else
                        pan = (float)(-angle / 90.0 * 667.0);
                } else {
                    if (angle > 90.0f)
                        pan = (float)((180.0 - angle) / 90.0 * -667.0);
                    else
                        pan = (float)(angle / 90.0 * -667.0);
                }
                out[1] = (int)(pan * part);
            }
#else
            else {
                if (angle <= 0.0f) {
                    if (angle < -90.0f) {
                        float pan = angle + 180.0f;
                        pan /= 90.0f;
                        pan *= 667.0f;
                        out[1] = (int)(pan * part);
                    }
                    else {
                        float pan = -angle;
                        pan /= 90.0f;
                        pan *= 667.0f;
                        out[1] = (int)(pan * part);
                    }
                } else {
                    if (angle > 90.0f) {
                        float pan = 180.0f - angle;
                        pan /= 90.0f;
                        pan *= -667.0f;
                        out[1] = (int)(pan * part);
                    }
                    else {
                        float pan = angle;
                        pan /= 90.0f;
                        pan *= -667.0f;
                        out[1] = (int)(pan * part);
                    }
                }
            }
#endif
            float v;
#if VERSION > 8         // (the program has no copy of the helper)
            if (m_2c != 0 && (has2 = HasCurve() != 0)) {
#else
            if (m_2c != 0 && Bit(m_00, 1)) {
#endif
                v = HeightAt(m_2c, part);
                v = 1.0f - Clamp(v * m_28);
            } else
                v = part * m_28;
            out[0] = 10000 - (int)(Clamp(v) * 3300.0f);
            return true;
        }
        out[0] = 0;
        out[1] = 0;
        return true;
    }
    out[0] = 10000;
    out[1] = 0;
    return false;
}
#endif

// FUNCTION v1512 0x005048a0
void Class_004c6fd0::FUN_v1512_005048a0(bool on)
{
    if (on)
        m_00 |= 2;
    else
        m_00 &= ~2;
}

// FUNCTION v1512 0x005048c0
bool Class_004c6fd0::FUN_v1512_005048c0(const float *p)
{
    if (m_2c == 0)
        m_2c = new Class_v26_0061e1b0;
    m_2c->FUN_v26_0061fee0(4);
    m_2c->FUN_v26_0061fe30(0, Vec3_00438ae0(0.0f, p[0], 0.0f));
    m_2c->FUN_v26_0061fe30(1, Vec3_00438ae0(p[2], p[3], 0.0f));
    m_2c->FUN_v26_0061fe30(2, Vec3_00438ae0(p[4], p[5], 0.0f));
    m_2c->FUN_v26_0061fe30(3, Vec3_00438ae0(1.0f, p[1], 0.0f));
    return m_2c != 0;
}

// FUNCTION v1512 0x005049e0
bool Class_004c6fd0::FUN_v1512_005049e0(float *out)
{
    if (m_2c != 0 && m_2c->Count() == 4) {
        out[0] = m_2c->FUN_v26_0061ea10(0)->y;
        Vec3_00438ae0 *p = m_2c->FUN_v26_0061ea10(1);
        out[2] = p->x;
        out[3] = p->y;
        p = m_2c->FUN_v26_0061ea10(2);
        out[4] = p->x;
        out[5] = p->y;
        out[1] = m_2c->FUN_v26_0061ea10(3)->y;
        return true;
    }
    return false;
}

// FUNCTION v26 0x004e2eb0
#if VERSION > 8
Source_v1512_00504a90::Source_v1512_00504a90() : m_1c(0)
#else
Class_004c71d0::Class_004c71d0() : m_1c(0)
#endif
{
}

// FUNCTION v26 0x004e2ed0
#if VERSION > 8
Source_v1512_00504a90::Source_v1512_00504a90(Class_v26_Stream *h, int a, int b) : Base_00619540(a, b), m_1c(h)
#else
Class_004c71d0::Class_004c71d0(Class_v26_Stream *h, int a, int b) : Base_00619540(a, b), m_1c(h)
#endif
{
}

// FUNCTION v1512 0x00504ac0
#if VERSION > 8
Source_v1512_00504a90::~Source_v1512_00504a90()
#else
Class_004c71d0::~Class_004c71d0()
#endif
{
    m_1c->FUN_00503b70(0);
}

// FUNCTION v1512 0x00504b40
#if VERSION > 8
int Source_v1512_00504a90::v1()
#else
int Class_004c71d0::v1()
#endif
{
    return m_08 + m_04 - m_1c->FUN_v1512_00550890();
}

// FUNCTION v26 0x004e2f40
#if VERSION > 8
int Source_v1512_00504a90::v2(char *buf, int n)
#else
int Class_004c71d0::v2(char *buf, int n)
#endif
{
    return m_1c->FUN_00503840((int)buf, n);
}

// FUNCTION v26 0x004e2f60
#if VERSION > 8
int Source_v1512_00504a90::v3()
#else
int Class_004c71d0::v3()
#endif
{
    return m_1c->FUN_v1512_00550890();
}

// FUNCTION v26 0x004e2f70
#if VERSION > 8
int Source_v1512_00504a90::v4(int a)
#else
int Class_004c71d0::v4(int a)
#endif
{
    return m_1c->FUN_005039b0(a, 0);
}

// FUNCTION v1512 0x00504bb0
#if VERSION > 8
Base_00619540 *Source_v1512_00504a90::v8()
#else
Base_00619540 *Class_004c71d0::v8()
#endif
{
    return new Class_004c71d0(new Class_v26_Stream((int)m_1c), m_04, m_08);
}

class Class_004c7480_Lock {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(int a);
    virtual void v34();
};

void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);
void FUN_004f5f50(const char *msg, ...);

class Block_004c7490 {
public:
    char *m_00;
    unsigned m_04;
};

class Class_004c7480 : public Base_00619540 {
public:
    Class_004c7480();
    Class_004c7480(int a, int b);
    virtual ~Class_004c7480();
    virtual int v1();
    virtual int v2(char *buf, int n);
    virtual int v3();
    virtual int v4(int a);
    virtual Base_00619540 *v8();
    void FUN_004c7480(Class_004c7480_Lock *p);
    void FUN_004c7490(Block_004c7490 *b);
    std::list<Block_004c7490 *> m_1c;
    int m_28;
    Class_004c7480_Lock *m_2c;
};

// FUNCTION 0x004c7310
Class_004c7480::Class_004c7480()
{
    m_28 = 0;
    m_2c = 0;
}

// FUNCTION 0x004c7380
Class_004c7480::Class_004c7480(int a, int b) : Base_00619540(a, b)
{
    m_28 = 0;
    m_2c = 0;
}

// FUNCTION 0x004c73d0
Class_004c7480::~Class_004c7480()
{
#if VERSION > 8
    while (m_1c.size() != 0) {
        Block_004c7490 *p = m_1c.front();
        m_1c.erase(m_1c.begin());
        delete[] (char *)p;
    }
#else
    v4(0);
#endif
}

// FUNCTION 0x004c7480
void Class_004c7480::FUN_004c7480(Class_004c7480_Lock *p)
{
    m_2c = p;
}

// FUNCTION 0x004c7490
void Class_004c7480::FUN_004c7490(Block_004c7490 *b)
{
    m_2c->v30(-1);
    m_1c.push_back(b);
    m_08 += b->m_04;
    m_2c->v34();
}

// FUNCTION 0x004c7500
int Class_004c7480::v1()
{
    m_2c->v30(-1);
    int r = m_08 - m_28;
    m_2c->v34();
    return r;
}

// FUNCTION 0x004c7520
int Class_004c7480::v2(char *buf, int n)
{
    m_2c->v30(-1);
    int total = 0;
    while (n != 0 && m_1c.size() != 0) {
#if VERSION > 8
        Block_004c7490 *b = m_1c.front();
#else
        Block_004c7490 *b = *m_1c.begin();
#endif
#if VERSION > 8
        unsigned k = b->m_04 < (unsigned)n ? b->m_04 : n;
#else
        unsigned k = b->m_04;
        if (k >= (unsigned)n)
            k = n;
#endif
        FUN_004d2eeb(b->m_00, buf, k);
        b->m_04 -= k;
        if (b->m_04 == 0) {
            std::list<Block_004c7490 *>::iterator it = m_1c.begin();
            m_1c.erase(it);
            delete[] b;
        } else {
            FUN_004d2eeb(b->m_00 + k, b->m_00, b->m_04);
        }
        buf += k;
        n -= k;
        total += k;
        m_28 += k;
    }
    m_2c->v34();
    return total;
}

// FUNCTION 0x004c7600
int Class_004c7480::v3()
{
    m_2c->v30(-1);
    int r = m_28;
    m_2c->v34();
    return r;
}

// FUNCTION v1522 0x00655a90
// FUNCTION 0x004c7620
int Class_004c7480::v4(int a)
{
    while (m_1c.size() != 0) {
#if VERSION > 8
        Block_004c7490 *p = m_1c.front();
        m_1c.erase(m_1c.begin());
#else
        std::list<Block_004c7490 *>::iterator it = m_1c.begin();
        Block_004c7490 *p = m_1c.front();
        m_1c.erase(it);
#endif
#if VERSION > 8
        delete[] (char *)p;
#else
        delete p;
#endif
    }
    return 0;
}

// FUNCTION 0x004c7670
Base_00619540 *Class_004c7480::v8()
{
    FUN_004f5f50("CYSndBlockStreamInfo::Copy, can't do that\r\n");
    return 0;
}
#else

inline void Touch_r6a() {}

struct Vec3_004c62f0 {
    Vec3_004c62f0() { z = 0; y = 0; x = 0; }
    int x, y, z;
};

// One slot of Class_004c5fc0's table (24 bytes; the first three words are a vector).
struct Slot_004c62f0 {
    Slot_004c62f0() { flags = 0; }
    int flags;
    Vec3_004c62f0 v;
    int m_10;
    int m_14;
};

class Class_004c5fc0;

int FUN_00503ad0(int h);
void FUN_00503840(int h, int a, int b);
int FUN_00503960(int h);
void FUN_005039b0(int h, int a, int b);
void FUN_00503b70(int h, int a);

// The base of Class_004c71d0: holds the fields.
class Base_004c71d0 {
public:
#if VERSION >= V1_0_0_26
    Base_004c71d0() : m_04(0), m_08(0), m_0c(0), v26_10(0), m_10(0) {}
    Base_004c71d0(int h) : m_04(0), m_08(0), m_0c(0), v26_10(0), m_10(h) {}
    Base_004c71d0(int h, int a, int b) : m_04(a), m_08(b), m_0c(0), v26_10(0), m_10(h) {}
#else
    Base_004c71d0() : m_04(0), m_08(0), m_0c(0), m_10(0) {}
    Base_004c71d0(int h) : m_04(0), m_08(0), m_0c(0), m_10(h) {}
    Base_004c71d0(int h, int a, int b) : m_04(a), m_08(b), m_0c(0), m_10(h) {}
#endif
    int m_04;
    int m_08;
    int m_0c;
#if VERSION >= V1_0_0_26
    int v26_10;
#endif
    int m_10;
};

// Class_004c71d0: a class not identified yet, wrapping a handle at offset 0x10.
class Class_004c71d0 : public Base_004c71d0 {
public:
    Class_004c71d0();
    Class_004c71d0(int h);
    Class_004c71d0(int h, int a, int b);
    ~Class_004c71d0();
    virtual int FUN_004c7260();
    virtual void FUN_004c7270(int a, int b);
    virtual int FUN_004c7290();
    virtual void FUN_004c72a0(int a);
    virtual Class_004c71d0 *FUN_004c72c0();
};

class Class_004ea090 {
public:
    int FUN_004e9b10(char flag);
    int FUN_004e9b80();
};

class Snd_004c62a0;

// A library entry; only the members used here.
class Class_Entry_004ea2b0 {
public:
    void FUN_004ea2f0();
    int m_00;
    char *m_04;
    int m_08;
    int m_0c;
    Snd_004c62a0 *m_10;
};

// An item kept in the list at offset 8 of Class_004c5fc0 (a sound object); only the members used here.
struct Fmt_004c6ec0 {
    short m_00;
    short m_02;
    int m_04;
    unsigned m_08;
    char m_pad[8];
    int m_14;
};

class Snd_004c62a0 {
public:
    virtual ~Snd_004c62a0();
    virtual void v1();
    virtual void v2();
    virtual void v3(int a);
    virtual void v4(Class_004c71d0 *p);
    virtual void v5();
    virtual void v6();
    virtual int v7();
    virtual void v8();
    virtual unsigned char v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual bool v15(int *out);
    virtual void v16(int a);
    virtual void v17();
    virtual void v18();
#if VERSION >= V1_0_0_26
    virtual void v26_13();
#endif
    virtual int v19(int a, int size, Class_004c71d0 *info, const Fmt_004c6ec0 *f);
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24(int a);
    virtual void v25();
    virtual bool v26(int *out);
    virtual void v27();
    virtual void v28();
    virtual bool v29();
    virtual bool v30();
    virtual void v31();
    virtual bool v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36(int a);
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    bool Flag1() { return (m_0c >> 1 & 1) != 0; }
    bool Flag2() { return (m_0c >> 2 & 1) != 0; }
    void SetEntry(Class_Entry_004ea2b0 *e) { m_04 = (int)e; }
    int m_04;
    int m_08;
    unsigned m_0c;
    unsigned m_10;
    char m_pad[0x0c];
#if VERSION >= V1_0_0_26
    char v26_20[8];
#endif
    Snd_004c62a0 *m_20;
    Class_004c5fc0 *m_24;
    char m_pad2[0x0c];
    int m_34;
    char m_pad3[4];
    int m_3c;
    char m_pad4[0x50 - 0x40];
    int m_50;
    int m_54;
};

// The list of sounds, a class of its own: its destructor stands among the ordinary functions, as only a compiler-made one does.
// The name is MADE UP.
struct SndList_004c62a0 : std::list<Snd_004c62a0 *> {};

void FUN_005041f0();
bool FUN_004caa10();

class Object_004c6b80 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int v7();
    char m_pad[0x50];
#if VERSION >= V1_0_0_26
    char v26_54[8];
#endif
    int m_54;
};

// Class_004c5fc0: a class not identified yet, named after its first known function.
// The wave manager's object for one kind of sound data; only the members used here.
class Wav_004c6810 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int v3(int a, int b, int c, int d);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int v8(Class_004ea090 *lib, int type, Class_Entry_004ea2b0 *e, int op, int a6, Fmt_004c6ec0 *a7);
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual int v16();
    virtual void v17(int a);
    virtual int v18(Class_Entry_004ea2b0 *e, Fmt_004c6ec0 *f, int b);
    virtual void v19(int type, int size, int a, int b);
    virtual int v20();
    virtual void v21(int size);
    virtual void v22(int size);
    char m_pad[0x1c];
    int m_20;
};

typedef int (__cdecl *Callback_004c5c30)(Class_004ea090 *lib, int type, int id, Class_Entry_004ea2b0 *e, int op, int a6, Fmt_004c6ec0 *a7);

class Mgr_004ca8e0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void v11();
#if VERSION >= V1_0_0_26
    virtual void v26_13();
#endif
#if VERSION > 7
    virtual Snd_004c62a0 *v12(int a, int tag, const Fmt_004c6ec0 *f, int z, unsigned access, const Fmt_004c6ec0 **out, int v1512_f = 0);
#else
    virtual Snd_004c62a0 *v12(int a, int tag, const Fmt_004c6ec0 *f, int z, unsigned access, const Fmt_004c6ec0 **out);
#endif
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual Wav_004c6810 *v19(int id);
    virtual void v20();
    virtual void v21();
    virtual void v22(int id, Callback_004c5c30 cb);
};

int __cdecl FUN_004c5c30(Class_004ea090 *lib, int type, int id, Class_Entry_004ea2b0 *e, int op, int a6, Fmt_004c6ec0 *a7);
int __cdecl FUN_004d34b0(int h, int pos, int mode);
void FUN_005036e0(int a, int b);

// Where a sound file is read from: kind 2 is an open file handle.
struct Src_00503e20 {
    int m_00;
    int m_04;
    int m_08;
};
int __cdecl FUN_00503e20(Src_00503e20 *src, int mode, Fmt_004c6ec0 **fmt, int *start, int *size);
Mgr_004ca8e0 *FUN_004ca8e0();
void FUN_004bb6a0(const char *msg, ...);
void __cdecl FUN_004dc960(int tag, char *out);

// A statistic entry; only its constructor and virtual destructor are used here.
class Stat_005040c0 {
public:
    Stat_005040c0(int id, const char *name);
    virtual ~Stat_005040c0();
    char m_pad[0xc];
};

bool FUN_004e5940(int id, Stat_005040c0 *p);

extern unsigned g_006569dc;

class Class_004c5fc0 {
public:
    Class_004c5fc0(int a, int b);
    virtual ~Class_004c5fc0();
    virtual void v1();
    virtual void v2();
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
    virtual int v10(int i, int *out);
    virtual bool v11();
    virtual bool v12();
    virtual bool v13();
    virtual void v14();
    virtual void v15(int a, int b);
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20(int a, int b);
    virtual void v21();
    virtual Snd_004c62a0 *v22(unsigned size, int b, const Fmt_004c6ec0 *f, int d);
    virtual Snd_004c62a0 *v23(Snd_004c62a0 *p);
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual bool v30(int a, int i);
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
    virtual void v38(int a);
    virtual void FUN_004c6ce0(int quiet);
    virtual void FUN_004c65b0();
    unsigned m_04;
    SndList_004c62a0 *m_08;
    unsigned m_0c;
    int m_10[12];
    int m_40[12];
    int m_70;
    int m_74[8];
    char m_pad[0x10];
    Slot_004c62f0 m_a4[12];
    char m_1c4;

    unsigned FUN_004c5fc0();
    unsigned FUN_004c5fd0();
    unsigned FUN_004c5fe0();
    bool Flag1() { return (m_04 >> 1 & 1) != 0; }
    void FUN_004c5ff0(int a);
    unsigned FUN_004c6030();
    bool FUN_004c6170(int i, int *out);
    void FUN_004c6190(bool on);
    void FUN_004c61b0(bool on);
    void FUN_004c62f0(int i, const Vec3_004c62f0 *p);
    bool FUN_004c6330(int i, Vec3_004c62f0 *p);
    void FUN_004c6b30(int i, int v);
    void FUN_004c6b60(int a);
    void FUN_004c61d0(int id, int v);
    void FUN_004c6810();
    bool FUN_004c6c10(int limit, int id);
    Snd_004c62a0 *FUN_004c6ec0(int a, const Fmt_004c6ec0 *f);
    Snd_004c62a0 *FUN_004c6f40(int a, const Fmt_004c6ec0 *f);
    void FUN_004c6040(Snd_004c62a0 *p);
    void FUN_004c60b0(Snd_004c62a0 *p);
    void FUN_004c6120(Snd_004c62a0 *p);
    void FUN_004c62a0(int id);
    void FUN_004c67d0();
    void FUN_004c68f0(unsigned limit, unsigned char flag);
    void FUN_004c6990();
    int FUN_004c6a20(int owner);
    int FUN_004c6a70(int id, int *count);
    int FUN_004c6ae0(int a, int owner);
    bool FUN_004c6ba0(int a, int b);
    int FUN_004c6370(int (__cdecl *cb)(Snd_004c62a0 *, int, int), int x, int y);
    void FUN_004c6b80(Object_004c6b80 *o);
    void FUN_004c6bf0(int i, int v);
    void FUN_004c6c00(int v);
};

Class_004c5fc0 *g_00656d14;

#if VERSION >= V1_0_0_26
class Class_v26_Stream {
public:
    void FUN_00503840(int a, int b);
    int FUN_00503960();
    void FUN_005039b0(int a, int b);
    void FUN_00503b70(int a);
};
#endif

// FUNCTION 0x004c5c30
int __cdecl FUN_004c5c30(Class_004ea090 *lib, int type, int id, Class_Entry_004ea2b0 *e, int op, int a6, Fmt_004c6ec0 *a7)
{
    switch (op) {
    case 3:
    case 5: {
        a7 = 0;
        int n = e->m_0c;
        int pos = e->m_08;
        int f;
        if (op == 3)
            f = lib->FUN_004e9b80();
        else
            f = lib->FUN_004e9b10(1);
        if (f != -1) {
            if (FUN_004d34b0(f, pos, 0) >= 0) {
                Src_00503e20 src;
                int start;
                int size;
                src.m_00 = 2;
                src.m_04 = f;
                src.m_08 = n;
                int h = FUN_00503e20(&src, 4, &a7, &start, &size);
                if (h != 0) {
                    Snd_004c62a0 *s;
                    if (op == 3) {
                        Wav_004c6810 *w = FUN_004ca8e0()->v19(type);
                        if (w != 0)
                            w->v19(type, n, 0, 1);
                        s = g_00656d14->v22(size, 0, a7, 0);
                        if (s != 0) {
#if VERSION >= V1_0_0_26
                            Class_004c71d0 info(h, start, size);
#else
                            Class_004c71d0 info(h);
#endif
                            if (s->v19(0, size, &info, a7) != size) {
                                s->v20();
                                s = 0;
                            }
                        }
#if VERSION >= V1_0_0_26
                        if (w != 0 && s != 0)
#else
                        if (w != 0)
#endif
                            w->v22(e->m_0c);
                    } else {
                        s = g_00656d14->v22(a7->m_08 * 120 / 100, 3, a7, 0);
                        if (s != 0) {
                            s->v4(new Class_004c71d0(h, start, size));
                            s->v19(0, s->m_08, (Class_004c71d0 *)s->m_3c, a7);
                        } else
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
                            ((Class_v26_Stream *)h)->FUN_00503b70(0);
#else
                            FUN_00503b70(h, 0);
#endif
                    }
                    e->FUN_004ea2f0();
                    if (s != 0) {
                        s->SetEntry(e);
                        s->v3(e->m_00);
                        e->m_10 = s;
                    }
                    free(a7);
                }
            }
            FUN_005036e0(type, 3);
        }
        return (int)e;
    }
    case 2: {
        Snd_004c62a0 *s = e->m_10;
        if (s != 0) {
            Wav_004c6810 *w = FUN_004ca8e0()->v19(type);
            if (w != 0) {
                int r = w->v18(e, a7, 1);
                if (r == 1 || r == 2) {
#if VERSION >= V1_0_0_26
                    if (e->m_10 != 0)
                        e->m_10->v43();
#else
                    s->v43();
#endif
                    return 0;
                }
                if (s->m_3c == 0)
                    w->v21(e->m_0c);
            }
            s->v20();
            s->m_04 = 0;
            s->m_20 = 0;
            s->v5();
            e->FUN_004ea2f0();
            FUN_005036e0(type, 4);
        }
        break;
    }
    default: {
        Wav_004c6810 *w = FUN_004ca8e0()->v19(type);
        if (w != 0)
            return w->v8(lib, type, e, op, a6, a7);
        break;
    }
    }
    return 1;
}

// FUNCTION 0x004c5fc0
unsigned Class_004c5fc0::FUN_004c5fc0()
{
    return m_0c & 1;
}

// FUNCTION 0x004c5fd0
unsigned Class_004c5fc0::FUN_004c5fd0()
{
#if VERSION > 8
    return ~(m_0c >> 1) & 1;
#else
    return ~m_0c >> 1 & 1;
#endif
}

// FUNCTION 0x004c5fe0
unsigned Class_004c5fc0::FUN_004c5fe0()
{
    return m_0c >> 1 & 1;
}

// FUNCTION 0x004c5ff0
void Class_004c5fc0::FUN_004c5ff0(int a)
{
    if (v11()) {
        if (a == 2) {
            m_0c |= 2;
            return;
        }
        m_0c &= ~2u;
    }
}

// FUNCTION 0x004c6030
unsigned Class_004c5fc0::FUN_004c6030()
{
    return m_0c;
}

// FUNCTION 0x004c6040
void Class_004c5fc0::FUN_004c6040(Snd_004c62a0 *p)
{
    SndList_004c62a0::iterator it = m_08->begin();
    while (it != m_08->end() && *it != p)
        ++it;
    if (it == m_08->end()) {
        p->m_24 = this;
        m_08->push_back(p);
    }
}

// FUNCTION 0x004c60b0
void Class_004c5fc0::FUN_004c60b0(Snd_004c62a0 *p)
{
    SndList_004c62a0::iterator it = m_08->begin();
    for (; it != m_08->end(); ++it) {
        if (*it == p) {
            m_08->erase(it);
            break;
        }
    }
    p->m_24 = 0;
}

// FUNCTION 0x004c6120
void Class_004c5fc0::FUN_004c6120(Snd_004c62a0 *p)
{
    for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
        if (*it == p) {
            m_08->erase(it);
            return;
        }
    }
}

// FUNCTION 0x004c6170
bool Class_004c5fc0::FUN_004c6170(int i, int *out)
{
    *out = m_10[i];
    return true;
}

// FUNCTION 0x004c6190
void Class_004c5fc0::FUN_004c6190(bool on)
{
    if (on) {
        m_04 |= 1;
        return;
    }
    m_04 &= ~1u;
}

// FUNCTION 0x004c61b0
void Class_004c5fc0::FUN_004c61b0(bool on)
{
    if (on) {
        m_04 |= 2;
        return;
    }
    m_04 &= ~2u;
}

// FUNCTION 0x004c61d0
void Class_004c5fc0::FUN_004c61d0(int id, int v)
{
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    if (v < 0) {
        v = 0;
    } else if (v > 10000) {
        v = 10000;
    }
#endif
    int delta = v - m_10[id];
    m_10[id] = v;
    if (delta != 0 && m_08 != 0) {
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            Snd_004c62a0 *p = *it;
            int cur;
            if (id == p->v7() && p->v15(&cur))
                p->v16(cur + delta);
        }
    }
}

// FUNCTION 0x004c6240
int __stdcall FUN_004c6240(int a, int b, int c)
{
    return (int)(a / (float)(c - b) * 10000.0f);
}

// FUNCTION 0x004c6270
int __stdcall FUN_004c6270(int a, int b, int c)
{
    return (int)((c - b) * (a / 10000.0f));
}

// FUNCTION 0x004c62a0
void Class_004c5fc0::FUN_004c62a0(int id)
{
    if (m_08 != 0) {
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            Snd_004c62a0 *p = *it;
            if (id == p->v7())
                p->v36(0);
        }
    }
}

// FUNCTION 0x004c62f0
void Class_004c5fc0::FUN_004c62f0(int i, const Vec3_004c62f0 *p)
{
    int *d = &m_a4[i].v.x;
    d[0] = p->x;
    d[1] = p->y;
    d[2] = p->z;
    if (Flag1())
        v38(i);
}

// FUNCTION 0x004c6330
bool Class_004c5fc0::FUN_004c6330(int i, Vec3_004c62f0 *p)
{
    if ((m_a4[i].flags & 1) != 0) {
        if (p != 0) {
            const int *s = &m_a4[i].v.x;
            p->x = s[0];
            p->y = s[1];
            p->z = s[2];
        }
        return true;
    }
    return false;
}

// FUNCTION 0x004c6370
int Class_004c5fc0::FUN_004c6370(int (__cdecl *cb)(Snd_004c62a0 *, int, int), int x, int y)
{
    if (m_08 != 0) {
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            Snd_004c62a0 *p = *it;
            int r = cb(p, x, y);
            if (r != 0)
                return r;
        }
    }
    return 0;
}

// FUNCTION 0x004c63c0
Class_004c5fc0::Class_004c5fc0(int a, int b)
{
    m_0c = 0;
    m_04 = 0;
    m_1c4 = 0;
    FUN_004ca8e0()->v22(0x45564157, FUN_004c5c30);
    m_08 = new SndList_004c62a0;
    for (int i = 0; i < 12; i++) {
        m_10[i] = 10000;
        m_40[i] = 0;
        m_74[i] = 16;
    }
    m_70 = 16;
}

// FUNCTION 0x004c6510
Class_004c5fc0::~Class_004c5fc0()
{
    FUN_004c6810();
    if (m_08 != 0) {
        if ((g_006569dc & 0x2000) != 0 && m_08->size() != 0)
            FUN_004bb6a0("WARNING:Objects still in sound list.\r\n");
        delete m_08;
        Touch_r6a();
        Touch_r6a();
        Touch_r6a();
        Touch_r6a();
        Touch_r6a();
        Touch_r6a();
        Touch_r6a();
        Touch_r6a();
        Touch_r6a();
    }
}

#if VERSION >= V1_0_0_26 && !SOUNDEDIT
// The counts are no longer shown.
// FUNCTION v26 0x004e2280
void Class_004c5fc0::FUN_004c65b0()
{
}
#else
// FUNCTION 0x004c65b0
void Class_004c5fc0::FUN_004c65b0()
{
    {
        Stat_005040c0 *p = new Stat_005040c0(2000, "Total Sounds");
        if (!FUN_004e5940(2000, p) && p != 0)
            delete p;
    }
    {
        Stat_005040c0 *p = new Stat_005040c0(2001, "Paused Sounds");
        if (!FUN_004e5940(2001, p) && p != 0)
            delete p;
    }
    {
        Stat_005040c0 *p = new Stat_005040c0(2002, "Playing Sounds");
        if (!FUN_004e5940(2002, p) && p != 0)
            delete p;
    }
    {
        Stat_005040c0 *p = new Stat_005040c0(2003, "Stopped Sounds");
        if (!FUN_004e5940(2003, p) && p != 0)
            delete p;
    }
    {
        Stat_005040c0 *p = new Stat_005040c0(2004, "Detached Sounds");
        if (!FUN_004e5940(2004, p) && p != 0)
            delete p;
    }
    {
        Stat_005040c0 *p = new Stat_005040c0(2005, "Deallocated Sounds");
        if (!FUN_004e5940(2005, p) && p != 0)
            delete p;
    }
    m_1c4 = 1;
}
#endif

// FUNCTION 0x004c67d0
void Class_004c5fc0::FUN_004c67d0()
{
    if (m_08 != 0) {
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it)
            (*it)->v23();
    }
    if (m_1c4 != 0)
        FUN_005041f0();
}

#if VERSION >= V1_0_0_26
// New in 1.0.0.26: acting on every window of a kind, and opening a window from a stored form.
class Each_v26_004e22d0 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual int v07();
    virtual void v08();
    virtual void v09();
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
    virtual void v25(int a);
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40(int a);
    char m_04[0x38];
    int m_3c;
};
class Set_v26_004e22d0 {
public:
    void FUN_v26_004e22d0(int kind, bool others, bool hide);
    int FUN_v26_004e26a0(int kind, bool others, int arg, int owner);
    char m_00[8];
    std::list<Each_v26_004e22d0 *> *m_08;
    char m_0c[0x1c4 - 0xc];
    bool m_1c4;
};
void __cdecl FUN_v26_0051b560();

// FUNCTION v26 0x004e22d0
void Set_v26_004e22d0::FUN_v26_004e22d0(int kind, bool others, bool hide)
{
    if (m_08) {
        for (std::list<Each_v26_004e22d0 *>::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            if (!others && (*it)->v07() == kind || others && (*it)->v07() != kind) {
                if (hide)
                    (*it)->v40(0);
                (*it)->v24();
            }
        }
    }
    if (m_1c4)
        FUN_v26_0051b560();
}
#endif

// FUNCTION 0x004c6810
void Class_004c5fc0::FUN_004c6810()
{
    if (m_08 != 0) {
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
        FUN_004bb6a0("Stopping all sounds and deallocating them\r\n");
#endif
        SndList_004c62a0::iterator it = m_08->begin();
        if (it != m_08->end()) {
            do {
                Snd_004c62a0 *p = *it;
                if (!p->v29() || p->Flag2()) {
                    ++it;
                } else {
                    p->v23();
                    p->m_0c |= 2;
                    p->v21();
                    it = m_08->begin();
                }
            } while (it != m_08->end());
        }
    }
    if (m_1c4 != 0)
        FUN_005041f0();
#if VERSION >= V1_0_0_26
    if (FUN_004caa10()) {
#if !SOUNDEDIT
        FUN_004bb6a0("Emptying the WAVE cache.\r\n");
#endif
#endif
    Wav_004c6810 *w = FUN_004ca8e0()->v19(0x45564157);
    if (w != 0) {
        int saved = w->v16();
        w->v17(2);
        int r = w->v20();
        while (r != 0) {
            if (w->m_20 == 0)
                goto done;
            w->v3(0, 0x45564157, 0, 2);
            r = w->v20();
        }
        if (w->m_20 != 0)
            FUN_004bb6a0("WARNING: CYSndManager::DeallocAll left data still in cache.\r\n");
done:
        w->v17(saved);
    }
#if VERSION >= V1_0_0_26
    }
#endif
}

// FUNCTION 0x004c68f0
void Class_004c5fc0::FUN_004c68f0(unsigned limit, unsigned char flag)
{
    if (m_08 != 0) {
        unsigned char only = flag & 1;
        flag = 0;
        SndList_004c62a0::iterator it = m_08->begin();
        if (it != m_08->end()) {
            do {
                Snd_004c62a0 *p = *it;
                if (p->m_10 < limit && (only == 0 || !p->v30()) && p->v29() && !p->Flag2()) {
                    p->v23();
                    p->v21();
                    flag = 1;
                    it = m_08->begin();
                } else {
                    ++it;
                }
            } while (it != m_08->end());
            if (flag != 0 && m_1c4 != 0)
                FUN_005041f0();
        }
    }
}

// FUNCTION 0x004c6990
void Class_004c5fc0::FUN_004c6990()
{
    if (m_08 != 0) {
        bool changed = false;
        SndList_004c62a0::iterator it = m_08->begin();
        while (it != m_08->end()) {
            Snd_004c62a0 *p = *it;
            if (p->Flag1() && !p->v30() && !p->v32() && ((p == p->m_20 && !p->Flag2()) || p != p->m_20)) {
                p->v21();
                changed = true;
                it = m_08->begin();
            } else {
                ++it;
            }
        }
        if (changed && m_1c4 != 0)
            FUN_005041f0();
    }
}


// FUNCTION 0x004c6a20
int Class_004c5fc0::FUN_004c6a20(int owner)
{
    int n = 0;
    if (m_08 != 0) {
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            Snd_004c62a0 *p = *it;
            if ((owner == 0 || p->m_34 == owner) && p->v30())
                n++;
        }
    }
    return n;
}

// FUNCTION 0x004c6a70
int Class_004c5fc0::FUN_004c6a70(int id, int *count)
{
    int matching = 0;
    int active = 0;
    if (m_08 != 0) {
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            Snd_004c62a0 *p = *it;
            if (p->v30()) {
                active++;
                if (p->v7() == id)
                    matching++;
            }
        }
    }
    if (count != 0)
        *count = active;
    return matching;
}


// FUNCTION 0x004c6ae0
int Class_004c5fc0::FUN_004c6ae0(int a, int owner)
{
#if VERSION >= V1_0_0_26
    int count = 0;
#endif
    if (m_08 != 0) {
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            Snd_004c62a0 *p = *it;
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
            if (owner == 0 || p->m_34 == owner) {
                p->v24(a);
                count++;
            }
#else
            if (owner == 0 || p->m_34 == owner)
                p->v24(a);
#endif
        }
    }
#if VERSION >= V1_0_0_26
    return count;
#else
    return 0;
#endif
}

#if VERSION >= V1_0_0_26

// FUNCTION v26 0x004e26a0
int Set_v26_004e22d0::FUN_v26_004e26a0(int kind, bool others, int arg, int owner)
{
    int n = 0;
    if (m_08) {
        for (std::list<Each_v26_004e22d0 *>::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            Each_v26_004e22d0 *w = *it;
            if (!owner || w->m_3c == owner) {
                if (!others && w->v07() == kind || others && w->v07() != kind) {
                    w->v25(arg);
                    n++;
                }
            }
        }
    }
    return n;
}
#endif

// FUNCTION 0x004c6b30
void Class_004c5fc0::FUN_004c6b30(int i, int v)
{
    if (v < 0) {
        v = 0;
    } else if (v > 10000) {
        v = 10000;
    }
    m_40[i] = v;
}

// FUNCTION 0x004c6b60
void Class_004c5fc0::FUN_004c6b60(int a)
{
    int i = 0;
    do {
        v15(i, 0);
        i++;
    } while (i < 12);
}

// FUNCTION 0x004c6b80
void Class_004c5fc0::FUN_004c6b80(Object_004c6b80 *o)
{
    int a = o->m_54;
    v20(a, o->v7());
}

// FUNCTION 0x004c6ba0
bool Class_004c5fc0::FUN_004c6ba0(int a, int b)
{
    int size;
    int lim = m_74[b];
    int n = v10(b, &size);
    if (n < lim && size <= m_70)
        return true;
    return v30(a, b);
}


// FUNCTION 0x004c6bf0
void Class_004c5fc0::FUN_004c6bf0(int i, int v)
{
    m_74[i] = v;
}

// FUNCTION 0x004c6c00
void Class_004c5fc0::FUN_004c6c00(int v)
{
    m_70 = v;
}

// Class_004c6fd0: a class not identified yet; a position and a radius.
class Class_004c6fd0 {
public:
    int FUN_004c6fc0(int a, int b);
    unsigned m_00;
    Vec3_00438ae0 m_04;
    float m_10;
    float m_14;
    void FUN_004c6fd0(float r);
    void FUN_004c6ff0(const Vec3_00438ae0 &p);
    void FUN_004c7010(float x, float y, float z);
    bool FUN_004c7030(const Vec3_00438ae0 *p, int *out, float scale, float *dist);
};

// FUNCTION 0x004c6c10
bool Class_004c5fc0::FUN_004c6c10(int limit, int id)
{
    Snd_004c62a0 *best = 0;
    int bestPos = 10000;
    if (m_08 != 0) {
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            Snd_004c62a0 *p = *it;
            if (p->v30()) {
                if (best == 0) {
                    if (p->m_54 <= limit) {
                        best = p;
                        p->v15(&bestPos);
                    }
                } else if (p->m_54 <= limit && p->m_54 <= best->m_54) {
                    if (p->m_54 < best->m_54) {
                        best = p;
                        p->v15(&bestPos);
                    } else if (p->v7() == id) {
                        int pos;
                        p->v15(&pos);
                        if (pos <= bestPos) {
                            best = p;
                            p->v15(&bestPos);
                        }
                    }
                }
            }
        }
    }
    if (best != 0) {
        best->v23();
        return true;
    }
    return false;
}

// FUNCTION 0x004c6ce0
void Class_004c5fc0::FUN_004c6ce0(int quiet)
{
    int count = 0;
    int paused = 0;
    int playing = 0;
    char name[256];
    int v;
    if (quiet == 0)
        FUN_004bb6a0("CYSndManager:\r\n");
    if (m_08 != 0) {
        for (SndList_004c62a0::iterator it = m_08->begin(); it != m_08->end(); ++it) {
            Snd_004c62a0 *p = *it;
            FUN_004dc960(p->m_50, name);
            if (p->v32()) {
                paused++;
                FUN_004bb6a0("   Paused:%s\r\n", name);
            } else if (p->v30()) {
                playing++;
                FUN_004bb6a0("  Playing:%s\r\n", name);
            } else
                FUN_004bb6a0("  Stopped:%s\r\n", name);
            if (p->v9() & 2)
                FUN_004bb6a0(" Detached:true\r\n");
            if (p->v9() & 4)
                FUN_004bb6a0("Dealloced:true\r\n");
            if (p->m_20 == p)
                FUN_004bb6a0("Is Master:true\r\n");
            else
                FUN_004bb6a0("   Master:0x%08x\r\n", p->m_20);
            if (p->v29())
                FUN_004bb6a0(" Is Valid:true\r\n");
            if (p->m_04 != 0)
                FUN_004bb6a0(" Is CYLib:true\r\n");
            FUN_004bb6a0("     Addr:0x%08x\r\n", p);
            if (p->v26(&v))
                FUN_004bb6a0("Frequency:%d\r\n", v);
            if (p->v15(&v))
                FUN_004bb6a0("Volume:%d\r\n", v);
            count++;
        }
    }
    if (quiet == 0) {
        FUN_004bb6a0("        Count: %d\r\n", count);
        FUN_004bb6a0("       Paused: %d\r\n", paused);
        FUN_004bb6a0("      Playing: %d\r\n", playing);
    }
}

// FUNCTION 0x004c6ec0
Snd_004c62a0 *Class_004c5fc0::FUN_004c6ec0(int a, const Fmt_004c6ec0 *f)
{
    Snd_004c62a0 *r = 0;
    if (v13()) {
        const Fmt_004c6ec0 *out;
        r = FUN_004ca8e0()->v12(a, 0x45564157, f, 0, 0x80000000, &out);
        if (r != 0) {
            if (out->m_14 > 1) {
                r = v23(r);
                if (r != 0)
                    r->m_04 = 0;
            } else {
                r->v44();
            }
        }
    }
    return r;
}

// FUNCTION 0x004c6f40
Snd_004c62a0 *Class_004c5fc0::FUN_004c6f40(int a, const Fmt_004c6ec0 *f)
{
    Snd_004c62a0 *r = 0;
    if (!v12()) {
        const Fmt_004c6ec0 *out;
        r = FUN_004ca8e0()->v12(a, 0x45564157, f, 0, 0xc0000000, &out);
        if (r != 0) {
            if (out->m_14 > 1) {
                r = v23(r);
                if (r != 0)
                    r->m_04 = 0;
            } else {
                r->v44();
            }
        }
    }
    return r;
}

#if VERSION >= V1_0_0_26

class Made_v26_004e2ab0 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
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
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    int m_04;
};
class Maker_v26_004e2ab0 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual bool v13();
    virtual bool v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual Made_v26_004e2ab0 *v24(Made_v26_004e2ab0 *from);
    Made_v26_004e2ab0 *FUN_v26_004e2bb0(int src, int a);
};

class Sound_v26_004e2bb0 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void Attach(Class_004c71d0 *s);                              // +0x10
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
    virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18();
    virtual void v19(int a, int b, int c);                               // +0x4c
    virtual void v20(int a, int b, int c, Fmt_004c6ec0 *f);              // +0x50
    char m_04[4];
    int m_08;
    char m_0c[0x44 - 0xc];
    int m_44;
};
class Source_v26_004e2bb0 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
#if !SOUNDEDIT
    virtual void v22();
#endif
    virtual Sound_v26_004e2bb0 *Make(unsigned n, int a, Fmt_004c6ec0 *f, int b);   // +0x5c
};

// FUNCTION v26 0x004e2bb0
Made_v26_004e2ab0 *Maker_v26_004e2ab0::FUN_v26_004e2bb0(int src, int a)
{
    Sound_v26_004e2bb0 *s = 0;
    Fmt_004c6ec0 *fmt = 0;
    int start;
    int h = FUN_00503e20((Src_00503e20 *)src, 1, &fmt, &start, &src);
    if (h != 0) {
        s = ((Source_v26_004e2bb0 *)this)->Make(fmt->m_08 * 120 / 100, 3, fmt, 0);
        if (s) {
            s->Attach(new Class_004c71d0(h, start, src));
            s->v19(0, s->m_08, 0);
            s->v20(0, s->m_08, s->m_44, fmt);
        } else {
#if SOUNDEDIT
            FUN_00503b70(h, 0);
#else
            ((Class_v26_Stream *)h)->FUN_00503b70(0);
#endif
        }
        free(fmt);
    }
    return (Made_v26_004e2ab0 *)s;
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x004c6fc0
int Class_004c6fd0::FUN_004c6fc0(int a, int b)
{
    return 0;
}
#endif

// FUNCTION 0x004c6fd0
void Class_004c6fd0::FUN_004c6fd0(float r)
{
    m_10 = r;
    m_14 = r * r;
}

// FUNCTION 0x004c6ff0
void Class_004c6fd0::FUN_004c6ff0(const Vec3_00438ae0 &p)
{
    m_04 = p;
}

#if VERSION >= V1_0_0_26
// A small member new in 1.0.0.26; its class is not identified yet.
class Class_v26_004e2cf0 {
public:
    void FUN_v26_004e2cf0(int a, int b, int c);
    int m_00, m_04, m_08, m_0c;
};

// FUNCTION v26 0x004e2cf0
void Class_v26_004e2cf0::FUN_v26_004e2cf0(int a, int b, int c)
{
    m_04 = a;
    m_08 = b;
    m_0c = c;
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x004c7010
void Class_004c6fd0::FUN_004c7010(float x, float y, float z)
{
    m_04.Set(x, y, z);
}
#endif

// FUNCTION 0x004c7030
bool Class_004c6fd0::FUN_004c7030(const Vec3_00438ae0 *p, int *out, float scale, float *dist)
{
    if (m_00 & 1) {
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11 || SOUNDEDIT
        Vec3_00438ae0 v = *p - m_04;
#else
        Vec3_00438ae0 v(Vec3_00438ae0(p->x - m_04.x, p->y - m_04.y, p->z - m_04.z));
#endif
        Vec3_00438ae0 t;
        t = v;
        float d = v.y * v.y + v.x * v.x + v.z * v.z;
        if (dist != 0)
            *dist = d;
        if (scale == 10000.0) {
            d = 0;
            t = v;
            t.Normalize();
        } else if (scale != 0.0 && scale != 1.0) {
            d = d / scale;
            t = v;
            t /= scale;
        }
        d = d / m_14;
        if (d <= 1.0) {
            if (t.x > 0.0f)
                out[1] = (int)(t.X() / m_10 * 1000.0f);
            else if (t.x < 0.0f) {
                float r = -(t.x / m_10);
                out[1] = (int)(r * -1000.0f);
            } else
                out[1] = 0;
            out[0] = (int)((1.0 - d) * 10000.0);
            return true;
        }
        out[0] = 0;
        out[1] = 0;
        return true;
    }
    out[0] = 10000;
    out[1] = 0;
    return false;
}

#if VERSION >= V1_0_0_26
// AT v26 0x0063f984 ??_7Class_004c71d0@@6B@
// AT v26 0x0051a270 ?FUN_00503840@Class_v26_Stream@@QAEXHH@Z
// AT v26 0x0051a3a0 ?FUN_00503960@Class_v26_Stream@@QAEHXZ
// AT v26 0x0051a3f0 ?FUN_005039b0@Class_v26_Stream@@QAEXHH@Z
// AT v26 0x0051a5a0 ?FUN_00503b70@Class_v26_Stream@@QAEXH@Z
// From 1.0.0.26 on the handle is an object and these are its members.

// FUNCTION v26 0x004e2eb0
#else
// FUNCTION 0x004c71d0
#endif
Class_004c71d0::Class_004c71d0()
{
}

#if VERSION < V1_0_0_26
// FUNCTION 0x004c71f0
Class_004c71d0::Class_004c71d0(int h) : Base_004c71d0(h)
{
}
#endif

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004e2ed0
#else
// FUNCTION 0x004c7210
#endif
Class_004c71d0::Class_004c71d0(int h, int a, int b) : Base_004c71d0(h, a, b)
{
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004e2f00
#else
// FUNCTION 0x004c7240
#endif
Class_004c71d0::~Class_004c71d0()
{
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    ((Class_v26_Stream *)m_10)->FUN_00503b70(0);
#else
    FUN_00503b70(m_10, 0);
#endif
}

#if VERSION >= V1_0_0_26
// What is left of the length from the current place: none past its end.
// FUNCTION v26 0x004e2f20
int Class_004c71d0::FUN_004c7260()
{
#if SOUNDEDIT
    unsigned used = FUN_00503960(m_10) - m_04;
#else
    unsigned used = ((Class_v26_Stream *)m_10)->FUN_00503960() - m_04;
#endif
    if (used > (unsigned)m_08)
        return 0;
    return m_08 - used;
}
#else
// FUNCTION 0x004c7260
int Class_004c71d0::FUN_004c7260()
{
    return FUN_00503ad0(m_10);
}
#endif

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004e2f40
#else
// FUNCTION 0x004c7270
#endif
void Class_004c71d0::FUN_004c7270(int a, int b)
{
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    ((Class_v26_Stream *)m_10)->FUN_00503840(a, b);
#else
    FUN_00503840(m_10, a, b);
#endif
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004e2f60
#else
// FUNCTION 0x004c7290
#endif
int Class_004c71d0::FUN_004c7290()
{
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    return ((Class_v26_Stream *)m_10)->FUN_00503960();
#else
    return FUN_00503960(m_10);
#endif
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004e2f70
#else
// FUNCTION 0x004c72a0
#endif
void Class_004c71d0::FUN_004c72a0(int a)
{
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    ((Class_v26_Stream *)m_10)->FUN_005039b0(a, 0);
#else
    FUN_005039b0(m_10, a, 0);
#endif
}

// Class_004c7480: a class not identified yet; a sound block with a lock object at offset 0x20.
class Class_004c7480_Lock {
public:
    virtual void v0();
    virtual void v1();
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
    virtual void v13(int a);
    virtual void v14();
};

void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);

// An item kept in the list of Class_004c7480 (a sound block); only its size at offset 4 is used.
class Block_004c7490 {
public:
    char *m_00;
    unsigned m_04;
};

// The base of Class_004c7480.
class Base_00619540 {
public:
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
    Base_00619540() : m_04(0), m_08(0), v26_0c(0), m_0c(0) {}
    Base_00619540(int a, int b) : m_04(a), m_08(b), v26_0c(0), m_0c(0) {}
#else
    Base_00619540() : m_04(0), m_08(0), m_0c(0) {}
    Base_00619540(int a, int b) : m_04(a), m_08(b), m_0c(0) {}
#endif
    virtual int v0() = 0;
    virtual int v1(char *buf, int n) = 0;
    virtual int v2() = 0;
    virtual int v3(int a) = 0;
    virtual int v4() = 0;
#if VERSION >= V1_0_0_26
    int m_04;
    int m_08;
    int v26_0c;
    int m_0c;
#else
    int m_04;
    int m_08;
    int m_0c;
#endif
};

class Class_004c7480 : public Base_00619540 {
public:
    Class_004c7480();
    Class_004c7480(int a, int b);
    virtual int v0();
    virtual int v1(char *buf, int n);
    virtual int v2();
    virtual int v3(int a);
    virtual int v4();
    virtual ~Class_004c7480();
    std::list<Block_004c7490 *> m_10;
    int m_1c;
    Class_004c7480_Lock *m_20;
    void FUN_004c7480(Class_004c7480_Lock *p);
    void FUN_004c7490(Block_004c7490 *b);
};

// FUNCTION 0x004c72c0
Class_004c71d0 *Class_004c71d0::FUN_004c72c0()
{
    Class_004c71d0 *c = new Class_004c71d0(m_10, m_04, m_08);
    c->m_0c = m_0c;
    return c;
}

// FUNCTION 0x004c7310
Class_004c7480::Class_004c7480()
{
    m_1c = 0;
    m_20 = 0;
}

// FUNCTION 0x004c7380
Class_004c7480::Class_004c7480(int a, int b) : Base_00619540(a, b)
{
    m_1c = 0;
    m_20 = 0;
}

// FUNCTION 0x004c73d0
Class_004c7480::~Class_004c7480()
{
    v3(0);
}

// FUNCTION 0x004c7480
void Class_004c7480::FUN_004c7480(Class_004c7480_Lock *p)
{
    m_20 = p;
}

// FUNCTION 0x004c7490
void Class_004c7480::FUN_004c7490(Block_004c7490 *b)
{
    m_20->v13(-1);
    m_10.push_back(b);
    m_08 += b->m_04;
    m_20->v14();
}

// FUNCTION 0x004c7500
int Class_004c7480::v0()
{
    m_20->v13(-1);
#if VERSION >= V1_0_0_26
    int r = m_08 - m_1c;
#else
    int r = m_08;
#endif
    m_20->v14();
    return r;
}

// FUNCTION 0x004c7520
int Class_004c7480::v1(char *buf, int n)
{
    m_20->v13(-1);
    int total = 0;
    while (n != 0 && m_10.size() != 0) {
        Block_004c7490 *b = *m_10.begin();
        unsigned k = b->m_04;
        if (k >= (unsigned)n)
            k = n;
        FUN_004d2eeb(b->m_00, buf, k);
        b->m_04 -= k;
        if (b->m_04 == 0) {
            std::list<Block_004c7490 *>::iterator it = m_10.begin();
            m_10.erase(it);
            delete[] b;
        } else {
            FUN_004d2eeb(b->m_00 + k, b->m_00, b->m_04);
        }
        buf += k;
        n -= k;
        total += k;
#if VERSION < V1_0_0_26
        m_08 -= k;
#endif
        m_1c += k;
    }
    m_20->v14();
    return total;
}

// FUNCTION 0x004c7600
int Class_004c7480::v2()
{
    m_20->v13(-1);
    int r = m_1c;
    m_20->v14();
    return r;
}

void FUN_004f5f50(const char *msg);

// FUNCTION 0x004c7620
int Class_004c7480::v3(int a)
{
    while (m_10.size() != 0) {
        std::list<Block_004c7490 *>::iterator it = m_10.begin();
        Block_004c7490 *p = m_10.front();
        m_10.erase(it);
        delete p;
    }
    return 0;
}

// FUNCTION 0x004c7670
int Class_004c7480::v4()
{
    FUN_004f5f50("CYSndBlockStreamInfo::Copy, can't do that\r\n");
    return 0;
}
#endif

#include <iostream>
// AT v1522 0x00655490 ??1?$list@PAVSnd_004c62a0@@V?$allocator@PAVSnd_004c62a0@@@std@@@std@@QAE@XZ
// AT v1522 0x00655370 ??1?$list@PAVBlock_004c7490@@V?$allocator@PAVBlock_004c7490@@@std@@@std@@QAE@XZ
