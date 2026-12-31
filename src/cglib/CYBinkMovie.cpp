// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj262 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x004eded0 ??0Class_004edf20@@QAE@H@Z
// AT 0x004cef40 ??0Class_004cef40@@QAE@XZ
// AT 0x004cf4b0 ??1Class_004cef40@@QAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
#if VERSION > 7
#include <limits>   // FITTED: the order of the initializers
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <windows.h>
#if VERSION > 8
#include "common/through.h"
#endif

#if VERSION >= V1_0_0_26
// The library is loaded when the game starts; its functions are called through these.
extern int (__stdcall *g_v26_006741cc)(void *bink, int pause);
#define BinkPause g_v26_006741cc
extern void *(__stdcall *g_v26_006741f4)(void *name, unsigned flags);
#define BinkOpen g_v26_006741f4
extern void (__stdcall *g_v26_006741e8)(void *bink);
#define BinkClose g_v26_006741e8
extern int (__stdcall *g_v26_006741e4)(void *bink);
#define BinkWait g_v26_006741e4
extern void (__stdcall *g_v26_006741e0)(void *bink);
#define BinkNextFrame g_v26_006741e0
extern int (__stdcall *g_v26_006741d4)(void *bink);
#define BinkDoFrame g_v26_006741d4
extern int (__stdcall *g_v26_006741d0)(void *surface);
#define BinkDDSurfaceType g_v26_006741d0
extern int (__stdcall *g_v26_006741d8)(void *bink, void *dst, int pitch, int height, int x, int y,
                                                                unsigned flags);
#define BinkCopyToBuffer g_v26_006741d8
extern int (__stdcall *g_v26_006741dc)(void *bink, unsigned flags);
#define BinkGetRects g_v26_006741dc
extern void *(__stdcall *g_v26_006741f0)(unsigned long);
#define BinkOpenDirectSound g_v26_006741f0
extern int (__stdcall *g_v26_006741ec)(void *open, unsigned long arg);
#define BinkSetSoundSystem g_v26_006741ec
extern HMODULE gA_v26_006c1268;          // the library
extern "C" void __cdecl FUN_004d4040(char *path, const char *dir, int flag);
extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);
#else
extern "C" __declspec(dllimport) int __stdcall BinkPause(void *bink, int pause);
extern "C" __declspec(dllimport) void *__stdcall BinkOpen(void *name, unsigned flags);
extern "C" __declspec(dllimport) void __stdcall BinkClose(void *bink);
extern "C" __declspec(dllimport) int __stdcall BinkWait(void *bink);
extern "C" __declspec(dllimport) void __stdcall BinkNextFrame(void *bink);
extern "C" __declspec(dllimport) int __stdcall BinkDoFrame(void *bink);
extern "C" __declspec(dllimport) int __stdcall BinkDDSurfaceType(void *surface);
extern "C" __declspec(dllimport) int __stdcall BinkCopyToBuffer(void *bink, void *dst, int pitch, int height, int x, int y,
                                                                unsigned flags);
extern "C" __declspec(dllimport) int __stdcall BinkGetRects(void *bink, unsigned flags);
#endif

struct Rect_004f37c0 {
    int l, t, r, b;
    void Offset(int x, int y)
    {
        l += x;
        r += x;
        t += y;
        b += y;
    }
    bool Valid() const { return t < b && l < r; }
};
// A changed area of a movie frame, as Bink lists them.
struct BinkRect_004f37c0 {
    int x, y, w, h;
};

// The Bink movie handle (only the fields used here).
struct Bink_004f3710 {
    int m_width;
    int m_height;
    int m_frames;
    int m_frameNum;
    char m_pad[0x24];
    BinkRect_004f37c0 m_rects[8];
};

#if VERSION > 7
#include "cglib/CYString.h"
typedef Rect_004f37c0 Rect4;
class Class_004ebc00;
class Class_004ea4c0;
struct Class_Image_004dab00;
#include "common/offport_v1512.h"

// A drawing surface of DirectDraw; gG_00696e94 is the screen.
class Surface_004f37c0 : public Class_004da910 {
public:
    void *Surface() { void *p = m_v1512_84; if (p == 0) p = m_v1512_80; if (p == 0) p = m_v1512_7c; return p; }
    void *m_v1512_7c;
    void *m_v1512_80;
    void *m_v1512_84;
};
#define DRAW V24

// The platform's file system: the slots used here.
class FileSystem_v1512 {
public:
    virtual void s00();    virtual void s04();    virtual void s08();    virtual void s0c();
    virtual void s10();    virtual void s14();    virtual void s18();
    virtual void Close(void *file);
    virtual void s20();    virtual void s24();    virtual void s28();    virtual void s2c();
    virtual void s30();    virtual void s34();    virtual void s38();    virtual void s3c();
    virtual void s40();    virtual void s44();    virtual void s48();    virtual void s4c();
    virtual void s50();    virtual void s54();    virtual void s58();    virtual void s5c();
    virtual void s60();    virtual void s64();    virtual void s68();    virtual void s6c();
    virtual void s70();    virtual void s74();    virtual void s78();    virtual void s7c();
    virtual void s80();    virtual void s84();    virtual void s88();
#if VERSION > 8
    virtual void s8c_v1522();
#endif
    virtual void SetFolder(CYString &name, const CYString &folder, int a);      // 8c
};
FileSystem_v1512 *__cdecl FUN_v1512_005019f0();
#else
// A drawing surface; gG_00696e94 is the screen.
class Surface_004f37c0 {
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
    virtual void *v11();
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
    virtual void v24(Surface_004f37c0 *dst, Rect_004f37c0 *to, Rect_004f37c0 *from, Rect_004f37c0 *a, Rect_004f37c0 *b, int flags);
    void *Surface() { void *p = m_6c; if (p == 0) p = m_68; return p; }
    char m_04[0x14];
    int m_18;
    int m_1c;
    char m_20[0x14];
    int m_34;
    char m_38[4];
    int m_3c;
    char m_40[0x10];
    Rect_004f37c0 m_50;
    char m_60[8];
    void *m_68;
    void *m_6c;
};
#define DRAW v24
#endif
extern Surface_004f37c0 *gG_00696e94;
extern int gM_00697140;
extern CRITICAL_SECTION gOYW_00696fd0;
extern unsigned char gF_00696e44;

class Target_004d5470 {
public:
    void FUN_004d5470(Rect_004f37c0 *r, int a);
};

// The text and its box shown over a movie.
struct Caption_004f3ab0 {
    int m_00;
    Rect_004f37c0 m_04;
    char m_14[8];
    int m_1c;
};
class Class_004cef40 {
public:
    Class_004cef40();
    ~Class_004cef40();
    void FUN_004cfa50(const char *text);
    void FUN_004cfb00(const char *text);
    void FUN_004cfdd0(int font);
    unsigned char *FUN_004d0540(int dx, int dy, int dst);
    int m_00;
#if VERSION >= V1_0_0_26
    char v26_04[8];
#endif
    Rect_004f37c0 m_04;
    int m_14;
    char m_18[VERSION > 8 ? 0x4c : 0x44];
};
extern "C" const char *__cdecl FUN_004c3410(int table, int a, int id);
void __cdecl FUN_004d9140(Surface_004f37c0 *s);
void __cdecl FUN_004d9180();
void __cdecl FUN_004d6320();
void __cdecl FUN_004d6370();
void __cdecl FUN_004d6470(Rect_004f37c0 *r);
void __cdecl FUN_004d19c0(int l, int t, int r, int b, int color);

#if VERSION > 7
extern int gJ_00697244;
#define g_00697248 gJ_00697244
#else
extern int g_00697248;
#endif
extern int gK_00697250;
#if VERSION > 8
extern int gC_00697b4c;
#else
int gC_00697b4c;
#endif
#if VERSION < V1_0_0_26
char g_0064a9fc[4] = {
#include "0064a9fc.h"
};
#endif
class Class_004ee970 {
public:
    virtual void v0();
#if VERSION > 7
    virtual void v1512_04();
#endif
    virtual void v1(int type, void *create, void *destroy, void *data);
    virtual void v2();
    virtual Target_004d5470 *v3();
};
Class_004ee970 *FUN_004ee970();
bool FUN_004f4030();
#if VERSION >= V1_0_0_26
#if VERSION > 8
#define STOP_BINK void
#else
#define STOP_BINK bool
#endif
STOP_BINK __cdecl FUN_v26_005059c0();
#if VERSION > 8
bool __cdecl FUN_v1522_006588d0();
#endif
#endif
#if VERSION < V1_0_0_26
extern "C" __declspec(dllimport) void *__stdcall BinkOpenDirectSound(unsigned long);
extern "C" __declspec(dllimport) int __stdcall BinkSetSoundSystem(void *open, unsigned long arg);
#endif
void FUN_004d3130(void *p);

// Class_004edf20: the base of the movie players (named after its vtable). Slot 0 is the destructor.
class Class_004edf20 {
public:
    Class_004edf20(int a);
    virtual ~Class_004edf20() {}
    virtual bool V1();
    virtual bool V2();
    virtual bool V3();
    virtual int V4();
    virtual int V5();
    virtual void V6(int);
    virtual void V7(int);
    virtual bool V8();
    virtual bool V9();
    virtual bool V10();
#if VERSION > 8
    virtual bool FUN_004f3750(int a);
    virtual int FUN_004f3aa0();
    virtual bool FUN_004f3d70();
    virtual bool FUN_004f3ab0();
#else
    virtual void v11(int a);
    virtual void v12();
    virtual void v13();
    virtual void v14();
#endif
    virtual bool V15();
    virtual void V16(int);
    virtual void V17();
    virtual bool V18();
    virtual bool V19();
    virtual bool V20();
#if VERSION > 8
    virtual bool FUN_004f3760(char play);
#else
    virtual void v21();
#endif
#if VERSION > 8
    virtual bool FUN_004f3710(int *w, int *h) = 0;
    virtual void FUN_004f3700(int state) = 0;
    virtual bool FUN_004f3730(int a, int b, int c, int d) = 0;
    virtual bool FUN_004f3d90(int count) = 0;
    virtual bool FUN_004f3cf0() = 0;
#define v11 FUN_004f3750
#define v14 FUN_004f3ab0
#define v23 FUN_004f3700
#else
    virtual void v22();
    virtual void v23(int state);
#endif
};

// Class_004f36d0: a class not identified yet, named after its first known function (a movie player).
class Class_004f36d0 : public Class_004edf20 {
public:
    Class_004f36d0(int *src, int type, int a, int b);
    virtual ~Class_004f36d0();
    virtual bool FUN_004f3730(int a, int b, int c, int d);
    virtual bool FUN_004f3d90(int count);
    virtual bool FUN_004f3cf0();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    Surface_004f37c0 *m_20;
    int m_24;
    Rect_004f37c0 m_28;
    char m_38[4];
    Caption_004f3ab0 *m_3c;
    int m_40;
    Bink_004f3710 *m_44;
    int m_48;
    int m_4c;
    int *m_50;
    void FUN_004ee5c0(int a);
    void FUN_004ee150();
    void FUN_004f36d0();
    void FUN_004f36e0();
    int FUN_004f36f0();
#if VERSION > 8
    virtual void FUN_004f3700(int a);
    virtual bool FUN_004f3710(int *w, int *h);
#else
    void FUN_004f3700(int a);
    bool FUN_004f3710(int *w, int *h);
#endif
#if VERSION > 8
    virtual bool FUN_004f3750(int a);
    virtual bool FUN_004f3760(char play);
    virtual int FUN_004f3aa0();
    bool FUN_004f3ca0();
    virtual bool FUN_004f3d70();
    bool FUN_004f37c0();
    virtual bool FUN_004f3ab0();
#else
    bool FUN_004f3750(int a);
    bool FUN_004f3760(char play);
    int FUN_004f3aa0();
    bool FUN_004f3ca0();
    bool FUN_004f3d70();
    bool FUN_004f37c0();
    bool FUN_004f3ab0();
#endif
};

#if VERSION > 8
// (from 1.5.2.28 on in line: the program keeps the copy of an earlier object)
inline void Class_004f36d0::FUN_004f36d0()
{
}
#else
// FUNCTION 0x004f36d0
void Class_004f36d0::FUN_004f36d0()
{
}
#endif

#if VERSION > 8
// (from 1.5.2.28 on in line: the program keeps the copy of an earlier object)
inline void Class_004f36d0::FUN_004f36e0()
{
}
#else
// FUNCTION 0x004f36e0
void Class_004f36d0::FUN_004f36e0()
{
}
#endif

#if VERSION > 8
// (from 1.5.2.28 on in line: the program keeps the copy of an earlier object)
inline int Class_004f36d0::FUN_004f36f0()
{
    return 0;
}
#else
// FUNCTION 0x004f36f0
int Class_004f36d0::FUN_004f36f0()
{
    return 0;
}
#endif

#if VERSION > 8
// (nothing calls them; whose they are: NOT KNOWN; this file's by the order, LIKELY)
struct Part_v1522_00658440 {
    int Get() const;
    char m_00_[0x84];
    int m_84;
};
// FUNCTION v1522 0x00658440
int Part_v1522_00658440::Get() const
{
    return m_84;
}
struct Part_v1522_00658450 {
    int Get() const;
    char m_00_[0x80];
    int m_80;
};
// FUNCTION v1522 0x00658450
int Part_v1522_00658450::Get() const
{
    return m_80;
}
struct Part_v1522_00658460 {
    int Get() const;
    char m_00_[0x7c];
    int m_7c;
};
// FUNCTION v1522 0x00658460
int Part_v1522_00658460::Get() const
{
    return m_7c;
}
#endif

#if VERSION >= V1_0_0_26
// What the library's functions are while it is not there.
// FUNCTION v26 0x00504f10
int FUN_v26_00504f10()
{
    return 0;
}
#endif

#if VERSION >= V1_0_0_26
// the library's functions, each the stub above until the library is there
int (__stdcall *g_v26_006741cc)(void *bink, int pause) =
#include "v26_006741cc.h"
;
int (__stdcall *g_v26_006741d0)(void *surface) =
#include "v26_006741d0.h"
;
int (__stdcall *g_v26_006741d4)(void *bink) =
#include "v26_006741d4.h"
;
int (__stdcall *g_v26_006741d8)(void *bink, void *dst, int pitch, int height, int x, int y, unsigned flags) =
#include "v26_006741d8.h"
;
int (__stdcall *g_v26_006741dc)(void *bink, unsigned flags) =
#include "v26_006741dc.h"
;
void (__stdcall *g_v26_006741e0)(void *bink) =
#include "v26_006741e0.h"
;
int (__stdcall *g_v26_006741e4)(void *bink) =
#include "v26_006741e4.h"
;
void (__stdcall *g_v26_006741e8)(void *bink) =
#include "v26_006741e8.h"
;
int (__stdcall *g_v26_006741ec)(void *open, unsigned long arg) =
#include "v26_006741ec.h"
;
void *(__stdcall *g_v26_006741f0)(unsigned long) =
#include "v26_006741f0.h"
;
void *(__stdcall *g_v26_006741f4)(void *name, unsigned flags) =
#include "v26_006741f4.h"
;
#if VERSION > 8
extern HMODULE gA_v26_006c1268;
#else
HMODULE gA_v26_006c1268;                      // the library
#endif
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
HMODULE gA_v26_006c1268;                      // the library
int gC_00697b4c;
#endif

#endif

// FUNCTION 0x004f3700
void Class_004f36d0::FUN_004f3700(int a)
{
    m_08 = a;
}

// FUNCTION 0x004f3710
bool Class_004f36d0::FUN_004f3710(int *w, int *h)
{
    *w = m_44->m_width;
    *h = m_44->m_height;
    return true;
}

// FUNCTION 0x004f3730
bool Class_004f36d0::FUN_004f3730(int a, int b, int c, int d)
{
    m_48 = a;
    m_4c = b;
    return true;
}

// FUNCTION 0x004f3750
bool Class_004f36d0::FUN_004f3750(int a)
{
    return true;
}

// FUNCTION 0x004f3760
bool Class_004f36d0::FUN_004f3760(char play)
{
    if (play != 0 && V3()) {
        if (m_44 != 0)
            BinkPause(m_44, 1);
        v23(2);
        return true;
    }
    if (m_08 == 2) {
        BinkPause(m_44, 0);
        v23(3);
    }
    return false;
}

#if VERSION > 8
// No copies of these stand in the program of 2018.
#define LockScreen() if (gM_00697140 != 0) EnterCriticalSection(&gOYW_00696fd0)
#define UnlockScreen() if (gM_00697140 != 0) LeaveCriticalSection(&gOYW_00696fd0)
#else
inline void LockScreen()
{
    if (gM_00697140 != 0)
        EnterCriticalSection(&gOYW_00696fd0);
}

inline void UnlockScreen()
{
    if (gM_00697140 != 0)
        LeaveCriticalSection(&gOYW_00696fd0);
}
#endif

#if VERSION > 7
// The code Bink has for a surface's pixels; -1: none.
// FUNCTION v1522 0x00658540
static inline int Type_v1512(Surface_004f37c0 *s)
{
    if (s->Kind() == 2) {
#if VERSION > 8
        void *p = s->m_v1512_84;
        if (p == 0)
            p = s->m_v1512_80;
        if (p == 0)
            p = s->m_v1512_7c;
#else
        void *p = s->Surface();
#endif
        if (p == 0)
            return -1;
        return BinkDDSurfaceType(p);
    }
    if (s->PixelBits() == 16) {
        if (s->Format() == 2)
            return 3;
        return 4;
    }
    return -1;
}

#if VERSION > 8
// FUNCTION 0x004f3aa0
int Class_004f36d0::FUN_004f3aa0()
{
    return m_44->m_frameNum;
}

// FUNCTION 0x004f3ca0
bool Class_004f36d0::FUN_004f3ca0()
{
    Bink_004f3710 *b = m_44;
    if (b->m_frameNum == b->m_frames - 1 && ((m_18 & 4) == 0 || (m_1c != 0x7fffffff && --m_1c <= 0))) {
        v23(1);
        return 0;
    }
    BinkNextFrame(b);
    v23(3);
    return true;
}

// FUNCTION 0x004f3d90
bool Class_004f36d0::FUN_004f3d90(int count)
{
    m_18 = (m_18 & ~4) | (count ? 4 : 0);
    m_1c = count;
    if (V1()) {
        v11(1);
        if (V10())
            BinkPause(m_44, 0);
        v23(3);
        return true;
    }
    return false;
}

// FUNCTION 0x004f3df0
Class_004f36d0::Class_004f36d0(int *src, int type, int a, int b) : Class_004edf20(4)
{
    unsigned flags = 0;
    int *owned = 0;
    int *name;
    int *p = src;
    if (type == 2) {
        flags = 0x800000;
        owned = p;
    } else if (type == 4 && *p == 2) {
        p = (int *)p[1];
        flags = 0x800000;
        owned = p;
    }
    name = owned != 0 ? owned : src;
    m_44 = (Bink_004f3710 *)BinkOpen(name, flags);
    if (m_44 != 0) {
        m_50 = owned;
        m_08 = 1;
        m_14 = m_44->m_width;
        m_10 = m_44->m_height;
        if (g_00697248 != 0)
            FUN_004ee5c0(a);
        m_48 = 0;
        m_4c = 0;
    }
}

// FUNCTION 0x004f3ef0
Class_004f36d0::~Class_004f36d0()
{
    FUN_004ee150();
    BinkPause(m_44, 0);
    BinkClose(m_44);
    if (m_50 != 0)
#if VERSION > 7
        FUN_v1512_005019f0()->Close(m_50);
#else
        FUN_004d3130(m_50);
#endif
    m_50 = 0;
    m_08 = 0;
}

// FUNCTION 0x004f3f70
Class_004f36d0 *__cdecl FUN_004f3f70(int *a1, int a2, int a3, int a4, int a5)
{
    return new Class_004f36d0(a1, a2, a4, a5);
}

// FUNCTION v1522 0x00658870
void __cdecl FUN_v26_005059c0()
{
    if (gA_v26_006c1268 != 0)
        FreeLibrary(gA_v26_006c1268);
    gA_v26_006c1268 = 0;
#define NONE(f) *(int (**)())&f = FUN_v26_00504f10
        NONE(BinkPause);
        NONE(BinkDDSurfaceType);
        NONE(BinkDoFrame);
        NONE(BinkCopyToBuffer);
        NONE(BinkGetRects);
        NONE(BinkNextFrame);
        NONE(BinkWait);
        NONE(BinkClose);
        NONE(BinkSetSoundSystem);
        NONE(BinkOpenDirectSound);
        NONE(BinkOpen);
#undef NONE
}

// FUNCTION v1522 0x006588d0
bool __cdecl FUN_v1522_006588d0()
{
    if (gC_00697b4c != 0) {
        FUN_v26_005059c0();
        gC_00697b4c = 0;
    }
    return true;
}

// Without the sound of the movies.
// FUNCTION v26 0x00505a30
bool __cdecl FUN_v26_00505a30()
{
    if (gC_00697b4c != 0)
        return BinkSetSoundSystem(BinkOpenDirectSound, 0) != 0;
    return false;
}
#endif

// FUNCTION 0x004f37c0
bool Class_004f36d0::FUN_004f37c0()
{
    if (m_20 != 0) {
        Rect_004f37c0 rc;
        BinkDoFrame(m_44);
        if (m_20 == gG_00696e94) {
            LockScreen();
            gG_00696e94->Lock(9);
        }
        int type = Type_v1512(m_20);
        if (type != -1) {
            if (m_18 & 2)
                BinkCopyToBuffer(m_44, m_20->Offset(), m_20->Pitch(), m_44->m_height, 0, 0, type);
            else
                BinkCopyToBuffer(m_44, m_20->Offset(), m_20->Pitch(), m_44->m_height, m_48, m_4c, type);
        }

        if (m_20 == gG_00696e94) {
            gG_00696e94->Unlock();
            UnlockScreen();
        }
        if (m_18 & 1) {
            BinkRect_004f37c0 *p = m_44->m_rects;
            Target_004d5470 *out = FUN_004ee970()->v3();
            if (out != 0) {
                int x = m_48;
                int y = m_4c;
                int n = BinkGetRects(m_44, 0);
                while (n--) {
                    rc.l = p->x + x;
                    rc.t = p->y + y;
                    rc.r = p->w + rc.l;
                    rc.b = p->h + rc.t;
                    p++;
                    out->FUN_004d5470(&rc, 0);
                }
            }
        } else if (m_20 != gG_00696e94) {
            LockScreen();
            if (gG_00696e94 != 0 && (gF_00696e44 & 3) && gG_00696e94->Kind() == 2) {
                gG_00696e94->Lock(9);
                m_20->Lock(9);
            }
            BinkRect_004f37c0 *p = m_44->m_rects;
            int n = BinkGetRects(m_44, 0);
            while (n--) {
                rc.l = p->x;
                rc.t = p->y;
                rc.r = p->w + rc.l;
                rc.b = p->h + rc.t;
                p++;
#if VERSION > 8
                if (!(m_18 & 2))
                    {
                        int y = m_4c, x = m_48;
                        rc.l += x;
                        rc.r += x;
                        rc.t += y;
                        rc.b += y;
                    }
                Rect_004f37c0 from = rc;
                if (m_18 & 2)
                    {
                        int y = m_4c, x = m_48;
                        from.l += x;
                        from.r += x;
                        from.t += y;
                        from.b += y;
                    }
#else
                int own = m_18 & 2;
                if (!own)
                    rc.Offset(m_48, m_4c);
                Rect_004f37c0 from = rc;
                if (own)
                    from.Offset(m_48, m_4c);
#endif
                m_20->V24(gG_00696e94, &rc, &from, m_20->AreaPtr(), gG_00696e94->AreaPtr(), 0);
            }
            if (gG_00696e94 != 0 && (gF_00696e44 & 3) && gG_00696e94->Kind() == 2) {
                gG_00696e94->Unlock();
                m_20->Unlock();
            }
            UnlockScreen();
        }
        return true;
    }
    return false;
}
#else
// FUNCTION 0x004f37c0
bool Class_004f36d0::FUN_004f37c0()
{
    if (m_20 != 0) {
        Rect_004f37c0 rc;
        BinkDoFrame(m_44);
        if (m_20 == gG_00696e94)
            LockScreen();
        int type;
        if (m_20->m_3c == 2)
            type = BinkDDSurfaceType(m_20->Surface());
        else if (m_20->m_18 == 16)
            type = (m_20->m_34 != 2) + 3;
        else
            type = 0;
        if (m_18 & 2) {
            int pitch = m_20->m_1c;
            BinkCopyToBuffer(m_44, m_20->v11(), pitch, m_44->m_height, 0, 0, type);
        } else {
            int pitch = m_20->m_1c;
            BinkCopyToBuffer(m_44, m_20->v11(), pitch, m_44->m_height, m_48, m_4c, type);
        }
        if (m_20 == gG_00696e94)
            UnlockScreen();
        if (m_18 & 1) {
            BinkRect_004f37c0 *p = m_44->m_rects;
            Target_004d5470 *out = FUN_004ee970()->v3();
            if (out != 0) {
                int x = m_48;
                int y = m_4c;
                int n = BinkGetRects(m_44, 0);
                while (n--) {
                    rc.l = p->x + x;
                    rc.t = p->y + y;
                    rc.r = p->w + rc.l;
                    rc.b = p->h + rc.t;
                    p++;
                    out->FUN_004d5470(&rc, 0);
                }
            }
        } else if (m_20 != gG_00696e94) {
            LockScreen();
            if (gG_00696e94 != 0 && (gF_00696e44 & 3) && gG_00696e94->m_3c == 2) {
                gG_00696e94->v20();
                m_20->v20();
            }
            BinkRect_004f37c0 *p = m_44->m_rects;
            int n = BinkGetRects(m_44, 0);
            while (n--) {
                rc.l = p->x;
                rc.t = p->y;
                rc.r = p->w + rc.l;
                rc.b = p->h + rc.t;
                p++;
                int own = m_18 & 2;
                if (!own)
                    rc.Offset(m_48, m_4c);
                Rect_004f37c0 from = rc;
                if (own)
                    from.Offset(m_48, m_4c);
                m_20->v24(gG_00696e94, &rc, &from, &m_20->m_50, &gG_00696e94->m_50, 0);
            }
            if (gG_00696e94 != 0 && (gF_00696e44 & 3) && gG_00696e94->m_3c == 2) {
                gG_00696e94->v21();
                m_20->v21();
            }
            UnlockScreen();
        }
        return true;
    }
    return false;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004f3aa0
int Class_004f36d0::FUN_004f3aa0()
{
    return m_44->m_frameNum;
}
#endif

// FUNCTION 0x004f3ab0
bool Class_004f36d0::FUN_004f3ab0()
{
    const char *text = 0;
    Rect_004f37c0 box = m_28;
    if (m_3c != 0) {
#if VERSION > 8
        const Rect_004f37c0 &in = m_3c->m_04;
        if (in.t < in.b && in.l < in.r)
#else
        if (m_3c->m_04.Valid())
#endif
            box = m_3c->m_04;
        text = FUN_004c3410(m_40, -1, m_3c->m_1c);
    }
    if (m_20 != 0) {
        FUN_004d9140(m_20);
        FUN_004d6320();
        FUN_004d6470(&m_28);
        FUN_004d19c0(m_28.l, m_28.t, m_28.r, m_28.b, 0);
        if (text != 0) {
            Class_004cef40 label;
#if VERSION >= V1_0_0_26
            label.FUN_004cfa50(text);
#else
            label.FUN_004cfb00(text);
#endif
            label.m_04 = box;
            label.m_14 = 9;
            label.FUN_004cfdd0(m_24);
            label.FUN_004d0540(0, 0, 0);
        }
        FUN_004d6370();
        FUN_004d9180();
        box = m_28;
        Rect_004f37c0 from = m_28;
        if (m_18 & 2)
#if VERSION > 8
            {
                int y = m_4c, x = m_48;
                from.l += x;
                from.r += x;
                from.t += y;
                from.b += y;
            }
#else
            from.Offset(m_48, m_4c);
#endif
        if (m_20 != gG_00696e94)
            m_20->DRAW(gG_00696e94, &box, &from, 0, 0, 0);
    }
    return true;
}

#if VERSION <= 8
// FUNCTION 0x004f3ca0
bool Class_004f36d0::FUN_004f3ca0()
{
    Bink_004f3710 *b = m_44;
    if (b->m_frameNum == b->m_frames - 1 && ((m_18 & 4) == 0 || (m_1c != 0x7fffffff && --m_1c <= 0))) {
        v23(1);
        return 0;
    }
    BinkNextFrame(b);
    v23(3);
    return true;
}
#endif

// FUNCTION 0x004f3cf0
bool Class_004f36d0::FUN_004f3cf0()
{
    if (V4() == 3) {
        if (BinkWait(m_44) == 0) {
            FUN_004f37c0();
            if (V15())
                v14();
#if VERSION > 8
            FUN_004f3ca0();
#else
            Bink_004f3710 *b = m_44;
            if (b->m_frameNum == b->m_frames - 1 && ((m_18 & 4) == 0 || (m_1c != 0x7fffffff && --m_1c <= 0))) {
                v23(1);
                return true;
            }
            BinkNextFrame(b);
            v23(3);
#endif
        }
        return true;
    }
    return false;
}

// FUNCTION 0x004f3d70
bool Class_004f36d0::FUN_004f3d70()
{
    FUN_004f37c0();
    V15();
    v14();
    return true;
}

#if VERSION <= 8
// FUNCTION 0x004f3d90
bool Class_004f36d0::FUN_004f3d90(int count)
{
    m_18 = (m_18 & ~4) | (count ? 4 : 0);
    m_1c = count;
    if (V1()) {
        v11(1);
        if (V10())
            BinkPause(m_44, 0);
        v23(3);
        return true;
    }
    return false;
}
#endif

extern int gC_00697b4c;

#if VERSION <= 8
// FUNCTION 0x004f3df0
Class_004f36d0::Class_004f36d0(int *src, int type, int a, int b) : Class_004edf20(4)
{
    unsigned flags = 0;
    int *owned = 0;
    int *name;
    int *p = src;
    if (type == 2) {
        flags = 0x800000;
        owned = p;
    } else if (type == 4 && *p == 2) {
        p = (int *)p[1];
        flags = 0x800000;
        owned = p;
    }
    name = owned != 0 ? owned : src;
    m_44 = (Bink_004f3710 *)BinkOpen(name, flags);
    if (m_44 != 0) {
        m_50 = owned;
        m_08 = 1;
        m_14 = m_44->m_width;
        m_10 = m_44->m_height;
        if (g_00697248 != 0)
            FUN_004ee5c0(a);
        m_48 = 0;
        m_4c = 0;
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x004f3ef0
Class_004f36d0::~Class_004f36d0()
{
    FUN_004ee150();
    BinkPause(m_44, 0);
    BinkClose(m_44);
    if (m_50 != 0)
#if VERSION > 7
        FUN_v1512_005019f0()->Close(m_50);
#else
        FUN_004d3130(m_50);
#endif
    m_50 = 0;
    m_08 = 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004f3f70
Class_004f36d0 *__cdecl FUN_004f3f70(int *a1, int a2, int a3, int a4, int a5)
{
    return new Class_004f36d0(a1, a2, a4, a5);
}
#else
Class_004f36d0 *__cdecl FUN_004f3f70(int *a1, int a2, int a3, int a4, int a5);
#endif

#if VERSION >= V1_0_0_26

// Loads the library, from the program's folder or from dir, and offers the player of its movies.
#if VERSION > 7
struct Text_v1512 : public CYString {
    bool FUN_v1512_004e3e80(CYString *s) const;     // copyTo, but to one byte a character
};

#if VERSION > 8
static bool __cdecl FUN_v26_00505800(const CYString *dir);
#else
bool __cdecl FUN_v26_00505800(const CYString *dir);
#endif

#if VERSION <= 8
// FUNCTION v1512 0x0053ad20
bool __cdecl FUN_v1512_0053ad20(const CYString *dir)
{
    if (gC_00697b4c == 0) {
        if (FUN_v26_00505800(dir)) {
#if VERSION > 8
            FUN_004ee970()->v1(4, FUN_004f3f70, FUN_v1522_006588d0, "BIK");
#else
            FUN_004ee970()->v1(4, FUN_004f3f70, FUN_v26_005059c0, "BIK");
#endif
            if (gK_00697250 != 0)
                BinkSetSoundSystem(BinkOpenDirectSound, gK_00697250);
            gC_00697b4c = 1;
        } else {
            FUN_004bb6a0("Unable to find BINKW32.DLL\r\n");
        }
    }
    return gC_00697b4c != 0;
}
#else
bool __cdecl FUN_v1512_0053ad20(const CYString *dir);
#endif

// FUNCTION v26 0x00505800
bool __cdecl FUN_v26_00505800(const CYString *dir)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    gA_v26_006c1268 = LoadLibraryA("BINKW32.DLL");
    if (gA_v26_006c1268 == 0) {
        if (dir != 0) {
            CYString name("BINKW32.DLL");
            {
                CYString folder(dir);
                FUN_v1512_005019f0()->SetFolder(name, folder, 1);
            }
            CYString path;
            ((const Text_v1512 &)name).FUN_v1512_004e3e80(&path);
            gA_v26_006c1268 = LoadLibraryA(path);
            if (gA_v26_006c1268 == 0)
                return false;
        } else
            return false;
    }
#define FIND(f, name) *(FARPROC *)&f = GetProcAddress(gA_v26_006c1268, name)
    FIND(BinkPause, "_BinkPause@8");
    FIND(BinkDDSurfaceType, "_BinkDDSurfaceType@4");
    FIND(BinkDoFrame, "_BinkDoFrame@4");
    FIND(BinkCopyToBuffer, "_BinkCopyToBuffer@28");
    FIND(BinkGetRects, "_BinkGetRects@8");
    FIND(BinkNextFrame, "_BinkNextFrame@4");
    FIND(BinkWait, "_BinkWait@4");
    FIND(BinkClose, "_BinkClose@4");
    FIND(BinkSetSoundSystem, "_BinkSetSoundSystem@8");
    FIND(BinkOpenDirectSound, "_BinkOpenDirectSound@4");
    FIND(BinkOpen, "_BinkOpen@8");
#undef FIND
    return true;
}

#if VERSION > 8
// FUNCTION v1512 0x0053ad20
bool __cdecl FUN_v1512_0053ad20(const CYString *dir)
{
    if (gC_00697b4c == 0) {
        if (FUN_v26_00505800(dir)) {
#if VERSION > 8
            FUN_004ee970()->v1(4, FUN_004f3f70, FUN_v1522_006588d0, "BIK");
#else
            FUN_004ee970()->v1(4, FUN_004f3f70, FUN_v26_005059c0, "BIK");
#endif
            if (gK_00697250 != 0)
                BinkSetSoundSystem(BinkOpenDirectSound, gK_00697250);
            gC_00697b4c = 1;
        } else {
            FUN_004bb6a0("Unable to find BINKW32.DLL\r\n");
        }
    }
    return gC_00697b4c != 0;
}
#endif
#else
// FUNCTION v26 0x00505800
bool __cdecl FUN_v26_00505800(const char *dir)
{
    if (gC_00697b4c == 0) {
        gA_v26_006c1268 = LoadLibraryA("BINKW32.DLL");
        if (gA_v26_006c1268 == 0 && dir != 0) {
            char path[MAX_PATH];
            strcpy(path, "BINKW32.DLL");
            FUN_004d4040(path, dir, 1);
            gA_v26_006c1268 = LoadLibraryA(path);
        }
        if (gA_v26_006c1268 != 0) {
#define FIND(f, name) *(FARPROC *)&f = GetProcAddress(gA_v26_006c1268, name)
            FIND(BinkPause, "_BinkPause@8");
            FIND(BinkDDSurfaceType, "_BinkDDSurfaceType@4");
            FIND(BinkDoFrame, "_BinkDoFrame@4");
            FIND(BinkCopyToBuffer, "_BinkCopyToBuffer@28");
            FIND(BinkGetRects, "_BinkGetRects@8");
            FIND(BinkNextFrame, "_BinkNextFrame@4");
            FIND(BinkWait, "_BinkWait@4");
            FIND(BinkClose, "_BinkClose@4");
            FIND(BinkSetSoundSystem, "_BinkSetSoundSystem@8");
            FIND(BinkOpenDirectSound, "_BinkOpenDirectSound@4");
            FIND(BinkOpen, "_BinkOpen@8");
#undef FIND
            FUN_004ee970()->v1(4, FUN_004f3f70, FUN_v26_005059c0, "BIK");
            if (gK_00697250 != 0)
                BinkSetSoundSystem(BinkOpenDirectSound, gK_00697250);
            gC_00697b4c = 1;
        } else {
            FUN_004bb6a0("Unable to find BINKW32.DLL\r\n");
        }
    }
    return gC_00697b4c != 0;
}
#endif

#if VERSION > 8
void __cdecl FUN_v26_005059c0();
#else
// FUNCTION v26 0x005059c0
STOP_BINK __cdecl FUN_v26_005059c0()
{
#if VERSION > 8
    {
#else
    if (gC_00697b4c != 0) {
#endif
        if (gA_v26_006c1268 != 0)
            FreeLibrary(gA_v26_006c1268);
        gA_v26_006c1268 = 0;
#define NONE(f) *(int (**)())&f = FUN_v26_00504f10
        NONE(BinkPause);
        NONE(BinkDDSurfaceType);
        NONE(BinkDoFrame);
        NONE(BinkCopyToBuffer);
        NONE(BinkGetRects);
        NONE(BinkNextFrame);
        NONE(BinkWait);
        NONE(BinkClose);
        NONE(BinkSetSoundSystem);
        NONE(BinkOpenDirectSound);
        NONE(BinkOpen);
#undef NONE
#if VERSION <= 8
        gC_00697b4c = 0;
#endif
    }
#if VERSION <= 8
    return true;
#endif
}
#endif

#if VERSION > 8
bool __cdecl FUN_v1522_006588d0();
#endif

#if VERSION <= 8
// Without the sound of the movies.
// FUNCTION v26 0x00505a30
bool __cdecl FUN_v26_00505a30()
{
    if (gC_00697b4c != 0)
        return BinkSetSoundSystem(BinkOpenDirectSound, 0) != 0;
    return false;
}
#else
bool __cdecl FUN_v26_00505a30();
#endif
#else
// FUNCTION 0x004f3fe0
bool FUN_004f3fe0()
{
    if (gC_00697b4c == 0) {
        FUN_004ee970()->v1(4, FUN_004f3f70, FUN_004f4030, g_0064a9fc);
        if (gK_00697250 != 0)
            BinkSetSoundSystem(BinkOpenDirectSound, gK_00697250);
        return gC_00697b4c = 1;
    }
    return true;
}

// FUNCTION 0x004f4030
bool FUN_004f4030()
{
    if (gC_00697b4c != 0)
        gC_00697b4c = 0;
    return true;
}
#endif
