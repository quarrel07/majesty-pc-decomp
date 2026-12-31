// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object CYSndManagerDebugOutput of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e87cd _sprintf
// AT 0x004d2d10 ?FUN_004d2d10@@YAXPADPBD@Z
// AT 0x004d2d00 ?FUN_004d2d00@@YAXPAD@Z
#include "common/version.h"

#include <iostream>
#if AUTOMENU_10            // (FITTED: the initializer of ctype's id comes first in it)
#pragma hdrstop
#endif
#include "common/angle.h"
#include <stdio.h>
void FUN_004d2d10(char **dst, const char *src);
void FUN_004d2d00(char *p);
void FUN_004e5d50(unsigned int id, int arg);

#if VERSION > 7
// How much the streams of the sounds were filled (counted in src/cglib/CYDSSndBuffer.cpp).
#if VERSION > 8     // (the program has them in this order)
int gDX_v1512_0071b4a8;
int gGZ_v1512_0071b4a4;
int gGZ_v1512_0071b4a0;
int gM_v1512_0071b49c;
unsigned gAY_v1512_0071b498;
unsigned gAY_v1512_0071b494;
// How often the streams may be empty before the count starts anew, LIKELY (read in src/cglib/CYDSSndBuffer.cpp).
int g_v1512_006cbf40 =
#include "v1512_006cbf40.h"
;
int g_v1512_006cbf44 =
#include "v1512_006cbf44.h"
;
#else
unsigned gAY_v1512_0071b494;
unsigned gAY_v1512_0071b498;
int gM_v1512_0071b49c;
int gGZ_v1512_0071b4a0;
int gGZ_v1512_0071b4a4;
int gDX_v1512_0071b4a8;
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// Sets the counters of the time to 0.
// FUNCTION v1512 0x00552170
void FUN_v1512_00552170()
{
    gAY_v1512_0071b494 = 0;
    gM_v1512_0071b49c = 0;
    gGZ_v1512_0071b4a0 = 0;
    gGZ_v1512_0071b4a4 = 0;
    gDX_v1512_0071b4a8 = 0;
}
#endif
#endif

// The base of the entries the debug window lists.
class CYLibDebugWindowEntry {
public:
    CYLibDebugWindowEntry(int id)
    {
        m_04 = id;
        m_08 = 0;
    }
    virtual ~CYLibDebugWindowEntry() {}
    virtual bool V1(char *buf, int n);
    virtual bool V2(char *buf, int n) = 0;
    virtual bool V3(char *buf, int n);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual void V4(int a)
    {
        m_08 = a;
    }
    virtual void V5()
    {
    }
#else
#if AUTOMENU || SOUNDEDIT
    virtual void V4(int a)
    {
        m_08 = a;
    }
    virtual void V5()
    {
    }
#else
    virtual void V4(int a);
    virtual void V5();
#endif
#endif
    virtual void V6() = 0;
    int m_04;
    int m_08;
};

// An entry that shows a fixed name.
class Entry_005040c0 : public CYLibDebugWindowEntry {
public:
    Entry_005040c0(int id, const char *name);
    virtual ~Entry_005040c0();
    virtual bool V1(char *buf, int n);
    virtual bool V2(char *buf, int n);
    virtual void V6();
    char *m_0c;
};

#if VERSION > 8 && PROGRAM_OF_9 == 2         // (there the copies of the base class stand in front of it)
// Sets the counters of the time to 0.
// FUNCTION v1512 0x00552170
void FUN_v1512_00552170()
{
    gAY_v1512_0071b494 = 0;
    gM_v1512_0071b49c = 0;
    gGZ_v1512_0071b4a0 = 0;
    gGZ_v1512_0071b4a4 = 0;
    gDX_v1512_0071b4a8 = 0;
}
#endif
#if VERSION > 8       // (its list by the name of the list in src/cglib/CYDialogListboxItem.cpp: LINK drops the copies here)
#define Unit_005041f0 Class_004f9380
#endif
class Unit_005041f0 {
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
    virtual unsigned V9();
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
#if VERSION > 7
    virtual bool V30();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual bool V32();
    int m_04;
    int m_08;
    unsigned m_0c;
#else
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
#if VERSION >= V1_0_0_26
    virtual void v26_1e();
#endif
    virtual bool V30();
    virtual void V31();
    virtual bool V32();
#endif
};

#if VERSION > 7
class App_004de410;
App_004de410 *__cdecl FUN_004de410();
extern unsigned long g_v1512_006d8f58;      // the main thread
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
#endif
struct Node_005041f0 {
    Node_005041f0 *m_00;
    int m_04;
    Unit_005041f0 *m_08;
};

struct List_005041f0 {
    int m_00;
    Node_005041f0 *m_04;
};

struct Owner_005041f0 {
    char m_pad[8];
    List_005041f0 *m_08;
};
extern Owner_005041f0 *g_00656d14;

// FUNCTION 0x005040c0
Entry_005040c0::Entry_005040c0(int id, const char *name) : CYLibDebugWindowEntry(id)
{
    m_0c = 0;
    FUN_004d2d10(&m_0c, name);
}

// FUNCTION 0x00504140
Entry_005040c0::~Entry_005040c0()
{
    FUN_004d2d00(m_0c);
    m_0c = 0;
}

// FUNCTION 0x005041a0
bool Entry_005040c0::V1(char *buf, int n)
{
    sprintf(buf, "%s", m_0c);
    return true;
}

// FUNCTION 0x005041c0
bool Entry_005040c0::V2(char *buf, int n)
{
    return V1(buf, n);
}

// FUNCTION 0x005041e0
void Entry_005040c0::V6()
{
}

#if VERSION > 8
#include <list>
struct Owner_v1522 {                        // LIKELY (the program walks the list with the library's checked iterators)
    char m_pad[8];
    std::list<Unit_005041f0 *> *m_08;
};
#define OWNER_005041f0 (*(Owner_v1522 **)&g_00656d14)
#endif
// FUNCTION 0x005041f0
void FUN_005041f0()
{
#if VERSION > 7
    FUN_004de410();
    if (g_v1512_006d8f58 != GetCurrentThreadId())
        return;
#endif
    int total = 0;
#if VERSION > 8
    int a = 0;
    int b = 0;
    int c = 0;
    int d = 0;
    int e = 0;
    if (OWNER_005041f0 && OWNER_005041f0->m_08) {
        for (std::list<Unit_005041f0 *>::iterator n = OWNER_005041f0->m_08->begin(); n != OWNER_005041f0->m_08->end(); ++n) {
                Unit_005041f0 *u = *n;
#else
    int e = 0;
    int a = 0;
    int b = 0;
    int c = 0;
    int d = 0;
    if (g_00656d14 && g_00656d14->m_08) {
        Node_005041f0 *head = g_00656d14->m_08->m_04;
        Node_005041f0 *n = head->m_00;
        if (n != head) {
            do {
                Unit_005041f0 *u = n->m_08;
#endif
                if (u->V32()) {
                    a++;
                } else if (u->V30()) {
                    b++;
                } else {
                    c++;
                }
#if VERSION > 7
                if (u->m_0c & 2)
#else
                if (u->V9() & 2)
#endif
                    d++;
#if VERSION > 7
                if (u->m_0c & 4)
#else
                if (u->V9() & 4)
#endif
                    e++;
#if VERSION > 8
                total++;
            }
#else
                n = n->m_00;
                total++;
            } while (n != g_00656d14->m_08->m_04);
        }
#endif
    }
    FUN_004e5d50(2000, total);
    FUN_004e5d50(0x7d1, a);
    FUN_004e5d50(0x7d2, b);
    FUN_004e5d50(0x7d3, c);
    FUN_004e5d50(0x7d4, d);
    FUN_004e5d50(0x7d5, e);
}
