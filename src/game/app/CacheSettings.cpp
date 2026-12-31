// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj184 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT v26 0x00608170 __ftol
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00527c50 ??0Class_0052ce80@@QAE@ABV?$Counted@VClass_0052d700@@@@@Z
// AT 0x00442cd0 ??4?$Counted@VClass_0052ce80@@@@QAEAAV0@ABV0@@Z
// AT 0x00442c20 ??4?$Counted@VClass_0052ce90@@@@QAEAAV0@ABV0@@Z
// AT 0x00654d6c ?_Nil@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052ce90@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052ce90@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052ce90@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052ce90@@@@@2@@std@@1PAU_Node@12@A
// AT 0x00654d68 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052ce90@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052ce90@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052ce90@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052ce90@@@@@2@@std@@1IA
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <windows.h>
#include "common/counted.h"
#include <map>

// A game session that is announced (MenuCreateSession.cpp).
class Class_0052d700 {
public:
    virtual ~Class_0052d700();
};

// A player of the session (MultiplayerStagingRoomController.cpp).
class Class_0052ce90 {
public:
    virtual ~Class_0052ce90();
    virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual const char *vf_10();
    virtual void vf_14();
    virtual int vf_18();
    virtual char vf_1c();
};

// Counted handles: the object and its shared count.


typedef std::map<unsigned long, Handle_00417640> PlayerMap;

// The link to the session that was joined (0x10 bytes).
class Class_0052ce80 {
public:
    Class_0052ce80(const Handle_00442bc0 &session);
    virtual ~Class_0052ce80();
    virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20(); virtual void vf_24();
    virtual void vf_28(); virtual void vf_2c(); virtual void vf_30();
    virtual void vf_34(PlayerMap **out);
    char m_04[0xc];
};


// One entry of the player table (0x2c bytes).
struct Link_00455ec0 {
    Link_00455ec0(int id) : m_00(id), m_04(-1), m_08(0) {}
    int m_00;
    int m_04;
    char m_08;
    short m_0a;
    char m_0c;
    int m_10[7];
};

// The game's options and session (FUN_004a42a0 returns it).
class Game_004421f0 {
public:
    void FUN_004a4c70(int id, Link_00455ec0 link);
    void SetLink(const Handle_00442ca0 &link) { m_48 = link; }
    void SetPlayer(const Handle_00417640 &player) { m_50 = player; }
    char m_00[0x48];
    Handle_00442ca0 m_48;
    Handle_00417640 m_50;
#if VERSION >= V1_0_0_26
#if VERSION > 7
    char m_58[0x2c0];
#else
    char m_58[0x270];
#endif
#else
    char m_58[0x3d0 - 0x58];
#endif
#if EXPANSION
    char v107_opt[8];           // two more options
#endif
    int m_3d0;
#if VERSION >= V1_0_0_26
    char m_3d4[0x1c0];
#else
    char m_3d4[0x6a4 - 0x3d4];
#endif
    int m_6a4;
};

class Data_004421f0 {
public:
    void FUN_00561550(const char *name);
#if VERSION >= V1_0_0_26
    void FUN_v26_00549970(const char *name);
#endif
};

Game_004421f0 *__cdecl FUN_004a42a0();
short __cdecl FUN_0052c320(int a, int b, Handle_00442bc0 *out);
void __cdecl FUN_0052bac0();
void __cdecl FUN_004a3d50();
extern "C" Data_004421f0 *gQYX_006568a8;

#if VERSION > 7
// The cache sizes and how the program behaves when it is not in front; in the older versions this is WinMain.cpp's.

// The cache of one kind of resource.
class Cache_004b8850 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20(); virtual void vf_24();
    virtual unsigned Low();
    virtual void SetLow(unsigned n);
    virtual unsigned High();
    virtual void SetHigh(unsigned n);
    virtual unsigned Time();
    virtual void SetTime(unsigned ms);
    virtual void vf_40();
    virtual void SetMethod(int n);
};

// The resource manager (FUN_004ca8e0 returns it).
class Mgr_004b8850 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20(); virtual void vf_24();
    virtual void vf_28(); virtual void v1512_2c(); virtual void vf_2c(); virtual void vf_30(); virtual void v26_0d();
    virtual void vf_38(); virtual void v26_0f();
    virtual void vf_3c(unsigned type, int a);
    virtual void vf_40(); virtual void vf_44(unsigned type); virtual void vf_48();
    virtual Cache_004b8850 *GetCache(unsigned type);
    virtual void vf_50(); virtual void vf_54(); virtual void vf_58(); virtual void vf_5c(); virtual void vf_60();
    virtual void v26_19(); virtual void vf_64(); virtual void vf_68(); virtual void vf_6c(); virtual void vf_70();
    virtual void v26_1f(); virtual void v26_20();
    virtual void SetTrim(void (*trim)());
    virtual void SetTrimAt(int n);
};

extern "C" {
Mgr_004b8850 *__cdecl FUN_004ca8e0();
void __cdecl FUN_004bb6a0(const char *fmt, ...);
unsigned __cdecl FUN_004ef1f0(int what);
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
unsigned gF_v26_0067f640;                   // the cache size in hundredths of the memory
unsigned gA_006568c0;
unsigned gC_006568bc;
unsigned gAD_006568b8;
unsigned gG_006568b4;
unsigned gR_006568b0;
#else
unsigned gR_006568b0;
unsigned gG_006568b4;
unsigned gAD_006568b8;
unsigned gC_006568bc;
unsigned gA_006568c0;
unsigned gF_v26_0067f640;                   // the cache size in hundredths of the memory
#endif
}
int g_v1512_006c3890 =                      // how old a resource must be to go
#include "v1512_006c3890.h"
;
int g_v1512_006c3894 =                      // how often that is looked for
#include "v1512_006c3894.h"
;

#if VERSION > 8
// The same for one kind of resource; its calls are all in line, its argument is in ebx.
// FUNCTION v1522 0x00504580
static void LetGoOld_v1522(unsigned type)
{
    Cache_004b8850 *cache = FUN_004ca8e0()->GetCache(type);
    if (cache) {
        unsigned time = cache->Time();
        cache->SetTime(g_v1512_006c3890);
        FUN_004ca8e0()->vf_3c(type, 1);
        cache->SetTime(time);
    }
}
#endif

// Lets go what was not used for long.
// FUNCTION v1512 0x004c3380
void FUN_v1512_004c3380()
{
#if VERSION > 8
    LetGoOld_v1522('EVAW');
    LetGoOld_v1522('GAMI');
    LetGoOld_v1522('ELIT');
#else
    Cache_004b8850 *cache = FUN_004ca8e0()->GetCache('EVAW');
    if (cache) {
        unsigned time = cache->Time();
        cache->SetTime(g_v1512_006c3890);
        FUN_004ca8e0()->vf_3c('EVAW', 1);
        cache->SetTime(time);
    }
    cache = FUN_004ca8e0()->GetCache('GAMI');
    if (cache) {
        unsigned time = cache->Time();
        cache->SetTime(g_v1512_006c3890);
        FUN_004ca8e0()->vf_3c('GAMI', 1);
        cache->SetTime(time);
    }
    cache = FUN_004ca8e0()->GetCache('ELIT');
    if (cache) {
        unsigned time = cache->Time();
        cache->SetTime(g_v1512_006c3890);
        FUN_004ca8e0()->vf_3c('ELIT', 1);
        cache->SetTime(time);
    }
#endif
}

// FUNCTION 0x004b8e30
void FUN_004b8e30(unsigned size)
{
    FUN_004ca8e0()->SetTrim(FUN_v1512_004c3380);
    FUN_004ca8e0()->SetTrimAt(g_v1512_006c3894);
    if (size < 0xa00000)
        size = 0xa00000;
    FUN_004bb6a0("Using CYLib cache size of: %d\r\n", size);

    Cache_004b8850 *cache = FUN_004ca8e0()->GetCache('EVAW');
    if (cache) {
        unsigned low = size / 6;
        if (low < 0x200000)
            low = 0x200000;
        unsigned high = size / 5;
        if (high < 0x200000)
            high = 0x200000;
        if (gC_006568bc)
            low = gC_006568bc;
        if (gA_006568c0)
            high = gA_006568c0;
        cache->SetMethod(3);
        cache->SetLow(low);
        cache->SetHigh(high);
        cache->SetTime(10000);
        FUN_004bb6a0("WAVE caching: Using MIN method\r\n");
        FUN_004bb6a0("              LRU time %d, low limit %d, high limit %d\r\n", 10000, low, high);
    }
    cache = FUN_004ca8e0()->GetCache('ELIT');
    if (cache) {
        unsigned low = size / 4;
        if (low < 0x800000)
            low = 0x800000;
        unsigned high = size - size / 3;
        if (high < 0x800000)
            high = 0x800000;
        if (gG_006568b4)
            low = gG_006568b4;
        if (gAD_006568b8)
            high = gAD_006568b8;
        cache->SetMethod(4);
        cache->SetTime(0);
        cache->SetLow(low);
        cache->SetHigh(high);
        FUN_004bb6a0("TILE caching: Using MAX method\r\n");
        FUN_004bb6a0("              LRU time %d, low limit %d, high limit %d\r\n", 0, low, high);
    }
    cache = FUN_004ca8e0()->GetCache('GAMI');
    if (cache) {
        unsigned low = size / 8;
        if (low < 0x100000)
            low = 0x100000;
        cache->SetMethod(1);
        cache->SetTime(10000);
        cache->SetLow(low);
        FUN_004bb6a0("IMAG caching: Using LRU method\r\n");
        FUN_004bb6a0("              LRU time %d, low limit %d\r\n", 10000, low);
    }
    cache = FUN_004ca8e0()->GetCache('TNOF');
    if (cache) {
        cache->SetMethod(3);
        cache->SetLow(0x20000);
        cache->SetHigh(0x20000);
        cache->SetTime(10000);
    }
    cache = FUN_004ca8e0()->GetCache('TLAP');
    if (cache) {
        cache->SetMethod(3);
        cache->SetLow(0x8000);
        cache->SetHigh(0x20000);
        cache->SetTime(10000);
    }
}

// The memory the caches may count with, at least 32 MB.
#if VERSION > 8         // (FITTED: the program has no copy of it, so the text stands where it is used)
#define SET_CACHE_SHARE(share) do { \
        unsigned total = FUN_004ef1f0(2); \
        FUN_004ef1f0(1); \
        if (total < 0x2000000) \
            total = 0x2000000; \
        if (gR_006568b0) \
            total = gR_006568b0; \
        FUN_004b8e30(total * (share)); \
    } while (0)
#else
inline unsigned CacheMemory()
{
    unsigned total = FUN_004ef1f0(2);
    FUN_004ef1f0(1);
    if (total < 0x2000000)
        total = 0x2000000;
    if (gR_006568b0)
        total = gR_006568b0;
    return total;
}

inline void SetCacheShare(float share)
{
    FUN_004b8e30(CacheMemory() * share);
}
#endif

// FUNCTION v26 0x004c0ff0
void FUN_v26_004c0ff0(int percent)
{
#if VERSION > 8
    SET_CACHE_SHARE(percent / 100.0f);
#else
    FUN_004b8e30(CacheMemory() * (percent * 0.01f));
#endif
}

// FUNCTION v26 0x004c1050
void FUN_v26_004c1050()
{
    unsigned total = FUN_004ef1f0(2);
#if VERSION > 8
    FUN_004bb6a0("Physical memory total: %u\r\n", total);
#else
    FUN_004bb6a0("Physical memory total: %d\r\n", total);
#endif
    unsigned avail = FUN_004ef1f0(1);
#if VERSION > 8
    FUN_004bb6a0("Physical memory available: %u\r\n", avail);
#else
    FUN_004bb6a0("Physical memory available: %d\r\n", avail);
#endif
    if (total < 0x2000000)
        total = 0x2000000;
    if (gR_006568b0)
        FUN_004b8e30(gR_006568b0);
    else if (gF_v26_0067f640)
        FUN_v26_004c0ff0(gF_v26_0067f640);
    else if (total <= 0x4100000)
#if VERSION > 8
        FUN_v26_004c0ff0(65);
#else
#if VERSION > 8
        SET_CACHE_SHARE(0.65f);
#else
        SetCacheShare(0.65f);
#endif
#endif
    else
#if VERSION > 8
        FUN_v26_004c0ff0(50);
#else
#if VERSION > 8
        SET_CACHE_SHARE(0.5f);
#else
        SetCacheShare(0.5f);
#endif
#endif
}

// FUNCTION 0x004b90f0
void FUN_004b90f0()
{
    FUN_004ca8e0()->vf_3c('EVAW', 2);
    FUN_004ca8e0()->vf_3c('GAMI', 2);
    FUN_004ca8e0()->vf_3c('ELIT', 2);
}

// Makes the caches smaller by a megabyte.
// FUNCTION v1512 0x004c38f0
void FUN_v1512_004c38f0()
{
    int sounds = 3;
    Cache_004b8850 *cache = FUN_004ca8e0()->GetCache('EVAW');
    if (cache) {
        unsigned from = cache->Low();
        unsigned to = cache->High();
        unsigned low = from - 0x100000;
        if (low < 0x200000) {
            low = 0x200000;
            sounds = 2;
        }
        unsigned high = to - 0x100000;
        if (high < 0x200000)
            high = 0x200000;
        if (high < low)
            high = low + 0x100000;
        cache->SetLow(low);
        cache->SetHigh(high);
        FUN_004bb6a0("WAVE cache limits reset to min:%d, max:%d\r\n");
    }
    int pictures = 3;
    cache = FUN_004ca8e0()->GetCache('ELIT');
    if (cache) {
        unsigned from = cache->Low();
        unsigned to = cache->High();
        unsigned low = from - 0x100000;
        if (low < 0x400000) {
            low = 0x400000;
            pictures = 2;
        }
        unsigned high = to - 0x100000;
        if (high < 0x800000)
            high = 0x800000;
        if (high < low)
            high = low + 0x100000;
        cache->SetLow(low);
        cache->SetHigh(high);
        FUN_004bb6a0("TILE cache limits reset to min:%d, max:%d\r\n");
    }
    FUN_004ca8e0()->vf_3c('EVAW', sounds);
    FUN_004ca8e0()->vf_3c('GAMI', pictures);
    FUN_004ca8e0()->vf_3c('ELIT', pictures);
}

// FUNCTION v1512 0x004c3a30
void FUN_v1512_004c3a30()
{
}
#endif

#if VERSION <= 7        // (in 1.5.1.2 in LobbyJoin.cpp)
// FUNCTION 0x004aa820
#if VERSION > 7
int FUN_004aa820()
#else
bool FUN_004aa820()
#endif
{
    Handle_00442bc0 session;
    int id = FUN_004a42a0()->m_6a4;
    short error = FUN_0052c320(id, 0, &session);
    if (error != 0) {
        FUN_0052bac0();
#if VERSION > 7
        return 1;
#else
        return false;
#endif
    }
    Handle_00442ca0 link(new Class_0052ce80(session));
    FUN_004a42a0()->SetLink(link);
    FUN_004a42a0()->m_3d0 = 1;
    PlayerMap *players;
    link->vf_34(&players);
    for (PlayerMap::const_iterator pit = players->begin(); pit != players->end(); ++pit) {
        Handle_00417640 player = (*pit).second;
        if (player->vf_1c()) {
            FUN_004a42a0()->SetPlayer(player);
            Link_00455ec0 entry(player->vf_18());
            FUN_004a42a0()->FUN_004a4c70(player->vf_18(), entry);
            break;
        }
    }
    delete players;
#if VERSION >= V1_0_0_26
    gQYX_006568a8->FUN_v26_00549970(FUN_004a42a0()->m_50->vf_10());
#else
    gQYX_006568a8->FUN_00561550(FUN_004a42a0()->m_50->vf_10());
#endif
    FUN_004a3d50();
#if VERSION > 7
    return 0;
#else
    return true;
#endif
}
#endif
// AT v1522 0x007e0870 _gR_006568b0
// AT v1522 0x007e0884 _gF_v26_0067f640
