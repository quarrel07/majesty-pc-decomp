// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj436 of the link (config/1.0.0.4/sources.tsv): sound groups.
// AT 0x0053b190 ??0GameDescSubPart@@QAE@XZ
// AT 0x0053b1a0 ??1GameDescSubPart@@UAE@XZ
// AT 0x0061d60c ??_7SoundGroupDesc_Engine@@6B@
// AT 0x0053b600 ??0GameDescList@@QAE@XZ
// AT 0x0053b6c0 ??1GameDescList@@UAE@XZ
// AT 0x0061d61c ??_7GE_SoundGroupDescList@@6B@
// AT 0x004290e0 ?find@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@QAE?AViterator@12@ABI@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00615ad0 ??_7BLKHeader@@6B@
// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <mmsystem.h>
#include <map>
#include "common/chunks.h"
#if VERSION > 8
#include "engine/descentry_v1522.h"
#endif

class GameDescSubPart {
public:
    GameDescSubPart();
    virtual ~GameDescSubPart();
};

// One sound group: how many sounds may play within a time window.
class SoundGroupDesc_Engine : public GameDescSubPart {
public:
    SoundGroupDesc_Engine();
    SoundGroupDesc_Engine(const SoundGroupDesc_Engine &o);
    virtual SoundGroupDesc_Engine *FUN_00586430();
    virtual int FUN_005864b0(int a);
    virtual void FUN_00412110();
    bool FUN_005864c0();
    void FUN_005864f0();
    void FUN_00586510();
    int m_04;
    int m_08;
    int m_0c;
    DWORD m_10;
    int m_14;
};

// A record kept by the lists: the group is at +0x14.
class GameDescData {
public:
    char m_00[8];
    int m_08;
    char m_0c[8];
    SoundGroupDesc_Engine *m_14;
    SoundGroupDesc_Engine *Group() { return m_14; }
};

class Class_Reg_0053ecc0 {
public:
    void FUN_0053ecc0(const char *tag);
    void FUN_0053eeb0(const char *tag, int n);
};
extern "C" Class_Reg_0053ecc0 **__cdecl FUN_0053ccf0(void);
extern ChunkEntry g_0064fc68[3];
extern ChunkListEntry g_0064fc98[2];

#if VERSION > 8
struct Point2 {
    void SetY(int y);
    int m_00, m_04;
};
#endif
class CYString;
class GameDescList {
public:
#if VERSION > 8
    char Loaded();
#endif
    GameDescList();
    virtual ~GameDescList();
#if VERSION > 8
    virtual CYString FUN_v1522_005c29c0(GameDescData *);
#endif
    void FUN_0053bab0();
    int FUN_0053c9a0(int a);
    virtual void FUN_0053c2d0();
    virtual void FUN_0053c190();
    virtual void FUN_0053c130();
    virtual void FUN_0053c120();
    virtual void FUN_0053bfa0();
    virtual void FUN_0053bfd0();
    virtual void FUN_0053bf20();
    virtual int FUN_00586670(GameDescData *h);
    virtual void FUN_0053bf50();
    virtual void FUN_0053bf70();
    virtual void FUN_0053bf80();
    virtual void FUN_0053bf90();
    virtual bool FUN_00586900(unsigned key);
    virtual bool FUN_00586960(unsigned key);
    virtual void FUN_005869b0(unsigned key);
    virtual void FUN_00586a00(unsigned key);
#if VERSION <= 8
    GameDescData *Find(unsigned key)
    {
        std::map<unsigned, GameDescData *>::const_iterator it = m_08.find(key);
        if (it != m_08.end())
            return it->second;
        return 0;
    }
#endif
    int m_04;
    std::map<unsigned, GameDescData *> m_08;
#if VERSION > 8
    int m_v1522_28[3];
#endif
    char m_18;
    char m_19;
    char m_1a[2];
#if VERSION > 8
    int m_v1522_38[8];
#endif
};

// The sound group list (tag SNDG).
class GE_SoundGroupDescList : public GameDescList {
public:
    GE_SoundGroupDescList();
    virtual ~GE_SoundGroupDescList();
};

GE_SoundGroupDescList *g_006fac68;

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00616700 {
    int f();
    char pad0[0x4];
    int m;
};

// FUNCTION v1522 0x00616700
int Small_v1522_00616700::f()
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00616710 {
    void f(int a);
    char pad0[0x4];
    int m;
};

// FUNCTION v1522 0x00616710
void Small_v1522_00616710::f(int a)
{
    m = a;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00616720 {
    int f();
    char pad0[0x8];
    int m;
};

// FUNCTION v1522 0x00616720
int Small_v1522_00616720::f()
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00616730 {
    void f(int a);
    char pad0[0x8];
    int m;
};

// FUNCTION v1522 0x00616730
void Small_v1522_00616730::f(int a)
{
    m = a;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00616740 {
    int f();
    char pad0[0xc];
    int m;
};

// FUNCTION v1522 0x00616740
int Small_v1522_00616740::f()
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00616750 {
    void f(int a);
    char pad0[0xc];
    int m;
};

// FUNCTION v1522 0x00616750
void Small_v1522_00616750::f(int a)
{
    m = a;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00616760 {
    int f();
    char pad0[0xc];
    int m;
};

// FUNCTION v1522 0x00616760
int Small_v1522_00616760::f()
{
    return m & 1;
}
#endif

// FUNCTION 0x00586390
SoundGroupDesc_Engine::SoundGroupDesc_Engine()
{
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
}

// FUNCTION 0x005863f0
SoundGroupDesc_Engine::SoundGroupDesc_Engine(const SoundGroupDesc_Engine &o)
{
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = o.m_10;
    m_14 = o.m_14;
}

// FUNCTION 0x00586430
SoundGroupDesc_Engine *SoundGroupDesc_Engine::FUN_00586430()
{
    return new SoundGroupDesc_Engine(*this);
}

// FUNCTION 0x005864b0
int SoundGroupDesc_Engine::FUN_005864b0(int a)
{
    return a;
}

// FUNCTION 0x005864c0
bool SoundGroupDesc_Engine::FUN_005864c0()
{
#if SOUNDEDIT
    return true;                // (the editor plays a sound whenever it is asked to)
#else
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return true;
#else
    if (timeGetTime() - m_10 >= (unsigned)m_08 && m_14 < m_04)
        return true;
    return false;
#endif
#endif
}

// FUNCTION 0x005864f0
void SoundGroupDesc_Engine::FUN_005864f0()
{
    m_10 = timeGetTime();
    m_14 = m_14 + 1;
}

// FUNCTION 0x00586510
void SoundGroupDesc_Engine::FUN_00586510()
{
    if (m_14 > 0)
        m_14--;
}


class Class_Stream_004c0dc0 {
public:
    int FUN_004c0dc0(void *buf, int n);
    int FUN_004c08f0(void *buf, int n);
};

struct Reader_00586520 {
    char m_00[0x1c];
    Class_Stream_004c0dc0 *m_1c;
    int m_20;
};

void __cdecl FUN_004f5f50(const char *msg);

// FUNCTION 0x00586520
int __cdecl FUN_00586520(Reader_00586520 *a, GameDescData *b)
{
    int r = 0;
    Class_Stream_004c0dc0 *st = a->m_1c;
    int buf[3];
#if VERSION > 8
    switch (((const DescEntry_v1522 *)b)->Kind()) {
#else
    switch (b->m_08) {
#endif
    case 1:
        if (a->m_20 == 1 && (r = st->FUN_004c0dc0(buf, 8)) == 0) {
            SoundGroupDesc_Engine *g = b->m_14;
            g->m_04 = buf[0];
            g->m_08 = buf[1];
        }
        if (a->m_20 == 2) {
            int x = st->FUN_004c0dc0(buf, 0xc);
            if (x == 0) {
                SoundGroupDesc_Engine *g = b->m_14;
                g->m_04 = buf[0];
                g->m_08 = buf[1];
                g->m_0c = buf[2];
            }
            return x;
        }
        break;
    default:
        FUN_004f5f50("Unknown Sound Group Subtype\r\n");
    }
    return r;
}


extern "C" void __stdcall FUN_004d2e70(void *p, int n, int v);

// The header of a data chunk (as in GE_ActionDescList.cpp).
class BLKHeader {
public:
#if VERSION > 8
    BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size);
#else
    BLKHeader(unsigned tag, Class_Stream_004c0dc0 *s, int, int) : m_18(s)
    {
        m_1c = 0;
#if VERSION > 8
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
#else
        Set_00430070(tag, 0);
#endif
    }
#endif
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    int FUN_004c03f0();
    void Set_00430070(int a, int b);
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_Stream_004c0dc0 *m_18;
    Class_Stream_004c0dc0 *m_1c;
};

class BLKHeaderEx : public BLKHeader {
public:
#if VERSION > 8
    void AddCount(int n);
#endif
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
#if VERSION > 8
    BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count);
#else
    BLKHeaderEx(unsigned tag, Class_Stream_004c0dc0 *s, int m20, int, int) : BLKHeader(tag, s, 0, 0)
    {
        m_20 = m20;
        m_24 = 0;
        m_0c = 0x10;
    }
#endif
    int m_20;
    int m_24;
};

struct Writer_005865c0 {
    int m_00, m_04, m_08, m_0c, m_10, m_14;
    Class_Stream_004c0dc0 *m_18;
    int m_1c, m_20;
    int m_24;
};

// FUNCTION 0x005865c0
int __cdecl FUN_005865c0(Writer_005865c0 *w, GameDescData *h)
{
    int err = 0;

    Class_Stream_004c0dc0 *s = w->m_18;
#if VERSION > 8
    ((BLKHeaderEx *)w)->AddCount(1);
#else
    w->m_24++;
#endif
#if VERSION > 8
    switch (((const DescEntry_v1522 *)h)->Kind()) {
#else
    switch (h->m_08) {
#endif
    case 1: {
#if VERSION > 8
        BLKHeaderEx hdr(s, 0x4d495250, 0, 0, 0);
#else
        BLKHeaderEx hdr(0x4d495250, s, 0, 0, 0);
#endif
        hdr.m_20 = 2;
        hdr.m_08 = 0xc;
        err = hdr.FUN_004c03f0();
        if (err == 0) {
            SoundGroupDesc_Engine *g = h->m_14;
            int buf[3];
            FUN_004d2e70(buf, 0xc, 0);
            buf[0] = g->m_04;
            buf[1] = g->m_08;
            buf[2] = g->m_0c;
            err = s->FUN_004c08f0(buf, 0xc);
        }
    }
    }
    return err;
}

int FUN_0053c4f0(class Loader_00564d60 *);
int FUN_0053cb60(class Class_0053cb60 *, class GameDescData *);

ChunkEntry g_0064fc68[3] = {
#include "0064fc68.h"
};

ChunkListEntry g_0064fc98[2] = {
#include "0064fc98.h"
};

// FUNCTION 0x00586670
int GameDescList::FUN_00586670(GameDescData *h)
{
#if VERSION > 8
    switch (((const DescEntry_v1522 *)h)->Kind()) {
#else
    switch (h->m_08) {
#endif
    case 1:
        h->m_14 = new SoundGroupDesc_Engine;
        break;
    }
    return 0;
}

// FUNCTION 0x005866f0
GE_SoundGroupDescList::GE_SoundGroupDescList()
{
#if VERSION > 8
    ((Point2 *)this)->SetY(0x47445344);          // (the list's tag at +4, by the finished name of these bytes, 0042bd60)
#else
    m_04 = 0x47445344;
#endif
    Class_Reg_0053ecc0 *reg = *FUN_0053ccf0();
    reg->FUN_0053ecc0((const char *)g_0064fc68);
    reg = *FUN_0053ccf0();
    reg->FUN_0053eeb0((const char *)g_0064fc98, -1);
}

// FUNCTION 0x00586790
GE_SoundGroupDescList::~GE_SoundGroupDescList()
{
    FUN_0053bab0();
}


// FUNCTION 0x005867e0
bool FUN_005867e0()
{
    if (g_006fac68 == 0)
        g_006fac68 = new GE_SoundGroupDescList;
    return true;
}

// FUNCTION 0x005868b0
bool FUN_005868b0()
{
    delete g_006fac68;
    g_006fac68 = 0;
    return true;
}

// FUNCTION 0x005868d0
bool FUN_005868d0()
{
#if VERSION > 8
    if (!g_006fac68->Loaded()) {
#else
    if (!g_006fac68->m_19) {
#endif
        g_006fac68->FUN_0053c9a0(0x47444e53);
        if (g_006fac68->FUN_0053c9a0(0) != 0)
            return false;
    }
    return true;
}

#if VERSION > 8
#include "rw/tvmap.h"
#include "common/desctable.h"
#define Find ((DescTable<GameDescData> *)this)->Rec     // (the look-up all the lists share)
#endif
// FUNCTION 0x00586900
bool GameDescList::FUN_00586900(unsigned key)
{
    GameDescData *h = Find(key);
    if (h != 0)
        return h->m_14->FUN_005864c0();
    return true;
}

// FUNCTION 0x00586960
bool GameDescList::FUN_00586960(unsigned key)
{
    GameDescData *h = Find(key);
    if (h != 0)
        return h->Group()->m_0c & 1;
    return 0;
}

// FUNCTION 0x005869b0
void GameDescList::FUN_005869b0(unsigned key)
{
    GameDescData *h = Find(key);
    if (h != 0)
        h->m_14->FUN_005864f0();
}

// FUNCTION 0x00586a00
void GameDescList::FUN_00586a00(unsigned key)
{
    GameDescData *h = Find(key);
    if (h != 0)
        h->m_14->FUN_00586510();
}

#if VERSION > 8
#define BLKHEADEREX_V1522
#include "engine/descentry_v1522_inl.h"
#endif
