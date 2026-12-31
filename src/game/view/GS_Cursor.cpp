// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj051 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0061d114 ??_7GE_Cursor@@6B@
// AT 0x00570210 ??0GE_Cursor@@QAE@XZ
// AT 0x005703f0 ??1GE_Cursor@@UAE@XZ
// AT 0x00570800 ?V18@GE_Cursor@@UAEHHH@Z
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif

#include <iostream>
#include "common/angle.h"

class GE_Cursor;
// The object gH_00696e70 (the video/input device); only the slots used here.
class Class_00696e70 {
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
    virtual void v13();
    virtual void v14();
    virtual void v15(int a, int b, int c, int d);
    virtual void v16(int a);
};

// The object gG_00696e94 (the screen); only the slots used here.
class Class_00696e94 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int v5();
    virtual void v6();
    virtual int v7();
};

struct Rect_16 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

class Record_00570d10 {
public:
    int m_00;
    int m_04;
    int m_08;
    char m_0c;
    int (__cdecl *m_10)(GE_Cursor *);
    char (__cdecl *m_14)(GE_Cursor *, int);
    void (__cdecl *m_18)(GE_Cursor *);
    void (__cdecl *m_1c)(GE_Cursor *);
};

// The cursor base class of GS_Cursor; 28 virtual slots.
class GE_Cursor {
public:
    virtual int V0();
    virtual void V1(int a);
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6(int a);
    virtual int V7(int a, int b);
    virtual int V8(int a);
    virtual void V9(int a);
    virtual void V10();
    virtual int V11();
    virtual int V12();
    virtual int V13();
    virtual int V14();
    virtual void V15(int a);
    virtual void V16();
    virtual void V17();
    virtual int V18(int a, int b);
    virtual int V19();
    virtual void V20(int a, char b);
    virtual char V21(int a);
    virtual bool V22(char a);
    virtual void V23(int a, int b, int c);
    virtual Record_00570d10 *V24(unsigned a);
    virtual void V25(Record_00570d10 *a);
    virtual void V26(unsigned a);
#if VERSION > 8
    virtual void FUN_v1522_005b1440();
    virtual void FUN_v1522_005b1470();
#endif
    virtual ~GE_Cursor();
    GE_Cursor();
    char m_04;
    char m_pad_05[VERSION > 8 ? 0x23 : 0x13];
    int (__cdecl *m_18)(GE_Cursor *);
    char (__cdecl *m_1c)(GE_Cursor *, int);
    void (__cdecl *m_20)(GE_Cursor *);
    void (__cdecl *m_24)(GE_Cursor *);
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
#if VERSION > 8
    char m_v1522_38[0x8];
#endif
};

struct Rect_16;
class GS_Cursor : public GE_Cursor {
public:
    GS_Cursor();
    // FUNCTION 0x0043b260
    virtual void V16()
    {
        V7(1000, 2);
    }
    virtual int V18(int a, int b);
    virtual void V20(int a, char b);
#if VERSION > 8
    virtual ~GS_Cursor();
#elif VERSION > 7
    virtual ~GS_Cursor() {}
#endif
    void FUN_0043b3d0();
#if VERSION > 7
    void FUN_0043b3e0(int *dx, int *dy);
    void FUN_0043b4e0(Rect_16 *r, Rect_16 *outer, int *dx, int *dy);
    void Pace_v1512(int *dx, int *dy);
#endif
    void FUN_0043b5c0(int a);
    int FUN_0043b6f0();
    int FUN_0043b700();
    void FUN_0043b710(int a);
    char FUN_0043b740();
    void FUN_0043b750(char a);
    char FUN_0043b7a0();
    int m_38;
    int m_3c;
    int m_40;
    char m_44;
#if VERSION >= V1_0_0_26
    int v26_48;
#endif
};

#if VERSION > 7       // the one cursor is kept in GE_Cursor alone
class GE_Cursor;
extern GE_Cursor *g_006faaf0;
#define gE_00654c78 (*(GS_Cursor **)&g_006faaf0)
#else
GS_Cursor *gE_00654c78;
#endif
#if VERSION > 7
#define g_00654c76 gB_00654c76       // laid out before the time of the last move
#endif
#if VERSION > 8
static unsigned s_v1512_last;           // when the map was moved last (laid out behind the next one, so defined in front of it)
#endif
char g_00654c76;
extern int g_0064db30;
extern Class_00696e70 *gH_00696e70;
extern Class_00696e94 *gG_00696e94;
// The global group of records and one of its records (Reward1Controller.cpp declares them too).
class Record_00433a20 {
public:
    void FUN_00433a30(int code);
};
class Group_00433180 {
public:
    Record_00433a20 *FUN_00432ec0();
};
extern Group_00433180 *g_00655c98;

#if VERSION > 8
extern "C" __declspec(dllimport) int __cdecl sprintf(char *buf, const char *fmt, ...);
#define FUN_005e87cd sprintf
#else
int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
#endif
void __cdecl FUN_005706c0(GE_Cursor *p);
void __cdecl FUN_0043a8d0(void);
void __cdecl FUN_00437870(int a);
char __cdecl FUN_004c4fc0(void);
void __cdecl FUN_004c5a00(int *a, int *b);

// FUNCTION 0x0043b240
#if VERSION >= V1_0_0_26
GS_Cursor::GS_Cursor() : m_38(0), m_3c(0), m_40(0), m_44(0), v26_48(0)
#else
GS_Cursor::GS_Cursor() : m_38(0), m_3c(0), m_40(0), m_44(0)
#endif
{
}

#if VERSION > 8
GS_Cursor::~GS_Cursor()
{
}
#endif

// FUNCTION 0x0043b2a0
GS_Cursor *__cdecl FUN_0043b2a0(void)
{
    if (gE_00654c78 == 0) {
#if VERSION > 7
        FUN_005706c0(new GS_Cursor);        // (it keeps it itself now)
#else
        gE_00654c78 = new GS_Cursor;
        FUN_005706c0(gE_00654c78);
#endif
        FUN_0043a8d0();
        gE_00654c78->V20(0x656c6553, 0);
    }
    return gE_00654c78;
}

// FUNCTION 0x0043b340
int GS_Cursor::V18(int a, int b)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);     // FITTED: puts the function behind those that call no template
#endif
    char buf[0x100];
    int r = GE_Cursor::V18(a, b);
    if (m_38 && m_44) {
        FUN_005e87cd(buf, "%d", m_38);
        V23((int)buf, 0, 0x14);
        gH_00696e70->v16(0x39304d53);
    } else {
        V23(0, 0, 0);
    }
    return r;
}

// FUNCTION 0x0043b3d0
void GS_Cursor::FUN_0043b3d0()
{
    m_20 = 0;
    m_38 = 0;
}

#if VERSION > 7
// FUNCTION v1512 0x00440300
void GS_Cursor::FUN_0043b3e0(int *dx, int *dy)
{
    int x, y;
    *dy = 0;
    *dx = 0;
    FUN_004c5a00(&x, &y);
    bool edge = g_00654c76 && !FUN_004c4fc0();
    if (x < 8 && (edge || x >= -16))
        *dx = -g_0064db30;
    else if (x > gG_00696e94->v5() - 8 && (edge || x < gG_00696e94->v5() + 16))
        *dx = g_0064db30;
    if (y < 8 && (edge || y >= -16)) {
        *dy = -g_0064db30;
        Pace_v1512(dx, dy);
        return;
    }
    if (y > gG_00696e94->v7() - 8 && (edge || y < gG_00696e94->v7() + 16))
        *dy = g_0064db30;
    Pace_v1512(dx, dy);
}

// FUNCTION v1512 0x00440410
void GS_Cursor::FUN_0043b4e0(Rect_16 *r, Rect_16 *outer, int *dx, int *dy)
{
    int x, y;
    *dy = 0;
    *dx = 0;
    FUN_004c5a00(&x, &y);
    bool edge = g_00654c76 && !FUN_004c4fc0();
    if (x < r->m_00 + 8 && (edge || x >= outer->m_00))
        *dx = -g_0064db30;
    else if (x > r->m_08 - 8 && (edge || x < outer->m_08))
        *dx = g_0064db30;
    if (y < r->m_04 + 8 && (edge || y >= outer->m_04)) {
        *dy = -g_0064db30;
        Pace_v1512(dx, dy);
        return;
    }
    if (y > r->m_0c - 8 && (edge || y < outer->m_0c))
        *dy = g_0064db30;
    Pace_v1512(dx, dy);
}

extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime(void);
#if VERSION > 8
const unsigned RISE_V1522 = 500;        // milliseconds
#else
static unsigned s_v1512_rise =
#include "v1512_006bdbe0.h"
;                                       // how long the edge must still be held until the map moves at its full pace
#endif
#if VERSION <= 8
static unsigned s_v1512_last;           // when the map was moved last
#endif

// AT v1512 0x00608170 __ftol
// FUNCTION v1512 0x00440500
// Makes the steps those of the time that has gone by since the last move, slow at first.
void GS_Cursor::Pace_v1512(int *dx, int *dy)
{
#if VERSION > 8
    static unsigned s_v1512_rise =          // (in here its data stand behind those of the classes)
#include "v1522_007d3060.h"
    ;
#endif
    unsigned now = timeGetTime();
    bool across = *dx != 0;
    bool down = *dy != 0;
    if (!across && !down) {
        s_v1512_rise = 500;
    } else {
        bool left = *dx < 0;
        bool up = *dy < 0;
        *dx *= 20;
        *dy *= 20;
        unsigned gone = now - s_v1512_last;
#if VERSION > 8
        float pace = (float)((float)(RISE_V1522 - s_v1512_rise) / 500.0 * (1.0 - 0.2f) + 0.2f);
        if (gone < 1000) {
            if (gone < 1)
                gone = 1;
            if (across)
                *dx = (unsigned)(*dx / 1000.0 * (float)gone * pace);
            if (down)
                *dy = (unsigned)(*dy / 1000.0 * (float)gone * pace);
        } else {
            if (across)
                *dx = (unsigned)(*dx / 1000.0 * 0.03f * pace);
            if (down)
                *dy = (unsigned)(*dy / 1000.0 * 0.03f * pace);
        }
#else
        float risen = (500 - s_v1512_rise) * 0.002f;
        float pace = risen * 0.8f + 0.2f;
        if (gone < 1000) {
            if (gone < 1)
                gone = 1;
            if (across) {
                float step = *dx * 0.001f;
                step *= gone;
                *dx = (int)(step * pace);
            }
            if (down) {
                float step = *dy * 0.001f;
                step *= gone;
                *dy = (int)(step * pace);
            }
        } else {
            if (across) {
                float step = *dx * 0.001f;
                step *= 0.03f;
                *dx = (int)(step * pace);
            }
            if (down) {
                float step = *dy * 0.001f;
                step *= 0.03f;
                *dy = (int)(step * pace);
            }
        }
#endif
        if (across) {
            if (!left) {
                if (*dx < 1)
                    *dx = 1;
            } else if (*dx > -1)
                *dx = -1;
        }
        if (down) {
            if (!up) {
                if (*dy < 1)
                    *dy = 1;
            } else if (*dy > -1)
                *dy = -1;
        }
        if (s_v1512_rise >= gone)
            s_v1512_rise -= gone;
        else
            s_v1512_rise = 0;
    }
    s_v1512_last = now;
}

#else
// FUNCTION 0x0043b3e0
void __stdcall FUN_0043b3e0(int *dx, int *dy)
{
    int x, y;
    *dy = 0;
    *dx = 0;
    FUN_004c5a00(&x, &y);
    bool edge = g_00654c76 && !FUN_004c4fc0();
    if (x < 8 && (edge || x >= -16))
        *dx = -g_0064db30;
    else if (x > gG_00696e94->v5() - 8 && (edge || x < gG_00696e94->v5() + 16))
        *dx = g_0064db30;
    if (y < 8 && (edge || y >= -16)) {
        *dy = -g_0064db30;
        return;
    }
    if (y > gG_00696e94->v7() - 8 && (edge || y < gG_00696e94->v7() + 16))
        *dy = g_0064db30;
}

// FUNCTION 0x0043b4e0
void __stdcall FUN_0043b4e0(Rect_16 *r, int *dx, int *dy)
{
    int x, y;
    *dy = 0;
    *dx = 0;
    FUN_004c5a00(&x, &y);
    bool edge = g_00654c76 && !FUN_004c4fc0();
    if (x < r->m_00 + 8 && (edge || x >= r->m_00 - 16))
        *dx = -g_0064db30;
    else if (x > r->m_08 - 8 && (edge || x < r->m_08 + 16))
        *dx = g_0064db30;
    if (y < r->m_04 + 8 && (edge || y >= r->m_04 - 16)) {
        *dy = -g_0064db30;
        return;
    }
    if (y > r->m_0c - 8 && (edge || y < r->m_0c + 16))
        *dy = g_0064db30;
}

#endif
// FUNCTION 0x0043b5c0
void GS_Cursor::FUN_0043b5c0(int a)
{
    if (a)
        m_3c = a;
    V22(0);
    V21(0);
}

// FUNCTION 0x0043b5f0
void GS_Cursor::V20(int a, char b)
{
    if (a == 0)
        return;
    if (a == m_2c && !b) {
        V22(0);
        return;
    }
    int saved = FUN_0043b700();
    FUN_0043b710(0);
    if (m_20)
        m_20(this);
#if VERSION >= V1_0_0_26
    v26_48 = 0;
#endif
    Record_00570d10 *r = V24(a);
    if (r->m_00 != 0x454e4f4e) {
        m_2c = r->m_00;
        m_30 = 0;
        m_28 = 0;
        V18(r->m_04, 0);
        char old = m_44;
        m_44 = r->m_0c;
        if (old != m_44)
            V18(V19(), m_30);
        m_18 = r->m_10;
        m_1c = r->m_14;
        m_20 = r->m_18;
        m_24 = r->m_1c;
        m_3c = 0;
        if (m_24)
            m_24(this);
        V22(b);
    }
    FUN_0043b710(saved);
}

// FUNCTION 0x0043b6f0
int GS_Cursor::FUN_0043b6f0()
{
    return m_3c;
}

// FUNCTION 0x0043b700
int GS_Cursor::FUN_0043b700()
{
    return m_38;
}

// FUNCTION 0x0043b710
void GS_Cursor::FUN_0043b710(int a)
{
    int old = m_38;
    m_38 = a;
    if (old != m_38)
        V18(V19(), m_30);
}

// FUNCTION 0x0043b740
char GS_Cursor::FUN_0043b740()
{
    return m_44;
}

// FUNCTION 0x0043b750
void GS_Cursor::FUN_0043b750(char a)
{
    char old = m_44;
    m_44 = a;
    if (old != a)
        V18(V19(), m_30);
}

// FUNCTION 0x0043b780
char __stdcall FUN_0043b780(unsigned a)
{
    char r = 0;
    if ((a & 0xffff) == 0x7053)
        r = 1;
    return r;
}

// FUNCTION 0x0043b7a0
char GS_Cursor::FUN_0043b7a0()
{
#if VERSION > 8
    struct Tag { unsigned lo : 16; unsigned hi : 16; };     // LIKELY: the compiler widens a field of 16 bits before it compares
#endif
    char r = 0;
#if VERSION > 8
    if (((Tag *)&m_2c)->lo == 0x7053)
#else
    if ((m_2c & 0xffff) == 0x7053)
#endif
        r = 1;
    return r;
}

// FUNCTION 0x0043b7c0
void __stdcall FUN_0043b7c0(int a)
{
    FUN_00437870(a);
    Record_00433a20 *r = g_00655c98->FUN_00432ec0();
    r->FUN_00433a30(0x656c6553);
    FUN_0043b2a0()->FUN_0043b710(0);
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0045f980 {
    int f();
    int m;
};
// FUNCTION v1522 0x0045f980
int Small_v1522_0045f980::f()
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
// By this name the later files have a place for theirs: FITTED
class Unit_00540ce0;
struct UnitValue_00417670 {
    Unit_00540ce0 *Unit() const;
    int m_00;
    Unit_00540ce0 *m_04;
};

// AT v1522 0x0045f990 ?Unit@UnitValue_00417670@@QBEPAVUnit_00540ce0@@XZ
inline Unit_00540ce0 *UnitValue_00417670::Unit() const
{
    return m_04;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0045f9a0 {
    char f();
    char pad0[0xc];
    char m;
};

// FUNCTION v1522 0x0045f9a0
char Small_v1522_0045f9a0::f()
{
    if (0) ((UnitValue_00417670 *)0)->Unit();       // FITTED: gives the copy at 0045f990
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0045f9b0 {
    int f();
    char pad0[0x10];
    int m;
};
// FUNCTION v1522 0x0045f9b0
int Small_v1522_0045f9b0::f()
{
    return m;
}

class Class_Base_14;
class Base_GuildController {
public:
    Class_Base_14 *Window() const { return m_14; }
    char pad0[0x14];
    Class_Base_14 *m_14;
};

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0045f9d0 {
    int f();
    char pad0[0x18];
    int m;
};

// FUNCTION v1522 0x0045f9d0
int Small_v1522_0045f9d0::f()
{
    if (0)
        ((Base_GuildController *)0)->Window();     // FITTED: its first copy stands in this object; what uses it here is NOT KNOWN
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0045f9e0 {
    int f();
    char pad0[0x1c];
    int m;
};

// FUNCTION v1522 0x0045f9e0
int Small_v1522_0045f9e0::f()
{
    return m;
}
#endif

