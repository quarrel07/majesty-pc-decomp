// CL_FLAGS: /O2 /GX /Ob2 /GR
// Object obj075 of the link (config/1.0.0.4/sources.tsv).
// AT v107 0x00488950 ?FUN_v107_00488950@@YAHH@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x0047cfd0 ??1DialogView@@UAE@XZ

#include <istream>
#include "common/angle.h"
#include <exception>
#include "cglib/CYString.h"

// Rogue Wave string (one pointer to its characters); its functions are in the library.
class RWCString {
public:
    RWCString(const RWCString &s);
    ~RWCString();
    char *m_00;
};

class GameException : public std::exception {
public:
    GameException(const GameException &o);
    virtual ~GameException();
    virtual const char *what() const;
    CYString m_0c;
};

class DialogViewException : public GameException {
public:
    DialogViewException(const DialogViewException &o);
    virtual ~DialogViewException();
};

// The sound player (slot 17 fills in a three-int record).
class Svc_004c7fd0 {
public:
    virtual void V0();
#if VERSION >= V1_0_0_26
    virtual void V1(int track, int a);
#else
    virtual void V1(int cmd);
#endif
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual char V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual char V17(int *out);
};

// A service that measures things (slot 32 asks for a value, slot 35 scales it).
class Svc_00656d14 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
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
    virtual void V31();
    virtual void V32(int which, int *out);
    virtual void V33();
    virtual void V34();
    virtual int V35(int v, int a, int b);
};

class Class_00415740 {
public:
    void FUN_00415ba0(void *q, int a);
    void FUN_00415cc0(int a);
};

struct Game_004a42a0 {
public:
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_v1524_00[8];
#endif
    char m_00[0x68];
    int m_6c;
#if BUILD_OF_9 == 2
    char m_v1522_6c[0x4f4 - 0x6c];
#else
    char m_v1522_6c[0x4fc - 0x6c];
#endif
    int m_v1522_4fc;
    bool FUN_v1522_004f8730();
#else
    char m_00[0x6c];
    int m_6c;
#endif
    void FUN_004a56d0();
};

class Class_005c29d0 {
public:
    void FUN_005c2920();
};

class Class_00485fd0 {
public:
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_v1524_00[0x20];
#endif
    char m_00[0x238];
#elif VERSION > 7
    char m_00[VERSION > 8 ? 0x248 : 0x218];
#elif VERSION >= V1_0_0_26
    char m_00[0x220];
#else
    char m_00[0x168];
#endif
    int m_168;
};

extern "C" {
int g_00655234;
unsigned g_006431e0 =
#include "006431e0.h"
;
extern int gG_006fa894;
extern Svc_00656d14 *g_00656d14;
}

Class_00415740 *__cdecl FUN_00415740(void);
#include "common/music.h"
Svc_004c7fd0 *__cdecl FUN_004c7fd0(void);
Game_004a42a0 *__cdecl FUN_004a42a0(void);
Class_005c29d0 *__cdecl FUN_005c29d0(void);
Class_00485fd0 *__cdecl FUN_00485fd0(void);
#if VERSION > 8
#if BUILD_OF_9 == 1
int __cdecl FUN_00444b10(void);
#else
void *__cdecl FUN_00444b10(void);
#endif
#else
void *__cdecl FUN_00444b10(void);
#endif
void __cdecl FUN_004bbce0(const char *s);
unsigned __cdecl FUN_00444380(void);
unsigned __cdecl FUN_00448730(void);
unsigned __cdecl FUN_00447680(void);
unsigned __cdecl FUN_0045ae50(void);
unsigned __cdecl FUN_00457ec0(void);
unsigned __cdecl FUN_0044f5e0(void);
unsigned __cdecl FUN_0045aa70(void);
unsigned __cdecl FUN_00442080(unsigned a);
#if EXPANSION
int __cdecl FUN_00454e50(int a);
int __cdecl FUN_v107_0048a2a0(int tag);
int __cdecl FUN_v107_0048a330(int tag);
int __cdecl FUN_v107_00488950(int tag);
#endif
unsigned __cdecl FUN_00452720(void);
unsigned __cdecl FUN_004421f0(void);
unsigned __cdecl FUN_00441820(void);
unsigned __cdecl FUN_0045a600(void);
unsigned __cdecl FUN_00446f60(unsigned *a);
unsigned __cdecl FUN_0045b450(void);
#if VERSION >= V1_0_0_26
#if VERSION > 7
unsigned FUN_v1512_00463170();
#endif
#if VERSION > 8
int __cdecl FUN_v1522_00495350();
#endif
unsigned __cdecl FUN_v26_004484c0(void);
#endif
#if VERSION > 8
// Three services that show the screens of a kind.
class Screens_v1522 {
public:
    virtual void V0();
    virtual unsigned V1();
    virtual void V2();
    virtual void V3();
};
Screens_v1522 *__cdecl FUN_v1522_00479b10();
Screens_v1522 *__cdecl FUN_v1522_0047c060();
class Start_v1522 {
public:
    virtual void V0(void **out);
};
Start_v1522 *__cdecl FUN_v1522_004918f0();
void __cdecl FUN_004c4c60();
void __cdecl FUN_v1522_00538ad0();
#endif

#include <iostream>

// FUNCTION 0x0045b120
void __cdecl FUN_0045b120(unsigned *state)
{
    Class_00415740 *inst = FUN_00415740();
    g_00655234 = 0;
    try {
        switch (*state) {
        case 0x30335041:
            gG_006fa894 = 0;
            g_006431e0 = 0x39325041;
            *state = FUN_00447680();
            break;
#if EXPANSION
        case 0x3032584d:
            *state = FUN_v107_0048a2a0(0x3731584d);
            break;
        case 0x3132584d:
            *state = FUN_v107_0048a330(0x3731584d);
            break;
        case 0x3731584d:
            *state = FUN_00454e50(g_006431e0);
            break;
        case 0x3831584d:
            *state = FUN_v107_00488950(0x3731584d);
            break;
#endif
        case 0x30355041:
#if VERSION > 8
            *state = FUN_v1522_00495350();
#else
            *state = FUN_0045ae50();
#endif
            break;
        case 0x32345041:
            *state = FUN_00457ec0();
            break;
        case 0x33335041:
#if VERSION > 8
#if BUILD_OF_9 == 1
            *state = FUN_00448730();
#else
            *state = FUN_v1522_00479b10()->V1();
#endif
#else
            *state = FUN_00448730();
#endif
            break;
        case 0x33365041:
            *state = FUN_00442080(g_006431e0);
            break;
        case 0x33375041:
            g_006431e0 = 0x33375041;
#if VERSION > 8
#if BUILD_OF_9 == 1
            *state = FUN_0044f5e0();
            if (*state == 0x39325041)
                FUN_004a42a0()->FUN_004a56d0();
#else
            *state = FUN_v1522_0047c060()->V1();
            if (FUN_004a42a0()->m_v1522_4fc == 0 && *state == 0x39325041) {
                FUN_004c4c60();
                FUN_004a42a0()->FUN_v1522_004f8730();
            }
            FUN_v1522_0047c060()->V3();
#endif
#else
            *state = FUN_0044f5e0();
            if (*state == 0x39325041) {
                FUN_004a42a0()->FUN_004a56d0();
            }
#endif
            break;
        case 0x34345041:
            *state = FUN_0045aa70();
            break;
        case 0x34365041:
            *state = FUN_00444380();
            break;
        case 0x35335041:
            *state = FUN_00452720();
            if (*state != 0x39325041)
                *state = g_006431e0;
            break;
        case 0x35355041:
            g_006431e0 = 0x33335041;
            *state = FUN_004421f0();
            break;
        case 0x35645041:
            *state = FUN_00441820();
            break;
        case 0x37325041: {
            *state = 0x39325041;
            Game_004a42a0 *p = FUN_004a42a0();
            p->m_6c = 1;
            FUN_005c29d0()->FUN_005c2920();
#if VERSION > 8
#if BUILD_OF_9 == 1
            void *q = (void *)FUN_00444b10();
#else
            void *q = 0;
            FUN_v1522_004918f0()->V0(&q);
#endif
#else
            void *q = FUN_00444b10();
#endif
            if (q) {
                inst->FUN_00415ba0(q, 0);
                FUN_00485fd0()->m_168 = 1;
            } else {
                p->m_6c = 0;
            }
            break;
        }
        case 0x37335041:
            *state = FUN_0045b450();
            break;
        case 0x39325041:
#if VERSION >= V1_0_0_26
            FUN_004c7fd0()->V1(2, 0);
#if VERSION > 8
            g_006431e0 = 0x39325041;
#endif
#else
            if (FUN_004c7fd0()->V9())
                FUN_004c7fd0()->V1(2);
#endif
            *state = FUN_00446f60(&g_006431e0);
            break;
#if VERSION >= V1_0_0_26
        case 0x38645041:
            *state = FUN_v26_004484c0();
            break;
#endif
        case 0x39635041:
            *state = FUN_0045a600();
            break;
#if VERSION > 8
        case 0x61645041:
            *state = FUN_v1512_00463170();
            break;
        case 0x63645041:                            // what the files of a player hold (LIKELY)
            FUN_v1522_00538ad0();
            *state = g_006431e0;
            break;
#elif VERSION > 7
        case 0x39645041:                            // the new menu of the screen's resolution
            *state = FUN_v1512_00463170();
            break;
#endif
        }
    } catch (DialogViewException &e) {
        FUN_004bbce0(e.what());
        inst->FUN_00415cc0(9);
    }
}
// AT v1522 0x007d3844 _g_006431e0
