// CL_FLAGS: /O2 /GX /Ob2 /YX+
#include "common/version.h"
// Object obj463 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004c0230 ?V0@BLKHeader@@UAEHXZ
// AT 0x004c0290 ?V1@BLKHeader@@UAEHXZ
// AT 0x004c02f0 ?V2@BLKHeader@@UAEHXZ
// AT 0x004c0320 ?V3@BLKHeader@@UAEHXZ
// AT 0x004c03f0 ?V0@BLKHeaderEx@@UAEHXZ
// AT 0x004c0480 ?V1@BLKHeaderEx@@UAEHXZ
// AT 0x004c04e0 ?V2@BLKHeaderEx@@UAEHXZ
// AT 0x004c0510 ?V3@BLKHeaderEx@@UAEHXZ
// AT 0x006147a8 ??_7BLKHeaderEx@@6B@

#include <iostream>
#include "common/angle.h"

// The chunk loader (Loader_00564d60, src/engine/ChunkFile.cpp): m_2c is the count in its chunk header.
class Loader_00592c10 {
public:
    int FUN_00564e30(int n, void *a);
    char m_pad[0x2c];
    int m_2c;
    char m_30[4];
    char m_34[4];
};

// The chunk writer (Writer_005651b0, src/engine/ChunkFile.cpp); m_08 points at the current entry, its tag first.
class Writer_00592d10 {
public:
    int FUN_00565270(unsigned tag, void *e);
    int m_00;
    int m_04;
    unsigned *m_08;
};

class Class_Stream_00592b10 {
public:
    int FUN_004c0dc0(void *buf, int n);
    int FUN_004c08f0(void *buf, int n);
};

#if VERSION > 8
#include "common/blkheader_v1522.h"
#define BLKHEADER_BASE_FIRST
#include "common/blkheader_v1522_inl.h"
#else
// The header of one chunk (as src/game/app/game_io.cpp declares it).
class BLKHeader {
public:
    BLKHeader(unsigned tag, Class_Stream_00592b10 *s) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_Stream_00592b10 *m_18;
    Class_Stream_00592b10 *m_1c;
};
class BLKHeaderEx : public BLKHeader {
public:
    BLKHeaderEx(unsigned tag, Class_Stream_00592b10 *s, int version = 0) : BLKHeader(tag, s)
    {
        m_20 = version;
        m_24 = 0;
        m_0c = 0x10;
    }
    int V0();
    int m_20;
    int m_24;
};
#endif

#if VERSION > 8
struct Triple_00592c30 {
    float a, b, c;
#else
struct Triple_00592c30 {
    int a, b, c;
#endif
};
#if VERSION > 8
struct Place_00592c30 {
    char m_v1522_pad[0x38];
#else
struct Place_00592c30 {
    char m_pad[0x30];
#endif
    int m_30;
    int m_34;
};
class Obj_00592b10 {
public:
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual void V4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual void V20(int a);
    virtual int v21();
    virtual int v22();
    virtual void V23(int a);
    char m_pad[VERSION > 8 ? 0x5c : 0x54];
    int m_58;
    Triple_00592c30 m_5c;
#if VERSION > 8
    float m_68;
    float m_6c;
#else
    int m_68;
    int m_6c;
#endif
    char m_70[0x10];
    Place_00592c30 *m_80;
};

// What a PRIM chunk holds (version 2; version 1 is the first 0x24 bytes).
struct Rec_00592c30 {
    int x;
    int y;
    int m_08;
    Triple_00592c30 m_0c;
#if VERSION > 8
    float m_18;
    float m_1c;
    int m_20;
    int m_24;
#else
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
#endif
};
extern "C" void __stdcall FUN_004d2e70(void *p, int size, int val);
class Factory_00592b10 {
public:
    virtual Obj_00592b10 *V0(int a, int b, int c, void *d);
};
extern "C" Factory_00592b10 *FUN_00586020();

// FUNCTION 0x00592b10
int __cdecl FUN_00592b10(BLKHeaderEx *c, Obj_00592b10 **out)
{
#if VERSION > 8
    Class_Stream_00592b10 *s = (Class_Stream_00592b10 *)c->m_1c;
#else
    Class_Stream_00592b10 *s = c->m_1c;
#endif
    int mode = c->m_20;
    Obj_00592b10 *o = 0;
    int r = 0;
    int buf[10];
    if (mode == 1) {
        r = s->FUN_004c0dc0(buf, 0x24);
        if (r == 0) {
            o = FUN_00586020()->V0(buf[0] << 5, buf[1] << 5, buf[2], &buf[3]);
            if (o != 0) {
                o->V20(buf[8]);
                o->V4();
            }
        }
    } else if (mode == 2) {
        r = s->FUN_004c0dc0(buf, 0x28);
        if (r == 0) {
            o = FUN_00586020()->V0(buf[0] << 5, buf[1] << 5, buf[2], &buf[3]);
            if (o != 0) {
                o->V20(buf[8]);
                int v = buf[9];
                if (v == 0)
                    v = 0x7fffffff;
                o->V23(v);
                o->V4();
            }
        }
    }
    *out = o;
    return r;
}

// FUNCTION 0x00592c10
int __cdecl FUN_00592c10(Loader_00592c10 *ld)
{
    int n = ld->m_2c;
    return ld->FUN_00564e30(n, ld->m_34);
}


#if VERSION > 8      // (the program's order)
// FUNCTION 0x00592d10
int __cdecl FUN_00592d10(Writer_00592d10 *w, void *p)
{
    int err = 0;
    if (p) {
        unsigned tag = *w->m_08;
        err = w->FUN_00565270(tag, p);
    }
    return err;
}
#endif

// FUNCTION 0x00592c30
int __cdecl FUN_00592c30(BLKHeaderEx *h, Obj_00592b10 *o)
{
#if VERSION > 8
    Class_Stream_00592b10 *out = (Class_Stream_00592b10 *)h->m_18;
#else
    Class_Stream_00592b10 *out = h->m_18;
#endif
    h->m_24++;
#if VERSION > 8
    BLKHeaderEx sub((Class_Stream_004c0dc0 *)out, 0x4d495250, 0, 0, 0);
    sub.m_08 = sizeof(Rec_00592c30);
    sub.m_20 = 2;
    int r = sub.V0();
#else
    BLKHeaderEx sub(0x4d495250, out);
    sub.m_08 = sizeof(Rec_00592c30);
    sub.m_20 = 2;
    int r = sub.V0();
#endif
    if (r == 0) {
        Rec_00592c30 rec;
        FUN_004d2e70(&rec, sizeof(rec), 0);
        rec.x = o->m_80->m_30;
        rec.y = o->m_80->m_34;
        rec.m_08 = o->m_58;
        rec.m_20 = o->v19();
        rec.m_24 = o->v22();
#if VERSION >= V1_0_0_26
        rec.m_0c.a = o->m_5c.a;
        rec.m_0c.b = o->m_5c.b;
        rec.m_0c.c = o->m_5c.c;
#else
        rec.m_0c = o->m_5c;
#endif
        rec.m_18 = o->m_68;
        rec.m_1c = o->m_6c;
        r = out->FUN_004c08f0(&rec, sub.m_08);
    }
    return r;
}

#if VERSION <= 8
// FUNCTION 0x00592d10
int __cdecl FUN_00592d10(Writer_00592d10 *w, void *p)
{
    int err = 0;
    if (p) {
        unsigned tag = *w->m_08;
        err = w->FUN_00565270(tag, p);
    }
    return err;
}
#endif

#if VERSION > 8
// (LIKELY the names; nothing calls it)
struct Area_v1522 {
    Area_v1522(int a, int b, int c, int d);
    int x0, y0, x1, y1;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00625b30
Area_v1522::Area_v1522(int a, int b, int c, int d)
{
    x0 = a;
    y0 = b;
    x1 = c;
    y1 = d;
}
#endif
#endif
