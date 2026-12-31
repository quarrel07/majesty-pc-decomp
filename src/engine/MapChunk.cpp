// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj462 of the link (config/1.0.0.4/sources.tsv).
// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

void *__stdcall FUN_004d2e70(void *p, unsigned n, int c);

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
    BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = size;
        m_0c = 8;
        m_14 = 0;
    }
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
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
#if VERSION > 8
    BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count) : BLKHeader(s, tag, size)
    {
        m_20 = version;
        m_24 = count;
        m_0c = 0x10;
    }
#else
    BLKHeaderEx(unsigned tag, Class_Stream_004c0dc0 *s, int version) : BLKHeader(tag, s)
    {
        m_20 = version;
        m_24 = 0;
        m_0c = 0x10;
    }
#endif
    int FUN_004c03f0();
    int FUN_004c04e0();
    int m_20;
    int m_24;
};

// The parts of a record that read and write themselves (other object files).
class Part_004c1700 {
public:
    int FUN_004c1700(Class_Stream_004c0dc0 *s);
    int FUN_004c17c0(Class_Stream_004c0dc0 *s);
    char m_00[VERSION > 8 ? 0x20 : 0x10];
};
class Part_0059c860 {
public:
    int FUN_0059c860(Class_Stream_004c0dc0 *s);
    int FUN_0059c6e0(Class_Stream_004c0dc0 *s);
    char m_00[0x10];
};

// A record of the map's list: its slots set its fields.
class Class_Rec_00592810 {
public:
    virtual void V0();
#if VERSION >= V1_0_0_26
    virtual void v26_01();
#endif
    virtual void V1(int a);
    virtual void* V2();
    virtual void V3(int a);
    virtual void* V4();
    int m_04, m_08, m_0c;
    Part_004c1700 m_10;
    Part_0059c860 m_20;
};

// The factory that makes the records.
class Class_Factory_00592810 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual Class_Rec_00592810 *V5(int kind);
    virtual Class_Rec_00592810 *V6(int index);
};

// FUNCTION 0x00592810
int FUN_00592810(Class_Writer_00412790 *r, Class_Factory_00592810 *f, Class_Rec_00592810 **out)
{
    Class_Stream_004c0dc0 *s = r->m_1c;
    int version = r->m_20;
    int err = 0;
    Class_Rec_00592810 *rec = 0;
    int buf[5];
    if (version == 1) {
        err = s->FUN_004c0dc0(buf, 0x14);
        if (err == 0) {
            rec = f->V5(buf[0]);
            rec->V1(buf[1]);
            rec->V3(buf[2]);
        }
    } else if (version == 2) {
        err = s->FUN_004c0dc0(buf, 0xc);
        if (err == 0) {
            rec = f->V5(buf[0]);
            rec->V1(buf[1]);
            rec->V3(buf[2]);
            rec->m_10.FUN_004c17c0(s);
        }
    } else if (version == 3) {
        err = s->FUN_004c0dc0(buf, 0xc);
        if (err == 0) {
            rec = f->V5(buf[0]);
            rec->V1(buf[1]);
            rec->V3(buf[2]);
            err = rec->m_10.FUN_004c17c0(s);
            if (err == 0)
                err = rec->m_20.FUN_0059c6e0(s);
        }
    }
    *out = rec;
    return err;
}

// The owner of a record list (other object files).
class Class_00592940 {
public:
    int FUN_00564ef0(int n, void *a, void *b);
    char m_00[0x2c];
    int m_2c;
    char m_30[4];
    int m_34;
};

#if VERSION <= 8
// FUNCTION 0x00592940
unsigned __cdecl FUN_00592940(Class_00592940 *c)
{
    unsigned r = 0;
    if (c->m_34) {
        int n = c->m_2c;
        void *out;
        r = c->FUN_00564ef0(n, (void *)c->m_34, &out);
    }
    return r & ((int)r >= 0) - 1;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00592970
int __cdecl FUN_00592970(Class_Writer_00412790 *w, Class_Rec_00592810 *e)
{
    Class_Stream_004c0dc0 *s = w->m_18;
    w->m_24++;
#if VERSION > 8
    BLKHeaderEx hdr(s, 0x4d495250, 0, 3, 0);
#else
    BLKHeaderEx hdr(0x4d495250, s, 3);
#endif
    int err = hdr.FUN_004c03f0();
    if (err == 0) {
        int buf[3];
        FUN_004d2e70(buf, 0xc, 0);
        buf[0] = e->m_0c;
        buf[1] = (int)e->V2();
        buf[2] = (int)e->V4();
        err = s->FUN_004c08f0(buf, 0xc);
        if (err == 0) {
            err = e->m_10.FUN_004c1700(s);
            if (err == 0) {
                err = e->m_20.FUN_0059c860(s);
                if (err == 0)
                    err = hdr.FUN_004c04e0();
            }
        }
    }
    return err;
}
#endif

// A record list's owner: its second field points at the list that takes the records.
class Class_00565270 {
public:
    int FUN_00565270(int list, Class_Rec_00592810 *rec);
    int m_00, m_04;
    int *m_08;
};

// FUNCTION 0x00592a40
int __cdecl FUN_00592a40(Class_00565270 *a, Class_Factory_00592810 *f)
{
    int r = 0;
    if (f) {
        for (int i = 0; i < 8; i++) {
            if (r != 0)
#if VERSION > 8
                break;
#else
                return r;
#endif
            Class_Rec_00592810 *rec = f->V6(i);
            if (rec) {
#if VERSION > 8
                int *list = a->m_08;
                r = a->FUN_00565270(*list, rec);
#else
                int list = *a->m_08;
                r = a->FUN_00565270(list, rec);
#endif
            }
        }
    }
    return r;
}

#if VERSION > 8
// FUNCTION 0x00592940
unsigned __cdecl FUN_00592940(Class_00592940 *c)
{
    unsigned r = 0;
    if (c->m_34) {
        int n = c->m_2c;
        void *out;
        r = c->FUN_00564ef0(n, (void *)c->m_34, &out);
    }
    return r & ((int)r >= 0) - 1;
}

// FUNCTION 0x00592970
int __cdecl FUN_00592970(Class_Writer_00412790 *w, Class_Rec_00592810 *e)
{
    Class_Stream_004c0dc0 *s = w->m_18;
    w->m_24++;
#if VERSION > 8
    BLKHeaderEx hdr(s, 0x4d495250, 0, 3, 0);
#else
    BLKHeaderEx hdr(0x4d495250, s, 3);
#endif
    int err = hdr.FUN_004c03f0();
    if (err == 0) {
        int buf[3];
        FUN_004d2e70(buf, 0xc, 0);
        buf[0] = e->m_0c;
        buf[1] = (int)e->V2();
        buf[2] = (int)e->V4();
        err = s->FUN_004c08f0(buf, 0xc);
        if (err == 0) {
            err = e->m_10.FUN_004c1700(s);
            if (err == 0) {
                err = e->m_20.FUN_0059c860(s);
                if (err == 0)
                    err = hdr.FUN_004c04e0();
            }
        }
    }
    return err;
}
#endif
