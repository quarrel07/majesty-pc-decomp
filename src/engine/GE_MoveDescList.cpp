// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj438 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0053b190 ??0GameDescSubPart@@QAE@XZ
// AT 0x0053b1a0 ??1GameDescSubPart@@UAE@XZ
// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
// AT 0x0053b600 ??0GameDescList@@QAE@XZ
// AT 0x0053b6c0 ??1GameDescList@@UAE@XZ

#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include "common/chunks.h"
#if VERSION > 8
#include "engine/descentry_v1522.h"
#endif

// GameDescSubPart: base of the game's description records (vtable 0x00614794 in the original).
class GameDescSubPart {
public:
    GameDescSubPart();
    virtual ~GameDescSubPart();
#if VERSION > 8
    virtual GameDescSubPart *V1() = 0;
#else
    virtual GameDescSubPart *V1();
#endif
    virtual GameDescSubPart *V2(GameDescSubPart *p);
    virtual void V3();
};

void *__stdcall FUN_004d2e70(void *p, unsigned n, int c);
void __cdecl FUN_004f5f50(const char *s);

// The binary data stream (another object file); the members used here.
class Class_Stream_004c0dc0 {
public:
    int FUN_004c0dc0(void *buf, int n);
    int FUN_004c08f0(void *buf, int n);
};

// Reader or writer context of a load or save (another object file).
class Class_Writer_00412790 {
public:
    int m_00, m_04, m_08, m_0c, m_10, m_14;
    Class_Stream_004c0dc0 *m_18;
    Class_Stream_004c0dc0 *m_1c;
    int m_20;
    int m_24;
};

class BLKHeader {
public:
#if VERSION > 8
    BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size);
#else
    BLKHeader(unsigned tag, Class_Stream_004c0dc0 *s) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
#endif
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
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
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
#if VERSION > 8
    BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count);
#else
    BLKHeaderEx(unsigned tag, int size, Class_Stream_004c0dc0 *s, int version) : BLKHeader(tag, s)
    {
        m_24 = 0;
        m_0c = 0x10;
        m_20 = version;
        m_08 = size;
    }
#endif
    int FUN_004c03f0();
    int m_20;
    int m_24;
};




// A list entry: its kind at +8 and the record at +0x14.
struct Entry_00586d00;

int __stdcall FUN_004c8a99(int a, int b);

#if VERSION > 8
#define Fx_00586b90 Fix      // (one name for one copy)
#endif
// A 16.16 fixed-point field.
struct Fx_00586b90 {
    int v;
    Fx_00586b90() {}
#if VERSION > 8
    Fx_00586b90(const Fx_00586b90 &o);
#else
    Fx_00586b90(const Fx_00586b90 &o) : v(o.v) {}
#endif
#if VERSION > 8
    Fx_00586b90(int i);
#else
    Fx_00586b90(int i) : v(i << 16) {}
#endif
    Fx_00586b90 &operator=(const Fx_00586b90 &o) { v = o.v; return *this; }
};

// Converts a whole number to 16.16 fixed point.
Fx_00586b90 __cdecl FUN_005535c0(int n);

// The movement record (vtable 0x0061d678).
class MovementDesc_Linear_Engine : public GameDescSubPart {
public:
    MovementDesc_Linear_Engine();
    MovementDesc_Linear_Engine(const MovementDesc_Linear_Engine &o);
    virtual GameDescSubPart *V1();
    virtual GameDescSubPart *V2(GameDescSubPart *p);
    virtual void V3();
    int m_04, m_08, m_0c, m_10, m_14, m_18, m_1c, m_20, m_24;
    Fx_00586b90 m_28, m_2c, m_30, m_34;
};

struct Entry_00586d00 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    MovementDesc_Linear_Engine *m_14;
};

// FUNCTION 0x00586b90
MovementDesc_Linear_Engine::MovementDesc_Linear_Engine()
{
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
}

// FUNCTION 0x00586c00
MovementDesc_Linear_Engine::MovementDesc_Linear_Engine(const MovementDesc_Linear_Engine &o) : GameDescSubPart(o)
{
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = o.m_10;
    m_14 = o.m_14;
    m_18 = o.m_18;
    m_1c = o.m_1c;
    m_20 = o.m_20;
    m_24 = o.m_24;
    m_28 = m_28;
    m_2c = m_2c;
}

// FUNCTION 0x00586c60
GameDescSubPart *MovementDesc_Linear_Engine::V1()
{
    return new MovementDesc_Linear_Engine(*this);
}

// FUNCTION 0x00586c80
GameDescSubPart *MovementDesc_Linear_Engine::V2(GameDescSubPart *p)
{
    return p;
}

#if VERSION > 8
Fx_00586b90 operator/(const Fx_00586b90 &a, const Fx_00586b90 &b);
#else
inline Fx_00586b90 operator/(const Fx_00586b90 &a, const Fx_00586b90 &b)
{
    Fx_00586b90 r;
    r.v = FUN_004c8a99(a.v, b.v);
    return r;
}
#endif

// FUNCTION 0x00586c90
void MovementDesc_Linear_Engine::V3()
{
#if VERSION > 8
    if (0) BLKHeaderEx h(0, 0, 0, 0, 0);          // FITTED: no code; the function waits for this copy, as the program's waited for the operator's
    {
        Fx_00586b90 b(m_0c), r;       // (the program has no copy of the operator)
        r.v = FUN_004c8a99(FUN_005535c0(m_10).v, b.v);
        m_28 = r;
    }
    {
        Fx_00586b90 b(m_04), a(m_08), r;
        r.v = FUN_004c8a99(a.v, b.v);
        m_2c = r;
    }
#else
    m_28 = Fx_00586b90(FUN_005535c0(m_10)) / Fx_00586b90(m_0c);
    m_2c = Fx_00586b90(m_08) / Fx_00586b90(m_04);
#endif
    m_30 = FUN_005535c0(m_1c);
    m_34 = FUN_005535c0(m_20);
}

// FUNCTION 0x00586d00
int __cdecl FUN_00586d00(Class_Writer_00412790 *w, Entry_00586d00 *e)
{
    int r = 0;
    Class_Stream_004c0dc0 *s = w->m_1c;
    int buf[16];
#if VERSION > 8
    switch (((const DescEntry_v1522 *)e)->Kind()) {
#else
    switch (e->m_08) {
#endif
    case 1:
        break;
    default:
        FUN_004f5f50("Unknown Movement Subtype\r\n");
        goto done;
    }
    if (w->m_20 == 1) {
        r = s->FUN_004c0dc0(buf, 0x40);
        if (r == 0) {
            MovementDesc_Linear_Engine *p = e->m_14;
            p->m_04 = buf[0];
            p->m_08 = buf[1];
            p->m_0c = buf[2];
            p->m_10 = buf[3];
            p->V3();
#if VERSION > 8
#else
            return r;
#endif
        }
    } else if (w->m_20 == 2) {
        r = s->FUN_004c0dc0(buf, 0x34);
        if (r == 0) {
            MovementDesc_Linear_Engine *p = e->m_14;
            p->m_04 = buf[0];
            p->m_08 = buf[1];
            p->m_0c = buf[2];
            p->m_10 = buf[3];
            p->m_14 = buf[4];
            p->m_18 = buf[5];
            p->m_1c = buf[6];
            p->m_20 = buf[8];
            p->m_24 = buf[7];
            p->V3();
        }
    }
done:
    return r;
}

// FUNCTION 0x00586de0
int __cdecl FUN_00586de0(Class_Writer_00412790 *w, Entry_00586d00 *e)
{
    int r = 0;
    Class_Stream_004c0dc0 *s = w->m_18;
#if VERSION > 8
    ((BLKHeaderEx *)w)->AddCount(1);
#else
    w->m_24++;
#endif
#if VERSION > 8
    switch (((const DescEntry_v1522 *)e)->Kind()) {
#else
    switch (e->m_08) {
#endif
    case 1:
#if VERSION > 8
        BLKHeaderEx hdr(s, 0x4d495250, 0, 0, 0);
        hdr.m_20 = 2;
        hdr.m_08 = 0x34;
#else
        BLKHeaderEx hdr(0x4d495250, 0x34, s, 2);
#endif
        r = hdr.FUN_004c03f0();
        if (r == 0) {
            MovementDesc_Linear_Engine *p = e->m_14;
            int buf[13];
            FUN_004d2e70(buf, 0x34, 0);
            buf[0] = p->m_04;
            buf[1] = p->m_08;
            buf[2] = p->m_0c;
            buf[3] = p->m_10;
            buf[4] = p->m_14;
            buf[5] = p->m_18;
            buf[6] = p->m_1c;
            buf[7] = p->m_24;
            buf[8] = p->m_20;
            r = s->FUN_004c08f0(buf, 0x34);
        }
    }
    return r;
}

// The tags a description list asks its index for.
extern ChunkEntry g_0064fce0[3];
extern ChunkListEntry g_0064fd10[2];

int FUN_0053c4f0(class Loader_00564d60 *);
int FUN_0053cb60(class Class_0053cb60 *, class GameDescData *);


ChunkEntry g_0064fce0[3] = {
#include "0064fce0.h"
};
ChunkListEntry g_0064fd10[2] = {
#include "0064fd10.h"
};


class Class_0053ccf0 {
public:
    void FUN_0053ecc0(char *tag);
    void FUN_0053eeb0(char *tag, int n);
};
Class_0053ccf0 **__cdecl FUN_0053ccf0();

// The base of the movement description list (vtable 0x0061d688 is the list's own).
#if VERSION > 8
#include "cglib/CYString.h"
#endif

#if VERSION > 8
struct Point2 {
    void SetY(int y);
    int m_00, m_04;
};
#endif
class Class_Names_0053c2d0;
class GameDescData;
#if VERSION < V1_0_0_26
class RWCString;
typedef RWCString CYString;
#endif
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
    virtual bool V1(Class_Names_0053c2d0 *);
    virtual void V2();
    virtual unsigned int V3(unsigned int);
    virtual unsigned int V4();
    virtual void V5(GameDescData *);
    virtual GameDescData *V6(int);
    virtual int V7(GameDescData *);
    virtual int V8(Entry_00586d00 *e);
    virtual int V9(GameDescData *);
    virtual int V10(GameDescData *);
    virtual int V11(GameDescData *);
    virtual int V12(GameDescData *);
    int m_04;
    char m_08[VERSION > 8 ? 0x2d : 0x11];
    char m_19;
    char m_1a[2];
#if VERSION > 8
    int m_v1522_38[8];
#endif
    int FUN_0053c9a0(unsigned tag);
};

// The movement description list.
class GE_MoveDescList : public GameDescList {
public:
    GE_MoveDescList();
    virtual ~GE_MoveDescList();
    virtual int V8(Entry_00586d00 *e);
    void FUN_0053bab0();
};

GE_MoveDescList *g_006fac74;

// FUNCTION 0x00586eb0
int GE_MoveDescList::V8(Entry_00586d00 *e)
{
#if VERSION > 8
    switch (((const DescEntry_v1522 *)e)->Kind()) {
#else
    switch (e->m_08) {
#endif
    case 1:
        e->m_14 = new MovementDesc_Linear_Engine;
    }
    return 0;
}

// FUNCTION 0x00586f10
GE_MoveDescList::GE_MoveDescList()
{
#if VERSION > 8
    ((Point2 *)this)->SetY(0x564f4d44);          // (the list's tag at +4, by the finished name of these bytes, 0042bd60)
#else
    m_04 = 0x564f4d44;
#endif
#if VERSION > 8
    *(CYString *)m_08 = "Movement";
#endif
    Class_0053ccf0 *idx = *FUN_0053ccf0();
    idx->FUN_0053ecc0((char *)g_0064fce0);
    idx = *FUN_0053ccf0();
    idx->FUN_0053eeb0((char *)g_0064fd10, -1);
}

// FUNCTION 0x00586fb0
GE_MoveDescList::~GE_MoveDescList()
{
    FUN_0053bab0();
}

// FUNCTION 0x00587000
bool FUN_00587000()
{
    if (!g_006fac74)
        g_006fac74 = new GE_MoveDescList;
    return true;
}

// FUNCTION 0x005870d0
bool FUN_005870d0()
{
#if VERSION > 8
    if (!g_006fac74->Loaded()) {
#else
    if (!g_006fac74->m_19) {
#endif
        g_006fac74->FUN_0053c9a0(0x45564f4d);
        if (g_006fac74->FUN_0053c9a0(0))
            return false;
    }
    return true;
}

// FUNCTION 0x00587100
bool FUN_00587100()
{
    delete g_006fac74;
    g_006fac74 = 0;
    return true;
}

#if VERSION > 8
#define BLKHEADEREX_V1522
#include "engine/descentry_v1522_inl.h"
inline Fx_00586b90 operator/(const Fx_00586b90 &a, const Fx_00586b90 &b)
{
    Fx_00586b90 r;
    r.v = FUN_004c8a99(a.v, b.v);
    return r;
}
inline Fx_00586b90::Fx_00586b90(const Fx_00586b90 &o) : v(o.v) {}
inline Fx_00586b90::Fx_00586b90(int i) : v(i << 16) {}
#endif
