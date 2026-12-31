// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj of the link (config/1.0.0.4/sources.tsv): the library entry handler base (vtable 0x61b26c).
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8b95 _free
// AT 0x004c8cd0 _FUN_004c8cd0
// AT 0x004bb6a0 _FUN_004bb6a0
// AT 0x004ea2f0 ?FUN_004ea2f0@Class_004ea2f0@@QAEXXZ
// AT 0x004e9cf0 ?FUN_004e9cf0@Class_004ea090@@QAEHHHPAX@Z
// AT 0x004c8ea0 _FUN_004c8ea0
// AT 0x005e94fb _malloc
// AT 0x004ca8e0 ?FUN_004ca8e0@@YAPAVMgr_004ca8e0@@XZ
// AT 0x004ea5c0 ?FUN_004ea5c0@Class_004ea5c0@@QAEXXZ
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <windows.h>
#if VERSION > 8
#include "common/through.h"
#endif

extern "C" void __cdecl FUN_004c8cd0(HGLOBAL h);
extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);
extern "C" void __cdecl FUN_005e8b95(void *p);
extern "C" HGLOBAL __cdecl FUN_004c8ea0(unsigned int size);
extern "C" void *__cdecl FUN_005e94fb(unsigned int size);
extern "C" unsigned int g_006569dc;
#if VERSION > 7
#define OPT_2000 0x4000  // the bit one further
#else
#define OPT_2000 0x2000
#endif
extern "C" int gAU_00656da4;
extern "C" CRITICAL_SECTION g_00656d68;

class Class_004ea090 {
public:
    int FUN_004e9cf0(int pos, int n, void *buf);
};

class Class_004ea5c0 {
public:
    void FUN_004ea5c0();
};

class Class_004ea2f0 {
public:
    ~Class_004ea2f0();
    void FUN_004ea2f0();
    int m_00, m_04, m_08, m_0c;
    int m_10;
#if VERSION > 7
    int m_14, m_18, m_1c, m_v1512_20, m_20, m_24, m_28;
#else
    int m_14, m_18, m_1c, m_20, m_24, m_28;
#endif
};

// The program's central object; only the slots used here (src/game/units/BuildingRequirements.cpp has others).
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
#if VERSION >= V1_0_0_26
    virtual void v26_08();
#endif
    virtual void v8();
    virtual void v9();
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15(int a, int b);
};
Mgr_004ca8e0 *FUN_004ca8e0();

// The owner of a queued entry.
class Owner_00503190 {
public:
    char m_pad[8];
    int m_08;
};

// A queued entry in the handler's list (m_20 of the handler is the first one).
class Entry_00503190 {
public:
    int m_00;
    int m_04, m_08, m_0c;
    int m_10;
    int m_14;
    int m_18;
    unsigned m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
    Owner_00503190 *m_20;
    int m_24;
    Entry_00503190 *m_28;
};

// A queued request: the time it was made and its owner.
class Req_00503330 {
public:
    char m_pad[0x1c];
    unsigned m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
    int *m_20;
};

typedef int (__cdecl *Fn_00502f60)(int, int, int, int, int, int, int);
typedef void (__cdecl *Hook_00697c24)(int a, int b);
Hook_00697c24 gE_00697c24;

// The base of the library entry handlers.
class Class_00502f10 {
public:
    Class_00502f10();
    Class_00502f10(Fn_00502f60 cb);
    virtual ~Class_00502f10();
    virtual int V1(Class_004ea090 *lib, int b, Class_004ea2f0 *rec, int type, int mode);
    virtual int V2(int a, int b, Class_004ea2f0 *rec);
    virtual int V3(int filter, int p3, int p4, unsigned p5);
    virtual int V4(int a, int b, Class_004ea2f0 *rec);
    virtual void V5(int a, int b, Class_004ea5c0 *r);
    virtual int V6(int a, int b, Class_004ea2f0 *rec, char c);
    virtual int V7(int lib, int a, int b, int c, int d, int e, int f);
    virtual int V8(int lib, int type, int obj, int op, int a6, int a7);
    virtual void V9(int v);
    virtual int V10();
    virtual void V11(int v);
    virtual int V12();
    virtual void V13(int v);
    virtual int V14();
    virtual void V15(int v);
    virtual int V16();
    virtual void V17(int v);
    virtual int V18(Req_00503330 *r, int mode, char flag);
    virtual int V19(int a, int n, int mode, char flag);
    virtual int V20();
    virtual void V21(int v);
    virtual void V22(int v);
    virtual char V23(char on);
    virtual char V24();

    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    Fn_00502f60 m_18;
    char m_1c;
    Entry_00503190 *m_20;
    int m_24;
};

// FUNCTION 0x00502f10
Class_00502f10::Class_00502f10()
    : m_04(0), m_08(-1), m_0c(-1), m_10(2), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
}

// FUNCTION 0x00502f60
Class_00502f10::Class_00502f10(Fn_00502f60 cb)
    : m_04(0), m_08(-1), m_0c(-1), m_10(2), m_14(0), m_18(cb), m_1c(0), m_20(0), m_24(0)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
}

// FUNCTION 0x00502fa0
Class_00502f10::~Class_00502f10()
{
}

// FUNCTION 0x00502fb0
char Class_00502f10::V24()
{
    return m_1c;
}

// FUNCTION 0x00502fc0
char Class_00502f10::V23(char on)
{
    char old = m_1c;
    m_1c = on;
    return old;
}

// FUNCTION 0x00502fd0
int Class_00502f10::V2(int a, int b, Class_004ea2f0 *rec)
{
    HGLOBAL h = (HGLOBAL)rec->m_10;
    if (h != 0) {
        if (rec->m_18 == 0) {
            FUN_004c8cd0(h);
        } else if (rec->m_18 == 1) {
            FUN_005e8b95(h);
        } else if (g_006569dc & OPT_2000) {
            FUN_004bb6a0("WARNING:CYLib handle of unknown type dispose of.\r\n");
        }
        V21(rec->m_0c);
        rec->FUN_004ea2f0();
    }
    return 1;
}

#if VERSION <= 8
inline void *Alloc_00503030(int mode, unsigned size, HGLOBAL &h)
{
    void *p;
    if (mode == 0) {
        h = FUN_004c8ea0(size);
        if (h == 0)
            return 0;
        p = GlobalLock(h);
    } else if (mode == 1) {
        p = FUN_005e94fb(size);
    } else {
        if ((g_006569dc & OPT_2000) != 0)
            FUN_004bb6a0("WARNING:Default CYLib translator ask to load unknown subtype\r\n");
        return 0;
    }
    return p;
}
#endif

// FUNCTION 0x00503030
int Class_00502f10::V1(Class_004ea090 *lib, int b, Class_004ea2f0 *rec, int type, int mode)
{
    if (type == 3) {
        int pos = rec->m_08;
        unsigned size = rec->m_0c;
        HGLOBAL h;
#if VERSION > 8
        void *p;
        if (mode == 0) {
            h = FUN_004c8ea0(size);
            p = h != 0 ? GlobalLock(h) : 0;
        } else if (mode == 1) {
            p = FUN_005e94fb(size);
        } else {
            if ((g_006569dc & OPT_2000) != 0)
                FUN_004bb6a0("WARNING:Default CYLib translator ask to load unknown subtype\r\n");
            p = 0;
        }
#else
        void *p = Alloc_00503030(mode, size, h);
#endif
        if (p != 0) {
            if (lib->FUN_004e9cf0(pos, size, p) == 0) {
                rec->FUN_004ea2f0();
                if (mode == 0) {
                    GlobalUnlock(h);
                    rec->m_10 = (int)h;
                } else if (mode == 1) {
                    rec->m_10 = (int)p;
                }
                rec->m_18 = mode;
                V22(rec->m_0c);
                return 1;
            }
            if (mode == 0) {
                GlobalUnlock(h);
                FUN_004c8cd0(h);
                return 0;
            }
            if (mode == 1)
                FUN_005e8b95(p);
        }
    }
    return 0;
}

// FUNCTION 0x00503150
int Class_00502f10::V4(int a, int b, Class_004ea2f0 *rec)
{
    int r = 0;
    if (rec->m_14 <= 1) {
        r = rec->m_10;
        rec->FUN_004ea2f0();
    }
    return r;
}

// FUNCTION 0x00503170
int Class_00502f10::V6(int a, int b, Class_004ea2f0 *rec, char c)
{
    if (c != 0)
        rec->m_14++;
    return rec->m_10;
}

// FUNCTION 0x00503190
int Class_00502f10::V3(int filter, int p3, int p4, unsigned p5)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    int before = m_04;
    DWORD now = timeGetTime();
    unsigned delay = m_14;
    unsigned mode = p5;
    if (p5 == 0)
        mode = m_10;
#if VERSION < 8
    FUN_004ca8e0()->v8();
#endif
    Entry_00503190 *cur;
    Entry_00503190 *next;
    if (mode == 1) {
        if (gAU_00656da4 != 0)
            EnterCriticalSection(&g_00656d68);
        next = m_20;
        while ((cur = next) != 0) {
            next = cur->m_28;
            int id = cur->m_20->m_08;
            if (now - cur->m_1c < delay)
                break;
            if ((filter == 0 || filter == id) && (cur->m_10 != 0 && cur->m_14 == 0))
                V7(id, p3, cur->m_00, (int)cur, 2, 0, 2);
        }
        if (gAU_00656da4 != 0)
            LeaveCriticalSection(&g_00656d68);
    } else {
        unsigned limit = 0xffffffff;
        if (mode == 4)
            limit = m_0c;
        else if (mode == 3)
            limit = m_08;
        else if (mode == 2)
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
        {
            limit = 0;
            delay = 0;
        }
#else
            limit = 0;
#endif
        if (gAU_00656da4 != 0)
            EnterCriticalSection(&g_00656d68);
        next = m_20;
        while ((cur = next) != 0 && (unsigned)m_04 > limit) {
            next = cur->m_28;
            int id = cur->m_20->m_08;
            if (now - cur->m_1c < delay)
                break;
            if (((filter == 0 || filter == id) && cur->m_10 != 0) && cur->m_14 == 0)
                V7(id, p3, cur->m_00, (int)cur, 2, 0, 2);
        }
        if (gAU_00656da4 != 0)
            LeaveCriticalSection(&g_00656d68);
    }
    return m_04 - before;
}

// FUNCTION 0x00503320
void Class_00502f10::V5(int a, int b, Class_004ea5c0 *r)
{
    r->FUN_004ea5c0();
}

// FUNCTION 0x00503330
int Class_00502f10::V18(Req_00503330 *r, int mode, char flag)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    if (V24() == 0) {
        if (mode == 0)
            mode = m_10;
        if (mode != 2) {
            if (mode == 1) {
                if (m_08 != -1 && (unsigned)m_04 > (unsigned)m_08) {
                    if (flag != 0) {
#if VERSION > 8
                        FUN_004ca8e0()->v15(*r->m_20, mode);
#else
                        int owner = *r->m_20;
                        FUN_004ca8e0()->v15(owner, 1);
#endif
                    }
                    return 2;
                }
                unsigned t = r->m_1c;
                if (timeGetTime() - t < (unsigned)m_14)
                    return 1;
            } else {
                unsigned lim;
                if (mode == 4)
                    lim = m_0c;
                else
                    lim = m_08;
                if ((unsigned)m_04 <= lim)
                    return 1;
                if (flag != 0) {
#if VERSION > 8
                    FUN_004ca8e0()->v15(*r->m_20, mode);
#else
                    int owner = *r->m_20;
                    FUN_004ca8e0()->v15(owner, mode);
#endif
                }
                return 2;
            }
        }
    }
    return 0;
}

// FUNCTION 0x00503400
int Class_00502f10::V19(int a, int n, int mode, char flag)
{
    int ret = 1;
    if (V24() == 0) {
        if (mode == 0)
            mode = m_10;
        m_04 += n;
        unsigned v = m_04;
        if (mode == 1) {
            if (m_08 != -1 && v > (unsigned)m_08) {
                if (flag != 0)
                    FUN_004ca8e0()->v15(a, mode);
                ret = 2;
            }
        } else if (mode == 4 || mode == 3) {
            unsigned lim = mode == 4 ? m_0c : m_08;
            if (v > lim) {
                if (flag != 0)
                    FUN_004ca8e0()->v15(a, mode);
                ret = 2;
            }
        }
        m_04 = m_04 - n;
    }
    return ret;
}

// FUNCTION 0x005034a0
int Class_00502f10::V7(int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
    if (m_18 != 0)
        return m_18(p2, p3, p4, p5, p6, p7, p8);
    switch (p6) {
    case 3:
    case 5:
        return V1((Class_004ea090 *)p2, p3, (Class_004ea2f0 *)p5, p6, p7);
    case 2:
        return V2(p2, p3, (Class_004ea2f0 *)p5);
    case 7:
        return V3(p2, p3, p7, p8);
    default:
        return 0;
    }
}

// FUNCTION 0x00503560
int Class_00502f10::V8(int p2, int p3, int p4, int p5, int p6, int p7)
{
    switch (p5) {
    case 3:
    case 5:
        return V1((Class_004ea090 *)p2, p3, (Class_004ea2f0 *)p4, p5, p6);
    case 2:
        return V2(p2, p3, (Class_004ea2f0 *)p4);
    case 7:
        return V3(p2, p3, p6, p7);
    default:
        return 0;
    }
}

// FUNCTION 0x005035f0
void Class_00502f10::V9(int v)
{
    m_18 = (Fn_00502f60)v;
}

// FUNCTION 0x00503600
int Class_00502f10::V10()
{
    return m_08;
}

// FUNCTION 0x00503610
void Class_00502f10::V11(int v)
{
    m_08 = v;
}

// FUNCTION 0x00503620
int Class_00502f10::V12()
{
    return m_0c;
}

// FUNCTION 0x00503630
void Class_00502f10::V13(int v)
{
    m_0c = v;
}

// FUNCTION 0x00503640
int Class_00502f10::V14()
{
    return m_14;
}

// FUNCTION 0x00503650
void Class_00502f10::V15(int v)
{
    m_14 = v;
}

// FUNCTION 0x00503660
int Class_00502f10::V16()
{
    return m_10;
}

// FUNCTION 0x00503670
void Class_00502f10::V17(int v)
{
    m_10 = v;
}

// FUNCTION 0x00503680
int Class_00502f10::V20()
{
    return m_04;
}

// FUNCTION 0x00503690
void Class_00502f10::V21(int v)
{
    m_04 -= v;
}

// FUNCTION 0x005036a0
void Class_00502f10::V22(int v)
{
    m_04 += v;
}

// FUNCTION 0x005036b0
void FUN_005036b0(Hook_00697c24 h)
{
    gE_00697c24 = h;
}

// FUNCTION 0x005036c0
void FUN_005036c0(Hook_00697c24 h)
{
    if (gE_00697c24 == h)
        gE_00697c24 = 0;
}

// FUNCTION 0x005036e0
void FUN_005036e0(int a, int b)
{
    if (gE_00697c24 != 0)
        gE_00697c24(a, b);
}

#if VERSION > 8
struct Part_v1522_006b4530 {
    Part_v1522_006b4530();
    int m_00;
    int m_04;
};
// FUNCTION v1522 0x006b4530
Part_v1522_006b4530::Part_v1522_006b4530()
{
    m_00 = 0;
    m_04 = 0;
}
struct Part_v1522_006b4540 {
    int Get() const;
    char m_00_[0x2c];
    int m_2c;
};
// FUNCTION v1522 0x006b4540
int Part_v1522_006b4540::Get() const
{
    return m_2c;
}
#if PROGRAM_OF_9 == 1

// (small functions of this program that nothing calls: their names are ours)
struct Part_v901_00468e60 {
    int Get() const;
    char m_00_[0x20];
    int m_20;
};
// FUNCTION v901 0x00468e60
int Part_v901_00468e60::Get() const
{
    return m_20;
}
#endif
#endif
