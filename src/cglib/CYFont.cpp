// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#include "cglib/CYFont.h"
#if VERSION > 8
#include "common/through.h"
#endif

short *g_006989fc;

class Class_00522b40 {
public:
    int FUN_00522b50();
    int FUN_00522b60();
};

#if !AUTOMENU && !SOUNDEDIT           // (AutoMenu: the ends of the font classes in src/cglib/CYFontPixelmap.cpp, inline there)
#if VERSION <= 7
// FUNCTION 0x00522b40
int Class_00522b70::V30() { return 0; }
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x00522b50
int Class_00522b40::FUN_00522b50() { return 0; }

// FUNCTION 0x00522b60
int Class_00522b40::FUN_00522b60() { return 0; }
#endif

#endif

#if VERSION > 8
#endif

// FUNCTION 0x00522b70
Class_00522b70::Class_00522b70()
{
    m_1c = 0;
}

// FUNCTION 0x00522ba0
Class_00522b70::~Class_00522b70()
{
}

#if VERSION <= 8
#if VERSION > 8
// FUNCTION v1522 0x0064aa90
#else
// FUNCTION 0x00522bb0
#endif
void Class_00522b70::V00()
{
#if VERSION > 8
    Class_004ea4c0 *p = m_1c;
    if (p)
        p->m_14++;
#else
    if (m_1c)
        m_1c->m_14++;
#endif
}
#endif

// FUNCTION 0x00522bc0
int Class_00522b70::V04()
{
    if (m_1c)
        return m_1c->FUN_004ea4c0();
    delete this;
}

// FUNCTION 0x00522be0
int Class_00522b70::V38(int a)
{
    return a;
}

// FUNCTION 0x00522bf0
void FUN_00522bf0(int a, int b)
{
#if VERSION > 7
    if (FUN_004ca8e0()->V30(a, 0x544e4f46, b, 0, 0x80000000, 0, 0) == 0 && (char)b == 'f')
        FUN_004ca8e0()->V30(a, 0x47414d49, b, 0, 0x80000003, 0, 0);
#else
    if ((char)b == 'f')
        FUN_004ca8e0()->V30(a, 0x47414d49, b, 0, 0x80000002, 0);
    else
        FUN_004ca8e0()->V30(a, 0x544e4f46, b, 0, 0x80000000, 0);
#endif
}

// FUNCTION 0x00522c40
#if VERSION > 8
short FUN_00522c40(unsigned short key)
#else
short FUN_00522c40(int key)
#endif
{
    short *t = g_006989fc;
    if (t) {
        short *e = t + 1;
        for (int i = 0; i < t[0]; i++, e += 2) {
#if VERSION > 8
            if (key == e[0])
#else
            if ((key & 0xffff) == e[0])
#endif
                return e[1];
        }
    }
    return key;
}

// FUNCTION 0x00522c80
void FUN_00522c80(short *table)
{
    g_006989fc = table;
}
#if VERSION > 7

char __cdecl FUN_004f4130(int a, int b, int c);

// FUNCTION 0x004f1c90
int __cdecl FUN_004f1c90(int a, int b)
{
    return (unsigned char)FUN_004f4130(a, b, 2);
}

void __cdecl FUN_004f42b0(void);

// FUNCTION 0x004f1cb0
void __cdecl FUN_004f1cb0()
{
    FUN_004f42b0();
}

#if VERSION > 8
// FUNCTION 0x00522b40
int Class_00522b70::V30()
{
    return 0;
}

#if VERSION > 8
// FUNCTION v1522 0x0064aa90
#else
// FUNCTION 0x00522bb0
#endif
void Class_00522b70::V00()
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#if VERSION > 8
    Class_004ea4c0 *p = m_1c;
    if (p)
        p->m_14++;
#else
    if (m_1c)
        m_1c->m_14++;
#endif
}
#endif
#endif

