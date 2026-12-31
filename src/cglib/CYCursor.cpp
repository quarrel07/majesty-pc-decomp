// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj234 of the link (config/1.0.0.4/sources.tsv).
#if VERSION > 7
#include <comdef.h>   // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <windows.h>
#if AUTOMENU        // (its C library has no threads. FITTED: the order of its imports needs two of KERNEL32's more, dropped after)
#define _beginthreadex(s, n, f, a, c, id) CreateThread(s, n, (LPTHREAD_START_ROUTINE)f, a, c, (DWORD *)id)
#define _endthreadex ExitThread
#else
extern "C" unsigned long __cdecl _beginthreadex(void *, unsigned, unsigned(__stdcall *)(void *), void *, unsigned, unsigned *);
extern "C" void __cdecl _endthreadex(unsigned);
#endif

// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004cefb0 ??0Class_004cefb0@@QAE@PAX@Z
// AT 0x004cf4b0 ??1Class_004cefb0@@QAE@XZ
// AT 0x005e9a63 __beginthreadex
// AT 0x005e9b6a __endthreadex
// AT v1512 0x0064fd97 __endthreadex
// AT v1512 0x004fc9c0 ??0Class_004ceb30@@QAE@HHH@Z

// Class_004d92b0: the video/input device (one instance, gH_00696e70); 29 virtual slots. Only the members these
// functions use are declared.
#if VERSION > 8
extern char gAW_00696e60;
extern HANDLE gN_00696e64;
extern int gE_00696e5c;
#else
char gAW_00696e60;
HANDLE gN_00696e64;
int gE_00696e5c;
#endif
#if VERSION > 7         // the pointer's file has them there (src/cglib/CYWinCursor.cpp)
extern int gA_00696e58;
extern unsigned gL_00696e54;
#else
int gA_00696e58;
unsigned gL_00696e54;
#endif
#if VERSION > 7
extern DWORD g_0064932c;       // src/cglib/CYWinCursor.cpp has it
#else
DWORD g_0064932c =
#include "0064932c.h"
;
#endif
#if VERSION > 7
typedef RECT Rect4;
class Class_004da910;
class Class_004ebc00;
class Class_004ea4c0;
struct Class_Image_004dab00;
#include "common/offport_v1512.h"
#define Class_Surface_004d8d80 Class_004da910
#define FUN_v3 V3
#define FUN_v5 Width
#define FUN_v7 Height
#define FUN_v9 ClipRect
#define FUN_v19 SetClipRect
#define FUN_v20() Lock(9)
#define FUN_v21 Unlock
#define FUN_v22 LockGlobals
#define FUN_v24 V24
#else
class Class_Surface_004d8d80;
#endif
extern Class_Surface_004d8d80 *gG_00696e94;
extern int gAU_00656da4;
extern CRITICAL_SECTION g_00656d68;
extern "C" void __cdecl FUN_004c51f0();
class Class_Input_004dc7d0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
#if VERSION >= V1_0_0_26
    virtual void v26_17_0();
    virtual void v26_17_1();
#endif
    virtual bool v23();
};
extern "C" Class_Input_004dc7d0 *__cdecl FUN_004dc7d0();
#if VERSION > 8
extern char gG_00696e68;
extern int gAL_00696e6c;
#else
char gG_00696e68;
int gAL_00696e6c;
#endif
class Class_004d92b0;
#if VERSION > 8
extern Class_004d92b0 *gH_00696e70;
#else
Class_004d92b0 *gH_00696e70;
#endif
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
Class_004d92b0 *gH_00696e70;
int gAL_00696e6c;
HANDLE gN_00696e64;
char gG_00696e68;
char gAW_00696e60;
int gE_00696e5c;
#endif

extern int gM_00697140;
extern CRITICAL_SECTION gOYW_00696fd0;

typedef int(__cdecl *Hook_004da2c0)(int, int, int, int);

#if VERSION > 7
// The colors a picture is drawn with (src/cglib/ImageHeader.cpp).
class Class_004ceb30 {
public:
    Class_004ceb30(int a, int b, int c);
    int m_00, m_04, m_08, m_0c, m_10, m_14, m_18, m_1c, m_20, m_24;
    char m_28;
};
int __cdecl FUN_004d8cf0(int bits);
void __cdecl FUN_004c51e0();
#else
// A surface (its functions are elsewhere); also the screen object gG_00696e94 and the parent m_04.
class Class_Surface_004d8d80 {
public:
    virtual int FUN_v0();
    virtual int FUN_v1();
    virtual ~Class_Surface_004d8d80();
    virtual void FUN_v3();
    virtual int FUN_v4();
    virtual int FUN_v5();
    virtual int FUN_v6();
    virtual int FUN_v7();
    virtual int FUN_v8();
    virtual void FUN_v9(RECT *out);
    virtual int FUN_v10();
    virtual int FUN_v11();
    virtual int FUN_v12();
    virtual int FUN_v13();
    virtual int FUN_v14();
    virtual int FUN_v15();
    virtual int FUN_v16();
    virtual int FUN_v17();
    virtual int FUN_v18();
    virtual void FUN_v19(RECT *clip);
    virtual void FUN_v20();
    virtual void FUN_v21();
    virtual bool FUN_v22();
    virtual int FUN_v23();
    virtual void FUN_v24(Class_Surface_004d8d80 *src, RECT *a, RECT *b, int c, int d, int e);
    int m_04, m_08, m_0c, m_10, m_14;
    int m_18;
    int m_1c, m_20, m_24, m_28, m_2c, m_30;
    int m_34;
    int m_38, m_3c;
    RECT m_40;
    int Format() { return m_34; }
};
#endif

extern "C" Class_Surface_004d8d80 *__cdecl FUN_004d8d80(int w, int h, int fmt, int z);
extern "C" void __cdecl FUN_0050a2d0(RECT *r, int z);
extern "C" void __cdecl FUN_004d6320();
extern "C" void __cdecl FUN_004d6470(RECT *p);
extern "C" void __cdecl FUN_004d6370();
extern "C" void __cdecl FUN_004d91c0(Class_Surface_004d8d80 *v);
extern Class_Surface_004d8d80 *gF_00696e90;
extern "C" void __cdecl FUN_004c5a00(int *x, int *y);
extern "C" unsigned __cdecl FUN_004c4d20();
extern "C" void __cdecl FUN_004ced30(RECT *r, RECT *sum);

struct Class_Info_004cc9c0 {
    int m_00, m_04;
    int m_08;
};

struct Class_Entry_004cc9c0 {
#if VERSION >= V1_0_0_26
    char m_00[0x10];
#else
    char m_00[0x14];
#endif
    Class_Info_004cc9c0 *m_14;
};

class Class_004cd550 {
public:
    Class_Entry_004cc9c0 *FUN_004cc9c0(int a);
#if VERSION > 7
    void FUN_004cd550(int a, int b, int c, int d, int e, Class_004ceb30 *f, Class_Surface_004d8d80 *g, int h);
#else
    void FUN_004cd550(int a, int b, int c, int d, int e, int f, Class_Surface_004d8d80 *g, int h);
#endif
    int FUN_004ccb60(int a, int b);
    bool FUN_004ccff0(int id, int index, int frame, RECT *r);
#if VERSION >= V1_0_0_26
    void FUN_004cbc80(int keep);
#if VERSION <= 8
    void AddUser() { if (m_00) m_00->m_14++; }
#endif
    bool FUN_004cc3f0(int id, int index, int a);
#endif
    bool FUN_004ccd80(int id, int index, int k, RECT *out);
#if VERSION >= V1_0_0_26
    struct Data { int m_00[5]; int m_14; } *m_00;
#endif
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
#define Class_004cefb0 Class_004cef40       // (one class, one name: LINK keeps one deleting destructor, src/cglib/CYDialogListboxItem.cpp's)
#endif
class Class_004cefb0 {
public:
    Class_004cefb0(void *a);
    ~Class_004cefb0();
    void FUN_004d0540(int a, int b, Class_Surface_004d8d80 *c);
    void FUN_004cfda0(int a);
    void FUN_004cf9a0(void *a);
    void FUN_004d0d20(int *w, int *h, int flag);
    int m_00;
#if VERSION >= V1_0_0_26
    char v26_04[8];
#endif
    RECT m_04;
    int m_14;
#if VERSION > 8
    char m_18[0x41];
#else
    char m_18[0x39];
#endif
    char m_51;
    char m_52[10];
};

#if VERSION > 8
// Two classes there; the names are the program's own. The first is what draws the pointer.
class CYCursorDraw {
public:
    virtual void FUN_004d92b0();
    virtual void FUN_004d9a80(RECT *r);
    virtual void FUN_004d9ab0();
    virtual bool FUN_004d9bd0();
    virtual void FUN_004d9950(Class_Surface_004d8d80 *dst, RECT *clip, Class_Surface_004d8d80 **outSurf, RECT *outRect);
    virtual void FUN_004d94a0(int x, int y, Class_Surface_004d8d80 *c);
    virtual bool FUN_004d9400(Class_Surface_004d8d80 *dst, RECT *r);
    virtual void FUN_004d9b20();
    virtual void FUN_004d9520();
    virtual bool FUN_004d9300(int a, int b, char force);
    virtual bool FUN_004d9380(int a, int b, char force);

    Class_Surface_004d8d80 *m_04;
    Class_Surface_004d8d80 *m_08;
    Class_Surface_004d8d80 *m_0c;
    RECT m_10;
    char m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    RECT m_3c;
    unsigned m_4c;
    unsigned m_50;
    Class_004cd550 *m_54;
    Class_004cefb0 *m_58;
    RECT m_5c;
    RECT m_6c;
    int m_7c;
    int m_80;
    int m_84;
    Hook_004da2c0 m_88;
    int m_8c;
    Class_004da910 *m_v1512_90;     // the pointer drawn once, copied from then on
    char m_v1512_94;                // draw from that copy
    char m_v1512_95;                // keep the save areas as they are
    char m_v1512_96;                // the picture is hidden
};

class Class_004d92b0 : public CYCursorDraw {
public:
    virtual ~Class_004d92b0();
    virtual Class_004cd550 *FUN_004d9db0(Class_004cd550 *a);
    virtual int FUN_004d9e10(int a, int b);
    virtual int FUN_004d9ea0();
    virtual void FUN_004d9f80(void *a, int b, int c, RECT *r);
    virtual void FUN_004da0d0(int a);
    virtual int FUN_004da450(char on);
    virtual void FUN_004da2e0(char a, char b);
    virtual bool FUN_004da760(Class_Surface_004d8d80 *b, char a);
    virtual bool FUN_004da7d0();
    virtual void FUN_004da2c0(Hook_004da2c0 a, int b);
    virtual void UseCopy(char on);          // 58
    virtual void HidePicture(char on);      // 5c
    virtual char IsPictureHidden();         // 60
    virtual void V64();
    virtual void FUN_004d9d20(int a, int b);
    virtual void FUN_004d9eb0();
    virtual void FUN_004da160();
    virtual bool FUN_004da560();
    virtual void FUN_004da3b0();
    virtual void FUN_004da400();
    virtual bool FUN_004da5c0();
    virtual void DrawCopy();                // 84
    virtual void ShowSystemCursor(char on); // 88

    Class_004d92b0();
    static char FUN_004d9a70();
    static char FUN_004da7b0();
    static int FUN_004da7c0();
    static bool FUN_004da390();
    static void FUN_004da820(Class_004d92b0 *p);
    static Class_004d92b0 *FUN_004da850();
    static unsigned __stdcall FUN_004da4e0(void *arg);
};
#else
class Class_004d92b0 {
public:
#if VERSION > 8
    virtual void FUN_004d92b0();
#else
    virtual RECT *FUN_004d92b0();
#endif
    virtual void FUN_004d9a80(RECT *r);
    virtual void FUN_004d9ab0();
    virtual bool FUN_004d9bd0();
    virtual void FUN_004d9950(Class_Surface_004d8d80 *dst, RECT *clip, Class_Surface_004d8d80 **outSurf, RECT *outRect);
    virtual void FUN_004d94a0(int x, int y, Class_Surface_004d8d80 *c);
    virtual bool FUN_004d9400(Class_Surface_004d8d80 *dst, RECT *r);
#if VERSION > 7
    virtual void FUN_004d9b20();
    virtual void FUN_004d9520();
    virtual bool FUN_004d9300(int a, int b, char force);
    virtual bool FUN_004d9380(int a, int b, char force);
#else
    virtual void FUN_004d9520();
    virtual void FUN_004d9b20();
    virtual bool FUN_004d9300(int a, int b);
    virtual bool FUN_004d9380(int a, int b);
#endif
    virtual ~Class_004d92b0();
    virtual Class_004cd550 *FUN_004d9db0(Class_004cd550 *a);
    virtual int FUN_004d9e10(int a, int b);
    virtual int FUN_004d9ea0();
    virtual void FUN_004d9f80(void *a, int b, int c, RECT *r);
    virtual void FUN_004da0d0(int a);
    virtual int FUN_004da450(char on);
    virtual void FUN_004da2e0(char a, char b);
    virtual bool FUN_004da760(Class_Surface_004d8d80 *b, char a);
    virtual bool FUN_004da7d0();
    virtual void FUN_004da2c0(Hook_004da2c0 a, int b);
#if VERSION > 7
    virtual void UseCopy(char on);          // 58
    virtual void HidePicture(char on);      // 5c
    virtual char IsPictureHidden();         // 60
    virtual void V64();
#endif
    virtual void FUN_004d9d20(int a, int b);
    virtual void FUN_004d9eb0();
    virtual void FUN_004da160();
    virtual bool FUN_004da560();
    virtual void FUN_004da3b0();
    virtual void FUN_004da400();
    virtual bool FUN_004da5c0();
#if VERSION > 7
    virtual void DrawCopy();                // 84
    virtual void ShowSystemCursor(char on); // 88
#endif

    Class_004d92b0();
    static char FUN_004d9a70();
    static char FUN_004da7b0();
    static int FUN_004da7c0();
    static bool FUN_004da390();
    static void FUN_004da820(Class_004d92b0 *p);
    static Class_004d92b0 *FUN_004da850();
    static unsigned __stdcall FUN_004da4e0(void *arg);

    Class_Surface_004d8d80 *m_04;
    Class_Surface_004d8d80 *m_08;
    Class_Surface_004d8d80 *m_0c;
    RECT m_10;
    char m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    RECT m_3c;
    unsigned m_4c;
    unsigned m_50;
    Class_004cd550 *m_54;
    Class_004cefb0 *m_58;
    RECT m_5c;
    RECT m_6c;
    int m_7c;
    int m_80;
    int m_84;
    Hook_004da2c0 m_88;
    int m_8c;
#if VERSION > 7
    Class_004da910 *m_v1512_90;     // the pointer drawn once, copied from then on
    char m_v1512_94;                // draw from that copy
    char m_v1512_95;                // keep the save areas as they are
    char m_v1512_96;                // the picture is hidden
#endif
};
#endif

#if VERSION > 8         // (FITTED: the program has no copy of it, so the text stands where it is used)
#define OffsetBy(r, dx, dy) do { RECT *r_ = r; int b_ = dy, a_ = dx; r_->left += a_; r_->right += a_; r_->top += b_; r_->bottom += b_; } while (0)
#else
static inline RECT *OffsetBy(RECT *r, int dx, int dy)
{
    r->left += dx;
    r->right += dx;
    r->top += dy;
    r->bottom += dy;
    return r;
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there, the first function of the object; of which class is not known (FITTED).
struct Part_v902_00587120 {
    int Is();
    char m_00[0x54];
    int m_54;
    char m_58[0x38];
    int m_90;
    char m_94;
};
// FUNCTION v902 0x00587120
int Part_v902_00587120::Is()
{
    return (m_94 && m_90) || m_54;
}
#endif

#if VERSION > 8
#if PROGRAM_OF_9 == 1
// (small functions of this program that nothing calls: their names are ours)
struct Counted_v901_0046b740 {
    char m_00_[0x14];
    int m_14;
};
#endif
#endif
// FUNCTION 0x004d92b0
#if VERSION > 8
#if VERSION > 8
void CYCursorDraw::FUN_004d92b0()
#else
void Class_004d92b0::FUN_004d92b0()
#endif
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    m_3c = m_6c;
    OffsetBy(&m_3c, m_24, m_28);
}
#else
RECT *Class_004d92b0::FUN_004d92b0()
{
    m_3c = m_6c;
    return OffsetBy(&m_3c, m_24, m_28);
}
#endif

#if VERSION > 7
// FUNCTION 0x004d9300
#if VERSION > 8
bool CYCursorDraw::FUN_004d9300(int a, int b, char force)
#else
bool Class_004d92b0::FUN_004d9300(int a, int b, char force)
#endif
{
    if (m_08 == 0 || m_08->FUN_v5() < 2 * a || m_08->FUN_v7() < 2 * b || m_08->PixelBits() != m_04->PixelBits()) {
        if (force || !m_v1512_95) {
            if (m_08) {
                m_08->FUN_v3();
                m_08 = 0;
            }
            m_08 = FUN_004d8d80(2 * a, 2 * b, m_04->Format(), 0);
        }
    }
    return m_08 != 0;
}
#else
// FUNCTION 0x004d9300
bool Class_004d92b0::FUN_004d9300(int a, int b)
{
    if (m_08 == 0 || m_08->FUN_v5() < 2 * a || m_08->FUN_v7() < 2 * b || m_08->m_18 != m_04->m_18) {
        if (m_08) {
            m_08->FUN_v3();
            m_08 = 0;
        }
        m_08 = FUN_004d8d80(2 * a, 2 * b, m_04->Format(), 0);
    }
    return m_08 != 0;
}
#endif

#if VERSION > 7
// FUNCTION 0x004d9380
#if VERSION > 8
bool CYCursorDraw::FUN_004d9380(int a, int b, char force)
#else
bool Class_004d92b0::FUN_004d9380(int a, int b, char force)
#endif
{
    if (a && b) {
        if (m_0c == 0 || m_0c->FUN_v5() < a || m_0c->FUN_v7() < b || m_0c->PixelBits() != m_04->PixelBits()) {
            if (force || !m_v1512_95) {
                if (m_0c) {
                    m_0c->FUN_v3();
                    m_0c = 0;
                }
                m_0c = FUN_004d8d80(a, b, m_04->Format(), 0);
            }
        }
    }
    return m_0c != 0;
}
#else
// FUNCTION 0x004d9380
bool Class_004d92b0::FUN_004d9380(int a, int b)
{
    if (a && b) {
        if (m_0c == 0 || m_0c->FUN_v5() < a || m_0c->FUN_v7() < b || m_0c->m_18 != m_04->m_18) {
            if (m_0c) {
                m_0c->FUN_v3();
                m_0c = 0;
            }
            m_0c = FUN_004d8d80(a, b, m_04->Format(), 0);
        }
    }
    return m_0c != 0;
}
#endif

#if VERSION > 7
// FUNCTION 0x004d9400
#if VERSION > 8
bool CYCursorDraw::FUN_004d9400(Class_Surface_004d8d80 *dst, RECT *r)
#else
bool Class_004d92b0::FUN_004d9400(Class_Surface_004d8d80 *dst, RECT *r)
#endif
{
    m_20 = 0;
    if (!r)
        r = &m_3c;
    if (!dst)
        dst = m_04;
    if (FUN_004d9380(r->right - r->left, r->bottom - r->top, 1)) {
        RECT src;
        m_0c->FUN_v9(&src);
        dst->FUN_v24(m_0c, r, &src, 0, 0, 0);
        m_20 = 1;
        m_10 = *r;
        return true;
    }
    return false;
}
#else
// FUNCTION 0x004d9400
bool Class_004d92b0::FUN_004d9400(Class_Surface_004d8d80 *dst, RECT *r)
{
    m_20 = 0;
    if (!r)
        r = &m_3c;
    if (!dst)
        dst = m_04;
    if (FUN_004d9380(r->right - r->left, r->bottom - r->top)) {
        RECT src;
        m_0c->FUN_v9(&src);
        dst->FUN_v24(m_0c, r, &src, 0, 0, 0);
        m_20 = 1;
        m_10 = *r;
        return true;
    }
    return false;
}
#endif

#if VERSION > 7
// FUNCTION 0x004d94a0
#if VERSION > 8
void CYCursorDraw::FUN_004d94a0(int x, int y, Class_Surface_004d8d80 *c)
#else
void Class_004d92b0::FUN_004d94a0(int x, int y, Class_Surface_004d8d80 *c)
#endif
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    if (m_v1512_94 && m_v1512_90) {
        if (!m_v1512_96) {
            RECT from = *m_v1512_90->AreaPtr();
            RECT to = from;
            OffsetBy(&to, m_6c.left + m_24 + x, m_6c.top + m_28 + y);
            m_v1512_90->V24(c, &from, &to, 0, 0, 0x10000);
        }
    } else if (m_54) {
        if (gAU_00656da4)
            EnterCriticalSection(&g_00656d68);
        if (!m_v1512_96)
            m_54->FUN_004cd550(m_38, m_30, m_2c, m_24 + x, m_28 + y, 0, c, 0);
        if (m_58)
            m_58->FUN_004d0540(m_24 + x, m_28 + y, c);
        if (gAU_00656da4)
            LeaveCriticalSection(&g_00656d68);
    }
}
#else
// FUNCTION 0x004d94a0
void Class_004d92b0::FUN_004d94a0(int x, int y, Class_Surface_004d8d80 *c)
{
    if (gAU_00656da4)
        EnterCriticalSection(&g_00656d68);
    m_54->FUN_004cd550(m_38, m_30, m_2c, m_24 + x, m_28 + y, 0, c, 0);
    if (m_58)
        m_58->FUN_004d0540(m_24 + x, m_28 + y, c);
    if (gAU_00656da4)
        LeaveCriticalSection(&g_00656d68);
}
#endif

#if VERSION > 7
// FUNCTION 0x004d9520
#if VERSION > 8
void CYCursorDraw::FUN_004d9520()
#else
void Class_004d92b0::FUN_004d9520()
#endif
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    if (gM_00697140)
        EnterCriticalSection(&gOYW_00696fd0);
    bool shown = ((m_v1512_94 && m_v1512_90) || m_54) && gAL_00696e6c && gG_00696e68 && m_04;
    if (shown) {
        FUN_004d92b0();
        int w = m_3c.right - m_3c.left;
        int h = m_3c.bottom - m_3c.top;
        if (w && h && FUN_004d9300(w, h, 0)) {
            RECT src;
            RECT cur;
            RECT part;
            if (m_20 && m_10.left < m_3c.right && m_10.right > m_3c.left && m_10.top < m_3c.bottom && m_10.bottom > m_3c.top) {
                // The old and the new place overlap: restore and draw both in one step.
                src.left = 0;
                src.top = 0;
                src.right = m_08->FUN_v5();
                src.bottom = m_08->FUN_v7();
                cur = m_3c;
                cur.right = cur.left + m_08->FUN_v5();
                cur.bottom = cur.top + m_08->FUN_v7();
                if (m_10.top < cur.top)
                    OffsetBy(&cur, 0, m_10.top - cur.top);
                if (m_10.left < cur.left)
                    OffsetBy(&cur, m_10.left - cur.left, 0);
                m_04->FUN_v24(m_08, &cur, &src, 0, 0, 0);
                src.right = m_10.right - m_10.left;
                src.bottom = m_10.bottom - m_10.top;
                if (m_10.top > m_3c.top)
                    OffsetBy(&src, 0, m_10.top - m_3c.top);
                if (m_10.left > m_3c.left)
                    OffsetBy(&src, m_10.left - m_3c.left, 0);
                OffsetBy(&m_10, -m_10.left, -m_10.top);
                m_0c->FUN_v24(m_08, &m_10, &src, 0, 0, 0);
                if (FUN_004d9380(w, h, 0)) {
                    m_10 = m_3c;
                    part.left = cur.left;
                    part.top = cur.top;
                    part.right = cur.left - m_10.left + m_10.right;
                    part.bottom = cur.top - m_10.top + m_10.bottom;
                    if (m_10.top > cur.top)
#if VERSION > 8
                        { int b_ = m_10.top - cur.top; part.top += b_; part.bottom += b_; }
#else
                        OffsetBy(&part, 0, m_10.top - cur.top);
#endif
                    if (m_10.left > cur.left)
#if VERSION > 8
                        { int a_ = m_10.left - cur.left; part.left += a_; part.right += a_; }
#else
                        OffsetBy(&part, m_10.left - cur.left, 0);
#endif
                    OffsetBy(&part, -cur.left, -cur.top);
                    src.left = 0;
                    src.top = 0;
                    src.right = m_0c->FUN_v5();
                    src.bottom = m_0c->FUN_v7();
                    m_08->FUN_v24(m_0c, &part, &src, 0, 0, 0);
                }
            } else {
                FUN_004d9b20();
                src.left = 0;
                src.top = 0;
                src.right = w;
                src.bottom = h;
                m_04->FUN_v24(m_08, &m_3c, &src, 0, 0, 0);
                if (FUN_004d9380(w, h, 0))
                    m_08->FUN_v24(m_0c, &src, &src, 0, 0, 0);
                m_10 = m_3c;
                cur = m_3c;
            }
            m_20 = m_0c != 0;
            part.left = 0;
            part.top = 0;
            part.right = m_08->FUN_v5();
            part.bottom = m_08->FUN_v7();
            m_08->FUN_v19((const int *)&part);
            m_08->FUN_v20();
            FUN_004d94a0(-cur.left, -cur.top, m_08);
            m_08->FUN_v21();
            m_08->FUN_v24(m_04, &part, &cur, 0, 0, 0);
        }
    }
    if (gM_00697140)
        LeaveCriticalSection(&gOYW_00696fd0);
}
#else
// FUNCTION 0x004d9520
void Class_004d92b0::FUN_004d9520()
{
    if (gM_00697140)
        EnterCriticalSection(&gOYW_00696fd0);
    if (m_54 && gAL_00696e6c && gG_00696e68 && m_04) {
        FUN_004d92b0();
        int w = m_3c.right - m_3c.left;
        int h = m_3c.bottom - m_3c.top;
        if (w && h && FUN_004d9300(w, h)) {
            RECT src;
            RECT cur;
            RECT part;
            if (m_20 && m_10.left < m_3c.right && m_10.right > m_3c.left && m_10.top < m_3c.bottom && m_10.bottom > m_3c.top) {
                // The old and the new place overlap: restore and draw both in one step.
                src.left = 0;
                src.top = 0;
                src.right = m_08->FUN_v5();
                src.bottom = m_08->FUN_v7();
                cur = m_3c;
                cur.right = cur.left + m_08->FUN_v5();
                cur.bottom = cur.top + m_08->FUN_v7();
                if (m_10.top < cur.top)
                    OffsetBy(&cur, 0, m_10.top - cur.top);
                if (m_10.left < cur.left)
                    OffsetBy(&cur, m_10.left - cur.left, 0);
                m_04->FUN_v24(m_08, &cur, &src, 0, 0, 0);
                src.right = m_10.right - m_10.left;
                src.bottom = m_10.bottom - m_10.top;
                if (m_10.top > m_3c.top)
                    OffsetBy(&src, 0, m_10.top - m_3c.top);
                if (m_10.left > m_3c.left)
                    OffsetBy(&src, m_10.left - m_3c.left, 0);
                OffsetBy(&m_10, -m_10.left, -m_10.top);
                m_0c->FUN_v24(m_08, &m_10, &src, 0, 0, 0);
                if (FUN_004d9380(w, h)) {
                    m_10 = m_3c;
                    part.left = cur.left;
                    part.top = cur.top;
                    part.right = m_10.right - m_10.left + cur.left;
                    part.bottom = m_10.bottom - m_10.top + cur.top;
                    if (m_10.top > cur.top)
#if VERSION > 8
                        { int b_ = m_10.top - cur.top; part.top += b_; part.bottom += b_; }
#else
                        OffsetBy(&part, 0, m_10.top - cur.top);
#endif
                    if (m_10.left > cur.left)
#if VERSION > 8
                        { int a_ = m_10.left - cur.left; part.left += a_; part.right += a_; }
#else
                        OffsetBy(&part, m_10.left - cur.left, 0);
#endif
                    OffsetBy(&part, -cur.left, -cur.top);
                    src.left = 0;
                    src.top = 0;
                    src.right = m_0c->FUN_v5();
                    src.bottom = m_0c->FUN_v7();
                    m_08->FUN_v24(m_0c, &part, &src, 0, 0, 0);
                }
            } else {
                FUN_004d9b20();
                src.left = 0;
                src.top = 0;
                src.right = w;
                src.bottom = h;
                m_04->FUN_v24(m_08, &m_3c, &src, 0, 0, 0);
                if (FUN_004d9380(w, h))
                    m_08->FUN_v24(m_0c, &src, &src, 0, 0, 0);
                m_10 = m_3c;
                cur = m_3c;
            }
            m_20 = m_0c != 0;
            part.left = 0;
            part.top = 0;
            part.right = m_08->FUN_v5();
            part.bottom = m_08->FUN_v7();
            m_08->FUN_v19(&part);
            m_08->FUN_v20();
            FUN_004d94a0(-cur.left, -cur.top, m_08);
            m_08->FUN_v21();
            m_08->FUN_v24(m_04, &part, &cur, 0, 0, 0);
        }
    }
    if (gM_00697140)
        LeaveCriticalSection(&gOYW_00696fd0);
}
#endif

#if VERSION > 7
// FUNCTION 0x004d9950
#if VERSION > 8
void CYCursorDraw::FUN_004d9950(Class_Surface_004d8d80 *dst, RECT *clip, Class_Surface_004d8d80 **outSurf, RECT *outRect)
#else
void Class_004d92b0::FUN_004d9950(Class_Surface_004d8d80 *dst, RECT *clip, Class_Surface_004d8d80 **outSurf, RECT *outRect)
#endif
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    if (outSurf)
        *outSurf = 0;
    if (m_54 && gAL_00696e6c && gG_00696e68 && dst) {
        RECT cur;
        FUN_004d9a80(&cur);
        if (clip) {
            if (clip->left >= cur.right || clip->right <= cur.left || clip->top >= cur.bottom || clip->bottom <= cur.top)
                return;
        }
        int w = cur.right - cur.left;
        int h = cur.bottom - cur.top;
        if (outSurf && w && h && FUN_004d9380(w, h, 0)) {
            dst->FUN_v24(m_0c, &cur, m_0c->ClipPtr(), 0, 0, 0);
            *outSurf = m_0c;
            m_20 = 1;
            m_10 = cur;
            if (outRect)
                *outRect = cur;
        }
        dst->FUN_v20();
        FUN_004d94a0(0, 0, dst);
        dst->FUN_v21();
    }
}
#else
// FUNCTION 0x004d9950
void Class_004d92b0::FUN_004d9950(Class_Surface_004d8d80 *dst, RECT *clip, Class_Surface_004d8d80 **outSurf, RECT *outRect)
{
    if (outSurf)
        *outSurf = 0;
    if (m_54 && gAL_00696e6c && gG_00696e68 && dst) {
        RECT cur;
        FUN_004d9a80(&cur);
        if (clip) {
            if (clip->left >= cur.right || clip->right <= cur.left || clip->top >= cur.bottom || clip->bottom <= cur.top)
                return;
        }
        int w = cur.right - cur.left;
        int h = cur.bottom - cur.top;
        if (outSurf && w && h && FUN_004d9380(w, h)) {
            dst->FUN_v24(m_0c, &cur, &m_0c->m_40, 0, 0, 0);
            *outSurf = m_0c;
            if (outRect)
                *outRect = cur;
        }
        dst->FUN_v20();
        FUN_004d94a0(0, 0, dst);
        dst->FUN_v21();
    }
}
#endif

// FUNCTION 0x004d9a70
char Class_004d92b0::FUN_004d9a70()
{
    return gAW_00696e60;
}

// FUNCTION 0x004d9a80
#if VERSION > 8
void CYCursorDraw::FUN_004d9a80(RECT *r)
#else
void Class_004d92b0::FUN_004d9a80(RECT *r)
#endif
{
    r->left = m_6c.left + m_24;
    r->top = m_6c.top + m_28;
    r->right = m_6c.right + m_24;
    r->bottom = m_6c.bottom + m_28;
}

#if VERSION > 7
// FUNCTION 0x004d9ab0
#if VERSION > 8
void CYCursorDraw::FUN_004d9ab0()
#else
void Class_004d92b0::FUN_004d9ab0()
#endif
{
    if (m_54 && gG_00696e68 && gAL_00696e6c) {
        if (gN_00696e64) {
            FUN_004d9b20();
            m_4c = 0;
            return;
        }
        if (!(m_88 && m_88(m_8c, 1, 0, (int)&m_10)))
            FUN_0050a2d0(&m_10, 0);
        m_4c = 0;
    }
}
#else
// FUNCTION 0x004d9ab0
void Class_004d92b0::FUN_004d9ab0()
{
    if (m_54 && gG_00696e68 && gAL_00696e6c) {
        if (gN_00696e64) {
            FUN_004d9b20();
            m_4c = 0;
            return;
        }
        if (!(m_88 && m_88(m_8c, 1, 0, (int)&m_3c)))
            FUN_0050a2d0(&m_3c, 0);
        m_4c = 0;
    }
}
#endif

#if VERSION > 7
// FUNCTION 0x004d9b20
#if VERSION > 8
void CYCursorDraw::FUN_004d9b20()
#else
void Class_004d92b0::FUN_004d9b20()
#endif
{
    if (m_54 && gG_00696e68 && gAL_00696e6c) {
        if (m_04 == gG_00696e94 && gM_00697140)
            EnterCriticalSection(&gOYW_00696fd0);
        if (m_0c && m_20 && m_04) {
            RECT r;
            r.left = 0;
            r.top = 0;
            r.right = m_0c->FUN_v5();
            r.bottom = m_0c->FUN_v7();
            m_0c->FUN_v24(m_04, &r, &m_10, 0, 0, 0);
            m_20 = 0;
        }
        if (m_04 == gG_00696e94 && gM_00697140)
            LeaveCriticalSection(&gOYW_00696fd0);
    }
}
#else
// FUNCTION 0x004d9b20
void Class_004d92b0::FUN_004d9b20()
{
    if (m_04 == gG_00696e94 && gM_00697140)
        EnterCriticalSection(&gOYW_00696fd0);
    if (m_0c && m_20 && m_04) {
        RECT r;
        r.left = 0;
        r.top = 0;
        r.right = m_0c->FUN_v5();
        r.bottom = m_0c->FUN_v7();
        m_0c->FUN_v24(m_04, &r, &m_10, 0, 0, 0);
        m_20 = 0;
    }
    if (m_04 == gG_00696e94 && gM_00697140)
        LeaveCriticalSection(&gOYW_00696fd0);
}
#endif

#if VERSION > 7
// FUNCTION 0x004d9bd0
#if VERSION > 8
bool CYCursorDraw::FUN_004d9bd0()
#else
bool Class_004d92b0::FUN_004d9bd0()
#endif
{
    int animated = 0;
    if (gG_00696e68 && gAL_00696e6c) {
        int x, y;
        FUN_004c5a00(&x, &y);
        bool moved = false;
        if (m_34 > 1) {
            unsigned now = FUN_004c4d20();
            if (m_50 + m_4c < now) {
                if (m_v1512_94 && m_v1512_90) {
                    m_4c = now;
                    m_2c++;
                    if (m_2c >= m_34)
                        m_2c = 0;
                    animated = 1;
                } else if (m_54) {
                    if (gAU_00656da4)
                        EnterCriticalSection(&g_00656d68);
                    int n = m_54->FUN_004ccb60(m_38, m_30);
                    if (n) {
                        m_4c = now;
                        m_2c++;
                        if (m_2c >= n)
                            m_2c = 0;
                        animated = 1;
                    }
                    if (gAU_00656da4)
                        LeaveCriticalSection(&g_00656d68);
                }
            }
        }
        if (m_24 != x || m_28 != y || animated) {
            m_24 = x;
            m_28 = y;
            if (gN_00696e64)
                FUN_004d9520();
            else {
                FUN_004d9ab0();
                if (m_88)
                    m_88(m_8c, 2, m_24, m_28);
                FUN_004d92b0();
            }
            moved = true;
        }
        return moved;
    }
    return false;
}
#else
// FUNCTION 0x004d9bd0
bool Class_004d92b0::FUN_004d9bd0()
{
    int animated = 0;
    if (gG_00696e68 && gAL_00696e6c) {
        int x, y;
        FUN_004c5a00(&x, &y);
        if (gM_00697140)
            EnterCriticalSection(&gOYW_00696fd0);
        if (gAU_00656da4)
            EnterCriticalSection(&g_00656d68);
        bool moved = false;
        if (m_54 && m_34 > 1) {
            unsigned now = FUN_004c4d20();
            if (m_50 + m_4c < now) {
                int n = m_54->FUN_004ccb60(m_38, m_30);
                if (n) {
                    m_4c = now;
                    m_2c++;
                    if (m_2c >= n)
                        m_2c = 0;
                    animated = 1;
                }
            }
        }
        if (m_24 != x || m_28 != y || animated) {
            m_24 = x;
            m_28 = y;
            if (gN_00696e64)
                FUN_004d9520();
            else {
                FUN_004d9ab0();
                if (m_88)
                    m_88(m_8c, 2, m_24, m_28);
                FUN_004d92b0();
            }
            moved = true;
        }
        if (gAU_00656da4)
            LeaveCriticalSection(&g_00656d68);
        if (gM_00697140)
            LeaveCriticalSection(&gOYW_00696fd0);
        return moved;
    }
    return false;
}
#endif

#if VERSION > 7
// FUNCTION 0x004d9d20
void Class_004d92b0::FUN_004d9d20(int a, int b)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    m_38 = a;
    m_34 = 0;
    m_30 = b;
    m_50 = 100;
    if (gAU_00656da4)
        EnterCriticalSection(&g_00656d68);
    if (m_54) {
        Class_Entry_004cc9c0 *e = m_54->FUN_004cc9c0(m_38);
        if (e) {
            if (e->m_14)
                m_50 = e->m_14->m_08;
            m_34 = m_54->FUN_004ccb60(m_38, m_30);
#if VERSION >= V1_0_0_26
            m_54->FUN_004cc3f0(m_38, m_30, 0);
#endif
            DrawCopy();
        }
    }
    if (gAU_00656da4)
        LeaveCriticalSection(&g_00656d68);
}
#else
// FUNCTION 0x004d9d20
void Class_004d92b0::FUN_004d9d20(int a, int b)
{
    m_38 = a;
    m_34 = 0;
    m_30 = b;
    m_50 = 100;
    if (gAU_00656da4)
        EnterCriticalSection(&g_00656d68);
    if (m_54) {
        Class_Entry_004cc9c0 *e = m_54->FUN_004cc9c0(m_38);
        if (e) {
            if (e->m_14)
                m_50 = e->m_14->m_08;
            m_34 = m_54->FUN_004ccb60(m_38, m_30);
#if VERSION >= V1_0_0_26
            m_54->FUN_004cc3f0(m_38, m_30, 0);
#endif
            FUN_004da160();
        }
    }
    if (gAU_00656da4)
        LeaveCriticalSection(&g_00656d68);
}
#endif

#if VERSION > 7
// FUNCTION 0x004d9db0
Class_004cd550 *Class_004d92b0::FUN_004d9db0(Class_004cd550 *a)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    if (gM_00697140)
        EnterCriticalSection(&gOYW_00696fd0);
    Class_004cd550 *old = m_54;
    if (old != a) {
        FUN_004d9ab0();
        if (a) {
#if VERSION > 8
            if (a->m_00)
                a->m_00->m_14++;
#else
            a->AddUser();
#endif
            m_54 = a;
        } else
            m_54 = 0;
        if (old)
            old->FUN_004cbc80(1);
        m_2c = 0;
        FUN_004d9d20(1000, 0);
    }
    if (gM_00697140)
        LeaveCriticalSection(&gOYW_00696fd0);
    return 0;
}
#else
// FUNCTION 0x004d9db0
Class_004cd550 *Class_004d92b0::FUN_004d9db0(Class_004cd550 *a)
{
    if (gM_00697140)
        EnterCriticalSection(&gOYW_00696fd0);
    Class_004cd550 *old = m_54;
    if (old != a) {
        FUN_004d9ab0();
#if VERSION >= V1_0_0_26
        if (a) {
            a->AddUser();
            m_54 = a;
        } else
            m_54 = 0;
        if (old)
            old->FUN_004cbc80(1);
#else
        m_54 = a;
#endif
        FUN_004d9d20(1000, 0);
        m_2c = 0;
    }
    if (gM_00697140)
        LeaveCriticalSection(&gOYW_00696fd0);
#if VERSION >= V1_0_0_26
    return 0;
#else
    return old;
#endif
}
#endif

#if VERSION > 7
// FUNCTION 0x004d9e10
int Class_004d92b0::FUN_004d9e10(int a, int b)
{
    if (gM_00697140)
        EnterCriticalSection(&gOYW_00696fd0);
    int old = m_38;
    if (old != a || b != m_30) {
        FUN_004d9ab0();
        FUN_004d9d20(a, b);
        m_2c = 0;
        DrawCopy();
        if (gN_00696e64)
            FUN_004da2e0(0, 1);
        else {
            FUN_004d92b0();
            m_20 = 0;
            m_10 = m_3c;
            FUN_004d9ab0();
        }
        V64();
    }
    if (gM_00697140)
        LeaveCriticalSection(&gOYW_00696fd0);
    return old;
}
#else
// FUNCTION 0x004d9e10
int Class_004d92b0::FUN_004d9e10(int a, int b)
{
    if (gM_00697140)
        EnterCriticalSection(&gOYW_00696fd0);
    int old = m_38;
    if (old != a || b != m_30) {
        FUN_004d9ab0();
        FUN_004d9d20(a, b);
        m_2c = 0;
        FUN_004da160();
        if (gN_00696e64)
            FUN_004da2e0(0, 1);
        else
            FUN_004d9ab0();
    }
    if (gM_00697140)
        LeaveCriticalSection(&gOYW_00696fd0);
    return old;
}
#endif

// FUNCTION 0x004d9ea0
int Class_004d92b0::FUN_004d9ea0()
{
    return m_38;
}

// FUNCTION 0x004d9eb0
void Class_004d92b0::FUN_004d9eb0()
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    if (m_58) {
        if (m_5c.top < m_5c.bottom && m_5c.left < m_5c.right) {
            m_58->m_04 = m_5c;
            return;
        }
        RECT r = m_58->m_04;
        r.left = 0;
        r.right = 0x400;
        m_58->m_04 = r;
        m_58->FUN_004d0d20((int *)&r.right, (int *)&r.bottom, -1);
        r.left = 0;
        r.top = 0;
        m_58->m_04 = r;
    }
}

#if VERSION > 7
// FUNCTION 0x004d9f80
void Class_004d92b0::FUN_004d9f80(void *a, int b, int c, RECT *r)
{
    if (gM_00697140)
        EnterCriticalSection(&gOYW_00696fd0);
    FUN_004d9ab0();
    if (a) {
        if (m_58 == 0) {
            m_58 = new Class_004cefb0(a);
            m_58->m_51 = gN_00696e64 != 0;
            m_58->FUN_004cfda0(m_84);
            m_58->m_14 = 1;
        } else
            m_58->FUN_004cf9a0(a);
    } else {
        delete m_58;
        m_58 = 0;
    }
    if (r)
        m_5c = *r;
    else {
        m_5c.left = 0;
        m_5c.top = 0;
        m_5c.right = 0;
        m_5c.bottom = 0;
    }
    m_7c = b;
    m_80 = c;
    FUN_004d9eb0();
    DrawCopy();
    if (gN_00696e64)
        FUN_004da2e0(0, 1);
    else {
        FUN_004d92b0();
        m_20 = 0;
        m_10 = m_3c;
        FUN_004d9ab0();
    }
    if (gM_00697140)
        LeaveCriticalSection(&gOYW_00696fd0);
}
#else
// FUNCTION 0x004d9f80
void Class_004d92b0::FUN_004d9f80(void *a, int b, int c, RECT *r)
{
    if (gM_00697140)
        EnterCriticalSection(&gOYW_00696fd0);
    FUN_004d9ab0();
    if (a) {
        if (m_58 == 0) {
            m_58 = new Class_004cefb0(a);
            m_58->m_51 = gN_00696e64 != 0;
            m_58->FUN_004cfda0(m_84);
            m_58->m_14 = 1;
        } else
            m_58->FUN_004cf9a0(a);
    } else {
        delete m_58;
        m_58 = 0;
    }
    if (r)
        m_5c = *r;
    else {
        m_5c.left = 0;
        m_5c.top = 0;
        m_5c.right = 0;
        m_5c.bottom = 0;
    }
    m_7c = b;
    m_80 = c;
    FUN_004d9eb0();
    FUN_004da160();
    if (gN_00696e64)
        FUN_004da2e0(0, 1);
    else
        FUN_004d9ab0();
    if (gM_00697140)
        LeaveCriticalSection(&gOYW_00696fd0);
}
#endif

#if VERSION > 7
// FUNCTION 0x004da0d0
void Class_004d92b0::FUN_004da0d0(int a)
{
    if (gM_00697140)
        EnterCriticalSection(&gOYW_00696fd0);
    if (a != m_84) {
        if (m_58) {
            FUN_004d9ab0();
            m_84 = a;
            m_58->FUN_004cfda0(a);
            FUN_004d9eb0();
            DrawCopy();
            if (gN_00696e64)
                FUN_004da2e0(0, 1);
            else {
                FUN_004d92b0();
                m_20 = 0;
                m_10 = m_3c;
                FUN_004d9ab0();
            }
        } else
            m_84 = a;
    }
    if (gM_00697140)
        LeaveCriticalSection(&gOYW_00696fd0);
}
#else
// FUNCTION 0x004da0d0
void Class_004d92b0::FUN_004da0d0(int a)
{
    if (gM_00697140)
        EnterCriticalSection(&gOYW_00696fd0);
    if (a != m_84) {
        if (m_58) {
            FUN_004d9ab0();
            m_84 = a;
            m_58->FUN_004cfda0(a);
            FUN_004d9eb0();
            FUN_004da160();
            if (gN_00696e64)
                FUN_004da2e0(0, 1);
            else
                FUN_004d9ab0();
        } else
            m_84 = a;
    }
    if (gM_00697140)
        LeaveCriticalSection(&gOYW_00696fd0);
}
#endif

#if VERSION > 7
// FUNCTION v1512 0x0050d850
void Class_004d92b0::UseCopy(char on)
{
    if (on != m_v1512_94) {
        if (gM_00697140)
            EnterCriticalSection(&gOYW_00696fd0);
        FUN_004d9ab0();
        m_v1512_94 = on;
        DrawCopy();
        if (gM_00697140)
            LeaveCriticalSection(&gOYW_00696fd0);
    }
}
#endif

// FUNCTION 0x004da160
void Class_004d92b0::FUN_004da160()
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    if (m_54) {
        m_54->FUN_004ccff0(m_38, m_30, m_2c, &m_6c);
        RECT r;
        m_54->FUN_004ccd80(m_38, m_30, 1, &r);
        if (r.top >= r.bottom || r.left >= r.right)
            r = m_6c;
        if (m_58) {
            RECT box = m_58->m_04;
            int x = m_7c;
            int y = m_80;
            if (m_58->m_14 & 1) {
                x = (r.right - r.left) / 2 - (box.right - box.left) / 2 + r.left;
                y = r.bottom + 1;
            }
            OffsetBy(&box, -box.left, -box.top);
            OffsetBy(&box, x, y);
            m_58->m_04 = box;
            FUN_004ced30(&box, &m_6c);
        }
    } else {
        m_6c.left = m_6c.right = m_6c.top = m_6c.bottom = 0;
    }
}

#if VERSION > 7
// FUNCTION v1512 0x0050da10
void Class_004d92b0::DrawCopy()
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    FUN_004da160();
    if (m_v1512_94) {
        int w = m_6c.right - m_6c.left;
        int h = m_6c.bottom - m_6c.top;
        if (w && h) {
            if (m_v1512_90 == 0 || m_v1512_90->Width() < w || m_v1512_90->Height() < h || m_v1512_90->PixelBits() != 16) {
                if (m_v1512_90) {
                    m_v1512_90->V3();
                    m_v1512_90 = 0;
                }
                m_v1512_90 = FUN_004d8d80(w, h, FUN_004d8cf0(16), 0);
            }
            if (m_v1512_90) {
                m_v1512_90->Lock(9);
                m_v1512_90->V26(0, 0, m_v1512_90->Width(), m_v1512_90->Height(), 0x101, 0);
                if (!m_v1512_96) {
                    Class_004ceb30 color(0, 0, 0);
                    m_54->FUN_004cd550(m_38, m_30, m_2c, -m_6c.left, -m_6c.top, &color, m_v1512_90, 0);
                }
                if (m_58)
                    m_58->FUN_004d0540(-m_6c.left, -m_6c.top, m_v1512_90);
                m_v1512_90->Unlock();
            }
            FUN_004d9300(w, h, 1);
            FUN_004d9380(w, h, 1);
        }
    }
}
#endif

// FUNCTION 0x004da2c0
void Class_004d92b0::FUN_004da2c0(Hook_004da2c0 a, int b)
{
    m_88 = a;
    m_8c = b;
}

#if VERSION > 7
// FUNCTION 0x004da2e0
void Class_004d92b0::FUN_004da2e0(char a, char b)
{
    if (m_04 == gG_00696e94) {
        FUN_004d9520();
        return;
    }
    if (m_54 && gAL_00696e6c && gG_00696e68 && m_04) {
        Class_Surface_004d8d80 *saved = gF_00696e90;
        if (m_04->FUN_v22()) {
            if (!a) {
                FUN_004d6320();
                FUN_004d6470(m_04->ClipPtr());
            }
            FUN_004d92b0();
            if (b)
                FUN_004d9400(0, &m_3c);
            FUN_004d94a0(0, 0, gF_00696e90);
            if (!a)
                FUN_004d6370();
            FUN_004d91c0(saved);
        }
    }
}
#else
// FUNCTION 0x004da2e0
void Class_004d92b0::FUN_004da2e0(char a, char b)
{
    if (m_04 == gG_00696e94) {
        FUN_004d9520();
        return;
    }
    if (m_54 && gAL_00696e6c && gG_00696e68 && m_04) {
        Class_Surface_004d8d80 *saved = gF_00696e90;
        if (m_04->FUN_v22()) {
            if (!a) {
                FUN_004d6320();
                FUN_004d6470(&m_04->m_40);
            }
            FUN_004d92b0();
            if (b)
                FUN_004d9400(0, &m_3c);
            FUN_004d94a0(0, 0, gF_00696e90);
            if (!a)
                FUN_004d6370();
            FUN_004d91c0(saved);
        }
    }
}
#endif

// FUNCTION 0x004da390
bool Class_004d92b0::FUN_004da390()
{
    if (gN_00696e64 == 0 && gH_00696e70)
        return gH_00696e70->FUN_004d9bd0();
    return true;
}

#if VERSION > 7
// FUNCTION v1512 0x0050dca0
void Class_004d92b0::FUN_004da3b0()
{
    if (gM_00697140)
        EnterCriticalSection(&gOYW_00696fd0);
    if (gN_00696e64 && gE_00696e5c == 0) {
        gE_00696e5c = 1;
    }
    if (gM_00697140)
        LeaveCriticalSection(&gOYW_00696fd0);
}
#else
// FUNCTION 0x004da3b0
void Class_004d92b0::FUN_004da3b0()
{
    if (gM_00697140)
        EnterCriticalSection(&gOYW_00696fd0);
    if (gN_00696e64 && gE_00696e5c == 0) {
        gE_00696e5c = 1;
        SuspendThread(gN_00696e64);
    }
    if (gM_00697140)
        LeaveCriticalSection(&gOYW_00696fd0);
}
#endif

#if VERSION > 7
// FUNCTION v1512 0x0050dcf0
void Class_004d92b0::FUN_004da400()
{
    if (gM_00697140)
        EnterCriticalSection(&gOYW_00696fd0);
    if (gN_00696e64 && gE_00696e5c) {
        gE_00696e5c = 0;
    }
    if (gM_00697140)
        LeaveCriticalSection(&gOYW_00696fd0);
}
#else
// FUNCTION 0x004da400
void Class_004d92b0::FUN_004da400()
{
    if (gM_00697140)
        EnterCriticalSection(&gOYW_00696fd0);
    if (gN_00696e64 && gE_00696e5c) {
        gE_00696e5c = 0;
        ResumeThread(gN_00696e64);
    }
    if (gM_00697140)
        LeaveCriticalSection(&gOYW_00696fd0);
}
#endif

// FUNCTION 0x004da450
int Class_004d92b0::FUN_004da450(char on)
{
    if (gG_00696e68) {
        if (gM_00697140)
            EnterCriticalSection(&gOYW_00696fd0);
        if (!on) {
            if (gAL_00696e6c - 1 == 0)
                FUN_004d9ab0();
            if (--gAL_00696e6c == 0)
                FUN_004da3b0();
        } else {
            if (++gAL_00696e6c == 1) {
                FUN_004da2e0(0, 0);
                FUN_004da400();
            }
        }
        if (gM_00697140)
            LeaveCriticalSection(&gOYW_00696fd0);
        return gAL_00696e6c;
    }
    return 0;
}

#if VERSION > 7
// The class with the thread is another object of 1.5.1.2; here only what the base does.
// FUNCTION v1512 0x0050ddd0
bool Class_004d92b0::FUN_004da560()
{
    return true;
}

// FUNCTION v1512 0x0050dde0
bool Class_004d92b0::FUN_004da5c0()
{
    return true;
}
#else
// FUNCTION 0x004da4e0
unsigned __stdcall Class_004d92b0::FUN_004da4e0(void *arg)
{
    MSG msg;
    while (gA_00696e58 == 0) {
        if (PeekMessage(&msg, 0, WM_MOUSEMOVE, WM_MOUSEMOVE, PM_REMOVE)) {
            if (msg.message == WM_MOUSEMOVE)
                gH_00696e70->FUN_004d9bd0();
        } else
            gH_00696e70->FUN_004d9bd0();
        Sleep(g_0064932c);
    }
    _endthreadex(0);
    return 0;
}

// FUNCTION 0x004da560
bool Class_004d92b0::FUN_004da560()
{
    if (FUN_004dc7d0()->v23()) {
        if (gN_00696e64 == 0) {
            gA_00696e58 = 0;
            gN_00696e64 = (HANDLE)_beginthreadex(0, 0, FUN_004da4e0, 0, 0, &gL_00696e54);
            if (gN_00696e64 == 0)
                return false;
            gAW_00696e60 = 1;
        }
        return true;
    }
    return false;
}

// FUNCTION 0x004da5c0
bool Class_004d92b0::FUN_004da5c0()
{
    if (gN_00696e64) {
        FUN_004da400();
        gA_00696e58 = 1;
        DWORD code;
        while (GetExitCodeThread(gN_00696e64, &code) && code == STILL_ACTIVE)
            ;
        CloseHandle(gN_00696e64);
        gN_00696e64 = 0;
        gAW_00696e60 = 0;
        return true;
    }
    return true;
}
#endif

// FUNCTION 0x004da640
Class_004d92b0::Class_004d92b0()
{
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_20 = 0;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 1000;
    m_4c = 0;
    m_50 = 100;
    m_54 = 0;
    m_58 = 0;
    m_5c.left = m_5c.top = m_5c.right = m_5c.bottom = 0;
    m_7c = 0;
    m_80 = 0;
    m_84 = 0;
    m_88 = 0;
    m_8c = 0;
#if VERSION > 7
    m_v1512_90 = 0;
    m_v1512_96 = 0;
    m_v1512_94 = 0;
    m_v1512_95 = 0;
#endif
}

// FUNCTION 0x004da710
Class_004d92b0::~Class_004d92b0()
{
    FUN_004da7d0();
#if VERSION >= V1_0_0_26
    if (m_54)
        m_54->FUN_004cbc80(1);
    m_54 = 0;
#endif
}

#if VERSION > 7
// FUNCTION 0x004da760
bool Class_004d92b0::FUN_004da760(Class_Surface_004d8d80 *b, char a)
{
    if (!gG_00696e68) {
        ShowSystemCursor(1);
        gG_00696e68 = 1;
        gAL_00696e6c = 0;
        if (a) {
            m_04 = gG_00696e94;
            if (FUN_004da560())
                b = gG_00696e94;
        }
        m_04 = b;
    }
    return true;
}
#else
// FUNCTION 0x004da760
bool Class_004d92b0::FUN_004da760(Class_Surface_004d8d80 *b, char a)
{
    if (!gG_00696e68) {
        FUN_004c51f0();
        gG_00696e68 = 1;
        gAL_00696e6c = 0;
        if (a) {
            m_04 = gG_00696e94;
            if (FUN_004da560())
                b = gG_00696e94;
        }
        m_04 = b;
    }
    return true;
}
#endif

// FUNCTION 0x004da7b0
char Class_004d92b0::FUN_004da7b0()
{
    return gG_00696e68;
}

// FUNCTION 0x004da7c0
int Class_004d92b0::FUN_004da7c0()
{
    return gAL_00696e6c;
}

// FUNCTION 0x004da7d0
inline bool Class_004d92b0::FUN_004da7d0()
{
    gG_00696e68 = 0;
    gAL_00696e6c = 0;
    FUN_004d9ab0();
    FUN_004da5c0();
    if (m_08) {
        delete m_08;
        m_08 = 0;
    }
    if (m_0c) {
        delete m_0c;
        m_0c = 0;
    }
    m_20 = 0;
    return true;
}

#if VERSION > 7
// FUNCTION v1512 0x0050e020
void Class_004d92b0::ShowSystemCursor(char on)
{
    if (on)
        FUN_004c51f0();
    else
        FUN_004c51e0();
}

// FUNCTION v1512 0x0050e040
void Class_004d92b0::HidePicture(char on)
{
    m_v1512_96 = on;
}

// FUNCTION v1512 0x0050e050
char Class_004d92b0::IsPictureHidden()
{
    return m_v1512_96;
}

// FUNCTION v1512 0x0050e060
void Class_004d92b0::V64()
{
}
#endif

// FUNCTION 0x004da820
void Class_004d92b0::FUN_004da820(Class_004d92b0 *p)
{
    if (gH_00696e70)
        delete gH_00696e70;
    gH_00696e70 = p;
}
#if VERSION > 8
#if PROGRAM_OF_9 == 1

// (small functions of this program that nothing calls: their names are ours)
struct Part_v901_0046b720 {
    int Next();
    char m_00_[0x10];
    int m_10;
    int m_14;
};
// FUNCTION v901 0x0046b720
int Part_v901_0046b720::Next()
{
    ++m_14;
    return m_10;
}

struct Part_v901_0046b730 {
    int Get() const;
    char m_00_[0x10];
    int m_10;
};
// FUNCTION v901 0x0046b730
int Part_v901_0046b730::Get() const
{
    return m_10;
}

struct Part_v901_0046b740 {
    Part_v901_0046b740 *Hold();
    Counted_v901_0046b740 *m_00;
};
// FUNCTION v901 0x0046b740
Part_v901_0046b740 *Part_v901_0046b740::Hold()
{
    if (m_00)
        ++m_00->m_14;
    return this;
}
#endif
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
struct Part_v1522_006896b0 {
    void Set(char v);
    char m_00[0x61];
    char m_61;
};
// FUNCTION v1522 0x006896b0
void Part_v1522_006896b0::Set(char v)
{
    m_61 = v;
}

struct Part_v1522_006896c0 {
    int Get() const;
    char m_00[0x1c];
    int m_1c;
};
// FUNCTION v1522 0x006896c0
int Part_v1522_006896c0::Get() const
{
    return m_1c;
}
#if PROGRAM_OF_9 == 1

struct Part_v901_0046b770 {
    void Set(int v);
    char m_00_[0x1c];
    int m_1c;
};
// FUNCTION v901 0x0046b770
void Part_v901_0046b770::Set(int v)
{
    m_1c = v;
}

struct Four_v901 {
    int a, b, c, d;
};
struct Part_v901_0046b780 {
    void Set(const Four_v901 &r);
    char m_00_[0xc];
    Four_v901 m_0c;
};
// FUNCTION v901 0x0046b780
void Part_v901_0046b780::Set(const Four_v901 &r)
{
    m_0c = r;
}

struct Part_v901_0046b7a0 {
    void Get(Four_v901 *r) const;
    char m_00_[0xc];
    Four_v901 m_0c;
};
// FUNCTION v901 0x0046b7a0
void Part_v901_0046b7a0::Get(Four_v901 *r) const
{
    *r = m_0c;
}
#endif
#endif

// FUNCTION 0x004da850
Class_004d92b0 *Class_004d92b0::FUN_004da850()
{
    if (!gH_00696e70)
        gH_00696e70 = new Class_004d92b0;
    return gH_00696e70;
}
