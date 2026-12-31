// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj427 of the link (config/1.0.0.4/sources.tsv).
// AT v26 0x00558190 ??1Class_0054e9d0@@QAE@XZ
// AT v1522 0x007d7fee ?g_0064f1f4@@3_NA
// AT 0x0053b190 ??0GameDescSubPart@@QAE@XZ
// AT 0x0053b1a0 ??1GameDescSubPart@@UAE@XZ
// AT 0x0054e9d0 ??0Class_0054e9d0@@QAE@XZ
// AT 0x00582a70 ??0TerrainPartDesc_Engine@@QAE@XZ
// AT 0x00582b00 ??0TerrainPartDesc_Engine@@QAE@ABV0@@Z
// AT 0x0053b600 ??0GameDescList@@QAE@XZ
// AT 0x0053b6c0 ??1GameDescList@@UAE@XZ
// AT 0x00583240 ??0GE_TerrainPartDescList@@QAE@XZ
// AT 0x00583280 ??1GE_TerrainPartDescList@@UAE@XZ
// AT 0x005833c0 ??0GE_TerrainDescList@@QAE@XZ
// AT 0x00583460 ??1GE_TerrainDescList@@UAE@XZ
// AT 0x00582d10 ??0TerrainDesc_Engine@@QAE@XZ
// AT 0x00582db0 ??0TerrainDesc_Engine@@QAE@ABV0@@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#include "common/chunks.h"

class GameDescSubPart {
public:
    GameDescSubPart();
    virtual ~GameDescSubPart();
};

#if VERSION >= V1_0_0_26
void __cdecl FUN_004d2d00(char *p);
#endif
// Offsets behind the record of the script name, which is 0x28 bytes smaller in 1.0.0.26.
#if VERSION >= V1_0_0_26
#define AFTER_NAME(n) ((n) - 0x28)
#else
#define AFTER_NAME(n) (n)
#endif

class Class_0054e9d0 {
public:
    Class_0054e9d0();
    void FUN_0054eab0(const Class_0054e9d0 *o);
#if VERSION >= V1_0_0_26
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    ~Class_0054e9d0() { if (text_ != 0) FUN_004d2d00(text_); }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    ~Class_0054e9d0();
#endif
    char *FUN_0054e890();
    int FUN_0054e910(class Class_Stream_004c0dc0 *s);
    int FUN_0054e990(class Class_Stream_004c0dc0 *s);
    char *text_;
    char m_04[0xc];
#else
    char m_00[0x38];
#endif
};

class TerrainPartDesc_Engine : public GameDescSubPart {
public:
    TerrainPartDesc_Engine();
    TerrainPartDesc_Engine(const TerrainPartDesc_Engine &o);
    virtual TerrainPartDesc_Engine *FUN_00582b70();
    virtual int FUN_00582bf0(int a);
    virtual void FUN_00412110();

    int m_04;
    Class_0054e9d0 m_08;
};

class Class_Reg_0053ecc0 {
public:
    void FUN_0053ecc0(const char *tag);
    void FUN_0053eeb0(const char *tag, int n);
};

extern "C" Class_Reg_0053ecc0 **__cdecl FUN_0053ccf0(void);
extern ChunkEntry g_0064f568[5];
extern ChunkListEntry g_0064f5b8[3];

struct Class_Holder_00583380 {
    char m_00[0x14];
    void *m_14;
};

class CYString;
class GameDescData;
class GameDescList {
public:
    GameDescList();
    virtual ~GameDescList();
#if VERSION > 8
    virtual CYString FUN_v1522_005c29c0(GameDescData *);
#endif
    void FUN_0053bab0();
    int FUN_0053c9a0(int a);
    void FUN_0053c020(void *p);
    int m_04;
    char m_08[VERSION > 8 ? 0x2d : 0x11];
    char m_19;
    char m_1a[2];
#if VERSION > 8
    int m_v1522_38[8];
#endif
};

class GE_TerrainPartDescList : public GameDescList {
public:
    GE_TerrainPartDescList();
    virtual ~GE_TerrainPartDescList();
    virtual void FUN_0053c2d0();
    virtual void FUN_0053c190();
    virtual void FUN_0053c130();
    virtual void FUN_0053c120();
    virtual void FUN_0053bfa0();
    virtual void FUN_0053bfd0();
    virtual void FUN_0053bf20();
    virtual int FUN_005831b0(Class_Holder_00583380 *h);
    virtual void FUN_0053bf50();
    virtual void FUN_0053bf70();
    virtual void FUN_0053bf80();
    virtual void FUN_0053bf90();
};

class GE_TerrainDescList : public GameDescList {
public:
    GE_TerrainDescList();
    virtual ~GE_TerrainDescList();
    virtual void FUN_0053c2d0();
    virtual void FUN_0053c190();
    virtual void FUN_0053c130();
    virtual void FUN_0053c120();
    virtual void FUN_0053bfa0();
    virtual void FUN_0053bfd0();
    virtual void FUN_0053bf20();
    virtual int FUN_005832d0(Class_Holder_00583380 *h);
    virtual void FUN_0053bf50();
    virtual void FUN_0053bf70();
    virtual int FUN_00583380(Class_Holder_00583380 *h);
    virtual void FUN_0053bf90();
};

#if VERSION > 8     // (their order in .bss; 006fac30 is not in 1.5.2)
#if PROGRAM_OF_9 == 2     // (LIKELY: the editor has a word that nothing reads there, behind the same two)
int gHX_006fac30;
#endif
GE_TerrainPartDescList *gAJZ_006fac2c;
GE_TerrainDescList *g_006fac28;
#else
GE_TerrainDescList *g_006fac28;
GE_TerrainPartDescList *gAJZ_006fac2c;
int gHX_006fac30;
#endif

extern "C" void __stdcall FUN_004d2e70(void *p, int size, int val);
extern "C" void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned size);

class Class_Stream_004c0dc0;
// A reference to a description: its two numbers and the description found.
struct Ref_0053c020 {
    int m_00;
    int m_04;
    void *m_08;
};
extern "C" int __cdecl FUN_0053ca60(Class_Stream_004c0dc0 *s, Ref_0053c020 *id);

class TerrainDesc_Engine : public GameDescSubPart {
public:
    TerrainDesc_Engine();
    TerrainDesc_Engine(const TerrainDesc_Engine &o);
    virtual TerrainDesc_Engine *FUN_00582e40();
    virtual int FUN_00582ee0(int a);
    virtual void FUN_00412110();

    char m_04[0x14];
    Class_0054e9d0 m_18;
    Ref_0053c020 m_50[16];
};

class Class_Stream_004c0dc0 {
public:
    int FUN_004c0dc0(void *buf, int n);
    int FUN_004c08f0(void *buf, int n);
};

struct Class_Buf20 {
    int m_00[5];
};

struct Class_Reader_00582c00 {
    char m_00[0x14];
    TerrainPartDesc_Engine *m_14;
    char m_18[4];
    Class_Stream_004c0dc0 *m_1c;
    int m_20;
};

#if VERSION >= V1_0_0_26
#if VERSION > 8         // (the program has no copy of it)
#define FUN_0054e910(s, r) (((Class_0054e9d0 *)(r))->FUN_0054e910((s)))
#else
inline int FUN_0054e910(class Class_Stream_004c0dc0 *s, Class_0054e9d0 *r) { return r->FUN_0054e910(s); }
#endif
#else
extern "C" int __cdecl FUN_0054e910(Class_Stream_004c0dc0 *s, Class_0054e9d0 *m);
#endif

class Class_Stream_004c0dc0;
#if VERSION >= V1_0_0_26
#if VERSION > 8         // (the program has no copy of it)
#define FUN_0054e890(m) (((Class_0054e9d0 *)(m))->FUN_0054e890())
#else
inline char *FUN_0054e890(Class_0054e9d0 *m) { return m->FUN_0054e890(); }
#endif
#else
extern "C" char *__cdecl FUN_0054e890(Class_0054e9d0 *m);
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8         // (the program has no copy of it)
#define FUN_0054e990(s, r) (((Class_0054e9d0 *)(r))->FUN_0054e990((s)))
#else
inline int FUN_0054e990(class Class_Stream_004c0dc0 *s, Class_0054e9d0 *r) { return ((Class_0054e9d0 *)r)->FUN_0054e990(s); }
#endif
#else
extern "C" int __cdecl FUN_0054e990(Class_Stream_004c0dc0 *s, Class_0054e9d0 *m);
#endif

// Chunk header base (vtable 0x615ad0); its constructors are inline.
#if VERSION > 8
#include "common/blkheader_v1522.h"
#include "common/blkheader_v1522_inl.h"
#else
class BLKHeader {
public:
    BLKHeader(unsigned tag, Class_Stream_004c0dc0 *s) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
    BLKHeader(Class_Stream_004c0dc0 *in) : m_1c(in)
    {
        m_18 = 0;
        m_04 = 0;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
    virtual int FUN_004c03f0();
    virtual int V1();
    virtual int FUN_004c04e0();
    virtual int FUN_004c0510();
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_Stream_004c0dc0 *m_18;
    Class_Stream_004c0dc0 *m_1c;
};

// Chunk header (vtable 0x6147a8); its constructors are inline.
class BLKHeaderEx : public BLKHeader {
public:
    BLKHeaderEx(unsigned tag, Class_Stream_004c0dc0 *s, int mode)
        : BLKHeader(tag, s)
    {
        m_24 = 0;
        m_0c = 0x10;
        m_20 = mode;
    }
    BLKHeaderEx(unsigned tag, Class_Stream_004c0dc0 *s) : BLKHeader(tag, s)
    {
        m_20 = 0;
        m_24 = 0;
        m_0c = 0x10;
    }
    BLKHeaderEx(Class_Stream_004c0dc0 *in) : BLKHeader(in)
    {
        m_20 = 0;
        m_24 = 0;
        m_0c = 0x10;
    }
    virtual int FUN_004c03f0();
    virtual int V1();
    virtual int FUN_004c04e0();
    virtual int FUN_004c0510();
    int m_20;
    int m_24;
};
#endif

struct Class_Reader_00582c60 {
    char m_00[0x18];
    Class_Stream_004c0dc0 *m_18;
    char m_1c[8];
    int m_24;
};

extern "C" int __cdecl FUN_0053c9d0(Class_Stream_004c0dc0 *s, void *p, unsigned tag, int n);

#if VERSION > 8
// FUNCTION 0x00582bf0
int TerrainPartDesc_Engine::FUN_00582bf0(int a)
{
    return a;
}
#endif

#if VERSION > 8
// FUNCTION 0x00582ee0
int TerrainDesc_Engine::FUN_00582ee0(int a)
{
    return a;
}
#endif

#if VERSION > 8
// FUNCTION 0x00583240
GE_TerrainPartDescList::GE_TerrainPartDescList()
{
    m_04 = 0x54505444;
}
#endif

#if VERSION > 8
// FUNCTION 0x00583280
GE_TerrainPartDescList::~GE_TerrainPartDescList()
{
    FUN_0053bab0();
}
#endif

#if VERSION > 8
// FUNCTION 0x00583380
int GE_TerrainDescList::FUN_00583380(Class_Holder_00583380 *h)
{
    char *p = (char *)h->m_14;
    if (p) {
        char *q = p + AFTER_NAME(0x50);
        for (int n = 16; n; n--) {
            gAJZ_006fac2c->FUN_0053c020(q);
            q += 0xc;
        }
    }
    return 0;
}
#endif

#if VERSION > 8
// FUNCTION 0x005832d0
int GE_TerrainDescList::FUN_005832d0(Class_Holder_00583380 *h)
{
    h->m_14 = new TerrainDesc_Engine;
    return 0;
}

// FUNCTION 0x005833c0
GE_TerrainDescList::GE_TerrainDescList()
{
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
    m_04 = 0x4e525444;
    Class_Reg_0053ecc0 *r = *FUN_0053ccf0();
    r->FUN_0053ecc0((const char *)g_0064f568);
    r = *FUN_0053ccf0();
    r->FUN_0053eeb0((const char *)g_0064f5b8, -1);
}
#endif

#if VERSION > 8
// FUNCTION 0x00583460
GE_TerrainDescList::~GE_TerrainDescList()
{
    FUN_0053bab0();
}
#endif

#if VERSION > 8
// FUNCTION 0x005835a0
bool FUN_005835a0()
{
    delete g_006fac28;
    g_006fac28 = 0;
    delete gAJZ_006fac2c;
    gAJZ_006fac2c = 0;
    return true;
}
#endif

#if VERSION > 8
// FUNCTION 0x00583670
bool FUN_00583670(char *obj, int id, int *out)
{
    int i = 0;
    int *p = (int *)obj;
    p += AFTER_NAME(0x54) / 4;
    for (; i < 16; i++, p += 3) {
        if (id == *p) {
            *out = i;
            return true;
        }
    }
    return false;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
inline Class_0054e9d0::~Class_0054e9d0()
{
    if (text_ != 0)
        FUN_004d2d00(text_);
}
#endif

#if VERSION > 8
// FUNCTION 0x005834b0
bool FUN_005834b0()
{
    if (g_006fac28 == 0)
        g_006fac28 = new GE_TerrainDescList;
    if (gAJZ_006fac2c == 0)
        gAJZ_006fac2c = new GE_TerrainPartDescList;
    return true;
}

// FUNCTION 0x005835e0
bool FUN_005835e0()
{
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
    if (!gAJZ_006fac2c->m_19) {
        gAJZ_006fac2c->FUN_0053c9a0(0x54525054);
        if (gAJZ_006fac2c->FUN_0053c9a0(0))
            return false;
    }
    return true;
}

// FUNCTION 0x00583610
bool FUN_00583610()
{
    if (FUN_005835e0()) {
        if (!g_006fac28->m_19) {
            g_006fac28->FUN_0053c9a0(0x4e524554);
            if (g_006fac28->FUN_0053c9a0(0))
                return false;
        }
        return true;
    }
    return false;
}
#endif

// FUNCTION 0x00582a70
TerrainPartDesc_Engine::TerrainPartDesc_Engine()
{
    m_04 = 0;
}

// FUNCTION 0x00582b00
TerrainPartDesc_Engine::TerrainPartDesc_Engine(const TerrainPartDesc_Engine &o)
{
    m_04 = o.m_04;
    m_08.FUN_0054eab0(&o.m_08);
}

// FUNCTION 0x00582b70
TerrainPartDesc_Engine *TerrainPartDesc_Engine::FUN_00582b70()
{
    return new TerrainPartDesc_Engine(*this);
}

#if VERSION <= 8
// FUNCTION 0x00582bf0
int TerrainPartDesc_Engine::FUN_00582bf0(int a)
{
    return a;
}
#endif

// FUNCTION 0x00582c00
int FUN_00582c00(Class_Reader_00582c00 *o, Class_Reader_00582c00 *b)
{
    int r = 0;
    Class_Stream_004c0dc0 *st = o->m_1c;
    int buf[5];
    if (o->m_20 == 1) {
        r = st->FUN_004c0dc0(buf, 0x14);
        if (r == 0) {
            TerrainPartDesc_Engine *it = b->m_14;
            it->m_04 = buf[0];
            r = FUN_0054e910(st, &it->m_08);
        }
    }
    return r >= 0 ? 0 : r;
}

#if VERSION <= 8
// FUNCTION 0x00582c60
int FUN_00582c60(Class_Reader_00582c60 *a, Class_Reader_00582c00 *b)
{
    Class_Stream_004c0dc0 *st = a->m_18;
    TerrainPartDesc_Engine *it = b->m_14;
    a->m_24++;
#if VERSION > 8
    BLKHeaderEx hdr(st, 0x4d495250, 0, 1, 0);
#else
    BLKHeaderEx hdr(0x4d495250, st, 1);
#endif
    hdr.m_08 = (int)(FUN_0054e890(&it->m_08) + 0x14);
    int r = hdr.FUN_004c03f0();
    if (r == 0) {
        int buf[5];
        FUN_004d2e70(buf, 0x14, 0);
        buf[0] = it->m_04;
        r = st->FUN_004c08f0(buf, 0x14);
        if (r == 0)
            r = FUN_0054e990(st, &it->m_08);
    }
    return r;
}
#else
int FUN_00582c60(Class_Reader_00582c60 *a, Class_Reader_00582c00 *b);
#endif

#if VERSION > 8
// FUNCTION 0x00582c60
int FUN_00582c60(Class_Reader_00582c60 *a, Class_Reader_00582c00 *b)
{
    Class_Stream_004c0dc0 *st = a->m_18;
    TerrainPartDesc_Engine *it = b->m_14;
    a->m_24++;
    BLKHeaderEx hdr(st, 0x4d495250, 0, 1, 0);
    hdr.m_08 = (int)(FUN_0054e890(&it->m_08) + 0x14);
    int r = hdr.FUN_004c03f0();
    if (r == 0) {
        int buf[5];
        FUN_004d2e70(buf, 0x14, 0);
        buf[0] = it->m_04;
        r = st->FUN_004c08f0(buf, 0x14);
        if (r == 0)
            r = FUN_0054e990(st, &it->m_08);
    }
    return r;
}
#endif

// FUNCTION 0x00582d10
TerrainDesc_Engine::TerrainDesc_Engine()
{
    FUN_004d2e70(m_04, 0x14, 0);
    FUN_004d2e70(m_50, 0xc0, 0);
}

// FUNCTION 0x00582db0
TerrainDesc_Engine::TerrainDesc_Engine(const TerrainDesc_Engine &o)
{
    FUN_004d2eeb(o.m_04, m_04, 0x14);
    m_18.FUN_0054eab0(&o.m_18);
    FUN_004d2eeb(o.m_50, m_50, 0xc0);
}

// FUNCTION 0x00582e40
TerrainDesc_Engine *TerrainDesc_Engine::FUN_00582e40()
{
    return new TerrainDesc_Engine(*this);
}

#if VERSION <= 8
// FUNCTION 0x00582ee0
int TerrainDesc_Engine::FUN_00582ee0(int a)
{
    return a;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00582ef0
int FUN_00582ef0(Class_Reader_00582c00 *o, Class_Reader_00582c00 *b)
{
    Class_Stream_004c0dc0 *st = o->m_1c;
    int r = 0;
    if (o->m_20 == 1) {
        char buf[0x34];
        r = st->FUN_004c0dc0(buf, 0x34);
        if (r == 0) {
            TerrainDesc_Engine *y = (TerrainDesc_Engine *)b->m_14;
            *(Class_Buf20 *)y->m_04 = *(Class_Buf20 *)buf;
#if VERSION >= V1_0_0_26
            *(int *)y->m_04 = *(int *)buf;
#endif
            FUN_0054e910(st, &y->m_18);
#if VERSION > 8
            BLKHeaderEx list((Class_004c0d80 *)st, 0, 0, 0, 0);
#else
            BLKHeaderEx list(st);
#endif
            r = list.FUN_004c0510();
            for (int i = 0; r == 0 && i < list.m_24; i++) {
#if VERSION > 8
                BLKHeaderEx hdr((Class_004c0d80 *)st, 0, 0, 0, 0);
#else
                BLKHeaderEx hdr(st);
#endif
                r = hdr.FUN_004c0510();
                for (int j = 0; r == 0 && j < hdr.m_24; j++) {
                    Ref_0053c020 id;
                    r = FUN_0053ca60(st, &id);
                    if (r == 0 && hdr.m_04 == 0x54525054 && j < 0x10) {
                        y->m_50[j].m_00 = id.m_00;
                        y->m_50[j].m_04 = id.m_04;
                        gAJZ_006fac2c->FUN_0053c020(&y->m_50[j]);
                    }
                }
            }
        }
    }
    return r >= 0 ? 0 : r;
}
#else
int FUN_00582ef0(Class_Reader_00582c00 *o, Class_Reader_00582c00 *b);
#endif

#if VERSION <= 8
// FUNCTION 0x00583070
int FUN_00583070(Class_Reader_00582c60 *a, Class_Reader_00582c00 *b)
{
    Class_Stream_004c0dc0 *st = a->m_18;

    a->m_24++;
#if VERSION > 8
    BLKHeaderEx hdr1(st, 0x4d495250, 0, 1, 0);
#else
    BLKHeaderEx hdr1(0x4d495250, st, 1);
#endif
    int r = hdr1.FUN_004c03f0();
    if (r == 0) {
        TerrainDesc_Engine *y = (TerrainDesc_Engine *)b->m_14;
        char buf[0x34];
        FUN_004d2e70(buf, 0x34, 0);
        *(Class_Buf20 *)buf = *(Class_Buf20 *)y->m_04;
#if VERSION >= V1_0_0_26
        *(int *)buf = *(int *)y->m_04;
#endif
        r = st->FUN_004c08f0(buf, 0x34);
        if (r == 0) {
            r = FUN_0054e990(st, &y->m_18);
            if (r == 0) {
#if VERSION > 8
                BLKHeaderEx hdr2(st, 0x48435441, 0, 0, 0);
#else
                BLKHeaderEx hdr2(0x48435441, st);
#endif
                r = hdr2.FUN_004c03f0();
                if (r == 0) {
                    r = FUN_0053c9d0(st, y->m_50, 0x54525054, 0x10);
                    if (r == 0) {
                        hdr2.m_24++;
                        r = hdr2.FUN_004c04e0();
                        if (r == 0)
                            r = hdr1.FUN_004c04e0();
                    }
                }
            }
        }
    }
    return r;
}
#else
int FUN_00583070(Class_Reader_00582c60 *a, Class_Reader_00582c00 *b);
#endif

int FUN_0053c4f0(class Loader_00564d60 *);
int FUN_0053cb60(class Class_0053cb60 *, class GameDescData *);

ChunkEntry g_0064f568[5] = {
#include "0064f568.h"
};

ChunkListEntry g_0064f5b8[3] = {
#include "0064f5b8.h"
};

// FUNCTION 0x005831b0
int GE_TerrainPartDescList::FUN_005831b0(Class_Holder_00583380 *h)
{
    h->m_14 = new TerrainPartDesc_Engine;
    return 0;
}

#if VERSION <= 8
// FUNCTION 0x00583240
GE_TerrainPartDescList::GE_TerrainPartDescList()
{
    m_04 = 0x54505444;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00583280
GE_TerrainPartDescList::~GE_TerrainPartDescList()
{
    FUN_0053bab0();
}
#endif

#if VERSION <= 8
// FUNCTION 0x005832d0
int GE_TerrainDescList::FUN_005832d0(Class_Holder_00583380 *h)
{
    h->m_14 = new TerrainDesc_Engine;
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00583380
int GE_TerrainDescList::FUN_00583380(Class_Holder_00583380 *h)
{
    char *p = (char *)h->m_14;
    if (p) {
        char *q = p + AFTER_NAME(0x50);
        for (int n = 16; n; n--) {
            gAJZ_006fac2c->FUN_0053c020(q);
            q += 0xc;
        }
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005833c0
GE_TerrainDescList::GE_TerrainDescList()
{
    m_04 = 0x4e525444;
    Class_Reg_0053ecc0 *r = *FUN_0053ccf0();
    r->FUN_0053ecc0((const char *)g_0064f568);
    r = *FUN_0053ccf0();
    r->FUN_0053eeb0((const char *)g_0064f5b8, -1);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00583460
GE_TerrainDescList::~GE_TerrainDescList()
{
    FUN_0053bab0();
}
#endif

#if VERSION <= 8
// FUNCTION 0x005834b0
bool FUN_005834b0()
{
    if (g_006fac28 == 0)
        g_006fac28 = new GE_TerrainDescList;
    if (gAJZ_006fac2c == 0)
        gAJZ_006fac2c = new GE_TerrainPartDescList;
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005835a0
bool FUN_005835a0()
{
    delete g_006fac28;
    g_006fac28 = 0;
    delete gAJZ_006fac2c;
    gAJZ_006fac2c = 0;
    return true;
}
#else
bool FUN_005835a0();
#endif

#if VERSION <= 8
// FUNCTION 0x005835e0
bool FUN_005835e0()
{
    if (!gAJZ_006fac2c->m_19) {
        gAJZ_006fac2c->FUN_0053c9a0(0x54525054);
        if (gAJZ_006fac2c->FUN_0053c9a0(0))
            return false;
    }
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00583610
bool FUN_00583610()
{
    if (FUN_005835e0()) {
        if (!g_006fac28->m_19) {
            g_006fac28->FUN_0053c9a0(0x4e524554);
            if (g_006fac28->FUN_0053c9a0(0))
                return false;
        }
        return true;
    }
    return false;
}
#endif

#if VERSION > 8
#endif

#if VERSION > 8
// FUNCTION 0x00582ef0
int FUN_00582ef0(Class_Reader_00582c00 *o, Class_Reader_00582c00 *b)
{
    Class_Stream_004c0dc0 *st = o->m_1c;
    int r = 0;
    if (o->m_20 == 1) {
        char buf[0x34];
        r = st->FUN_004c0dc0(buf, 0x34);
        if (r == 0) {
            TerrainDesc_Engine *y = (TerrainDesc_Engine *)b->m_14;
            *(Class_Buf20 *)y->m_04 = *(Class_Buf20 *)buf;
            *(int *)y->m_04 = *(int *)buf;
            FUN_0054e910(st, &y->m_18);
            BLKHeaderEx list((Class_004c0d80 *)st, 0, 0, 0, 0);
            r = list.FUN_004c0510();
            for (int i = 0; r == 0 && i < list.m_24; i++) {
                BLKHeaderEx hdr((Class_004c0d80 *)st, 0, 0, 0, 0);
                r = hdr.FUN_004c0510();
                for (int j = 0; r == 0 && j < hdr.m_24; j++) {
                    Ref_0053c020 id;
                    r = FUN_0053ca60(st, &id);
                    if (r == 0 && hdr.m_04 == 0x54525054 && j < 0x10) {
                        y->m_50[j].m_00 = id.m_00;
                        y->m_50[j].m_04 = id.m_04;
                        gAJZ_006fac2c->FUN_0053c020(&y->m_50[j]);
                    }
                }
            }
        }
    }
    return r >= 0 ? 0 : r;
}
#endif

#if VERSION > 8
// FUNCTION 0x00583070
int FUN_00583070(Class_Reader_00582c60 *a, Class_Reader_00582c00 *b)
{
    Class_Stream_004c0dc0 *st = a->m_18;

    a->m_24++;
    BLKHeaderEx hdr1(st, 0x4d495250, 0, 1, 0);
    int r = hdr1.FUN_004c03f0();
    if (r == 0) {
        TerrainDesc_Engine *y = (TerrainDesc_Engine *)b->m_14;
        char buf[0x34];
        FUN_004d2e70(buf, 0x34, 0);
        *(Class_Buf20 *)buf = *(Class_Buf20 *)y->m_04;
        *(int *)buf = *(int *)y->m_04;
        r = st->FUN_004c08f0(buf, 0x34);
        if (r == 0) {
            r = FUN_0054e990(st, &y->m_18);
            if (r == 0) {
                BLKHeaderEx hdr2(st, 0x48435441, 0, 0, 0);
                r = hdr2.FUN_004c03f0();
                if (r == 0) {
                    r = FUN_0053c9d0(st, y->m_50, 0x54525054, 0x10);
                    if (r == 0) {
                        hdr2.m_24++;
                        r = hdr2.FUN_004c04e0();
                        if (r == 0)
                            r = hdr1.FUN_004c04e0();
                    }
                }
            }
        }
    }
    return r;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00583670
bool FUN_00583670(char *obj, int id, int *out)
{
    int i = 0;
    int *p = (int *)obj;
    p += AFTER_NAME(0x54) / 4;
    for (; i < 16; i++, p += 3) {
        if (id == *p) {
            *out = i;
            return true;
        }
    }
    return false;
}
#else
bool FUN_00583670(char *obj, int id, int *out);
#endif
