// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /GR
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX+
// Object obj156 of the link (config/1.0.0.4/sources.tsv): the message manager's debug window line and
// its checksum recorder. Starts after GSMessageManager's closing initializer (0x00491ef0).
// AT 0x005e8fbe _fread
// AT 0x005e9106 _fopen
// AT 0x005e9119 _fwrite
// AT v1512 0x00645bc0 ??3@YAXPAX@Z
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <string.h>
#include <stdio.h>

int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
extern "C" void FUN_004bb990(int level);
extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);
extern "C" int __cdecl FUN_004439f0();
#if VERSION > 8
#include <stdlib.h>
#else
__declspec(noreturn) void __cdecl FUN_005e8c0a(int code);
#endif
void FUN_004d2d10(char **dst, const char *src);
void FUN_004d2d00(char *p);

// The game (GSMessageManager.cpp: Game_004a42a0); only the player name is used here.
#include "common/version.h"
#include "cglib/CYString.h"
#if VERSION > 7
#include "common/files_v1512.h"
#include "common/sum_v1512.h"
#endif
struct Game_004a42a0 {
public:
#if VERSION >= V1_0_0_26
    const CYString &FUN_004a5670(int slot);
#else
    const char *FUN_004a5670(int slot);
#endif
};
Game_004a42a0 *__cdecl FUN_004a42a0();

// A line of the debug window (CYSndManagerDebugOutput.cpp).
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
    // FUNCTION 0x00491f80
    virtual void V4(int a)
    {
        m_08 = a;
    }
    // FUNCTION 0x00491f90
    virtual void V5()
    {
    }
    virtual void V6() = 0;
    int m_04;
    int m_08;
};

// The line that names the player the game waits for.
class GSMessageDebug_PlayerWait : public CYLibDebugWindowEntry {
public:
    GSMessageDebug_PlayerWait(int id, const char *name);
    virtual ~GSMessageDebug_PlayerWait();
    virtual bool V1(char *buf, int n);
    virtual bool V2(char *buf, int n);
    virtual void V6();
    char *m_0c;
};

#if VERSION > 8
#if BUILD_OF_9 <= 2
class Mgr_00485fd0 {
public:
    int Kind() const { return m_168; }
#if BUILD_OF_9 == 1
    char m_00[0x258];
#else
    char m_00[0x238];
#endif
    int m_168;
};
#endif
#endif
// The message manager of the game screen (GSMessageManager.cpp has the whole class); the fields used here.
class MessageManager {
public:
    virtual ~MessageManager();
    char m_pad04[VERSION > 8 ? 0x88 : 0x78];
#if VERSION > 8
    char v26_7c[4];
    unsigned m_78;
#elif VERSION >= V1_0_0_26
    char v26_7c[8];
#endif
    int m_7c;
    char m_pad80[VERSION > 8 ? 0xf8 : 0xe8];
#if VERSION >= V1_0_0_26
#if VERSION > 7
    char v26_168[0xa8];
#else
    char v26_168[0xb0];
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_v1524[0x20];
#endif
#endif
    int m_168;
};

class GSMessageManager : public MessageManager {
public:
    virtual ~GSMessageManager();
#if VERSION > 7
    void FUN_0048ad50(Sum_v1512 *sum);
#else
    int FUN_0048ad50(char keep);
#endif
#if VERSION > 8
#if BUILD_OF_9 <= 2
    void FUN_004920e0();
#else
    void FUN_004920e0(unsigned frame);
#endif
    unsigned FUN_v1522_004c7090();              // every how many frames the sums are compared
#if BUILD_OF_9 == 1
    char m_pad16c[0xa4];
#else
    char m_pad16c[0xc4];
#endif
#else
    void FUN_004920e0();
    char m_pad16c[0x74];
#endif
#if VERSION >= V1_0_0_26
    char v26_298[0x18];
#endif
    void *m_1e0;
};

// FUNCTION 0x00491f10
GSMessageDebug_PlayerWait::GSMessageDebug_PlayerWait(int id, const char *name)
    : CYLibDebugWindowEntry(id)
{
    m_0c = 0;
    FUN_004d2d10(&m_0c, name);
}

// FUNCTION 0x00491fe0
GSMessageDebug_PlayerWait::~GSMessageDebug_PlayerWait()
{
    FUN_004d2d00(m_0c);
    m_0c = 0;
}

// FUNCTION 0x00492040
inline bool GSMessageDebug_PlayerWait::V1(char *buf, int n)
{
    FUN_005e87cd(buf, "Waited for player %s", m_0c);
    return true;
}

#if VERSION > 8
// FUNCTION 0x004920d0
inline void GSMessageDebug_PlayerWait::V6()
{
    m_08 = 0;
}
#endif

// FUNCTION 0x00492060
inline bool GSMessageDebug_PlayerWait::V2(char *buf, int n)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
#endif
#if VERSION >= V1_0_0_26
    const CYString &name = FUN_004a42a0()->FUN_004a5670(m_04 - 8000);
    if (name.length() != 0) {
        FUN_005e87cd(buf, "Waited for player %s", name.data());
#else
    const char *name = FUN_004a42a0()->FUN_004a5670(m_04 - 8000);
    if (name && strlen(name) != 0) {
        FUN_005e87cd(buf, "Waited for player %s", name);
#endif
        return true;
    }
    FUN_005e87cd(buf, "Waited for player %s", m_0c);
    return true;
}

#if VERSION <= 8
// FUNCTION 0x004920d0
inline void GSMessageDebug_PlayerWait::V6()
{
    m_08 = 0;
}
#endif

#if VERSION >= V1_0_0_26
char *__cdecl FUN_v26_004df850(const char *s, char *to, int size);    // the path as the system wants it
#endif

// FUNCTION 0x004920e0
#if VERSION > 8
#if BUILD_OF_9 <= 2
void GSMessageManager::FUN_004920e0()
#else
void GSMessageManager::FUN_004920e0(unsigned frame)
#endif
#else
void GSMessageManager::FUN_004920e0()
#endif
{
#if VERSION > 7
    char name[256];
    FUN_005e87cd(name, "recorder.chk");
#if VERSION < 9
    unsigned value;
#endif
#if VERSION > 8
#if BUILD_OF_9 <= 2
    unsigned value;
#endif
#endif
    Sum_v1512 sum;
    FUN_0048ad50(&sum);
#if VERSION > 8
#if BUILD_OF_9 <= 2
#else
    if (frame % FUN_v1522_004c7090() != 0 || frame == m_78)
        return;
    {
    unsigned value;
#endif
#endif
    FUN_004bb6a0("\r\nFrame %d: checksums processed", m_7c);
#if VERSION > 8
#if BUILD_OF_9 <= 2
    if (((const Mgr_00485fd0 *)this)->Kind() == 2) {      // (by the name that GameStart.cpp has: the program keeps its copy, 00425e70)
#else
    if (m_168 == 2) {
#endif
#else
    if (m_168 == 2) {
#endif
        if (m_1e0 == 0) {
            m_1e0 = fopen(FUN_v1512_005019f0()->Resolve(name, 0).data(), "rb");
            FUN_004bb990(0x1e);
            FUN_004bb990(0x1f);
            FUN_004bb990(0x20);
        }
        if (fread(&value, 4, 1, (FILE *)m_1e0)) {
            if (value == sum.m_00)
                goto done;
            FUN_004439f0();
            FUN_005e8c0a(-1);
        }
        FUN_005e8c0a(-1);
    }
    if (m_1e0 == 0) {
        m_1e0 = fopen(FUN_v1512_005019f0()->Resolve(name, 0).data(), "wb");
        FUN_004bb990(0x14);
        FUN_004bb990(0x15);
        FUN_004bb990(0x16);
    }
    value = sum.m_00;
    fwrite(&value, 4, 1, (FILE *)m_1e0);
#if VERSION > 8
#if BUILD_OF_9 <= 2
#else
    }
#endif
#endif
done:;
#else
    char name[256];
    FUN_005e87cd(name, "recorder.chk");
    int sum = FUN_0048ad50(0);
    FUN_004bb6a0("\r\nFrame %d: checksums processed", m_7c);
    if (m_168 == 2) {
        if (m_1e0 == 0) {
    #if VERSION >= V1_0_0_26
        m_1e0 = fopen(FUN_v26_004df850(name, 0, -1), "rb");
#else
        m_1e0 = fopen(name, "rb");
#endif
            FUN_004bb990(0x1e);
            FUN_004bb990(0x1f);
            FUN_004bb990(0x20);
        }
        int old;
        if (fread(&old, 4, 1, (FILE *)m_1e0)) {
            if (old == sum)
                return;
            FUN_004439f0();
            FUN_005e8c0a(-1);
        }
        FUN_005e8c0a(-1);
    }
    if (m_1e0 == 0) {
#if VERSION >= V1_0_0_26
        m_1e0 = fopen(FUN_v26_004df850(name, 0, -1), "wb");
#else
        m_1e0 = fopen(name, "wb");
#endif
        FUN_004bb990(0x14);
        FUN_004bb990(0x15);
        FUN_004bb990(0x16);
    }
    fwrite(&sum, 4, 1, (FILE *)m_1e0);
#endif
}
// AT v1522 0x004c7090 ?FUN_v1522_004c7090@GSMessageManager@@QAEIXZ
