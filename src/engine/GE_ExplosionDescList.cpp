// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj439 of the link (config/1.0.0.4/sources.tsv): a second record list, same layout as obj436.
// AT 0x004c0230 ?V0@BLKHeader@@UAEHXZ
// AT 0x004c0290 ?V1@BLKHeader@@UAEHXZ
// AT 0x004c02f0 ?V2@BLKHeader@@UAEHXZ
// AT 0x004c0320 ?V3@BLKHeader@@UAEHXZ
// AT 0x004c03f0 ?V0@BLKHeaderEx@@UAEHXZ
// AT 0x004c0480 ?V1@BLKHeaderEx@@UAEHXZ
// AT 0x004c04e0 ?V2@BLKHeaderEx@@UAEHXZ
// AT 0x004c0510 ?V3@BLKHeaderEx@@UAEHXZ
// AT 0x0053b190 ??0GameDescSubPart@@QAE@XZ
// AT 0x0053b1a0 ??1GameDescSubPart@@UAE@XZ
// AT 0x0053b600 ??0GameDescList@@QAE@XZ
// AT 0x0053b6c0 ??1GameDescList@@UAE@XZ
// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
// AT 0x0061d6c8 ??_7ExplosionDesc_Std_Engine@@6B@
// AT 0x0061d6d8 ??_7GE_ExplosionDescList@@6B@
// AT v26 0x00643f60 ??_7GE_ExplosionDescList@@6B@
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z

#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include "common/chunks.h"
#if VERSION > 8
#include "engine/descentry_v1522.h"
#endif

class GameDescSubPart {
public:
    GameDescSubPart();
    virtual ~GameDescSubPart();
#if VERSION > 8
    virtual GameDescSubPart *V1() = 0;
    virtual int FUN_00587250(int a);
    virtual void FUN_00412110();
#endif
};

class ExplosionDesc_Std_Engine : public GameDescSubPart {
public:
    ExplosionDesc_Std_Engine();
    ExplosionDesc_Std_Engine(const ExplosionDesc_Std_Engine &o);
#if VERSION > 8
    virtual ExplosionDesc_Std_Engine *V1();
#else
    virtual ExplosionDesc_Std_Engine *FUN_00587220();
#endif
    virtual int FUN_00587250(int a);
    virtual void FUN_00412110();
    int m_04;
    int m_08;
    int m_0c;
};

class Class_Stream_004c0dc0 {
public:
    int FUN_004c0dc0(void *buf, int n);
    int FUN_004c08f0(void *buf, int n);
};

extern "C" void __stdcall FUN_004d2e70(void *p, int size, int val);

// Chunk header (vtable 0x6147a8); its constructor is inline.
class BLKHeader {
public:
#if VERSION > 8
    BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size);
#else
    BLKHeader(unsigned tag, Class_Stream_004c0dc0 *s) : m_18(s)
    {
#if VERSION > 8                 // (Set_00430070 is inline there)
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
#else
        m_1c = 0;
        Set_00430070(tag, 0);
#endif
    }
#endif
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    // 0x00430070 (vehicles.cpp)
    void Set_00430070(unsigned tag, int b)
    {
        m_04 = tag;
        m_08 = b;
        m_0c = 8;
        m_14 = 0;
    }
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_Stream_004c0dc0 *m_18;
    int m_1c;
};
class BLKHeaderEx : public BLKHeader {
public:
#if VERSION > 8
    void AddCount(int n);
#endif
#if VERSION > 8
    BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count);
#else
    BLKHeaderEx(unsigned tag, Class_Stream_004c0dc0 *s, int version) : BLKHeader(tag, s)
    {
        FUN_00430090(0, 0);
        m_20 = version;
    }
#endif
    // 0x00430090 (vehicles.cpp)
    void FUN_00430090(int version, int b)
    {
        m_20 = version;
        m_24 = b;
        m_0c = 0x10;
    }
    int V0();
    int m_20;
    int m_24;
};

struct Writer_005872b0 {
    char m_00[0x18];
    Class_Stream_004c0dc0 *m_18;
    char m_1c[8];
    int m_24;
};

struct Holder_00587350 {
    char m_00[8];
    int m_08;
    char m_0c[8];
    ExplosionDesc_Std_Engine *m_14;
};

class Class_Reg_0053ecc0 {
public:
    void FUN_0053ecc0(const char *tag);
    void FUN_0053eeb0(const char *tag, int n);
};
extern "C" Class_Reg_0053ecc0 **__cdecl FUN_0053ccf0(void);
extern ChunkEntry g_0064fd58[3];
extern ChunkListEntry g_0064fd88[2];

#if VERSION > 8
struct Point2 {
    void SetY(int y);
    int m_00, m_04;
};
#endif
class CYString;
class GameDescData;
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
    virtual int FUN_00587350(Holder_00587350 *h);
    virtual void FUN_0053bf50();
    virtual void FUN_0053bf70();
    virtual void FUN_0053bf80();
    virtual void FUN_0053bf90();
    int m_04;
    char m_08[VERSION > 8 ? 0x2c : 0x10];
    char m_18;
    char m_19;
    char m_1a[2];
#if VERSION > 8
    int m_v1522_38[8];
#endif
};

class GE_ExplosionDescList : public GameDescList {
public:
    GE_ExplosionDescList();
    virtual ~GE_ExplosionDescList();
};

GE_ExplosionDescList *g_006fac7c;

// FUNCTION 0x005871a0
ExplosionDesc_Std_Engine::ExplosionDesc_Std_Engine()
{
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
}

// FUNCTION 0x005871f0
ExplosionDesc_Std_Engine::ExplosionDesc_Std_Engine(const ExplosionDesc_Std_Engine &o)
    : GameDescSubPart(o)
{
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
}

// FUNCTION 0x00587220
#if VERSION > 8
ExplosionDesc_Std_Engine *ExplosionDesc_Std_Engine::V1()
#else
ExplosionDesc_Std_Engine *ExplosionDesc_Std_Engine::FUN_00587220()
#endif
{
    return new ExplosionDesc_Std_Engine(*this);
}

// FUNCTION 0x00587250
int ExplosionDesc_Std_Engine::FUN_00587250(int a)
{
    return a;
}


struct Reader_00587260 {
    char m_00[0x1c];
    Class_Stream_004c0dc0 *m_1c;
    int m_20;
};

// FUNCTION 0x00587260
int __cdecl FUN_00587260(Reader_00587260 *a, Holder_00587350 *b)
{
    int r = 0;
    Class_Stream_004c0dc0 *st = a->m_1c;
#if VERSION > 8
    switch (((const DescEntry_v1522 *)b)->Kind()) {
#else
    switch (b->m_08) {
#endif
    case 1:
        if (a->m_20 == 1) {
            int buf[6];
            r = st->FUN_004c0dc0(buf, 0x18);
            if (r == 0) {
                ExplosionDesc_Std_Engine *g = b->m_14;
                g->m_04 = buf[0];
                g->m_08 = buf[1];
                g->m_0c = buf[2];
            }
        }
        break;
    }
    return r;
}


// FUNCTION 0x005872b0
int __cdecl FUN_005872b0(Writer_005872b0 *a, Holder_00587350 *b)
{
    int r = 0;

    Class_Stream_004c0dc0 *st = a->m_18;
#if VERSION > 8
    ((BLKHeaderEx *)a)->AddCount(1);
#else
    a->m_24++;
#endif
#if VERSION > 8
    switch (((const DescEntry_v1522 *)b)->Kind()) {
#else
    switch (b->m_08) {
#endif
    case 1: {
#if VERSION > 8
        BLKHeaderEx hdr(st, 0x4d495250, 0, 0, 0);
        hdr.m_20 = 1;
#else
        BLKHeaderEx hdr(0x4d495250, st, 1);
#endif
        hdr.m_08 = 0x18;
        r = hdr.V0();
        if (r == 0) {
            ExplosionDesc_Std_Engine *g = b->m_14;
            int buf[6];
            FUN_004d2e70(buf, 0x18, 0);
            buf[0] = g->m_04;
            buf[1] = g->m_08;
            buf[2] = g->m_0c;
            r = st->FUN_004c08f0(buf, 0x18);
        }
        break;
    }
    }
    return r;
}

int FUN_0053c4f0(class Loader_00564d60 *);
int FUN_0053cb60(class Class_0053cb60 *, class GameDescData *);

ChunkEntry g_0064fd58[3] = {
#include "0064fd58.h"
};

ChunkListEntry g_0064fd88[2] = {
#include "0064fd88.h"
};

// FUNCTION 0x00587350
int GameDescList::FUN_00587350(Holder_00587350 *h)
{
    switch (h->m_08) {
    case 1:
        h->m_14 = new ExplosionDesc_Std_Engine;
        break;
    default:
        return 0xc000000e;
    }
    return 0;
}

// FUNCTION 0x005873e0
GE_ExplosionDescList::GE_ExplosionDescList()
{
#if VERSION > 8
    ((Point2 *)this)->SetY(0x50584544);          // (the list's tag at +4, by the finished name of these bytes, 0042bd60)
#else
    m_04 = 0x50584544;
#endif
    Class_Reg_0053ecc0 *reg = *FUN_0053ccf0();
    reg->FUN_0053ecc0((const char *)g_0064fd58);
    reg = *FUN_0053ccf0();
    reg->FUN_0053eeb0((const char *)g_0064fd88, -1);
}

// FUNCTION 0x00587480
GE_ExplosionDescList::~GE_ExplosionDescList()
{
    FUN_0053bab0();
}


// FUNCTION 0x005874d0
bool FUN_005874d0()
{
    if (g_006fac7c == 0)
        g_006fac7c = new GE_ExplosionDescList;
    return true;
}

// FUNCTION 0x005875a0
bool FUN_005875a0()
{
#if VERSION > 8
    if (!g_006fac7c->Loaded()) {
#else
    if (!g_006fac7c->m_19) {
#endif
        g_006fac7c->FUN_0053c9a0(0x4c505845);
        if (g_006fac7c->FUN_0053c9a0(0) != 0)
            return false;
    }
    return true;
}

// FUNCTION 0x005875d0
bool FUN_005875d0()
{
    delete g_006fac7c;
    g_006fac7c = 0;
    return true;
}

#if VERSION > 8
#define BLKHEADEREX_V1522
#include "engine/descentry_v1522_inl.h"
#endif
