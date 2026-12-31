// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj559 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00600618 _DdeCreateDataHandle@28
// AT 0x0060062a _DdeInitializeA@16
// AT 0x00600624 _DdeCreateStringHandleA@12
// AT 0x0060061e _DdeNameService@16
// AT 0x005e94fb _malloc
// AT 0x00600630 _DdePostAdvise@12
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <ddeml.h>
#include <mmsystem.h>
#include <stdlib.h>
#include <math.h>
#include "common/version.h"

void __cdecl FUN_004c4c60();
void __cdecl FUN_004d2ab0(void *dst, const void *src, int n);
void __cdecl FUN_004f50d0(int a);

HSZ gAAT_0070191c;
DWORD gM_00701924;
LPBYTE g_00701928;
int g_0070192c;
int g_00701930;

#if VERSION <= 8 && (VERSION > 7 || (VERSION != V1_0_0_28 && VERSION <= V1_1_0_11))     // (there src/engine/IsoMap.cpp has the two)
class Vector_005fe700 {
public:
    Vector_005fe700 &operator/=(float d);
    float Length() const;
    float m_00;
    float m_04;
    float m_08;
};

// FUNCTION 0x005fe700
Vector_005fe700 &Vector_005fe700::operator/=(float d)
{
    m_00 /= d;
    m_04 /= d;
    m_08 /= d;
    return *this;
}

// FUNCTION 0x005fe730
float Vector_005fe700::Length() const
{
    float x = m_00;
    float y = m_04;
    float z = m_08;
    return (float)sqrt(x * x + y * y + z * z);
}
#endif

// FUNCTION 0x005fe760
HDDEDATA CALLBACK FUN_005fe760(UINT type, UINT fmt, HCONV conv, HSZ hsz1, HSZ hsz2, HDDEDATA data, DWORD d1, DWORD d2)
{
    switch ((WORD)type) {
    case 0x2022:
    case 0x20b0: {
        HDDEDATA h = DdeCreateDataHandle(gM_00701924, g_00701928, strlen((char *)g_00701928) + 1, 0, gAAT_0070191c, 1, 0);
        g_0070192c = 0;
        return h;
    }
    case 0x1030:
        if ((WORD)fmt == 1 && hsz2 == gAAT_0070191c) {
            g_00701930++;
            return (HDDEDATA)1;
        }
        break;
    case 0x1062:
        return (HDDEDATA)1;
    case 0x8040:
        if ((WORD)fmt == 1 && hsz2 == gAAT_0070191c)
            g_00701930--;
        return 0;
    }
    return 0;
}

// FUNCTION 0x005fe820
UINT FUN_005fe820()
{
    UINT r = DdeInitializeA(&gM_00701924, FUN_005fe760, 0x51020, 0);
    gAAT_0070191c = DdeCreateStringHandleA(gM_00701924, "CGDebug", 0);
    DdeNameService(gM_00701924, gAAT_0070191c, 0, 1);
    DWORD t = timeGetTime() + 3000;
    while (g_00701930 == 0 && timeGetTime() < t)
        FUN_004c4c60();
    return r;
}

// FUNCTION 0x005fe8a0
void FUN_005fe8a0(const void *text)
{
    if (gM_00701924 == 0) {
        if (FUN_005fe820() != 0)
            return;
    }
    if (text) {
        if (g_00701928 == 0) {
            g_00701928 = (LPBYTE)malloc(0x401);
            g_0070192c = 0;
            if (g_00701928 == 0)
                return;
        } else if (g_0070192c) {
            for (;;) {
            }
        }
        FUN_004d2ab0(g_00701928, text, 0x400);
        g_0070192c = 1;
        DdePostAdvise(gM_00701924, gAAT_0070191c, gAAT_0070191c);
    }
}

#if VERSION < 9     // (2018 has none of it: 005d90d0 is a vector's resize)
// FUNCTION 0x005fe990
void FUN_005fe990(int a)
{
    FUN_004f50d0(a);
}
#endif
