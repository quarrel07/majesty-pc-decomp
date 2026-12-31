// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj392 of the link (config/1.0.0.4/sources.tsv).
// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
// AT 0x00615ad0 ??_7BLKHeader@@6B@
// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
#include <iostream>
#include "common/angle.h"
#include <stddef.h>
#include "rw/compiler.h"
#undef RW_ALLOC_TYPE
#define RW_ALLOC_TYPE(T, A, oA, N, H) oA.allocate(1, H)
#include "rw/tvslist.h"

// The binary data stream (BuildingDesc.cpp); the members used here.
class Class_Stream_004c0dc0 {
public:
    int FUN_004c0630();
    void FUN_004c0750(int v);
    int FUN_004c0e00(int *v);
};

#if VERSION > 8
#include "common/blkheader_v1522.h"
#include "common/blkheader_v1522_inl.h"
#else
class BLKHeader {
public:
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
    BLKHeader(Class_Stream_004c0dc0 *in) : m_18(0), m_1c((int)in)
    {
        Set_00430070(0, 0);
    }
    void Set_00430070(unsigned tag, int b)
    {
        m_04 = tag;
        m_08 = b;
        m_0c = 8;
        m_14 = 0;
    }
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
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    BLKHeaderEx(unsigned tag, Class_Stream_004c0dc0 *s, int version) : BLKHeader(tag, s)
    {
        FUN_00430090(0, 0);
        m_20 = version;
    }
    BLKHeaderEx(Class_Stream_004c0dc0 *in) : BLKHeader(in)
    {
        FUN_00430090(0, 0);
    }
    void FUN_00430090(int version, int b)
    {
        m_20 = version;
        m_24 = b;
        m_0c = 0x10;
    }
    int FUN_004c03f0();
    int FUN_004c0510();
    int FUN_004c04e0();
    int m_20;
    int m_24;
    void AddCount() { m_24++; }
};
#endif

// The reader or writer context (obj_00412790).
class Class_Writer_00412790 {
public:
    int m_00, m_04, m_08, m_0c, m_10, m_14;
    Class_Stream_004c0dc0 *m_18;
    int m_1c;
    int m_20;
    int m_24;
    void AddCount() { m_24++; }
};

// The part of the owner that the tables live in.
class Lists_00539060;
class Part_0054dfa0 {
public:
    int FUN_0054dfa0(int a, int b);
    int FUN_0054e100(Lists_00539060 *a, Class_Stream_004c0dc0 *s);
    char m_00[0x10];
};

// A unit as the save code reads it.
class Unit_00562c80 {
public:
    char m_00[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
    char m_64[0x30];
    int m_94;
    int Id() { return m_60; }
    int Active() { return m_94; }
};

struct UnitValue_00417670 {
    int m_00;
    Unit_00562c80 *m_04;
};

typedef RWTValSlist<UnitValue_00417670> List_00417670;

class Obj_00539060 {
public:
    char m_00[0xc];
    List_00417670::iterator First() { return m_0c.begin(); }
    List_00417670::iterator Last() { return m_0c.end(); }
    List_00417670 m_0c;
};

class Lists_00539060 {
public:
    Obj_00539060 *FUN_00539060(int a, int b);
};

// The save context the unit list is written through.
class Ctx_00562c80 {
public:
    int FUN_00565270(unsigned tag, Unit_00562c80 *u);
    int m_00;
    Class_Stream_004c0dc0 *m_04;
    unsigned *m_08;
#if VERSION > 8
    __declspec(dllimport) __forceinline Class_Stream_004c0dc0 *Stream() { return m_04; }          // (FITTED: no copy)
#else
    Class_Stream_004c0dc0 *Stream() { return m_04; }
#endif
    unsigned Tag() { return *m_08; }
};

class Class_Owner_00562ae0 {
public:
#if VERSION > 8
    char m_00[VERSION > 8 ? 0x8c : 0x84];
#else
    char m_00[VERSION > 8 ? 0x94 : 0x84];
#endif
    Lists_00539060 *m_84;
#if VERSION > 8
    char m_88[4];
    Lists_00539060 *m_v1522_94;                  // what the parts are read for; the list itself is m_84
    char m_v1522_98[0xc];
#else
    char m_88[0xc];
#endif
    Part_0054dfa0 m_94;
};

// FUNCTION 0x00562ae0
int FUN_00562ae0(Class_Writer_00412790 *w, int a, Class_Owner_00562ae0 *o)
{
    int r = 0;
    int version = w->m_20;
    int k = w->m_1c;
    if (version == 1)
        r = o->m_94.FUN_0054dfa0(a, k);
    return r;
}

class Obj_00562b10;
class Table_00562b10 {
public:
    Obj_00562b10 *FUN_00540ce0(int id);
};

// The load context (the same layout as UnitOrders's Ctx_00553cb0).
struct Ctx_00562b10 {
    char m_pad[4];
    Class_Stream_004c0dc0 *m_04;
    unsigned *m_08;
    char m_pad2[0x1c];
    int m_28;
    int m_2c;
    char m_pad3[4];
    Table_00562b10 *m_34;
    int FUN_00564ef0(int a, Table_00562b10 *t, Obj_00562b10 *o);
#if VERSION > 8
    __declspec(dllimport) __forceinline Class_Stream_004c0dc0 *In() { return m_04; }          // (FITTED: no copy)
#else
    Class_Stream_004c0dc0 *In() { return m_04; }
#endif
};

// FUNCTION v1522 0x005e96a0
// FUNCTION 0x00562b10
int FUN_00562b10(Ctx_00562b10 *c)
{
    int r = 0;
#if VERSION > 8
    if (c->m_28 == 1) {
    Table_00562b10 *t = c->m_34;
    if (t != 0) {
#else
    Table_00562b10 *t;
    if (c->m_28 == 1 && (t = c->m_34) != 0) {
#endif
        int i = 0;
        while (r == 0) {
            if (i >= c->m_2c)
                break;
            int id;
            if (c->In()->FUN_004c0e00(&id) == 0) {
                Obj_00562b10 *o = t->FUN_00540ce0(id);
                if (o != 0) {
#if VERSION > 8
                    BLKHeaderEx hdr((Class_004c0d80 *)c->m_04, 0, 0, 0, 0);
#else
                    BLKHeaderEx hdr(c->m_04);
#endif
                    r = hdr.FUN_004c0510();
                    if (r == 0)
                        r = c->FUN_00564ef0(hdr.m_24, t, o);
                } else
                    r = 0x30000001;
            }
            i++;
        }
#if VERSION > 8
    }
#endif
    }
    return r;
}

// FUNCTION 0x00562bf0
int FUN_00562bf0(Class_Writer_00412790 *w, Class_Owner_00562ae0 *o)
{
    Class_Stream_004c0dc0 *s = w->m_18;
    w->m_24++;
#if VERSION > 8
    BLKHeaderEx hdr(s, 0x4d495250, 0, 0, 0);
    hdr.m_20 = 1;
#else
    BLKHeaderEx hdr(0x4d495250, s, 1);
#endif
    int r = hdr.FUN_004c03f0();
    if (r != 0)
        return r;
#if VERSION > 8
    r = o->m_94.FUN_0054e100(o->m_v1522_94, s);
#else
    r = o->m_94.FUN_0054e100(o->m_84, s);
#endif
    if (r != 0)
        return r;
    hdr.FUN_004c04e0();
    return s->FUN_004c0630();
}

// FUNCTION 0x00562c80
int FUN_00562c80(Ctx_00562c80 *c, Class_Owner_00562ae0 *o)
{
    int r = 0;
    if (o != 0) {
#if VERSION > 8
        BLKHeaderEx hdr(c->Stream(), *c->m_08, 0, 0, 0);
        hdr.m_20 = 1;
#else
        BLKHeaderEx hdr(c->Tag(), c->Stream(), 1);
#endif
        r = hdr.FUN_004c03f0();
        if (r == 0) {
            Obj_00539060 *list = o->m_84->FUN_00539060(3, 0);
            if (list != 0) {
                for (List_00417670::iterator it = list->First(); it != list->Last(); ++it) {
                    Unit_00562c80 *u = (*it).m_04;
#if VERSION > 8
                    if (u->m_94 != 0) {
#else
                    if (u->Active() != 0) {
#endif
#if VERSION > 8
                        c->Stream()->FUN_004c0750(u->m_60);
#else
                        c->Stream()->FUN_004c0750(u->Id());
#endif
                        r = c->FUN_00565270(0x544e4f43, u);
                        if (r == 0)
#if VERSION > 8
                            hdr.AddRecord();
#else
                            hdr.AddCount();
#endif
                    }
                }
            }
            if (r == 0)
                r = hdr.FUN_004c04e0();
        }
    }
    return r;
}


