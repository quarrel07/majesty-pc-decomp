// The way to the makers' debugging program: a DDE server ("CGDebug") that hands it one line of text at a time.
// Object obj240_new1 of the link: no other program has it. Its names are ours.
// CL_FLAGS 1.5.2.28: /O2 /Ob2 /EHsc
#include "common/version.h"
#if VERSION > 8
#if PROGRAM_OF_9 == 1
#include <windows.h>
#include <mmsystem.h>
#include <ddeml.h>
#include <stdlib.h>
#include <string.h>

void __cdecl FUN_004d2ab0(char *dst, char *src, int n);     // (strncpy with an end)
void FUN_004c4c60();                                        // (takes the waiting window messages)
void FUN_004f50d0(const char *text);

int g_v901_004b9d44;            // how many listen
int g_v901_004b9d40;            // it has not been fetched yet
char *g_v901_004b9d3c;          // the text on its way
DWORD g_v901_004b9d38;          // our DDEML instance
HSZ g_v901_004b9d34;            // "CGDebug": service, topic and item

// FUNCTION v901 0x0043b570
HDDEDATA CALLBACK FUN_v901_0043b570(WORD type, WORD format, HCONV conv, HSZ topic, HSZ item, HDDEDATA data, DWORD data1, DWORD data2)
{
    HDDEDATA handle;
    switch (type) {
    case XTYP_CONNECT:
        return (HDDEDATA)TRUE;
    case XTYP_ADVSTART:
        if (format == CF_TEXT && item == g_v901_004b9d34) {
            g_v901_004b9d44++;
            return (HDDEDATA)TRUE;
        }
        break;
    case XTYP_ADVSTOP:
        if (format == CF_TEXT && item == g_v901_004b9d34)
            g_v901_004b9d44--;
        break;
    case XTYP_ADVREQ:
    case XTYP_REQUEST:
        handle = DdeCreateDataHandle(g_v901_004b9d38, (LPBYTE)g_v901_004b9d3c, strlen(g_v901_004b9d3c) + 1, 0, g_v901_004b9d34, CF_TEXT, 0);
        g_v901_004b9d40 = 0;
        return handle;
    }
    return 0;
}

// FUNCTION v901 0x0043b630
UINT FUN_v901_0043b630()
{
    UINT error = DdeInitialize(&g_v901_004b9d38, (PFNCALLBACK)FUN_v901_0043b570, APPCMD_FILTERINITS | CBF_FAIL_SELFCONNECTIONS | CBF_FAIL_POKES | CBF_SKIP_CONNECT_CONFIRMS, 0);
    g_v901_004b9d34 = DdeCreateStringHandle(g_v901_004b9d38, "CGDebug", 0);
    DdeNameService(g_v901_004b9d38, g_v901_004b9d34, 0, DNS_REGISTER);
    DWORD end = timeGetTime() + 3000;
    while (!g_v901_004b9d44 && timeGetTime() < end)
        FUN_004c4c60();
    return error;
}

// FUNCTION v901 0x0043b6b0
void __cdecl FUN_v901_0043b6b0(char *text)
{
    if (!g_v901_004b9d38 && FUN_v901_0043b630())
        return;
    if (!text)
        return;
    if (!g_v901_004b9d3c) {
        g_v901_004b9d3c = (char *)malloc(1025);
        g_v901_004b9d40 = 0;
        if (!g_v901_004b9d3c)
            return;
    }
    while (g_v901_004b9d40)
        ;
    FUN_004d2ab0(g_v901_004b9d3c, text, 1024);
    g_v901_004b9d40 = 1;
    DdePostAdvise(g_v901_004b9d38, g_v901_004b9d34, g_v901_004b9d34);
}

// FUNCTION v901 0x0043b740
void FUN_v901_0043b740(const char *text)
{
    FUN_004f50d0(text);
}
#endif
#endif
